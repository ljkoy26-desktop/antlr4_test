
// Generated from PartiQLParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "PartiQLParserVisitor.h"


namespace antlrcpp_dynamodb {

/**
 * This class provides an empty implementation of PartiQLParserVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  PartiQLParserBaseVisitor : public PartiQLParserVisitor {
public:

  virtual std::any visitRoot(PartiQLParser::RootContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitScript(PartiQLParser::ScriptContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitScriptStatement(PartiQLParser::ScriptStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQueryDql(PartiQLParser::QueryDqlContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQueryDml(PartiQLParser::QueryDmlContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQueryDdl(PartiQLParser::QueryDdlContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQueryExec(PartiQLParser::QueryExecContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExplainOption(PartiQLParser::ExplainOptionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAsIdent(PartiQLParser::AsIdentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAtIdent(PartiQLParser::AtIdentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitByIdent(PartiQLParser::ByIdentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSymbolPrimitive(PartiQLParser::SymbolPrimitiveContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDql(PartiQLParser::DqlContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExecCommand(PartiQLParser::ExecCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQualifiedName(PartiQLParser::QualifiedNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableName(PartiQLParser::TableNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableConstraintName(PartiQLParser::TableConstraintNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitColumnName(PartiQLParser::ColumnNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitColumnConstraintName(PartiQLParser::ColumnConstraintNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDdl(PartiQLParser::DdlContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCreateTable(PartiQLParser::CreateTableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCreateIndex(PartiQLParser::CreateIndexContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDropTable(PartiQLParser::DropTableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDropIndex(PartiQLParser::DropIndexContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableDef(PartiQLParser::TableDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitColumnDeclaration(PartiQLParser::ColumnDeclarationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitColumnConstraint(PartiQLParser::ColumnConstraintContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitColConstrNotNull(PartiQLParser::ColConstrNotNullContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitColConstrNull(PartiQLParser::ColConstrNullContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDmlBaseWrapper(PartiQLParser::DmlBaseWrapperContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDmlDelete(PartiQLParser::DmlDeleteContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDmlInsertReturning(PartiQLParser::DmlInsertReturningContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDmlBase(PartiQLParser::DmlBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDmlBaseCommand(PartiQLParser::DmlBaseCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathSimple(PartiQLParser::PathSimpleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathSimpleLiteral(PartiQLParser::PathSimpleLiteralContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathSimpleSymbol(PartiQLParser::PathSimpleSymbolContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathSimpleDotSymbol(PartiQLParser::PathSimpleDotSymbolContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReplaceCommand(PartiQLParser::ReplaceCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUpsertCommand(PartiQLParser::UpsertCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRemoveCommand(PartiQLParser::RemoveCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInsertCommandReturning(PartiQLParser::InsertCommandReturningContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInsertStatement(PartiQLParser::InsertStatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOnConflict(PartiQLParser::OnConflictContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInsertStatementLegacy(PartiQLParser::InsertStatementLegacyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOnConflictLegacy(PartiQLParser::OnConflictLegacyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConflictTarget(PartiQLParser::ConflictTargetContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConstraintName(PartiQLParser::ConstraintNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitConflictAction(PartiQLParser::ConflictActionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDoReplace(PartiQLParser::DoReplaceContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDoUpdate(PartiQLParser::DoUpdateContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUpdateClause(PartiQLParser::UpdateClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSetCommand(PartiQLParser::SetCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSetAssignment(PartiQLParser::SetAssignmentContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDeleteCommand(PartiQLParser::DeleteCommandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReturningClause(PartiQLParser::ReturningClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReturningColumn(PartiQLParser::ReturningColumnContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFromClauseSimpleExplicit(PartiQLParser::FromClauseSimpleExplicitContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFromClauseSimpleImplicit(PartiQLParser::FromClauseSimpleImplicitContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhereClause(PartiQLParser::WhereClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectAll(PartiQLParser::SelectAllContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectItems(PartiQLParser::SelectItemsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectValue(PartiQLParser::SelectValueContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectPivot(PartiQLParser::SelectPivotContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProjectionItems(PartiQLParser::ProjectionItemsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitProjectionItem(PartiQLParser::ProjectionItemContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSetQuantifierStrategy(PartiQLParser::SetQuantifierStrategyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLetClause(PartiQLParser::LetClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLetBinding(PartiQLParser::LetBindingContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOrderByClause(PartiQLParser::OrderByClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOrderSortSpec(PartiQLParser::OrderSortSpecContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGroupClause(PartiQLParser::GroupClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGroupAlias(PartiQLParser::GroupAliasContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGroupKey(PartiQLParser::GroupKeyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOver(PartiQLParser::OverContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWindowPartitionList(PartiQLParser::WindowPartitionListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWindowSortSpecList(PartiQLParser::WindowSortSpecListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitHavingClause(PartiQLParser::HavingClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeClause(PartiQLParser::ExcludeClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeExpr(PartiQLParser::ExcludeExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeExprTupleAttr(PartiQLParser::ExcludeExprTupleAttrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeExprCollectionAttr(PartiQLParser::ExcludeExprCollectionAttrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeExprCollectionIndex(PartiQLParser::ExcludeExprCollectionIndexContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeExprCollectionWildcard(PartiQLParser::ExcludeExprCollectionWildcardContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcludeExprTupleWildcard(PartiQLParser::ExcludeExprTupleWildcardContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFromClause(PartiQLParser::FromClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhereClauseSelect(PartiQLParser::WhereClauseSelectContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOffsetByClause(PartiQLParser::OffsetByClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLimitClause(PartiQLParser::LimitClauseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGpmlPattern(PartiQLParser::GpmlPatternContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGpmlPatternList(PartiQLParser::GpmlPatternListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMatchPattern(PartiQLParser::MatchPatternContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitGraphPart(PartiQLParser::GraphPartContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectorBasic(PartiQLParser::SelectorBasicContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectorAny(PartiQLParser::SelectorAnyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSelectorShortest(PartiQLParser::SelectorShortestContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPatternPathVariable(PartiQLParser::PatternPathVariableContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPatternRestrictor(PartiQLParser::PatternRestrictorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNode(PartiQLParser::NodeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeWithSpec(PartiQLParser::EdgeWithSpecContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeAbbreviated(PartiQLParser::EdgeAbbreviatedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPattern(PartiQLParser::PatternContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPatternQuantifier(PartiQLParser::PatternQuantifierContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecRight(PartiQLParser::EdgeSpecRightContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecUndirected(PartiQLParser::EdgeSpecUndirectedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecLeft(PartiQLParser::EdgeSpecLeftContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecUndirectedRight(PartiQLParser::EdgeSpecUndirectedRightContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecUndirectedLeft(PartiQLParser::EdgeSpecUndirectedLeftContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecBidirectional(PartiQLParser::EdgeSpecBidirectionalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpecUndirectedBidirectional(PartiQLParser::EdgeSpecUndirectedBidirectionalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeSpec(PartiQLParser::EdgeSpecContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelSpecTerm(PartiQLParser::LabelSpecTermContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelSpecOr(PartiQLParser::LabelSpecOrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelTermFactor(PartiQLParser::LabelTermFactorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelTermAnd(PartiQLParser::LabelTermAndContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelFactorNot(PartiQLParser::LabelFactorNotContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelFactorPrimary(PartiQLParser::LabelFactorPrimaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelPrimaryName(PartiQLParser::LabelPrimaryNameContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelPrimaryWild(PartiQLParser::LabelPrimaryWildContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLabelPrimaryParen(PartiQLParser::LabelPrimaryParenContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEdgeAbbrev(PartiQLParser::EdgeAbbrevContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableWrapped(PartiQLParser::TableWrappedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableCrossJoin(PartiQLParser::TableCrossJoinContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableQualifiedJoin(PartiQLParser::TableQualifiedJoinContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableRefBase(PartiQLParser::TableRefBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableNonJoin(PartiQLParser::TableNonJoinContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableBaseRefSymbol(PartiQLParser::TableBaseRefSymbolContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableBaseRefClauses(PartiQLParser::TableBaseRefClausesContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableBaseRefMatch(PartiQLParser::TableBaseRefMatchContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTableUnpivot(PartiQLParser::TableUnpivotContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitJoinRhsBase(PartiQLParser::JoinRhsBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitJoinRhsTableJoined(PartiQLParser::JoinRhsTableJoinedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitJoinSpec(PartiQLParser::JoinSpecContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitJoinType(PartiQLParser::JoinTypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpr(PartiQLParser::ExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIntersect(PartiQLParser::IntersectContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitQueryBase(PartiQLParser::QueryBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExcept(PartiQLParser::ExceptContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnion(PartiQLParser::UnionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSfwQuery(PartiQLParser::SfwQueryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSfwBase(PartiQLParser::SfwBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOr(PartiQLParser::OrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprOrBase(PartiQLParser::ExprOrBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprAndBase(PartiQLParser::ExprAndBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAnd(PartiQLParser::AndContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNot(PartiQLParser::NotContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprNotBase(PartiQLParser::ExprNotBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPredicateIn(PartiQLParser::PredicateInContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPredicateBetween(PartiQLParser::PredicateBetweenContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPredicateBase(PartiQLParser::PredicateBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPredicateComparison(PartiQLParser::PredicateComparisonContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPredicateIs(PartiQLParser::PredicateIsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPredicateLike(PartiQLParser::PredicateLikeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMathOp00(PartiQLParser::MathOp00Context *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMathOp01(PartiQLParser::MathOp01Context *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMathOp02(PartiQLParser::MathOp02Context *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitValueExpr(PartiQLParser::ValueExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprPrimaryPath(PartiQLParser::ExprPrimaryPathContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprPrimaryBase(PartiQLParser::ExprPrimaryBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprTermWrappedQuery(PartiQLParser::ExprTermWrappedQueryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprTermCurrentUser(PartiQLParser::ExprTermCurrentUserContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprTermCurrentDate(PartiQLParser::ExprTermCurrentDateContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprTermBase(PartiQLParser::ExprTermBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNullIf(PartiQLParser::NullIfContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCoalesce(PartiQLParser::CoalesceContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCaseExpr(PartiQLParser::CaseExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitValues(PartiQLParser::ValuesContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitValueRow(PartiQLParser::ValueRowContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitValueList(PartiQLParser::ValueListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSequenceConstructor(PartiQLParser::SequenceConstructorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSubstring(PartiQLParser::SubstringContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPosition(PartiQLParser::PositionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitOverlay(PartiQLParser::OverlayContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCountAll(PartiQLParser::CountAllContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAggregateBase(PartiQLParser::AggregateBaseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLagLeadFunction(PartiQLParser::LagLeadFunctionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCast(PartiQLParser::CastContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCanLosslessCast(PartiQLParser::CanLosslessCastContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCanCast(PartiQLParser::CanCastContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExtract(PartiQLParser::ExtractContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTrimFunction(PartiQLParser::TrimFunctionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDateFunction(PartiQLParser::DateFunctionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunctionCall(PartiQLParser::FunctionCallContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunctionNameReserved(PartiQLParser::FunctionNameReservedContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFunctionNameSymbol(PartiQLParser::FunctionNameSymbolContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathStepIndexExpr(PartiQLParser::PathStepIndexExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathStepIndexAll(PartiQLParser::PathStepIndexAllContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathStepDotExpr(PartiQLParser::PathStepDotExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPathStepDotAll(PartiQLParser::PathStepDotAllContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprGraphMatchMany(PartiQLParser::ExprGraphMatchManyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprGraphMatchOne(PartiQLParser::ExprGraphMatchOneContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitParameter(PartiQLParser::ParameterContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariableIdentifier(PartiQLParser::VariableIdentifierContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariableKeyword(PartiQLParser::VariableKeywordContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitNonReservedKeywords(PartiQLParser::NonReservedKeywordsContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCollection(PartiQLParser::CollectionContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArray(PartiQLParser::ArrayContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBag(PartiQLParser::BagContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTuple(PartiQLParser::TupleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPair(PartiQLParser::PairContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralNull(PartiQLParser::LiteralNullContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralMissing(PartiQLParser::LiteralMissingContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralTrue(PartiQLParser::LiteralTrueContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralFalse(PartiQLParser::LiteralFalseContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralString(PartiQLParser::LiteralStringContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralInteger(PartiQLParser::LiteralIntegerContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralDecimal(PartiQLParser::LiteralDecimalContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralIon(PartiQLParser::LiteralIonContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralDate(PartiQLParser::LiteralDateContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralTime(PartiQLParser::LiteralTimeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteralTimestamp(PartiQLParser::LiteralTimestampContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeAtomic(PartiQLParser::TypeAtomicContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeArgSingle(PartiQLParser::TypeArgSingleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeVarChar(PartiQLParser::TypeVarCharContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeArgDouble(PartiQLParser::TypeArgDoubleContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeTimeZone(PartiQLParser::TypeTimeZoneContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeCustom(PartiQLParser::TypeCustomContext *ctx) override {
    return visitChildren(ctx);
  }


};

}  // namespace antlrcpp_dynamodb
