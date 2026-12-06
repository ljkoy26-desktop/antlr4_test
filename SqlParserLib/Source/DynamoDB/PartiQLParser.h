
// Generated from PartiQLParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


namespace antlrcpp_dynamodb {


class  PartiQLParser : public antlr4::Parser {
public:
  enum {
    ABSOLUTE = 1, ACTION = 2, ADD = 3, ALL = 4, ALLOCATE = 5, ALTER = 6, 
    AND = 7, ANY = 8, ARE = 9, AS = 10, ASC = 11, ASSERTION = 12, AT = 13, 
    AUTHORIZATION = 14, AVG = 15, BEGIN = 16, BETWEEN = 17, BIT = 18, BIT_LENGTH = 19, 
    BY = 20, CASCADE = 21, CASCADED = 22, CASE = 23, CAST = 24, CATALOG = 25, 
    CHAR = 26, CHARACTER = 27, CHARACTER_LENGTH = 28, CHAR_LENGTH = 29, 
    CHECK = 30, CLOSE = 31, COALESCE = 32, COLLATE = 33, COLLATION = 34, 
    COLUMN = 35, COMMIT = 36, CONNECT = 37, CONNECTION = 38, CONSTRAINT = 39, 
    CONSTRAINTS = 40, CONTINUE = 41, CONVERT = 42, CORRESPONDING = 43, COUNT = 44, 
    CREATE = 45, CROSS = 46, CURRENT = 47, CURRENT_DATE = 48, CURRENT_TIME = 49, 
    CURRENT_TIMESTAMP = 50, CURRENT_USER = 51, CURSOR = 52, DATE = 53, DEALLOCATE = 54, 
    DEC = 55, DECIMAL = 56, DECLARE = 57, DEFAULT = 58, DEFERRABLE = 59, 
    DEFERRED = 60, DELETE = 61, DESC = 62, DESCRIBE = 63, DESCRIPTOR = 64, 
    DIAGNOSTICS = 65, DISCONNECT = 66, DISTINCT = 67, DOMAIN_ = 68, DOUBLE = 69, 
    DROP = 70, ELSE = 71, END = 72, END_EXEC = 73, ESCAPE = 74, EVERY = 75, 
    EXCEPT = 76, EXCEPTION = 77, EXCLUDE = 78, EXCLUDED = 79, EXEC = 80, 
    EXECUTE = 81, EXISTS = 82, EXPLAIN = 83, EXTERNAL = 84, EXTRACT = 85, 
    DATE_ADD = 86, DATE_DIFF = 87, FALSE = 88, FETCH = 89, FIRST = 90, FLOAT = 91, 
    FOR = 92, FOREIGN = 93, FOUND = 94, FROM = 95, FULL = 96, GET = 97, 
    GLOBAL = 98, GO = 99, GOTO = 100, GRANT = 101, GROUP = 102, HAVING = 103, 
    IDENTITY = 104, IMMEDIATE = 105, IN = 106, INDICATOR = 107, INITIALLY = 108, 
    INNER = 109, INPUT = 110, INSENSITIVE = 111, INSERT = 112, INT = 113, 
    INTEGER = 114, INTERSECT = 115, INTERVAL = 116, INTO = 117, IS = 118, 
    ISOLATION = 119, JOIN = 120, KEY = 121, LANGUAGE = 122, LAST = 123, 
    LATERAL = 124, LEFT = 125, LEVEL = 126, LIKE = 127, LOCAL = 128, LOWER = 129, 
    MATCH = 130, MAX = 131, MIN = 132, MODULE = 133, NAMES = 134, NATIONAL = 135, 
    NATURAL = 136, NCHAR = 137, NEXT = 138, NO = 139, NOT = 140, NULL_ = 141, 
    NULLS = 142, NULLIF = 143, NUMERIC = 144, OCTET_LENGTH = 145, OF = 146, 
    ON = 147, ONLY = 148, OPEN = 149, OPTION = 150, OR = 151, ORDER = 152, 
    OUTER = 153, OUTPUT = 154, OVERLAPS = 155, OVERLAY = 156, PAD = 157, 
    PARTIAL = 158, PLACING = 159, POSITION = 160, PRECISION = 161, PREPARE = 162, 
    PRESERVE = 163, PRIMARY = 164, PRIOR = 165, PRIVILEGES = 166, PROCEDURE = 167, 
    PUBLIC = 168, READ = 169, REAL = 170, REFERENCES = 171, RELATIVE = 172, 
    REPLACE = 173, RESTRICT = 174, REVOKE = 175, RIGHT = 176, ROLLBACK = 177, 
    ROWS = 178, SCHEMA = 179, SCROLL = 180, SECTION = 181, SELECT = 182, 
    SESSION = 183, SESSION_USER = 184, SET = 185, SHORTEST = 186, SIZE = 187, 
    SMALLINT = 188, SOME = 189, SPACE = 190, SQL = 191, SQLCODE = 192, SQLERROR = 193, 
    SQLSTATE = 194, SUBSTRING = 195, SUM = 196, SYSTEM_USER = 197, TABLE = 198, 
    TEMPORARY = 199, THEN = 200, TIME = 201, TIMESTAMP = 202, TO = 203, 
    TRANSACTION = 204, TRANSLATE = 205, TRANSLATION = 206, TRIM = 207, TRUE = 208, 
    UNION = 209, UNIQUE = 210, UNKNOWN = 211, UPDATE = 212, UPPER = 213, 
    UPSERT = 214, USAGE = 215, USER = 216, USING = 217, VALUE = 218, VALUES = 219, 
    VARCHAR = 220, VARYING = 221, VIEW = 222, WHEN = 223, WHENEVER = 224, 
    WHERE = 225, WITH = 226, WORK = 227, WRITE = 228, ZONE = 229, LAG = 230, 
    LEAD = 231, OVER = 232, PARTITION = 233, CAN_CAST = 234, CAN_LOSSLESS_CAST = 235, 
    MISSING = 236, PIVOT = 237, UNPIVOT = 238, LIMIT = 239, OFFSET = 240, 
    REMOVE = 241, INDEX = 242, LET = 243, CONFLICT = 244, DO = 245, RETURNING = 246, 
    MODIFIED = 247, NEW = 248, OLD = 249, NOTHING = 250, TUPLE = 251, INTEGER2 = 252, 
    INT2 = 253, INTEGER4 = 254, INT4 = 255, INTEGER8 = 256, INT8 = 257, 
    BIGINT = 258, BOOL = 259, BOOLEAN = 260, STRING = 261, SYMBOL = 262, 
    CLOB = 263, BLOB = 264, STRUCT = 265, LIST = 266, SEXP = 267, BAG = 268, 
    CARET = 269, COMMA = 270, PLUS = 271, MINUS = 272, SLASH_FORWARD = 273, 
    PERCENT = 274, AT_SIGN = 275, TILDE = 276, ASTERISK = 277, VERTBAR = 278, 
    AMPERSAND = 279, BANG = 280, LT_EQ = 281, GT_EQ = 282, EQ = 283, NEQ = 284, 
    CONCAT = 285, ANGLE_LEFT = 286, ANGLE_RIGHT = 287, ANGLE_DOUBLE_LEFT = 288, 
    ANGLE_DOUBLE_RIGHT = 289, BRACKET_LEFT = 290, BRACKET_RIGHT = 291, BRACE_LEFT = 292, 
    BRACE_RIGHT = 293, PAREN_LEFT = 294, PAREN_RIGHT = 295, COLON = 296, 
    COLON_SEMI = 297, QUESTION_MARK = 298, PERIOD = 299, LITERAL_STRING = 300, 
    LITERAL_INTEGER = 301, LITERAL_DECIMAL = 302, IDENTIFIER = 303, IDENTIFIER_QUOTED = 304, 
    WS = 305, COMMENT_SINGLE = 306, COMMENT_BLOCK = 307, UNRECOGNIZED = 308, 
    ION_CLOSURE = 309, BACKTICK = 310
  };

  enum {
    RuleRoot = 0, RuleScript = 1, RuleScriptStatement = 2, RuleStatement = 3, 
    RuleExplainOption = 4, RuleAsIdent = 5, RuleAtIdent = 6, RuleByIdent = 7, 
    RuleSymbolPrimitive = 8, RuleDql = 9, RuleExecCommand = 10, RuleQualifiedName = 11, 
    RuleTableName = 12, RuleTableConstraintName = 13, RuleColumnName = 14, 
    RuleColumnConstraintName = 15, RuleDdl = 16, RuleCreateCommand = 17, 
    RuleDropCommand = 18, RuleTableDef = 19, RuleTableDefPart = 20, RuleColumnConstraint = 21, 
    RuleColumnConstraintDef = 22, RuleDml = 23, RuleDmlBaseCommand = 24, 
    RulePathSimple = 25, RulePathSimpleSteps = 26, RuleReplaceCommand = 27, 
    RuleUpsertCommand = 28, RuleRemoveCommand = 29, RuleInsertCommandReturning = 30, 
    RuleInsertStatement = 31, RuleOnConflict = 32, RuleInsertStatementLegacy = 33, 
    RuleOnConflictLegacy = 34, RuleConflictTarget = 35, RuleConstraintName = 36, 
    RuleConflictAction = 37, RuleDoReplace = 38, RuleDoUpdate = 39, RuleUpdateClause = 40, 
    RuleSetCommand = 41, RuleSetAssignment = 42, RuleDeleteCommand = 43, 
    RuleReturningClause = 44, RuleReturningColumn = 45, RuleFromClauseSimple = 46, 
    RuleWhereClause = 47, RuleSelectClause = 48, RuleProjectionItems = 49, 
    RuleProjectionItem = 50, RuleSetQuantifierStrategy = 51, RuleLetClause = 52, 
    RuleLetBinding = 53, RuleOrderByClause = 54, RuleOrderSortSpec = 55, 
    RuleGroupClause = 56, RuleGroupAlias = 57, RuleGroupKey = 58, RuleOver = 59, 
    RuleWindowPartitionList = 60, RuleWindowSortSpecList = 61, RuleHavingClause = 62, 
    RuleExcludeClause = 63, RuleExcludeExpr = 64, RuleExcludeExprSteps = 65, 
    RuleFromClause = 66, RuleWhereClauseSelect = 67, RuleOffsetByClause = 68, 
    RuleLimitClause = 69, RuleGpmlPattern = 70, RuleGpmlPatternList = 71, 
    RuleMatchPattern = 72, RuleGraphPart = 73, RuleMatchSelector = 74, RulePatternPathVariable = 75, 
    RulePatternRestrictor = 76, RuleNode = 77, RuleEdge = 78, RulePattern = 79, 
    RulePatternQuantifier = 80, RuleEdgeWSpec = 81, RuleEdgeSpec = 82, RuleLabelSpec = 83, 
    RuleLabelTerm = 84, RuleLabelFactor = 85, RuleLabelPrimary = 86, RuleEdgeAbbrev = 87, 
    RuleTableReference = 88, RuleTableNonJoin = 89, RuleTableBaseReference = 90, 
    RuleTableUnpivot = 91, RuleJoinRhs = 92, RuleJoinSpec = 93, RuleJoinType = 94, 
    RuleExpr = 95, RuleExprBagOp = 96, RuleExprSelect = 97, RuleExprOr = 98, 
    RuleExprAnd = 99, RuleExprNot = 100, RuleExprPredicate = 101, RuleMathOp00 = 102, 
    RuleMathOp01 = 103, RuleMathOp02 = 104, RuleValueExpr = 105, RuleExprPrimary = 106, 
    RuleExprTerm = 107, RuleNullIf = 108, RuleCoalesce = 109, RuleCaseExpr = 110, 
    RuleValues = 111, RuleValueRow = 112, RuleValueList = 113, RuleSequenceConstructor = 114, 
    RuleSubstring = 115, RulePosition = 116, RuleOverlay = 117, RuleAggregate = 118, 
    RuleWindowFunction = 119, RuleCast = 120, RuleCanLosslessCast = 121, 
    RuleCanCast = 122, RuleExtract = 123, RuleTrimFunction = 124, RuleDateFunction = 125, 
    RuleFunctionCall = 126, RuleFunctionName = 127, RulePathStep = 128, 
    RuleExprGraphMatchMany = 129, RuleExprGraphMatchOne = 130, RuleParameter = 131, 
    RuleVarRefExpr = 132, RuleNonReservedKeywords = 133, RuleCollection = 134, 
    RuleArray = 135, RuleBag = 136, RuleTuple = 137, RulePair = 138, RuleLiteral = 139, 
    RuleType = 140
  };

