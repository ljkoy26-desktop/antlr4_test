
// Generated from PartiQLParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "PartiQLParser.h"


namespace antlrcpp_dynamodb {

/**
 * This class defines an abstract visitor for a parse tree
 * produced by PartiQLParser.
 */
class  PartiQLParserVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by PartiQLParser.
   */
    virtual std::any visitRoot(PartiQLParser::RootContext *context) = 0;

    virtual std::any visitScript(PartiQLParser::ScriptContext *context) = 0;

    virtual std::any visitScriptStatement(PartiQLParser::ScriptStatementContext *context) = 0;

    virtual std::any visitQueryDql(PartiQLParser::QueryDqlContext *context) = 0;

    virtual std::any visitQueryDml(PartiQLParser::QueryDmlContext *context) = 0;

    virtual std::any visitQueryDdl(PartiQLParser::QueryDdlContext *context) = 0;

    virtual std::any visitQueryExec(PartiQLParser::QueryExecContext *context) = 0;

    virtual std::any visitExplainOption(PartiQLParser::ExplainOptionContext *context) = 0;

    virtual std::any visitAsIdent(PartiQLParser::AsIdentContext *context) = 0;

    virtual std::any visitAtIdent(PartiQLParser::AtIdentContext *context) = 0;

    virtual std::any visitByIdent(PartiQLParser::ByIdentContext *context) = 0;

    virtual std::any visitSymbolPrimitive(PartiQLParser::SymbolPrimitiveContext *context) = 0;

    virtual std::any visitDql(PartiQLParser::DqlContext *context) = 0;

    virtual std::any visitExecCommand(PartiQLParser::ExecCommandContext *context) = 0;

    virtual std::any visitQualifiedName(PartiQLParser::QualifiedNameContext *context) = 0;

    virtual std::any visitTableName(PartiQLParser::TableNameContext *context) = 0;

    virtual std::any visitTableConstraintName(PartiQLParser::TableConstraintNameContext *context) = 0;

    virtual std::any visitColumnName(PartiQLParser::ColumnNameContext *context) = 0;

    virtual std::any visitColumnConstraintName(PartiQLParser::ColumnConstraintNameContext *context) = 0;

    virtual std::any visitDdl(PartiQLParser::DdlContext *context) = 0;

    virtual std::any visitCreateTable(PartiQLParser::CreateTableContext *context) = 0;

    virtual std::any visitCreateIndex(PartiQLParser::CreateIndexContext *context) = 0;

    virtual std::any visitDropTable(PartiQLParser::DropTableContext *context) = 0;

    virtual std::any visitDropIndex(PartiQLParser::DropIndexContext *context) = 0;

    virtual std::any visitTableDef(PartiQLParser::TableDefContext *context) = 0;

    virtual std::any visitColumnDeclaration(PartiQLParser::ColumnDeclarationContext *context) = 0;

    virtual std::any visitColumnConstraint(PartiQLParser::ColumnConstraintContext *context) = 0;

    virtual std::any visitColConstrNotNull(PartiQLParser::ColConstrNotNullContext *context) = 0;

    virtual std::any visitColConstrNull(PartiQLParser::ColConstrNullContext *context) = 0;

    virtual std::any visitDmlBaseWrapper(PartiQLParser::DmlBaseWrapperContext *context) = 0;

    virtual std::any visitDmlDelete(PartiQLParser::DmlDeleteContext *context) = 0;

    virtual std::any visitDmlInsertReturning(PartiQLParser::DmlInsertReturningContext *context) = 0;

    virtual std::any visitDmlBase(PartiQLParser::DmlBaseContext *context) = 0;

    virtual std::any visitDmlBaseCommand(PartiQLParser::DmlBaseCommandContext *context) = 0;

    virtual std::any visitPathSimple(PartiQLParser::PathSimpleContext *context) = 0;

