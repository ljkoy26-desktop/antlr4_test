# 테스트 케이스 착안사항

`SqlParserTest` (Google Test) 작성·유지 시 참고할 내용.

## 1. 테스트 파일 구성

| 파일 | 대상 | 비고 |
|---|---|---|
| `SQLEngineTest.cpp` | `Parse` 이후 조회 API (문장 수·타입·오류·절 추출·서브쿼리·테이블/컬럼 참조) | 6개 DB 공통 시나리오는 `AllDbTest` 파라미터 테스트 |
| `SelectAliasTest.cpp` | SELECT 컬럼 별칭 추출 | `antlr4_TestCase.sql` 이식분 |
| `CorpusTest.cpp` | `TestCase/<db>/examples/*.sql` 전체 `Parse` | 크래시 여부만 판정, 문장/오류 수는 XML 기록 |
| `TokenizeTest.cpp` | `TokenizeQuery` 단위 + Orange 스크립트 코퍼스 | 아래 3·4절 |

- 새 .cpp 를 만들면 `SqlParserTest.vcxproj` 의 `<ClCompile>` 에 추가해야 빌드에 포함된다.
- 파라미터 테스트의 이름은 `Db/<Suite>.<Test>/<DB명>` 형태다. `--gtest_filter=Tokenize*` 로는 잡히지 않으므로 `*Tokenize*` 로 거른다.

## 2. 공통 원칙

- **6개 DB 모두 돌린다**: Oracle / MySQL / SQLServer / PostgreSQL / DB2 / DynamoDB. DB 공통 동작은 `TEST_P` + `INSTANTIATE_TEST_SUITE_P` 로 한 번만 작성한다.
- **DynamoDB(PartiQL) 는 문법이 다르다**: 테이블명 `"EMP"` (큰따옴표), `INSERT ... VALUE {..}`, 리스트 `[..]`. 공통 테스트에서는 테이블명을 분기하거나 `GTEST_SKIP()` 후 DynamoDB 전용 테스트로 검증한다.
- **실제 사용 스크립트를 그대로 쓴다**: 사용자가 보내준 예시 SQL 은 원문 그대로 테스트에 넣는다. 여러 줄 SQL 은 `R"SQL( ... )SQL"` raw string 으로 넣어 이스케이프 실수를 막는다.
- **한글을 반드시 섞는다**: 한글 주석, 한글 문자열 리터럴(`'이재현'`), 한글 파일명. 소스는 UTF-8 이고 프로젝트에 `/utf-8` 옵션이 있다.
- **경계값**: 빈 문자열, 공백만, 주석만 있는 입력, 범위를 벗어난 인덱스(`-1`, `99`), `Clear()` 이후 상태.
- **주석 안의 SQL 은 문장이 아니다**: `-- Select * from t;` 는 문장 수·타입별 개수에서 빠져야 한다.

## 3. TokenizeQuery 검증 포인트

- 공백 토큰은 반환하지 않는다. 주석(`COMMENT`)과 세미콜론(`SEPARATOR_SEMICOLON`)은 반환한다.
- `index` 는 1부터 연속된다. `line` 은 1-based, `column` 은 0-based 다.
- `startIndex` / `stopIndex` 는 **바이트가 아니라 코드포인트 기준**이다 (ANTLR 입력 스트림이 UTF-32). 한글이 있으면 바이트 오프셋과 다르므로 검증할 때 UTF-8 → 코드포인트로 바꿔서 비교한다 (`TokenizeTest.cpp` 의 `DecodeUtf8`).
- **누락 문자 검사**: 렉서 오류 리스너를 제거했기 때문에 인식하지 못한 문자는 아무 경고 없이 사라진다. 토큰 사이의 간격이 공백뿐인지 확인하면 이런 누락을 잡을 수 있다 (`CheckInvariants`).
- 역할(`TokenRole`) 판정은 DB별 매핑 함수(`GetRoleFromLexerToken<DB>`)를 거친다. 렉서 토큰 이름만 보고 판단하지 말고 문법(`Grammer/*.g4`)의 실제 규칙을 확인한다.
  - 예: DB2 `DECIMAL_LITERAL` 은 이름과 달리 `DEC_DIGIT+` (정수 전용) → `LITERAL_INTEGER` 로 고쳤다.
- DB 고유 토큰은 별도 테스트로 둔다: SQLServer `@param`, MySQL `@user_var`, PostgreSQL `$$ ... $$` 본문(문자열 토큰 1개, 안의 `;` 는 분리하지 않음), DynamoDB `[ ]`, DB2 `?`.

## 4. Orange 스크립트 코퍼스 (`TokenizeScriptTest`)