  explicit PartiQLParser(antlr4::TokenStream *input);

  PartiQLParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~PartiQLParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class RootContext;
  class ScriptContext;
  class ScriptStatementContext;
  class StatementContext;
  class ExplainOptionContext;
  class AsIdentContext;
  class AtIdentContext;
  class ByIdentContext;
  class SymbolPrimitiveContext;
  class DqlContext;
  class ExecCommandContext;
  class QualifiedNameContext;
  class TableNameContext;
  class TableConstraintNameContext;
  class ColumnNameContext;
  class ColumnConstraintNameContext;
  class DdlContext;
  class CreateCommandContext;
  class DropCommandContext;
  class TableDefContext;
  class TableDefPartContext;
  class ColumnConstraintContext;
  class ColumnConstraintDefContext;
  class DmlContext;
  class DmlBaseCommandContext;
  class PathSimpleContext;
  class PathSimpleStepsContext;
  class ReplaceCommandContext;
  class UpsertCommandContext;
  class RemoveCommandContext;
  class InsertCommandReturningContext;
  class InsertStatementContext;
  class OnConflictContext;
  class InsertStatementLegacyContext;
  class OnConflictLegacyContext;
  class ConflictTargetContext;
  class ConstraintNameContext;
  class ConflictActionContext;
  class DoReplaceContext;
  class DoUpdateContext;
  class UpdateClauseContext;
  class SetCommandContext;
  class SetAssignmentContext;
  class DeleteCommandContext;
  class ReturningClauseContext;
  class ReturningColumnContext;
  class FromClauseSimpleContext;
  class WhereClauseContext;
  class SelectClauseContext;
  class ProjectionItemsContext;
  class ProjectionItemContext;
  class SetQuantifierStrategyContext;
  class LetClauseContext;
  class LetBindingContext;
  class OrderByClauseContext;
  class OrderSortSpecContext;
  class GroupClauseContext;
  class GroupAliasContext;
  class GroupKeyContext;
  class OverContext;
  class WindowPartitionListContext;
  class WindowSortSpecListContext;
  class HavingClauseContext;
  class ExcludeClauseContext;
  class ExcludeExprContext;
  class ExcludeExprStepsContext;
  class FromClauseContext;
  class WhereClauseSelectContext;
  class OffsetByClauseContext;
  class LimitClauseContext;
  class GpmlPatternContext;
  class GpmlPatternListContext;
  class MatchPatternContext;
  class GraphPartContext;
  class MatchSelectorContext;
  class PatternPathVariableContext;
  class PatternRestrictorContext;
  class NodeContext;
  class EdgeContext;
  class PatternContext;
  class PatternQuantifierContext;
  class EdgeWSpecContext;
  class EdgeSpecContext;
  class LabelSpecContext;
  class LabelTermContext;
  class LabelFactorContext;
  class LabelPrimaryContext;
  class EdgeAbbrevContext;
  class TableReferenceContext;
  class TableNonJoinContext;
  class TableBaseReferenceContext;
  class TableUnpivotContext;
  class JoinRhsContext;
  class JoinSpecContext;
  class JoinTypeContext;
  class ExprContext;
  class ExprBagOpContext;
  class ExprSelectContext;
  class ExprOrContext;
  class ExprAndContext;
  class ExprNotContext;
  class ExprPredicateContext;
  class MathOp00Context;
  class MathOp01Context;
  class MathOp02Context;
  class ValueExprContext;
  class ExprPrimaryContext;
  class ExprTermContext;
  class NullIfContext;
  class CoalesceContext;
  class CaseExprContext;
  class ValuesContext;
  class ValueRowContext;
  class ValueListContext;
  class SequenceConstructorContext;
  class SubstringContext;
  class PositionContext;
  class OverlayContext;
  class AggregateContext;
  class WindowFunctionContext;
  class CastContext;
  class CanLosslessCastContext;
  class CanCastContext;
  class ExtractContext;
  class TrimFunctionContext;
  class DateFunctionContext;
  class FunctionCallContext;
  class FunctionNameContext;
  class PathStepContext;
  class ExprGraphMatchManyContext;
  class ExprGraphMatchOneContext;
  class ParameterContext;
  class VarRefExprContext;
  class NonReservedKeywordsContext;
  class CollectionContext;
  class ArrayContext;
  class BagContext;
  class TupleContext;
  class PairContext;
  class LiteralContext;
  class TypeContext; 