    virtual std::any visitPathSimpleLiteral(PartiQLParser::PathSimpleLiteralContext *context) = 0;

    virtual std::any visitPathSimpleSymbol(PartiQLParser::PathSimpleSymbolContext *context) = 0;

    virtual std::any visitPathSimpleDotSymbol(PartiQLParser::PathSimpleDotSymbolContext *context) = 0;

    virtual std::any visitReplaceCommand(PartiQLParser::ReplaceCommandContext *context) = 0;

    virtual std::any visitUpsertCommand(PartiQLParser::UpsertCommandContext *context) = 0;

    virtual std::any visitRemoveCommand(PartiQLParser::RemoveCommandContext *context) = 0;

    virtual std::any visitInsertCommandReturning(PartiQLParser::InsertCommandReturningContext *context) = 0;

    virtual std::any visitInsertStatement(PartiQLParser::InsertStatementContext *context) = 0;

    virtual std::any visitOnConflict(PartiQLParser::OnConflictContext *context) = 0;

    virtual std::any visitInsertStatementLegacy(PartiQLParser::InsertStatementLegacyContext *context) = 0;

    virtual std::any visitOnConflictLegacy(PartiQLParser::OnConflictLegacyContext *context) = 0;

    virtual std::any visitConflictTarget(PartiQLParser::ConflictTargetContext *context) = 0;

    virtual std::any visitConstraintName(PartiQLParser::ConstraintNameContext *context) = 0;

    virtual std::any visitConflictAction(PartiQLParser::ConflictActionContext *context) = 0;

    virtual std::any visitDoReplace(PartiQLParser::DoReplaceContext *context) = 0;

    virtual std::any visitDoUpdate(PartiQLParser::DoUpdateContext *context) = 0;

    virtual std::any visitUpdateClause(PartiQLParser::UpdateClauseContext *context) = 0;

    virtual std::any visitSetCommand(PartiQLParser::SetCommandContext *context) = 0;

    virtual std::any visitSetAssignment(PartiQLParser::SetAssignmentContext *context) = 0;

    virtual std::any visitDeleteCommand(PartiQLParser::DeleteCommandContext *context) = 0;

    virtual std::any visitReturningClause(PartiQLParser::ReturningClauseContext *context) = 0;

    virtual std::any visitReturningColumn(PartiQLParser::ReturningColumnContext *context) = 0;

    virtual std::any visitFromClauseSimpleExplicit(PartiQLParser::FromClauseSimpleExplicitContext *context) = 0;

    virtual std::any visitFromClauseSimpleImplicit(PartiQLParser::FromClauseSimpleImplicitContext *context) = 0;

    virtual std::any visitWhereClause(PartiQLParser::WhereClauseContext *context) = 0;

    virtual std::any visitSelectAll(PartiQLParser::SelectAllContext *context) = 0;

    virtual std::any visitSelectItems(PartiQLParser::SelectItemsContext *context) = 0;

    virtual std::any visitSelectValue(PartiQLParser::SelectValueContext *context) = 0;

    virtual std::any visitSelectPivot(PartiQLParser::SelectPivotContext *context) = 0;

    virtual std::any visitProjectionItems(PartiQLParser::ProjectionItemsContext *context) = 0;

    virtual std::any visitProjectionItem(PartiQLParser::ProjectionItemContext *context) = 0;

    virtual std::any visitSetQuantifierStrategy(PartiQLParser::SetQuantifierStrategyContext *context) = 0;

    virtual std::any visitLetClause(PartiQLParser::LetClauseContext *context) = 0;

    virtual std::any visitLetBinding(PartiQLParser::LetBindingContext *context) = 0;

    virtual std::any visitOrderByClause(PartiQLParser::OrderByClauseContext *context) = 0;

    virtual std::any visitOrderSortSpec(PartiQLParser::OrderSortSpecContext *context) = 0;

    virtual std::any visitGroupClause(PartiQLParser::GroupClauseContext *context) = 0;