- 원본: `H:\Source\GithubDesktop\Orange_Document\DatabaseSQLScript\<DB폴더>\**\*.sql`. 이 저장소와 같은 상위 폴더에 있어야 하며, `__FILE__` 기준 상대경로로 찾는다.
  - 폴더 매핑: `Oracle`, `MySQL`, `MS-SQL`(SQLServer), `PostgreSQL`, `DB2`, `DynamoDB`
- **저장소로 복사하지 않는다**: 내부 IP, 계정, 고객사 이름이 들어 있다. 폴더가 없는 PC나 CI 에서는 이 테스트가 0개로 빠진다 (`GTEST_ALLOW_UNINSTANTIATED_PARAMETERIZED_TEST`).
- **인코딩이 섞여 있다**: UTF-8(BOM 있음/없음), UTF-16 LE(BOM), ASCII. 읽을 때 BOM 을 보고 UTF-8 로 변환한다 (`ReadScriptUtf8`).
- **테스트 이름 충돌**: 한글 파일명은 모두 `_` 로 바뀌므로 `<DB>_<순번>_<파일명>` 처럼 순번을 붙인다. 이름이 겹치면 gtest 가 등록 단계에서 실패한다.
- **판정 기준**: 크래시 없음 + 토큰 순번·위치 구조만 실패로 본다. 누락 문자는 결과 XML 의 `dropped` 속성에 기록만 한다.
  - 이유: 주석 밖에 쓴 메모(`▶5버전 :`, `[root@..]#`, `ACCESSCTRL : 설명`, `C:\Users\..`)가 많아서 엄격하게 보면 정상 동작도 실패가 된다.
  - 결과 확인: `SqlParserTest.exe --gtest_filter=*TokenizeScript* --gtest_output=xml:tokenize.xml` 후 `dropped` 가 비어 있지 않은 항목을 본다. 메모가 아닌 SQL 에서 누락이 나오면 렉서 버그다.
- 300개 이상, 큰 파일(수 MB INSERT 스크립트)이 있어 전체 실행 시간이 늘어난다.

## 5. 알려진 문제 (테스트로 드러난 것)

| 문제 | 상태 | 관련 테스트 |
|---|---|---|
| DB2 정수 리터럴이 `LITERAL_FLOAT` 로 분류 | 수정함 (`SQLEngine.cpp` DB2 역할 매핑) | `TokenizeAllDbTest.SimpleSelectRoles/DB2` |
| DB2 파라미터 마커 `?` 가 토큰이 되지 않고 버려짐 | 수정함: `Db2Lexer.g4` 에 `QUESTION` 추가, `expression` 에 `QUESTION` 대안 추가, 역할 `PARAMETER` | `TokenizeDbSpecificTest.DB2ParameterMarker` |
| DB2 `INSERT INTO t (a, b) VALUES ..` 파싱 실패 (`insert_statement` 가 괄호 없는 `column_name_list` 사용) | 수정함: `column_name_list_paren` 으로 변경 | `AllDbTest.MultipleStatements/DB2` |
| DB2 `FROM s1.t1` 이 테이블 `s1` 로 잡힘 (`table_name : id_` 뿐이라 문장이 잘림) | 수정함: `table_name` / `view_name` 에 `(schema_name '.')?` 추가 | `AllDbTest.TableNamesWithSchema/DB2` |

### DB2 문법 재생성

- 명령 (`Grammer` 의 .g4 를 임시 폴더에 복사한 뒤 실행하고, 생성 파일을 `SqlParserLib/Source/DB2/` 로 복사):
  `java -jar antlr-4.13.2-complete.jar -Dlanguage=Cpp -visitor -no-listener -package antlrcpp_db2 Db2Lexer.g4 Db2Parser.g4`
- 이 옵션으로 수정 전 문법을 생성하면 기존 .cpp/.h 와 바이트 단위로 같다 (옵션 검증용).
- 새 렉서 토큰은 **파일 맨 뒤에** 추가한다. 중간에 넣으면 기존 토큰 번호가 밀린다.
- `table_name` 처럼 규칙을 바꿀 때는 `SQLEngine.cpp` 가 그 Context 의 접근자(`id_()` 등)를 쓰는지 grep 으로 확인한다.

## 6. 빌드·실행

- 작업 후 항상 **Debug x64** 로 솔루션을 빌드하고 `bin\Debug x64\SqlParserTest.exe` 를 실행한다.
- 요약만 보기: `SqlParserTest.exe --gtest_brief=1`
- `TestMFC` 는 v142 툴셋용 MFC 가 없는 PC 에서 솔루션 빌드가 실패한다 (MSB8041). 컴파일 확인만 필요하면 `/p:PlatformToolset=v145` 로 프로젝트를 따로 빌드한다. 테스트 실행과는 관계없다.
- 소스 파일 편집 시 기존 줄바꿈(CRLF)과 인코딩(BOM 유무, `.rc` 는 UTF-16 LE)을 유지한다.