  class  RootContext : public antlr4::ParserRuleContext {
  public:
    RootContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    StatementContext *statement();
    antlr4::tree::TerminalNode *EXPLAIN();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExplainOptionContext *> explainOption();
    ExplainOptionContext* explainOption(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  RootContext* root();

  class  ScriptContext : public antlr4::ParserRuleContext {
  public:
    ScriptContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EOF();
    std::vector<antlr4::tree::TerminalNode *> COLON_SEMI();
    antlr4::tree::TerminalNode* COLON_SEMI(size_t i);
    std::vector<ScriptStatementContext *> scriptStatement();
    ScriptStatementContext* scriptStatement(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ScriptContext* script();

  class  ScriptStatementContext : public antlr4::ParserRuleContext {
  public:
    ScriptStatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    DqlContext *dql();
    DmlContext *dml();
    DdlContext *ddl();
    ExecCommandContext *execCommand();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ScriptStatementContext* scriptStatement();

  class  StatementContext : public antlr4::ParserRuleContext {
  public:
    StatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    StatementContext() = default;
    void copyFrom(StatementContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  QueryExecContext : public StatementContext {
  public:
    QueryExecContext(StatementContext *ctx);

    ExecCommandContext *execCommand();
    antlr4::tree::TerminalNode *EOF();
    antlr4::tree::TerminalNode *COLON_SEMI();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  QueryDdlContext : public StatementContext {
  public:
    QueryDdlContext(StatementContext *ctx);

    DdlContext *ddl();
    antlr4::tree::TerminalNode *EOF();
    antlr4::tree::TerminalNode *COLON_SEMI();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  QueryDqlContext : public StatementContext {
  public:
    QueryDqlContext(StatementContext *ctx);

    DqlContext *dql();
    antlr4::tree::TerminalNode *EOF();
    antlr4::tree::TerminalNode *COLON_SEMI();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  QueryDmlContext : public StatementContext {
  public:
    QueryDmlContext(StatementContext *ctx);

    DmlContext *dml();
    antlr4::tree::TerminalNode *EOF();
    antlr4::tree::TerminalNode *COLON_SEMI();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  StatementContext* statement();

  class  ExplainOptionContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *param = nullptr;
    antlr4::Token *value = nullptr;
    ExplainOptionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<antlr4::tree::TerminalNode *> IDENTIFIER();
    antlr4::tree::TerminalNode* IDENTIFIER(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExplainOptionContext* explainOption();

  class  AsIdentContext : public antlr4::ParserRuleContext {
  public:
    AsIdentContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *AS();
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AsIdentContext* asIdent();

  class  AtIdentContext : public antlr4::ParserRuleContext {
  public:
    AtIdentContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *AT();
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  AtIdentContext* atIdent();

  class  ByIdentContext : public antlr4::ParserRuleContext {
  public:
    ByIdentContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *BY();
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ByIdentContext* byIdent();

  class  SymbolPrimitiveContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *ident = nullptr;
    SymbolPrimitiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IDENTIFIER();
    antlr4::tree::TerminalNode *IDENTIFIER_QUOTED();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SymbolPrimitiveContext* symbolPrimitive();

  class  DqlContext : public antlr4::ParserRuleContext {
  public:
    DqlContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DqlContext* dql();

  class  ExecCommandContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *name = nullptr;
    PartiQLParser::ExprContext *exprContext = nullptr;
    std::vector<ExprContext *> args;
    ExecCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EXEC();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExecCommandContext* execCommand();

  class  QualifiedNameContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::SymbolPrimitiveContext *symbolPrimitiveContext = nullptr;
    std::vector<SymbolPrimitiveContext *> qualifier;
    PartiQLParser::SymbolPrimitiveContext *name = nullptr;
    QualifiedNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<SymbolPrimitiveContext *> symbolPrimitive();
    SymbolPrimitiveContext* symbolPrimitive(size_t i);
    std::vector<antlr4::tree::TerminalNode *> PERIOD();
    antlr4::tree::TerminalNode* PERIOD(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  QualifiedNameContext* qualifiedName();

  class  TableNameContext : public antlr4::ParserRuleContext {
  public:
    TableNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableNameContext* tableName();

  class  TableConstraintNameContext : public antlr4::ParserRuleContext {
  public:
    TableConstraintNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableConstraintNameContext* tableConstraintName();

  class  ColumnNameContext : public antlr4::ParserRuleContext {
  public:
    ColumnNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ColumnNameContext* columnName();

  class  ColumnConstraintNameContext : public antlr4::ParserRuleContext {
  public:
    ColumnConstraintNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ColumnConstraintNameContext* columnConstraintName();

  class  DdlContext : public antlr4::ParserRuleContext {
  public:
    DdlContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    CreateCommandContext *createCommand();
    DropCommandContext *dropCommand();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DdlContext* ddl();

  class  CreateCommandContext : public antlr4::ParserRuleContext {
  public:
    CreateCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    CreateCommandContext() = default;
    void copyFrom(CreateCommandContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  CreateIndexContext : public CreateCommandContext {
  public:
    CreateIndexContext(CreateCommandContext *ctx);

    antlr4::tree::TerminalNode *CREATE();
    antlr4::tree::TerminalNode *INDEX();
    antlr4::tree::TerminalNode *ON();
    SymbolPrimitiveContext *symbolPrimitive();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<PathSimpleContext *> pathSimple();
    PathSimpleContext* pathSimple(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  CreateTableContext : public CreateCommandContext {
  public:
    CreateTableContext(CreateCommandContext *ctx);

    antlr4::tree::TerminalNode *CREATE();
    antlr4::tree::TerminalNode *TABLE();
    QualifiedNameContext *qualifiedName();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    TableDefContext *tableDef();
    antlr4::tree::TerminalNode *PAREN_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  CreateCommandContext* createCommand();

  class  DropCommandContext : public antlr4::ParserRuleContext {
  public:
    DropCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    DropCommandContext() = default;
    void copyFrom(DropCommandContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  DropTableContext : public DropCommandContext {
  public:
    DropTableContext(DropCommandContext *ctx);

    antlr4::tree::TerminalNode *DROP();
    antlr4::tree::TerminalNode *TABLE();
    QualifiedNameContext *qualifiedName();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  DropIndexContext : public DropCommandContext {
  public:
    DropIndexContext(DropCommandContext *ctx);

    PartiQLParser::SymbolPrimitiveContext *target = nullptr;
    PartiQLParser::SymbolPrimitiveContext *on = nullptr;
    antlr4::tree::TerminalNode *DROP();
    antlr4::tree::TerminalNode *INDEX();
    antlr4::tree::TerminalNode *ON();
    std::vector<SymbolPrimitiveContext *> symbolPrimitive();
    SymbolPrimitiveContext* symbolPrimitive(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  DropCommandContext* dropCommand();

  class  TableDefContext : public antlr4::ParserRuleContext {
  public:
    TableDefContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<TableDefPartContext *> tableDefPart();
    TableDefPartContext* tableDefPart(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableDefContext* tableDef();

  class  TableDefPartContext : public antlr4::ParserRuleContext {
  public:
    TableDefPartContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    TableDefPartContext() = default;
    void copyFrom(TableDefPartContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ColumnDeclarationContext : public TableDefPartContext {
  public:
    ColumnDeclarationContext(TableDefPartContext *ctx);

    ColumnNameContext *columnName();
    TypeContext *type();
    std::vector<ColumnConstraintContext *> columnConstraint();
    ColumnConstraintContext* columnConstraint(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  TableDefPartContext* tableDefPart();

  class  ColumnConstraintContext : public antlr4::ParserRuleContext {
  public:
    ColumnConstraintContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ColumnConstraintDefContext *columnConstraintDef();
    antlr4::tree::TerminalNode *CONSTRAINT();
    ColumnConstraintNameContext *columnConstraintName();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ColumnConstraintContext* columnConstraint();

  class  ColumnConstraintDefContext : public antlr4::ParserRuleContext {
  public:
    ColumnConstraintDefContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ColumnConstraintDefContext() = default;
    void copyFrom(ColumnConstraintDefContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ColConstrNullContext : public ColumnConstraintDefContext {
  public:
    ColConstrNullContext(ColumnConstraintDefContext *ctx);

    antlr4::tree::TerminalNode *NULL_();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ColConstrNotNullContext : public ColumnConstraintDefContext {
  public:
    ColConstrNotNullContext(ColumnConstraintDefContext *ctx);

    antlr4::tree::TerminalNode *NOT();
    antlr4::tree::TerminalNode *NULL_();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ColumnConstraintDefContext* columnConstraintDef();

  class  DmlContext : public antlr4::ParserRuleContext {
  public:
    DmlContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    DmlContext() = default;
    void copyFrom(DmlContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  DmlDeleteContext : public DmlContext {
  public:
    DmlDeleteContext(DmlContext *ctx);

    DeleteCommandContext *deleteCommand();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  DmlInsertReturningContext : public DmlContext {
  public:
    DmlInsertReturningContext(DmlContext *ctx);

    InsertCommandReturningContext *insertCommandReturning();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  DmlBaseWrapperContext : public DmlContext {
  public:
    DmlBaseWrapperContext(DmlContext *ctx);

    UpdateClauseContext *updateClause();
    std::vector<DmlBaseCommandContext *> dmlBaseCommand();
    DmlBaseCommandContext* dmlBaseCommand(size_t i);
    WhereClauseContext *whereClause();
    ReturningClauseContext *returningClause();
    FromClauseContext *fromClause();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  DmlBaseContext : public DmlContext {
  public:
    DmlBaseContext(DmlContext *ctx);

    DmlBaseCommandContext *dmlBaseCommand();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  DmlContext* dml();

  class  DmlBaseCommandContext : public antlr4::ParserRuleContext {
  public:
    DmlBaseCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    InsertStatementContext *insertStatement();
    InsertStatementLegacyContext *insertStatementLegacy();
    SetCommandContext *setCommand();
    ReplaceCommandContext *replaceCommand();
    RemoveCommandContext *removeCommand();
    UpsertCommandContext *upsertCommand();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DmlBaseCommandContext* dmlBaseCommand();

  class  PathSimpleContext : public antlr4::ParserRuleContext {
  public:
    PathSimpleContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();
    std::vector<PathSimpleStepsContext *> pathSimpleSteps();
    PathSimpleStepsContext* pathSimpleSteps(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PathSimpleContext* pathSimple();

  class  PathSimpleStepsContext : public antlr4::ParserRuleContext {
  public:
    PathSimpleStepsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    PathSimpleStepsContext() = default;
    void copyFrom(PathSimpleStepsContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  PathSimpleLiteralContext : public PathSimpleStepsContext {
  public:
    PathSimpleLiteralContext(PathSimpleStepsContext *ctx);

    PartiQLParser::LiteralContext *key = nullptr;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    LiteralContext *literal();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PathSimpleDotSymbolContext : public PathSimpleStepsContext {
  public:
    PathSimpleDotSymbolContext(PathSimpleStepsContext *ctx);

    PartiQLParser::SymbolPrimitiveContext *key = nullptr;
    antlr4::tree::TerminalNode *PERIOD();
    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PathSimpleSymbolContext : public PathSimpleStepsContext {
  public:
    PathSimpleSymbolContext(PathSimpleStepsContext *ctx);

    PartiQLParser::SymbolPrimitiveContext *key = nullptr;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  PathSimpleStepsContext* pathSimpleSteps();

  class  ReplaceCommandContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *value = nullptr;
    ReplaceCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *REPLACE();
    antlr4::tree::TerminalNode *INTO();
    SymbolPrimitiveContext *symbolPrimitive();
    ExprContext *expr();
    AsIdentContext *asIdent();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ReplaceCommandContext* replaceCommand();

  class  UpsertCommandContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *value = nullptr;
    UpsertCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UPSERT();
    antlr4::tree::TerminalNode *INTO();
    SymbolPrimitiveContext *symbolPrimitive();
    ExprContext *expr();
    AsIdentContext *asIdent();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UpsertCommandContext* upsertCommand();

  class  RemoveCommandContext : public antlr4::ParserRuleContext {
  public:
    RemoveCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *REMOVE();
    PathSimpleContext *pathSimple();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  RemoveCommandContext* removeCommand();

  class  InsertCommandReturningContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *value = nullptr;
    PartiQLParser::ExprContext *pos = nullptr;
    InsertCommandReturningContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INSERT();
    antlr4::tree::TerminalNode *INTO();
    PathSimpleContext *pathSimple();
    antlr4::tree::TerminalNode *VALUE();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *AT();
    OnConflictLegacyContext *onConflictLegacy();
    ReturningClauseContext *returningClause();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  InsertCommandReturningContext* insertCommandReturning();

  class  InsertStatementContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *value = nullptr;
    InsertStatementContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INSERT();
    antlr4::tree::TerminalNode *INTO();
    SymbolPrimitiveContext *symbolPrimitive();
    ExprContext *expr();
    AsIdentContext *asIdent();
    OnConflictContext *onConflict();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  InsertStatementContext* insertStatement();

  class  OnConflictContext : public antlr4::ParserRuleContext {
  public:
    OnConflictContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ON();
    antlr4::tree::TerminalNode *CONFLICT();
    ConflictActionContext *conflictAction();
    ConflictTargetContext *conflictTarget();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OnConflictContext* onConflict();

  class  InsertStatementLegacyContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *value = nullptr;
    PartiQLParser::ExprContext *pos = nullptr;
    InsertStatementLegacyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INSERT();
    antlr4::tree::TerminalNode *INTO();
    PathSimpleContext *pathSimple();
    antlr4::tree::TerminalNode *VALUE();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *AT();
    OnConflictLegacyContext *onConflictLegacy();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  InsertStatementLegacyContext* insertStatementLegacy();

  class  OnConflictLegacyContext : public antlr4::ParserRuleContext {
  public:
    OnConflictLegacyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ON();
    antlr4::tree::TerminalNode *CONFLICT();
    antlr4::tree::TerminalNode *WHERE();
    ExprContext *expr();
    antlr4::tree::TerminalNode *DO();
    antlr4::tree::TerminalNode *NOTHING();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OnConflictLegacyContext* onConflictLegacy();

  class  ConflictTargetContext : public antlr4::ParserRuleContext {
  public:
    ConflictTargetContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<SymbolPrimitiveContext *> symbolPrimitive();
    SymbolPrimitiveContext* symbolPrimitive(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);
    antlr4::tree::TerminalNode *ON();
    antlr4::tree::TerminalNode *CONSTRAINT();
    ConstraintNameContext *constraintName();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ConflictTargetContext* conflictTarget();

  class  ConstraintNameContext : public antlr4::ParserRuleContext {
  public:
    ConstraintNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ConstraintNameContext* constraintName();

  class  ConflictActionContext : public antlr4::ParserRuleContext {
  public:
    ConflictActionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DO();
    antlr4::tree::TerminalNode *NOTHING();
    antlr4::tree::TerminalNode *REPLACE();
    DoReplaceContext *doReplace();
    antlr4::tree::TerminalNode *UPDATE();
    DoUpdateContext *doUpdate();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ConflictActionContext* conflictAction();

  class  DoReplaceContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *condition = nullptr;
    DoReplaceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EXCLUDED();
    antlr4::tree::TerminalNode *WHERE();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DoReplaceContext* doReplace();

  class  DoUpdateContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *condition = nullptr;
    DoUpdateContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EXCLUDED();
    antlr4::tree::TerminalNode *WHERE();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DoUpdateContext* doUpdate();

  class  UpdateClauseContext : public antlr4::ParserRuleContext {
  public:
    UpdateClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UPDATE();
    TableBaseReferenceContext *tableBaseReference();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  UpdateClauseContext* updateClause();

  class  SetCommandContext : public antlr4::ParserRuleContext {
  public:
    SetCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SET();
    std::vector<SetAssignmentContext *> setAssignment();
    SetAssignmentContext* setAssignment(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SetCommandContext* setCommand();

  class  SetAssignmentContext : public antlr4::ParserRuleContext {
  public:
    SetAssignmentContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    PathSimpleContext *pathSimple();
    antlr4::tree::TerminalNode *EQ();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SetAssignmentContext* setAssignment();

  class  DeleteCommandContext : public antlr4::ParserRuleContext {
  public:
    DeleteCommandContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DELETE();
    FromClauseSimpleContext *fromClauseSimple();
    WhereClauseContext *whereClause();
    ReturningClauseContext *returningClause();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DeleteCommandContext* deleteCommand();

  class  ReturningClauseContext : public antlr4::ParserRuleContext {
  public:
    ReturningClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *RETURNING();
    std::vector<ReturningColumnContext *> returningColumn();
    ReturningColumnContext* returningColumn(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ReturningClauseContext* returningClause();

  class  ReturningColumnContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *status = nullptr;
    antlr4::Token *age = nullptr;
    PartiQLParser::ExprContext *col = nullptr;
    ReturningColumnContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ASTERISK();
    antlr4::tree::TerminalNode *MODIFIED();
    antlr4::tree::TerminalNode *ALL();
    antlr4::tree::TerminalNode *OLD();
    antlr4::tree::TerminalNode *NEW();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ReturningColumnContext* returningColumn();

  class  FromClauseSimpleContext : public antlr4::ParserRuleContext {
  public:
    FromClauseSimpleContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    FromClauseSimpleContext() = default;
    void copyFrom(FromClauseSimpleContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  FromClauseSimpleExplicitContext : public FromClauseSimpleContext {
  public:
    FromClauseSimpleExplicitContext(FromClauseSimpleContext *ctx);

    antlr4::tree::TerminalNode *FROM();
    PathSimpleContext *pathSimple();
    AsIdentContext *asIdent();
    AtIdentContext *atIdent();
    ByIdentContext *byIdent();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  FromClauseSimpleImplicitContext : public FromClauseSimpleContext {
  public:
    FromClauseSimpleImplicitContext(FromClauseSimpleContext *ctx);

    antlr4::tree::TerminalNode *FROM();
    PathSimpleContext *pathSimple();
    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  FromClauseSimpleContext* fromClauseSimple();

  class  WhereClauseContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *arg = nullptr;
    WhereClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *WHERE();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WhereClauseContext* whereClause();

  class  SelectClauseContext : public antlr4::ParserRuleContext {
  public:
    SelectClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    SelectClauseContext() = default;
    void copyFrom(SelectClauseContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  SelectAllContext : public SelectClauseContext {
  public:
    SelectAllContext(SelectClauseContext *ctx);

    antlr4::tree::TerminalNode *SELECT();
    antlr4::tree::TerminalNode *ASTERISK();
    SetQuantifierStrategyContext *setQuantifierStrategy();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SelectValueContext : public SelectClauseContext {
  public:
    SelectValueContext(SelectClauseContext *ctx);

    antlr4::tree::TerminalNode *SELECT();
    antlr4::tree::TerminalNode *VALUE();
    ExprContext *expr();
    SetQuantifierStrategyContext *setQuantifierStrategy();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SelectItemsContext : public SelectClauseContext {
  public:
    SelectItemsContext(SelectClauseContext *ctx);

    antlr4::tree::TerminalNode *SELECT();
    ProjectionItemsContext *projectionItems();
    SetQuantifierStrategyContext *setQuantifierStrategy();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SelectPivotContext : public SelectClauseContext {
  public:
    SelectPivotContext(SelectClauseContext *ctx);

    PartiQLParser::ExprContext *pivot = nullptr;
    PartiQLParser::ExprContext *at = nullptr;
    antlr4::tree::TerminalNode *PIVOT();
    antlr4::tree::TerminalNode *AT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  SelectClauseContext* selectClause();

  class  ProjectionItemsContext : public antlr4::ParserRuleContext {
  public:
    ProjectionItemsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<ProjectionItemContext *> projectionItem();
    ProjectionItemContext* projectionItem(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ProjectionItemsContext* projectionItems();

  class  ProjectionItemContext : public antlr4::ParserRuleContext {
  public:
    ProjectionItemContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprContext *expr();
    SymbolPrimitiveContext *symbolPrimitive();
    antlr4::tree::TerminalNode *AS();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ProjectionItemContext* projectionItem();

  class  SetQuantifierStrategyContext : public antlr4::ParserRuleContext {
  public:
    SetQuantifierStrategyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DISTINCT();
    antlr4::tree::TerminalNode *ALL();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SetQuantifierStrategyContext* setQuantifierStrategy();

  class  LetClauseContext : public antlr4::ParserRuleContext {
  public:
    LetClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LET();
    std::vector<LetBindingContext *> letBinding();
    LetBindingContext* letBinding(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LetClauseContext* letClause();

  class  LetBindingContext : public antlr4::ParserRuleContext {
  public:
    LetBindingContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprContext *expr();
    antlr4::tree::TerminalNode *AS();
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LetBindingContext* letBinding();

  class  OrderByClauseContext : public antlr4::ParserRuleContext {
  public:
    OrderByClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ORDER();
    antlr4::tree::TerminalNode *BY();
    std::vector<OrderSortSpecContext *> orderSortSpec();
    OrderSortSpecContext* orderSortSpec(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OrderByClauseContext* orderByClause();

  class  OrderSortSpecContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *dir = nullptr;
    antlr4::Token *nulls = nullptr;
    OrderSortSpecContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprContext *expr();
    antlr4::tree::TerminalNode *NULLS();
    antlr4::tree::TerminalNode *ASC();
    antlr4::tree::TerminalNode *DESC();
    antlr4::tree::TerminalNode *FIRST();
    antlr4::tree::TerminalNode *LAST();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OrderSortSpecContext* orderSortSpec();

  class  GroupClauseContext : public antlr4::ParserRuleContext {
  public:
    GroupClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GROUP();
    antlr4::tree::TerminalNode *BY();
    std::vector<GroupKeyContext *> groupKey();
    GroupKeyContext* groupKey(size_t i);
    antlr4::tree::TerminalNode *PARTIAL();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);
    GroupAliasContext *groupAlias();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  GroupClauseContext* groupClause();

  class  GroupAliasContext : public antlr4::ParserRuleContext {
  public:
    GroupAliasContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GROUP();
    antlr4::tree::TerminalNode *AS();
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  GroupAliasContext* groupAlias();

  class  GroupKeyContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprSelectContext *key = nullptr;
    GroupKeyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprSelectContext *exprSelect();
    antlr4::tree::TerminalNode *AS();
    SymbolPrimitiveContext *symbolPrimitive();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  GroupKeyContext* groupKey();

  class  OverContext : public antlr4::ParserRuleContext {
  public:
    OverContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OVER();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    WindowPartitionListContext *windowPartitionList();
    WindowSortSpecListContext *windowSortSpecList();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OverContext* over();

  class  WindowPartitionListContext : public antlr4::ParserRuleContext {
  public:
    WindowPartitionListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PARTITION();
    antlr4::tree::TerminalNode *BY();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowPartitionListContext* windowPartitionList();

  class  WindowSortSpecListContext : public antlr4::ParserRuleContext {
  public:
    WindowSortSpecListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ORDER();
    antlr4::tree::TerminalNode *BY();
    std::vector<OrderSortSpecContext *> orderSortSpec();
    OrderSortSpecContext* orderSortSpec(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WindowSortSpecListContext* windowSortSpecList();

  class  HavingClauseContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprSelectContext *arg = nullptr;
    HavingClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *HAVING();
    ExprSelectContext *exprSelect();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  HavingClauseContext* havingClause();

  class  ExcludeClauseContext : public antlr4::ParserRuleContext {
  public:
    ExcludeClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EXCLUDE();
    std::vector<ExcludeExprContext *> excludeExpr();
    ExcludeExprContext* excludeExpr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExcludeClauseContext* excludeClause();

  class  ExcludeExprContext : public antlr4::ParserRuleContext {
  public:
    ExcludeExprContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();
    std::vector<ExcludeExprStepsContext *> excludeExprSteps();
    ExcludeExprStepsContext* excludeExprSteps(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExcludeExprContext* excludeExpr();

  class  ExcludeExprStepsContext : public antlr4::ParserRuleContext {
  public:
    ExcludeExprStepsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExcludeExprStepsContext() = default;
    void copyFrom(ExcludeExprStepsContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ExcludeExprTupleAttrContext : public ExcludeExprStepsContext {
  public:
    ExcludeExprTupleAttrContext(ExcludeExprStepsContext *ctx);

    antlr4::tree::TerminalNode *PERIOD();
    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExcludeExprTupleWildcardContext : public ExcludeExprStepsContext {
  public:
    ExcludeExprTupleWildcardContext(ExcludeExprStepsContext *ctx);

    antlr4::tree::TerminalNode *PERIOD();
    antlr4::tree::TerminalNode *ASTERISK();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExcludeExprCollectionWildcardContext : public ExcludeExprStepsContext {
  public:
    ExcludeExprCollectionWildcardContext(ExcludeExprStepsContext *ctx);

    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *ASTERISK();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExcludeExprCollectionAttrContext : public ExcludeExprStepsContext {
  public:
    ExcludeExprCollectionAttrContext(ExcludeExprStepsContext *ctx);

    antlr4::Token *attr = nullptr;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    antlr4::tree::TerminalNode *LITERAL_STRING();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExcludeExprCollectionIndexContext : public ExcludeExprStepsContext {
  public:
    ExcludeExprCollectionIndexContext(ExcludeExprStepsContext *ctx);

    antlr4::Token *index = nullptr;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExcludeExprStepsContext* excludeExprSteps();

  class  FromClauseContext : public antlr4::ParserRuleContext {
  public:
    FromClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *FROM();
    TableReferenceContext *tableReference();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FromClauseContext* fromClause();

  class  WhereClauseSelectContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprSelectContext *arg = nullptr;
    WhereClauseSelectContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *WHERE();
    ExprSelectContext *exprSelect();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  WhereClauseSelectContext* whereClauseSelect();

  class  OffsetByClauseContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprSelectContext *arg = nullptr;
    OffsetByClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OFFSET();
    ExprSelectContext *exprSelect();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OffsetByClauseContext* offsetByClause();

  class  LimitClauseContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprSelectContext *arg = nullptr;
    LimitClauseContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LIMIT();
    ExprSelectContext *exprSelect();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  LimitClauseContext* limitClause();

  class  GpmlPatternContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::MatchSelectorContext *selector = nullptr;
    GpmlPatternContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    MatchPatternContext *matchPattern();
    MatchSelectorContext *matchSelector();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  GpmlPatternContext* gpmlPattern();

  class  GpmlPatternListContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::MatchSelectorContext *selector = nullptr;
    GpmlPatternListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<MatchPatternContext *> matchPattern();
    MatchPatternContext* matchPattern(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);
    MatchSelectorContext *matchSelector();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  GpmlPatternListContext* gpmlPatternList();

  class  MatchPatternContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::PatternRestrictorContext *restrictor = nullptr;
    PartiQLParser::PatternPathVariableContext *variable = nullptr;
    MatchPatternContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<GraphPartContext *> graphPart();
    GraphPartContext* graphPart(size_t i);
    PatternRestrictorContext *patternRestrictor();
    PatternPathVariableContext *patternPathVariable();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MatchPatternContext* matchPattern();

  class  GraphPartContext : public antlr4::ParserRuleContext {
  public:
    GraphPartContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    NodeContext *node();
    EdgeContext *edge();
    PatternContext *pattern();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  GraphPartContext* graphPart();

  class  MatchSelectorContext : public antlr4::ParserRuleContext {
  public:
    MatchSelectorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    MatchSelectorContext() = default;
    void copyFrom(MatchSelectorContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  SelectorAnyContext : public MatchSelectorContext {
  public:
    SelectorAnyContext(MatchSelectorContext *ctx);

    antlr4::Token *k = nullptr;
    antlr4::tree::TerminalNode *ANY();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SelectorShortestContext : public MatchSelectorContext {
  public:
    SelectorShortestContext(MatchSelectorContext *ctx);

    antlr4::Token *k = nullptr;
    antlr4::tree::TerminalNode *SHORTEST();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();
    antlr4::tree::TerminalNode *GROUP();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SelectorBasicContext : public MatchSelectorContext {
  public:
    SelectorBasicContext(MatchSelectorContext *ctx);

    antlr4::Token *mod = nullptr;
    antlr4::tree::TerminalNode *SHORTEST();
    antlr4::tree::TerminalNode *ANY();
    antlr4::tree::TerminalNode *ALL();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  MatchSelectorContext* matchSelector();

  class  PatternPathVariableContext : public antlr4::ParserRuleContext {
  public:
    PatternPathVariableContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    SymbolPrimitiveContext *symbolPrimitive();
    antlr4::tree::TerminalNode *EQ();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PatternPathVariableContext* patternPathVariable();

  class  PatternRestrictorContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *restrictor = nullptr;
    PatternRestrictorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *IDENTIFIER();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PatternRestrictorContext* patternRestrictor();

  class  NodeContext : public antlr4::ParserRuleContext {
  public:
    NodeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    SymbolPrimitiveContext *symbolPrimitive();
    antlr4::tree::TerminalNode *COLON();
    LabelSpecContext *labelSpec();
    WhereClauseContext *whereClause();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NodeContext* node();

  class  EdgeContext : public antlr4::ParserRuleContext {
  public:
    EdgeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    EdgeContext() = default;
    void copyFrom(EdgeContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  EdgeWithSpecContext : public EdgeContext {
  public:
    EdgeWithSpecContext(EdgeContext *ctx);

    PartiQLParser::PatternQuantifierContext *quantifier = nullptr;
    EdgeWSpecContext *edgeWSpec();
    PatternQuantifierContext *patternQuantifier();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeAbbreviatedContext : public EdgeContext {
  public:
    EdgeAbbreviatedContext(EdgeContext *ctx);

    PartiQLParser::PatternQuantifierContext *quantifier = nullptr;
    EdgeAbbrevContext *edgeAbbrev();
    PatternQuantifierContext *patternQuantifier();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  EdgeContext* edge();

  class  PatternContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::PatternRestrictorContext *restrictor = nullptr;
    PartiQLParser::PatternPathVariableContext *variable = nullptr;
    PartiQLParser::WhereClauseContext *where = nullptr;
    PartiQLParser::PatternQuantifierContext *quantifier = nullptr;
    PatternContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<GraphPartContext *> graphPart();
    GraphPartContext* graphPart(size_t i);
    PatternRestrictorContext *patternRestrictor();
    PatternPathVariableContext *patternPathVariable();
    WhereClauseContext *whereClause();
    PatternQuantifierContext *patternQuantifier();
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PatternContext* pattern();

  class  PatternQuantifierContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *quant = nullptr;
    antlr4::Token *lower = nullptr;
    antlr4::Token *upper = nullptr;
    PatternQuantifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PLUS();
    antlr4::tree::TerminalNode *ASTERISK();
    antlr4::tree::TerminalNode *BRACE_LEFT();
    antlr4::tree::TerminalNode *COMMA();
    antlr4::tree::TerminalNode *BRACE_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> LITERAL_INTEGER();
    antlr4::tree::TerminalNode* LITERAL_INTEGER(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PatternQuantifierContext* patternQuantifier();

  class  EdgeWSpecContext : public antlr4::ParserRuleContext {
  public:
    EdgeWSpecContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    EdgeWSpecContext() = default;
    void copyFrom(EdgeWSpecContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  EdgeSpecLeftContext : public EdgeWSpecContext {
  public:
    EdgeSpecLeftContext(EdgeWSpecContext *ctx);

    antlr4::tree::TerminalNode *ANGLE_LEFT();
    std::vector<antlr4::tree::TerminalNode *> MINUS();
    antlr4::tree::TerminalNode* MINUS(size_t i);
    EdgeSpecContext *edgeSpec();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeSpecUndirectedLeftContext : public EdgeWSpecContext {
  public:
    EdgeSpecUndirectedLeftContext(EdgeWSpecContext *ctx);

    antlr4::tree::TerminalNode *ANGLE_LEFT();
    std::vector<antlr4::tree::TerminalNode *> TILDE();
    antlr4::tree::TerminalNode* TILDE(size_t i);
    EdgeSpecContext *edgeSpec();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeSpecBidirectionalContext : public EdgeWSpecContext {
  public:
    EdgeSpecBidirectionalContext(EdgeWSpecContext *ctx);

    antlr4::tree::TerminalNode *ANGLE_LEFT();
    std::vector<antlr4::tree::TerminalNode *> MINUS();
    antlr4::tree::TerminalNode* MINUS(size_t i);
    EdgeSpecContext *edgeSpec();
    antlr4::tree::TerminalNode *ANGLE_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeSpecRightContext : public EdgeWSpecContext {
  public:
    EdgeSpecRightContext(EdgeWSpecContext *ctx);

    std::vector<antlr4::tree::TerminalNode *> MINUS();
    antlr4::tree::TerminalNode* MINUS(size_t i);
    EdgeSpecContext *edgeSpec();
    antlr4::tree::TerminalNode *ANGLE_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeSpecUndirectedBidirectionalContext : public EdgeWSpecContext {
  public:
    EdgeSpecUndirectedBidirectionalContext(EdgeWSpecContext *ctx);

    std::vector<antlr4::tree::TerminalNode *> MINUS();
    antlr4::tree::TerminalNode* MINUS(size_t i);
    EdgeSpecContext *edgeSpec();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeSpecUndirectedContext : public EdgeWSpecContext {
  public:
    EdgeSpecUndirectedContext(EdgeWSpecContext *ctx);

    std::vector<antlr4::tree::TerminalNode *> TILDE();
    antlr4::tree::TerminalNode* TILDE(size_t i);
    EdgeSpecContext *edgeSpec();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  EdgeSpecUndirectedRightContext : public EdgeWSpecContext {
  public:
    EdgeSpecUndirectedRightContext(EdgeWSpecContext *ctx);

    std::vector<antlr4::tree::TerminalNode *> TILDE();
    antlr4::tree::TerminalNode* TILDE(size_t i);
    EdgeSpecContext *edgeSpec();
    antlr4::tree::TerminalNode *ANGLE_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  EdgeWSpecContext* edgeWSpec();

  class  EdgeSpecContext : public antlr4::ParserRuleContext {
  public:
    EdgeSpecContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    SymbolPrimitiveContext *symbolPrimitive();
    antlr4::tree::TerminalNode *COLON();
    LabelSpecContext *labelSpec();
    WhereClauseContext *whereClause();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  EdgeSpecContext* edgeSpec();

  class  LabelSpecContext : public antlr4::ParserRuleContext {
  public:
    LabelSpecContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    LabelSpecContext() = default;
    void copyFrom(LabelSpecContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  LabelSpecTermContext : public LabelSpecContext {
  public:
    LabelSpecTermContext(LabelSpecContext *ctx);

    LabelTermContext *labelTerm();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LabelSpecOrContext : public LabelSpecContext {
  public:
    LabelSpecOrContext(LabelSpecContext *ctx);

    LabelSpecContext *labelSpec();
    antlr4::tree::TerminalNode *VERTBAR();
    LabelTermContext *labelTerm();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  LabelSpecContext* labelSpec();
  LabelSpecContext* labelSpec(int precedence);
  class  LabelTermContext : public antlr4::ParserRuleContext {
  public:
    LabelTermContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    LabelTermContext() = default;
    void copyFrom(LabelTermContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  LabelTermFactorContext : public LabelTermContext {
  public:
    LabelTermFactorContext(LabelTermContext *ctx);

    LabelFactorContext *labelFactor();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LabelTermAndContext : public LabelTermContext {
  public:
    LabelTermAndContext(LabelTermContext *ctx);

    LabelTermContext *labelTerm();
    antlr4::tree::TerminalNode *AMPERSAND();
    LabelFactorContext *labelFactor();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  LabelTermContext* labelTerm();
  LabelTermContext* labelTerm(int precedence);
  class  LabelFactorContext : public antlr4::ParserRuleContext {
  public:
    LabelFactorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    LabelFactorContext() = default;
    void copyFrom(LabelFactorContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  LabelFactorPrimaryContext : public LabelFactorContext {
  public:
    LabelFactorPrimaryContext(LabelFactorContext *ctx);

    LabelPrimaryContext *labelPrimary();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LabelFactorNotContext : public LabelFactorContext {
  public:
    LabelFactorNotContext(LabelFactorContext *ctx);

    antlr4::tree::TerminalNode *BANG();
    LabelPrimaryContext *labelPrimary();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  LabelFactorContext* labelFactor();

  class  LabelPrimaryContext : public antlr4::ParserRuleContext {
  public:
    LabelPrimaryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    LabelPrimaryContext() = default;
    void copyFrom(LabelPrimaryContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  LabelPrimaryParenContext : public LabelPrimaryContext {
  public:
    LabelPrimaryParenContext(LabelPrimaryContext *ctx);

    antlr4::tree::TerminalNode *PAREN_LEFT();
    LabelSpecContext *labelSpec();
    antlr4::tree::TerminalNode *PAREN_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LabelPrimaryNameContext : public LabelPrimaryContext {
  public:
    LabelPrimaryNameContext(LabelPrimaryContext *ctx);

    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LabelPrimaryWildContext : public LabelPrimaryContext {
  public:
    LabelPrimaryWildContext(LabelPrimaryContext *ctx);

    antlr4::tree::TerminalNode *PERCENT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  LabelPrimaryContext* labelPrimary();

  class  EdgeAbbrevContext : public antlr4::ParserRuleContext {
  public:
    EdgeAbbrevContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TILDE();
    antlr4::tree::TerminalNode *ANGLE_RIGHT();
    antlr4::tree::TerminalNode *ANGLE_LEFT();
    antlr4::tree::TerminalNode *MINUS();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  EdgeAbbrevContext* edgeAbbrev();

  class  TableReferenceContext : public antlr4::ParserRuleContext {
  public:
    TableReferenceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    TableReferenceContext() = default;
    void copyFrom(TableReferenceContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  TableWrappedContext : public TableReferenceContext {
  public:
    TableWrappedContext(TableReferenceContext *ctx);

    antlr4::tree::TerminalNode *PAREN_LEFT();
    TableReferenceContext *tableReference();
    antlr4::tree::TerminalNode *PAREN_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TableCrossJoinContext : public TableReferenceContext {
  public:
    TableCrossJoinContext(TableReferenceContext *ctx);

    PartiQLParser::TableReferenceContext *lhs = nullptr;
    PartiQLParser::JoinRhsContext *rhs = nullptr;
    antlr4::tree::TerminalNode *CROSS();
    antlr4::tree::TerminalNode *JOIN();
    TableReferenceContext *tableReference();
    JoinRhsContext *joinRhs();
    JoinTypeContext *joinType();
    antlr4::tree::TerminalNode *COMMA();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TableQualifiedJoinContext : public TableReferenceContext {
  public:
    TableQualifiedJoinContext(TableReferenceContext *ctx);

    PartiQLParser::TableReferenceContext *lhs = nullptr;
    PartiQLParser::JoinRhsContext *rhs = nullptr;
    antlr4::tree::TerminalNode *JOIN();
    JoinSpecContext *joinSpec();
    TableReferenceContext *tableReference();
    JoinRhsContext *joinRhs();
    JoinTypeContext *joinType();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TableRefBaseContext : public TableReferenceContext {
  public:
    TableRefBaseContext(TableReferenceContext *ctx);

    TableNonJoinContext *tableNonJoin();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  TableReferenceContext* tableReference();
  TableReferenceContext* tableReference(int precedence);
  class  TableNonJoinContext : public antlr4::ParserRuleContext {
  public:
    TableNonJoinContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    TableBaseReferenceContext *tableBaseReference();
    TableUnpivotContext *tableUnpivot();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableNonJoinContext* tableNonJoin();

  class  TableBaseReferenceContext : public antlr4::ParserRuleContext {
  public:
    TableBaseReferenceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    TableBaseReferenceContext() = default;
    void copyFrom(TableBaseReferenceContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  TableBaseRefSymbolContext : public TableBaseReferenceContext {
  public:
    TableBaseRefSymbolContext(TableBaseReferenceContext *ctx);

    PartiQLParser::ExprSelectContext *source = nullptr;
    SymbolPrimitiveContext *symbolPrimitive();
    ExprSelectContext *exprSelect();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TableBaseRefClausesContext : public TableBaseReferenceContext {
  public:
    TableBaseRefClausesContext(TableBaseReferenceContext *ctx);

    PartiQLParser::ExprSelectContext *source = nullptr;
    ExprSelectContext *exprSelect();
    AsIdentContext *asIdent();
    AtIdentContext *atIdent();
    ByIdentContext *byIdent();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TableBaseRefMatchContext : public TableBaseReferenceContext {
  public:
    TableBaseRefMatchContext(TableBaseReferenceContext *ctx);

    PartiQLParser::ExprGraphMatchOneContext *source = nullptr;
    ExprGraphMatchOneContext *exprGraphMatchOne();
    AsIdentContext *asIdent();
    AtIdentContext *atIdent();
    ByIdentContext *byIdent();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  TableBaseReferenceContext* tableBaseReference();

  class  TableUnpivotContext : public antlr4::ParserRuleContext {
  public:
    TableUnpivotContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UNPIVOT();
    ExprContext *expr();
    AsIdentContext *asIdent();
    AtIdentContext *atIdent();
    ByIdentContext *byIdent();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TableUnpivotContext* tableUnpivot();

  class  JoinRhsContext : public antlr4::ParserRuleContext {
  public:
    JoinRhsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    JoinRhsContext() = default;
    void copyFrom(JoinRhsContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  JoinRhsBaseContext : public JoinRhsContext {
  public:
    JoinRhsBaseContext(JoinRhsContext *ctx);

    TableNonJoinContext *tableNonJoin();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  JoinRhsTableJoinedContext : public JoinRhsContext {
  public:
    JoinRhsTableJoinedContext(JoinRhsContext *ctx);

    antlr4::tree::TerminalNode *PAREN_LEFT();
    TableReferenceContext *tableReference();
    antlr4::tree::TerminalNode *PAREN_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  JoinRhsContext* joinRhs();

  class  JoinSpecContext : public antlr4::ParserRuleContext {
  public:
    JoinSpecContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ON();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  JoinSpecContext* joinSpec();

  class  JoinTypeContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *mod = nullptr;
    JoinTypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *INNER();
    antlr4::tree::TerminalNode *LEFT();
    antlr4::tree::TerminalNode *OUTER();
    antlr4::tree::TerminalNode *RIGHT();
    antlr4::tree::TerminalNode *FULL();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  JoinTypeContext* joinType();

  class  ExprContext : public antlr4::ParserRuleContext {
  public:
    ExprContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprBagOpContext *exprBagOp();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExprContext* expr();

  class  ExprBagOpContext : public antlr4::ParserRuleContext {
  public:
    ExprBagOpContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprBagOpContext() = default;
    void copyFrom(ExprBagOpContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  IntersectContext : public ExprBagOpContext {
  public:
    IntersectContext(ExprBagOpContext *ctx);

    PartiQLParser::ExprBagOpContext *lhs = nullptr;
    PartiQLParser::ExprSelectContext *rhs = nullptr;
    antlr4::tree::TerminalNode *INTERSECT();
    ExprBagOpContext *exprBagOp();
    ExprSelectContext *exprSelect();
    antlr4::tree::TerminalNode *OUTER();
    antlr4::tree::TerminalNode *DISTINCT();
    antlr4::tree::TerminalNode *ALL();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  QueryBaseContext : public ExprBagOpContext {
  public:
    QueryBaseContext(ExprBagOpContext *ctx);

    ExprSelectContext *exprSelect();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExceptContext : public ExprBagOpContext {
  public:
    ExceptContext(ExprBagOpContext *ctx);

    PartiQLParser::ExprBagOpContext *lhs = nullptr;
    PartiQLParser::ExprSelectContext *rhs = nullptr;
    antlr4::tree::TerminalNode *EXCEPT();
    ExprBagOpContext *exprBagOp();
    ExprSelectContext *exprSelect();
    antlr4::tree::TerminalNode *OUTER();
    antlr4::tree::TerminalNode *DISTINCT();
    antlr4::tree::TerminalNode *ALL();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  UnionContext : public ExprBagOpContext {
  public:
    UnionContext(ExprBagOpContext *ctx);

    PartiQLParser::ExprBagOpContext *lhs = nullptr;
    PartiQLParser::ExprSelectContext *rhs = nullptr;
    antlr4::tree::TerminalNode *UNION();
    ExprBagOpContext *exprBagOp();
    ExprSelectContext *exprSelect();
    antlr4::tree::TerminalNode *OUTER();
    antlr4::tree::TerminalNode *DISTINCT();
    antlr4::tree::TerminalNode *ALL();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprBagOpContext* exprBagOp();
  ExprBagOpContext* exprBagOp(int precedence);
  class  ExprSelectContext : public antlr4::ParserRuleContext {
  public:
    ExprSelectContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprSelectContext() = default;
    void copyFrom(ExprSelectContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  SfwBaseContext : public ExprSelectContext {
  public:
    SfwBaseContext(ExprSelectContext *ctx);

    ExprOrContext *exprOr();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  SfwQueryContext : public ExprSelectContext {
  public:
    SfwQueryContext(ExprSelectContext *ctx);

    PartiQLParser::SelectClauseContext *select = nullptr;
    PartiQLParser::ExcludeClauseContext *exclude = nullptr;
    PartiQLParser::FromClauseContext *from = nullptr;
    PartiQLParser::LetClauseContext *let = nullptr;
    PartiQLParser::WhereClauseSelectContext *where = nullptr;
    PartiQLParser::GroupClauseContext *group = nullptr;
    PartiQLParser::HavingClauseContext *having = nullptr;
    PartiQLParser::OrderByClauseContext *order = nullptr;
    PartiQLParser::LimitClauseContext *limit = nullptr;
    PartiQLParser::OffsetByClauseContext *offset = nullptr;
    SelectClauseContext *selectClause();
    FromClauseContext *fromClause();
    ExcludeClauseContext *excludeClause();
    LetClauseContext *letClause();
    WhereClauseSelectContext *whereClauseSelect();
    GroupClauseContext *groupClause();
    HavingClauseContext *havingClause();
    OrderByClauseContext *orderByClause();
    LimitClauseContext *limitClause();
    OffsetByClauseContext *offsetByClause();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprSelectContext* exprSelect();

  class  ExprOrContext : public antlr4::ParserRuleContext {
  public:
    ExprOrContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprOrContext() = default;
    void copyFrom(ExprOrContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  OrContext : public ExprOrContext {
  public:
    OrContext(ExprOrContext *ctx);

    PartiQLParser::ExprOrContext *lhs = nullptr;
    PartiQLParser::ExprAndContext *rhs = nullptr;
    antlr4::tree::TerminalNode *OR();
    ExprOrContext *exprOr();
    ExprAndContext *exprAnd();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExprOrBaseContext : public ExprOrContext {
  public:
    ExprOrBaseContext(ExprOrContext *ctx);

    PartiQLParser::ExprAndContext *parent = nullptr;
    ExprAndContext *exprAnd();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprOrContext* exprOr();
  ExprOrContext* exprOr(int precedence);
  class  ExprAndContext : public antlr4::ParserRuleContext {
  public:
    ExprAndContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprAndContext() = default;
    void copyFrom(ExprAndContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ExprAndBaseContext : public ExprAndContext {
  public:
    ExprAndBaseContext(ExprAndContext *ctx);

    PartiQLParser::ExprNotContext *parent = nullptr;
    ExprNotContext *exprNot();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  AndContext : public ExprAndContext {
  public:
    AndContext(ExprAndContext *ctx);

    PartiQLParser::ExprAndContext *lhs = nullptr;
    antlr4::Token *op = nullptr;
    PartiQLParser::ExprNotContext *rhs = nullptr;
    ExprAndContext *exprAnd();
    antlr4::tree::TerminalNode *AND();
    ExprNotContext *exprNot();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprAndContext* exprAnd();
  ExprAndContext* exprAnd(int precedence);
  class  ExprNotContext : public antlr4::ParserRuleContext {
  public:
    ExprNotContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprNotContext() = default;
    void copyFrom(ExprNotContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  NotContext : public ExprNotContext {
  public:
    NotContext(ExprNotContext *ctx);

    antlr4::Token *op = nullptr;
    PartiQLParser::ExprNotContext *rhs = nullptr;
    antlr4::tree::TerminalNode *NOT();
    ExprNotContext *exprNot();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExprNotBaseContext : public ExprNotContext {
  public:
    ExprNotBaseContext(ExprNotContext *ctx);

    PartiQLParser::ExprPredicateContext *parent = nullptr;
    ExprPredicateContext *exprPredicate();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprNotContext* exprNot();

  class  ExprPredicateContext : public antlr4::ParserRuleContext {
  public:
    ExprPredicateContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprPredicateContext() = default;
    void copyFrom(ExprPredicateContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  PredicateInContext : public ExprPredicateContext {
  public:
    PredicateInContext(ExprPredicateContext *ctx);

    PartiQLParser::ExprPredicateContext *lhs = nullptr;
    PartiQLParser::MathOp00Context *rhs = nullptr;
    antlr4::tree::TerminalNode *IN();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprContext *expr();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    ExprPredicateContext *exprPredicate();
    antlr4::tree::TerminalNode *NOT();
    MathOp00Context *mathOp00();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PredicateBetweenContext : public ExprPredicateContext {
  public:
    PredicateBetweenContext(ExprPredicateContext *ctx);

    PartiQLParser::ExprPredicateContext *lhs = nullptr;
    PartiQLParser::MathOp00Context *lower = nullptr;
    PartiQLParser::MathOp00Context *upper = nullptr;
    antlr4::tree::TerminalNode *BETWEEN();
    antlr4::tree::TerminalNode *AND();
    ExprPredicateContext *exprPredicate();
    std::vector<MathOp00Context *> mathOp00();
    MathOp00Context* mathOp00(size_t i);
    antlr4::tree::TerminalNode *NOT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PredicateBaseContext : public ExprPredicateContext {
  public:
    PredicateBaseContext(ExprPredicateContext *ctx);

    PartiQLParser::MathOp00Context *parent = nullptr;
    MathOp00Context *mathOp00();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PredicateComparisonContext : public ExprPredicateContext {
  public:
    PredicateComparisonContext(ExprPredicateContext *ctx);

    PartiQLParser::ExprPredicateContext *lhs = nullptr;
    antlr4::Token *op = nullptr;
    PartiQLParser::MathOp00Context *rhs = nullptr;
    ExprPredicateContext *exprPredicate();
    MathOp00Context *mathOp00();
    antlr4::tree::TerminalNode *LT_EQ();
    antlr4::tree::TerminalNode *GT_EQ();
    antlr4::tree::TerminalNode *ANGLE_LEFT();
    antlr4::tree::TerminalNode *ANGLE_RIGHT();
    antlr4::tree::TerminalNode *NEQ();
    antlr4::tree::TerminalNode *EQ();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PredicateIsContext : public ExprPredicateContext {
  public:
    PredicateIsContext(ExprPredicateContext *ctx);

    PartiQLParser::ExprPredicateContext *lhs = nullptr;
    antlr4::tree::TerminalNode *IS();
    TypeContext *type();
    ExprPredicateContext *exprPredicate();
    antlr4::tree::TerminalNode *NOT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PredicateLikeContext : public ExprPredicateContext {
  public:
    PredicateLikeContext(ExprPredicateContext *ctx);

    PartiQLParser::ExprPredicateContext *lhs = nullptr;
    PartiQLParser::MathOp00Context *rhs = nullptr;
    PartiQLParser::ExprContext *escape = nullptr;
    antlr4::tree::TerminalNode *LIKE();
    ExprPredicateContext *exprPredicate();
    MathOp00Context *mathOp00();
    antlr4::tree::TerminalNode *NOT();
    antlr4::tree::TerminalNode *ESCAPE();
    ExprContext *expr();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprPredicateContext* exprPredicate();
  ExprPredicateContext* exprPredicate(int precedence);
  class  MathOp00Context : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::MathOp00Context *lhs = nullptr;
    PartiQLParser::MathOp01Context *parent = nullptr;
    antlr4::Token *op = nullptr;
    PartiQLParser::MathOp01Context *rhs = nullptr;
    MathOp00Context(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    MathOp01Context *mathOp01();
    MathOp00Context *mathOp00();
    antlr4::tree::TerminalNode *AMPERSAND();
    antlr4::tree::TerminalNode *CONCAT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MathOp00Context* mathOp00();
  MathOp00Context* mathOp00(int precedence);
  class  MathOp01Context : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::MathOp01Context *lhs = nullptr;
    PartiQLParser::MathOp02Context *parent = nullptr;
    antlr4::Token *op = nullptr;
    PartiQLParser::MathOp02Context *rhs = nullptr;
    MathOp01Context(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    MathOp02Context *mathOp02();
    MathOp01Context *mathOp01();
    antlr4::tree::TerminalNode *PLUS();
    antlr4::tree::TerminalNode *MINUS();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MathOp01Context* mathOp01();
  MathOp01Context* mathOp01(int precedence);
  class  MathOp02Context : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::MathOp02Context *lhs = nullptr;
    PartiQLParser::ValueExprContext *parent = nullptr;
    antlr4::Token *op = nullptr;
    PartiQLParser::ValueExprContext *rhs = nullptr;
    MathOp02Context(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ValueExprContext *valueExpr();
    MathOp02Context *mathOp02();
    antlr4::tree::TerminalNode *PERCENT();
    antlr4::tree::TerminalNode *ASTERISK();
    antlr4::tree::TerminalNode *SLASH_FORWARD();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  MathOp02Context* mathOp02();
  MathOp02Context* mathOp02(int precedence);
  class  ValueExprContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *sign = nullptr;
    PartiQLParser::ValueExprContext *rhs = nullptr;
    PartiQLParser::ExprPrimaryContext *parent = nullptr;
    ValueExprContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ValueExprContext *valueExpr();
    antlr4::tree::TerminalNode *PLUS();
    antlr4::tree::TerminalNode *MINUS();
    ExprPrimaryContext *exprPrimary();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ValueExprContext* valueExpr();

  class  ExprPrimaryContext : public antlr4::ParserRuleContext {
  public:
    ExprPrimaryContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprPrimaryContext() = default;
    void copyFrom(ExprPrimaryContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ExprPrimaryPathContext : public ExprPrimaryContext {
  public:
    ExprPrimaryPathContext(ExprPrimaryContext *ctx);

    ExprPrimaryContext *exprPrimary();
    std::vector<PathStepContext *> pathStep();
    PathStepContext* pathStep(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExprPrimaryBaseContext : public ExprPrimaryContext {
  public:
    ExprPrimaryBaseContext(ExprPrimaryContext *ctx);

    ExprTermContext *exprTerm();
    CastContext *cast();
    SequenceConstructorContext *sequenceConstructor();
    SubstringContext *substring();
    PositionContext *position();
    OverlayContext *overlay();
    CanCastContext *canCast();
    CanLosslessCastContext *canLosslessCast();
    ExtractContext *extract();
    CoalesceContext *coalesce();
    DateFunctionContext *dateFunction();
    AggregateContext *aggregate();
    TrimFunctionContext *trimFunction();
    FunctionCallContext *functionCall();
    NullIfContext *nullIf();
    ExprGraphMatchManyContext *exprGraphMatchMany();
    CaseExprContext *caseExpr();
    ValueListContext *valueList();
    ValuesContext *values();
    WindowFunctionContext *windowFunction();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprPrimaryContext* exprPrimary();
  ExprPrimaryContext* exprPrimary(int precedence);
  class  ExprTermContext : public antlr4::ParserRuleContext {
  public:
    ExprTermContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    ExprTermContext() = default;
    void copyFrom(ExprTermContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  ExprTermWrappedQueryContext : public ExprTermContext {
  public:
    ExprTermWrappedQueryContext(ExprTermContext *ctx);

    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprContext *expr();
    antlr4::tree::TerminalNode *PAREN_RIGHT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExprTermBaseContext : public ExprTermContext {
  public:
    ExprTermBaseContext(ExprTermContext *ctx);

    ParameterContext *parameter();
    VarRefExprContext *varRefExpr();
    LiteralContext *literal();
    CollectionContext *collection();
    TupleContext *tuple();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExprTermCurrentUserContext : public ExprTermContext {
  public:
    ExprTermCurrentUserContext(ExprTermContext *ctx);

    antlr4::tree::TerminalNode *CURRENT_USER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  ExprTermCurrentDateContext : public ExprTermContext {
  public:
    ExprTermCurrentDateContext(ExprTermContext *ctx);

    antlr4::tree::TerminalNode *CURRENT_DATE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  ExprTermContext* exprTerm();

  class  NullIfContext : public antlr4::ParserRuleContext {
  public:
    NullIfContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *NULLIF();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *COMMA();
    antlr4::tree::TerminalNode *PAREN_RIGHT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NullIfContext* nullIf();

  class  CoalesceContext : public antlr4::ParserRuleContext {
  public:
    CoalesceContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *COALESCE();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CoalesceContext* coalesce();

  class  CaseExprContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *case_ = nullptr;
    PartiQLParser::ExprContext *exprContext = nullptr;
    std::vector<ExprContext *> whens;
    std::vector<ExprContext *> thens;
    PartiQLParser::ExprContext *else_ = nullptr;
    CaseExprContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *CASE();
    antlr4::tree::TerminalNode *END();
    std::vector<antlr4::tree::TerminalNode *> WHEN();
    antlr4::tree::TerminalNode* WHEN(size_t i);
    std::vector<antlr4::tree::TerminalNode *> THEN();
    antlr4::tree::TerminalNode* THEN(size_t i);
    antlr4::tree::TerminalNode *ELSE();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CaseExprContext* caseExpr();

  class  ValuesContext : public antlr4::ParserRuleContext {
  public:
    ValuesContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *VALUES();
    std::vector<ValueRowContext *> valueRow();
    ValueRowContext* valueRow(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ValuesContext* values();

  class  ValueRowContext : public antlr4::ParserRuleContext {
  public:
    ValueRowContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ValueRowContext* valueRow();

  class  ValueListContext : public antlr4::ParserRuleContext {
  public:
    ValueListContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ValueListContext* valueList();

  class  SequenceConstructorContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *datatype = nullptr;
    SequenceConstructorContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *LIST();
    antlr4::tree::TerminalNode *SEXP();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SequenceConstructorContext* sequenceConstructor();

  class  SubstringContext : public antlr4::ParserRuleContext {
  public:
    SubstringContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SUBSTRING();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);
    antlr4::tree::TerminalNode *FROM();
    antlr4::tree::TerminalNode *FOR();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  SubstringContext* substring();

  class  PositionContext : public antlr4::ParserRuleContext {
  public:
    PositionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *POSITION();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *COMMA();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *IN();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PositionContext* position();

  class  OverlayContext : public antlr4::ParserRuleContext {
  public:
    OverlayContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *OVERLAY();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *PLACING();
    antlr4::tree::TerminalNode *FROM();
    antlr4::tree::TerminalNode *FOR();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  OverlayContext* overlay();

  class  AggregateContext : public antlr4::ParserRuleContext {
  public:
    AggregateContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    AggregateContext() = default;
    void copyFrom(AggregateContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  AggregateBaseContext : public AggregateContext {
  public:
    AggregateBaseContext(AggregateContext *ctx);

    antlr4::Token *func = nullptr;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprContext *expr();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *COUNT();
    antlr4::tree::TerminalNode *MAX();
    antlr4::tree::TerminalNode *MIN();
    antlr4::tree::TerminalNode *SUM();
    antlr4::tree::TerminalNode *AVG();
    antlr4::tree::TerminalNode *EVERY();
    antlr4::tree::TerminalNode *ANY();
    antlr4::tree::TerminalNode *SOME();
    SetQuantifierStrategyContext *setQuantifierStrategy();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  CountAllContext : public AggregateContext {
  public:
    CountAllContext(AggregateContext *ctx);

    antlr4::Token *func = nullptr;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *ASTERISK();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *COUNT();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  AggregateContext* aggregate();

  class  WindowFunctionContext : public antlr4::ParserRuleContext {
  public:
    WindowFunctionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    WindowFunctionContext() = default;
    void copyFrom(WindowFunctionContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  LagLeadFunctionContext : public WindowFunctionContext {
  public:
    LagLeadFunctionContext(WindowFunctionContext *ctx);

    antlr4::Token *func = nullptr;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    OverContext *over();
    antlr4::tree::TerminalNode *LAG();
    antlr4::tree::TerminalNode *LEAD();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  WindowFunctionContext* windowFunction();

  class  CastContext : public antlr4::ParserRuleContext {
  public:
    CastContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *CAST();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprContext *expr();
    antlr4::tree::TerminalNode *AS();
    TypeContext *type();
    antlr4::tree::TerminalNode *PAREN_RIGHT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CastContext* cast();

  class  CanLosslessCastContext : public antlr4::ParserRuleContext {
  public:
    CanLosslessCastContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *CAN_LOSSLESS_CAST();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprContext *expr();
    antlr4::tree::TerminalNode *AS();
    TypeContext *type();
    antlr4::tree::TerminalNode *PAREN_RIGHT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CanLosslessCastContext* canLosslessCast();

  class  CanCastContext : public antlr4::ParserRuleContext {
  public:
    CanCastContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *CAN_CAST();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprContext *expr();
    antlr4::tree::TerminalNode *AS();
    TypeContext *type();
    antlr4::tree::TerminalNode *PAREN_RIGHT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CanCastContext* canCast();

  class  ExtractContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *rhs = nullptr;
    ExtractContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EXTRACT();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *IDENTIFIER();
    antlr4::tree::TerminalNode *FROM();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    ExprContext *expr();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExtractContext* extract();

  class  TrimFunctionContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *func = nullptr;
    antlr4::Token *mod = nullptr;
    PartiQLParser::ExprContext *sub = nullptr;
    PartiQLParser::ExprContext *target = nullptr;
    TrimFunctionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *TRIM();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *FROM();
    antlr4::tree::TerminalNode *IDENTIFIER();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TrimFunctionContext* trimFunction();

  class  DateFunctionContext : public antlr4::ParserRuleContext {
  public:
    antlr4::Token *func = nullptr;
    antlr4::Token *dt = nullptr;
    DateFunctionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *IDENTIFIER();
    antlr4::tree::TerminalNode *DATE_ADD();
    antlr4::tree::TerminalNode *DATE_DIFF();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  DateFunctionContext* dateFunction();

  class  FunctionCallContext : public antlr4::ParserRuleContext {
  public:
    FunctionCallContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    FunctionNameContext *functionName();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  FunctionCallContext* functionCall();

  class  FunctionNameContext : public antlr4::ParserRuleContext {
  public:
    FunctionNameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    FunctionNameContext() = default;
    void copyFrom(FunctionNameContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  FunctionNameSymbolContext : public FunctionNameContext {
  public:
    FunctionNameSymbolContext(FunctionNameContext *ctx);

    PartiQLParser::SymbolPrimitiveContext *symbolPrimitiveContext = nullptr;
    std::vector<SymbolPrimitiveContext *> qualifier;
    PartiQLParser::SymbolPrimitiveContext *name = nullptr;
    std::vector<SymbolPrimitiveContext *> symbolPrimitive();
    SymbolPrimitiveContext* symbolPrimitive(size_t i);
    std::vector<antlr4::tree::TerminalNode *> PERIOD();
    antlr4::tree::TerminalNode* PERIOD(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  FunctionNameReservedContext : public FunctionNameContext {
  public:
    FunctionNameReservedContext(FunctionNameContext *ctx);

    PartiQLParser::SymbolPrimitiveContext *symbolPrimitiveContext = nullptr;
    std::vector<SymbolPrimitiveContext *> qualifier;
    antlr4::Token *name = nullptr;
    antlr4::tree::TerminalNode *CHAR_LENGTH();
    antlr4::tree::TerminalNode *CHARACTER_LENGTH();
    antlr4::tree::TerminalNode *OCTET_LENGTH();
    antlr4::tree::TerminalNode *BIT_LENGTH();
    antlr4::tree::TerminalNode *UPPER();
    antlr4::tree::TerminalNode *LOWER();
    antlr4::tree::TerminalNode *SIZE();
    antlr4::tree::TerminalNode *EXISTS();
    antlr4::tree::TerminalNode *COUNT();
    std::vector<antlr4::tree::TerminalNode *> PERIOD();
    antlr4::tree::TerminalNode* PERIOD(size_t i);
    std::vector<SymbolPrimitiveContext *> symbolPrimitive();
    SymbolPrimitiveContext* symbolPrimitive(size_t i);

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  FunctionNameContext* functionName();

  class  PathStepContext : public antlr4::ParserRuleContext {
  public:
    PathStepContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    PathStepContext() = default;
    void copyFrom(PathStepContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  PathStepDotAllContext : public PathStepContext {
  public:
    PathStepDotAllContext(PathStepContext *ctx);

    antlr4::Token *all = nullptr;
    antlr4::tree::TerminalNode *PERIOD();
    antlr4::tree::TerminalNode *ASTERISK();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PathStepIndexAllContext : public PathStepContext {
  public:
    PathStepIndexAllContext(PathStepContext *ctx);

    antlr4::Token *all = nullptr;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    antlr4::tree::TerminalNode *ASTERISK();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PathStepIndexExprContext : public PathStepContext {
  public:
    PathStepIndexExprContext(PathStepContext *ctx);

    PartiQLParser::ExprContext *key = nullptr;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    ExprContext *expr();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  PathStepDotExprContext : public PathStepContext {
  public:
    PathStepDotExprContext(PathStepContext *ctx);

    PartiQLParser::SymbolPrimitiveContext *key = nullptr;
    antlr4::tree::TerminalNode *PERIOD();
    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  PathStepContext* pathStep();

  class  ExprGraphMatchManyContext : public antlr4::ParserRuleContext {
  public:
    ExprGraphMatchManyContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *PAREN_LEFT();
    ExprPrimaryContext *exprPrimary();
    antlr4::tree::TerminalNode *MATCH();
    GpmlPatternListContext *gpmlPatternList();
    antlr4::tree::TerminalNode *PAREN_RIGHT();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExprGraphMatchManyContext* exprGraphMatchMany();

  class  ExprGraphMatchOneContext : public antlr4::ParserRuleContext {
  public:
    ExprGraphMatchOneContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ExprPrimaryContext *exprPrimary();
    antlr4::tree::TerminalNode *MATCH();
    GpmlPatternContext *gpmlPattern();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ExprGraphMatchOneContext* exprGraphMatchOne();

  class  ParameterContext : public antlr4::ParserRuleContext {
  public:
    ParameterContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *QUESTION_MARK();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ParameterContext* parameter();

  class  VarRefExprContext : public antlr4::ParserRuleContext {
  public:
    VarRefExprContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    VarRefExprContext() = default;
    void copyFrom(VarRefExprContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  VariableKeywordContext : public VarRefExprContext {
  public:
    VariableKeywordContext(VarRefExprContext *ctx);

    antlr4::Token *qualifier = nullptr;
    PartiQLParser::NonReservedKeywordsContext *key = nullptr;
    NonReservedKeywordsContext *nonReservedKeywords();
    antlr4::tree::TerminalNode *AT_SIGN();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  VariableIdentifierContext : public VarRefExprContext {
  public:
    VariableIdentifierContext(VarRefExprContext *ctx);

    antlr4::Token *qualifier = nullptr;
    antlr4::Token *ident = nullptr;
    antlr4::tree::TerminalNode *IDENTIFIER();
    antlr4::tree::TerminalNode *IDENTIFIER_QUOTED();
    antlr4::tree::TerminalNode *AT_SIGN();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  VarRefExprContext* varRefExpr();

  class  NonReservedKeywordsContext : public antlr4::ParserRuleContext {
  public:
    NonReservedKeywordsContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *EXCLUDED();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  NonReservedKeywordsContext* nonReservedKeywords();

  class  CollectionContext : public antlr4::ParserRuleContext {
  public:
    CollectionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    ArrayContext *array();
    BagContext *bag();


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  CollectionContext* collection();

  class  ArrayContext : public antlr4::ParserRuleContext {
  public:
    ArrayContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *BRACKET_LEFT();
    antlr4::tree::TerminalNode *BRACKET_RIGHT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  ArrayContext* array();

  class  BagContext : public antlr4::ParserRuleContext {
  public:
    BagContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *ANGLE_DOUBLE_LEFT();
    antlr4::tree::TerminalNode *ANGLE_DOUBLE_RIGHT();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  BagContext* bag();

  class  TupleContext : public antlr4::ParserRuleContext {
  public:
    TupleContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *BRACE_LEFT();
    antlr4::tree::TerminalNode *BRACE_RIGHT();
    std::vector<PairContext *> pair();
    PairContext* pair(size_t i);
    std::vector<antlr4::tree::TerminalNode *> COMMA();
    antlr4::tree::TerminalNode* COMMA(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  TupleContext* tuple();

  class  PairContext : public antlr4::ParserRuleContext {
  public:
    PartiQLParser::ExprContext *lhs = nullptr;
    PartiQLParser::ExprContext *rhs = nullptr;
    PairContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *COLON();
    std::vector<ExprContext *> expr();
    ExprContext* expr(size_t i);


    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
   
  };

  PairContext* pair();

  class  LiteralContext : public antlr4::ParserRuleContext {
  public:
    LiteralContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    LiteralContext() = default;
    void copyFrom(LiteralContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  LiteralMissingContext : public LiteralContext {
  public:
    LiteralMissingContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *MISSING();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralTimestampContext : public LiteralContext {
  public:
    LiteralTimestampContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *TIMESTAMP();
    antlr4::tree::TerminalNode *LITERAL_STRING();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *WITH();
    antlr4::tree::TerminalNode *TIME();
    antlr4::tree::TerminalNode *ZONE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralIntegerContext : public LiteralContext {
  public:
    LiteralIntegerContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *LITERAL_INTEGER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralDateContext : public LiteralContext {
  public:
    LiteralDateContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *DATE();
    antlr4::tree::TerminalNode *LITERAL_STRING();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralFalseContext : public LiteralContext {
  public:
    LiteralFalseContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *FALSE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralStringContext : public LiteralContext {
  public:
    LiteralStringContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *LITERAL_STRING();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralDecimalContext : public LiteralContext {
  public:
    LiteralDecimalContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *LITERAL_DECIMAL();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralNullContext : public LiteralContext {
  public:
    LiteralNullContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *NULL_();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralIonContext : public LiteralContext {
  public:
    LiteralIonContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *ION_CLOSURE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralTrueContext : public LiteralContext {
  public:
    LiteralTrueContext(LiteralContext *ctx);

    antlr4::tree::TerminalNode *TRUE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  LiteralTimeContext : public LiteralContext {
  public:
    LiteralTimeContext(LiteralContext *ctx);

    std::vector<antlr4::tree::TerminalNode *> TIME();
    antlr4::tree::TerminalNode* TIME(size_t i);
    antlr4::tree::TerminalNode *LITERAL_STRING();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *WITH();
    antlr4::tree::TerminalNode *ZONE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  LiteralContext* literal();

  class  TypeContext : public antlr4::ParserRuleContext {
  public:
    TypeContext(antlr4::ParserRuleContext *parent, size_t invokingState);
   
    TypeContext() = default;
    void copyFrom(TypeContext *context);
    using antlr4::ParserRuleContext::copyFrom;

    virtual size_t getRuleIndex() const override;

   
  };

  class  TypeArgSingleContext : public TypeContext {
  public:
    TypeArgSingleContext(TypeContext *ctx);

    antlr4::Token *datatype = nullptr;
    antlr4::Token *arg0 = nullptr;
    antlr4::tree::TerminalNode *CHARACTER();
    antlr4::tree::TerminalNode *CHAR();
    antlr4::tree::TerminalNode *FLOAT();
    antlr4::tree::TerminalNode *VARCHAR();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TypeAtomicContext : public TypeContext {
  public:
    TypeAtomicContext(TypeContext *ctx);

    antlr4::Token *datatype = nullptr;
    antlr4::tree::TerminalNode *NULL_();
    antlr4::tree::TerminalNode *BOOL();
    antlr4::tree::TerminalNode *BOOLEAN();
    antlr4::tree::TerminalNode *SMALLINT();
    antlr4::tree::TerminalNode *INTEGER2();
    antlr4::tree::TerminalNode *INT2();
    antlr4::tree::TerminalNode *INTEGER();
    antlr4::tree::TerminalNode *INT();
    antlr4::tree::TerminalNode *INTEGER4();
    antlr4::tree::TerminalNode *INT4();
    antlr4::tree::TerminalNode *INTEGER8();
    antlr4::tree::TerminalNode *INT8();
    antlr4::tree::TerminalNode *BIGINT();
    antlr4::tree::TerminalNode *REAL();
    antlr4::tree::TerminalNode *CHAR();
    antlr4::tree::TerminalNode *CHARACTER();
    antlr4::tree::TerminalNode *MISSING();
    antlr4::tree::TerminalNode *STRING();
    antlr4::tree::TerminalNode *SYMBOL();
    antlr4::tree::TerminalNode *BLOB();
    antlr4::tree::TerminalNode *CLOB();
    antlr4::tree::TerminalNode *DATE();
    antlr4::tree::TerminalNode *STRUCT();
    antlr4::tree::TerminalNode *TUPLE();
    antlr4::tree::TerminalNode *LIST();
    antlr4::tree::TerminalNode *SEXP();
    antlr4::tree::TerminalNode *BAG();
    antlr4::tree::TerminalNode *ANY();
    antlr4::tree::TerminalNode *PRECISION();
    antlr4::tree::TerminalNode *DOUBLE();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TypeArgDoubleContext : public TypeContext {
  public:
    TypeArgDoubleContext(TypeContext *ctx);

    antlr4::Token *datatype = nullptr;
    antlr4::Token *arg0 = nullptr;
    antlr4::Token *arg1 = nullptr;
    antlr4::tree::TerminalNode *DECIMAL();
    antlr4::tree::TerminalNode *DEC();
    antlr4::tree::TerminalNode *NUMERIC();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    std::vector<antlr4::tree::TerminalNode *> LITERAL_INTEGER();
    antlr4::tree::TerminalNode* LITERAL_INTEGER(size_t i);
    antlr4::tree::TerminalNode *COMMA();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TypeTimeZoneContext : public TypeContext {
  public:
    TypeTimeZoneContext(TypeContext *ctx);

    antlr4::Token *datatype = nullptr;
    antlr4::Token *precision = nullptr;
    std::vector<antlr4::tree::TerminalNode *> TIME();
    antlr4::tree::TerminalNode* TIME(size_t i);
    antlr4::tree::TerminalNode *TIMESTAMP();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *WITH();
    antlr4::tree::TerminalNode *ZONE();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TypeCustomContext : public TypeContext {
  public:
    TypeCustomContext(TypeContext *ctx);

    SymbolPrimitiveContext *symbolPrimitive();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  class  TypeVarCharContext : public TypeContext {
  public:
    TypeVarCharContext(TypeContext *ctx);

    antlr4::Token *arg0 = nullptr;
    antlr4::tree::TerminalNode *CHARACTER();
    antlr4::tree::TerminalNode *VARYING();
    antlr4::tree::TerminalNode *PAREN_LEFT();
    antlr4::tree::TerminalNode *PAREN_RIGHT();
    antlr4::tree::TerminalNode *LITERAL_INTEGER();

    virtual std::any accept(antlr4::tree::ParseTreeVisitor *visitor) override;
  };

  TypeContext* type();


  bool sempred(antlr4::RuleContext *_localctx, size_t ruleIndex, size_t predicateIndex) override;

  bool labelSpecSempred(LabelSpecContext *_localctx, size_t predicateIndex);
  bool labelTermSempred(LabelTermContext *_localctx, size_t predicateIndex);
  bool tableReferenceSempred(TableReferenceContext *_localctx, size_t predicateIndex);
  bool exprBagOpSempred(ExprBagOpContext *_localctx, size_t predicateIndex);
  bool exprOrSempred(ExprOrContext *_localctx, size_t predicateIndex);
  bool exprAndSempred(ExprAndContext *_localctx, size_t predicateIndex);
  bool exprPredicateSempred(ExprPredicateContext *_localctx, size_t predicateIndex);
  bool mathOp00Sempred(MathOp00Context *_localctx, size_t predicateIndex);
  bool mathOp01Sempred(MathOp01Context *_localctx, size_t predicateIndex);
  bool mathOp02Sempred(MathOp02Context *_localctx, size_t predicateIndex);
  bool exprPrimarySempred(ExprPrimaryContext *_localctx, size_t predicateIndex);

  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

}  // namespace antlrcpp_dynamodb