    virtual std::any visitGroupAlias(PartiQLParser::GroupAliasContext *context) = 0;

    virtual std::any visitGroupKey(PartiQLParser::GroupKeyContext *context) = 0;

    virtual std::any visitOver(PartiQLParser::OverContext *context) = 0;

    virtual std::any visitWindowPartitionList(PartiQLParser::WindowPartitionListContext *context) = 0;

    virtual std::any visitWindowSortSpecList(PartiQLParser::WindowSortSpecListContext *context) = 0;

    virtual std::any visitHavingClause(PartiQLParser::HavingClauseContext *context) = 0;

    virtual std::any visitExcludeClause(PartiQLParser::ExcludeClauseContext *context) = 0;

    virtual std::any visitExcludeExpr(PartiQLParser::ExcludeExprContext *context) = 0;

    virtual std::any visitExcludeExprTupleAttr(PartiQLParser::ExcludeExprTupleAttrContext *context) = 0;

    virtual std::any visitExcludeExprCollectionAttr(PartiQLParser::ExcludeExprCollectionAttrContext *context) = 0;

    virtual std::any visitExcludeExprCollectionIndex(PartiQLParser::ExcludeExprCollectionIndexContext *context) = 0;

    virtual std::any visitExcludeExprCollectionWildcard(PartiQLParser::ExcludeExprCollectionWildcardContext *context) = 0;

    virtual std::any visitExcludeExprTupleWildcard(PartiQLParser::ExcludeExprTupleWildcardContext *context) = 0;

    virtual std::any visitFromClause(PartiQLParser::FromClauseContext *context) = 0;

    virtual std::any visitWhereClauseSelect(PartiQLParser::WhereClauseSelectContext *context) = 0;

    virtual std::any visitOffsetByClause(PartiQLParser::OffsetByClauseContext *context) = 0;

    virtual std::any visitLimitClause(PartiQLParser::LimitClauseContext *context) = 0;

    virtual std::any visitGpmlPattern(PartiQLParser::GpmlPatternContext *context) = 0;

    virtual std::any visitGpmlPatternList(PartiQLParser::GpmlPatternListContext *context) = 0;

    virtual std::any visitMatchPattern(PartiQLParser::MatchPatternContext *context) = 0;

    virtual std::any visitGraphPart(PartiQLParser::GraphPartContext *context) = 0;

    virtual std::any visitSelectorBasic(PartiQLParser::SelectorBasicContext *context) = 0;

    virtual std::any visitSelectorAny(PartiQLParser::SelectorAnyContext *context) = 0;

    virtual std::any visitSelectorShortest(PartiQLParser::SelectorShortestContext *context) = 0;

    virtual std::any visitPatternPathVariable(PartiQLParser::PatternPathVariableContext *context) = 0;

    virtual std::any visitPatternRestrictor(PartiQLParser::PatternRestrictorContext *context) = 0;

    virtual std::any visitNode(PartiQLParser::NodeContext *context) = 0;

    virtual std::any visitEdgeWithSpec(PartiQLParser::EdgeWithSpecContext *context) = 0;

    virtual std::any visitEdgeAbbreviated(PartiQLParser::EdgeAbbreviatedContext *context) = 0;

    virtual std::any visitPattern(PartiQLParser::PatternContext *context) = 0;

    virtual std::any visitPatternQuantifier(PartiQLParser::PatternQuantifierContext *context) = 0;

    virtual std::any visitEdgeSpecRight(PartiQLParser::EdgeSpecRightContext *context) = 0;

    virtual std::any visitEdgeSpecUndirected(PartiQLParser::EdgeSpecUndirectedContext *context) = 0;

    virtual std::any visitEdgeSpecLeft(PartiQLParser::EdgeSpecLeftContext *context) = 0;

    virtual std::any visitEdgeSpecUndirectedRight(PartiQLParser::EdgeSpecUndirectedRightContext *context) = 0;

    virtual std::any visitEdgeSpecUndirectedLeft(PartiQLParser::EdgeSpecUndirectedLeftContext *context) = 0;

    virtual std::any visitEdgeSpecBidirectional(PartiQLParser::EdgeSpecBidirectionalContext *context) = 0;

    virtual std::any visitEdgeSpecUndirectedBidirectional(PartiQLParser::EdgeSpecUndirectedBidirectionalContext *context) = 0;

    virtual std::any visitEdgeSpec(PartiQLParser::EdgeSpecContext *context) = 0;

    virtual std::any visitLabelSpecTerm(PartiQLParser::LabelSpecTermContext *context) = 0;

    virtual std::any visitLabelSpecOr(PartiQLParser::LabelSpecOrContext *context) = 0;

    virtual std::any visitLabelTermFactor(PartiQLParser::LabelTermFactorContext *context) = 0;

    virtual std::any visitLabelTermAnd(PartiQLParser::LabelTermAndContext *context) = 0;

    virtual std::any visitLabelFactorNot(PartiQLParser::LabelFactorNotContext *context) = 0;

    virtual std::any visitLabelFactorPrimary(PartiQLParser::LabelFactorPrimaryContext *context) = 0;

    virtual std::any visitLabelPrimaryName(PartiQLParser::LabelPrimaryNameContext *context) = 0;

    virtual std::any visitLabelPrimaryWild(PartiQLParser::LabelPrimaryWildContext *context) = 0;

    virtual std::any visitLabelPrimaryParen(PartiQLParser::LabelPrimaryParenContext *context) = 0;

    virtual std::any visitEdgeAbbrev(PartiQLParser::EdgeAbbrevContext *context) = 0;

    virtual std::any visitTableWrapped(PartiQLParser::TableWrappedContext *context) = 0;

    virtual std::any visitTableCrossJoin(PartiQLParser::TableCrossJoinContext *context) = 0;

    virtual std::any visitTableQualifiedJoin(PartiQLParser::TableQualifiedJoinContext *context) = 0;

    virtual std::any visitTableRefBase(PartiQLParser::TableRefBaseContext *context) = 0;

    virtual std::any visitTableNonJoin(PartiQLParser::TableNonJoinContext *context) = 0;

    virtual std::any visitTableBaseRefSymbol(PartiQLParser::TableBaseRefSymbolContext *context) = 0;

    virtual std::any visitTableBaseRefClauses(PartiQLParser::TableBaseRefClausesContext *context) = 0;

    virtual std::any visitTableBaseRefMatch(PartiQLParser::TableBaseRefMatchContext *context) = 0;

    virtual std::any visitTableUnpivot(PartiQLParser::TableUnpivotContext *context) = 0;

    virtual std::any visitJoinRhsBase(PartiQLParser::JoinRhsBaseContext *context) = 0;

    virtual std::any visitJoinRhsTableJoined(PartiQLParser::JoinRhsTableJoinedContext *context) = 0;

    virtual std::any visitJoinSpec(PartiQLParser::JoinSpecContext *context) = 0;

    virtual std::any visitJoinType(PartiQLParser::JoinTypeContext *context) = 0;

    virtual std::any visitExpr(PartiQLParser::ExprContext *context) = 0;

    virtual std::any visitIntersect(PartiQLParser::IntersectContext *context) = 0;

    virtual std::any visitQueryBase(PartiQLParser::QueryBaseContext *context) = 0;

    virtual std::any visitExcept(PartiQLParser::ExceptContext *context) = 0;

    virtual std::any visitUnion(PartiQLParser::UnionContext *context) = 0;

    virtual std::any visitSfwQuery(PartiQLParser::SfwQueryContext *context) = 0;

    virtual std::any visitSfwBase(PartiQLParser::SfwBaseContext *context) = 0;

    virtual std::any visitOr(PartiQLParser::OrContext *context) = 0;

    virtual std::any visitExprOrBase(PartiQLParser::ExprOrBaseContext *context) = 0;

    virtual std::any visitExprAndBase(PartiQLParser::ExprAndBaseContext *context) = 0;

    virtual std::any visitAnd(PartiQLParser::AndContext *context) = 0;

    virtual std::any visitNot(PartiQLParser::NotContext *context) = 0;

    virtual std::any visitExprNotBase(PartiQLParser::ExprNotBaseContext *context) = 0;

    virtual std::any visitPredicateIn(PartiQLParser::PredicateInContext *context) = 0;

    virtual std::any visitPredicateBetween(PartiQLParser::PredicateBetweenContext *context) = 0;

    virtual std::any visitPredicateBase(PartiQLParser::PredicateBaseContext *context) = 0;

    virtual std::any visitPredicateComparison(PartiQLParser::PredicateComparisonContext *context) = 0;

    virtual std::any visitPredicateIs(PartiQLParser::PredicateIsContext *context) = 0;

    virtual std::any visitPredicateLike(PartiQLParser::PredicateLikeContext *context) = 0;

    virtual std::any visitMathOp00(PartiQLParser::MathOp00Context *context) = 0;

    virtual std::any visitMathOp01(PartiQLParser::MathOp01Context *context) = 0;

    virtual std::any visitMathOp02(PartiQLParser::MathOp02Context *context) = 0;

    virtual std::any visitValueExpr(PartiQLParser::ValueExprContext *context) = 0;

    virtual std::any visitExprPrimaryPath(PartiQLParser::ExprPrimaryPathContext *context) = 0;

    virtual std::any visitExprPrimaryBase(PartiQLParser::ExprPrimaryBaseContext *context) = 0;

    virtual std::any visitExprTermWrappedQuery(PartiQLParser::ExprTermWrappedQueryContext *context) = 0;

    virtual std::any visitExprTermCurrentUser(PartiQLParser::ExprTermCurrentUserContext *context) = 0;

    virtual std::any visitExprTermCurrentDate(PartiQLParser::ExprTermCurrentDateContext *context) = 0;

    virtual std::any visitExprTermBase(PartiQLParser::ExprTermBaseContext *context) = 0;

    virtual std::any visitNullIf(PartiQLParser::NullIfContext *context) = 0;

    virtual std::any visitCoalesce(PartiQLParser::CoalesceContext *context) = 0;

    virtual std::any visitCaseExpr(PartiQLParser::CaseExprContext *context) = 0;

    virtual std::any visitValues(PartiQLParser::ValuesContext *context) = 0;

    virtual std::any visitValueRow(PartiQLParser::ValueRowContext *context) = 0;

    virtual std::any visitValueList(PartiQLParser::ValueListContext *context) = 0;

    virtual std::any visitSequenceConstructor(PartiQLParser::SequenceConstructorContext *context) = 0;

    virtual std::any visitSubstring(PartiQLParser::SubstringContext *context) = 0;

    virtual std::any visitPosition(PartiQLParser::PositionContext *context) = 0;

    virtual std::any visitOverlay(PartiQLParser::OverlayContext *context) = 0;

    virtual std::any visitCountAll(PartiQLParser::CountAllContext *context) = 0;

    virtual std::any visitAggregateBase(PartiQLParser::AggregateBaseContext *context) = 0;

    virtual std::any visitLagLeadFunction(PartiQLParser::LagLeadFunctionContext *context) = 0;

    virtual std::any visitCast(PartiQLParser::CastContext *context) = 0;

    virtual std::any visitCanLosslessCast(PartiQLParser::CanLosslessCastContext *context) = 0;

    virtual std::any visitCanCast(PartiQLParser::CanCastContext *context) = 0;

    virtual std::any visitExtract(PartiQLParser::ExtractContext *context) = 0;

    virtual std::any visitTrimFunction(PartiQLParser::TrimFunctionContext *context) = 0;

    virtual std::any visitDateFunction(PartiQLParser::DateFunctionContext *context) = 0;

    virtual std::any visitFunctionCall(PartiQLParser::FunctionCallContext *context) = 0;

    virtual std::any visitFunctionNameReserved(PartiQLParser::FunctionNameReservedContext *context) = 0;

    virtual std::any visitFunctionNameSymbol(PartiQLParser::FunctionNameSymbolContext *context) = 0;

    virtual std::any visitPathStepIndexExpr(PartiQLParser::PathStepIndexExprContext *context) = 0;

    virtual std::any visitPathStepIndexAll(PartiQLParser::PathStepIndexAllContext *context) = 0;

    virtual std::any visitPathStepDotExpr(PartiQLParser::PathStepDotExprContext *context) = 0;

    virtual std::any visitPathStepDotAll(PartiQLParser::PathStepDotAllContext *context) = 0;

    virtual std::any visitExprGraphMatchMany(PartiQLParser::ExprGraphMatchManyContext *context) = 0;

    virtual std::any visitExprGraphMatchOne(PartiQLParser::ExprGraphMatchOneContext *context) = 0;

    virtual std::any visitParameter(PartiQLParser::ParameterContext *context) = 0;

    virtual std::any visitVariableIdentifier(PartiQLParser::VariableIdentifierContext *context) = 0;

    virtual std::any visitVariableKeyword(PartiQLParser::VariableKeywordContext *context) = 0;

    virtual std::any visitNonReservedKeywords(PartiQLParser::NonReservedKeywordsContext *context) = 0;

    virtual std::any visitCollection(PartiQLParser::CollectionContext *context) = 0;

    virtual std::any visitArray(PartiQLParser::ArrayContext *context) = 0;

    virtual std::any visitBag(PartiQLParser::BagContext *context) = 0;

    virtual std::any visitTuple(PartiQLParser::TupleContext *context) = 0;

    virtual std::any visitPair(PartiQLParser::PairContext *context) = 0;

    virtual std::any visitLiteralNull(PartiQLParser::LiteralNullContext *context) = 0;

    virtual std::any visitLiteralMissing(PartiQLParser::LiteralMissingContext *context) = 0;

    virtual std::any visitLiteralTrue(PartiQLParser::LiteralTrueContext *context) = 0;

    virtual std::any visitLiteralFalse(PartiQLParser::LiteralFalseContext *context) = 0;

    virtual std::any visitLiteralString(PartiQLParser::LiteralStringContext *context) = 0;

    virtual std::any visitLiteralInteger(PartiQLParser::LiteralIntegerContext *context) = 0;

    virtual std::any visitLiteralDecimal(PartiQLParser::LiteralDecimalContext *context) = 0;

    virtual std::any visitLiteralIon(PartiQLParser::LiteralIonContext *context) = 0;

    virtual std::any visitLiteralDate(PartiQLParser::LiteralDateContext *context) = 0;

    virtual std::any visitLiteralTime(PartiQLParser::LiteralTimeContext *context) = 0;

    virtual std::any visitLiteralTimestamp(PartiQLParser::LiteralTimestampContext *context) = 0;

    virtual std::any visitTypeAtomic(PartiQLParser::TypeAtomicContext *context) = 0;

    virtual std::any visitTypeArgSingle(PartiQLParser::TypeArgSingleContext *context) = 0;

    virtual std::any visitTypeVarChar(PartiQLParser::TypeVarCharContext *context) = 0;

    virtual std::any visitTypeArgDouble(PartiQLParser::TypeArgDoubleContext *context) = 0;

    virtual std::any visitTypeTimeZone(PartiQLParser::TypeTimeZoneContext *context) = 0;

    virtual std::any visitTypeCustom(PartiQLParser::TypeCustomContext *context) = 0;


};

}  // namespace antlrcpp_dynamodb
