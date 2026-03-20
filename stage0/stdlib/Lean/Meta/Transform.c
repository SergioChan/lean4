// Lean compiler output
// Module: Lean.Meta.Transform
// Imports: public import Lean.Meta.FunInfo import Init.Data.Range.Polymorphic.Iterators
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_st_ref_set(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_instMonadControlReaderT(lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadControlTOfMonadControl___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_withAppAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_bind___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_withIncRecDepth___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_object*, lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_ConstantInfo_hasValue(lean_object*, uint8_t);
lean_object* l_Lean_Core_instantiateValueLevelParams(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDecl___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_mkForallFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLetDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Meta_mkLetFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withIncRecDepth___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_patternWithRef_x3f(lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_findDecl_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_value_x3f(lean_object*, uint8_t);
lean_object* l_Lean_LocalDecl_index(lean_object*);
lean_object* l_Lean_Environment_unlockAsync(lean_object*);
uint8_t l_Lean_Expr_isHeadBetaTarget(lean_object*, uint8_t);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getValue_x3f___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_beta(lean_object*, lean_object*);
lean_object* l_Lean_Core_liftIOCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_local_ctx_num_indices(lean_object*);
lean_object* l_Lean_inaccessible_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedTransformStep_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedTransformStep_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedTransformStep_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedTransformStep_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedTransformStep_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedTransformStep_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTransformStep_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedTransformStep_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTransformStep_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTransformStep_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTransformStep;
static const lean_string_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3 = (const lean_object*)&l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.TransformStep.done"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__0 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__1 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__1_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__2 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__2_value;
static lean_once_cell_t l_Lean_instReprTransformStep_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTransformStep_repr___closed__3;
static lean_once_cell_t l_Lean_instReprTransformStep_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprTransformStep_repr___closed__4;
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.TransformStep.visit"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__5 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__5_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__5_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__6 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__7 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__7_value;
static const lean_string_object l_Lean_instReprTransformStep_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.TransformStep.continue"};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__8 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__8_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__8_value)}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__9 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__9_value;
static const lean_ctor_object l_Lean_instReprTransformStep_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprTransformStep_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprTransformStep_repr___closed__10 = (const lean_object*)&l_Lean_instReprTransformStep_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprTransformStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprTransformStep_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprTransformStep___closed__0 = (const lean_object*)&l_Lean_instReprTransformStep___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprTransformStep = (const lean_object*)&l_Lean_instReprTransformStep___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0;
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__0;
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__1;
static lean_once_cell_t l_Lean_Core_transform___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Core_transform___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Core_betaReduce___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Core_betaReduce___lam__0___closed__0 = (const lean_object*)&l_Lean_Core_betaReduce___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11_spec__12___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Core_betaReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_betaReduce___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Core_betaReduce___closed__0 = (const lean_object*)&l_Lean_Core_betaReduce___closed__0_value;
static const lean_closure_object l_Lean_Core_betaReduce___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_betaReduce___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Core_betaReduce___closed__1 = (const lean_object*)&l_Lean_Core_betaReduce___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed(lean_object**);
static const lean_array_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_zetaReduce___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_zetaReduce___lam__1___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_zetaReduce___closed__0 = (const lean_object*)&l_Lean_Meta_zetaReduce___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_eraseInaccessibleAnnotations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___closed__0 = (const lean_object*)&l_Lean_Meta_eraseInaccessibleAnnotations___closed__0_value;
static const lean_closure_object l_Lean_Meta_eraseInaccessibleAnnotations___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___closed__1 = (const lean_object*)&l_Lean_Meta_eraseInaccessibleAnnotations___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_erasePatternRefAnnotations___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_erasePatternRefAnnotations___closed__0 = (const lean_object*)&l_Lean_Meta_erasePatternRefAnnotations___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
default: 
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = l_Lean_TransformStep_ctorIdx(v_x_5_);
lean_dec_ref(v_x_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___redArg(lean_object* v_t_7_, lean_object* v_k_8_){
_start:
{
if (lean_obj_tag(v_t_7_) == 2)
{
lean_object* v_e_x3f_9_; lean_object* v___x_10_; 
v_e_x3f_9_ = lean_ctor_get(v_t_7_, 0);
lean_inc(v_e_x3f_9_);
lean_dec_ref(v_t_7_);
v___x_10_ = lean_apply_1(v_k_8_, v_e_x3f_9_);
return v___x_10_;
}
else
{
lean_object* v_e_11_; lean_object* v___x_12_; 
v_e_11_ = lean_ctor_get(v_t_7_, 0);
lean_inc_ref(v_e_11_);
lean_dec_ref(v_t_7_);
v___x_12_ = lean_apply_1(v_k_8_, v_e_11_);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_TransformStep_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_TransformStep_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim___redArg(lean_object* v_t_25_, lean_object* v_done_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_TransformStep_ctorElim___redArg(v_t_25_, v_done_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_done_elim(lean_object* v_motive_28_, lean_object* v_t_29_, lean_object* v_h_30_, lean_object* v_done_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Lean_TransformStep_ctorElim___redArg(v_t_29_, v_done_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim___redArg(lean_object* v_t_33_, lean_object* v_visit_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_TransformStep_ctorElim___redArg(v_t_33_, v_visit_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_visit_elim(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_visit_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_TransformStep_ctorElim___redArg(v_t_37_, v_visit_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim___redArg(lean_object* v_t_41_, lean_object* v_continue_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_TransformStep_ctorElim___redArg(v_t_41_, v_continue_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_TransformStep_continue_elim(lean_object* v_motive_44_, lean_object* v_t_45_, lean_object* v_h_46_, lean_object* v_continue_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lean_TransformStep_ctorElim___redArg(v_t_45_, v_continue_47_);
return v___x_48_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default___closed__2(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_52_ = lean_box(0);
v___x_53_ = ((lean_object*)(l_Lean_instInhabitedTransformStep_default___closed__1));
v___x_54_ = l_Lean_Expr_const___override(v___x_53_, v___x_52_);
return v___x_54_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default___closed__3(void){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_obj_once(&l_Lean_instInhabitedTransformStep_default___closed__2, &l_Lean_instInhabitedTransformStep_default___closed__2_once, _init_l_Lean_instInhabitedTransformStep_default___closed__2);
v___x_56_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
return v___x_56_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep_default(void){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = lean_obj_once(&l_Lean_instInhabitedTransformStep_default___closed__3, &l_Lean_instInhabitedTransformStep_default___closed__3_once, _init_l_Lean_instInhabitedTransformStep_default___closed__3);
return v___x_57_;
}
}
static lean_object* _init_l_Lean_instInhabitedTransformStep(void){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_instInhabitedTransformStep_default;
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(lean_object* v_x_65_, lean_object* v_x_66_){
_start:
{
if (lean_obj_tag(v_x_65_) == 0)
{
lean_object* v___x_67_; 
v___x_67_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__1));
return v___x_67_;
}
else
{
lean_object* v_val_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v_val_68_ = lean_ctor_get(v_x_65_, 0);
lean_inc(v_val_68_);
lean_dec_ref(v_x_65_);
v___x_69_ = ((lean_object*)(l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___closed__3));
v___x_70_ = lean_unsigned_to_nat(1024u);
v___x_71_ = l_Lean_instReprExpr_repr(v_val_68_, v___x_70_);
v___x_72_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_72_, 0, v___x_69_);
lean_ctor_set(v___x_72_, 1, v___x_71_);
v___x_73_ = l_Repr_addAppParen(v___x_72_, v_x_66_);
return v___x_73_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0___boxed(lean_object* v_x_74_, lean_object* v_x_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(v_x_74_, v_x_75_);
lean_dec(v_x_75_);
return v_res_76_;
}
}
static lean_object* _init_l_Lean_instReprTransformStep_repr___closed__3(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(2u);
v___x_84_ = lean_nat_to_int(v___x_83_);
return v___x_84_;
}
}
static lean_object* _init_l_Lean_instReprTransformStep_repr___closed__4(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_to_int(v___x_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr(lean_object* v_x_99_, lean_object* v_prec_100_){
_start:
{
switch(lean_obj_tag(v_x_99_))
{
case 0:
{
lean_object* v_e_101_; lean_object* v___y_103_; lean_object* v___x_112_; uint8_t v___x_113_; 
v_e_101_ = lean_ctor_get(v_x_99_, 0);
lean_inc_ref(v_e_101_);
lean_dec_ref(v_x_99_);
v___x_112_ = lean_unsigned_to_nat(1024u);
v___x_113_ = lean_nat_dec_le(v___x_112_, v_prec_100_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
v___x_114_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_103_ = v___x_114_;
goto v___jp_102_;
}
else
{
lean_object* v___x_115_; 
v___x_115_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_103_ = v___x_115_;
goto v___jp_102_;
}
v___jp_102_:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_104_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__2));
v___x_105_ = lean_unsigned_to_nat(1024u);
v___x_106_ = l_Lean_instReprExpr_repr(v_e_101_, v___x_105_);
v___x_107_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_104_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_108_, 0, v___y_103_);
lean_ctor_set(v___x_108_, 1, v___x_107_);
v___x_109_ = 0;
v___x_110_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_110_, 0, v___x_108_);
lean_ctor_set_uint8(v___x_110_, sizeof(void*)*1, v___x_109_);
v___x_111_ = l_Repr_addAppParen(v___x_110_, v_prec_100_);
return v___x_111_;
}
}
case 1:
{
lean_object* v_e_116_; lean_object* v___y_118_; lean_object* v___x_127_; uint8_t v___x_128_; 
v_e_116_ = lean_ctor_get(v_x_99_, 0);
lean_inc_ref(v_e_116_);
lean_dec_ref(v_x_99_);
v___x_127_ = lean_unsigned_to_nat(1024u);
v___x_128_ = lean_nat_dec_le(v___x_127_, v_prec_100_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; 
v___x_129_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_118_ = v___x_129_;
goto v___jp_117_;
}
else
{
lean_object* v___x_130_; 
v___x_130_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_118_ = v___x_130_;
goto v___jp_117_;
}
v___jp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v___x_119_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__7));
v___x_120_ = lean_unsigned_to_nat(1024u);
v___x_121_ = l_Lean_instReprExpr_repr(v_e_116_, v___x_120_);
v___x_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_119_);
lean_ctor_set(v___x_122_, 1, v___x_121_);
v___x_123_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_123_, 0, v___y_118_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
v___x_124_ = 0;
v___x_125_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_125_, 0, v___x_123_);
lean_ctor_set_uint8(v___x_125_, sizeof(void*)*1, v___x_124_);
v___x_126_ = l_Repr_addAppParen(v___x_125_, v_prec_100_);
return v___x_126_;
}
}
default: 
{
lean_object* v_e_x3f_131_; lean_object* v___y_133_; lean_object* v___x_142_; uint8_t v___x_143_; 
v_e_x3f_131_ = lean_ctor_get(v_x_99_, 0);
lean_inc(v_e_x3f_131_);
lean_dec_ref(v_x_99_);
v___x_142_ = lean_unsigned_to_nat(1024u);
v___x_143_ = lean_nat_dec_le(v___x_142_, v_prec_100_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; 
v___x_144_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__3, &l_Lean_instReprTransformStep_repr___closed__3_once, _init_l_Lean_instReprTransformStep_repr___closed__3);
v___y_133_ = v___x_144_;
goto v___jp_132_;
}
else
{
lean_object* v___x_145_; 
v___x_145_ = lean_obj_once(&l_Lean_instReprTransformStep_repr___closed__4, &l_Lean_instReprTransformStep_repr___closed__4_once, _init_l_Lean_instReprTransformStep_repr___closed__4);
v___y_133_ = v___x_145_;
goto v___jp_132_;
}
v___jp_132_:
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; uint8_t v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_134_ = ((lean_object*)(l_Lean_instReprTransformStep_repr___closed__10));
v___x_135_ = lean_unsigned_to_nat(1024u);
v___x_136_ = l_Option_repr___at___00Lean_instReprTransformStep_repr_spec__0(v_e_x3f_131_, v___x_135_);
v___x_137_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_137_, 0, v___x_134_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
v___x_138_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_138_, 0, v___y_133_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
v___x_139_ = 0;
v___x_140_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_140_, 0, v___x_138_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*1, v___x_139_);
v___x_141_ = l_Repr_addAppParen(v___x_140_, v_prec_100_);
return v___x_141_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprTransformStep_repr___boxed(lean_object* v_x_146_, lean_object* v_prec_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l_Lean_instReprTransformStep_repr(v_x_146_, v_prec_147_);
lean_dec(v_prec_147_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0(lean_object* v_toApplicative_151_, lean_object* v_a_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_toPure_154_; lean_object* v___x_155_; 
v_toPure_154_ = lean_ctor_get(v_toApplicative_151_, 1);
lean_inc(v_toPure_154_);
lean_dec_ref(v_toApplicative_151_);
v___x_155_ = lean_apply_2(v_toPure_154_, lean_box(0), v_a_152_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1(lean_object* v___x_156_, lean_object* v___x_157_, lean_object* v_e_158_, lean_object* v_a_159_, lean_object* v_s_160_){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_161_ = lean_box(0);
v___x_162_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_156_, v___x_157_, v_s_160_, v_e_158_, v_a_159_);
v___x_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_161_);
lean_ctor_set(v___x_163_, 1, v___x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(lean_object* v_toApplicative_164_, lean_object* v___x_165_, lean_object* v___x_166_, lean_object* v_e_167_, lean_object* v_a_168_, lean_object* v_x_169_, lean_object* v_toBind_170_, lean_object* v_a_171_){
_start:
{
lean_object* v___f_172_; lean_object* v___f_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
lean_inc_ref(v_a_171_);
v___f_172_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__0), 3, 2);
lean_closure_set(v___f_172_, 0, v_toApplicative_164_);
lean_closure_set(v___f_172_, 1, v_a_171_);
v___f_173_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__1), 5, 4);
lean_closure_set(v___f_173_, 0, v___x_165_);
lean_closure_set(v___f_173_, 1, v___x_166_);
lean_closure_set(v___f_173_, 2, v_e_167_);
lean_closure_set(v___f_173_, 3, v_a_171_);
lean_inc(v_a_168_);
v___x_174_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_174_, 0, lean_box(0));
lean_closure_set(v___x_174_, 1, lean_box(0));
lean_closure_set(v___x_174_, 2, lean_box(0));
lean_closure_set(v___x_174_, 3, v_a_168_);
lean_closure_set(v___x_174_, 4, v___f_173_);
v___x_175_ = lean_apply_2(v_x_169_, lean_box(0), v___x_174_);
v___x_176_ = lean_apply_4(v_toBind_170_, lean_box(0), lean_box(0), v___x_175_, v___f_172_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed(lean_object* v_toApplicative_177_, lean_object* v___x_178_, lean_object* v___x_179_, lean_object* v_e_180_, lean_object* v_a_181_, lean_object* v_x_182_, lean_object* v_toBind_183_, lean_object* v_a_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2(v_toApplicative_177_, v___x_178_, v___x_179_, v_e_180_, v_a_181_, v_x_182_, v_toBind_183_, v_a_184_);
lean_dec(v_a_181_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(lean_object* v_toApplicative_186_, lean_object* v___x_187_, lean_object* v___x_188_, lean_object* v_e_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_toPure_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v_toPure_191_ = lean_ctor_get(v_toApplicative_186_, 1);
lean_inc(v_toPure_191_);
lean_dec_ref(v_toApplicative_186_);
v___x_192_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_187_, v___x_188_, v_a_190_, v_e_189_);
v___x_193_ = lean_apply_2(v_toPure_191_, lean_box(0), v___x_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed(lean_object* v_toApplicative_194_, lean_object* v___x_195_, lean_object* v___x_196_, lean_object* v_e_197_, lean_object* v_a_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3(v_toApplicative_194_, v___x_195_, v___x_196_, v_e_197_, v_a_198_);
lean_dec_ref(v_a_198_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(lean_object* v_pre_200_, lean_object* v_e_201_, lean_object* v_inst_202_, lean_object* v___f_203_, lean_object* v___x_204_, lean_object* v___x_205_, lean_object* v_a_206_, lean_object* v_toBind_207_, lean_object* v___f_208_, lean_object* v_toApplicative_209_, lean_object* v_a_210_){
_start:
{
if (lean_obj_tag(v_a_210_) == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_2292__overap_214_; lean_object* v___x_215_; lean_object* v___x_216_; 
lean_dec_ref(v_toApplicative_209_);
v___x_211_ = lean_apply_1(v_pre_200_, v_e_201_);
v___x_212_ = lean_alloc_closure((void*)(l_StateRefT_x27_lift___boxed), 6, 5);
lean_closure_set(v___x_212_, 0, lean_box(0));
lean_closure_set(v___x_212_, 1, lean_box(0));
lean_closure_set(v___x_212_, 2, lean_box(0));
lean_closure_set(v___x_212_, 3, lean_box(0));
lean_closure_set(v___x_212_, 4, v___x_211_);
v___x_213_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_213_, 0, lean_box(0));
lean_closure_set(v___x_213_, 1, lean_box(0));
lean_closure_set(v___x_213_, 2, v_inst_202_);
lean_closure_set(v___x_213_, 3, lean_box(0));
lean_closure_set(v___x_213_, 4, lean_box(0));
lean_closure_set(v___x_213_, 5, v___x_212_);
lean_closure_set(v___x_213_, 6, v___f_203_);
v___x_2292__overap_214_ = l_Lean_Core_withIncRecDepth___redArg(v___x_204_, v___x_205_, v___x_213_);
lean_inc(v_a_206_);
v___x_215_ = lean_apply_1(v___x_2292__overap_214_, v_a_206_);
v___x_216_ = lean_apply_4(v_toBind_207_, lean_box(0), lean_box(0), v___x_215_, v___f_208_);
return v___x_216_;
}
else
{
lean_object* v_val_217_; lean_object* v_toPure_218_; lean_object* v___x_219_; 
lean_dec(v___f_208_);
lean_dec(v_toBind_207_);
lean_dec_ref(v___x_205_);
lean_dec_ref(v___x_204_);
lean_dec(v___f_203_);
lean_dec_ref(v_inst_202_);
lean_dec_ref(v_e_201_);
lean_dec(v_pre_200_);
v_val_217_ = lean_ctor_get(v_a_210_, 0);
lean_inc(v_val_217_);
lean_dec_ref(v_a_210_);
v_toPure_218_ = lean_ctor_get(v_toApplicative_209_, 1);
lean_inc(v_toPure_218_);
lean_dec_ref(v_toApplicative_209_);
v___x_219_ = lean_apply_2(v_toPure_218_, lean_box(0), v_val_217_);
return v___x_219_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed(lean_object* v_pre_220_, lean_object* v_e_221_, lean_object* v_inst_222_, lean_object* v___f_223_, lean_object* v___x_224_, lean_object* v___x_225_, lean_object* v_a_226_, lean_object* v_toBind_227_, lean_object* v___f_228_, lean_object* v_toApplicative_229_, lean_object* v_a_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18(v_pre_220_, v_e_221_, v_inst_222_, v___f_223_, v___x_224_, v___x_225_, v_a_226_, v_toBind_227_, v___f_228_, v_toApplicative_229_, v_a_230_);
lean_dec(v_a_226_);
return v_res_231_;
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0(void){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = l_instMonadControlReaderT(lean_box(0), lean_box(0));
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(lean_object* v_a_235_, lean_object* v_inst_236_, lean_object* v_inst_237_, lean_object* v_pre_238_, lean_object* v_post_239_, lean_object* v_x_240_, lean_object* v_x_241_, lean_object* v___y_242_, lean_object* v_a_243_){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_244_ = l_Lean_mkAppN(v_a_235_, v_a_243_);
v___x_245_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_236_, v_inst_237_, v_pre_238_, v_post_239_, v_x_240_, v_x_241_, v___x_244_, v___y_242_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed(lean_object* v_a_246_, lean_object* v_inst_247_, lean_object* v_inst_248_, lean_object* v_pre_249_, lean_object* v_post_250_, lean_object* v_x_251_, lean_object* v_x_252_, lean_object* v___y_253_, lean_object* v_a_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4(v_a_246_, v_inst_247_, v_inst_248_, v_pre_249_, v_post_250_, v_x_251_, v_x_252_, v___y_253_, v_a_254_);
lean_dec_ref(v_a_254_);
lean_dec(v___y_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed(lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_pre_258_, lean_object* v_post_259_, lean_object* v_x_260_, lean_object* v_x_261_, lean_object* v_e_262_, lean_object* v_a_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_256_, v_inst_257_, v_pre_258_, v_post_259_, v_x_260_, v_x_261_, v_e_262_, v_a_263_);
lean_dec(v_a_263_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(lean_object* v_inst_265_, lean_object* v_inst_266_, lean_object* v_pre_267_, lean_object* v_post_268_, lean_object* v_x_269_, lean_object* v_x_270_, lean_object* v___y_271_, lean_object* v_args_272_, lean_object* v___x_273_, lean_object* v_toBind_274_, lean_object* v_a_275_){
_start:
{
lean_object* v___f_276_; lean_object* v___x_277_; size_t v_sz_278_; size_t v___x_279_; lean_object* v___x_2051__overap_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
lean_inc(v___y_271_);
lean_inc(v_x_270_);
lean_inc(v_post_268_);
lean_inc(v_pre_267_);
lean_inc_ref(v_inst_266_);
lean_inc_ref(v_inst_265_);
v___f_276_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__4___boxed), 9, 8);
lean_closure_set(v___f_276_, 0, v_a_275_);
lean_closure_set(v___f_276_, 1, v_inst_265_);
lean_closure_set(v___f_276_, 2, v_inst_266_);
lean_closure_set(v___f_276_, 3, v_pre_267_);
lean_closure_set(v___f_276_, 4, v_post_268_);
lean_closure_set(v___f_276_, 5, v_x_269_);
lean_closure_set(v___f_276_, 6, v_x_270_);
lean_closure_set(v___f_276_, 7, v___y_271_);
v___x_277_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___boxed), 8, 6);
lean_closure_set(v___x_277_, 0, v_inst_265_);
lean_closure_set(v___x_277_, 1, v_inst_266_);
lean_closure_set(v___x_277_, 2, v_pre_267_);
lean_closure_set(v___x_277_, 3, v_post_268_);
lean_closure_set(v___x_277_, 4, v_x_269_);
lean_closure_set(v___x_277_, 5, v_x_270_);
v_sz_278_ = lean_array_size(v_args_272_);
v___x_279_ = ((size_t)0ULL);
v___x_2051__overap_280_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_273_, v___x_277_, v_sz_278_, v___x_279_, v_args_272_);
lean_inc(v___y_271_);
v___x_281_ = lean_apply_1(v___x_2051__overap_280_, v___y_271_);
v___x_282_ = lean_apply_4(v_toBind_274_, lean_box(0), lean_box(0), v___x_281_, v___f_276_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed(lean_object* v_inst_283_, lean_object* v_inst_284_, lean_object* v_pre_285_, lean_object* v_post_286_, lean_object* v_x_287_, lean_object* v_x_288_, lean_object* v___y_289_, lean_object* v_args_290_, lean_object* v___x_291_, lean_object* v_toBind_292_, lean_object* v_a_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5(v_inst_283_, v_inst_284_, v_pre_285_, v_post_286_, v_x_287_, v_x_288_, v___y_289_, v_args_290_, v___x_291_, v_toBind_292_, v_a_293_);
lean_dec(v___y_289_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(lean_object* v_inst_295_, lean_object* v_inst_296_, lean_object* v_pre_297_, lean_object* v_post_298_, lean_object* v_x_299_, lean_object* v_x_300_, lean_object* v___x_301_, lean_object* v_toBind_302_, lean_object* v_f_303_, lean_object* v_args_304_, lean_object* v___y_305_){
_start:
{
lean_object* v___f_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
lean_inc(v_toBind_302_);
lean_inc(v___y_305_);
lean_inc(v_x_300_);
lean_inc(v_post_298_);
lean_inc(v_pre_297_);
lean_inc_ref(v_inst_296_);
lean_inc_ref(v_inst_295_);
v___f_306_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__5___boxed), 11, 10);
lean_closure_set(v___f_306_, 0, v_inst_295_);
lean_closure_set(v___f_306_, 1, v_inst_296_);
lean_closure_set(v___f_306_, 2, v_pre_297_);
lean_closure_set(v___f_306_, 3, v_post_298_);
lean_closure_set(v___f_306_, 4, v_x_299_);
lean_closure_set(v___f_306_, 5, v_x_300_);
lean_closure_set(v___f_306_, 6, v___y_305_);
lean_closure_set(v___f_306_, 7, v_args_304_);
lean_closure_set(v___f_306_, 8, v___x_301_);
lean_closure_set(v___f_306_, 9, v_toBind_302_);
v___x_307_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_295_, v_inst_296_, v_pre_297_, v_post_298_, v_x_299_, v_x_300_, v_f_303_, v___y_305_);
v___x_308_ = lean_apply_4(v_toBind_302_, lean_box(0), lean_box(0), v___x_307_, v___f_306_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed(lean_object* v_inst_309_, lean_object* v_inst_310_, lean_object* v_pre_311_, lean_object* v_post_312_, lean_object* v_x_313_, lean_object* v_x_314_, lean_object* v___x_315_, lean_object* v_toBind_316_, lean_object* v_f_317_, lean_object* v_args_318_, lean_object* v___y_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6(v_inst_309_, v_inst_310_, v_pre_311_, v_post_312_, v_x_313_, v_x_314_, v___x_315_, v_toBind_316_, v_f_317_, v_args_318_, v___y_319_);
lean_dec(v___y_319_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(lean_object* v_binderName_321_, lean_object* v_a_322_, uint8_t v_binderInfo_323_, lean_object* v_inst_324_, lean_object* v_inst_325_, lean_object* v_pre_326_, lean_object* v_post_327_, lean_object* v_x_328_, lean_object* v_x_329_, lean_object* v___y_330_, lean_object* v___y_331_, lean_object* v_binderType_332_, lean_object* v_body_333_, lean_object* v_a_334_){
_start:
{
uint8_t v___y_336_; size_t v___x_343_; size_t v___x_344_; uint8_t v___x_345_; 
v___x_343_ = lean_ptr_addr(v_binderType_332_);
v___x_344_ = lean_ptr_addr(v_a_322_);
v___x_345_ = lean_usize_dec_eq(v___x_343_, v___x_344_);
if (v___x_345_ == 0)
{
v___y_336_ = v___x_345_;
goto v___jp_335_;
}
else
{
size_t v___x_346_; size_t v___x_347_; uint8_t v___x_348_; 
v___x_346_ = lean_ptr_addr(v_body_333_);
v___x_347_ = lean_ptr_addr(v_a_334_);
v___x_348_ = lean_usize_dec_eq(v___x_346_, v___x_347_);
v___y_336_ = v___x_348_;
goto v___jp_335_;
}
v___jp_335_:
{
if (v___y_336_ == 0)
{
lean_object* v___x_337_; lean_object* v___x_338_; 
lean_dec_ref(v___y_331_);
v___x_337_ = l_Lean_Expr_forallE___override(v_binderName_321_, v_a_322_, v_a_334_, v_binderInfo_323_);
v___x_338_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_324_, v_inst_325_, v_pre_326_, v_post_327_, v_x_328_, v_x_329_, v___x_337_, v___y_330_);
return v___x_338_;
}
else
{
uint8_t v___x_339_; 
v___x_339_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_323_, v_binderInfo_323_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; lean_object* v___x_341_; 
lean_dec_ref(v___y_331_);
v___x_340_ = l_Lean_Expr_forallE___override(v_binderName_321_, v_a_322_, v_a_334_, v_binderInfo_323_);
v___x_341_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_324_, v_inst_325_, v_pre_326_, v_post_327_, v_x_328_, v_x_329_, v___x_340_, v___y_330_);
return v___x_341_;
}
else
{
lean_object* v___x_342_; 
lean_dec_ref(v_a_334_);
lean_dec_ref(v_a_322_);
lean_dec(v_binderName_321_);
v___x_342_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_324_, v_inst_325_, v_pre_326_, v_post_327_, v_x_328_, v_x_329_, v___y_331_, v___y_330_);
return v___x_342_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed(lean_object* v_binderName_349_, lean_object* v_a_350_, lean_object* v_binderInfo_351_, lean_object* v_inst_352_, lean_object* v_inst_353_, lean_object* v_pre_354_, lean_object* v_post_355_, lean_object* v_x_356_, lean_object* v_x_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v_binderType_360_, lean_object* v_body_361_, lean_object* v_a_362_){
_start:
{
uint8_t v_binderInfo_2567__boxed_363_; lean_object* v_res_364_; 
v_binderInfo_2567__boxed_363_ = lean_unbox(v_binderInfo_351_);
v_res_364_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8(v_binderName_349_, v_a_350_, v_binderInfo_2567__boxed_363_, v_inst_352_, v_inst_353_, v_pre_354_, v_post_355_, v_x_356_, v_x_357_, v___y_358_, v___y_359_, v_binderType_360_, v_body_361_, v_a_362_);
lean_dec_ref(v_body_361_);
lean_dec_ref(v_binderType_360_);
lean_dec(v___y_358_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(lean_object* v_binderName_365_, uint8_t v_binderInfo_366_, lean_object* v_inst_367_, lean_object* v_inst_368_, lean_object* v_pre_369_, lean_object* v_post_370_, lean_object* v_x_371_, lean_object* v_x_372_, lean_object* v___y_373_, lean_object* v___y_374_, lean_object* v_binderType_375_, lean_object* v_body_376_, lean_object* v_toBind_377_, lean_object* v_a_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___f_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_379_ = lean_box(v_binderInfo_366_);
lean_inc_ref(v_body_376_);
lean_inc(v___y_373_);
lean_inc(v_x_372_);
lean_inc(v_post_370_);
lean_inc(v_pre_369_);
lean_inc_ref(v_inst_368_);
lean_inc_ref(v_inst_367_);
v___f_380_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__8___boxed), 14, 13);
lean_closure_set(v___f_380_, 0, v_binderName_365_);
lean_closure_set(v___f_380_, 1, v_a_378_);
lean_closure_set(v___f_380_, 2, v___x_379_);
lean_closure_set(v___f_380_, 3, v_inst_367_);
lean_closure_set(v___f_380_, 4, v_inst_368_);
lean_closure_set(v___f_380_, 5, v_pre_369_);
lean_closure_set(v___f_380_, 6, v_post_370_);
lean_closure_set(v___f_380_, 7, v_x_371_);
lean_closure_set(v___f_380_, 8, v_x_372_);
lean_closure_set(v___f_380_, 9, v___y_373_);
lean_closure_set(v___f_380_, 10, v___y_374_);
lean_closure_set(v___f_380_, 11, v_binderType_375_);
lean_closure_set(v___f_380_, 12, v_body_376_);
v___x_381_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_367_, v_inst_368_, v_pre_369_, v_post_370_, v_x_371_, v_x_372_, v_body_376_, v___y_373_);
v___x_382_ = lean_apply_4(v_toBind_377_, lean_box(0), lean_box(0), v___x_381_, v___f_380_);
return v___x_382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed(lean_object* v_binderName_383_, lean_object* v_binderInfo_384_, lean_object* v_inst_385_, lean_object* v_inst_386_, lean_object* v_pre_387_, lean_object* v_post_388_, lean_object* v_x_389_, lean_object* v_x_390_, lean_object* v___y_391_, lean_object* v___y_392_, lean_object* v_binderType_393_, lean_object* v_body_394_, lean_object* v_toBind_395_, lean_object* v_a_396_){
_start:
{
uint8_t v_binderInfo_2447__boxed_397_; lean_object* v_res_398_; 
v_binderInfo_2447__boxed_397_ = lean_unbox(v_binderInfo_384_);
v_res_398_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9(v_binderName_383_, v_binderInfo_2447__boxed_397_, v_inst_385_, v_inst_386_, v_pre_387_, v_post_388_, v_x_389_, v_x_390_, v___y_391_, v___y_392_, v_binderType_393_, v_body_394_, v_toBind_395_, v_a_396_);
lean_dec(v___y_391_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(lean_object* v_binderName_399_, lean_object* v_a_400_, uint8_t v_binderInfo_401_, lean_object* v_inst_402_, lean_object* v_inst_403_, lean_object* v_pre_404_, lean_object* v_post_405_, lean_object* v_x_406_, lean_object* v_x_407_, lean_object* v___y_408_, lean_object* v___y_409_, lean_object* v_binderType_410_, lean_object* v_body_411_, lean_object* v_a_412_){
_start:
{
uint8_t v___y_414_; size_t v___x_421_; size_t v___x_422_; uint8_t v___x_423_; 
v___x_421_ = lean_ptr_addr(v_binderType_410_);
v___x_422_ = lean_ptr_addr(v_a_400_);
v___x_423_ = lean_usize_dec_eq(v___x_421_, v___x_422_);
if (v___x_423_ == 0)
{
v___y_414_ = v___x_423_;
goto v___jp_413_;
}
else
{
size_t v___x_424_; size_t v___x_425_; uint8_t v___x_426_; 
v___x_424_ = lean_ptr_addr(v_body_411_);
v___x_425_ = lean_ptr_addr(v_a_412_);
v___x_426_ = lean_usize_dec_eq(v___x_424_, v___x_425_);
v___y_414_ = v___x_426_;
goto v___jp_413_;
}
v___jp_413_:
{
if (v___y_414_ == 0)
{
lean_object* v___x_415_; lean_object* v___x_416_; 
lean_dec_ref(v___y_409_);
v___x_415_ = l_Lean_Expr_lam___override(v_binderName_399_, v_a_400_, v_a_412_, v_binderInfo_401_);
v___x_416_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_402_, v_inst_403_, v_pre_404_, v_post_405_, v_x_406_, v_x_407_, v___x_415_, v___y_408_);
return v___x_416_;
}
else
{
uint8_t v___x_417_; 
v___x_417_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_401_, v_binderInfo_401_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; lean_object* v___x_419_; 
lean_dec_ref(v___y_409_);
v___x_418_ = l_Lean_Expr_lam___override(v_binderName_399_, v_a_400_, v_a_412_, v_binderInfo_401_);
v___x_419_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_402_, v_inst_403_, v_pre_404_, v_post_405_, v_x_406_, v_x_407_, v___x_418_, v___y_408_);
return v___x_419_;
}
else
{
lean_object* v___x_420_; 
lean_dec_ref(v_a_412_);
lean_dec_ref(v_a_400_);
lean_dec(v_binderName_399_);
v___x_420_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_402_, v_inst_403_, v_pre_404_, v_post_405_, v_x_406_, v_x_407_, v___y_409_, v___y_408_);
return v___x_420_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed(lean_object* v_binderName_427_, lean_object* v_a_428_, lean_object* v_binderInfo_429_, lean_object* v_inst_430_, lean_object* v_inst_431_, lean_object* v_pre_432_, lean_object* v_post_433_, lean_object* v_x_434_, lean_object* v_x_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v_binderType_438_, lean_object* v_body_439_, lean_object* v_a_440_){
_start:
{
uint8_t v_binderInfo_2543__boxed_441_; lean_object* v_res_442_; 
v_binderInfo_2543__boxed_441_ = lean_unbox(v_binderInfo_429_);
v_res_442_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10(v_binderName_427_, v_a_428_, v_binderInfo_2543__boxed_441_, v_inst_430_, v_inst_431_, v_pre_432_, v_post_433_, v_x_434_, v_x_435_, v___y_436_, v___y_437_, v_binderType_438_, v_body_439_, v_a_440_);
lean_dec_ref(v_body_439_);
lean_dec_ref(v_binderType_438_);
lean_dec(v___y_436_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(lean_object* v_binderName_443_, uint8_t v_binderInfo_444_, lean_object* v_inst_445_, lean_object* v_inst_446_, lean_object* v_pre_447_, lean_object* v_post_448_, lean_object* v_x_449_, lean_object* v_x_450_, lean_object* v___y_451_, lean_object* v___y_452_, lean_object* v_binderType_453_, lean_object* v_body_454_, lean_object* v_toBind_455_, lean_object* v_a_456_){
_start:
{
lean_object* v___x_457_; lean_object* v___f_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_457_ = lean_box(v_binderInfo_444_);
lean_inc_ref(v_body_454_);
lean_inc(v___y_451_);
lean_inc(v_x_450_);
lean_inc(v_post_448_);
lean_inc(v_pre_447_);
lean_inc_ref(v_inst_446_);
lean_inc_ref(v_inst_445_);
v___f_458_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__10___boxed), 14, 13);
lean_closure_set(v___f_458_, 0, v_binderName_443_);
lean_closure_set(v___f_458_, 1, v_a_456_);
lean_closure_set(v___f_458_, 2, v___x_457_);
lean_closure_set(v___f_458_, 3, v_inst_445_);
lean_closure_set(v___f_458_, 4, v_inst_446_);
lean_closure_set(v___f_458_, 5, v_pre_447_);
lean_closure_set(v___f_458_, 6, v_post_448_);
lean_closure_set(v___f_458_, 7, v_x_449_);
lean_closure_set(v___f_458_, 8, v_x_450_);
lean_closure_set(v___f_458_, 9, v___y_451_);
lean_closure_set(v___f_458_, 10, v___y_452_);
lean_closure_set(v___f_458_, 11, v_binderType_453_);
lean_closure_set(v___f_458_, 12, v_body_454_);
v___x_459_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_445_, v_inst_446_, v_pre_447_, v_post_448_, v_x_449_, v_x_450_, v_body_454_, v___y_451_);
v___x_460_ = lean_apply_4(v_toBind_455_, lean_box(0), lean_box(0), v___x_459_, v___f_458_);
return v___x_460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed(lean_object* v_binderName_461_, lean_object* v_binderInfo_462_, lean_object* v_inst_463_, lean_object* v_inst_464_, lean_object* v_pre_465_, lean_object* v_post_466_, lean_object* v_x_467_, lean_object* v_x_468_, lean_object* v___y_469_, lean_object* v___y_470_, lean_object* v_binderType_471_, lean_object* v_body_472_, lean_object* v_toBind_473_, lean_object* v_a_474_){
_start:
{
uint8_t v_binderInfo_2397__boxed_475_; lean_object* v_res_476_; 
v_binderInfo_2397__boxed_475_ = lean_unbox(v_binderInfo_462_);
v_res_476_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11(v_binderName_461_, v_binderInfo_2397__boxed_475_, v_inst_463_, v_inst_464_, v_pre_465_, v_post_466_, v_x_467_, v_x_468_, v___y_469_, v___y_470_, v_binderType_471_, v_body_472_, v_toBind_473_, v_a_474_);
lean_dec(v___y_469_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(lean_object* v_declName_477_, lean_object* v_a_478_, lean_object* v_a_479_, uint8_t v_nondep_480_, lean_object* v_inst_481_, lean_object* v_inst_482_, lean_object* v_pre_483_, lean_object* v_post_484_, lean_object* v_x_485_, lean_object* v_x_486_, lean_object* v___y_487_, lean_object* v_body_488_, lean_object* v___y_489_, lean_object* v_type_490_, lean_object* v_value_491_, lean_object* v_a_492_){
_start:
{
uint8_t v___y_494_; size_t v___x_503_; size_t v___x_504_; uint8_t v___x_505_; 
v___x_503_ = lean_ptr_addr(v_type_490_);
v___x_504_ = lean_ptr_addr(v_a_478_);
v___x_505_ = lean_usize_dec_eq(v___x_503_, v___x_504_);
if (v___x_505_ == 0)
{
v___y_494_ = v___x_505_;
goto v___jp_493_;
}
else
{
size_t v___x_506_; size_t v___x_507_; uint8_t v___x_508_; 
v___x_506_ = lean_ptr_addr(v_value_491_);
v___x_507_ = lean_ptr_addr(v_a_479_);
v___x_508_ = lean_usize_dec_eq(v___x_506_, v___x_507_);
v___y_494_ = v___x_508_;
goto v___jp_493_;
}
v___jp_493_:
{
if (v___y_494_ == 0)
{
lean_object* v___x_495_; lean_object* v___x_496_; 
lean_dec_ref(v___y_489_);
v___x_495_ = l_Lean_Expr_letE___override(v_declName_477_, v_a_478_, v_a_479_, v_a_492_, v_nondep_480_);
v___x_496_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_481_, v_inst_482_, v_pre_483_, v_post_484_, v_x_485_, v_x_486_, v___x_495_, v___y_487_);
return v___x_496_;
}
else
{
size_t v___x_497_; size_t v___x_498_; uint8_t v___x_499_; 
v___x_497_ = lean_ptr_addr(v_body_488_);
v___x_498_ = lean_ptr_addr(v_a_492_);
v___x_499_ = lean_usize_dec_eq(v___x_497_, v___x_498_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; lean_object* v___x_501_; 
lean_dec_ref(v___y_489_);
v___x_500_ = l_Lean_Expr_letE___override(v_declName_477_, v_a_478_, v_a_479_, v_a_492_, v_nondep_480_);
v___x_501_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_481_, v_inst_482_, v_pre_483_, v_post_484_, v_x_485_, v_x_486_, v___x_500_, v___y_487_);
return v___x_501_;
}
else
{
lean_object* v___x_502_; 
lean_dec_ref(v_a_492_);
lean_dec_ref(v_a_479_);
lean_dec_ref(v_a_478_);
lean_dec(v_declName_477_);
v___x_502_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_481_, v_inst_482_, v_pre_483_, v_post_484_, v_x_485_, v_x_486_, v___y_489_, v___y_487_);
return v___x_502_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed(lean_object* v_declName_509_, lean_object* v_a_510_, lean_object* v_a_511_, lean_object* v_nondep_512_, lean_object* v_inst_513_, lean_object* v_inst_514_, lean_object* v_pre_515_, lean_object* v_post_516_, lean_object* v_x_517_, lean_object* v_x_518_, lean_object* v___y_519_, lean_object* v_body_520_, lean_object* v___y_521_, lean_object* v_type_522_, lean_object* v_value_523_, lean_object* v_a_524_){
_start:
{
uint8_t v_nondep_2591__boxed_525_; lean_object* v_res_526_; 
v_nondep_2591__boxed_525_ = lean_unbox(v_nondep_512_);
v_res_526_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12(v_declName_509_, v_a_510_, v_a_511_, v_nondep_2591__boxed_525_, v_inst_513_, v_inst_514_, v_pre_515_, v_post_516_, v_x_517_, v_x_518_, v___y_519_, v_body_520_, v___y_521_, v_type_522_, v_value_523_, v_a_524_);
lean_dec_ref(v_value_523_);
lean_dec_ref(v_type_522_);
lean_dec_ref(v_body_520_);
lean_dec(v___y_519_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(lean_object* v_declName_527_, lean_object* v_a_528_, uint8_t v_nondep_529_, lean_object* v_inst_530_, lean_object* v_inst_531_, lean_object* v_pre_532_, lean_object* v_post_533_, lean_object* v_x_534_, lean_object* v_x_535_, lean_object* v___y_536_, lean_object* v_body_537_, lean_object* v___y_538_, lean_object* v_type_539_, lean_object* v_value_540_, lean_object* v_toBind_541_, lean_object* v_a_542_){
_start:
{
lean_object* v___x_543_; lean_object* v___f_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_543_ = lean_box(v_nondep_529_);
lean_inc_ref(v_body_537_);
lean_inc(v___y_536_);
lean_inc(v_x_535_);
lean_inc(v_post_533_);
lean_inc(v_pre_532_);
lean_inc_ref(v_inst_531_);
lean_inc_ref(v_inst_530_);
v___f_544_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__12___boxed), 16, 15);
lean_closure_set(v___f_544_, 0, v_declName_527_);
lean_closure_set(v___f_544_, 1, v_a_528_);
lean_closure_set(v___f_544_, 2, v_a_542_);
lean_closure_set(v___f_544_, 3, v___x_543_);
lean_closure_set(v___f_544_, 4, v_inst_530_);
lean_closure_set(v___f_544_, 5, v_inst_531_);
lean_closure_set(v___f_544_, 6, v_pre_532_);
lean_closure_set(v___f_544_, 7, v_post_533_);
lean_closure_set(v___f_544_, 8, v_x_534_);
lean_closure_set(v___f_544_, 9, v_x_535_);
lean_closure_set(v___f_544_, 10, v___y_536_);
lean_closure_set(v___f_544_, 11, v_body_537_);
lean_closure_set(v___f_544_, 12, v___y_538_);
lean_closure_set(v___f_544_, 13, v_type_539_);
lean_closure_set(v___f_544_, 14, v_value_540_);
v___x_545_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_530_, v_inst_531_, v_pre_532_, v_post_533_, v_x_534_, v_x_535_, v_body_537_, v___y_536_);
v___x_546_ = lean_apply_4(v_toBind_541_, lean_box(0), lean_box(0), v___x_545_, v___f_544_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13___boxed(lean_object* v_declName_547_, lean_object* v_a_548_, lean_object* v_nondep_549_, lean_object* v_inst_550_, lean_object* v_inst_551_, lean_object* v_pre_552_, lean_object* v_post_553_, lean_object* v_x_554_, lean_object* v_x_555_, lean_object* v___y_556_, lean_object* v_body_557_, lean_object* v___y_558_, lean_object* v_type_559_, lean_object* v_value_560_, lean_object* v_toBind_561_, lean_object* v_a_562_){
_start:
{
uint8_t v_nondep_2410__boxed_563_; lean_object* v_res_564_; 
v_nondep_2410__boxed_563_ = lean_unbox(v_nondep_549_);
v_res_564_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13(v_declName_547_, v_a_548_, v_nondep_2410__boxed_563_, v_inst_550_, v_inst_551_, v_pre_552_, v_post_553_, v_x_554_, v_x_555_, v___y_556_, v_body_557_, v___y_558_, v_type_559_, v_value_560_, v_toBind_561_, v_a_562_);
lean_dec(v___y_556_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(lean_object* v_declName_565_, uint8_t v_nondep_566_, lean_object* v_inst_567_, lean_object* v_inst_568_, lean_object* v_pre_569_, lean_object* v_post_570_, lean_object* v_x_571_, lean_object* v_x_572_, lean_object* v___y_573_, lean_object* v_body_574_, lean_object* v___y_575_, lean_object* v_type_576_, lean_object* v_value_577_, lean_object* v_toBind_578_, lean_object* v_a_579_){
_start:
{
lean_object* v___x_580_; lean_object* v___f_581_; lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_580_ = lean_box(v_nondep_566_);
lean_inc(v_toBind_578_);
lean_inc_ref(v_value_577_);
lean_inc(v___y_573_);
lean_inc(v_x_572_);
lean_inc(v_post_570_);
lean_inc(v_pre_569_);
lean_inc_ref(v_inst_568_);
lean_inc_ref(v_inst_567_);
v___f_581_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__13___boxed), 16, 15);
lean_closure_set(v___f_581_, 0, v_declName_565_);
lean_closure_set(v___f_581_, 1, v_a_579_);
lean_closure_set(v___f_581_, 2, v___x_580_);
lean_closure_set(v___f_581_, 3, v_inst_567_);
lean_closure_set(v___f_581_, 4, v_inst_568_);
lean_closure_set(v___f_581_, 5, v_pre_569_);
lean_closure_set(v___f_581_, 6, v_post_570_);
lean_closure_set(v___f_581_, 7, v_x_571_);
lean_closure_set(v___f_581_, 8, v_x_572_);
lean_closure_set(v___f_581_, 9, v___y_573_);
lean_closure_set(v___f_581_, 10, v_body_574_);
lean_closure_set(v___f_581_, 11, v___y_575_);
lean_closure_set(v___f_581_, 12, v_type_576_);
lean_closure_set(v___f_581_, 13, v_value_577_);
lean_closure_set(v___f_581_, 14, v_toBind_578_);
v___x_582_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_567_, v_inst_568_, v_pre_569_, v_post_570_, v_x_571_, v_x_572_, v_value_577_, v___y_573_);
v___x_583_ = lean_apply_4(v_toBind_578_, lean_box(0), lean_box(0), v___x_582_, v___f_581_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed(lean_object* v_declName_584_, lean_object* v_nondep_585_, lean_object* v_inst_586_, lean_object* v_inst_587_, lean_object* v_pre_588_, lean_object* v_post_589_, lean_object* v_x_590_, lean_object* v_x_591_, lean_object* v___y_592_, lean_object* v_body_593_, lean_object* v___y_594_, lean_object* v_type_595_, lean_object* v_value_596_, lean_object* v_toBind_597_, lean_object* v_a_598_){
_start:
{
uint8_t v_nondep_2424__boxed_599_; lean_object* v_res_600_; 
v_nondep_2424__boxed_599_ = lean_unbox(v_nondep_585_);
v_res_600_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14(v_declName_584_, v_nondep_2424__boxed_599_, v_inst_586_, v_inst_587_, v_pre_588_, v_post_589_, v_x_590_, v_x_591_, v___y_592_, v_body_593_, v___y_594_, v_type_595_, v_value_596_, v_toBind_597_, v_a_598_);
lean_dec(v___y_592_);
return v_res_600_;
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0(void){
_start:
{
lean_object* v___x_601_; lean_object* v_dummy_602_; 
v___x_601_ = lean_box(0);
v_dummy_602_ = l_Lean_Expr_sort___override(v___x_601_);
return v_dummy_602_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(lean_object* v_expr_603_, lean_object* v_data_604_, lean_object* v_inst_605_, lean_object* v_inst_606_, lean_object* v_pre_607_, lean_object* v_post_608_, lean_object* v_x_609_, lean_object* v_x_610_, lean_object* v___y_611_, lean_object* v___y_612_, lean_object* v_a_613_){
_start:
{
size_t v___x_614_; size_t v___x_615_; uint8_t v___x_616_; 
v___x_614_ = lean_ptr_addr(v_expr_603_);
v___x_615_ = lean_ptr_addr(v_a_613_);
v___x_616_ = lean_usize_dec_eq(v___x_614_, v___x_615_);
if (v___x_616_ == 0)
{
lean_object* v___x_617_; lean_object* v___x_618_; 
lean_dec_ref(v___y_612_);
v___x_617_ = l_Lean_Expr_mdata___override(v_data_604_, v_a_613_);
v___x_618_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_605_, v_inst_606_, v_pre_607_, v_post_608_, v_x_609_, v_x_610_, v___x_617_, v___y_611_);
return v___x_618_;
}
else
{
lean_object* v___x_619_; 
lean_dec_ref(v_a_613_);
lean_dec(v_data_604_);
v___x_619_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_605_, v_inst_606_, v_pre_607_, v_post_608_, v_x_609_, v_x_610_, v___y_612_, v___y_611_);
return v___x_619_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed(lean_object* v_expr_620_, lean_object* v_data_621_, lean_object* v_inst_622_, lean_object* v_inst_623_, lean_object* v_pre_624_, lean_object* v_post_625_, lean_object* v_x_626_, lean_object* v_x_627_, lean_object* v___y_628_, lean_object* v___y_629_, lean_object* v_a_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15(v_expr_620_, v_data_621_, v_inst_622_, v_inst_623_, v_pre_624_, v_post_625_, v_x_626_, v_x_627_, v___y_628_, v___y_629_, v_a_630_);
lean_dec(v___y_628_);
lean_dec_ref(v_expr_620_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(lean_object* v_struct_632_, lean_object* v_typeName_633_, lean_object* v_idx_634_, lean_object* v_inst_635_, lean_object* v_inst_636_, lean_object* v_pre_637_, lean_object* v_post_638_, lean_object* v_x_639_, lean_object* v_x_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v_a_643_){
_start:
{
size_t v___x_644_; size_t v___x_645_; uint8_t v___x_646_; 
v___x_644_ = lean_ptr_addr(v_struct_632_);
v___x_645_ = lean_ptr_addr(v_a_643_);
v___x_646_ = lean_usize_dec_eq(v___x_644_, v___x_645_);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; lean_object* v___x_648_; 
lean_dec_ref(v___y_642_);
v___x_647_ = l_Lean_Expr_proj___override(v_typeName_633_, v_idx_634_, v_a_643_);
v___x_648_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_635_, v_inst_636_, v_pre_637_, v_post_638_, v_x_639_, v_x_640_, v___x_647_, v___y_641_);
return v___x_648_;
}
else
{
lean_object* v___x_649_; 
lean_dec_ref(v_a_643_);
lean_dec(v_idx_634_);
lean_dec(v_typeName_633_);
v___x_649_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_635_, v_inst_636_, v_pre_637_, v_post_638_, v_x_639_, v_x_640_, v___y_642_, v___y_641_);
return v___x_649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed(lean_object* v_struct_650_, lean_object* v_typeName_651_, lean_object* v_idx_652_, lean_object* v_inst_653_, lean_object* v_inst_654_, lean_object* v_pre_655_, lean_object* v_post_656_, lean_object* v_x_657_, lean_object* v_x_658_, lean_object* v___y_659_, lean_object* v___y_660_, lean_object* v_a_661_){
_start:
{
lean_object* v_res_662_; 
v_res_662_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16(v_struct_650_, v_typeName_651_, v_idx_652_, v_inst_653_, v_inst_654_, v_pre_655_, v_post_656_, v_x_657_, v_x_658_, v___y_659_, v___y_660_, v_a_661_);
lean_dec(v___y_659_);
lean_dec_ref(v_struct_650_);
return v_res_662_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed(lean_object* v_inst_663_, lean_object* v_inst_664_, lean_object* v_pre_665_, lean_object* v_post_666_, lean_object* v_x_667_, lean_object* v_x_668_, lean_object* v___y_669_, lean_object* v_a_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(v_inst_663_, v_inst_664_, v_pre_665_, v_post_666_, v_x_667_, v_x_668_, v___y_669_, v_a_670_);
lean_dec(v___y_669_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(lean_object* v_toApplicative_672_, lean_object* v_inst_673_, lean_object* v_inst_674_, lean_object* v_pre_675_, lean_object* v_post_676_, lean_object* v_x_677_, lean_object* v_x_678_, lean_object* v_toBind_679_, lean_object* v___f_680_, lean_object* v_e_681_, lean_object* v_____do__lift_682_, lean_object* v___y_683_){
_start:
{
lean_object* v___y_685_; 
switch(lean_obj_tag(v_____do__lift_682_))
{
case 0:
{
lean_object* v_e_730_; lean_object* v_toPure_731_; lean_object* v___x_732_; 
lean_dec_ref(v_e_681_);
lean_dec(v___f_680_);
lean_dec(v_toBind_679_);
lean_dec(v_x_678_);
lean_dec(v_post_676_);
lean_dec(v_pre_675_);
lean_dec_ref(v_inst_674_);
lean_dec_ref(v_inst_673_);
v_e_730_ = lean_ctor_get(v_____do__lift_682_, 0);
lean_inc_ref(v_e_730_);
lean_dec_ref(v_____do__lift_682_);
v_toPure_731_ = lean_ctor_get(v_toApplicative_672_, 1);
lean_inc(v_toPure_731_);
lean_dec_ref(v_toApplicative_672_);
v___x_732_ = lean_apply_2(v_toPure_731_, lean_box(0), v_e_730_);
return v___x_732_;
}
case 1:
{
lean_object* v_e_733_; lean_object* v___f_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
lean_dec_ref(v_e_681_);
lean_dec(v___f_680_);
lean_dec_ref(v_toApplicative_672_);
v_e_733_ = lean_ctor_get(v_____do__lift_682_, 0);
lean_inc_ref(v_e_733_);
lean_dec_ref(v_____do__lift_682_);
lean_inc(v___y_683_);
lean_inc(v_x_678_);
lean_inc(v_post_676_);
lean_inc(v_pre_675_);
lean_inc_ref(v_inst_674_);
lean_inc_ref(v_inst_673_);
v___f_734_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7___boxed), 8, 7);
lean_closure_set(v___f_734_, 0, v_inst_673_);
lean_closure_set(v___f_734_, 1, v_inst_674_);
lean_closure_set(v___f_734_, 2, v_pre_675_);
lean_closure_set(v___f_734_, 3, v_post_676_);
lean_closure_set(v___f_734_, 4, v_x_677_);
lean_closure_set(v___f_734_, 5, v_x_678_);
lean_closure_set(v___f_734_, 6, v___y_683_);
v___x_735_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v_e_733_, v___y_683_);
v___x_736_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_735_, v___f_734_);
return v___x_736_;
}
default: 
{
lean_object* v_e_x3f_737_; 
lean_dec_ref(v_toApplicative_672_);
v_e_x3f_737_ = lean_ctor_get(v_____do__lift_682_, 0);
lean_inc(v_e_x3f_737_);
lean_dec_ref(v_____do__lift_682_);
if (lean_obj_tag(v_e_x3f_737_) == 0)
{
v___y_685_ = v_e_681_;
goto v___jp_684_;
}
else
{
lean_object* v_val_738_; 
lean_dec_ref(v_e_681_);
v_val_738_ = lean_ctor_get(v_e_x3f_737_, 0);
lean_inc(v_val_738_);
lean_dec_ref(v_e_x3f_737_);
v___y_685_ = v_val_738_;
goto v___jp_684_;
}
}
}
v___jp_684_:
{
switch(lean_obj_tag(v___y_685_))
{
case 7:
{
lean_object* v_binderName_686_; lean_object* v_binderType_687_; lean_object* v_body_688_; uint8_t v_binderInfo_689_; lean_object* v___x_690_; lean_object* v___f_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
lean_dec(v___f_680_);
v_binderName_686_ = lean_ctor_get(v___y_685_, 0);
lean_inc(v_binderName_686_);
v_binderType_687_ = lean_ctor_get(v___y_685_, 1);
lean_inc_ref(v_binderType_687_);
v_body_688_ = lean_ctor_get(v___y_685_, 2);
lean_inc_ref(v_body_688_);
v_binderInfo_689_ = lean_ctor_get_uint8(v___y_685_, sizeof(void*)*3 + 8);
v___x_690_ = lean_box(v_binderInfo_689_);
lean_inc(v_toBind_679_);
lean_inc_ref(v_binderType_687_);
lean_inc(v___y_683_);
lean_inc(v_x_678_);
lean_inc(v_post_676_);
lean_inc(v_pre_675_);
lean_inc_ref(v_inst_674_);
lean_inc_ref(v_inst_673_);
v___f_691_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__9___boxed), 14, 13);
lean_closure_set(v___f_691_, 0, v_binderName_686_);
lean_closure_set(v___f_691_, 1, v___x_690_);
lean_closure_set(v___f_691_, 2, v_inst_673_);
lean_closure_set(v___f_691_, 3, v_inst_674_);
lean_closure_set(v___f_691_, 4, v_pre_675_);
lean_closure_set(v___f_691_, 5, v_post_676_);
lean_closure_set(v___f_691_, 6, v_x_677_);
lean_closure_set(v___f_691_, 7, v_x_678_);
lean_closure_set(v___f_691_, 8, v___y_683_);
lean_closure_set(v___f_691_, 9, v___y_685_);
lean_closure_set(v___f_691_, 10, v_binderType_687_);
lean_closure_set(v___f_691_, 11, v_body_688_);
lean_closure_set(v___f_691_, 12, v_toBind_679_);
v___x_692_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v_binderType_687_, v___y_683_);
v___x_693_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_692_, v___f_691_);
return v___x_693_;
}
case 6:
{
lean_object* v_binderName_694_; lean_object* v_binderType_695_; lean_object* v_body_696_; uint8_t v_binderInfo_697_; lean_object* v___x_698_; lean_object* v___f_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
lean_dec(v___f_680_);
v_binderName_694_ = lean_ctor_get(v___y_685_, 0);
lean_inc(v_binderName_694_);
v_binderType_695_ = lean_ctor_get(v___y_685_, 1);
lean_inc_ref(v_binderType_695_);
v_body_696_ = lean_ctor_get(v___y_685_, 2);
lean_inc_ref(v_body_696_);
v_binderInfo_697_ = lean_ctor_get_uint8(v___y_685_, sizeof(void*)*3 + 8);
v___x_698_ = lean_box(v_binderInfo_697_);
lean_inc(v_toBind_679_);
lean_inc_ref(v_binderType_695_);
lean_inc(v___y_683_);
lean_inc(v_x_678_);
lean_inc(v_post_676_);
lean_inc(v_pre_675_);
lean_inc_ref(v_inst_674_);
lean_inc_ref(v_inst_673_);
v___f_699_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__11___boxed), 14, 13);
lean_closure_set(v___f_699_, 0, v_binderName_694_);
lean_closure_set(v___f_699_, 1, v___x_698_);
lean_closure_set(v___f_699_, 2, v_inst_673_);
lean_closure_set(v___f_699_, 3, v_inst_674_);
lean_closure_set(v___f_699_, 4, v_pre_675_);
lean_closure_set(v___f_699_, 5, v_post_676_);
lean_closure_set(v___f_699_, 6, v_x_677_);
lean_closure_set(v___f_699_, 7, v_x_678_);
lean_closure_set(v___f_699_, 8, v___y_683_);
lean_closure_set(v___f_699_, 9, v___y_685_);
lean_closure_set(v___f_699_, 10, v_binderType_695_);
lean_closure_set(v___f_699_, 11, v_body_696_);
lean_closure_set(v___f_699_, 12, v_toBind_679_);
v___x_700_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v_binderType_695_, v___y_683_);
v___x_701_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_700_, v___f_699_);
return v___x_701_;
}
case 8:
{
lean_object* v_declName_702_; lean_object* v_type_703_; lean_object* v_value_704_; lean_object* v_body_705_; uint8_t v_nondep_706_; lean_object* v___x_707_; lean_object* v___f_708_; lean_object* v___x_709_; lean_object* v___x_710_; 
lean_dec(v___f_680_);
v_declName_702_ = lean_ctor_get(v___y_685_, 0);
lean_inc(v_declName_702_);
v_type_703_ = lean_ctor_get(v___y_685_, 1);
lean_inc_ref(v_type_703_);
v_value_704_ = lean_ctor_get(v___y_685_, 2);
lean_inc_ref(v_value_704_);
v_body_705_ = lean_ctor_get(v___y_685_, 3);
lean_inc_ref(v_body_705_);
v_nondep_706_ = lean_ctor_get_uint8(v___y_685_, sizeof(void*)*4 + 8);
v___x_707_ = lean_box(v_nondep_706_);
lean_inc(v_toBind_679_);
lean_inc_ref(v_type_703_);
lean_inc(v___y_683_);
lean_inc(v_x_678_);
lean_inc(v_post_676_);
lean_inc(v_pre_675_);
lean_inc_ref(v_inst_674_);
lean_inc_ref(v_inst_673_);
v___f_708_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__14___boxed), 15, 14);
lean_closure_set(v___f_708_, 0, v_declName_702_);
lean_closure_set(v___f_708_, 1, v___x_707_);
lean_closure_set(v___f_708_, 2, v_inst_673_);
lean_closure_set(v___f_708_, 3, v_inst_674_);
lean_closure_set(v___f_708_, 4, v_pre_675_);
lean_closure_set(v___f_708_, 5, v_post_676_);
lean_closure_set(v___f_708_, 6, v_x_677_);
lean_closure_set(v___f_708_, 7, v_x_678_);
lean_closure_set(v___f_708_, 8, v___y_683_);
lean_closure_set(v___f_708_, 9, v_body_705_);
lean_closure_set(v___f_708_, 10, v___y_685_);
lean_closure_set(v___f_708_, 11, v_type_703_);
lean_closure_set(v___f_708_, 12, v_value_704_);
lean_closure_set(v___f_708_, 13, v_toBind_679_);
v___x_709_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v_type_703_, v___y_683_);
v___x_710_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_709_, v___f_708_);
return v___x_710_;
}
case 5:
{
lean_object* v_dummy_711_; lean_object* v_nargs_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_2270__overap_716_; lean_object* v___x_717_; 
lean_dec(v_toBind_679_);
lean_dec(v_x_678_);
lean_dec(v_post_676_);
lean_dec(v_pre_675_);
lean_dec_ref(v_inst_674_);
lean_dec_ref(v_inst_673_);
v_dummy_711_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_712_ = l_Lean_Expr_getAppNumArgs(v___y_685_);
lean_inc(v_nargs_712_);
v___x_713_ = lean_mk_array(v_nargs_712_, v_dummy_711_);
v___x_714_ = lean_unsigned_to_nat(1u);
v___x_715_ = lean_nat_sub(v_nargs_712_, v___x_714_);
lean_dec(v_nargs_712_);
v___x_2270__overap_716_ = l_Lean_Expr_withAppAux___redArg(v___f_680_, v___y_685_, v___x_713_, v___x_715_);
lean_inc(v___y_683_);
v___x_717_ = lean_apply_1(v___x_2270__overap_716_, v___y_683_);
return v___x_717_;
}
case 10:
{
lean_object* v_data_718_; lean_object* v_expr_719_; lean_object* v___f_720_; lean_object* v___x_721_; lean_object* v___x_722_; 
lean_dec(v___f_680_);
v_data_718_ = lean_ctor_get(v___y_685_, 0);
lean_inc(v_data_718_);
v_expr_719_ = lean_ctor_get(v___y_685_, 1);
lean_inc_ref(v_expr_719_);
lean_inc(v___y_683_);
lean_inc(v_x_678_);
lean_inc(v_post_676_);
lean_inc(v_pre_675_);
lean_inc_ref(v_inst_674_);
lean_inc_ref(v_inst_673_);
lean_inc_ref(v_expr_719_);
v___f_720_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__15___boxed), 11, 10);
lean_closure_set(v___f_720_, 0, v_expr_719_);
lean_closure_set(v___f_720_, 1, v_data_718_);
lean_closure_set(v___f_720_, 2, v_inst_673_);
lean_closure_set(v___f_720_, 3, v_inst_674_);
lean_closure_set(v___f_720_, 4, v_pre_675_);
lean_closure_set(v___f_720_, 5, v_post_676_);
lean_closure_set(v___f_720_, 6, v_x_677_);
lean_closure_set(v___f_720_, 7, v_x_678_);
lean_closure_set(v___f_720_, 8, v___y_683_);
lean_closure_set(v___f_720_, 9, v___y_685_);
v___x_721_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v_expr_719_, v___y_683_);
v___x_722_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_721_, v___f_720_);
return v___x_722_;
}
case 11:
{
lean_object* v_typeName_723_; lean_object* v_idx_724_; lean_object* v_struct_725_; lean_object* v___f_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
lean_dec(v___f_680_);
v_typeName_723_ = lean_ctor_get(v___y_685_, 0);
lean_inc(v_typeName_723_);
v_idx_724_ = lean_ctor_get(v___y_685_, 1);
lean_inc(v_idx_724_);
v_struct_725_ = lean_ctor_get(v___y_685_, 2);
lean_inc_ref(v_struct_725_);
lean_inc(v___y_683_);
lean_inc(v_x_678_);
lean_inc(v_post_676_);
lean_inc(v_pre_675_);
lean_inc_ref(v_inst_674_);
lean_inc_ref(v_inst_673_);
lean_inc_ref(v_struct_725_);
v___f_726_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__16___boxed), 12, 11);
lean_closure_set(v___f_726_, 0, v_struct_725_);
lean_closure_set(v___f_726_, 1, v_typeName_723_);
lean_closure_set(v___f_726_, 2, v_idx_724_);
lean_closure_set(v___f_726_, 3, v_inst_673_);
lean_closure_set(v___f_726_, 4, v_inst_674_);
lean_closure_set(v___f_726_, 5, v_pre_675_);
lean_closure_set(v___f_726_, 6, v_post_676_);
lean_closure_set(v___f_726_, 7, v_x_677_);
lean_closure_set(v___f_726_, 8, v_x_678_);
lean_closure_set(v___f_726_, 9, v___y_683_);
lean_closure_set(v___f_726_, 10, v___y_685_);
v___x_727_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v_struct_725_, v___y_683_);
v___x_728_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_727_, v___f_726_);
return v___x_728_;
}
default: 
{
lean_object* v___x_729_; 
lean_dec(v___f_680_);
lean_dec(v_toBind_679_);
v___x_729_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_673_, v_inst_674_, v_pre_675_, v_post_676_, v_x_677_, v_x_678_, v___y_685_, v___y_683_);
return v___x_729_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed(lean_object* v_toApplicative_739_, lean_object* v_inst_740_, lean_object* v_inst_741_, lean_object* v_pre_742_, lean_object* v_post_743_, lean_object* v_x_744_, lean_object* v_x_745_, lean_object* v_toBind_746_, lean_object* v___f_747_, lean_object* v_e_748_, lean_object* v_____do__lift_749_, lean_object* v___y_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17(v_toApplicative_739_, v_inst_740_, v_inst_741_, v_pre_742_, v_post_743_, v_x_744_, v_x_745_, v_toBind_746_, v___f_747_, v_e_748_, v_____do__lift_749_, v___y_750_);
lean_dec(v___y_750_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(lean_object* v_inst_752_, lean_object* v_inst_753_, lean_object* v_pre_754_, lean_object* v_post_755_, lean_object* v_x_756_, lean_object* v_x_757_, lean_object* v_e_758_, lean_object* v_a_759_){
_start:
{
lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___f_762_; lean_object* v___f_763_; lean_object* v___x_764_; lean_object* v_toApplicative_765_; lean_object* v_toBind_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___f_769_; lean_object* v___f_770_; lean_object* v___f_771_; lean_object* v___f_772_; lean_object* v___f_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; 
lean_inc_ref(v_inst_752_);
v___x_760_ = l_ReaderT_instMonad___redArg(v_inst_752_);
v___x_761_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0);
lean_inc_ref(v_inst_753_);
v___f_762_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_762_, 0, v___x_761_);
lean_closure_set(v___f_762_, 1, v_inst_753_);
lean_inc_ref(v_inst_753_);
v___f_763_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_763_, 0, v___x_761_);
lean_closure_set(v___f_763_, 1, v_inst_753_);
v___x_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_764_, 0, v___f_762_);
lean_ctor_set(v___x_764_, 1, v___f_763_);
v_toApplicative_765_ = lean_ctor_get(v_inst_752_, 0);
lean_inc_ref(v_toApplicative_765_);
v_toBind_766_ = lean_ctor_get(v_inst_752_, 1);
lean_inc(v_toBind_766_);
v___x_767_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
v___x_768_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__2));
lean_inc(v_toBind_766_);
lean_inc(v_x_757_);
lean_inc(v_a_759_);
lean_inc_ref(v_e_758_);
lean_inc_ref(v_toApplicative_765_);
v___f_769_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_769_, 0, v_toApplicative_765_);
lean_closure_set(v___f_769_, 1, v___x_767_);
lean_closure_set(v___f_769_, 2, v___x_768_);
lean_closure_set(v___f_769_, 3, v_e_758_);
lean_closure_set(v___f_769_, 4, v_a_759_);
lean_closure_set(v___f_769_, 5, v_x_757_);
lean_closure_set(v___f_769_, 6, v_toBind_766_);
lean_inc_ref(v_e_758_);
lean_inc_ref(v_toApplicative_765_);
v___f_770_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed), 5, 4);
lean_closure_set(v___f_770_, 0, v_toApplicative_765_);
lean_closure_set(v___f_770_, 1, v___x_767_);
lean_closure_set(v___f_770_, 2, v___x_768_);
lean_closure_set(v___f_770_, 3, v_e_758_);
lean_inc(v_toBind_766_);
lean_inc_ref(v___x_760_);
lean_inc(v_x_757_);
lean_inc(v_post_755_);
lean_inc(v_pre_754_);
lean_inc_ref(v_inst_753_);
lean_inc_ref(v_inst_752_);
v___f_771_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__6___boxed), 11, 8);
lean_closure_set(v___f_771_, 0, v_inst_752_);
lean_closure_set(v___f_771_, 1, v_inst_753_);
lean_closure_set(v___f_771_, 2, v_pre_754_);
lean_closure_set(v___f_771_, 3, v_post_755_);
lean_closure_set(v___f_771_, 4, v_x_756_);
lean_closure_set(v___f_771_, 5, v_x_757_);
lean_closure_set(v___f_771_, 6, v___x_760_);
lean_closure_set(v___f_771_, 7, v_toBind_766_);
lean_inc_ref(v_e_758_);
lean_inc(v_toBind_766_);
lean_inc(v_x_757_);
lean_inc(v_pre_754_);
lean_inc_ref(v_inst_752_);
lean_inc_ref(v_toApplicative_765_);
v___f_772_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___boxed), 12, 10);
lean_closure_set(v___f_772_, 0, v_toApplicative_765_);
lean_closure_set(v___f_772_, 1, v_inst_752_);
lean_closure_set(v___f_772_, 2, v_inst_753_);
lean_closure_set(v___f_772_, 3, v_pre_754_);
lean_closure_set(v___f_772_, 4, v_post_755_);
lean_closure_set(v___f_772_, 5, v_x_756_);
lean_closure_set(v___f_772_, 6, v_x_757_);
lean_closure_set(v___f_772_, 7, v_toBind_766_);
lean_closure_set(v___f_772_, 8, v___f_771_);
lean_closure_set(v___f_772_, 9, v_e_758_);
lean_inc(v_toBind_766_);
lean_inc(v_a_759_);
v___f_773_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__18___boxed), 11, 10);
lean_closure_set(v___f_773_, 0, v_pre_754_);
lean_closure_set(v___f_773_, 1, v_e_758_);
lean_closure_set(v___f_773_, 2, v_inst_752_);
lean_closure_set(v___f_773_, 3, v___f_772_);
lean_closure_set(v___f_773_, 4, v___x_760_);
lean_closure_set(v___f_773_, 5, v___x_764_);
lean_closure_set(v___f_773_, 6, v_a_759_);
lean_closure_set(v___f_773_, 7, v_toBind_766_);
lean_closure_set(v___f_773_, 8, v___f_769_);
lean_closure_set(v___f_773_, 9, v_toApplicative_765_);
lean_inc(v_a_759_);
v___x_774_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_774_, 0, lean_box(0));
lean_closure_set(v___x_774_, 1, lean_box(0));
lean_closure_set(v___x_774_, 2, v_a_759_);
v___x_775_ = lean_apply_2(v_x_757_, lean_box(0), v___x_774_);
lean_inc(v_toBind_766_);
v___x_776_ = lean_apply_4(v_toBind_766_, lean_box(0), lean_box(0), v___x_775_, v___f_770_);
v___x_777_ = lean_apply_4(v_toBind_766_, lean_box(0), lean_box(0), v___x_776_, v___f_773_);
return v___x_777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(lean_object* v_toApplicative_778_, lean_object* v_inst_779_, lean_object* v_inst_780_, lean_object* v_pre_781_, lean_object* v_post_782_, lean_object* v_x_783_, lean_object* v_x_784_, lean_object* v_a_785_, lean_object* v_e_786_, lean_object* v_a_787_){
_start:
{
lean_object* v___y_789_; 
switch(lean_obj_tag(v_a_787_))
{
case 0:
{
lean_object* v_e_792_; lean_object* v_toPure_793_; lean_object* v___x_794_; 
lean_dec_ref(v_e_786_);
lean_dec(v_x_784_);
lean_dec(v_post_782_);
lean_dec(v_pre_781_);
lean_dec_ref(v_inst_780_);
lean_dec_ref(v_inst_779_);
v_e_792_ = lean_ctor_get(v_a_787_, 0);
lean_inc_ref(v_e_792_);
lean_dec_ref(v_a_787_);
v_toPure_793_ = lean_ctor_get(v_toApplicative_778_, 1);
lean_inc(v_toPure_793_);
lean_dec_ref(v_toApplicative_778_);
v___x_794_ = lean_apply_2(v_toPure_793_, lean_box(0), v_e_792_);
return v___x_794_;
}
case 1:
{
lean_object* v_e_795_; lean_object* v___x_796_; 
lean_dec_ref(v_e_786_);
lean_dec_ref(v_toApplicative_778_);
v_e_795_ = lean_ctor_get(v_a_787_, 0);
lean_inc_ref(v_e_795_);
lean_dec_ref(v_a_787_);
v___x_796_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_779_, v_inst_780_, v_pre_781_, v_post_782_, v_x_783_, v_x_784_, v_e_795_, v_a_785_);
return v___x_796_;
}
default: 
{
lean_object* v_e_x3f_797_; 
lean_dec(v_x_784_);
lean_dec(v_post_782_);
lean_dec(v_pre_781_);
lean_dec_ref(v_inst_780_);
lean_dec_ref(v_inst_779_);
v_e_x3f_797_ = lean_ctor_get(v_a_787_, 0);
lean_inc(v_e_x3f_797_);
lean_dec_ref(v_a_787_);
if (lean_obj_tag(v_e_x3f_797_) == 0)
{
v___y_789_ = v_e_786_;
goto v___jp_788_;
}
else
{
lean_object* v_val_798_; 
lean_dec_ref(v_e_786_);
v_val_798_ = lean_ctor_get(v_e_x3f_797_, 0);
lean_inc(v_val_798_);
lean_dec_ref(v_e_x3f_797_);
v___y_789_ = v_val_798_;
goto v___jp_788_;
}
}
}
v___jp_788_:
{
lean_object* v_toPure_790_; lean_object* v___x_791_; 
v_toPure_790_ = lean_ctor_get(v_toApplicative_778_, 1);
lean_inc(v_toPure_790_);
lean_dec_ref(v_toApplicative_778_);
v___x_791_ = lean_apply_2(v_toPure_790_, lean_box(0), v___y_789_);
return v___x_791_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed(lean_object* v_toApplicative_799_, lean_object* v_inst_800_, lean_object* v_inst_801_, lean_object* v_pre_802_, lean_object* v_post_803_, lean_object* v_x_804_, lean_object* v_x_805_, lean_object* v_a_806_, lean_object* v_e_807_, lean_object* v_a_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0(v_toApplicative_799_, v_inst_800_, v_inst_801_, v_pre_802_, v_post_803_, v_x_804_, v_x_805_, v_a_806_, v_e_807_, v_a_808_);
lean_dec(v_a_806_);
return v_res_809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(lean_object* v_inst_810_, lean_object* v_inst_811_, lean_object* v_pre_812_, lean_object* v_post_813_, lean_object* v_x_814_, lean_object* v_x_815_, lean_object* v_e_816_, lean_object* v_a_817_){
_start:
{
lean_object* v_toApplicative_818_; lean_object* v_toBind_819_; lean_object* v___f_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v_toApplicative_818_ = lean_ctor_get(v_inst_810_, 0);
lean_inc_ref(v_toApplicative_818_);
v_toBind_819_ = lean_ctor_get(v_inst_810_, 1);
lean_inc(v_toBind_819_);
lean_inc_ref(v_e_816_);
lean_inc(v_a_817_);
lean_inc(v_post_813_);
v___f_820_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_820_, 0, v_toApplicative_818_);
lean_closure_set(v___f_820_, 1, v_inst_810_);
lean_closure_set(v___f_820_, 2, v_inst_811_);
lean_closure_set(v___f_820_, 3, v_pre_812_);
lean_closure_set(v___f_820_, 4, v_post_813_);
lean_closure_set(v___f_820_, 5, v_x_814_);
lean_closure_set(v___f_820_, 6, v_x_815_);
lean_closure_set(v___f_820_, 7, v_a_817_);
lean_closure_set(v___f_820_, 8, v_e_816_);
v___x_821_ = lean_apply_1(v_post_813_, v_e_816_);
v___x_822_ = lean_apply_4(v_toBind_819_, lean_box(0), lean_box(0), v___x_821_, v___f_820_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__7(lean_object* v_inst_823_, lean_object* v_inst_824_, lean_object* v_pre_825_, lean_object* v_post_826_, lean_object* v_x_827_, lean_object* v_x_828_, lean_object* v___y_829_, lean_object* v_a_830_){
_start:
{
lean_object* v___x_831_; 
v___x_831_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_823_, v_inst_824_, v_pre_825_, v_post_826_, v_x_827_, v_x_828_, v_a_830_, v___y_829_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg___boxed(lean_object* v_inst_832_, lean_object* v_inst_833_, lean_object* v_pre_834_, lean_object* v_post_835_, lean_object* v_x_836_, lean_object* v_x_837_, lean_object* v_e_838_, lean_object* v_a_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_832_, v_inst_833_, v_pre_834_, v_post_835_, v_x_836_, v_x_837_, v_e_838_, v_a_839_);
lean_dec(v_a_839_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(lean_object* v_m_841_, lean_object* v_inst_842_, lean_object* v_inst_843_, lean_object* v_pre_844_, lean_object* v_post_845_, lean_object* v_x_846_, lean_object* v_x_847_, lean_object* v_e_848_, lean_object* v_a_849_){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_842_, v_inst_843_, v_pre_844_, v_post_845_, v_x_846_, v_x_847_, v_e_848_, v_a_849_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___boxed(lean_object* v_m_851_, lean_object* v_inst_852_, lean_object* v_inst_853_, lean_object* v_pre_854_, lean_object* v_post_855_, lean_object* v_x_856_, lean_object* v_x_857_, lean_object* v_e_858_, lean_object* v_a_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit(v_m_851_, v_inst_852_, v_inst_853_, v_pre_854_, v_post_855_, v_x_856_, v_x_857_, v_e_858_, v_a_859_);
lean_dec(v_a_859_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(lean_object* v_m_861_, lean_object* v_inst_862_, lean_object* v_inst_863_, lean_object* v_pre_864_, lean_object* v_post_865_, lean_object* v_x_866_, lean_object* v_x_867_, lean_object* v_e_868_, lean_object* v_a_869_){
_start:
{
lean_object* v___x_870_; 
v___x_870_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___redArg(v_inst_862_, v_inst_863_, v_pre_864_, v_post_865_, v_x_866_, v_x_867_, v_e_868_, v_a_869_);
return v___x_870_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___boxed(lean_object* v_m_871_, lean_object* v_inst_872_, lean_object* v_inst_873_, lean_object* v_pre_874_, lean_object* v_post_875_, lean_object* v_x_876_, lean_object* v_x_877_, lean_object* v_e_878_, lean_object* v_a_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost(v_m_871_, v_inst_872_, v_inst_873_, v_pre_874_, v_post_875_, v_x_876_, v_x_877_, v_e_878_, v_a_879_);
lean_dec(v_a_879_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0(lean_object* v_x_881_){
_start:
{
lean_object* v___x_883_; lean_object* v___x_884_; 
v___x_883_ = lean_apply_1(v_x_881_, lean_box(0));
v___x_884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_884_, 0, v___x_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__0___boxed(lean_object* v_x_885_, lean_object* v___y_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l_Lean_Core_transform___redArg___lam__0(v_x_885_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__1(lean_object* v_inst_888_, lean_object* v_00_u03b1_889_, lean_object* v_x_890_){
_start:
{
lean_object* v___f_891_; lean_object* v___x_892_; lean_object* v___x_893_; 
v___f_891_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_891_, 0, v_x_890_);
v___x_892_ = lean_alloc_closure((void*)(l_Lean_Core_liftIOCore___boxed), 5, 2);
lean_closure_set(v___x_892_, 0, lean_box(0));
lean_closure_set(v___x_892_, 1, v___f_891_);
v___x_893_ = lean_apply_2(v_inst_888_, lean_box(0), v___x_892_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__2(lean_object* v_toPure_894_, lean_object* v_____x_895_){
_start:
{
lean_object* v_fst_896_; lean_object* v___x_897_; 
v_fst_896_ = lean_ctor_get(v_____x_895_, 0);
lean_inc(v_fst_896_);
lean_dec_ref(v_____x_895_);
v___x_897_ = lean_apply_2(v_toPure_894_, lean_box(0), v_fst_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__3(lean_object* v_a_898_, lean_object* v_toPure_899_, lean_object* v_s_900_){
_start:
{
lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_901_, 0, v_a_898_);
lean_ctor_set(v___x_901_, 1, v_s_900_);
v___x_902_ = lean_apply_2(v_toPure_899_, lean_box(0), v___x_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__4(lean_object* v_toPure_903_, lean_object* v_ref_904_, lean_object* v_x_905_, lean_object* v_toBind_906_, lean_object* v_a_907_){
_start:
{
lean_object* v___f_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
v___f_908_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__3), 3, 2);
lean_closure_set(v___f_908_, 0, v_a_907_);
lean_closure_set(v___f_908_, 1, v_toPure_903_);
v___x_909_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_909_, 0, lean_box(0));
lean_closure_set(v___x_909_, 1, lean_box(0));
lean_closure_set(v___x_909_, 2, v_ref_904_);
v___x_910_ = lean_apply_2(v_x_905_, lean_box(0), v___x_909_);
v___x_911_ = lean_apply_4(v_toBind_906_, lean_box(0), lean_box(0), v___x_910_, v___f_908_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg___lam__5(lean_object* v_toPure_912_, lean_object* v_x_913_, lean_object* v_toBind_914_, lean_object* v_inst_915_, lean_object* v_inst_916_, lean_object* v_pre_917_, lean_object* v_post_918_, lean_object* v_x_919_, lean_object* v_input_920_, lean_object* v_ref_921_){
_start:
{
lean_object* v___f_922_; lean_object* v___x_923_; lean_object* v___x_924_; 
lean_inc(v_toBind_914_);
lean_inc(v_x_913_);
lean_inc(v_ref_921_);
v___f_922_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_922_, 0, v_toPure_912_);
lean_closure_set(v___f_922_, 1, v_ref_921_);
lean_closure_set(v___f_922_, 2, v_x_913_);
lean_closure_set(v___f_922_, 3, v_toBind_914_);
v___x_923_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg(v_inst_915_, v_inst_916_, v_pre_917_, v_post_918_, v_x_919_, v_x_913_, v_input_920_, v_ref_921_);
lean_dec(v_ref_921_);
v___x_924_ = lean_apply_4(v_toBind_914_, lean_box(0), lean_box(0), v___x_923_, v___f_922_);
return v___x_924_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__0(void){
_start:
{
lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_925_ = lean_box(0);
v___x_926_ = lean_unsigned_to_nat(16u);
v___x_927_ = lean_mk_array(v___x_926_, v___x_925_);
return v___x_927_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__1(void){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; 
v___x_928_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__0, &l_Lean_Core_transform___redArg___closed__0_once, _init_l_Lean_Core_transform___redArg___closed__0);
v___x_929_ = lean_unsigned_to_nat(0u);
v___x_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
lean_ctor_set(v___x_930_, 1, v___x_928_);
return v___x_930_;
}
}
static lean_object* _init_l_Lean_Core_transform___redArg___closed__2(void){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__1, &l_Lean_Core_transform___redArg___closed__1_once, _init_l_Lean_Core_transform___redArg___closed__1);
v___x_932_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_932_, 0, lean_box(0));
lean_closure_set(v___x_932_, 1, lean_box(0));
lean_closure_set(v___x_932_, 2, v___x_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___redArg(lean_object* v_inst_933_, lean_object* v_inst_934_, lean_object* v_inst_935_, lean_object* v_input_936_, lean_object* v_pre_937_, lean_object* v_post_938_){
_start:
{
lean_object* v_x_939_; lean_object* v_toApplicative_940_; lean_object* v_toBind_941_; lean_object* v_toPure_942_; lean_object* v_x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___f_946_; lean_object* v___f_947_; lean_object* v___x_948_; lean_object* v___x_949_; 
v_x_939_ = lean_box(0);
v_toApplicative_940_ = lean_ctor_get(v_inst_933_, 0);
v_toBind_941_ = lean_ctor_get(v_inst_933_, 1);
lean_inc(v_toBind_941_);
v_toPure_942_ = lean_ctor_get(v_toApplicative_940_, 1);
lean_inc(v_toPure_942_);
lean_inc(v_inst_934_);
v_x_943_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__1), 3, 1);
lean_closure_set(v_x_943_, 0, v_inst_934_);
v___x_944_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_945_ = l_Lean_Core_transform___redArg___lam__1(v_inst_934_, lean_box(0), v___x_944_);
lean_inc(v_toPure_942_);
v___f_946_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__2), 2, 1);
lean_closure_set(v___f_946_, 0, v_toPure_942_);
lean_inc(v_toBind_941_);
v___f_947_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__5), 10, 9);
lean_closure_set(v___f_947_, 0, v_toPure_942_);
lean_closure_set(v___f_947_, 1, v_x_943_);
lean_closure_set(v___f_947_, 2, v_toBind_941_);
lean_closure_set(v___f_947_, 3, v_inst_933_);
lean_closure_set(v___f_947_, 4, v_inst_935_);
lean_closure_set(v___f_947_, 5, v_pre_937_);
lean_closure_set(v___f_947_, 6, v_post_938_);
lean_closure_set(v___f_947_, 7, v_x_939_);
lean_closure_set(v___f_947_, 8, v_input_936_);
lean_inc(v_toBind_941_);
v___x_948_ = lean_apply_4(v_toBind_941_, lean_box(0), lean_box(0), v___x_945_, v___f_947_);
v___x_949_ = lean_apply_4(v_toBind_941_, lean_box(0), lean_box(0), v___x_948_, v___f_946_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform(lean_object* v_m_950_, lean_object* v_inst_951_, lean_object* v_inst_952_, lean_object* v_inst_953_, lean_object* v_input_954_, lean_object* v_pre_955_, lean_object* v_post_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l_Lean_Core_transform___redArg(v_inst_951_, v_inst_952_, v_inst_953_, v_input_954_, v_pre_955_, v_post_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0(lean_object* v_e_960_, lean_object* v___y_961_, lean_object* v___y_962_){
_start:
{
uint8_t v___x_964_; uint8_t v___x_965_; 
v___x_964_ = 0;
v___x_965_ = l_Lean_Expr_isHeadBetaTarget(v_e_960_, v___x_964_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; lean_object* v___x_967_; 
lean_dec_ref(v_e_960_);
v___x_966_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_967_, 0, v___x_966_);
return v___x_967_;
}
else
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_968_ = l_Lean_Expr_headBeta(v_e_960_);
v___x_969_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_969_, 0, v___x_968_);
v___x_970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_970_, 0, v___x_969_);
return v___x_970_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__0___boxed(lean_object* v_e_971_, lean_object* v___y_972_, lean_object* v___y_973_, lean_object* v___y_974_){
_start:
{
lean_object* v_res_975_; 
v_res_975_ = l_Lean_Core_betaReduce___lam__0(v_e_971_, v___y_972_, v___y_973_);
lean_dec(v___y_973_);
lean_dec_ref(v___y_972_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1(lean_object* v_e_976_, lean_object* v___y_977_, lean_object* v___y_978_){
_start:
{
lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_980_, 0, v_e_976_);
v___x_981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___lam__1___boxed(lean_object* v_e_982_, lean_object* v___y_983_, lean_object* v___y_984_, lean_object* v___y_985_){
_start:
{
lean_object* v_res_986_; 
v_res_986_ = l_Lean_Core_betaReduce___lam__1(v_e_982_, v___y_983_, v___y_984_);
lean_dec(v___y_984_);
lean_dec_ref(v___y_983_);
return v_res_986_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_992_; lean_object* v___x_993_; 
v___x_992_ = l_Lean_maxRecDepthErrorMessage;
v___x_993_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_993_, 0, v___x_992_);
return v___x_993_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4(void){
_start:
{
lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_994_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__3);
v___x_995_ = l_Lean_MessageData_ofFormat(v___x_994_);
return v___x_995_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5(void){
_start:
{
lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_996_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__4);
v___x_997_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__2));
v___x_998_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
lean_ctor_set(v___x_998_, 1, v___x_996_);
return v___x_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(lean_object* v_ref_999_){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1001_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1002_, 0, v_ref_999_);
lean_ctor_set(v___x_1002_, 1, v___x_1001_);
v___x_1003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1002_);
return v___x_1003_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object* v_ref_1004_, lean_object* v___y_1005_){
_start:
{
lean_object* v_res_1006_; 
v_res_1006_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1004_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(lean_object* v_x_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
lean_object* v___y_1013_; lean_object* v_fileName_1022_; lean_object* v_fileMap_1023_; lean_object* v_options_1024_; lean_object* v_currRecDepth_1025_; lean_object* v_maxRecDepth_1026_; lean_object* v_ref_1027_; lean_object* v_currNamespace_1028_; lean_object* v_openDecls_1029_; lean_object* v_initHeartbeats_1030_; lean_object* v_maxHeartbeats_1031_; lean_object* v_quotContext_1032_; lean_object* v_currMacroScope_1033_; uint8_t v_diag_1034_; lean_object* v_cancelTk_x3f_1035_; uint8_t v_suppressElabErrors_1036_; lean_object* v_inheritedTraceOptions_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1049_; 
v_fileName_1022_ = lean_ctor_get(v___y_1009_, 0);
v_fileMap_1023_ = lean_ctor_get(v___y_1009_, 1);
v_options_1024_ = lean_ctor_get(v___y_1009_, 2);
v_currRecDepth_1025_ = lean_ctor_get(v___y_1009_, 3);
v_maxRecDepth_1026_ = lean_ctor_get(v___y_1009_, 4);
v_ref_1027_ = lean_ctor_get(v___y_1009_, 5);
v_currNamespace_1028_ = lean_ctor_get(v___y_1009_, 6);
v_openDecls_1029_ = lean_ctor_get(v___y_1009_, 7);
v_initHeartbeats_1030_ = lean_ctor_get(v___y_1009_, 8);
v_maxHeartbeats_1031_ = lean_ctor_get(v___y_1009_, 9);
v_quotContext_1032_ = lean_ctor_get(v___y_1009_, 10);
v_currMacroScope_1033_ = lean_ctor_get(v___y_1009_, 11);
v_diag_1034_ = lean_ctor_get_uint8(v___y_1009_, sizeof(void*)*14);
v_cancelTk_x3f_1035_ = lean_ctor_get(v___y_1009_, 12);
v_suppressElabErrors_1036_ = lean_ctor_get_uint8(v___y_1009_, sizeof(void*)*14 + 1);
v_inheritedTraceOptions_1037_ = lean_ctor_get(v___y_1009_, 13);
v_isSharedCheck_1049_ = !lean_is_exclusive(v___y_1009_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1039_ = v___y_1009_;
v_isShared_1040_ = v_isSharedCheck_1049_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_inheritedTraceOptions_1037_);
lean_inc(v_cancelTk_x3f_1035_);
lean_inc(v_currMacroScope_1033_);
lean_inc(v_quotContext_1032_);
lean_inc(v_maxHeartbeats_1031_);
lean_inc(v_initHeartbeats_1030_);
lean_inc(v_openDecls_1029_);
lean_inc(v_currNamespace_1028_);
lean_inc(v_ref_1027_);
lean_inc(v_maxRecDepth_1026_);
lean_inc(v_currRecDepth_1025_);
lean_inc(v_options_1024_);
lean_inc(v_fileMap_1023_);
lean_inc(v_fileName_1022_);
lean_dec(v___y_1009_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1049_;
goto v_resetjp_1038_;
}
v___jp_1012_:
{
if (lean_obj_tag(v___y_1013_) == 0)
{
return v___y_1013_;
}
else
{
lean_object* v_a_1014_; lean_object* v___x_1016_; uint8_t v_isShared_1017_; uint8_t v_isSharedCheck_1021_; 
v_a_1014_ = lean_ctor_get(v___y_1013_, 0);
v_isSharedCheck_1021_ = !lean_is_exclusive(v___y_1013_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_1016_ = v___y_1013_;
v_isShared_1017_ = v_isSharedCheck_1021_;
goto v_resetjp_1015_;
}
else
{
lean_inc(v_a_1014_);
lean_dec(v___y_1013_);
v___x_1016_ = lean_box(0);
v_isShared_1017_ = v_isSharedCheck_1021_;
goto v_resetjp_1015_;
}
v_resetjp_1015_:
{
lean_object* v___x_1019_; 
if (v_isShared_1017_ == 0)
{
v___x_1019_ = v___x_1016_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_a_1014_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
}
v_resetjp_1038_:
{
uint8_t v___x_1041_; 
v___x_1041_ = lean_nat_dec_eq(v_currRecDepth_1025_, v_maxRecDepth_1026_);
if (v___x_1041_ == 0)
{
lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1045_; 
v___x_1042_ = lean_unsigned_to_nat(1u);
v___x_1043_ = lean_nat_add(v_currRecDepth_1025_, v___x_1042_);
lean_dec(v_currRecDepth_1025_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 3, v___x_1043_);
v___x_1045_ = v___x_1039_;
goto v_reusejp_1044_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_fileName_1022_);
lean_ctor_set(v_reuseFailAlloc_1047_, 1, v_fileMap_1023_);
lean_ctor_set(v_reuseFailAlloc_1047_, 2, v_options_1024_);
lean_ctor_set(v_reuseFailAlloc_1047_, 3, v___x_1043_);
lean_ctor_set(v_reuseFailAlloc_1047_, 4, v_maxRecDepth_1026_);
lean_ctor_set(v_reuseFailAlloc_1047_, 5, v_ref_1027_);
lean_ctor_set(v_reuseFailAlloc_1047_, 6, v_currNamespace_1028_);
lean_ctor_set(v_reuseFailAlloc_1047_, 7, v_openDecls_1029_);
lean_ctor_set(v_reuseFailAlloc_1047_, 8, v_initHeartbeats_1030_);
lean_ctor_set(v_reuseFailAlloc_1047_, 9, v_maxHeartbeats_1031_);
lean_ctor_set(v_reuseFailAlloc_1047_, 10, v_quotContext_1032_);
lean_ctor_set(v_reuseFailAlloc_1047_, 11, v_currMacroScope_1033_);
lean_ctor_set(v_reuseFailAlloc_1047_, 12, v_cancelTk_x3f_1035_);
lean_ctor_set(v_reuseFailAlloc_1047_, 13, v_inheritedTraceOptions_1037_);
lean_ctor_set_uint8(v_reuseFailAlloc_1047_, sizeof(void*)*14, v_diag_1034_);
lean_ctor_set_uint8(v_reuseFailAlloc_1047_, sizeof(void*)*14 + 1, v_suppressElabErrors_1036_);
v___x_1045_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1044_;
}
v_reusejp_1044_:
{
lean_object* v___x_1046_; 
lean_inc(v___y_1010_);
lean_inc(v___y_1008_);
v___x_1046_ = lean_apply_4(v_x_1007_, v___y_1008_, v___x_1045_, v___y_1010_, lean_box(0));
v___y_1013_ = v___x_1046_;
goto v___jp_1012_;
}
}
else
{
lean_object* v___x_1048_; 
lean_del_object(v___x_1039_);
lean_dec_ref(v_inheritedTraceOptions_1037_);
lean_dec(v_cancelTk_x3f_1035_);
lean_dec(v_currMacroScope_1033_);
lean_dec(v_quotContext_1032_);
lean_dec(v_maxHeartbeats_1031_);
lean_dec(v_initHeartbeats_1030_);
lean_dec(v_openDecls_1029_);
lean_dec(v_currNamespace_1028_);
lean_dec(v_maxRecDepth_1026_);
lean_dec(v_currRecDepth_1025_);
lean_dec_ref(v_options_1024_);
lean_dec_ref(v_fileMap_1023_);
lean_dec_ref(v_fileName_1022_);
lean_dec_ref(v_x_1007_);
v___x_1048_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1027_);
v___y_1013_ = v___x_1048_;
goto v___jp_1012_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg___boxed(lean_object* v_x_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v_x_1050_, v___y_1051_, v___y_1052_, v___y_1053_);
lean_dec(v___y_1053_);
lean_dec(v___y_1051_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_object* v_00_u03b1_1056_, lean_object* v_x_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_){
_start:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1061_ = lean_apply_1(v_x_1057_, lean_box(0));
v___x_1062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1062_, 0, v___x_1061_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1063_, lean_object* v_x_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_){
_start:
{
lean_object* v_res_1068_; 
v_res_1068_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(v_00_u03b1_1063_, v_x_1064_, v___y_1065_, v___y_1066_);
lean_dec(v___y_1066_);
lean_dec_ref(v___y_1065_);
return v_res_1068_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg(lean_object* v_a_1069_, lean_object* v_x_1070_){
_start:
{
if (lean_obj_tag(v_x_1070_) == 0)
{
uint8_t v___x_1071_; 
v___x_1071_ = 0;
return v___x_1071_;
}
else
{
lean_object* v_key_1072_; lean_object* v_tail_1073_; uint8_t v___x_1074_; 
v_key_1072_ = lean_ctor_get(v_x_1070_, 0);
v_tail_1073_ = lean_ctor_get(v_x_1070_, 2);
v___x_1074_ = l_Lean_ExprStructEq_beq(v_key_1072_, v_a_1069_);
if (v___x_1074_ == 0)
{
v_x_1070_ = v_tail_1073_;
goto _start;
}
else
{
return v___x_1074_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg___boxed(lean_object* v_a_1076_, lean_object* v_x_1077_){
_start:
{
uint8_t v_res_1078_; lean_object* v_r_1079_; 
v_res_1078_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg(v_a_1076_, v_x_1077_);
lean_dec(v_x_1077_);
lean_dec_ref(v_a_1076_);
v_r_1079_ = lean_box(v_res_1078_);
return v_r_1079_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11_spec__12___redArg(lean_object* v_x_1080_, lean_object* v_x_1081_){
_start:
{
if (lean_obj_tag(v_x_1081_) == 0)
{
return v_x_1080_;
}
else
{
lean_object* v_key_1082_; lean_object* v_value_1083_; lean_object* v_tail_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1107_; 
v_key_1082_ = lean_ctor_get(v_x_1081_, 0);
v_value_1083_ = lean_ctor_get(v_x_1081_, 1);
v_tail_1084_ = lean_ctor_get(v_x_1081_, 2);
v_isSharedCheck_1107_ = !lean_is_exclusive(v_x_1081_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1086_ = v_x_1081_;
v_isShared_1087_ = v_isSharedCheck_1107_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_tail_1084_);
lean_inc(v_value_1083_);
lean_inc(v_key_1082_);
lean_dec(v_x_1081_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1107_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1088_; uint64_t v___x_1089_; uint64_t v___x_1090_; uint64_t v___x_1091_; uint64_t v_fold_1092_; uint64_t v___x_1093_; uint64_t v___x_1094_; uint64_t v___x_1095_; size_t v___x_1096_; size_t v___x_1097_; size_t v___x_1098_; size_t v___x_1099_; size_t v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1103_; 
v___x_1088_ = lean_array_get_size(v_x_1080_);
v___x_1089_ = l_Lean_ExprStructEq_hash(v_key_1082_);
v___x_1090_ = 32ULL;
v___x_1091_ = lean_uint64_shift_right(v___x_1089_, v___x_1090_);
v_fold_1092_ = lean_uint64_xor(v___x_1089_, v___x_1091_);
v___x_1093_ = 16ULL;
v___x_1094_ = lean_uint64_shift_right(v_fold_1092_, v___x_1093_);
v___x_1095_ = lean_uint64_xor(v_fold_1092_, v___x_1094_);
v___x_1096_ = lean_uint64_to_usize(v___x_1095_);
v___x_1097_ = lean_usize_of_nat(v___x_1088_);
v___x_1098_ = ((size_t)1ULL);
v___x_1099_ = lean_usize_sub(v___x_1097_, v___x_1098_);
v___x_1100_ = lean_usize_land(v___x_1096_, v___x_1099_);
v___x_1101_ = lean_array_uget_borrowed(v_x_1080_, v___x_1100_);
lean_inc(v___x_1101_);
if (v_isShared_1087_ == 0)
{
lean_ctor_set(v___x_1086_, 2, v___x_1101_);
v___x_1103_ = v___x_1086_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_key_1082_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v_value_1083_);
lean_ctor_set(v_reuseFailAlloc_1106_, 2, v___x_1101_);
v___x_1103_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
lean_object* v___x_1104_; 
v___x_1104_ = lean_array_uset(v_x_1080_, v___x_1100_, v___x_1103_);
v_x_1080_ = v___x_1104_;
v_x_1081_ = v_tail_1084_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11___redArg(lean_object* v_i_1108_, lean_object* v_source_1109_, lean_object* v_target_1110_){
_start:
{
lean_object* v___x_1111_; uint8_t v___x_1112_; 
v___x_1111_ = lean_array_get_size(v_source_1109_);
v___x_1112_ = lean_nat_dec_lt(v_i_1108_, v___x_1111_);
if (v___x_1112_ == 0)
{
lean_dec_ref(v_source_1109_);
lean_dec(v_i_1108_);
return v_target_1110_;
}
else
{
lean_object* v_es_1113_; lean_object* v___x_1114_; lean_object* v_source_1115_; lean_object* v_target_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v_es_1113_ = lean_array_fget(v_source_1109_, v_i_1108_);
v___x_1114_ = lean_box(0);
v_source_1115_ = lean_array_fset(v_source_1109_, v_i_1108_, v___x_1114_);
v_target_1116_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11_spec__12___redArg(v_target_1110_, v_es_1113_);
v___x_1117_ = lean_unsigned_to_nat(1u);
v___x_1118_ = lean_nat_add(v_i_1108_, v___x_1117_);
lean_dec(v_i_1108_);
v_i_1108_ = v___x_1118_;
v_source_1109_ = v_source_1115_;
v_target_1110_ = v_target_1116_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(lean_object* v_data_1120_){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v_nbuckets_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1121_ = lean_array_get_size(v_data_1120_);
v___x_1122_ = lean_unsigned_to_nat(2u);
v_nbuckets_1123_ = lean_nat_mul(v___x_1121_, v___x_1122_);
v___x_1124_ = lean_unsigned_to_nat(0u);
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_mk_array(v_nbuckets_1123_, v___x_1125_);
v___x_1127_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11___redArg(v___x_1124_, v_data_1120_, v___x_1126_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(lean_object* v_a_1128_, lean_object* v_b_1129_, lean_object* v_x_1130_){
_start:
{
if (lean_obj_tag(v_x_1130_) == 0)
{
lean_dec(v_b_1129_);
lean_dec_ref(v_a_1128_);
return v_x_1130_;
}
else
{
lean_object* v_key_1131_; lean_object* v_value_1132_; lean_object* v_tail_1133_; lean_object* v___x_1135_; uint8_t v_isShared_1136_; uint8_t v_isSharedCheck_1145_; 
v_key_1131_ = lean_ctor_get(v_x_1130_, 0);
v_value_1132_ = lean_ctor_get(v_x_1130_, 1);
v_tail_1133_ = lean_ctor_get(v_x_1130_, 2);
v_isSharedCheck_1145_ = !lean_is_exclusive(v_x_1130_);
if (v_isSharedCheck_1145_ == 0)
{
v___x_1135_ = v_x_1130_;
v_isShared_1136_ = v_isSharedCheck_1145_;
goto v_resetjp_1134_;
}
else
{
lean_inc(v_tail_1133_);
lean_inc(v_value_1132_);
lean_inc(v_key_1131_);
lean_dec(v_x_1130_);
v___x_1135_ = lean_box(0);
v_isShared_1136_ = v_isSharedCheck_1145_;
goto v_resetjp_1134_;
}
v_resetjp_1134_:
{
uint8_t v___x_1137_; 
v___x_1137_ = l_Lean_ExprStructEq_beq(v_key_1131_, v_a_1128_);
if (v___x_1137_ == 0)
{
lean_object* v___x_1138_; lean_object* v___x_1140_; 
v___x_1138_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_a_1128_, v_b_1129_, v_tail_1133_);
if (v_isShared_1136_ == 0)
{
lean_ctor_set(v___x_1135_, 2, v___x_1138_);
v___x_1140_ = v___x_1135_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_key_1131_);
lean_ctor_set(v_reuseFailAlloc_1141_, 1, v_value_1132_);
lean_ctor_set(v_reuseFailAlloc_1141_, 2, v___x_1138_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
else
{
lean_object* v___x_1143_; 
lean_dec(v_value_1132_);
lean_dec(v_key_1131_);
if (v_isShared_1136_ == 0)
{
lean_ctor_set(v___x_1135_, 1, v_b_1129_);
lean_ctor_set(v___x_1135_, 0, v_a_1128_);
v___x_1143_ = v___x_1135_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_a_1128_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v_b_1129_);
lean_ctor_set(v_reuseFailAlloc_1144_, 2, v_tail_1133_);
v___x_1143_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
return v___x_1143_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(lean_object* v_m_1146_, lean_object* v_a_1147_, lean_object* v_b_1148_){
_start:
{
lean_object* v_size_1149_; lean_object* v_buckets_1150_; lean_object* v___x_1152_; uint8_t v_isShared_1153_; uint8_t v_isSharedCheck_1193_; 
v_size_1149_ = lean_ctor_get(v_m_1146_, 0);
v_buckets_1150_ = lean_ctor_get(v_m_1146_, 1);
v_isSharedCheck_1193_ = !lean_is_exclusive(v_m_1146_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_1152_ = v_m_1146_;
v_isShared_1153_ = v_isSharedCheck_1193_;
goto v_resetjp_1151_;
}
else
{
lean_inc(v_buckets_1150_);
lean_inc(v_size_1149_);
lean_dec(v_m_1146_);
v___x_1152_ = lean_box(0);
v_isShared_1153_ = v_isSharedCheck_1193_;
goto v_resetjp_1151_;
}
v_resetjp_1151_:
{
lean_object* v___x_1154_; uint64_t v___x_1155_; uint64_t v___x_1156_; uint64_t v___x_1157_; uint64_t v_fold_1158_; uint64_t v___x_1159_; uint64_t v___x_1160_; uint64_t v___x_1161_; size_t v___x_1162_; size_t v___x_1163_; size_t v___x_1164_; size_t v___x_1165_; size_t v___x_1166_; lean_object* v_bkt_1167_; uint8_t v___x_1168_; 
v___x_1154_ = lean_array_get_size(v_buckets_1150_);
v___x_1155_ = l_Lean_ExprStructEq_hash(v_a_1147_);
v___x_1156_ = 32ULL;
v___x_1157_ = lean_uint64_shift_right(v___x_1155_, v___x_1156_);
v_fold_1158_ = lean_uint64_xor(v___x_1155_, v___x_1157_);
v___x_1159_ = 16ULL;
v___x_1160_ = lean_uint64_shift_right(v_fold_1158_, v___x_1159_);
v___x_1161_ = lean_uint64_xor(v_fold_1158_, v___x_1160_);
v___x_1162_ = lean_uint64_to_usize(v___x_1161_);
v___x_1163_ = lean_usize_of_nat(v___x_1154_);
v___x_1164_ = ((size_t)1ULL);
v___x_1165_ = lean_usize_sub(v___x_1163_, v___x_1164_);
v___x_1166_ = lean_usize_land(v___x_1162_, v___x_1165_);
v_bkt_1167_ = lean_array_uget_borrowed(v_buckets_1150_, v___x_1166_);
v___x_1168_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg(v_a_1147_, v_bkt_1167_);
if (v___x_1168_ == 0)
{
lean_object* v___x_1169_; lean_object* v_size_x27_1170_; lean_object* v___x_1171_; lean_object* v_buckets_x27_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; uint8_t v___x_1178_; 
v___x_1169_ = lean_unsigned_to_nat(1u);
v_size_x27_1170_ = lean_nat_add(v_size_1149_, v___x_1169_);
lean_dec(v_size_1149_);
lean_inc(v_bkt_1167_);
v___x_1171_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1171_, 0, v_a_1147_);
lean_ctor_set(v___x_1171_, 1, v_b_1148_);
lean_ctor_set(v___x_1171_, 2, v_bkt_1167_);
v_buckets_x27_1172_ = lean_array_uset(v_buckets_1150_, v___x_1166_, v___x_1171_);
v___x_1173_ = lean_unsigned_to_nat(4u);
v___x_1174_ = lean_nat_mul(v_size_x27_1170_, v___x_1173_);
v___x_1175_ = lean_unsigned_to_nat(3u);
v___x_1176_ = lean_nat_div(v___x_1174_, v___x_1175_);
lean_dec(v___x_1174_);
v___x_1177_ = lean_array_get_size(v_buckets_x27_1172_);
v___x_1178_ = lean_nat_dec_le(v___x_1176_, v___x_1177_);
lean_dec(v___x_1176_);
if (v___x_1178_ == 0)
{
lean_object* v_val_1179_; lean_object* v___x_1181_; 
v_val_1179_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_buckets_x27_1172_);
if (v_isShared_1153_ == 0)
{
lean_ctor_set(v___x_1152_, 1, v_val_1179_);
lean_ctor_set(v___x_1152_, 0, v_size_x27_1170_);
v___x_1181_ = v___x_1152_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_size_x27_1170_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_val_1179_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
else
{
lean_object* v___x_1184_; 
if (v_isShared_1153_ == 0)
{
lean_ctor_set(v___x_1152_, 1, v_buckets_x27_1172_);
lean_ctor_set(v___x_1152_, 0, v_size_x27_1170_);
v___x_1184_ = v___x_1152_;
goto v_reusejp_1183_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v_size_x27_1170_);
lean_ctor_set(v_reuseFailAlloc_1185_, 1, v_buckets_x27_1172_);
v___x_1184_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1183_;
}
v_reusejp_1183_:
{
return v___x_1184_;
}
}
}
else
{
lean_object* v___x_1186_; lean_object* v_buckets_x27_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1191_; 
lean_inc(v_bkt_1167_);
v___x_1186_ = lean_box(0);
v_buckets_x27_1187_ = lean_array_uset(v_buckets_1150_, v___x_1166_, v___x_1186_);
v___x_1188_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_a_1147_, v_b_1148_, v_bkt_1167_);
v___x_1189_ = lean_array_uset(v_buckets_x27_1187_, v___x_1166_, v___x_1188_);
if (v_isShared_1153_ == 0)
{
lean_ctor_set(v___x_1152_, 1, v___x_1189_);
v___x_1191_ = v___x_1152_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v_size_1149_);
lean_ctor_set(v_reuseFailAlloc_1192_, 1, v___x_1189_);
v___x_1191_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
return v___x_1191_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(lean_object* v_a_1194_, lean_object* v_e_1195_, lean_object* v_a_1196_){
_start:
{
lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1198_ = lean_st_ref_take(v_a_1194_);
v___x_1199_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(v___x_1198_, v_e_1195_, v_a_1196_);
v___x_1200_ = lean_st_ref_set(v_a_1194_, v___x_1199_);
v___x_1201_ = lean_box(0);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed(lean_object* v_a_1202_, lean_object* v_e_1203_, lean_object* v_a_1204_, lean_object* v___y_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2(v_a_1202_, v_e_1203_, v_a_1204_);
lean_dec(v_a_1202_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(lean_object* v_a_1207_, lean_object* v_x_1208_){
_start:
{
if (lean_obj_tag(v_x_1208_) == 0)
{
lean_object* v___x_1209_; 
v___x_1209_ = lean_box(0);
return v___x_1209_;
}
else
{
lean_object* v_key_1210_; lean_object* v_value_1211_; lean_object* v_tail_1212_; uint8_t v___x_1213_; 
v_key_1210_ = lean_ctor_get(v_x_1208_, 0);
v_value_1211_ = lean_ctor_get(v_x_1208_, 1);
v_tail_1212_ = lean_ctor_get(v_x_1208_, 2);
v___x_1213_ = l_Lean_ExprStructEq_beq(v_key_1210_, v_a_1207_);
if (v___x_1213_ == 0)
{
v_x_1208_ = v_tail_1212_;
goto _start;
}
else
{
lean_object* v___x_1215_; 
lean_inc(v_value_1211_);
v___x_1215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1215_, 0, v_value_1211_);
return v___x_1215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg___boxed(lean_object* v_a_1216_, lean_object* v_x_1217_){
_start:
{
lean_object* v_res_1218_; 
v_res_1218_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1216_, v_x_1217_);
lean_dec(v_x_1217_);
lean_dec_ref(v_a_1216_);
return v_res_1218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(lean_object* v_m_1219_, lean_object* v_a_1220_){
_start:
{
lean_object* v_buckets_1221_; lean_object* v___x_1222_; uint64_t v___x_1223_; uint64_t v___x_1224_; uint64_t v___x_1225_; uint64_t v_fold_1226_; uint64_t v___x_1227_; uint64_t v___x_1228_; uint64_t v___x_1229_; size_t v___x_1230_; size_t v___x_1231_; size_t v___x_1232_; size_t v___x_1233_; size_t v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
v_buckets_1221_ = lean_ctor_get(v_m_1219_, 1);
v___x_1222_ = lean_array_get_size(v_buckets_1221_);
v___x_1223_ = l_Lean_ExprStructEq_hash(v_a_1220_);
v___x_1224_ = 32ULL;
v___x_1225_ = lean_uint64_shift_right(v___x_1223_, v___x_1224_);
v_fold_1226_ = lean_uint64_xor(v___x_1223_, v___x_1225_);
v___x_1227_ = 16ULL;
v___x_1228_ = lean_uint64_shift_right(v_fold_1226_, v___x_1227_);
v___x_1229_ = lean_uint64_xor(v_fold_1226_, v___x_1228_);
v___x_1230_ = lean_uint64_to_usize(v___x_1229_);
v___x_1231_ = lean_usize_of_nat(v___x_1222_);
v___x_1232_ = ((size_t)1ULL);
v___x_1233_ = lean_usize_sub(v___x_1231_, v___x_1232_);
v___x_1234_ = lean_usize_land(v___x_1230_, v___x_1233_);
v___x_1235_ = lean_array_uget_borrowed(v_buckets_1221_, v___x_1234_);
v___x_1236_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1220_, v___x_1235_);
return v___x_1236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_m_1237_, lean_object* v_a_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_m_1237_, v_a_1238_);
lean_dec_ref(v_a_1238_);
lean_dec_ref(v_m_1237_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(lean_object* v_pre_1240_, lean_object* v_post_1241_, size_t v_sz_1242_, size_t v_i_1243_, lean_object* v_bs_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
uint8_t v___x_1249_; 
v___x_1249_ = lean_usize_dec_lt(v_i_1243_, v_sz_1242_);
if (v___x_1249_ == 0)
{
lean_object* v___x_1250_; 
lean_dec_ref(v_post_1241_);
lean_dec_ref(v_pre_1240_);
v___x_1250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1250_, 0, v_bs_1244_);
return v___x_1250_;
}
else
{
lean_object* v_v_1251_; lean_object* v___x_1252_; 
v_v_1251_ = lean_array_uget_borrowed(v_bs_1244_, v_i_1243_);
lean_inc(v_v_1251_);
lean_inc_ref(v_post_1241_);
lean_inc_ref(v_pre_1240_);
v___x_1252_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1240_, v_post_1241_, v_v_1251_, v___y_1245_, v___y_1246_, v___y_1247_);
if (lean_obj_tag(v___x_1252_) == 0)
{
lean_object* v_a_1253_; lean_object* v___x_1254_; lean_object* v_bs_x27_1255_; size_t v___x_1256_; size_t v___x_1257_; lean_object* v___x_1258_; 
v_a_1253_ = lean_ctor_get(v___x_1252_, 0);
lean_inc(v_a_1253_);
lean_dec_ref(v___x_1252_);
v___x_1254_ = lean_unsigned_to_nat(0u);
v_bs_x27_1255_ = lean_array_uset(v_bs_1244_, v_i_1243_, v___x_1254_);
v___x_1256_ = ((size_t)1ULL);
v___x_1257_ = lean_usize_add(v_i_1243_, v___x_1256_);
v___x_1258_ = lean_array_uset(v_bs_x27_1255_, v_i_1243_, v_a_1253_);
v_i_1243_ = v___x_1257_;
v_bs_1244_ = v___x_1258_;
goto _start;
}
else
{
lean_object* v_a_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1267_; 
lean_dec_ref(v_bs_1244_);
lean_dec_ref(v_post_1241_);
lean_dec_ref(v_pre_1240_);
v_a_1260_ = lean_ctor_get(v___x_1252_, 0);
v_isSharedCheck_1267_ = !lean_is_exclusive(v___x_1252_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1262_ = v___x_1252_;
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_a_1260_);
lean_dec(v___x_1252_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1265_; 
if (v_isShared_1263_ == 0)
{
v___x_1265_ = v___x_1262_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v_a_1260_);
v___x_1265_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
return v___x_1265_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(lean_object* v_pre_1268_, lean_object* v_post_1269_, lean_object* v_x_1270_, lean_object* v_x_1271_, lean_object* v_x_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_){
_start:
{
if (lean_obj_tag(v_x_1270_) == 5)
{
lean_object* v_fn_1277_; lean_object* v_arg_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
v_fn_1277_ = lean_ctor_get(v_x_1270_, 0);
lean_inc_ref(v_fn_1277_);
v_arg_1278_ = lean_ctor_get(v_x_1270_, 1);
lean_inc_ref(v_arg_1278_);
lean_dec_ref(v_x_1270_);
v___x_1279_ = lean_array_set(v_x_1271_, v_x_1272_, v_arg_1278_);
v___x_1280_ = lean_unsigned_to_nat(1u);
v___x_1281_ = lean_nat_sub(v_x_1272_, v___x_1280_);
lean_dec(v_x_1272_);
v_x_1270_ = v_fn_1277_;
v_x_1271_ = v___x_1279_;
v_x_1272_ = v___x_1281_;
goto _start;
}
else
{
lean_object* v___x_1283_; 
lean_dec(v_x_1272_);
lean_inc_ref(v_post_1269_);
lean_inc_ref(v_pre_1268_);
v___x_1283_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1268_, v_post_1269_, v_x_1270_, v___y_1273_, v___y_1274_, v___y_1275_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; size_t v_sz_1285_; size_t v___x_1286_; lean_object* v___x_1287_; 
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_a_1284_);
lean_dec_ref(v___x_1283_);
v_sz_1285_ = lean_array_size(v_x_1271_);
v___x_1286_ = ((size_t)0ULL);
lean_inc_ref(v_post_1269_);
lean_inc_ref(v_pre_1268_);
v___x_1287_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(v_pre_1268_, v_post_1269_, v_sz_1285_, v___x_1286_, v_x_1271_, v___y_1273_, v___y_1274_, v___y_1275_);
if (lean_obj_tag(v___x_1287_) == 0)
{
lean_object* v_a_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v_a_1288_ = lean_ctor_get(v___x_1287_, 0);
lean_inc(v_a_1288_);
lean_dec_ref(v___x_1287_);
v___x_1289_ = l_Lean_mkAppN(v_a_1284_, v_a_1288_);
lean_dec(v_a_1288_);
v___x_1290_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1268_, v_post_1269_, v___x_1289_, v___y_1273_, v___y_1274_, v___y_1275_);
return v___x_1290_;
}
else
{
lean_object* v_a_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1298_; 
lean_dec(v_a_1284_);
lean_dec_ref(v_post_1269_);
lean_dec_ref(v_pre_1268_);
v_a_1291_ = lean_ctor_get(v___x_1287_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v___x_1287_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1293_ = v___x_1287_;
v_isShared_1294_ = v_isSharedCheck_1298_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_a_1291_);
lean_dec(v___x_1287_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1298_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___x_1296_; 
if (v_isShared_1294_ == 0)
{
v___x_1296_ = v___x_1293_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v_a_1291_);
v___x_1296_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
return v___x_1296_;
}
}
}
}
else
{
lean_dec_ref(v_x_1271_);
lean_dec_ref(v_post_1269_);
lean_dec_ref(v_pre_1268_);
return v___x_1283_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(lean_object* v_pre_1299_, lean_object* v_e_1300_, lean_object* v_post_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_){
_start:
{
lean_object* v___y_1307_; uint8_t v___y_1308_; lean_object* v___y_1309_; lean_object* v___y_1310_; lean_object* v___y_1311_; lean_object* v___y_1312_; lean_object* v___y_1313_; uint8_t v___y_1314_; lean_object* v___y_1324_; lean_object* v___y_1325_; lean_object* v___y_1326_; lean_object* v___y_1327_; uint8_t v___y_1328_; uint8_t v___y_1329_; lean_object* v___y_1337_; uint8_t v___y_1338_; lean_object* v___y_1339_; lean_object* v___y_1340_; lean_object* v___y_1341_; uint8_t v___y_1342_; lean_object* v___x_1349_; 
lean_inc_ref(v_pre_1299_);
lean_inc(v___y_1304_);
lean_inc_ref(v___y_1303_);
lean_inc_ref(v_e_1300_);
v___x_1349_ = lean_apply_4(v_pre_1299_, v_e_1300_, v___y_1303_, v___y_1304_, lean_box(0));
if (lean_obj_tag(v___x_1349_) == 0)
{
lean_object* v_a_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1439_; 
v_a_1350_ = lean_ctor_get(v___x_1349_, 0);
v_isSharedCheck_1439_ = !lean_is_exclusive(v___x_1349_);
if (v_isSharedCheck_1439_ == 0)
{
v___x_1352_ = v___x_1349_;
v_isShared_1353_ = v_isSharedCheck_1439_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_a_1350_);
lean_dec(v___x_1349_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1439_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___y_1355_; 
switch(lean_obj_tag(v_a_1350_))
{
case 0:
{
lean_object* v_e_1429_; lean_object* v___x_1431_; 
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_e_1300_);
lean_dec_ref(v_pre_1299_);
v_e_1429_ = lean_ctor_get(v_a_1350_, 0);
lean_inc_ref(v_e_1429_);
lean_dec_ref(v_a_1350_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 0, v_e_1429_);
v___x_1431_ = v___x_1352_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_e_1429_);
v___x_1431_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
return v___x_1431_;
}
}
case 1:
{
lean_object* v_e_1433_; lean_object* v___x_1434_; 
lean_del_object(v___x_1352_);
lean_dec_ref(v_e_1300_);
v_e_1433_ = lean_ctor_get(v_a_1350_, 0);
lean_inc_ref(v_e_1433_);
lean_dec_ref(v_a_1350_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1434_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_e_1433_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1434_) == 0)
{
lean_object* v_a_1435_; lean_object* v___x_1436_; 
v_a_1435_ = lean_ctor_get(v___x_1434_, 0);
lean_inc(v_a_1435_);
lean_dec_ref(v___x_1434_);
v___x_1436_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v_a_1435_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1436_;
}
else
{
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1434_;
}
}
default: 
{
lean_object* v_e_x3f_1437_; 
lean_del_object(v___x_1352_);
v_e_x3f_1437_ = lean_ctor_get(v_a_1350_, 0);
lean_inc(v_e_x3f_1437_);
lean_dec_ref(v_a_1350_);
if (lean_obj_tag(v_e_x3f_1437_) == 0)
{
v___y_1355_ = v_e_1300_;
goto v___jp_1354_;
}
else
{
lean_object* v_val_1438_; 
lean_dec_ref(v_e_1300_);
v_val_1438_ = lean_ctor_get(v_e_x3f_1437_, 0);
lean_inc(v_val_1438_);
lean_dec_ref(v_e_x3f_1437_);
v___y_1355_ = v_val_1438_;
goto v___jp_1354_;
}
}
}
v___jp_1354_:
{
switch(lean_obj_tag(v___y_1355_))
{
case 7:
{
lean_object* v_binderName_1356_; lean_object* v_binderType_1357_; lean_object* v_body_1358_; uint8_t v_binderInfo_1359_; lean_object* v___x_1360_; 
v_binderName_1356_ = lean_ctor_get(v___y_1355_, 0);
lean_inc(v_binderName_1356_);
v_binderType_1357_ = lean_ctor_get(v___y_1355_, 1);
v_body_1358_ = lean_ctor_get(v___y_1355_, 2);
v_binderInfo_1359_ = lean_ctor_get_uint8(v___y_1355_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1357_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1360_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_binderType_1357_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1360_) == 0)
{
lean_object* v_a_1361_; lean_object* v___x_1362_; 
v_a_1361_ = lean_ctor_get(v___x_1360_, 0);
lean_inc(v_a_1361_);
lean_dec_ref(v___x_1360_);
lean_inc_ref(v_body_1358_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1362_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_body_1358_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v_a_1363_; size_t v___x_1364_; size_t v___x_1365_; uint8_t v___x_1366_; 
v_a_1363_ = lean_ctor_get(v___x_1362_, 0);
lean_inc(v_a_1363_);
lean_dec_ref(v___x_1362_);
v___x_1364_ = lean_ptr_addr(v_binderType_1357_);
v___x_1365_ = lean_ptr_addr(v_a_1361_);
v___x_1366_ = lean_usize_dec_eq(v___x_1364_, v___x_1365_);
if (v___x_1366_ == 0)
{
v___y_1337_ = v_binderName_1356_;
v___y_1338_ = v_binderInfo_1359_;
v___y_1339_ = v___y_1355_;
v___y_1340_ = v_a_1363_;
v___y_1341_ = v_a_1361_;
v___y_1342_ = v___x_1366_;
goto v___jp_1336_;
}
else
{
size_t v___x_1367_; size_t v___x_1368_; uint8_t v___x_1369_; 
v___x_1367_ = lean_ptr_addr(v_body_1358_);
v___x_1368_ = lean_ptr_addr(v_a_1363_);
v___x_1369_ = lean_usize_dec_eq(v___x_1367_, v___x_1368_);
v___y_1337_ = v_binderName_1356_;
v___y_1338_ = v_binderInfo_1359_;
v___y_1339_ = v___y_1355_;
v___y_1340_ = v_a_1363_;
v___y_1341_ = v_a_1361_;
v___y_1342_ = v___x_1369_;
goto v___jp_1336_;
}
}
else
{
lean_dec(v_a_1361_);
lean_dec(v_binderName_1356_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1362_;
}
}
else
{
lean_dec(v_binderName_1356_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1360_;
}
}
case 6:
{
lean_object* v_binderName_1370_; lean_object* v_binderType_1371_; lean_object* v_body_1372_; uint8_t v_binderInfo_1373_; lean_object* v___x_1374_; 
v_binderName_1370_ = lean_ctor_get(v___y_1355_, 0);
lean_inc(v_binderName_1370_);
v_binderType_1371_ = lean_ctor_get(v___y_1355_, 1);
v_body_1372_ = lean_ctor_get(v___y_1355_, 2);
v_binderInfo_1373_ = lean_ctor_get_uint8(v___y_1355_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_1371_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1374_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_binderType_1371_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1374_) == 0)
{
lean_object* v_a_1375_; lean_object* v___x_1376_; 
v_a_1375_ = lean_ctor_get(v___x_1374_, 0);
lean_inc(v_a_1375_);
lean_dec_ref(v___x_1374_);
lean_inc_ref(v_body_1372_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1376_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_body_1372_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1376_) == 0)
{
lean_object* v_a_1377_; size_t v___x_1378_; size_t v___x_1379_; uint8_t v___x_1380_; 
v_a_1377_ = lean_ctor_get(v___x_1376_, 0);
lean_inc(v_a_1377_);
lean_dec_ref(v___x_1376_);
v___x_1378_ = lean_ptr_addr(v_binderType_1371_);
v___x_1379_ = lean_ptr_addr(v_a_1375_);
v___x_1380_ = lean_usize_dec_eq(v___x_1378_, v___x_1379_);
if (v___x_1380_ == 0)
{
v___y_1324_ = v_binderName_1370_;
v___y_1325_ = v___y_1355_;
v___y_1326_ = v_a_1377_;
v___y_1327_ = v_a_1375_;
v___y_1328_ = v_binderInfo_1373_;
v___y_1329_ = v___x_1380_;
goto v___jp_1323_;
}
else
{
size_t v___x_1381_; size_t v___x_1382_; uint8_t v___x_1383_; 
v___x_1381_ = lean_ptr_addr(v_body_1372_);
v___x_1382_ = lean_ptr_addr(v_a_1377_);
v___x_1383_ = lean_usize_dec_eq(v___x_1381_, v___x_1382_);
v___y_1324_ = v_binderName_1370_;
v___y_1325_ = v___y_1355_;
v___y_1326_ = v_a_1377_;
v___y_1327_ = v_a_1375_;
v___y_1328_ = v_binderInfo_1373_;
v___y_1329_ = v___x_1383_;
goto v___jp_1323_;
}
}
else
{
lean_dec(v_a_1375_);
lean_dec(v_binderName_1370_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1376_;
}
}
else
{
lean_dec(v_binderName_1370_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1374_;
}
}
case 8:
{
lean_object* v_declName_1384_; lean_object* v_type_1385_; lean_object* v_value_1386_; lean_object* v_body_1387_; uint8_t v_nondep_1388_; lean_object* v___x_1389_; 
v_declName_1384_ = lean_ctor_get(v___y_1355_, 0);
lean_inc(v_declName_1384_);
v_type_1385_ = lean_ctor_get(v___y_1355_, 1);
v_value_1386_ = lean_ctor_get(v___y_1355_, 2);
v_body_1387_ = lean_ctor_get(v___y_1355_, 3);
lean_inc_ref(v_body_1387_);
v_nondep_1388_ = lean_ctor_get_uint8(v___y_1355_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_1385_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1389_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_type_1385_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1389_) == 0)
{
lean_object* v_a_1390_; lean_object* v___x_1391_; 
v_a_1390_ = lean_ctor_get(v___x_1389_, 0);
lean_inc(v_a_1390_);
lean_dec_ref(v___x_1389_);
lean_inc_ref(v_value_1386_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1391_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_value_1386_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1391_) == 0)
{
lean_object* v_a_1392_; lean_object* v___x_1393_; 
v_a_1392_ = lean_ctor_get(v___x_1391_, 0);
lean_inc(v_a_1392_);
lean_dec_ref(v___x_1391_);
lean_inc_ref(v_body_1387_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1393_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_body_1387_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_object* v_a_1394_; size_t v___x_1395_; size_t v___x_1396_; uint8_t v___x_1397_; 
v_a_1394_ = lean_ctor_get(v___x_1393_, 0);
lean_inc(v_a_1394_);
lean_dec_ref(v___x_1393_);
v___x_1395_ = lean_ptr_addr(v_type_1385_);
v___x_1396_ = lean_ptr_addr(v_a_1390_);
v___x_1397_ = lean_usize_dec_eq(v___x_1395_, v___x_1396_);
if (v___x_1397_ == 0)
{
v___y_1307_ = v_a_1394_;
v___y_1308_ = v_nondep_1388_;
v___y_1309_ = v___y_1355_;
v___y_1310_ = v_declName_1384_;
v___y_1311_ = v_a_1392_;
v___y_1312_ = v_a_1390_;
v___y_1313_ = v_body_1387_;
v___y_1314_ = v___x_1397_;
goto v___jp_1306_;
}
else
{
size_t v___x_1398_; size_t v___x_1399_; uint8_t v___x_1400_; 
v___x_1398_ = lean_ptr_addr(v_value_1386_);
v___x_1399_ = lean_ptr_addr(v_a_1392_);
v___x_1400_ = lean_usize_dec_eq(v___x_1398_, v___x_1399_);
v___y_1307_ = v_a_1394_;
v___y_1308_ = v_nondep_1388_;
v___y_1309_ = v___y_1355_;
v___y_1310_ = v_declName_1384_;
v___y_1311_ = v_a_1392_;
v___y_1312_ = v_a_1390_;
v___y_1313_ = v_body_1387_;
v___y_1314_ = v___x_1400_;
goto v___jp_1306_;
}
}
else
{
lean_dec(v_a_1392_);
lean_dec(v_a_1390_);
lean_dec_ref(v_body_1387_);
lean_dec(v_declName_1384_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1393_;
}
}
else
{
lean_dec(v_a_1390_);
lean_dec_ref(v_body_1387_);
lean_dec(v_declName_1384_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1391_;
}
}
else
{
lean_dec_ref(v_body_1387_);
lean_dec(v_declName_1384_);
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1389_;
}
}
case 5:
{
lean_object* v_dummy_1401_; lean_object* v_nargs_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; 
v_dummy_1401_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_1402_ = l_Lean_Expr_getAppNumArgs(v___y_1355_);
lean_inc(v_nargs_1402_);
v___x_1403_ = lean_mk_array(v_nargs_1402_, v_dummy_1401_);
v___x_1404_ = lean_unsigned_to_nat(1u);
v___x_1405_ = lean_nat_sub(v_nargs_1402_, v___x_1404_);
lean_dec(v_nargs_1402_);
v___x_1406_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(v_pre_1299_, v_post_1301_, v___y_1355_, v___x_1403_, v___x_1405_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1406_;
}
case 10:
{
lean_object* v_data_1407_; lean_object* v_expr_1408_; lean_object* v___x_1409_; 
v_data_1407_ = lean_ctor_get(v___y_1355_, 0);
v_expr_1408_ = lean_ctor_get(v___y_1355_, 1);
lean_inc_ref(v_expr_1408_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1409_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_expr_1408_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1409_) == 0)
{
lean_object* v_a_1410_; size_t v___x_1411_; size_t v___x_1412_; uint8_t v___x_1413_; 
v_a_1410_ = lean_ctor_get(v___x_1409_, 0);
lean_inc(v_a_1410_);
lean_dec_ref(v___x_1409_);
v___x_1411_ = lean_ptr_addr(v_expr_1408_);
v___x_1412_ = lean_ptr_addr(v_a_1410_);
v___x_1413_ = lean_usize_dec_eq(v___x_1411_, v___x_1412_);
if (v___x_1413_ == 0)
{
lean_object* v___x_1414_; lean_object* v___x_1415_; 
lean_inc(v_data_1407_);
lean_dec_ref(v___y_1355_);
v___x_1414_ = l_Lean_Expr_mdata___override(v_data_1407_, v_a_1410_);
v___x_1415_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1414_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1415_;
}
else
{
lean_object* v___x_1416_; 
lean_dec(v_a_1410_);
v___x_1416_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___y_1355_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1416_;
}
}
else
{
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1409_;
}
}
case 11:
{
lean_object* v_typeName_1417_; lean_object* v_idx_1418_; lean_object* v_struct_1419_; lean_object* v___x_1420_; 
v_typeName_1417_ = lean_ctor_get(v___y_1355_, 0);
v_idx_1418_ = lean_ctor_get(v___y_1355_, 1);
v_struct_1419_ = lean_ctor_get(v___y_1355_, 2);
lean_inc_ref(v_struct_1419_);
lean_inc_ref(v_post_1301_);
lean_inc_ref(v_pre_1299_);
v___x_1420_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1299_, v_post_1301_, v_struct_1419_, v___y_1302_, v___y_1303_, v___y_1304_);
if (lean_obj_tag(v___x_1420_) == 0)
{
lean_object* v_a_1421_; size_t v___x_1422_; size_t v___x_1423_; uint8_t v___x_1424_; 
v_a_1421_ = lean_ctor_get(v___x_1420_, 0);
lean_inc(v_a_1421_);
lean_dec_ref(v___x_1420_);
v___x_1422_ = lean_ptr_addr(v_struct_1419_);
v___x_1423_ = lean_ptr_addr(v_a_1421_);
v___x_1424_ = lean_usize_dec_eq(v___x_1422_, v___x_1423_);
if (v___x_1424_ == 0)
{
lean_object* v___x_1425_; lean_object* v___x_1426_; 
lean_inc(v_idx_1418_);
lean_inc(v_typeName_1417_);
lean_dec_ref(v___y_1355_);
v___x_1425_ = l_Lean_Expr_proj___override(v_typeName_1417_, v_idx_1418_, v_a_1421_);
v___x_1426_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1425_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1426_;
}
else
{
lean_object* v___x_1427_; 
lean_dec(v_a_1421_);
v___x_1427_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___y_1355_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1427_;
}
}
else
{
lean_dec_ref(v___y_1355_);
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_pre_1299_);
return v___x_1420_;
}
}
default: 
{
lean_object* v___x_1428_; 
v___x_1428_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___y_1355_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1428_;
}
}
}
}
}
else
{
lean_object* v_a_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1447_; 
lean_dec_ref(v_post_1301_);
lean_dec_ref(v_e_1300_);
lean_dec_ref(v_pre_1299_);
v_a_1440_ = lean_ctor_get(v___x_1349_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1349_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1442_ = v___x_1349_;
v_isShared_1443_ = v_isSharedCheck_1447_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_a_1440_);
lean_dec(v___x_1349_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1447_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___x_1445_; 
if (v_isShared_1443_ == 0)
{
v___x_1445_ = v___x_1442_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v_a_1440_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
v___jp_1306_:
{
if (v___y_1314_ == 0)
{
lean_object* v___x_1315_; lean_object* v___x_1316_; 
lean_dec_ref(v___y_1313_);
lean_dec_ref(v___y_1309_);
v___x_1315_ = l_Lean_Expr_letE___override(v___y_1310_, v___y_1312_, v___y_1311_, v___y_1307_, v___y_1308_);
v___x_1316_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1315_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1316_;
}
else
{
size_t v___x_1317_; size_t v___x_1318_; uint8_t v___x_1319_; 
v___x_1317_ = lean_ptr_addr(v___y_1313_);
lean_dec_ref(v___y_1313_);
v___x_1318_ = lean_ptr_addr(v___y_1307_);
v___x_1319_ = lean_usize_dec_eq(v___x_1317_, v___x_1318_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1320_; lean_object* v___x_1321_; 
lean_dec_ref(v___y_1309_);
v___x_1320_ = l_Lean_Expr_letE___override(v___y_1310_, v___y_1312_, v___y_1311_, v___y_1307_, v___y_1308_);
v___x_1321_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1320_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1321_;
}
else
{
lean_object* v___x_1322_; 
lean_dec_ref(v___y_1312_);
lean_dec_ref(v___y_1311_);
lean_dec(v___y_1310_);
lean_dec_ref(v___y_1307_);
v___x_1322_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___y_1309_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1322_;
}
}
}
v___jp_1323_:
{
if (v___y_1329_ == 0)
{
lean_object* v___x_1330_; lean_object* v___x_1331_; 
lean_dec_ref(v___y_1325_);
v___x_1330_ = l_Lean_Expr_lam___override(v___y_1324_, v___y_1327_, v___y_1326_, v___y_1328_);
v___x_1331_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1330_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1331_;
}
else
{
uint8_t v___x_1332_; 
v___x_1332_ = l_Lean_instBEqBinderInfo_beq(v___y_1328_, v___y_1328_);
if (v___x_1332_ == 0)
{
lean_object* v___x_1333_; lean_object* v___x_1334_; 
lean_dec_ref(v___y_1325_);
v___x_1333_ = l_Lean_Expr_lam___override(v___y_1324_, v___y_1327_, v___y_1326_, v___y_1328_);
v___x_1334_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1333_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1334_;
}
else
{
lean_object* v___x_1335_; 
lean_dec_ref(v___y_1327_);
lean_dec_ref(v___y_1326_);
lean_dec(v___y_1324_);
v___x_1335_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___y_1325_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1335_;
}
}
}
v___jp_1336_:
{
if (v___y_1342_ == 0)
{
lean_object* v___x_1343_; lean_object* v___x_1344_; 
lean_dec_ref(v___y_1339_);
v___x_1343_ = l_Lean_Expr_forallE___override(v___y_1337_, v___y_1341_, v___y_1340_, v___y_1338_);
v___x_1344_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1343_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1344_;
}
else
{
uint8_t v___x_1345_; 
v___x_1345_ = l_Lean_instBEqBinderInfo_beq(v___y_1338_, v___y_1338_);
if (v___x_1345_ == 0)
{
lean_object* v___x_1346_; lean_object* v___x_1347_; 
lean_dec_ref(v___y_1339_);
v___x_1346_ = l_Lean_Expr_forallE___override(v___y_1337_, v___y_1341_, v___y_1340_, v___y_1338_);
v___x_1347_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___x_1346_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1347_;
}
else
{
lean_object* v___x_1348_; 
lean_dec_ref(v___y_1341_);
lean_dec_ref(v___y_1340_);
lean_dec(v___y_1337_);
v___x_1348_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1299_, v_post_1301_, v___y_1339_, v___y_1302_, v___y_1303_, v___y_1304_);
return v___x_1348_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed(lean_object* v_pre_1448_, lean_object* v_e_1449_, lean_object* v_post_1450_, lean_object* v___y_1451_, lean_object* v___y_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_){
_start:
{
lean_object* v_res_1455_; 
v_res_1455_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1(v_pre_1448_, v_e_1449_, v_post_1450_, v___y_1451_, v___y_1452_, v___y_1453_);
lean_dec(v___y_1453_);
lean_dec_ref(v___y_1452_);
lean_dec(v___y_1451_);
return v_res_1455_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(lean_object* v_pre_1456_, lean_object* v_post_1457_, lean_object* v_e_1458_, lean_object* v_a_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_){
_start:
{
lean_object* v___x_1463_; lean_object* v___x_1464_; 
lean_inc(v_a_1459_);
v___x_1463_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1463_, 0, lean_box(0));
lean_closure_set(v___x_1463_, 1, lean_box(0));
lean_closure_set(v___x_1463_, 2, v_a_1459_);
v___x_1464_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_box(0), v___x_1463_, v___y_1460_, v___y_1461_);
if (lean_obj_tag(v___x_1464_) == 0)
{
lean_object* v_a_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1495_; 
v_a_1465_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1467_ = v___x_1464_;
v_isShared_1468_ = v_isSharedCheck_1495_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_a_1465_);
lean_dec(v___x_1464_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1495_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v___x_1469_; 
v___x_1469_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_a_1465_, v_e_1458_);
lean_dec(v_a_1465_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v___f_1470_; lean_object* v___x_1471_; 
lean_del_object(v___x_1467_);
lean_inc_ref(v_e_1458_);
v___f_1470_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__1___boxed), 7, 3);
lean_closure_set(v___f_1470_, 0, v_pre_1456_);
lean_closure_set(v___f_1470_, 1, v_e_1458_);
lean_closure_set(v___f_1470_, 2, v_post_1457_);
lean_inc_ref(v___y_1460_);
v___x_1471_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v___f_1470_, v_a_1459_, v___y_1460_, v___y_1461_);
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___f_1473_; lean_object* v___x_1474_; 
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
lean_inc(v_a_1472_);
lean_dec_ref(v___x_1471_);
lean_inc(v_a_1472_);
lean_inc(v_a_1459_);
v___f_1473_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_1473_, 0, v_a_1459_);
lean_closure_set(v___f_1473_, 1, v_e_1458_);
lean_closure_set(v___f_1473_, 2, v_a_1472_);
v___x_1474_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__0(lean_box(0), v___f_1473_, v___y_1460_, v___y_1461_);
if (lean_obj_tag(v___x_1474_) == 0)
{
lean_object* v___x_1476_; uint8_t v_isShared_1477_; uint8_t v_isSharedCheck_1481_; 
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1474_);
if (v_isSharedCheck_1481_ == 0)
{
lean_object* v_unused_1482_; 
v_unused_1482_ = lean_ctor_get(v___x_1474_, 0);
lean_dec(v_unused_1482_);
v___x_1476_ = v___x_1474_;
v_isShared_1477_ = v_isSharedCheck_1481_;
goto v_resetjp_1475_;
}
else
{
lean_dec(v___x_1474_);
v___x_1476_ = lean_box(0);
v_isShared_1477_ = v_isSharedCheck_1481_;
goto v_resetjp_1475_;
}
v_resetjp_1475_:
{
lean_object* v___x_1479_; 
if (v_isShared_1477_ == 0)
{
lean_ctor_set(v___x_1476_, 0, v_a_1472_);
v___x_1479_ = v___x_1476_;
goto v_reusejp_1478_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v_a_1472_);
v___x_1479_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1478_;
}
v_reusejp_1478_:
{
return v___x_1479_;
}
}
}
else
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1490_; 
lean_dec(v_a_1472_);
v_a_1483_ = lean_ctor_get(v___x_1474_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1474_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1485_ = v___x_1474_;
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v___x_1474_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1488_; 
if (v_isShared_1486_ == 0)
{
v___x_1488_ = v___x_1485_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_a_1483_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
}
else
{
lean_dec_ref(v_e_1458_);
return v___x_1471_;
}
}
else
{
lean_object* v_val_1491_; lean_object* v___x_1493_; 
lean_dec_ref(v_e_1458_);
lean_dec_ref(v_post_1457_);
lean_dec_ref(v_pre_1456_);
v_val_1491_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_val_1491_);
lean_dec_ref(v___x_1469_);
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 0, v_val_1491_);
v___x_1493_ = v___x_1467_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_val_1491_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
}
}
else
{
lean_object* v_a_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1503_; 
lean_dec_ref(v_e_1458_);
lean_dec_ref(v_post_1457_);
lean_dec_ref(v_pre_1456_);
v_a_1496_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1498_ = v___x_1464_;
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_a_1496_);
lean_dec(v___x_1464_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v___x_1501_; 
if (v_isShared_1499_ == 0)
{
v___x_1501_ = v___x_1498_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_a_1496_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(lean_object* v_pre_1504_, lean_object* v_post_1505_, lean_object* v_e_1506_, lean_object* v_a_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_){
_start:
{
lean_object* v___x_1511_; 
lean_inc_ref(v_post_1505_);
lean_inc(v___y_1509_);
lean_inc_ref(v___y_1508_);
lean_inc_ref(v_e_1506_);
v___x_1511_ = lean_apply_4(v_post_1505_, v_e_1506_, v___y_1508_, v___y_1509_, lean_box(0));
if (lean_obj_tag(v___x_1511_) == 0)
{
lean_object* v_a_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1530_; 
v_a_1512_ = lean_ctor_get(v___x_1511_, 0);
v_isSharedCheck_1530_ = !lean_is_exclusive(v___x_1511_);
if (v_isSharedCheck_1530_ == 0)
{
v___x_1514_ = v___x_1511_;
v_isShared_1515_ = v_isSharedCheck_1530_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_a_1512_);
lean_dec(v___x_1511_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1530_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
switch(lean_obj_tag(v_a_1512_))
{
case 0:
{
lean_object* v_e_1516_; lean_object* v___x_1518_; 
lean_dec_ref(v_e_1506_);
lean_dec_ref(v_post_1505_);
lean_dec_ref(v_pre_1504_);
v_e_1516_ = lean_ctor_get(v_a_1512_, 0);
lean_inc_ref(v_e_1516_);
lean_dec_ref(v_a_1512_);
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 0, v_e_1516_);
v___x_1518_ = v___x_1514_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_e_1516_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
case 1:
{
lean_object* v_e_1520_; lean_object* v___x_1521_; 
lean_del_object(v___x_1514_);
lean_dec_ref(v_e_1506_);
v_e_1520_ = lean_ctor_get(v_a_1512_, 0);
lean_inc_ref(v_e_1520_);
lean_dec_ref(v_a_1512_);
v___x_1521_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1504_, v_post_1505_, v_e_1520_, v_a_1507_, v___y_1508_, v___y_1509_);
return v___x_1521_;
}
default: 
{
lean_object* v_e_x3f_1522_; 
lean_dec_ref(v_post_1505_);
lean_dec_ref(v_pre_1504_);
v_e_x3f_1522_ = lean_ctor_get(v_a_1512_, 0);
lean_inc(v_e_x3f_1522_);
lean_dec_ref(v_a_1512_);
if (lean_obj_tag(v_e_x3f_1522_) == 0)
{
lean_object* v___x_1524_; 
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 0, v_e_1506_);
v___x_1524_ = v___x_1514_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v_e_1506_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
else
{
lean_object* v_val_1526_; lean_object* v___x_1528_; 
lean_dec_ref(v_e_1506_);
v_val_1526_ = lean_ctor_get(v_e_x3f_1522_, 0);
lean_inc(v_val_1526_);
lean_dec_ref(v_e_x3f_1522_);
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 0, v_val_1526_);
v___x_1528_ = v___x_1514_;
goto v_reusejp_1527_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v_val_1526_);
v___x_1528_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1527_;
}
v_reusejp_1527_:
{
return v___x_1528_;
}
}
}
}
}
}
else
{
lean_object* v_a_1531_; lean_object* v___x_1533_; uint8_t v_isShared_1534_; uint8_t v_isSharedCheck_1538_; 
lean_dec_ref(v_e_1506_);
lean_dec_ref(v_post_1505_);
lean_dec_ref(v_pre_1504_);
v_a_1531_ = lean_ctor_get(v___x_1511_, 0);
v_isSharedCheck_1538_ = !lean_is_exclusive(v___x_1511_);
if (v_isSharedCheck_1538_ == 0)
{
v___x_1533_ = v___x_1511_;
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
else
{
lean_inc(v_a_1531_);
lean_dec(v___x_1511_);
v___x_1533_ = lean_box(0);
v_isShared_1534_ = v_isSharedCheck_1538_;
goto v_resetjp_1532_;
}
v_resetjp_1532_:
{
lean_object* v___x_1536_; 
if (v_isShared_1534_ == 0)
{
v___x_1536_ = v___x_1533_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1537_; 
v_reuseFailAlloc_1537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1537_, 0, v_a_1531_);
v___x_1536_ = v_reuseFailAlloc_1537_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
return v___x_1536_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2___boxed(lean_object* v_pre_1539_, lean_object* v_post_1540_, lean_object* v_e_1541_, lean_object* v_a_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__2(v_pre_1539_, v_post_1540_, v_e_1541_, v_a_1542_, v___y_1543_, v___y_1544_);
lean_dec(v___y_1544_);
lean_dec_ref(v___y_1543_);
lean_dec(v_a_1542_);
return v_res_1546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1___boxed(lean_object* v_pre_1547_, lean_object* v_post_1548_, lean_object* v_sz_1549_, lean_object* v_i_1550_, lean_object* v_bs_1551_, lean_object* v___y_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_){
_start:
{
size_t v_sz_boxed_1556_; size_t v_i_boxed_1557_; lean_object* v_res_1558_; 
v_sz_boxed_1556_ = lean_unbox_usize(v_sz_1549_);
lean_dec(v_sz_1549_);
v_i_boxed_1557_ = lean_unbox_usize(v_i_1550_);
lean_dec(v_i_1550_);
v_res_1558_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__1(v_pre_1547_, v_post_1548_, v_sz_boxed_1556_, v_i_boxed_1557_, v_bs_1551_, v___y_1552_, v___y_1553_, v___y_1554_);
lean_dec(v___y_1554_);
lean_dec_ref(v___y_1553_);
lean_dec(v___y_1552_);
return v_res_1558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4___boxed(lean_object* v_pre_1559_, lean_object* v_post_1560_, lean_object* v_x_1561_, lean_object* v_x_1562_, lean_object* v_x_1563_, lean_object* v___y_1564_, lean_object* v___y_1565_, lean_object* v___y_1566_, lean_object* v___y_1567_){
_start:
{
lean_object* v_res_1568_; 
v_res_1568_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__4(v_pre_1559_, v_post_1560_, v_x_1561_, v_x_1562_, v_x_1563_, v___y_1564_, v___y_1565_, v___y_1566_);
lean_dec(v___y_1566_);
lean_dec_ref(v___y_1565_);
lean_dec(v___y_1564_);
return v_res_1568_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___boxed(lean_object* v_pre_1569_, lean_object* v_post_1570_, lean_object* v_e_1571_, lean_object* v_a_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1569_, v_post_1570_, v_e_1571_, v_a_1572_, v___y_1573_, v___y_1574_);
lean_dec(v___y_1574_);
lean_dec_ref(v___y_1573_);
lean_dec(v_a_1572_);
return v_res_1576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_object* v_00_u03b1_1577_, lean_object* v_x_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_){
_start:
{
lean_object* v___x_1582_; lean_object* v___x_1583_; 
v___x_1582_ = lean_apply_1(v_x_1578_, lean_box(0));
v___x_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0___boxed(lean_object* v_00_u03b1_1584_, lean_object* v_x_1585_, lean_object* v___y_1586_, lean_object* v___y_1587_, lean_object* v___y_1588_){
_start:
{
lean_object* v_res_1589_; 
v_res_1589_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(v_00_u03b1_1584_, v_x_1585_, v___y_1586_, v___y_1587_);
lean_dec(v___y_1587_);
lean_dec_ref(v___y_1586_);
return v_res_1589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(lean_object* v_input_1590_, lean_object* v_pre_1591_, lean_object* v_post_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_){
_start:
{
lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v_a_1598_; lean_object* v___x_1599_; 
v___x_1596_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_1597_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_box(0), v___x_1596_, v___y_1593_, v___y_1594_);
v_a_1598_ = lean_ctor_get(v___x_1597_, 0);
lean_inc(v_a_1598_);
lean_dec_ref(v___x_1597_);
v___x_1599_ = l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0(v_pre_1591_, v_post_1592_, v_input_1590_, v_a_1598_, v___y_1593_, v___y_1594_);
if (lean_obj_tag(v___x_1599_) == 0)
{
lean_object* v_a_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1609_; 
v_a_1600_ = lean_ctor_get(v___x_1599_, 0);
lean_inc(v_a_1600_);
lean_dec_ref(v___x_1599_);
v___x_1601_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1601_, 0, lean_box(0));
lean_closure_set(v___x_1601_, 1, lean_box(0));
lean_closure_set(v___x_1601_, 2, v_a_1598_);
v___x_1602_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___lam__0(lean_box(0), v___x_1601_, v___y_1593_, v___y_1594_);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1602_);
if (v_isSharedCheck_1609_ == 0)
{
lean_object* v_unused_1610_; 
v_unused_1610_ = lean_ctor_get(v___x_1602_, 0);
lean_dec(v_unused_1610_);
v___x_1604_ = v___x_1602_;
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
else
{
lean_dec(v___x_1602_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1607_; 
if (v_isShared_1605_ == 0)
{
lean_ctor_set(v___x_1604_, 0, v_a_1600_);
v___x_1607_ = v___x_1604_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_a_1600_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
else
{
lean_dec(v_a_1598_);
return v___x_1599_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0___boxed(lean_object* v_input_1611_, lean_object* v_pre_1612_, lean_object* v_post_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_input_1611_, v_pre_1612_, v_post_1613_, v___y_1614_, v___y_1615_);
lean_dec(v___y_1615_);
lean_dec_ref(v___y_1614_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce(lean_object* v_e_1620_, lean_object* v_a_1621_, lean_object* v_a_1622_){
_start:
{
lean_object* v___f_1624_; lean_object* v___f_1625_; lean_object* v___x_1626_; 
v___f_1624_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__0));
v___f_1625_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___x_1626_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_1620_, v___f_1624_, v___f_1625_, v_a_1621_, v_a_1622_);
return v___x_1626_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_betaReduce___boxed(lean_object* v_e_1627_, lean_object* v_a_1628_, lean_object* v_a_1629_, lean_object* v_a_1630_){
_start:
{
lean_object* v_res_1631_; 
v_res_1631_ = l_Lean_Core_betaReduce(v_e_1627_, v_a_1628_, v_a_1629_);
lean_dec(v_a_1629_);
lean_dec_ref(v_a_1628_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_1632_, lean_object* v_m_1633_, lean_object* v_a_1634_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_m_1633_, v_a_1634_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_1636_, lean_object* v_m_1637_, lean_object* v_a_1638_){
_start:
{
lean_object* v_res_1639_; 
v_res_1639_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3(v_00_u03b2_1636_, v_m_1637_, v_a_1638_);
lean_dec_ref(v_a_1638_);
lean_dec_ref(v_m_1637_);
return v_res_1639_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(lean_object* v_00_u03b1_1640_, lean_object* v_ref_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_){
_start:
{
lean_object* v___x_1645_; 
v___x_1645_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg(v_ref_1641_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___boxed(lean_object* v_00_u03b1_1646_, lean_object* v_ref_1647_, lean_object* v___y_1648_, lean_object* v___y_1649_, lean_object* v___y_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7(v_00_u03b1_1646_, v_ref_1647_, v___y_1648_, v___y_1649_);
lean_dec(v___y_1649_);
lean_dec_ref(v___y_1648_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(lean_object* v_00_u03b1_1652_, lean_object* v_x_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_, lean_object* v___y_1656_){
_start:
{
lean_object* v___x_1658_; 
lean_inc_ref(v___y_1655_);
v___x_1658_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___redArg(v_x_1653_, v___y_1654_, v___y_1655_, v___y_1656_);
return v___x_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5___boxed(lean_object* v_00_u03b1_1659_, lean_object* v_x_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = l_Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5(v_00_u03b1_1659_, v_x_1660_, v___y_1661_, v___y_1662_, v___y_1663_);
lean_dec(v___y_1663_);
lean_dec_ref(v___y_1662_);
lean_dec(v___y_1661_);
return v_res_1665_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6(lean_object* v_00_u03b2_1666_, lean_object* v_m_1667_, lean_object* v_a_1668_, lean_object* v_b_1669_){
_start:
{
lean_object* v___x_1670_; 
v___x_1670_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6___redArg(v_m_1667_, v_a_1668_, v_b_1669_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4(lean_object* v_00_u03b2_1671_, lean_object* v_a_1672_, lean_object* v_x_1673_){
_start:
{
lean_object* v___x_1674_; 
v___x_1674_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___redArg(v_a_1672_, v_x_1673_);
return v___x_1674_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4___boxed(lean_object* v_00_u03b2_1675_, lean_object* v_a_1676_, lean_object* v_x_1677_){
_start:
{
lean_object* v_res_1678_; 
v_res_1678_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3_spec__4(v_00_u03b2_1675_, v_a_1676_, v_x_1677_);
lean_dec(v_x_1677_);
lean_dec_ref(v_a_1676_);
return v_res_1678_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9(lean_object* v_00_u03b2_1679_, lean_object* v_a_1680_, lean_object* v_x_1681_){
_start:
{
uint8_t v___x_1682_; 
v___x_1682_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___redArg(v_a_1680_, v_x_1681_);
return v___x_1682_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9___boxed(lean_object* v_00_u03b2_1683_, lean_object* v_a_1684_, lean_object* v_x_1685_){
_start:
{
uint8_t v_res_1686_; lean_object* v_r_1687_; 
v_res_1686_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__9(v_00_u03b2_1683_, v_a_1684_, v_x_1685_);
lean_dec(v_x_1685_);
lean_dec_ref(v_a_1684_);
v_r_1687_ = lean_box(v_res_1686_);
return v_r_1687_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10(lean_object* v_00_u03b2_1688_, lean_object* v_data_1689_){
_start:
{
lean_object* v___x_1690_; 
v___x_1690_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10___redArg(v_data_1689_);
return v___x_1690_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11(lean_object* v_00_u03b2_1691_, lean_object* v_a_1692_, lean_object* v_b_1693_, lean_object* v_x_1694_){
_start:
{
lean_object* v___x_1695_; 
v___x_1695_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__11___redArg(v_a_1692_, v_b_1693_, v_x_1694_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11(lean_object* v_00_u03b2_1696_, lean_object* v_i_1697_, lean_object* v_source_1698_, lean_object* v_target_1699_){
_start:
{
lean_object* v___x_1700_; 
v___x_1700_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11___redArg(v_i_1697_, v_source_1698_, v_target_1699_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11_spec__12(lean_object* v_00_u03b2_1701_, lean_object* v_x_1702_, lean_object* v_x_1703_){
_start:
{
lean_object* v___x_1704_; 
v___x_1704_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__6_spec__10_spec__11_spec__12___redArg(v_x_1702_, v_x_1703_);
return v___x_1704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0(lean_object* v_toApplicative_1705_, lean_object* v_a_1706_){
_start:
{
lean_object* v_toPure_1707_; lean_object* v___x_1708_; 
v_toPure_1707_ = lean_ctor_get(v_toApplicative_1705_, 1);
lean_inc(v_toPure_1707_);
lean_dec_ref(v_toApplicative_1705_);
v___x_1708_ = lean_apply_2(v_toPure_1707_, lean_box(0), v_a_1706_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(lean_object* v_pre_1709_, lean_object* v_e_1710_, lean_object* v_inst_1711_, lean_object* v___f_1712_, lean_object* v___x_1713_, lean_object* v___x_1714_, lean_object* v_a_1715_, lean_object* v_toBind_1716_, lean_object* v___f_1717_, lean_object* v_toApplicative_1718_, lean_object* v_a_1719_){
_start:
{
if (lean_obj_tag(v_a_1719_) == 0)
{
lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_4008__overap_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; 
lean_dec_ref(v_toApplicative_1718_);
v___x_1720_ = lean_apply_1(v_pre_1709_, v_e_1710_);
v___x_1721_ = lean_alloc_closure((void*)(l_StateRefT_x27_lift___boxed), 6, 5);
lean_closure_set(v___x_1721_, 0, lean_box(0));
lean_closure_set(v___x_1721_, 1, lean_box(0));
lean_closure_set(v___x_1721_, 2, lean_box(0));
lean_closure_set(v___x_1721_, 3, lean_box(0));
lean_closure_set(v___x_1721_, 4, v___x_1720_);
v___x_1722_ = lean_alloc_closure((void*)(l_ReaderT_bind___boxed), 8, 7);
lean_closure_set(v___x_1722_, 0, lean_box(0));
lean_closure_set(v___x_1722_, 1, lean_box(0));
lean_closure_set(v___x_1722_, 2, v_inst_1711_);
lean_closure_set(v___x_1722_, 3, lean_box(0));
lean_closure_set(v___x_1722_, 4, lean_box(0));
lean_closure_set(v___x_1722_, 5, v___x_1721_);
lean_closure_set(v___x_1722_, 6, v___f_1712_);
v___x_4008__overap_1723_ = l_Lean_Meta_withIncRecDepth___redArg(v___x_1713_, v___x_1714_, v___x_1722_);
lean_inc(v_a_1715_);
v___x_1724_ = lean_apply_1(v___x_4008__overap_1723_, v_a_1715_);
v___x_1725_ = lean_apply_4(v_toBind_1716_, lean_box(0), lean_box(0), v___x_1724_, v___f_1717_);
return v___x_1725_;
}
else
{
lean_object* v_val_1726_; lean_object* v_toPure_1727_; lean_object* v___x_1728_; 
lean_dec(v___f_1717_);
lean_dec(v_toBind_1716_);
lean_dec_ref(v___x_1714_);
lean_dec_ref(v___x_1713_);
lean_dec(v___f_1712_);
lean_dec_ref(v_inst_1711_);
lean_dec_ref(v_e_1710_);
lean_dec(v_pre_1709_);
v_val_1726_ = lean_ctor_get(v_a_1719_, 0);
lean_inc(v_val_1726_);
lean_dec_ref(v_a_1719_);
v_toPure_1727_ = lean_ctor_get(v_toApplicative_1718_, 1);
lean_inc(v_toPure_1727_);
lean_dec_ref(v_toApplicative_1718_);
v___x_1728_ = lean_apply_2(v_toPure_1727_, lean_box(0), v_val_1726_);
return v___x_1728_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed(lean_object* v_pre_1729_, lean_object* v_e_1730_, lean_object* v_inst_1731_, lean_object* v___f_1732_, lean_object* v___x_1733_, lean_object* v___x_1734_, lean_object* v_a_1735_, lean_object* v_toBind_1736_, lean_object* v___f_1737_, lean_object* v_toApplicative_1738_, lean_object* v_a_1739_){
_start:
{
lean_object* v_res_1740_; 
v_res_1740_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12(v_pre_1729_, v_e_1730_, v_inst_1731_, v___f_1732_, v___x_1733_, v___x_1734_, v_a_1735_, v_toBind_1736_, v___f_1737_, v_toApplicative_1738_, v_a_1739_);
lean_dec(v_a_1735_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(lean_object* v___x_1741_, lean_object* v___x_1742_, lean_object* v_declName_1743_, lean_object* v_a_1744_, lean_object* v___f_1745_, uint8_t v_nondep_1746_, lean_object* v_a_1747_, lean_object* v_a_1748_){
_start:
{
uint8_t v___x_1749_; lean_object* v___x_4027__overap_1750_; lean_object* v___x_1751_; 
v___x_1749_ = 0;
v___x_4027__overap_1750_ = l_Lean_Meta_withLetDecl___redArg(v___x_1741_, v___x_1742_, v_declName_1743_, v_a_1744_, v_a_1748_, v___f_1745_, v_nondep_1746_, v___x_1749_);
lean_inc(v_a_1747_);
v___x_1751_ = lean_apply_1(v___x_4027__overap_1750_, v_a_1747_);
return v___x_1751_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed(lean_object* v___x_1752_, lean_object* v___x_1753_, lean_object* v_declName_1754_, lean_object* v_a_1755_, lean_object* v___f_1756_, lean_object* v_nondep_1757_, lean_object* v_a_1758_, lean_object* v_a_1759_){
_start:
{
uint8_t v_nondep_4165__boxed_1760_; lean_object* v_res_1761_; 
v_nondep_4165__boxed_1760_ = lean_unbox(v_nondep_1757_);
v_res_1761_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1(v___x_1752_, v___x_1753_, v_declName_1754_, v_a_1755_, v___f_1756_, v_nondep_4165__boxed_1760_, v_a_1758_, v_a_1759_);
lean_dec(v_a_1758_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(lean_object* v_fvars_1762_, uint8_t v_usedLetOnly_1763_, lean_object* v_inst_1764_, lean_object* v_toBind_1765_, lean_object* v___f_1766_, lean_object* v_a_1767_){
_start:
{
uint8_t v___x_1768_; uint8_t v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
v___x_1768_ = 0;
v___x_1769_ = 1;
v___x_1770_ = lean_box(v_usedLetOnly_1763_);
v___x_1771_ = lean_box(v___x_1768_);
v___x_1772_ = lean_box(v___x_1769_);
v___x_1773_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLetFVars___boxed), 10, 5);
lean_closure_set(v___x_1773_, 0, v_fvars_1762_);
lean_closure_set(v___x_1773_, 1, v_a_1767_);
lean_closure_set(v___x_1773_, 2, v___x_1770_);
lean_closure_set(v___x_1773_, 3, v___x_1771_);
lean_closure_set(v___x_1773_, 4, v___x_1772_);
v___x_1774_ = lean_apply_2(v_inst_1764_, lean_box(0), v___x_1773_);
v___x_1775_ = lean_apply_4(v_toBind_1765_, lean_box(0), lean_box(0), v___x_1774_, v___f_1766_);
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed(lean_object* v_fvars_1776_, lean_object* v_usedLetOnly_1777_, lean_object* v_inst_1778_, lean_object* v_toBind_1779_, lean_object* v___f_1780_, lean_object* v_a_1781_){
_start:
{
uint8_t v_usedLetOnly_boxed_1782_; lean_object* v_res_1783_; 
v_usedLetOnly_boxed_1782_ = lean_unbox(v_usedLetOnly_1777_);
v_res_1783_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4(v_fvars_1776_, v_usedLetOnly_boxed_1782_, v_inst_1778_, v_toBind_1779_, v___f_1780_, v_a_1781_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(lean_object* v_fvars_1784_, uint8_t v_usedLetOnly_1785_, lean_object* v_inst_1786_, lean_object* v_toBind_1787_, lean_object* v___f_1788_, lean_object* v_a_1789_){
_start:
{
uint8_t v___x_1790_; uint8_t v___x_1791_; uint8_t v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; 
v___x_1790_ = 0;
v___x_1791_ = 1;
v___x_1792_ = 1;
v___x_1793_ = lean_box(v___x_1790_);
v___x_1794_ = lean_box(v_usedLetOnly_1785_);
v___x_1795_ = lean_box(v___x_1790_);
v___x_1796_ = lean_box(v___x_1791_);
v___x_1797_ = lean_box(v___x_1792_);
v___x_1798_ = lean_alloc_closure((void*)(l_Lean_Meta_mkLambdaFVars___boxed), 12, 7);
lean_closure_set(v___x_1798_, 0, v_fvars_1784_);
lean_closure_set(v___x_1798_, 1, v_a_1789_);
lean_closure_set(v___x_1798_, 2, v___x_1793_);
lean_closure_set(v___x_1798_, 3, v___x_1794_);
lean_closure_set(v___x_1798_, 4, v___x_1795_);
lean_closure_set(v___x_1798_, 5, v___x_1796_);
lean_closure_set(v___x_1798_, 6, v___x_1797_);
v___x_1799_ = lean_apply_2(v_inst_1786_, lean_box(0), v___x_1798_);
v___x_1800_ = lean_apply_4(v_toBind_1787_, lean_box(0), lean_box(0), v___x_1799_, v___f_1788_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed(lean_object* v_fvars_1801_, lean_object* v_usedLetOnly_1802_, lean_object* v_inst_1803_, lean_object* v_toBind_1804_, lean_object* v___f_1805_, lean_object* v_a_1806_){
_start:
{
uint8_t v_usedLetOnly_boxed_1807_; lean_object* v_res_1808_; 
v_usedLetOnly_boxed_1807_ = lean_unbox(v_usedLetOnly_1802_);
v_res_1808_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3(v_fvars_1801_, v_usedLetOnly_boxed_1807_, v_inst_1803_, v_toBind_1804_, v___f_1805_, v_a_1806_);
return v_res_1808_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(lean_object* v___x_1809_, lean_object* v___x_1810_, lean_object* v_binderName_1811_, uint8_t v_binderInfo_1812_, lean_object* v___f_1813_, lean_object* v_a_1814_, lean_object* v_a_1815_){
_start:
{
uint8_t v___x_1816_; lean_object* v___x_4085__overap_1817_; lean_object* v___x_1818_; 
v___x_1816_ = 0;
v___x_4085__overap_1817_ = l_Lean_Meta_withLocalDecl___redArg(v___x_1809_, v___x_1810_, v_binderName_1811_, v_binderInfo_1812_, v_a_1815_, v___f_1813_, v___x_1816_);
lean_inc(v_a_1814_);
v___x_1818_ = lean_apply_1(v___x_4085__overap_1817_, v_a_1814_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed(lean_object* v___x_1819_, lean_object* v___x_1820_, lean_object* v_binderName_1821_, lean_object* v_binderInfo_1822_, lean_object* v___f_1823_, lean_object* v_a_1824_, lean_object* v_a_1825_){
_start:
{
uint8_t v_binderInfo_4233__boxed_1826_; lean_object* v_res_1827_; 
v_binderInfo_4233__boxed_1826_ = lean_unbox(v_binderInfo_1822_);
v_res_1827_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1(v___x_1819_, v___x_1820_, v_binderName_1821_, v_binderInfo_4233__boxed_1826_, v___f_1823_, v_a_1824_, v_a_1825_);
lean_dec(v_a_1824_);
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(lean_object* v_fvars_1828_, uint8_t v_usedLetOnly_1829_, lean_object* v_inst_1830_, lean_object* v_toBind_1831_, lean_object* v___f_1832_, lean_object* v_a_1833_){
_start:
{
uint8_t v___x_1834_; uint8_t v___x_1835_; uint8_t v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; 
v___x_1834_ = 0;
v___x_1835_ = 1;
v___x_1836_ = 1;
v___x_1837_ = lean_box(v___x_1834_);
v___x_1838_ = lean_box(v_usedLetOnly_1829_);
v___x_1839_ = lean_box(v___x_1835_);
v___x_1840_ = lean_box(v___x_1836_);
v___x_1841_ = lean_alloc_closure((void*)(l_Lean_Meta_mkForallFVars___boxed), 11, 6);
lean_closure_set(v___x_1841_, 0, v_fvars_1828_);
lean_closure_set(v___x_1841_, 1, v_a_1833_);
lean_closure_set(v___x_1841_, 2, v___x_1837_);
lean_closure_set(v___x_1841_, 3, v___x_1838_);
lean_closure_set(v___x_1841_, 4, v___x_1839_);
lean_closure_set(v___x_1841_, 5, v___x_1840_);
v___x_1842_ = lean_apply_2(v_inst_1830_, lean_box(0), v___x_1841_);
v___x_1843_ = lean_apply_4(v_toBind_1831_, lean_box(0), lean_box(0), v___x_1842_, v___f_1832_);
return v___x_1843_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed(lean_object* v_fvars_1844_, lean_object* v_usedLetOnly_1845_, lean_object* v_inst_1846_, lean_object* v_toBind_1847_, lean_object* v___f_1848_, lean_object* v_a_1849_){
_start:
{
uint8_t v_usedLetOnly_boxed_1850_; lean_object* v_res_1851_; 
v_usedLetOnly_boxed_1850_ = lean_unbox(v_usedLetOnly_1845_);
v_res_1851_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3(v_fvars_1844_, v_usedLetOnly_boxed_1850_, v_inst_1846_, v_toBind_1847_, v___f_1848_, v_a_1849_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(lean_object* v___f_1852_, lean_object* v___y_1853_, lean_object* v_a_1854_){
_start:
{
lean_object* v___x_1855_; 
lean_inc(v___y_1853_);
v___x_1855_ = lean_apply_2(v___f_1852_, v_a_1854_, v___y_1853_);
return v___x_1855_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed(lean_object* v___f_1856_, lean_object* v___y_1857_, lean_object* v_a_1858_){
_start:
{
lean_object* v_res_1859_; 
v_res_1859_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7(v___f_1856_, v___y_1857_, v_a_1858_);
lean_dec(v___y_1857_);
return v_res_1859_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(lean_object* v_toApplicative_1860_, lean_object* v_acc_1861_, lean_object* v_next_1862_, lean_object* v_a_1863_){
_start:
{
lean_object* v_toPure_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; 
v_toPure_1864_ = lean_ctor_get(v_toApplicative_1860_, 1);
lean_inc(v_toPure_1864_);
lean_dec_ref(v_toApplicative_1860_);
v___x_1865_ = lean_array_fset(v_acc_1861_, v_next_1862_, v_a_1863_);
v___x_1866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1866_, 0, v___x_1865_);
v___x_1867_ = lean_apply_2(v_toPure_1864_, lean_box(0), v___x_1866_);
return v___x_1867_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed(lean_object* v_toApplicative_1868_, lean_object* v_acc_1869_, lean_object* v_next_1870_, lean_object* v_a_1871_){
_start:
{
lean_object* v_res_1872_; 
v_res_1872_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1(v_toApplicative_1868_, v_acc_1869_, v_next_1870_, v_a_1871_);
lean_dec(v_next_1870_);
return v_res_1872_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(lean_object* v_toApplicative_1873_, lean_object* v_next_1874_, lean_object* v_G_1875_, lean_object* v___y_1876_, lean_object* v_a_1877_){
_start:
{
if (lean_obj_tag(v_a_1877_) == 0)
{
lean_object* v_a_1878_; lean_object* v_toPure_1879_; lean_object* v___x_1880_; 
lean_dec(v_G_1875_);
v_a_1878_ = lean_ctor_get(v_a_1877_, 0);
lean_inc(v_a_1878_);
lean_dec_ref(v_a_1877_);
v_toPure_1879_ = lean_ctor_get(v_toApplicative_1873_, 1);
lean_inc(v_toPure_1879_);
lean_dec_ref(v_toApplicative_1873_);
v___x_1880_ = lean_apply_2(v_toPure_1879_, lean_box(0), v_a_1878_);
return v___x_1880_;
}
else
{
lean_object* v_a_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; 
lean_dec_ref(v_toApplicative_1873_);
v_a_1881_ = lean_ctor_get(v_a_1877_, 0);
lean_inc(v_a_1881_);
lean_dec_ref(v_a_1877_);
v___x_1882_ = lean_unsigned_to_nat(1u);
v___x_1883_ = lean_nat_add(v_next_1874_, v___x_1882_);
lean_inc(v___y_1876_);
v___x_1884_ = lean_apply_5(v_G_1875_, v___x_1883_, v_a_1881_, lean_box(0), lean_box(0), v___y_1876_);
return v___x_1884_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed(lean_object* v_toApplicative_1885_, lean_object* v_next_1886_, lean_object* v_G_1887_, lean_object* v___y_1888_, lean_object* v_a_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2(v_toApplicative_1885_, v_next_1886_, v_G_1887_, v___y_1888_, v_a_1889_);
lean_dec(v___y_1888_);
lean_dec(v_next_1886_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(lean_object* v_f_1891_, lean_object* v_inst_1892_, lean_object* v_inst_1893_, lean_object* v_inst_1894_, lean_object* v_pre_1895_, lean_object* v_post_1896_, uint8_t v_usedLetOnly_1897_, uint8_t v_skipConstInApp_1898_, uint8_t v_skipInstances_1899_, lean_object* v_x_1900_, lean_object* v_x_1901_, lean_object* v___y_1902_, lean_object* v_a_1903_){
_start:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1904_ = l_Lean_mkAppN(v_f_1891_, v_a_1903_);
v___x_1905_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_1892_, v_inst_1893_, v_inst_1894_, v_pre_1895_, v_post_1896_, v_usedLetOnly_1897_, v_skipConstInApp_1898_, v_skipInstances_1899_, v_x_1900_, v_x_1901_, v___x_1904_, v___y_1902_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed(lean_object* v_f_1906_, lean_object* v_inst_1907_, lean_object* v_inst_1908_, lean_object* v_inst_1909_, lean_object* v_pre_1910_, lean_object* v_post_1911_, lean_object* v_usedLetOnly_1912_, lean_object* v_skipConstInApp_1913_, lean_object* v_skipInstances_1914_, lean_object* v_x_1915_, lean_object* v_x_1916_, lean_object* v___y_1917_, lean_object* v_a_1918_){
_start:
{
uint8_t v_usedLetOnly_boxed_1919_; uint8_t v_skipConstInApp_boxed_1920_; uint8_t v_skipInstances_boxed_1921_; lean_object* v_res_1922_; 
v_usedLetOnly_boxed_1919_ = lean_unbox(v_usedLetOnly_1912_);
v_skipConstInApp_boxed_1920_ = lean_unbox(v_skipConstInApp_1913_);
v_skipInstances_boxed_1921_ = lean_unbox(v_skipInstances_1914_);
v_res_1922_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5(v_f_1906_, v_inst_1907_, v_inst_1908_, v_inst_1909_, v_pre_1910_, v_post_1911_, v_usedLetOnly_boxed_1919_, v_skipConstInApp_boxed_1920_, v_skipInstances_boxed_1921_, v_x_1915_, v_x_1916_, v___y_1917_, v_a_1918_);
lean_dec_ref(v_a_1918_);
lean_dec(v___y_1917_);
return v_res_1922_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed(lean_object* v_inst_1923_, lean_object* v_inst_1924_, lean_object* v_inst_1925_, lean_object* v_pre_1926_, lean_object* v_post_1927_, lean_object* v_usedLetOnly_1928_, lean_object* v_skipConstInApp_1929_, lean_object* v_skipInstances_1930_, lean_object* v_x_1931_, lean_object* v_x_1932_, lean_object* v_e_1933_, lean_object* v_a_1934_){
_start:
{
uint8_t v_usedLetOnly_boxed_1935_; uint8_t v_skipConstInApp_boxed_1936_; uint8_t v_skipInstances_boxed_1937_; lean_object* v_res_1938_; 
v_usedLetOnly_boxed_1935_ = lean_unbox(v_usedLetOnly_1928_);
v_skipConstInApp_boxed_1936_ = lean_unbox(v_skipConstInApp_1929_);
v_skipInstances_boxed_1937_ = lean_unbox(v_skipInstances_1930_);
v_res_1938_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_1923_, v_inst_1924_, v_inst_1925_, v_pre_1926_, v_post_1927_, v_usedLetOnly_boxed_1935_, v_skipConstInApp_boxed_1936_, v_skipInstances_boxed_1937_, v_x_1931_, v_x_1932_, v_e_1933_, v_a_1934_);
lean_dec(v_a_1934_);
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(lean_object* v___x_1939_, lean_object* v_toApplicative_1940_, lean_object* v_toBind_1941_, lean_object* v___f_1942_, lean_object* v_paramInfo_1943_, lean_object* v_inst_1944_, lean_object* v_inst_1945_, lean_object* v_inst_1946_, lean_object* v_pre_1947_, lean_object* v_post_1948_, uint8_t v_usedLetOnly_1949_, uint8_t v_skipConstInApp_1950_, uint8_t v_skipInstances_1951_, lean_object* v_x_1952_, lean_object* v_x_1953_, lean_object* v_next_1954_, lean_object* v_acc_1955_, lean_object* v_h_1956_, lean_object* v_G_1957_, lean_object* v___y_1958_){
_start:
{
uint8_t v___x_1959_; 
v___x_1959_ = lean_nat_dec_lt(v_next_1954_, v___x_1939_);
if (v___x_1959_ == 0)
{
lean_object* v_toPure_1960_; lean_object* v___x_1961_; 
lean_dec(v_G_1957_);
lean_dec(v_next_1954_);
lean_dec(v_x_1953_);
lean_dec(v_post_1948_);
lean_dec(v_pre_1947_);
lean_dec_ref(v_inst_1946_);
lean_dec(v_inst_1945_);
lean_dec_ref(v_inst_1944_);
lean_dec(v___f_1942_);
lean_dec(v_toBind_1941_);
v_toPure_1960_ = lean_ctor_get(v_toApplicative_1940_, 1);
lean_inc(v_toPure_1960_);
lean_dec_ref(v_toApplicative_1940_);
v___x_1961_ = lean_apply_2(v_toPure_1960_, lean_box(0), v_acc_1955_);
return v___x_1961_;
}
else
{
lean_object* v___f_1962_; lean_object* v___y_1964_; lean_object* v___x_1967_; lean_object* v___x_1968_; uint8_t v___x_1969_; 
lean_inc(v___y_1958_);
lean_inc(v_next_1954_);
lean_inc_ref(v_toApplicative_1940_);
v___f_1962_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1962_, 0, v_toApplicative_1940_);
lean_closure_set(v___f_1962_, 1, v_next_1954_);
lean_closure_set(v___f_1962_, 2, v_G_1957_);
lean_closure_set(v___f_1962_, 3, v___y_1958_);
v___x_1967_ = lean_array_fget_borrowed(v_acc_1955_, v_next_1954_);
v___x_1968_ = lean_array_get_size(v_paramInfo_1943_);
v___x_1969_ = lean_nat_dec_lt(v_next_1954_, v___x_1968_);
if (v___x_1969_ == 0)
{
lean_object* v___f_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; 
lean_inc(v___x_1967_);
v___f_1970_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1970_, 0, v_toApplicative_1940_);
lean_closure_set(v___f_1970_, 1, v_acc_1955_);
lean_closure_set(v___f_1970_, 2, v_next_1954_);
v___x_1971_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_1944_, v_inst_1945_, v_inst_1946_, v_pre_1947_, v_post_1948_, v_usedLetOnly_1949_, v_skipConstInApp_1950_, v_skipInstances_1951_, v_x_1952_, v_x_1953_, v___x_1967_, v___y_1958_);
lean_inc(v_toBind_1941_);
v___x_1972_ = lean_apply_4(v_toBind_1941_, lean_box(0), lean_box(0), v___x_1971_, v___f_1970_);
v___y_1964_ = v___x_1972_;
goto v___jp_1963_;
}
else
{
lean_object* v___x_1973_; uint8_t v_isInstance_1974_; 
v___x_1973_ = lean_array_fget_borrowed(v_paramInfo_1943_, v_next_1954_);
v_isInstance_1974_ = lean_ctor_get_uint8(v___x_1973_, sizeof(void*)*1 + 4);
if (v_isInstance_1974_ == 0)
{
lean_object* v___f_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; 
lean_inc(v___x_1967_);
v___f_1975_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1975_, 0, v_toApplicative_1940_);
lean_closure_set(v___f_1975_, 1, v_acc_1955_);
lean_closure_set(v___f_1975_, 2, v_next_1954_);
v___x_1976_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_1944_, v_inst_1945_, v_inst_1946_, v_pre_1947_, v_post_1948_, v_usedLetOnly_1949_, v_skipConstInApp_1950_, v_skipInstances_1951_, v_x_1952_, v_x_1953_, v___x_1967_, v___y_1958_);
lean_inc(v_toBind_1941_);
v___x_1977_ = lean_apply_4(v_toBind_1941_, lean_box(0), lean_box(0), v___x_1976_, v___f_1975_);
v___y_1964_ = v___x_1977_;
goto v___jp_1963_;
}
else
{
lean_object* v_toPure_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; 
lean_dec(v_next_1954_);
lean_dec(v_x_1953_);
lean_dec(v_post_1948_);
lean_dec(v_pre_1947_);
lean_dec_ref(v_inst_1946_);
lean_dec(v_inst_1945_);
lean_dec_ref(v_inst_1944_);
v_toPure_1978_ = lean_ctor_get(v_toApplicative_1940_, 1);
lean_inc(v_toPure_1978_);
lean_dec_ref(v_toApplicative_1940_);
v___x_1979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1979_, 0, v_acc_1955_);
v___x_1980_ = lean_apply_2(v_toPure_1978_, lean_box(0), v___x_1979_);
v___y_1964_ = v___x_1980_;
goto v___jp_1963_;
}
}
v___jp_1963_:
{
lean_object* v___x_1965_; lean_object* v___x_1966_; 
lean_inc(v_toBind_1941_);
v___x_1965_ = lean_apply_4(v_toBind_1941_, lean_box(0), lean_box(0), v___y_1964_, v___f_1942_);
v___x_1966_ = lean_apply_4(v_toBind_1941_, lean_box(0), lean_box(0), v___x_1965_, v___f_1962_);
return v___x_1966_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed(lean_object** _args){
lean_object* v___x_1981_ = _args[0];
lean_object* v_toApplicative_1982_ = _args[1];
lean_object* v_toBind_1983_ = _args[2];
lean_object* v___f_1984_ = _args[3];
lean_object* v_paramInfo_1985_ = _args[4];
lean_object* v_inst_1986_ = _args[5];
lean_object* v_inst_1987_ = _args[6];
lean_object* v_inst_1988_ = _args[7];
lean_object* v_pre_1989_ = _args[8];
lean_object* v_post_1990_ = _args[9];
lean_object* v_usedLetOnly_1991_ = _args[10];
lean_object* v_skipConstInApp_1992_ = _args[11];
lean_object* v_skipInstances_1993_ = _args[12];
lean_object* v_x_1994_ = _args[13];
lean_object* v_x_1995_ = _args[14];
lean_object* v_next_1996_ = _args[15];
lean_object* v_acc_1997_ = _args[16];
lean_object* v_h_1998_ = _args[17];
lean_object* v_G_1999_ = _args[18];
lean_object* v___y_2000_ = _args[19];
_start:
{
uint8_t v_usedLetOnly_boxed_2001_; uint8_t v_skipConstInApp_boxed_2002_; uint8_t v_skipInstances_boxed_2003_; lean_object* v_res_2004_; 
v_usedLetOnly_boxed_2001_ = lean_unbox(v_usedLetOnly_1991_);
v_skipConstInApp_boxed_2002_ = lean_unbox(v_skipConstInApp_1992_);
v_skipInstances_boxed_2003_ = lean_unbox(v_skipInstances_1993_);
v_res_2004_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4(v___x_1981_, v_toApplicative_1982_, v_toBind_1983_, v___f_1984_, v_paramInfo_1985_, v_inst_1986_, v_inst_1987_, v_inst_1988_, v_pre_1989_, v_post_1990_, v_usedLetOnly_boxed_2001_, v_skipConstInApp_boxed_2002_, v_skipInstances_boxed_2003_, v_x_1994_, v_x_1995_, v_next_1996_, v_acc_1997_, v_h_1998_, v_G_1999_, v___y_2000_);
lean_dec(v___y_2000_);
lean_dec_ref(v_paramInfo_1985_);
lean_dec(v___x_1981_);
return v_res_2004_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(lean_object* v___x_2005_, lean_object* v_toApplicative_2006_, lean_object* v_toBind_2007_, lean_object* v___f_2008_, lean_object* v_inst_2009_, lean_object* v_inst_2010_, lean_object* v_inst_2011_, lean_object* v_pre_2012_, lean_object* v_post_2013_, uint8_t v_usedLetOnly_2014_, uint8_t v_skipConstInApp_2015_, uint8_t v_skipInstances_2016_, lean_object* v_x_2017_, lean_object* v_x_2018_, lean_object* v_args_2019_, lean_object* v___y_2020_, lean_object* v___f_2021_, lean_object* v_a_2022_){
_start:
{
lean_object* v_paramInfo_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___f_2028_; lean_object* v___x_3868__overap_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; 
v_paramInfo_2023_ = lean_ctor_get(v_a_2022_, 0);
lean_inc_ref(v_paramInfo_2023_);
lean_dec_ref(v_a_2022_);
v___x_2024_ = lean_unsigned_to_nat(0u);
v___x_2025_ = lean_box(v_usedLetOnly_2014_);
v___x_2026_ = lean_box(v_skipConstInApp_2015_);
v___x_2027_ = lean_box(v_skipInstances_2016_);
lean_inc(v_toBind_2007_);
v___f_2028_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__4___boxed), 20, 15);
lean_closure_set(v___f_2028_, 0, v___x_2005_);
lean_closure_set(v___f_2028_, 1, v_toApplicative_2006_);
lean_closure_set(v___f_2028_, 2, v_toBind_2007_);
lean_closure_set(v___f_2028_, 3, v___f_2008_);
lean_closure_set(v___f_2028_, 4, v_paramInfo_2023_);
lean_closure_set(v___f_2028_, 5, v_inst_2009_);
lean_closure_set(v___f_2028_, 6, v_inst_2010_);
lean_closure_set(v___f_2028_, 7, v_inst_2011_);
lean_closure_set(v___f_2028_, 8, v_pre_2012_);
lean_closure_set(v___f_2028_, 9, v_post_2013_);
lean_closure_set(v___f_2028_, 10, v___x_2025_);
lean_closure_set(v___f_2028_, 11, v___x_2026_);
lean_closure_set(v___f_2028_, 12, v___x_2027_);
lean_closure_set(v___f_2028_, 13, v_x_2017_);
lean_closure_set(v___f_2028_, 14, v_x_2018_);
v___x_3868__overap_2029_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_2028_, v___x_2024_, v_args_2019_, lean_box(0));
lean_inc(v___y_2020_);
v___x_2030_ = lean_apply_1(v___x_3868__overap_2029_, v___y_2020_);
v___x_2031_ = lean_apply_4(v_toBind_2007_, lean_box(0), lean_box(0), v___x_2030_, v___f_2021_);
return v___x_2031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed(lean_object** _args){
lean_object* v___x_2032_ = _args[0];
lean_object* v_toApplicative_2033_ = _args[1];
lean_object* v_toBind_2034_ = _args[2];
lean_object* v___f_2035_ = _args[3];
lean_object* v_inst_2036_ = _args[4];
lean_object* v_inst_2037_ = _args[5];
lean_object* v_inst_2038_ = _args[6];
lean_object* v_pre_2039_ = _args[7];
lean_object* v_post_2040_ = _args[8];
lean_object* v_usedLetOnly_2041_ = _args[9];
lean_object* v_skipConstInApp_2042_ = _args[10];
lean_object* v_skipInstances_2043_ = _args[11];
lean_object* v_x_2044_ = _args[12];
lean_object* v_x_2045_ = _args[13];
lean_object* v_args_2046_ = _args[14];
lean_object* v___y_2047_ = _args[15];
lean_object* v___f_2048_ = _args[16];
lean_object* v_a_2049_ = _args[17];
_start:
{
uint8_t v_usedLetOnly_boxed_2050_; uint8_t v_skipConstInApp_boxed_2051_; uint8_t v_skipInstances_boxed_2052_; lean_object* v_res_2053_; 
v_usedLetOnly_boxed_2050_ = lean_unbox(v_usedLetOnly_2041_);
v_skipConstInApp_boxed_2051_ = lean_unbox(v_skipConstInApp_2042_);
v_skipInstances_boxed_2052_ = lean_unbox(v_skipInstances_2043_);
v_res_2053_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3(v___x_2032_, v_toApplicative_2033_, v_toBind_2034_, v___f_2035_, v_inst_2036_, v_inst_2037_, v_inst_2038_, v_pre_2039_, v_post_2040_, v_usedLetOnly_boxed_2050_, v_skipConstInApp_boxed_2051_, v_skipInstances_boxed_2052_, v_x_2044_, v_x_2045_, v_args_2046_, v___y_2047_, v___f_2048_, v_a_2049_);
lean_dec(v___y_2047_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(uint8_t v_skipInstances_2054_, lean_object* v_inst_2055_, lean_object* v_inst_2056_, lean_object* v_inst_2057_, lean_object* v_pre_2058_, lean_object* v_post_2059_, uint8_t v_usedLetOnly_2060_, uint8_t v_skipConstInApp_2061_, lean_object* v_x_2062_, lean_object* v_x_2063_, lean_object* v_args_2064_, lean_object* v___x_2065_, lean_object* v_toBind_2066_, lean_object* v_toApplicative_2067_, lean_object* v___f_2068_, lean_object* v_f_2069_, lean_object* v___y_2070_){
_start:
{
if (v_skipInstances_2054_ == 0)
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___f_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; size_t v_sz_2079_; size_t v___x_2080_; lean_object* v___x_3881__overap_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; 
lean_dec(v___f_2068_);
lean_dec_ref(v_toApplicative_2067_);
v___x_2071_ = lean_box(v_usedLetOnly_2060_);
v___x_2072_ = lean_box(v_skipConstInApp_2061_);
v___x_2073_ = lean_box(v_skipInstances_2054_);
lean_inc(v___y_2070_);
lean_inc(v_x_2063_);
lean_inc(v_post_2059_);
lean_inc(v_pre_2058_);
lean_inc_ref(v_inst_2057_);
lean_inc(v_inst_2056_);
lean_inc_ref(v_inst_2055_);
v___f_2074_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_2074_, 0, v_f_2069_);
lean_closure_set(v___f_2074_, 1, v_inst_2055_);
lean_closure_set(v___f_2074_, 2, v_inst_2056_);
lean_closure_set(v___f_2074_, 3, v_inst_2057_);
lean_closure_set(v___f_2074_, 4, v_pre_2058_);
lean_closure_set(v___f_2074_, 5, v_post_2059_);
lean_closure_set(v___f_2074_, 6, v___x_2071_);
lean_closure_set(v___f_2074_, 7, v___x_2072_);
lean_closure_set(v___f_2074_, 8, v___x_2073_);
lean_closure_set(v___f_2074_, 9, v_x_2062_);
lean_closure_set(v___f_2074_, 10, v_x_2063_);
lean_closure_set(v___f_2074_, 11, v___y_2070_);
v___x_2075_ = lean_box(v_usedLetOnly_2060_);
v___x_2076_ = lean_box(v_skipConstInApp_2061_);
v___x_2077_ = lean_box(v_skipInstances_2054_);
v___x_2078_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___boxed), 12, 10);
lean_closure_set(v___x_2078_, 0, v_inst_2055_);
lean_closure_set(v___x_2078_, 1, v_inst_2056_);
lean_closure_set(v___x_2078_, 2, v_inst_2057_);
lean_closure_set(v___x_2078_, 3, v_pre_2058_);
lean_closure_set(v___x_2078_, 4, v_post_2059_);
lean_closure_set(v___x_2078_, 5, v___x_2075_);
lean_closure_set(v___x_2078_, 6, v___x_2076_);
lean_closure_set(v___x_2078_, 7, v___x_2077_);
lean_closure_set(v___x_2078_, 8, v_x_2062_);
lean_closure_set(v___x_2078_, 9, v_x_2063_);
v_sz_2079_ = lean_array_size(v_args_2064_);
v___x_2080_ = ((size_t)0ULL);
v___x_3881__overap_2081_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_2065_, v___x_2078_, v_sz_2079_, v___x_2080_, v_args_2064_);
lean_inc(v___y_2070_);
v___x_2082_ = lean_apply_1(v___x_3881__overap_2081_, v___y_2070_);
v___x_2083_ = lean_apply_4(v_toBind_2066_, lean_box(0), lean_box(0), v___x_2082_, v___f_2074_);
return v___x_2083_;
}
else
{
lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___f_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___f_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
lean_dec_ref(v___x_2065_);
v___x_2084_ = lean_box(v_usedLetOnly_2060_);
v___x_2085_ = lean_box(v_skipConstInApp_2061_);
v___x_2086_ = lean_box(v_skipInstances_2054_);
lean_inc(v___y_2070_);
lean_inc(v_x_2063_);
lean_inc(v_post_2059_);
lean_inc(v_pre_2058_);
lean_inc_ref(v_inst_2057_);
lean_inc(v_inst_2056_);
lean_inc_ref(v_inst_2055_);
lean_inc_ref(v_f_2069_);
v___f_2087_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_2087_, 0, v_f_2069_);
lean_closure_set(v___f_2087_, 1, v_inst_2055_);
lean_closure_set(v___f_2087_, 2, v_inst_2056_);
lean_closure_set(v___f_2087_, 3, v_inst_2057_);
lean_closure_set(v___f_2087_, 4, v_pre_2058_);
lean_closure_set(v___f_2087_, 5, v_post_2059_);
lean_closure_set(v___f_2087_, 6, v___x_2084_);
lean_closure_set(v___f_2087_, 7, v___x_2085_);
lean_closure_set(v___f_2087_, 8, v___x_2086_);
lean_closure_set(v___f_2087_, 9, v_x_2062_);
lean_closure_set(v___f_2087_, 10, v_x_2063_);
lean_closure_set(v___f_2087_, 11, v___y_2070_);
v___x_2088_ = lean_array_get_size(v_args_2064_);
v___x_2089_ = lean_box(v_usedLetOnly_2060_);
v___x_2090_ = lean_box(v_skipConstInApp_2061_);
v___x_2091_ = lean_box(v_skipInstances_2054_);
lean_inc(v___y_2070_);
lean_inc(v_inst_2056_);
lean_inc(v_toBind_2066_);
v___f_2092_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__3___boxed), 18, 17);
lean_closure_set(v___f_2092_, 0, v___x_2088_);
lean_closure_set(v___f_2092_, 1, v_toApplicative_2067_);
lean_closure_set(v___f_2092_, 2, v_toBind_2066_);
lean_closure_set(v___f_2092_, 3, v___f_2068_);
lean_closure_set(v___f_2092_, 4, v_inst_2055_);
lean_closure_set(v___f_2092_, 5, v_inst_2056_);
lean_closure_set(v___f_2092_, 6, v_inst_2057_);
lean_closure_set(v___f_2092_, 7, v_pre_2058_);
lean_closure_set(v___f_2092_, 8, v_post_2059_);
lean_closure_set(v___f_2092_, 9, v___x_2089_);
lean_closure_set(v___f_2092_, 10, v___x_2090_);
lean_closure_set(v___f_2092_, 11, v___x_2091_);
lean_closure_set(v___f_2092_, 12, v_x_2062_);
lean_closure_set(v___f_2092_, 13, v_x_2063_);
lean_closure_set(v___f_2092_, 14, v_args_2064_);
lean_closure_set(v___f_2092_, 15, v___y_2070_);
lean_closure_set(v___f_2092_, 16, v___f_2087_);
v___x_2093_ = lean_alloc_closure((void*)(l_Lean_Meta_getFunInfoNArgs___boxed), 7, 2);
lean_closure_set(v___x_2093_, 0, v_f_2069_);
lean_closure_set(v___x_2093_, 1, v___x_2088_);
v___x_2094_ = lean_apply_2(v_inst_2056_, lean_box(0), v___x_2093_);
v___x_2095_ = lean_apply_4(v_toBind_2066_, lean_box(0), lean_box(0), v___x_2094_, v___f_2092_);
return v___x_2095_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed(lean_object** _args){
lean_object* v_skipInstances_2096_ = _args[0];
lean_object* v_inst_2097_ = _args[1];
lean_object* v_inst_2098_ = _args[2];
lean_object* v_inst_2099_ = _args[3];
lean_object* v_pre_2100_ = _args[4];
lean_object* v_post_2101_ = _args[5];
lean_object* v_usedLetOnly_2102_ = _args[6];
lean_object* v_skipConstInApp_2103_ = _args[7];
lean_object* v_x_2104_ = _args[8];
lean_object* v_x_2105_ = _args[9];
lean_object* v_args_2106_ = _args[10];
lean_object* v___x_2107_ = _args[11];
lean_object* v_toBind_2108_ = _args[12];
lean_object* v_toApplicative_2109_ = _args[13];
lean_object* v___f_2110_ = _args[14];
lean_object* v_f_2111_ = _args[15];
lean_object* v___y_2112_ = _args[16];
_start:
{
uint8_t v_skipInstances_boxed_2113_; uint8_t v_usedLetOnly_boxed_2114_; uint8_t v_skipConstInApp_boxed_2115_; lean_object* v_res_2116_; 
v_skipInstances_boxed_2113_ = lean_unbox(v_skipInstances_2096_);
v_usedLetOnly_boxed_2114_ = lean_unbox(v_usedLetOnly_2102_);
v_skipConstInApp_boxed_2115_ = lean_unbox(v_skipConstInApp_2103_);
v_res_2116_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6(v_skipInstances_boxed_2113_, v_inst_2097_, v_inst_2098_, v_inst_2099_, v_pre_2100_, v_post_2101_, v_usedLetOnly_boxed_2114_, v_skipConstInApp_boxed_2115_, v_x_2104_, v_x_2105_, v_args_2106_, v___x_2107_, v_toBind_2108_, v_toApplicative_2109_, v___f_2110_, v_f_2111_, v___y_2112_);
lean_dec(v___y_2112_);
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(uint8_t v_skipInstances_2117_, lean_object* v_inst_2118_, lean_object* v_inst_2119_, lean_object* v_inst_2120_, lean_object* v_pre_2121_, lean_object* v_post_2122_, uint8_t v_usedLetOnly_2123_, uint8_t v_skipConstInApp_2124_, lean_object* v_x_2125_, lean_object* v_x_2126_, lean_object* v___x_2127_, lean_object* v_toBind_2128_, lean_object* v_toApplicative_2129_, lean_object* v___f_2130_, lean_object* v_f_2131_, lean_object* v_args_2132_, lean_object* v___y_2133_){
_start:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___f_2137_; lean_object* v___f_2138_; 
v___x_2134_ = lean_box(v_skipInstances_2117_);
v___x_2135_ = lean_box(v_usedLetOnly_2123_);
v___x_2136_ = lean_box(v_skipConstInApp_2124_);
lean_inc_ref(v_toApplicative_2129_);
lean_inc(v_toBind_2128_);
lean_inc(v_x_2126_);
lean_inc(v_post_2122_);
lean_inc(v_pre_2121_);
lean_inc_ref(v_inst_2120_);
lean_inc(v_inst_2119_);
lean_inc_ref(v_inst_2118_);
v___f_2137_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__6___boxed), 17, 15);
lean_closure_set(v___f_2137_, 0, v___x_2134_);
lean_closure_set(v___f_2137_, 1, v_inst_2118_);
lean_closure_set(v___f_2137_, 2, v_inst_2119_);
lean_closure_set(v___f_2137_, 3, v_inst_2120_);
lean_closure_set(v___f_2137_, 4, v_pre_2121_);
lean_closure_set(v___f_2137_, 5, v_post_2122_);
lean_closure_set(v___f_2137_, 6, v___x_2135_);
lean_closure_set(v___f_2137_, 7, v___x_2136_);
lean_closure_set(v___f_2137_, 8, v_x_2125_);
lean_closure_set(v___f_2137_, 9, v_x_2126_);
lean_closure_set(v___f_2137_, 10, v_args_2132_);
lean_closure_set(v___f_2137_, 11, v___x_2127_);
lean_closure_set(v___f_2137_, 12, v_toBind_2128_);
lean_closure_set(v___f_2137_, 13, v_toApplicative_2129_);
lean_closure_set(v___f_2137_, 14, v___f_2130_);
lean_inc(v___y_2133_);
v___f_2138_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_2138_, 0, v___f_2137_);
lean_closure_set(v___f_2138_, 1, v___y_2133_);
if (v_skipConstInApp_2124_ == 0)
{
lean_dec_ref(v_toApplicative_2129_);
goto v___jp_2139_;
}
else
{
uint8_t v___x_2142_; 
v___x_2142_ = l_Lean_Expr_isConst(v_f_2131_);
if (v___x_2142_ == 0)
{
lean_dec_ref(v_toApplicative_2129_);
goto v___jp_2139_;
}
else
{
lean_object* v_toPure_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; 
lean_dec(v_x_2126_);
lean_dec(v_post_2122_);
lean_dec(v_pre_2121_);
lean_dec_ref(v_inst_2120_);
lean_dec(v_inst_2119_);
lean_dec_ref(v_inst_2118_);
v_toPure_2143_ = lean_ctor_get(v_toApplicative_2129_, 1);
lean_inc(v_toPure_2143_);
lean_dec_ref(v_toApplicative_2129_);
v___x_2144_ = lean_apply_2(v_toPure_2143_, lean_box(0), v_f_2131_);
v___x_2145_ = lean_apply_4(v_toBind_2128_, lean_box(0), lean_box(0), v___x_2144_, v___f_2138_);
return v___x_2145_;
}
}
v___jp_2139_:
{
lean_object* v___x_2140_; lean_object* v___x_2141_; 
v___x_2140_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2118_, v_inst_2119_, v_inst_2120_, v_pre_2121_, v_post_2122_, v_usedLetOnly_2123_, v_skipConstInApp_2124_, v_skipInstances_2117_, v_x_2125_, v_x_2126_, v_f_2131_, v___y_2133_);
v___x_2141_ = lean_apply_4(v_toBind_2128_, lean_box(0), lean_box(0), v___x_2140_, v___f_2138_);
return v___x_2141_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed(lean_object** _args){
lean_object* v_skipInstances_2146_ = _args[0];
lean_object* v_inst_2147_ = _args[1];
lean_object* v_inst_2148_ = _args[2];
lean_object* v_inst_2149_ = _args[3];
lean_object* v_pre_2150_ = _args[4];
lean_object* v_post_2151_ = _args[5];
lean_object* v_usedLetOnly_2152_ = _args[6];
lean_object* v_skipConstInApp_2153_ = _args[7];
lean_object* v_x_2154_ = _args[8];
lean_object* v_x_2155_ = _args[9];
lean_object* v___x_2156_ = _args[10];
lean_object* v_toBind_2157_ = _args[11];
lean_object* v_toApplicative_2158_ = _args[12];
lean_object* v___f_2159_ = _args[13];
lean_object* v_f_2160_ = _args[14];
lean_object* v_args_2161_ = _args[15];
lean_object* v___y_2162_ = _args[16];
_start:
{
uint8_t v_skipInstances_boxed_2163_; uint8_t v_usedLetOnly_boxed_2164_; uint8_t v_skipConstInApp_boxed_2165_; lean_object* v_res_2166_; 
v_skipInstances_boxed_2163_ = lean_unbox(v_skipInstances_2146_);
v_usedLetOnly_boxed_2164_ = lean_unbox(v_usedLetOnly_2152_);
v_skipConstInApp_boxed_2165_ = lean_unbox(v_skipConstInApp_2153_);
v_res_2166_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9(v_skipInstances_boxed_2163_, v_inst_2147_, v_inst_2148_, v_inst_2149_, v_pre_2150_, v_post_2151_, v_usedLetOnly_boxed_2164_, v_skipConstInApp_boxed_2165_, v_x_2154_, v_x_2155_, v___x_2156_, v_toBind_2157_, v_toApplicative_2158_, v___f_2159_, v_f_2160_, v_args_2161_, v___y_2162_);
lean_dec(v___y_2162_);
return v_res_2166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(lean_object* v_fvars_2169_, lean_object* v_inst_2170_, lean_object* v_inst_2171_, lean_object* v_inst_2172_, lean_object* v_pre_2173_, lean_object* v_post_2174_, uint8_t v_usedLetOnly_2175_, uint8_t v_skipConstInApp_2176_, uint8_t v_skipInstances_2177_, lean_object* v_x_2178_, lean_object* v_x_2179_, lean_object* v_body_2180_, lean_object* v_x_2181_, lean_object* v___y_2182_){
_start:
{
lean_object* v___x_2183_; lean_object* v___x_2184_; 
v___x_2183_ = lean_array_push(v_fvars_2169_, v_x_2181_);
v___x_2184_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2170_, v_inst_2171_, v_inst_2172_, v_pre_2173_, v_post_2174_, v_usedLetOnly_2175_, v_skipConstInApp_2176_, v_skipInstances_2177_, v_x_2178_, v_x_2179_, v___x_2183_, v_body_2180_, v___y_2182_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed(lean_object* v_fvars_2185_, lean_object* v_inst_2186_, lean_object* v_inst_2187_, lean_object* v_inst_2188_, lean_object* v_pre_2189_, lean_object* v_post_2190_, lean_object* v_usedLetOnly_2191_, lean_object* v_skipConstInApp_2192_, lean_object* v_skipInstances_2193_, lean_object* v_x_2194_, lean_object* v_x_2195_, lean_object* v_body_2196_, lean_object* v_x_2197_, lean_object* v___y_2198_){
_start:
{
uint8_t v_usedLetOnly_boxed_2199_; uint8_t v_skipConstInApp_boxed_2200_; uint8_t v_skipInstances_boxed_2201_; lean_object* v_res_2202_; 
v_usedLetOnly_boxed_2199_ = lean_unbox(v_usedLetOnly_2191_);
v_skipConstInApp_boxed_2200_ = lean_unbox(v_skipConstInApp_2192_);
v_skipInstances_boxed_2201_ = lean_unbox(v_skipInstances_2193_);
v_res_2202_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0(v_fvars_2185_, v_inst_2186_, v_inst_2187_, v_inst_2188_, v_pre_2189_, v_post_2190_, v_usedLetOnly_boxed_2199_, v_skipConstInApp_boxed_2200_, v_skipInstances_boxed_2201_, v_x_2194_, v_x_2195_, v_body_2196_, v_x_2197_, v___y_2198_);
lean_dec(v___y_2198_);
return v_res_2202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed(lean_object* v_inst_2203_, lean_object* v_inst_2204_, lean_object* v_inst_2205_, lean_object* v_pre_2206_, lean_object* v_post_2207_, lean_object* v_usedLetOnly_2208_, lean_object* v_skipConstInApp_2209_, lean_object* v_skipInstances_2210_, lean_object* v_x_2211_, lean_object* v_x_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_){
_start:
{
uint8_t v_usedLetOnly_boxed_2215_; uint8_t v_skipConstInApp_boxed_2216_; uint8_t v_skipInstances_boxed_2217_; lean_object* v_res_2218_; 
v_usedLetOnly_boxed_2215_ = lean_unbox(v_usedLetOnly_2208_);
v_skipConstInApp_boxed_2216_ = lean_unbox(v_skipConstInApp_2209_);
v_skipInstances_boxed_2217_ = lean_unbox(v_skipInstances_2210_);
v_res_2218_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(v_inst_2203_, v_inst_2204_, v_inst_2205_, v_pre_2206_, v_post_2207_, v_usedLetOnly_boxed_2215_, v_skipConstInApp_boxed_2216_, v_skipInstances_boxed_2217_, v_x_2211_, v_x_2212_, v_a_2213_, v_a_2214_);
lean_dec(v_a_2213_);
return v_res_2218_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(lean_object* v_inst_2219_, lean_object* v_inst_2220_, lean_object* v_inst_2221_, lean_object* v_pre_2222_, lean_object* v_post_2223_, uint8_t v_usedLetOnly_2224_, uint8_t v_skipConstInApp_2225_, uint8_t v_skipInstances_2226_, lean_object* v_x_2227_, lean_object* v_x_2228_, lean_object* v_fvars_2229_, lean_object* v_e_2230_, lean_object* v_a_2231_){
_start:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___f_2234_; lean_object* v___f_2235_; lean_object* v___x_2236_; 
lean_inc_ref(v_inst_2219_);
v___x_2232_ = l_ReaderT_instMonad___redArg(v_inst_2219_);
v___x_2233_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0);
lean_inc_ref(v_inst_2221_);
v___f_2234_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2234_, 0, v___x_2233_);
lean_closure_set(v___f_2234_, 1, v_inst_2221_);
lean_inc_ref(v_inst_2221_);
v___f_2235_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2235_, 0, v___x_2233_);
lean_closure_set(v___f_2235_, 1, v_inst_2221_);
v___x_2236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2236_, 0, v___f_2234_);
lean_ctor_set(v___x_2236_, 1, v___f_2235_);
if (lean_obj_tag(v_e_2230_) == 7)
{
lean_object* v_binderName_2237_; lean_object* v_binderType_2238_; lean_object* v_body_2239_; uint8_t v_binderInfo_2240_; lean_object* v_toBind_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___f_2245_; lean_object* v___x_2246_; lean_object* v___f_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; 
v_binderName_2237_ = lean_ctor_get(v_e_2230_, 0);
lean_inc(v_binderName_2237_);
v_binderType_2238_ = lean_ctor_get(v_e_2230_, 1);
lean_inc_ref(v_binderType_2238_);
v_body_2239_ = lean_ctor_get(v_e_2230_, 2);
lean_inc_ref(v_body_2239_);
v_binderInfo_2240_ = lean_ctor_get_uint8(v_e_2230_, sizeof(void*)*3 + 8);
lean_dec_ref(v_e_2230_);
v_toBind_2241_ = lean_ctor_get(v_inst_2219_, 1);
lean_inc(v_toBind_2241_);
v___x_2242_ = lean_box(v_usedLetOnly_2224_);
v___x_2243_ = lean_box(v_skipConstInApp_2225_);
v___x_2244_ = lean_box(v_skipInstances_2226_);
lean_inc(v_x_2228_);
lean_inc(v_post_2223_);
lean_inc(v_pre_2222_);
lean_inc_ref(v_inst_2221_);
lean_inc(v_inst_2220_);
lean_inc_ref(v_inst_2219_);
lean_inc_ref(v_fvars_2229_);
v___f_2245_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2245_, 0, v_fvars_2229_);
lean_closure_set(v___f_2245_, 1, v_inst_2219_);
lean_closure_set(v___f_2245_, 2, v_inst_2220_);
lean_closure_set(v___f_2245_, 3, v_inst_2221_);
lean_closure_set(v___f_2245_, 4, v_pre_2222_);
lean_closure_set(v___f_2245_, 5, v_post_2223_);
lean_closure_set(v___f_2245_, 6, v___x_2242_);
lean_closure_set(v___f_2245_, 7, v___x_2243_);
lean_closure_set(v___f_2245_, 8, v___x_2244_);
lean_closure_set(v___f_2245_, 9, v_x_2227_);
lean_closure_set(v___f_2245_, 10, v_x_2228_);
lean_closure_set(v___f_2245_, 11, v_body_2239_);
v___x_2246_ = lean_box(v_binderInfo_2240_);
lean_inc(v_a_2231_);
v___f_2247_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_2247_, 0, v___x_2236_);
lean_closure_set(v___f_2247_, 1, v___x_2232_);
lean_closure_set(v___f_2247_, 2, v_binderName_2237_);
lean_closure_set(v___f_2247_, 3, v___x_2246_);
lean_closure_set(v___f_2247_, 4, v___f_2245_);
lean_closure_set(v___f_2247_, 5, v_a_2231_);
v___x_2248_ = lean_expr_instantiate_rev(v_binderType_2238_, v_fvars_2229_);
lean_dec_ref(v_fvars_2229_);
lean_dec_ref(v_binderType_2238_);
v___x_2249_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2219_, v_inst_2220_, v_inst_2221_, v_pre_2222_, v_post_2223_, v_usedLetOnly_2224_, v_skipConstInApp_2225_, v_skipInstances_2226_, v_x_2227_, v_x_2228_, v___x_2248_, v_a_2231_);
v___x_2250_ = lean_apply_4(v_toBind_2241_, lean_box(0), lean_box(0), v___x_2249_, v___f_2247_);
return v___x_2250_;
}
else
{
lean_object* v_toBind_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___f_2255_; lean_object* v___x_2256_; lean_object* v___f_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; 
lean_dec_ref(v___x_2236_);
lean_dec_ref(v___x_2232_);
v_toBind_2251_ = lean_ctor_get(v_inst_2219_, 1);
lean_inc(v_toBind_2251_);
v___x_2252_ = lean_box(v_usedLetOnly_2224_);
v___x_2253_ = lean_box(v_skipConstInApp_2225_);
v___x_2254_ = lean_box(v_skipInstances_2226_);
lean_inc(v_a_2231_);
lean_inc(v_x_2228_);
lean_inc(v_post_2223_);
lean_inc(v_pre_2222_);
lean_inc_ref(v_inst_2221_);
lean_inc(v_inst_2220_);
lean_inc_ref(v_inst_2219_);
v___f_2255_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2255_, 0, v_inst_2219_);
lean_closure_set(v___f_2255_, 1, v_inst_2220_);
lean_closure_set(v___f_2255_, 2, v_inst_2221_);
lean_closure_set(v___f_2255_, 3, v_pre_2222_);
lean_closure_set(v___f_2255_, 4, v_post_2223_);
lean_closure_set(v___f_2255_, 5, v___x_2252_);
lean_closure_set(v___f_2255_, 6, v___x_2253_);
lean_closure_set(v___f_2255_, 7, v___x_2254_);
lean_closure_set(v___f_2255_, 8, v_x_2227_);
lean_closure_set(v___f_2255_, 9, v_x_2228_);
lean_closure_set(v___f_2255_, 10, v_a_2231_);
v___x_2256_ = lean_box(v_usedLetOnly_2224_);
lean_inc(v_toBind_2251_);
lean_inc(v_inst_2220_);
lean_inc_ref(v_fvars_2229_);
v___f_2257_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_2257_, 0, v_fvars_2229_);
lean_closure_set(v___f_2257_, 1, v___x_2256_);
lean_closure_set(v___f_2257_, 2, v_inst_2220_);
lean_closure_set(v___f_2257_, 3, v_toBind_2251_);
lean_closure_set(v___f_2257_, 4, v___f_2255_);
v___x_2258_ = lean_expr_instantiate_rev(v_e_2230_, v_fvars_2229_);
lean_dec_ref(v_fvars_2229_);
lean_dec_ref(v_e_2230_);
v___x_2259_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2219_, v_inst_2220_, v_inst_2221_, v_pre_2222_, v_post_2223_, v_usedLetOnly_2224_, v_skipConstInApp_2225_, v_skipInstances_2226_, v_x_2227_, v_x_2228_, v___x_2258_, v_a_2231_);
v___x_2260_ = lean_apply_4(v_toBind_2251_, lean_box(0), lean_box(0), v___x_2259_, v___f_2257_);
return v___x_2260_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(lean_object* v_fvars_2261_, lean_object* v_inst_2262_, lean_object* v_inst_2263_, lean_object* v_inst_2264_, lean_object* v_pre_2265_, lean_object* v_post_2266_, uint8_t v_usedLetOnly_2267_, uint8_t v_skipConstInApp_2268_, uint8_t v_skipInstances_2269_, lean_object* v_x_2270_, lean_object* v_x_2271_, lean_object* v_body_2272_, lean_object* v_x_2273_, lean_object* v___y_2274_){
_start:
{
lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2275_ = lean_array_push(v_fvars_2261_, v_x_2273_);
v___x_2276_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2262_, v_inst_2263_, v_inst_2264_, v_pre_2265_, v_post_2266_, v_usedLetOnly_2267_, v_skipConstInApp_2268_, v_skipInstances_2269_, v_x_2270_, v_x_2271_, v___x_2275_, v_body_2272_, v___y_2274_);
return v___x_2276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed(lean_object* v_fvars_2277_, lean_object* v_inst_2278_, lean_object* v_inst_2279_, lean_object* v_inst_2280_, lean_object* v_pre_2281_, lean_object* v_post_2282_, lean_object* v_usedLetOnly_2283_, lean_object* v_skipConstInApp_2284_, lean_object* v_skipInstances_2285_, lean_object* v_x_2286_, lean_object* v_x_2287_, lean_object* v_body_2288_, lean_object* v_x_2289_, lean_object* v___y_2290_){
_start:
{
uint8_t v_usedLetOnly_boxed_2291_; uint8_t v_skipConstInApp_boxed_2292_; uint8_t v_skipInstances_boxed_2293_; lean_object* v_res_2294_; 
v_usedLetOnly_boxed_2291_ = lean_unbox(v_usedLetOnly_2283_);
v_skipConstInApp_boxed_2292_ = lean_unbox(v_skipConstInApp_2284_);
v_skipInstances_boxed_2293_ = lean_unbox(v_skipInstances_2285_);
v_res_2294_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0(v_fvars_2277_, v_inst_2278_, v_inst_2279_, v_inst_2280_, v_pre_2281_, v_post_2282_, v_usedLetOnly_boxed_2291_, v_skipConstInApp_boxed_2292_, v_skipInstances_boxed_2293_, v_x_2286_, v_x_2287_, v_body_2288_, v_x_2289_, v___y_2290_);
lean_dec(v___y_2290_);
return v_res_2294_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(lean_object* v_inst_2295_, lean_object* v_inst_2296_, lean_object* v_inst_2297_, lean_object* v_pre_2298_, lean_object* v_post_2299_, uint8_t v_usedLetOnly_2300_, uint8_t v_skipConstInApp_2301_, uint8_t v_skipInstances_2302_, lean_object* v_x_2303_, lean_object* v_x_2304_, lean_object* v_fvars_2305_, lean_object* v_e_2306_, lean_object* v_a_2307_){
_start:
{
lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___f_2310_; lean_object* v___f_2311_; lean_object* v___x_2312_; 
lean_inc_ref(v_inst_2295_);
v___x_2308_ = l_ReaderT_instMonad___redArg(v_inst_2295_);
v___x_2309_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0);
lean_inc_ref(v_inst_2297_);
v___f_2310_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2310_, 0, v___x_2309_);
lean_closure_set(v___f_2310_, 1, v_inst_2297_);
lean_inc_ref(v_inst_2297_);
v___f_2311_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2311_, 0, v___x_2309_);
lean_closure_set(v___f_2311_, 1, v_inst_2297_);
v___x_2312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2312_, 0, v___f_2310_);
lean_ctor_set(v___x_2312_, 1, v___f_2311_);
if (lean_obj_tag(v_e_2306_) == 6)
{
lean_object* v_binderName_2313_; lean_object* v_binderType_2314_; lean_object* v_body_2315_; uint8_t v_binderInfo_2316_; lean_object* v_toBind_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___f_2321_; lean_object* v___x_2322_; lean_object* v___f_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v_binderName_2313_ = lean_ctor_get(v_e_2306_, 0);
lean_inc(v_binderName_2313_);
v_binderType_2314_ = lean_ctor_get(v_e_2306_, 1);
lean_inc_ref(v_binderType_2314_);
v_body_2315_ = lean_ctor_get(v_e_2306_, 2);
lean_inc_ref(v_body_2315_);
v_binderInfo_2316_ = lean_ctor_get_uint8(v_e_2306_, sizeof(void*)*3 + 8);
lean_dec_ref(v_e_2306_);
v_toBind_2317_ = lean_ctor_get(v_inst_2295_, 1);
lean_inc(v_toBind_2317_);
v___x_2318_ = lean_box(v_usedLetOnly_2300_);
v___x_2319_ = lean_box(v_skipConstInApp_2301_);
v___x_2320_ = lean_box(v_skipInstances_2302_);
lean_inc(v_x_2304_);
lean_inc(v_post_2299_);
lean_inc(v_pre_2298_);
lean_inc_ref(v_inst_2297_);
lean_inc(v_inst_2296_);
lean_inc_ref(v_inst_2295_);
lean_inc_ref(v_fvars_2305_);
v___f_2321_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2321_, 0, v_fvars_2305_);
lean_closure_set(v___f_2321_, 1, v_inst_2295_);
lean_closure_set(v___f_2321_, 2, v_inst_2296_);
lean_closure_set(v___f_2321_, 3, v_inst_2297_);
lean_closure_set(v___f_2321_, 4, v_pre_2298_);
lean_closure_set(v___f_2321_, 5, v_post_2299_);
lean_closure_set(v___f_2321_, 6, v___x_2318_);
lean_closure_set(v___f_2321_, 7, v___x_2319_);
lean_closure_set(v___f_2321_, 8, v___x_2320_);
lean_closure_set(v___f_2321_, 9, v_x_2303_);
lean_closure_set(v___f_2321_, 10, v_x_2304_);
lean_closure_set(v___f_2321_, 11, v_body_2315_);
v___x_2322_ = lean_box(v_binderInfo_2316_);
lean_inc(v_a_2307_);
v___f_2323_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_2323_, 0, v___x_2312_);
lean_closure_set(v___f_2323_, 1, v___x_2308_);
lean_closure_set(v___f_2323_, 2, v_binderName_2313_);
lean_closure_set(v___f_2323_, 3, v___x_2322_);
lean_closure_set(v___f_2323_, 4, v___f_2321_);
lean_closure_set(v___f_2323_, 5, v_a_2307_);
v___x_2324_ = lean_expr_instantiate_rev(v_binderType_2314_, v_fvars_2305_);
lean_dec_ref(v_fvars_2305_);
lean_dec_ref(v_binderType_2314_);
v___x_2325_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2295_, v_inst_2296_, v_inst_2297_, v_pre_2298_, v_post_2299_, v_usedLetOnly_2300_, v_skipConstInApp_2301_, v_skipInstances_2302_, v_x_2303_, v_x_2304_, v___x_2324_, v_a_2307_);
v___x_2326_ = lean_apply_4(v_toBind_2317_, lean_box(0), lean_box(0), v___x_2325_, v___f_2323_);
return v___x_2326_;
}
else
{
lean_object* v_toBind_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___f_2331_; lean_object* v___x_2332_; lean_object* v___f_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; 
lean_dec_ref(v___x_2312_);
lean_dec_ref(v___x_2308_);
v_toBind_2327_ = lean_ctor_get(v_inst_2295_, 1);
lean_inc(v_toBind_2327_);
v___x_2328_ = lean_box(v_usedLetOnly_2300_);
v___x_2329_ = lean_box(v_skipConstInApp_2301_);
v___x_2330_ = lean_box(v_skipInstances_2302_);
lean_inc(v_a_2307_);
lean_inc(v_x_2304_);
lean_inc(v_post_2299_);
lean_inc(v_pre_2298_);
lean_inc_ref(v_inst_2297_);
lean_inc(v_inst_2296_);
lean_inc_ref(v_inst_2295_);
v___f_2331_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2331_, 0, v_inst_2295_);
lean_closure_set(v___f_2331_, 1, v_inst_2296_);
lean_closure_set(v___f_2331_, 2, v_inst_2297_);
lean_closure_set(v___f_2331_, 3, v_pre_2298_);
lean_closure_set(v___f_2331_, 4, v_post_2299_);
lean_closure_set(v___f_2331_, 5, v___x_2328_);
lean_closure_set(v___f_2331_, 6, v___x_2329_);
lean_closure_set(v___f_2331_, 7, v___x_2330_);
lean_closure_set(v___f_2331_, 8, v_x_2303_);
lean_closure_set(v___f_2331_, 9, v_x_2304_);
lean_closure_set(v___f_2331_, 10, v_a_2307_);
v___x_2332_ = lean_box(v_usedLetOnly_2300_);
lean_inc(v_toBind_2327_);
lean_inc(v_inst_2296_);
lean_inc_ref(v_fvars_2305_);
v___f_2333_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___lam__3___boxed), 6, 5);
lean_closure_set(v___f_2333_, 0, v_fvars_2305_);
lean_closure_set(v___f_2333_, 1, v___x_2332_);
lean_closure_set(v___f_2333_, 2, v_inst_2296_);
lean_closure_set(v___f_2333_, 3, v_toBind_2327_);
lean_closure_set(v___f_2333_, 4, v___f_2331_);
v___x_2334_ = lean_expr_instantiate_rev(v_e_2306_, v_fvars_2305_);
lean_dec_ref(v_fvars_2305_);
lean_dec_ref(v_e_2306_);
v___x_2335_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2295_, v_inst_2296_, v_inst_2297_, v_pre_2298_, v_post_2299_, v_usedLetOnly_2300_, v_skipConstInApp_2301_, v_skipInstances_2302_, v_x_2303_, v_x_2304_, v___x_2334_, v_a_2307_);
v___x_2336_ = lean_apply_4(v_toBind_2327_, lean_box(0), lean_box(0), v___x_2335_, v___f_2333_);
return v___x_2336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(lean_object* v_fvars_2337_, lean_object* v_inst_2338_, lean_object* v_inst_2339_, lean_object* v_inst_2340_, lean_object* v_pre_2341_, lean_object* v_post_2342_, uint8_t v_usedLetOnly_2343_, uint8_t v_skipConstInApp_2344_, uint8_t v_skipInstances_2345_, lean_object* v_x_2346_, lean_object* v_x_2347_, lean_object* v_body_2348_, lean_object* v_x_2349_, lean_object* v___y_2350_){
_start:
{
lean_object* v___x_2351_; lean_object* v___x_2352_; 
v___x_2351_ = lean_array_push(v_fvars_2337_, v_x_2349_);
v___x_2352_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2338_, v_inst_2339_, v_inst_2340_, v_pre_2341_, v_post_2342_, v_usedLetOnly_2343_, v_skipConstInApp_2344_, v_skipInstances_2345_, v_x_2346_, v_x_2347_, v___x_2351_, v_body_2348_, v___y_2350_);
return v___x_2352_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed(lean_object* v_fvars_2353_, lean_object* v_inst_2354_, lean_object* v_inst_2355_, lean_object* v_inst_2356_, lean_object* v_pre_2357_, lean_object* v_post_2358_, lean_object* v_usedLetOnly_2359_, lean_object* v_skipConstInApp_2360_, lean_object* v_skipInstances_2361_, lean_object* v_x_2362_, lean_object* v_x_2363_, lean_object* v_body_2364_, lean_object* v_x_2365_, lean_object* v___y_2366_){
_start:
{
uint8_t v_usedLetOnly_boxed_2367_; uint8_t v_skipConstInApp_boxed_2368_; uint8_t v_skipInstances_boxed_2369_; lean_object* v_res_2370_; 
v_usedLetOnly_boxed_2367_ = lean_unbox(v_usedLetOnly_2359_);
v_skipConstInApp_boxed_2368_ = lean_unbox(v_skipConstInApp_2360_);
v_skipInstances_boxed_2369_ = lean_unbox(v_skipInstances_2361_);
v_res_2370_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0(v_fvars_2353_, v_inst_2354_, v_inst_2355_, v_inst_2356_, v_pre_2357_, v_post_2358_, v_usedLetOnly_boxed_2367_, v_skipConstInApp_boxed_2368_, v_skipInstances_boxed_2369_, v_x_2362_, v_x_2363_, v_body_2364_, v_x_2365_, v___y_2366_);
lean_dec(v___y_2366_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(lean_object* v___x_2371_, lean_object* v___x_2372_, lean_object* v_declName_2373_, lean_object* v___f_2374_, uint8_t v_nondep_2375_, lean_object* v_a_2376_, lean_object* v_value_2377_, lean_object* v_fvars_2378_, lean_object* v_inst_2379_, lean_object* v_inst_2380_, lean_object* v_inst_2381_, lean_object* v_pre_2382_, lean_object* v_post_2383_, uint8_t v_usedLetOnly_2384_, uint8_t v_skipConstInApp_2385_, uint8_t v_skipInstances_2386_, lean_object* v_x_2387_, lean_object* v_x_2388_, lean_object* v_toBind_2389_, lean_object* v_a_2390_){
_start:
{
lean_object* v___x_2391_; lean_object* v___f_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; 
v___x_2391_ = lean_box(v_nondep_2375_);
lean_inc(v_a_2376_);
v___f_2392_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_2392_, 0, v___x_2371_);
lean_closure_set(v___f_2392_, 1, v___x_2372_);
lean_closure_set(v___f_2392_, 2, v_declName_2373_);
lean_closure_set(v___f_2392_, 3, v_a_2390_);
lean_closure_set(v___f_2392_, 4, v___f_2374_);
lean_closure_set(v___f_2392_, 5, v___x_2391_);
lean_closure_set(v___f_2392_, 6, v_a_2376_);
v___x_2393_ = lean_expr_instantiate_rev(v_value_2377_, v_fvars_2378_);
v___x_2394_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2379_, v_inst_2380_, v_inst_2381_, v_pre_2382_, v_post_2383_, v_usedLetOnly_2384_, v_skipConstInApp_2385_, v_skipInstances_2386_, v_x_2387_, v_x_2388_, v___x_2393_, v_a_2376_);
v___x_2395_ = lean_apply_4(v_toBind_2389_, lean_box(0), lean_box(0), v___x_2394_, v___f_2392_);
return v___x_2395_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed(lean_object** _args){
lean_object* v___x_2396_ = _args[0];
lean_object* v___x_2397_ = _args[1];
lean_object* v_declName_2398_ = _args[2];
lean_object* v___f_2399_ = _args[3];
lean_object* v_nondep_2400_ = _args[4];
lean_object* v_a_2401_ = _args[5];
lean_object* v_value_2402_ = _args[6];
lean_object* v_fvars_2403_ = _args[7];
lean_object* v_inst_2404_ = _args[8];
lean_object* v_inst_2405_ = _args[9];
lean_object* v_inst_2406_ = _args[10];
lean_object* v_pre_2407_ = _args[11];
lean_object* v_post_2408_ = _args[12];
lean_object* v_usedLetOnly_2409_ = _args[13];
lean_object* v_skipConstInApp_2410_ = _args[14];
lean_object* v_skipInstances_2411_ = _args[15];
lean_object* v_x_2412_ = _args[16];
lean_object* v_x_2413_ = _args[17];
lean_object* v_toBind_2414_ = _args[18];
lean_object* v_a_2415_ = _args[19];
_start:
{
uint8_t v_nondep_4362__boxed_2416_; uint8_t v_usedLetOnly_boxed_2417_; uint8_t v_skipConstInApp_boxed_2418_; uint8_t v_skipInstances_boxed_2419_; lean_object* v_res_2420_; 
v_nondep_4362__boxed_2416_ = lean_unbox(v_nondep_2400_);
v_usedLetOnly_boxed_2417_ = lean_unbox(v_usedLetOnly_2409_);
v_skipConstInApp_boxed_2418_ = lean_unbox(v_skipConstInApp_2410_);
v_skipInstances_boxed_2419_ = lean_unbox(v_skipInstances_2411_);
v_res_2420_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2(v___x_2396_, v___x_2397_, v_declName_2398_, v___f_2399_, v_nondep_4362__boxed_2416_, v_a_2401_, v_value_2402_, v_fvars_2403_, v_inst_2404_, v_inst_2405_, v_inst_2406_, v_pre_2407_, v_post_2408_, v_usedLetOnly_boxed_2417_, v_skipConstInApp_boxed_2418_, v_skipInstances_boxed_2419_, v_x_2412_, v_x_2413_, v_toBind_2414_, v_a_2415_);
lean_dec_ref(v_fvars_2403_);
lean_dec_ref(v_value_2402_);
lean_dec(v_a_2401_);
return v_res_2420_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(lean_object* v_inst_2421_, lean_object* v_inst_2422_, lean_object* v_inst_2423_, lean_object* v_pre_2424_, lean_object* v_post_2425_, uint8_t v_usedLetOnly_2426_, uint8_t v_skipConstInApp_2427_, uint8_t v_skipInstances_2428_, lean_object* v_x_2429_, lean_object* v_x_2430_, lean_object* v_fvars_2431_, lean_object* v_e_2432_, lean_object* v_a_2433_){
_start:
{
lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___f_2436_; lean_object* v___f_2437_; lean_object* v___x_2438_; 
lean_inc_ref(v_inst_2421_);
v___x_2434_ = l_ReaderT_instMonad___redArg(v_inst_2421_);
v___x_2435_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0);
lean_inc_ref(v_inst_2423_);
v___f_2436_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2436_, 0, v___x_2435_);
lean_closure_set(v___f_2436_, 1, v_inst_2423_);
lean_inc_ref(v_inst_2423_);
v___f_2437_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2437_, 0, v___x_2435_);
lean_closure_set(v___f_2437_, 1, v_inst_2423_);
v___x_2438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2438_, 0, v___f_2436_);
lean_ctor_set(v___x_2438_, 1, v___f_2437_);
if (lean_obj_tag(v_e_2432_) == 8)
{
lean_object* v_declName_2439_; lean_object* v_type_2440_; lean_object* v_value_2441_; lean_object* v_body_2442_; uint8_t v_nondep_2443_; lean_object* v_toBind_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___f_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___f_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; 
v_declName_2439_ = lean_ctor_get(v_e_2432_, 0);
lean_inc(v_declName_2439_);
v_type_2440_ = lean_ctor_get(v_e_2432_, 1);
lean_inc_ref(v_type_2440_);
v_value_2441_ = lean_ctor_get(v_e_2432_, 2);
lean_inc_ref(v_value_2441_);
v_body_2442_ = lean_ctor_get(v_e_2432_, 3);
lean_inc_ref(v_body_2442_);
v_nondep_2443_ = lean_ctor_get_uint8(v_e_2432_, sizeof(void*)*4 + 8);
lean_dec_ref(v_e_2432_);
v_toBind_2444_ = lean_ctor_get(v_inst_2421_, 1);
lean_inc(v_toBind_2444_);
v___x_2445_ = lean_box(v_usedLetOnly_2426_);
v___x_2446_ = lean_box(v_skipConstInApp_2427_);
v___x_2447_ = lean_box(v_skipInstances_2428_);
lean_inc(v_x_2430_);
lean_inc(v_post_2425_);
lean_inc(v_pre_2424_);
lean_inc_ref(v_inst_2423_);
lean_inc(v_inst_2422_);
lean_inc_ref(v_inst_2421_);
lean_inc_ref(v_fvars_2431_);
v___f_2448_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__0___boxed), 14, 12);
lean_closure_set(v___f_2448_, 0, v_fvars_2431_);
lean_closure_set(v___f_2448_, 1, v_inst_2421_);
lean_closure_set(v___f_2448_, 2, v_inst_2422_);
lean_closure_set(v___f_2448_, 3, v_inst_2423_);
lean_closure_set(v___f_2448_, 4, v_pre_2424_);
lean_closure_set(v___f_2448_, 5, v_post_2425_);
lean_closure_set(v___f_2448_, 6, v___x_2445_);
lean_closure_set(v___f_2448_, 7, v___x_2446_);
lean_closure_set(v___f_2448_, 8, v___x_2447_);
lean_closure_set(v___f_2448_, 9, v_x_2429_);
lean_closure_set(v___f_2448_, 10, v_x_2430_);
lean_closure_set(v___f_2448_, 11, v_body_2442_);
v___x_2449_ = lean_box(v_nondep_2443_);
v___x_2450_ = lean_box(v_usedLetOnly_2426_);
v___x_2451_ = lean_box(v_skipConstInApp_2427_);
v___x_2452_ = lean_box(v_skipInstances_2428_);
lean_inc(v_toBind_2444_);
lean_inc(v_x_2430_);
lean_inc(v_post_2425_);
lean_inc(v_pre_2424_);
lean_inc_ref(v_inst_2423_);
lean_inc(v_inst_2422_);
lean_inc_ref(v_inst_2421_);
lean_inc_ref(v_fvars_2431_);
lean_inc(v_a_2433_);
v___f_2453_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__2___boxed), 20, 19);
lean_closure_set(v___f_2453_, 0, v___x_2438_);
lean_closure_set(v___f_2453_, 1, v___x_2434_);
lean_closure_set(v___f_2453_, 2, v_declName_2439_);
lean_closure_set(v___f_2453_, 3, v___f_2448_);
lean_closure_set(v___f_2453_, 4, v___x_2449_);
lean_closure_set(v___f_2453_, 5, v_a_2433_);
lean_closure_set(v___f_2453_, 6, v_value_2441_);
lean_closure_set(v___f_2453_, 7, v_fvars_2431_);
lean_closure_set(v___f_2453_, 8, v_inst_2421_);
lean_closure_set(v___f_2453_, 9, v_inst_2422_);
lean_closure_set(v___f_2453_, 10, v_inst_2423_);
lean_closure_set(v___f_2453_, 11, v_pre_2424_);
lean_closure_set(v___f_2453_, 12, v_post_2425_);
lean_closure_set(v___f_2453_, 13, v___x_2450_);
lean_closure_set(v___f_2453_, 14, v___x_2451_);
lean_closure_set(v___f_2453_, 15, v___x_2452_);
lean_closure_set(v___f_2453_, 16, v_x_2429_);
lean_closure_set(v___f_2453_, 17, v_x_2430_);
lean_closure_set(v___f_2453_, 18, v_toBind_2444_);
v___x_2454_ = lean_expr_instantiate_rev(v_type_2440_, v_fvars_2431_);
lean_dec_ref(v_fvars_2431_);
lean_dec_ref(v_type_2440_);
v___x_2455_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2421_, v_inst_2422_, v_inst_2423_, v_pre_2424_, v_post_2425_, v_usedLetOnly_2426_, v_skipConstInApp_2427_, v_skipInstances_2428_, v_x_2429_, v_x_2430_, v___x_2454_, v_a_2433_);
v___x_2456_ = lean_apply_4(v_toBind_2444_, lean_box(0), lean_box(0), v___x_2455_, v___f_2453_);
return v___x_2456_;
}
else
{
lean_object* v_toBind_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___f_2461_; lean_object* v___x_2462_; lean_object* v___f_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
lean_dec_ref(v___x_2438_);
lean_dec_ref(v___x_2434_);
v_toBind_2457_ = lean_ctor_get(v_inst_2421_, 1);
lean_inc(v_toBind_2457_);
v___x_2458_ = lean_box(v_usedLetOnly_2426_);
v___x_2459_ = lean_box(v_skipConstInApp_2427_);
v___x_2460_ = lean_box(v_skipInstances_2428_);
lean_inc(v_a_2433_);
lean_inc(v_x_2430_);
lean_inc(v_post_2425_);
lean_inc(v_pre_2424_);
lean_inc_ref(v_inst_2423_);
lean_inc(v_inst_2422_);
lean_inc_ref(v_inst_2421_);
v___f_2461_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_2461_, 0, v_inst_2421_);
lean_closure_set(v___f_2461_, 1, v_inst_2422_);
lean_closure_set(v___f_2461_, 2, v_inst_2423_);
lean_closure_set(v___f_2461_, 3, v_pre_2424_);
lean_closure_set(v___f_2461_, 4, v_post_2425_);
lean_closure_set(v___f_2461_, 5, v___x_2458_);
lean_closure_set(v___f_2461_, 6, v___x_2459_);
lean_closure_set(v___f_2461_, 7, v___x_2460_);
lean_closure_set(v___f_2461_, 8, v_x_2429_);
lean_closure_set(v___f_2461_, 9, v_x_2430_);
lean_closure_set(v___f_2461_, 10, v_a_2433_);
v___x_2462_ = lean_box(v_usedLetOnly_2426_);
lean_inc(v_toBind_2457_);
lean_inc(v_inst_2422_);
lean_inc_ref(v_fvars_2431_);
v___f_2463_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_2463_, 0, v_fvars_2431_);
lean_closure_set(v___f_2463_, 1, v___x_2462_);
lean_closure_set(v___f_2463_, 2, v_inst_2422_);
lean_closure_set(v___f_2463_, 3, v_toBind_2457_);
lean_closure_set(v___f_2463_, 4, v___f_2461_);
v___x_2464_ = lean_expr_instantiate_rev(v_e_2432_, v_fvars_2431_);
lean_dec_ref(v_fvars_2431_);
lean_dec_ref(v_e_2432_);
v___x_2465_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2421_, v_inst_2422_, v_inst_2423_, v_pre_2424_, v_post_2425_, v_usedLetOnly_2426_, v_skipConstInApp_2427_, v_skipInstances_2428_, v_x_2429_, v_x_2430_, v___x_2464_, v_a_2433_);
v___x_2466_ = lean_apply_4(v_toBind_2457_, lean_box(0), lean_box(0), v___x_2465_, v___f_2463_);
return v___x_2466_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(lean_object* v_expr_2467_, lean_object* v_data_2468_, lean_object* v_inst_2469_, lean_object* v_inst_2470_, lean_object* v_inst_2471_, lean_object* v_pre_2472_, lean_object* v_post_2473_, uint8_t v_usedLetOnly_2474_, uint8_t v_skipConstInApp_2475_, uint8_t v_skipInstances_2476_, lean_object* v_x_2477_, lean_object* v_x_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_, lean_object* v_a_2481_){
_start:
{
size_t v___x_2482_; size_t v___x_2483_; uint8_t v___x_2484_; 
v___x_2482_ = lean_ptr_addr(v_expr_2467_);
v___x_2483_ = lean_ptr_addr(v_a_2481_);
v___x_2484_ = lean_usize_dec_eq(v___x_2482_, v___x_2483_);
if (v___x_2484_ == 0)
{
lean_object* v___x_2485_; lean_object* v___x_2486_; 
lean_dec_ref(v___y_2480_);
v___x_2485_ = l_Lean_Expr_mdata___override(v_data_2468_, v_a_2481_);
v___x_2486_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2469_, v_inst_2470_, v_inst_2471_, v_pre_2472_, v_post_2473_, v_usedLetOnly_2474_, v_skipConstInApp_2475_, v_skipInstances_2476_, v_x_2477_, v_x_2478_, v___x_2485_, v___y_2479_);
return v___x_2486_;
}
else
{
lean_object* v___x_2487_; 
lean_dec_ref(v_a_2481_);
lean_dec(v_data_2468_);
v___x_2487_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2469_, v_inst_2470_, v_inst_2471_, v_pre_2472_, v_post_2473_, v_usedLetOnly_2474_, v_skipConstInApp_2475_, v_skipInstances_2476_, v_x_2477_, v_x_2478_, v___y_2480_, v___y_2479_);
return v___x_2487_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed(lean_object* v_expr_2488_, lean_object* v_data_2489_, lean_object* v_inst_2490_, lean_object* v_inst_2491_, lean_object* v_inst_2492_, lean_object* v_pre_2493_, lean_object* v_post_2494_, lean_object* v_usedLetOnly_2495_, lean_object* v_skipConstInApp_2496_, lean_object* v_skipInstances_2497_, lean_object* v_x_2498_, lean_object* v_x_2499_, lean_object* v___y_2500_, lean_object* v___y_2501_, lean_object* v_a_2502_){
_start:
{
uint8_t v_usedLetOnly_boxed_2503_; uint8_t v_skipConstInApp_boxed_2504_; uint8_t v_skipInstances_boxed_2505_; lean_object* v_res_2506_; 
v_usedLetOnly_boxed_2503_ = lean_unbox(v_usedLetOnly_2495_);
v_skipConstInApp_boxed_2504_ = lean_unbox(v_skipConstInApp_2496_);
v_skipInstances_boxed_2505_ = lean_unbox(v_skipInstances_2497_);
v_res_2506_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8(v_expr_2488_, v_data_2489_, v_inst_2490_, v_inst_2491_, v_inst_2492_, v_pre_2493_, v_post_2494_, v_usedLetOnly_boxed_2503_, v_skipConstInApp_boxed_2504_, v_skipInstances_boxed_2505_, v_x_2498_, v_x_2499_, v___y_2500_, v___y_2501_, v_a_2502_);
lean_dec(v___y_2500_);
lean_dec_ref(v_expr_2488_);
return v_res_2506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(lean_object* v_struct_2507_, lean_object* v_typeName_2508_, lean_object* v_idx_2509_, lean_object* v_inst_2510_, lean_object* v_inst_2511_, lean_object* v_inst_2512_, lean_object* v_pre_2513_, lean_object* v_post_2514_, uint8_t v_usedLetOnly_2515_, uint8_t v_skipConstInApp_2516_, uint8_t v_skipInstances_2517_, lean_object* v_x_2518_, lean_object* v_x_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_, lean_object* v_a_2522_){
_start:
{
size_t v___x_2523_; size_t v___x_2524_; uint8_t v___x_2525_; 
v___x_2523_ = lean_ptr_addr(v_struct_2507_);
v___x_2524_ = lean_ptr_addr(v_a_2522_);
v___x_2525_ = lean_usize_dec_eq(v___x_2523_, v___x_2524_);
if (v___x_2525_ == 0)
{
lean_object* v___x_2526_; lean_object* v___x_2527_; 
lean_dec_ref(v___y_2521_);
v___x_2526_ = l_Lean_Expr_proj___override(v_typeName_2508_, v_idx_2509_, v_a_2522_);
v___x_2527_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2510_, v_inst_2511_, v_inst_2512_, v_pre_2513_, v_post_2514_, v_usedLetOnly_2515_, v_skipConstInApp_2516_, v_skipInstances_2517_, v_x_2518_, v_x_2519_, v___x_2526_, v___y_2520_);
return v___x_2527_;
}
else
{
lean_object* v___x_2528_; 
lean_dec_ref(v_a_2522_);
lean_dec(v_idx_2509_);
lean_dec(v_typeName_2508_);
v___x_2528_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2510_, v_inst_2511_, v_inst_2512_, v_pre_2513_, v_post_2514_, v_usedLetOnly_2515_, v_skipConstInApp_2516_, v_skipInstances_2517_, v_x_2518_, v_x_2519_, v___y_2521_, v___y_2520_);
return v___x_2528_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed(lean_object* v_struct_2529_, lean_object* v_typeName_2530_, lean_object* v_idx_2531_, lean_object* v_inst_2532_, lean_object* v_inst_2533_, lean_object* v_inst_2534_, lean_object* v_pre_2535_, lean_object* v_post_2536_, lean_object* v_usedLetOnly_2537_, lean_object* v_skipConstInApp_2538_, lean_object* v_skipInstances_2539_, lean_object* v_x_2540_, lean_object* v_x_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_, lean_object* v_a_2544_){
_start:
{
uint8_t v_usedLetOnly_boxed_2545_; uint8_t v_skipConstInApp_boxed_2546_; uint8_t v_skipInstances_boxed_2547_; lean_object* v_res_2548_; 
v_usedLetOnly_boxed_2545_ = lean_unbox(v_usedLetOnly_2537_);
v_skipConstInApp_boxed_2546_ = lean_unbox(v_skipConstInApp_2538_);
v_skipInstances_boxed_2547_ = lean_unbox(v_skipInstances_2539_);
v_res_2548_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10(v_struct_2529_, v_typeName_2530_, v_idx_2531_, v_inst_2532_, v_inst_2533_, v_inst_2534_, v_pre_2535_, v_post_2536_, v_usedLetOnly_boxed_2545_, v_skipConstInApp_boxed_2546_, v_skipInstances_boxed_2547_, v_x_2540_, v_x_2541_, v___y_2542_, v___y_2543_, v_a_2544_);
lean_dec(v___y_2542_);
lean_dec_ref(v_struct_2529_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(lean_object* v_toApplicative_2549_, lean_object* v_inst_2550_, lean_object* v_inst_2551_, lean_object* v_inst_2552_, lean_object* v_pre_2553_, lean_object* v_post_2554_, uint8_t v_usedLetOnly_2555_, uint8_t v_skipConstInApp_2556_, uint8_t v_skipInstances_2557_, lean_object* v_x_2558_, lean_object* v_x_2559_, lean_object* v___f_2560_, lean_object* v_toBind_2561_, lean_object* v_e_2562_, lean_object* v_____do__lift_2563_, lean_object* v___y_2564_){
_start:
{
lean_object* v___y_2566_; 
switch(lean_obj_tag(v_____do__lift_2563_))
{
case 0:
{
lean_object* v_e_2598_; lean_object* v_toPure_2599_; lean_object* v___x_2600_; 
lean_dec_ref(v_e_2562_);
lean_dec(v_toBind_2561_);
lean_dec(v___f_2560_);
lean_dec(v_x_2559_);
lean_dec(v_post_2554_);
lean_dec(v_pre_2553_);
lean_dec_ref(v_inst_2552_);
lean_dec(v_inst_2551_);
lean_dec_ref(v_inst_2550_);
v_e_2598_ = lean_ctor_get(v_____do__lift_2563_, 0);
lean_inc_ref(v_e_2598_);
lean_dec_ref(v_____do__lift_2563_);
v_toPure_2599_ = lean_ctor_get(v_toApplicative_2549_, 1);
lean_inc(v_toPure_2599_);
lean_dec_ref(v_toApplicative_2549_);
v___x_2600_ = lean_apply_2(v_toPure_2599_, lean_box(0), v_e_2598_);
return v___x_2600_;
}
case 1:
{
lean_object* v_e_2601_; lean_object* v___x_2602_; 
lean_dec_ref(v_e_2562_);
lean_dec(v_toBind_2561_);
lean_dec(v___f_2560_);
lean_dec_ref(v_toApplicative_2549_);
v_e_2601_ = lean_ctor_get(v_____do__lift_2563_, 0);
lean_inc_ref(v_e_2601_);
lean_dec_ref(v_____do__lift_2563_);
v___x_2602_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v_e_2601_, v___y_2564_);
return v___x_2602_;
}
default: 
{
lean_object* v_e_x3f_2603_; 
lean_dec_ref(v_toApplicative_2549_);
v_e_x3f_2603_ = lean_ctor_get(v_____do__lift_2563_, 0);
lean_inc(v_e_x3f_2603_);
lean_dec_ref(v_____do__lift_2563_);
if (lean_obj_tag(v_e_x3f_2603_) == 0)
{
v___y_2566_ = v_e_2562_;
goto v___jp_2565_;
}
else
{
lean_object* v_val_2604_; 
lean_dec_ref(v_e_2562_);
v_val_2604_ = lean_ctor_get(v_e_x3f_2603_, 0);
lean_inc(v_val_2604_);
lean_dec_ref(v_e_x3f_2603_);
v___y_2566_ = v_val_2604_;
goto v___jp_2565_;
}
}
}
v___jp_2565_:
{
switch(lean_obj_tag(v___y_2566_))
{
case 7:
{
lean_object* v___x_2567_; lean_object* v___x_2568_; 
lean_dec(v_toBind_2561_);
lean_dec(v___f_2560_);
v___x_2567_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2568_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v___x_2567_, v___y_2566_, v___y_2564_);
return v___x_2568_;
}
case 6:
{
lean_object* v___x_2569_; lean_object* v___x_2570_; 
lean_dec(v_toBind_2561_);
lean_dec(v___f_2560_);
v___x_2569_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2570_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v___x_2569_, v___y_2566_, v___y_2564_);
return v___x_2570_;
}
case 8:
{
lean_object* v___x_2571_; lean_object* v___x_2572_; 
lean_dec(v_toBind_2561_);
lean_dec(v___f_2560_);
v___x_2571_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_2572_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v___x_2571_, v___y_2566_, v___y_2564_);
return v___x_2572_;
}
case 5:
{
lean_object* v_dummy_2573_; lean_object* v_nargs_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_3986__overap_2578_; lean_object* v___x_2579_; 
lean_dec(v_toBind_2561_);
lean_dec(v_x_2559_);
lean_dec(v_post_2554_);
lean_dec(v_pre_2553_);
lean_dec_ref(v_inst_2552_);
lean_dec(v_inst_2551_);
lean_dec_ref(v_inst_2550_);
v_dummy_2573_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_2574_ = l_Lean_Expr_getAppNumArgs(v___y_2566_);
lean_inc(v_nargs_2574_);
v___x_2575_ = lean_mk_array(v_nargs_2574_, v_dummy_2573_);
v___x_2576_ = lean_unsigned_to_nat(1u);
v___x_2577_ = lean_nat_sub(v_nargs_2574_, v___x_2576_);
lean_dec(v_nargs_2574_);
v___x_3986__overap_2578_ = l_Lean_Expr_withAppAux___redArg(v___f_2560_, v___y_2566_, v___x_2575_, v___x_2577_);
lean_inc(v___y_2564_);
v___x_2579_ = lean_apply_1(v___x_3986__overap_2578_, v___y_2564_);
return v___x_2579_;
}
case 10:
{
lean_object* v_data_2580_; lean_object* v_expr_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___f_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; 
lean_dec(v___f_2560_);
v_data_2580_ = lean_ctor_get(v___y_2566_, 0);
lean_inc(v_data_2580_);
v_expr_2581_ = lean_ctor_get(v___y_2566_, 1);
lean_inc_ref(v_expr_2581_);
v___x_2582_ = lean_box(v_usedLetOnly_2555_);
v___x_2583_ = lean_box(v_skipConstInApp_2556_);
v___x_2584_ = lean_box(v_skipInstances_2557_);
lean_inc(v___y_2564_);
lean_inc(v_x_2559_);
lean_inc(v_post_2554_);
lean_inc(v_pre_2553_);
lean_inc_ref(v_inst_2552_);
lean_inc(v_inst_2551_);
lean_inc_ref(v_inst_2550_);
lean_inc_ref(v_expr_2581_);
v___f_2585_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__8___boxed), 15, 14);
lean_closure_set(v___f_2585_, 0, v_expr_2581_);
lean_closure_set(v___f_2585_, 1, v_data_2580_);
lean_closure_set(v___f_2585_, 2, v_inst_2550_);
lean_closure_set(v___f_2585_, 3, v_inst_2551_);
lean_closure_set(v___f_2585_, 4, v_inst_2552_);
lean_closure_set(v___f_2585_, 5, v_pre_2553_);
lean_closure_set(v___f_2585_, 6, v_post_2554_);
lean_closure_set(v___f_2585_, 7, v___x_2582_);
lean_closure_set(v___f_2585_, 8, v___x_2583_);
lean_closure_set(v___f_2585_, 9, v___x_2584_);
lean_closure_set(v___f_2585_, 10, v_x_2558_);
lean_closure_set(v___f_2585_, 11, v_x_2559_);
lean_closure_set(v___f_2585_, 12, v___y_2564_);
lean_closure_set(v___f_2585_, 13, v___y_2566_);
v___x_2586_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v_expr_2581_, v___y_2564_);
v___x_2587_ = lean_apply_4(v_toBind_2561_, lean_box(0), lean_box(0), v___x_2586_, v___f_2585_);
return v___x_2587_;
}
case 11:
{
lean_object* v_typeName_2588_; lean_object* v_idx_2589_; lean_object* v_struct_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___f_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; 
lean_dec(v___f_2560_);
v_typeName_2588_ = lean_ctor_get(v___y_2566_, 0);
lean_inc(v_typeName_2588_);
v_idx_2589_ = lean_ctor_get(v___y_2566_, 1);
lean_inc(v_idx_2589_);
v_struct_2590_ = lean_ctor_get(v___y_2566_, 2);
lean_inc_ref(v_struct_2590_);
v___x_2591_ = lean_box(v_usedLetOnly_2555_);
v___x_2592_ = lean_box(v_skipConstInApp_2556_);
v___x_2593_ = lean_box(v_skipInstances_2557_);
lean_inc(v___y_2564_);
lean_inc(v_x_2559_);
lean_inc(v_post_2554_);
lean_inc(v_pre_2553_);
lean_inc_ref(v_inst_2552_);
lean_inc(v_inst_2551_);
lean_inc_ref(v_inst_2550_);
lean_inc_ref(v_struct_2590_);
v___f_2594_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__10___boxed), 16, 15);
lean_closure_set(v___f_2594_, 0, v_struct_2590_);
lean_closure_set(v___f_2594_, 1, v_typeName_2588_);
lean_closure_set(v___f_2594_, 2, v_idx_2589_);
lean_closure_set(v___f_2594_, 3, v_inst_2550_);
lean_closure_set(v___f_2594_, 4, v_inst_2551_);
lean_closure_set(v___f_2594_, 5, v_inst_2552_);
lean_closure_set(v___f_2594_, 6, v_pre_2553_);
lean_closure_set(v___f_2594_, 7, v_post_2554_);
lean_closure_set(v___f_2594_, 8, v___x_2591_);
lean_closure_set(v___f_2594_, 9, v___x_2592_);
lean_closure_set(v___f_2594_, 10, v___x_2593_);
lean_closure_set(v___f_2594_, 11, v_x_2558_);
lean_closure_set(v___f_2594_, 12, v_x_2559_);
lean_closure_set(v___f_2594_, 13, v___y_2564_);
lean_closure_set(v___f_2594_, 14, v___y_2566_);
v___x_2595_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v_struct_2590_, v___y_2564_);
v___x_2596_ = lean_apply_4(v_toBind_2561_, lean_box(0), lean_box(0), v___x_2595_, v___f_2594_);
return v___x_2596_;
}
default: 
{
lean_object* v___x_2597_; 
lean_dec(v_toBind_2561_);
lean_dec(v___f_2560_);
v___x_2597_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2550_, v_inst_2551_, v_inst_2552_, v_pre_2553_, v_post_2554_, v_usedLetOnly_2555_, v_skipConstInApp_2556_, v_skipInstances_2557_, v_x_2558_, v_x_2559_, v___y_2566_, v___y_2564_);
return v___x_2597_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed(lean_object* v_toApplicative_2605_, lean_object* v_inst_2606_, lean_object* v_inst_2607_, lean_object* v_inst_2608_, lean_object* v_pre_2609_, lean_object* v_post_2610_, lean_object* v_usedLetOnly_2611_, lean_object* v_skipConstInApp_2612_, lean_object* v_skipInstances_2613_, lean_object* v_x_2614_, lean_object* v_x_2615_, lean_object* v___f_2616_, lean_object* v_toBind_2617_, lean_object* v_e_2618_, lean_object* v_____do__lift_2619_, lean_object* v___y_2620_){
_start:
{
uint8_t v_usedLetOnly_boxed_2621_; uint8_t v_skipConstInApp_boxed_2622_; uint8_t v_skipInstances_boxed_2623_; lean_object* v_res_2624_; 
v_usedLetOnly_boxed_2621_ = lean_unbox(v_usedLetOnly_2611_);
v_skipConstInApp_boxed_2622_ = lean_unbox(v_skipConstInApp_2612_);
v_skipInstances_boxed_2623_ = lean_unbox(v_skipInstances_2613_);
v_res_2624_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11(v_toApplicative_2605_, v_inst_2606_, v_inst_2607_, v_inst_2608_, v_pre_2609_, v_post_2610_, v_usedLetOnly_boxed_2621_, v_skipConstInApp_boxed_2622_, v_skipInstances_boxed_2623_, v_x_2614_, v_x_2615_, v___f_2616_, v_toBind_2617_, v_e_2618_, v_____do__lift_2619_, v___y_2620_);
lean_dec(v___y_2620_);
return v_res_2624_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(lean_object* v_inst_2625_, lean_object* v_inst_2626_, lean_object* v_inst_2627_, lean_object* v_pre_2628_, lean_object* v_post_2629_, uint8_t v_usedLetOnly_2630_, uint8_t v_skipConstInApp_2631_, uint8_t v_skipInstances_2632_, lean_object* v_x_2633_, lean_object* v_x_2634_, lean_object* v_e_2635_, lean_object* v_a_2636_){
_start:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___f_2639_; lean_object* v___f_2640_; lean_object* v___x_2641_; lean_object* v_toApplicative_2642_; lean_object* v_toBind_2643_; lean_object* v___f_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___f_2647_; lean_object* v___f_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___f_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___f_2656_; lean_object* v___f_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; 
lean_inc_ref(v_inst_2625_);
v___x_2637_ = l_ReaderT_instMonad___redArg(v_inst_2625_);
v___x_2638_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__0);
lean_inc_ref(v_inst_2627_);
v___f_2639_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__3), 4, 2);
lean_closure_set(v___f_2639_, 0, v___x_2638_);
lean_closure_set(v___f_2639_, 1, v_inst_2627_);
lean_inc_ref(v_inst_2627_);
v___f_2640_ = lean_alloc_closure((void*)(l_instMonadControlTOfMonadControl___redArg___lam__4), 4, 2);
lean_closure_set(v___f_2640_, 0, v___x_2638_);
lean_closure_set(v___f_2640_, 1, v_inst_2627_);
v___x_2641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2641_, 0, v___f_2639_);
lean_ctor_set(v___x_2641_, 1, v___f_2640_);
v_toApplicative_2642_ = lean_ctor_get(v_inst_2625_, 0);
lean_inc_ref(v_toApplicative_2642_);
v_toBind_2643_ = lean_ctor_get(v_inst_2625_, 1);
lean_inc(v_toBind_2643_);
lean_inc_ref(v_toApplicative_2642_);
v___f_2644_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2644_, 0, v_toApplicative_2642_);
v___x_2645_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__1));
v___x_2646_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___closed__2));
lean_inc(v_toBind_2643_);
lean_inc(v_x_2634_);
lean_inc(v_a_2636_);
lean_inc_ref(v_e_2635_);
lean_inc_ref(v_toApplicative_2642_);
v___f_2647_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__2___boxed), 8, 7);
lean_closure_set(v___f_2647_, 0, v_toApplicative_2642_);
lean_closure_set(v___f_2647_, 1, v___x_2645_);
lean_closure_set(v___f_2647_, 2, v___x_2646_);
lean_closure_set(v___f_2647_, 3, v_e_2635_);
lean_closure_set(v___f_2647_, 4, v_a_2636_);
lean_closure_set(v___f_2647_, 5, v_x_2634_);
lean_closure_set(v___f_2647_, 6, v_toBind_2643_);
lean_inc_ref(v_e_2635_);
lean_inc_ref(v_toApplicative_2642_);
v___f_2648_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__3___boxed), 5, 4);
lean_closure_set(v___f_2648_, 0, v_toApplicative_2642_);
lean_closure_set(v___f_2648_, 1, v___x_2645_);
lean_closure_set(v___f_2648_, 2, v___x_2646_);
lean_closure_set(v___f_2648_, 3, v_e_2635_);
v___x_2649_ = lean_box(v_skipInstances_2632_);
v___x_2650_ = lean_box(v_usedLetOnly_2630_);
v___x_2651_ = lean_box(v_skipConstInApp_2631_);
lean_inc_ref(v_toApplicative_2642_);
lean_inc(v_toBind_2643_);
lean_inc_ref(v___x_2637_);
lean_inc(v_x_2634_);
lean_inc(v_post_2629_);
lean_inc(v_pre_2628_);
lean_inc_ref(v_inst_2627_);
lean_inc(v_inst_2626_);
lean_inc_ref(v_inst_2625_);
v___f_2652_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__9___boxed), 17, 14);
lean_closure_set(v___f_2652_, 0, v___x_2649_);
lean_closure_set(v___f_2652_, 1, v_inst_2625_);
lean_closure_set(v___f_2652_, 2, v_inst_2626_);
lean_closure_set(v___f_2652_, 3, v_inst_2627_);
lean_closure_set(v___f_2652_, 4, v_pre_2628_);
lean_closure_set(v___f_2652_, 5, v_post_2629_);
lean_closure_set(v___f_2652_, 6, v___x_2650_);
lean_closure_set(v___f_2652_, 7, v___x_2651_);
lean_closure_set(v___f_2652_, 8, v_x_2633_);
lean_closure_set(v___f_2652_, 9, v_x_2634_);
lean_closure_set(v___f_2652_, 10, v___x_2637_);
lean_closure_set(v___f_2652_, 11, v_toBind_2643_);
lean_closure_set(v___f_2652_, 12, v_toApplicative_2642_);
lean_closure_set(v___f_2652_, 13, v___f_2644_);
v___x_2653_ = lean_box(v_usedLetOnly_2630_);
v___x_2654_ = lean_box(v_skipConstInApp_2631_);
v___x_2655_ = lean_box(v_skipInstances_2632_);
lean_inc_ref(v_e_2635_);
lean_inc(v_toBind_2643_);
lean_inc(v_x_2634_);
lean_inc(v_pre_2628_);
lean_inc_ref(v_inst_2625_);
lean_inc_ref(v_toApplicative_2642_);
v___f_2656_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___boxed), 16, 14);
lean_closure_set(v___f_2656_, 0, v_toApplicative_2642_);
lean_closure_set(v___f_2656_, 1, v_inst_2625_);
lean_closure_set(v___f_2656_, 2, v_inst_2626_);
lean_closure_set(v___f_2656_, 3, v_inst_2627_);
lean_closure_set(v___f_2656_, 4, v_pre_2628_);
lean_closure_set(v___f_2656_, 5, v_post_2629_);
lean_closure_set(v___f_2656_, 6, v___x_2653_);
lean_closure_set(v___f_2656_, 7, v___x_2654_);
lean_closure_set(v___f_2656_, 8, v___x_2655_);
lean_closure_set(v___f_2656_, 9, v_x_2633_);
lean_closure_set(v___f_2656_, 10, v_x_2634_);
lean_closure_set(v___f_2656_, 11, v___f_2652_);
lean_closure_set(v___f_2656_, 12, v_toBind_2643_);
lean_closure_set(v___f_2656_, 13, v_e_2635_);
lean_inc(v_toBind_2643_);
lean_inc(v_a_2636_);
v___f_2657_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__12___boxed), 11, 10);
lean_closure_set(v___f_2657_, 0, v_pre_2628_);
lean_closure_set(v___f_2657_, 1, v_e_2635_);
lean_closure_set(v___f_2657_, 2, v_inst_2625_);
lean_closure_set(v___f_2657_, 3, v___f_2656_);
lean_closure_set(v___f_2657_, 4, v___x_2641_);
lean_closure_set(v___f_2657_, 5, v___x_2637_);
lean_closure_set(v___f_2657_, 6, v_a_2636_);
lean_closure_set(v___f_2657_, 7, v_toBind_2643_);
lean_closure_set(v___f_2657_, 8, v___f_2647_);
lean_closure_set(v___f_2657_, 9, v_toApplicative_2642_);
lean_inc(v_a_2636_);
v___x_2658_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2658_, 0, lean_box(0));
lean_closure_set(v___x_2658_, 1, lean_box(0));
lean_closure_set(v___x_2658_, 2, v_a_2636_);
v___x_2659_ = lean_apply_2(v_x_2634_, lean_box(0), v___x_2658_);
lean_inc(v_toBind_2643_);
v___x_2660_ = lean_apply_4(v_toBind_2643_, lean_box(0), lean_box(0), v___x_2659_, v___f_2648_);
v___x_2661_ = lean_apply_4(v_toBind_2643_, lean_box(0), lean_box(0), v___x_2660_, v___f_2657_);
return v___x_2661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(lean_object* v_toApplicative_2662_, lean_object* v_inst_2663_, lean_object* v_inst_2664_, lean_object* v_inst_2665_, lean_object* v_pre_2666_, lean_object* v_post_2667_, uint8_t v_usedLetOnly_2668_, uint8_t v_skipConstInApp_2669_, uint8_t v_skipInstances_2670_, lean_object* v_x_2671_, lean_object* v_x_2672_, lean_object* v_a_2673_, lean_object* v_e_2674_, lean_object* v_a_2675_){
_start:
{
lean_object* v___y_2677_; 
switch(lean_obj_tag(v_a_2675_))
{
case 0:
{
lean_object* v_e_2680_; lean_object* v_toPure_2681_; lean_object* v___x_2682_; 
lean_dec_ref(v_e_2674_);
lean_dec(v_x_2672_);
lean_dec(v_post_2667_);
lean_dec(v_pre_2666_);
lean_dec_ref(v_inst_2665_);
lean_dec(v_inst_2664_);
lean_dec_ref(v_inst_2663_);
v_e_2680_ = lean_ctor_get(v_a_2675_, 0);
lean_inc_ref(v_e_2680_);
lean_dec_ref(v_a_2675_);
v_toPure_2681_ = lean_ctor_get(v_toApplicative_2662_, 1);
lean_inc(v_toPure_2681_);
lean_dec_ref(v_toApplicative_2662_);
v___x_2682_ = lean_apply_2(v_toPure_2681_, lean_box(0), v_e_2680_);
return v___x_2682_;
}
case 1:
{
lean_object* v_e_2683_; lean_object* v___x_2684_; 
lean_dec_ref(v_e_2674_);
lean_dec_ref(v_toApplicative_2662_);
v_e_2683_ = lean_ctor_get(v_a_2675_, 0);
lean_inc_ref(v_e_2683_);
lean_dec_ref(v_a_2675_);
v___x_2684_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2663_, v_inst_2664_, v_inst_2665_, v_pre_2666_, v_post_2667_, v_usedLetOnly_2668_, v_skipConstInApp_2669_, v_skipInstances_2670_, v_x_2671_, v_x_2672_, v_e_2683_, v_a_2673_);
return v___x_2684_;
}
default: 
{
lean_object* v_e_x3f_2685_; 
lean_dec(v_x_2672_);
lean_dec(v_post_2667_);
lean_dec(v_pre_2666_);
lean_dec_ref(v_inst_2665_);
lean_dec(v_inst_2664_);
lean_dec_ref(v_inst_2663_);
v_e_x3f_2685_ = lean_ctor_get(v_a_2675_, 0);
lean_inc(v_e_x3f_2685_);
lean_dec_ref(v_a_2675_);
if (lean_obj_tag(v_e_x3f_2685_) == 0)
{
v___y_2677_ = v_e_2674_;
goto v___jp_2676_;
}
else
{
lean_object* v_val_2686_; 
lean_dec_ref(v_e_2674_);
v_val_2686_ = lean_ctor_get(v_e_x3f_2685_, 0);
lean_inc(v_val_2686_);
lean_dec_ref(v_e_x3f_2685_);
v___y_2677_ = v_val_2686_;
goto v___jp_2676_;
}
}
}
v___jp_2676_:
{
lean_object* v_toPure_2678_; lean_object* v___x_2679_; 
v_toPure_2678_ = lean_ctor_get(v_toApplicative_2662_, 1);
lean_inc(v_toPure_2678_);
lean_dec_ref(v_toApplicative_2662_);
v___x_2679_ = lean_apply_2(v_toPure_2678_, lean_box(0), v___y_2677_);
return v___x_2679_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed(lean_object* v_toApplicative_2687_, lean_object* v_inst_2688_, lean_object* v_inst_2689_, lean_object* v_inst_2690_, lean_object* v_pre_2691_, lean_object* v_post_2692_, lean_object* v_usedLetOnly_2693_, lean_object* v_skipConstInApp_2694_, lean_object* v_skipInstances_2695_, lean_object* v_x_2696_, lean_object* v_x_2697_, lean_object* v_a_2698_, lean_object* v_e_2699_, lean_object* v_a_2700_){
_start:
{
uint8_t v_usedLetOnly_boxed_2701_; uint8_t v_skipConstInApp_boxed_2702_; uint8_t v_skipInstances_boxed_2703_; lean_object* v_res_2704_; 
v_usedLetOnly_boxed_2701_ = lean_unbox(v_usedLetOnly_2693_);
v_skipConstInApp_boxed_2702_ = lean_unbox(v_skipConstInApp_2694_);
v_skipInstances_boxed_2703_ = lean_unbox(v_skipInstances_2695_);
v_res_2704_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0(v_toApplicative_2687_, v_inst_2688_, v_inst_2689_, v_inst_2690_, v_pre_2691_, v_post_2692_, v_usedLetOnly_boxed_2701_, v_skipConstInApp_boxed_2702_, v_skipInstances_boxed_2703_, v_x_2696_, v_x_2697_, v_a_2698_, v_e_2699_, v_a_2700_);
lean_dec(v_a_2698_);
return v_res_2704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(lean_object* v_inst_2705_, lean_object* v_inst_2706_, lean_object* v_inst_2707_, lean_object* v_pre_2708_, lean_object* v_post_2709_, uint8_t v_usedLetOnly_2710_, uint8_t v_skipConstInApp_2711_, uint8_t v_skipInstances_2712_, lean_object* v_x_2713_, lean_object* v_x_2714_, lean_object* v_e_2715_, lean_object* v_a_2716_){
_start:
{
lean_object* v_toApplicative_2717_; lean_object* v_toBind_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___f_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; 
v_toApplicative_2717_ = lean_ctor_get(v_inst_2705_, 0);
lean_inc_ref(v_toApplicative_2717_);
v_toBind_2718_ = lean_ctor_get(v_inst_2705_, 1);
lean_inc(v_toBind_2718_);
v___x_2719_ = lean_box(v_usedLetOnly_2710_);
v___x_2720_ = lean_box(v_skipConstInApp_2711_);
v___x_2721_ = lean_box(v_skipInstances_2712_);
lean_inc_ref(v_e_2715_);
lean_inc(v_a_2716_);
lean_inc(v_post_2709_);
v___f_2722_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___lam__0___boxed), 14, 13);
lean_closure_set(v___f_2722_, 0, v_toApplicative_2717_);
lean_closure_set(v___f_2722_, 1, v_inst_2705_);
lean_closure_set(v___f_2722_, 2, v_inst_2706_);
lean_closure_set(v___f_2722_, 3, v_inst_2707_);
lean_closure_set(v___f_2722_, 4, v_pre_2708_);
lean_closure_set(v___f_2722_, 5, v_post_2709_);
lean_closure_set(v___f_2722_, 6, v___x_2719_);
lean_closure_set(v___f_2722_, 7, v___x_2720_);
lean_closure_set(v___f_2722_, 8, v___x_2721_);
lean_closure_set(v___f_2722_, 9, v_x_2713_);
lean_closure_set(v___f_2722_, 10, v_x_2714_);
lean_closure_set(v___f_2722_, 11, v_a_2716_);
lean_closure_set(v___f_2722_, 12, v_e_2715_);
v___x_2723_ = lean_apply_1(v_post_2709_, v_e_2715_);
v___x_2724_ = lean_apply_4(v_toBind_2718_, lean_box(0), lean_box(0), v___x_2723_, v___f_2722_);
return v___x_2724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___lam__3(lean_object* v_inst_2725_, lean_object* v_inst_2726_, lean_object* v_inst_2727_, lean_object* v_pre_2728_, lean_object* v_post_2729_, uint8_t v_usedLetOnly_2730_, uint8_t v_skipConstInApp_2731_, uint8_t v_skipInstances_2732_, lean_object* v_x_2733_, lean_object* v_x_2734_, lean_object* v_a_2735_, lean_object* v_a_2736_){
_start:
{
lean_object* v___x_2737_; 
v___x_2737_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2725_, v_inst_2726_, v_inst_2727_, v_pre_2728_, v_post_2729_, v_usedLetOnly_2730_, v_skipConstInApp_2731_, v_skipInstances_2732_, v_x_2733_, v_x_2734_, v_a_2736_, v_a_2735_);
return v___x_2737_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg___boxed(lean_object* v_inst_2738_, lean_object* v_inst_2739_, lean_object* v_inst_2740_, lean_object* v_pre_2741_, lean_object* v_post_2742_, lean_object* v_usedLetOnly_2743_, lean_object* v_skipConstInApp_2744_, lean_object* v_skipInstances_2745_, lean_object* v_x_2746_, lean_object* v_x_2747_, lean_object* v_e_2748_, lean_object* v_a_2749_){
_start:
{
uint8_t v_usedLetOnly_boxed_2750_; uint8_t v_skipConstInApp_boxed_2751_; uint8_t v_skipInstances_boxed_2752_; lean_object* v_res_2753_; 
v_usedLetOnly_boxed_2750_ = lean_unbox(v_usedLetOnly_2743_);
v_skipConstInApp_boxed_2751_ = lean_unbox(v_skipConstInApp_2744_);
v_skipInstances_boxed_2752_ = lean_unbox(v_skipInstances_2745_);
v_res_2753_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2738_, v_inst_2739_, v_inst_2740_, v_pre_2741_, v_post_2742_, v_usedLetOnly_boxed_2750_, v_skipConstInApp_boxed_2751_, v_skipInstances_boxed_2752_, v_x_2746_, v_x_2747_, v_e_2748_, v_a_2749_);
lean_dec(v_a_2749_);
return v_res_2753_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg___boxed(lean_object* v_inst_2754_, lean_object* v_inst_2755_, lean_object* v_inst_2756_, lean_object* v_pre_2757_, lean_object* v_post_2758_, lean_object* v_usedLetOnly_2759_, lean_object* v_skipConstInApp_2760_, lean_object* v_skipInstances_2761_, lean_object* v_x_2762_, lean_object* v_x_2763_, lean_object* v_fvars_2764_, lean_object* v_e_2765_, lean_object* v_a_2766_){
_start:
{
uint8_t v_usedLetOnly_boxed_2767_; uint8_t v_skipConstInApp_boxed_2768_; uint8_t v_skipInstances_boxed_2769_; lean_object* v_res_2770_; 
v_usedLetOnly_boxed_2767_ = lean_unbox(v_usedLetOnly_2759_);
v_skipConstInApp_boxed_2768_ = lean_unbox(v_skipConstInApp_2760_);
v_skipInstances_boxed_2769_ = lean_unbox(v_skipInstances_2761_);
v_res_2770_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2754_, v_inst_2755_, v_inst_2756_, v_pre_2757_, v_post_2758_, v_usedLetOnly_boxed_2767_, v_skipConstInApp_boxed_2768_, v_skipInstances_boxed_2769_, v_x_2762_, v_x_2763_, v_fvars_2764_, v_e_2765_, v_a_2766_);
lean_dec(v_a_2766_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg___boxed(lean_object* v_inst_2771_, lean_object* v_inst_2772_, lean_object* v_inst_2773_, lean_object* v_pre_2774_, lean_object* v_post_2775_, lean_object* v_usedLetOnly_2776_, lean_object* v_skipConstInApp_2777_, lean_object* v_skipInstances_2778_, lean_object* v_x_2779_, lean_object* v_x_2780_, lean_object* v_fvars_2781_, lean_object* v_e_2782_, lean_object* v_a_2783_){
_start:
{
uint8_t v_usedLetOnly_boxed_2784_; uint8_t v_skipConstInApp_boxed_2785_; uint8_t v_skipInstances_boxed_2786_; lean_object* v_res_2787_; 
v_usedLetOnly_boxed_2784_ = lean_unbox(v_usedLetOnly_2776_);
v_skipConstInApp_boxed_2785_ = lean_unbox(v_skipConstInApp_2777_);
v_skipInstances_boxed_2786_ = lean_unbox(v_skipInstances_2778_);
v_res_2787_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2771_, v_inst_2772_, v_inst_2773_, v_pre_2774_, v_post_2775_, v_usedLetOnly_boxed_2784_, v_skipConstInApp_boxed_2785_, v_skipInstances_boxed_2786_, v_x_2779_, v_x_2780_, v_fvars_2781_, v_e_2782_, v_a_2783_);
lean_dec(v_a_2783_);
return v_res_2787_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg___boxed(lean_object* v_inst_2788_, lean_object* v_inst_2789_, lean_object* v_inst_2790_, lean_object* v_pre_2791_, lean_object* v_post_2792_, lean_object* v_usedLetOnly_2793_, lean_object* v_skipConstInApp_2794_, lean_object* v_skipInstances_2795_, lean_object* v_x_2796_, lean_object* v_x_2797_, lean_object* v_fvars_2798_, lean_object* v_e_2799_, lean_object* v_a_2800_){
_start:
{
uint8_t v_usedLetOnly_boxed_2801_; uint8_t v_skipConstInApp_boxed_2802_; uint8_t v_skipInstances_boxed_2803_; lean_object* v_res_2804_; 
v_usedLetOnly_boxed_2801_ = lean_unbox(v_usedLetOnly_2793_);
v_skipConstInApp_boxed_2802_ = lean_unbox(v_skipConstInApp_2794_);
v_skipInstances_boxed_2803_ = lean_unbox(v_skipInstances_2795_);
v_res_2804_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2788_, v_inst_2789_, v_inst_2790_, v_pre_2791_, v_post_2792_, v_usedLetOnly_boxed_2801_, v_skipConstInApp_boxed_2802_, v_skipInstances_boxed_2803_, v_x_2796_, v_x_2797_, v_fvars_2798_, v_e_2799_, v_a_2800_);
lean_dec(v_a_2800_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(lean_object* v_m_2805_, lean_object* v_inst_2806_, lean_object* v_inst_2807_, lean_object* v_inst_2808_, lean_object* v_pre_2809_, lean_object* v_post_2810_, uint8_t v_usedLetOnly_2811_, uint8_t v_skipConstInApp_2812_, uint8_t v_skipInstances_2813_, lean_object* v_x_2814_, lean_object* v_x_2815_, lean_object* v_e_2816_, lean_object* v_a_2817_){
_start:
{
lean_object* v___x_2818_; 
v___x_2818_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2806_, v_inst_2807_, v_inst_2808_, v_pre_2809_, v_post_2810_, v_usedLetOnly_2811_, v_skipConstInApp_2812_, v_skipInstances_2813_, v_x_2814_, v_x_2815_, v_e_2816_, v_a_2817_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___boxed(lean_object* v_m_2819_, lean_object* v_inst_2820_, lean_object* v_inst_2821_, lean_object* v_inst_2822_, lean_object* v_pre_2823_, lean_object* v_post_2824_, lean_object* v_usedLetOnly_2825_, lean_object* v_skipConstInApp_2826_, lean_object* v_skipInstances_2827_, lean_object* v_x_2828_, lean_object* v_x_2829_, lean_object* v_e_2830_, lean_object* v_a_2831_){
_start:
{
uint8_t v_usedLetOnly_boxed_2832_; uint8_t v_skipConstInApp_boxed_2833_; uint8_t v_skipInstances_boxed_2834_; lean_object* v_res_2835_; 
v_usedLetOnly_boxed_2832_ = lean_unbox(v_usedLetOnly_2825_);
v_skipConstInApp_boxed_2833_ = lean_unbox(v_skipConstInApp_2826_);
v_skipInstances_boxed_2834_ = lean_unbox(v_skipInstances_2827_);
v_res_2835_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit(v_m_2819_, v_inst_2820_, v_inst_2821_, v_inst_2822_, v_pre_2823_, v_post_2824_, v_usedLetOnly_boxed_2832_, v_skipConstInApp_boxed_2833_, v_skipInstances_boxed_2834_, v_x_2828_, v_x_2829_, v_e_2830_, v_a_2831_);
lean_dec(v_a_2831_);
return v_res_2835_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(lean_object* v_m_2836_, lean_object* v_inst_2837_, lean_object* v_inst_2838_, lean_object* v_inst_2839_, lean_object* v_pre_2840_, lean_object* v_post_2841_, uint8_t v_usedLetOnly_2842_, uint8_t v_skipConstInApp_2843_, uint8_t v_skipInstances_2844_, lean_object* v_x_2845_, lean_object* v_x_2846_, lean_object* v_fvars_2847_, lean_object* v_e_2848_, lean_object* v_a_2849_){
_start:
{
lean_object* v___x_2850_; 
v___x_2850_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___redArg(v_inst_2837_, v_inst_2838_, v_inst_2839_, v_pre_2840_, v_post_2841_, v_usedLetOnly_2842_, v_skipConstInApp_2843_, v_skipInstances_2844_, v_x_2845_, v_x_2846_, v_fvars_2847_, v_e_2848_, v_a_2849_);
return v___x_2850_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___boxed(lean_object* v_m_2851_, lean_object* v_inst_2852_, lean_object* v_inst_2853_, lean_object* v_inst_2854_, lean_object* v_pre_2855_, lean_object* v_post_2856_, lean_object* v_usedLetOnly_2857_, lean_object* v_skipConstInApp_2858_, lean_object* v_skipInstances_2859_, lean_object* v_x_2860_, lean_object* v_x_2861_, lean_object* v_fvars_2862_, lean_object* v_e_2863_, lean_object* v_a_2864_){
_start:
{
uint8_t v_usedLetOnly_boxed_2865_; uint8_t v_skipConstInApp_boxed_2866_; uint8_t v_skipInstances_boxed_2867_; lean_object* v_res_2868_; 
v_usedLetOnly_boxed_2865_ = lean_unbox(v_usedLetOnly_2857_);
v_skipConstInApp_boxed_2866_ = lean_unbox(v_skipConstInApp_2858_);
v_skipInstances_boxed_2867_ = lean_unbox(v_skipInstances_2859_);
v_res_2868_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet(v_m_2851_, v_inst_2852_, v_inst_2853_, v_inst_2854_, v_pre_2855_, v_post_2856_, v_usedLetOnly_boxed_2865_, v_skipConstInApp_boxed_2866_, v_skipInstances_boxed_2867_, v_x_2860_, v_x_2861_, v_fvars_2862_, v_e_2863_, v_a_2864_);
lean_dec(v_a_2864_);
return v_res_2868_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(lean_object* v_m_2869_, lean_object* v_inst_2870_, lean_object* v_inst_2871_, lean_object* v_inst_2872_, lean_object* v_pre_2873_, lean_object* v_post_2874_, uint8_t v_usedLetOnly_2875_, uint8_t v_skipConstInApp_2876_, uint8_t v_skipInstances_2877_, lean_object* v_x_2878_, lean_object* v_x_2879_, lean_object* v_e_2880_, lean_object* v_a_2881_){
_start:
{
lean_object* v___x_2882_; 
v___x_2882_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___redArg(v_inst_2870_, v_inst_2871_, v_inst_2872_, v_pre_2873_, v_post_2874_, v_usedLetOnly_2875_, v_skipConstInApp_2876_, v_skipInstances_2877_, v_x_2878_, v_x_2879_, v_e_2880_, v_a_2881_);
return v___x_2882_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___boxed(lean_object* v_m_2883_, lean_object* v_inst_2884_, lean_object* v_inst_2885_, lean_object* v_inst_2886_, lean_object* v_pre_2887_, lean_object* v_post_2888_, lean_object* v_usedLetOnly_2889_, lean_object* v_skipConstInApp_2890_, lean_object* v_skipInstances_2891_, lean_object* v_x_2892_, lean_object* v_x_2893_, lean_object* v_e_2894_, lean_object* v_a_2895_){
_start:
{
uint8_t v_usedLetOnly_boxed_2896_; uint8_t v_skipConstInApp_boxed_2897_; uint8_t v_skipInstances_boxed_2898_; lean_object* v_res_2899_; 
v_usedLetOnly_boxed_2896_ = lean_unbox(v_usedLetOnly_2889_);
v_skipConstInApp_boxed_2897_ = lean_unbox(v_skipConstInApp_2890_);
v_skipInstances_boxed_2898_ = lean_unbox(v_skipInstances_2891_);
v_res_2899_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost(v_m_2883_, v_inst_2884_, v_inst_2885_, v_inst_2886_, v_pre_2887_, v_post_2888_, v_usedLetOnly_boxed_2896_, v_skipConstInApp_boxed_2897_, v_skipInstances_boxed_2898_, v_x_2892_, v_x_2893_, v_e_2894_, v_a_2895_);
lean_dec(v_a_2895_);
return v_res_2899_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(lean_object* v_m_2900_, lean_object* v_inst_2901_, lean_object* v_inst_2902_, lean_object* v_inst_2903_, lean_object* v_pre_2904_, lean_object* v_post_2905_, uint8_t v_usedLetOnly_2906_, uint8_t v_skipConstInApp_2907_, uint8_t v_skipInstances_2908_, lean_object* v_x_2909_, lean_object* v_x_2910_, lean_object* v_fvars_2911_, lean_object* v_e_2912_, lean_object* v_a_2913_){
_start:
{
lean_object* v___x_2914_; 
v___x_2914_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___redArg(v_inst_2901_, v_inst_2902_, v_inst_2903_, v_pre_2904_, v_post_2905_, v_usedLetOnly_2906_, v_skipConstInApp_2907_, v_skipInstances_2908_, v_x_2909_, v_x_2910_, v_fvars_2911_, v_e_2912_, v_a_2913_);
return v___x_2914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___boxed(lean_object* v_m_2915_, lean_object* v_inst_2916_, lean_object* v_inst_2917_, lean_object* v_inst_2918_, lean_object* v_pre_2919_, lean_object* v_post_2920_, lean_object* v_usedLetOnly_2921_, lean_object* v_skipConstInApp_2922_, lean_object* v_skipInstances_2923_, lean_object* v_x_2924_, lean_object* v_x_2925_, lean_object* v_fvars_2926_, lean_object* v_e_2927_, lean_object* v_a_2928_){
_start:
{
uint8_t v_usedLetOnly_boxed_2929_; uint8_t v_skipConstInApp_boxed_2930_; uint8_t v_skipInstances_boxed_2931_; lean_object* v_res_2932_; 
v_usedLetOnly_boxed_2929_ = lean_unbox(v_usedLetOnly_2921_);
v_skipConstInApp_boxed_2930_ = lean_unbox(v_skipConstInApp_2922_);
v_skipInstances_boxed_2931_ = lean_unbox(v_skipInstances_2923_);
v_res_2932_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda(v_m_2915_, v_inst_2916_, v_inst_2917_, v_inst_2918_, v_pre_2919_, v_post_2920_, v_usedLetOnly_boxed_2929_, v_skipConstInApp_boxed_2930_, v_skipInstances_boxed_2931_, v_x_2924_, v_x_2925_, v_fvars_2926_, v_e_2927_, v_a_2928_);
lean_dec(v_a_2928_);
return v_res_2932_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(lean_object* v_m_2933_, lean_object* v_inst_2934_, lean_object* v_inst_2935_, lean_object* v_inst_2936_, lean_object* v_pre_2937_, lean_object* v_post_2938_, uint8_t v_usedLetOnly_2939_, uint8_t v_skipConstInApp_2940_, uint8_t v_skipInstances_2941_, lean_object* v_x_2942_, lean_object* v_x_2943_, lean_object* v_fvars_2944_, lean_object* v_e_2945_, lean_object* v_a_2946_){
_start:
{
lean_object* v___x_2947_; 
v___x_2947_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___redArg(v_inst_2934_, v_inst_2935_, v_inst_2936_, v_pre_2937_, v_post_2938_, v_usedLetOnly_2939_, v_skipConstInApp_2940_, v_skipInstances_2941_, v_x_2942_, v_x_2943_, v_fvars_2944_, v_e_2945_, v_a_2946_);
return v___x_2947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___boxed(lean_object* v_m_2948_, lean_object* v_inst_2949_, lean_object* v_inst_2950_, lean_object* v_inst_2951_, lean_object* v_pre_2952_, lean_object* v_post_2953_, lean_object* v_usedLetOnly_2954_, lean_object* v_skipConstInApp_2955_, lean_object* v_skipInstances_2956_, lean_object* v_x_2957_, lean_object* v_x_2958_, lean_object* v_fvars_2959_, lean_object* v_e_2960_, lean_object* v_a_2961_){
_start:
{
uint8_t v_usedLetOnly_boxed_2962_; uint8_t v_skipConstInApp_boxed_2963_; uint8_t v_skipInstances_boxed_2964_; lean_object* v_res_2965_; 
v_usedLetOnly_boxed_2962_ = lean_unbox(v_usedLetOnly_2954_);
v_skipConstInApp_boxed_2963_ = lean_unbox(v_skipConstInApp_2955_);
v_skipInstances_boxed_2964_ = lean_unbox(v_skipInstances_2956_);
v_res_2965_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall(v_m_2948_, v_inst_2949_, v_inst_2950_, v_inst_2951_, v_pre_2952_, v_post_2953_, v_usedLetOnly_boxed_2962_, v_skipConstInApp_boxed_2963_, v_skipInstances_boxed_2964_, v_x_2957_, v_x_2958_, v_fvars_2959_, v_e_2960_, v_a_2961_);
lean_dec(v_a_2961_);
return v_res_2965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0(lean_object* v_x_2966_, lean_object* v___y_2967_, lean_object* v___y_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_){
_start:
{
lean_object* v___x_2972_; lean_object* v___x_2973_; 
v___x_2972_ = lean_apply_1(v_x_2966_, lean_box(0));
v___x_2973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2973_, 0, v___x_2972_);
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__0___boxed(lean_object* v_x_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_){
_start:
{
lean_object* v_res_2980_; 
v_res_2980_ = l_Lean_Meta_transformWithCache___redArg___lam__0(v_x_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
return v_res_2980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__1(lean_object* v_inst_2981_, lean_object* v_00_u03b1_2982_, lean_object* v_x_2983_){
_start:
{
lean_object* v___f_2984_; lean_object* v___x_2985_; 
v___f_2984_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__0___boxed), 6, 1);
lean_closure_set(v___f_2984_, 0, v_x_2983_);
v___x_2985_ = lean_apply_2(v_inst_2981_, lean_box(0), v___f_2984_);
return v___x_2985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4(lean_object* v_toPure_2986_, lean_object* v_x_2987_, lean_object* v_toBind_2988_, lean_object* v_inst_2989_, lean_object* v_inst_2990_, lean_object* v_inst_2991_, lean_object* v_pre_2992_, lean_object* v_post_2993_, uint8_t v_usedLetOnly_2994_, uint8_t v_skipConstInApp_2995_, uint8_t v_skipInstances_2996_, lean_object* v_x_2997_, lean_object* v_input_2998_, lean_object* v_ref_2999_){
_start:
{
lean_object* v___f_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; 
lean_inc(v_toBind_2988_);
lean_inc(v_x_2987_);
lean_inc(v_ref_2999_);
v___f_3000_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3000_, 0, v_toPure_2986_);
lean_closure_set(v___f_3000_, 1, v_ref_2999_);
lean_closure_set(v___f_3000_, 2, v_x_2987_);
lean_closure_set(v___f_3000_, 3, v_toBind_2988_);
v___x_3001_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_2989_, v_inst_2990_, v_inst_2991_, v_pre_2992_, v_post_2993_, v_usedLetOnly_2994_, v_skipConstInApp_2995_, v_skipInstances_2996_, v_x_2997_, v_x_2987_, v_input_2998_, v_ref_2999_);
lean_dec(v_ref_2999_);
v___x_3002_ = lean_apply_4(v_toBind_2988_, lean_box(0), lean_box(0), v___x_3001_, v___f_3000_);
return v___x_3002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___lam__4___boxed(lean_object* v_toPure_3003_, lean_object* v_x_3004_, lean_object* v_toBind_3005_, lean_object* v_inst_3006_, lean_object* v_inst_3007_, lean_object* v_inst_3008_, lean_object* v_pre_3009_, lean_object* v_post_3010_, lean_object* v_usedLetOnly_3011_, lean_object* v_skipConstInApp_3012_, lean_object* v_skipInstances_3013_, lean_object* v_x_3014_, lean_object* v_input_3015_, lean_object* v_ref_3016_){
_start:
{
uint8_t v_usedLetOnly_boxed_3017_; uint8_t v_skipConstInApp_boxed_3018_; uint8_t v_skipInstances_boxed_3019_; lean_object* v_res_3020_; 
v_usedLetOnly_boxed_3017_ = lean_unbox(v_usedLetOnly_3011_);
v_skipConstInApp_boxed_3018_ = lean_unbox(v_skipConstInApp_3012_);
v_skipInstances_boxed_3019_ = lean_unbox(v_skipInstances_3013_);
v_res_3020_ = l_Lean_Meta_transformWithCache___redArg___lam__4(v_toPure_3003_, v_x_3004_, v_toBind_3005_, v_inst_3006_, v_inst_3007_, v_inst_3008_, v_pre_3009_, v_post_3010_, v_usedLetOnly_boxed_3017_, v_skipConstInApp_boxed_3018_, v_skipInstances_boxed_3019_, v_x_3014_, v_input_3015_, v_ref_3016_);
return v_res_3020_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg(lean_object* v_inst_3021_, lean_object* v_inst_3022_, lean_object* v_inst_3023_, lean_object* v_input_3024_, lean_object* v_cache_3025_, lean_object* v_pre_3026_, lean_object* v_post_3027_, uint8_t v_usedLetOnly_3028_, uint8_t v_skipConstInApp_3029_, uint8_t v_skipInstances_3030_){
_start:
{
lean_object* v_x_3031_; lean_object* v_toApplicative_3032_; lean_object* v_toBind_3033_; lean_object* v_toPure_3034_; lean_object* v_x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___f_3041_; lean_object* v___x_3042_; 
v_x_3031_ = lean_box(0);
v_toApplicative_3032_ = lean_ctor_get(v_inst_3021_, 0);
v_toBind_3033_ = lean_ctor_get(v_inst_3021_, 1);
lean_inc(v_toBind_3033_);
v_toPure_3034_ = lean_ctor_get(v_toApplicative_3032_, 1);
lean_inc(v_toPure_3034_);
lean_inc(v_inst_3022_);
v_x_3035_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3035_, 0, v_inst_3022_);
v___x_3036_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3036_, 0, lean_box(0));
lean_closure_set(v___x_3036_, 1, lean_box(0));
lean_closure_set(v___x_3036_, 2, v_cache_3025_);
lean_inc(v_inst_3022_);
v___x_3037_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3022_, lean_box(0), v___x_3036_);
v___x_3038_ = lean_box(v_usedLetOnly_3028_);
v___x_3039_ = lean_box(v_skipConstInApp_3029_);
v___x_3040_ = lean_box(v_skipInstances_3030_);
lean_inc(v_toBind_3033_);
v___f_3041_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__4___boxed), 14, 13);
lean_closure_set(v___f_3041_, 0, v_toPure_3034_);
lean_closure_set(v___f_3041_, 1, v_x_3035_);
lean_closure_set(v___f_3041_, 2, v_toBind_3033_);
lean_closure_set(v___f_3041_, 3, v_inst_3021_);
lean_closure_set(v___f_3041_, 4, v_inst_3022_);
lean_closure_set(v___f_3041_, 5, v_inst_3023_);
lean_closure_set(v___f_3041_, 6, v_pre_3026_);
lean_closure_set(v___f_3041_, 7, v_post_3027_);
lean_closure_set(v___f_3041_, 8, v___x_3038_);
lean_closure_set(v___f_3041_, 9, v___x_3039_);
lean_closure_set(v___f_3041_, 10, v___x_3040_);
lean_closure_set(v___f_3041_, 11, v_x_3031_);
lean_closure_set(v___f_3041_, 12, v_input_3024_);
v___x_3042_ = lean_apply_4(v_toBind_3033_, lean_box(0), lean_box(0), v___x_3037_, v___f_3041_);
return v___x_3042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___redArg___boxed(lean_object* v_inst_3043_, lean_object* v_inst_3044_, lean_object* v_inst_3045_, lean_object* v_input_3046_, lean_object* v_cache_3047_, lean_object* v_pre_3048_, lean_object* v_post_3049_, lean_object* v_usedLetOnly_3050_, lean_object* v_skipConstInApp_3051_, lean_object* v_skipInstances_3052_){
_start:
{
uint8_t v_usedLetOnly_boxed_3053_; uint8_t v_skipConstInApp_boxed_3054_; uint8_t v_skipInstances_boxed_3055_; lean_object* v_res_3056_; 
v_usedLetOnly_boxed_3053_ = lean_unbox(v_usedLetOnly_3050_);
v_skipConstInApp_boxed_3054_ = lean_unbox(v_skipConstInApp_3051_);
v_skipInstances_boxed_3055_ = lean_unbox(v_skipInstances_3052_);
v_res_3056_ = l_Lean_Meta_transformWithCache___redArg(v_inst_3043_, v_inst_3044_, v_inst_3045_, v_input_3046_, v_cache_3047_, v_pre_3048_, v_post_3049_, v_usedLetOnly_boxed_3053_, v_skipConstInApp_boxed_3054_, v_skipInstances_boxed_3055_);
return v_res_3056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache(lean_object* v_m_3057_, lean_object* v_inst_3058_, lean_object* v_inst_3059_, lean_object* v_inst_3060_, lean_object* v_input_3061_, lean_object* v_cache_3062_, lean_object* v_pre_3063_, lean_object* v_post_3064_, uint8_t v_usedLetOnly_3065_, uint8_t v_skipConstInApp_3066_, uint8_t v_skipInstances_3067_){
_start:
{
lean_object* v_x_3068_; lean_object* v_toApplicative_3069_; lean_object* v_toBind_3070_; lean_object* v_toPure_3071_; lean_object* v_x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___f_3078_; lean_object* v___x_3079_; 
v_x_3068_ = lean_box(0);
v_toApplicative_3069_ = lean_ctor_get(v_inst_3058_, 0);
v_toBind_3070_ = lean_ctor_get(v_inst_3058_, 1);
lean_inc(v_toBind_3070_);
v_toPure_3071_ = lean_ctor_get(v_toApplicative_3069_, 1);
lean_inc(v_toPure_3071_);
lean_inc(v_inst_3059_);
v_x_3072_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3072_, 0, v_inst_3059_);
v___x_3073_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3073_, 0, lean_box(0));
lean_closure_set(v___x_3073_, 1, lean_box(0));
lean_closure_set(v___x_3073_, 2, v_cache_3062_);
lean_inc(v_inst_3059_);
v___x_3074_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3059_, lean_box(0), v___x_3073_);
v___x_3075_ = lean_box(v_usedLetOnly_3065_);
v___x_3076_ = lean_box(v_skipConstInApp_3066_);
v___x_3077_ = lean_box(v_skipInstances_3067_);
lean_inc(v_toBind_3070_);
v___f_3078_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__4___boxed), 14, 13);
lean_closure_set(v___f_3078_, 0, v_toPure_3071_);
lean_closure_set(v___f_3078_, 1, v_x_3072_);
lean_closure_set(v___f_3078_, 2, v_toBind_3070_);
lean_closure_set(v___f_3078_, 3, v_inst_3058_);
lean_closure_set(v___f_3078_, 4, v_inst_3059_);
lean_closure_set(v___f_3078_, 5, v_inst_3060_);
lean_closure_set(v___f_3078_, 6, v_pre_3063_);
lean_closure_set(v___f_3078_, 7, v_post_3064_);
lean_closure_set(v___f_3078_, 8, v___x_3075_);
lean_closure_set(v___f_3078_, 9, v___x_3076_);
lean_closure_set(v___f_3078_, 10, v___x_3077_);
lean_closure_set(v___f_3078_, 11, v_x_3068_);
lean_closure_set(v___f_3078_, 12, v_input_3061_);
v___x_3079_ = lean_apply_4(v_toBind_3070_, lean_box(0), lean_box(0), v___x_3074_, v___f_3078_);
return v___x_3079_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transformWithCache___boxed(lean_object* v_m_3080_, lean_object* v_inst_3081_, lean_object* v_inst_3082_, lean_object* v_inst_3083_, lean_object* v_input_3084_, lean_object* v_cache_3085_, lean_object* v_pre_3086_, lean_object* v_post_3087_, lean_object* v_usedLetOnly_3088_, lean_object* v_skipConstInApp_3089_, lean_object* v_skipInstances_3090_){
_start:
{
uint8_t v_usedLetOnly_boxed_3091_; uint8_t v_skipConstInApp_boxed_3092_; uint8_t v_skipInstances_boxed_3093_; lean_object* v_res_3094_; 
v_usedLetOnly_boxed_3091_ = lean_unbox(v_usedLetOnly_3088_);
v_skipConstInApp_boxed_3092_ = lean_unbox(v_skipConstInApp_3089_);
v_skipInstances_boxed_3093_ = lean_unbox(v_skipInstances_3090_);
v_res_3094_ = l_Lean_Meta_transformWithCache(v_m_3080_, v_inst_3081_, v_inst_3082_, v_inst_3083_, v_input_3084_, v_cache_3085_, v_pre_3086_, v_post_3087_, v_usedLetOnly_boxed_3091_, v_skipConstInApp_boxed_3092_, v_skipInstances_boxed_3093_);
return v_res_3094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5(lean_object* v_toPure_3095_, lean_object* v_x_3096_, lean_object* v_toBind_3097_, lean_object* v_inst_3098_, lean_object* v_inst_3099_, lean_object* v_inst_3100_, lean_object* v_pre_3101_, lean_object* v_post_3102_, uint8_t v_usedLetOnly_3103_, uint8_t v_skipConstInApp_3104_, uint8_t v___x_3105_, lean_object* v_x_3106_, lean_object* v_input_3107_, lean_object* v_ref_3108_){
_start:
{
lean_object* v___f_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; 
lean_inc(v_toBind_3097_);
lean_inc(v_x_3096_);
lean_inc(v_ref_3108_);
v___f_3109_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__4), 5, 4);
lean_closure_set(v___f_3109_, 0, v_toPure_3095_);
lean_closure_set(v___f_3109_, 1, v_ref_3108_);
lean_closure_set(v___f_3109_, 2, v_x_3096_);
lean_closure_set(v___f_3109_, 3, v_toBind_3097_);
v___x_3110_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg(v_inst_3098_, v_inst_3099_, v_inst_3100_, v_pre_3101_, v_post_3102_, v_usedLetOnly_3103_, v_skipConstInApp_3104_, v___x_3105_, v_x_3106_, v_x_3096_, v_input_3107_, v_ref_3108_);
lean_dec(v_ref_3108_);
v___x_3111_ = lean_apply_4(v_toBind_3097_, lean_box(0), lean_box(0), v___x_3110_, v___f_3109_);
return v___x_3111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___lam__5___boxed(lean_object* v_toPure_3112_, lean_object* v_x_3113_, lean_object* v_toBind_3114_, lean_object* v_inst_3115_, lean_object* v_inst_3116_, lean_object* v_inst_3117_, lean_object* v_pre_3118_, lean_object* v_post_3119_, lean_object* v_usedLetOnly_3120_, lean_object* v_skipConstInApp_3121_, lean_object* v___x_3122_, lean_object* v_x_3123_, lean_object* v_input_3124_, lean_object* v_ref_3125_){
_start:
{
uint8_t v_usedLetOnly_boxed_3126_; uint8_t v_skipConstInApp_boxed_3127_; uint8_t v___x_114__boxed_3128_; lean_object* v_res_3129_; 
v_usedLetOnly_boxed_3126_ = lean_unbox(v_usedLetOnly_3120_);
v_skipConstInApp_boxed_3127_ = lean_unbox(v_skipConstInApp_3121_);
v___x_114__boxed_3128_ = lean_unbox(v___x_3122_);
v_res_3129_ = l_Lean_Meta_transform___redArg___lam__5(v_toPure_3112_, v_x_3113_, v_toBind_3114_, v_inst_3115_, v_inst_3116_, v_inst_3117_, v_pre_3118_, v_post_3119_, v_usedLetOnly_boxed_3126_, v_skipConstInApp_boxed_3127_, v___x_114__boxed_3128_, v_x_3123_, v_input_3124_, v_ref_3125_);
return v_res_3129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg(lean_object* v_inst_3130_, lean_object* v_inst_3131_, lean_object* v_inst_3132_, lean_object* v_input_3133_, lean_object* v_pre_3134_, lean_object* v_post_3135_, uint8_t v_usedLetOnly_3136_, uint8_t v_skipConstInApp_3137_){
_start:
{
lean_object* v_toApplicative_3138_; lean_object* v_toBind_3139_; lean_object* v_x_3140_; lean_object* v_toPure_3141_; lean_object* v_x_3142_; uint8_t v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___f_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___f_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; 
v_toApplicative_3138_ = lean_ctor_get(v_inst_3130_, 0);
v_toBind_3139_ = lean_ctor_get(v_inst_3130_, 1);
lean_inc(v_toBind_3139_);
v_x_3140_ = lean_box(0);
v_toPure_3141_ = lean_ctor_get(v_toApplicative_3138_, 1);
lean_inc(v_toPure_3141_);
lean_inc(v_inst_3131_);
v_x_3142_ = lean_alloc_closure((void*)(l_Lean_Meta_transformWithCache___redArg___lam__1), 3, 1);
lean_closure_set(v_x_3142_, 0, v_inst_3131_);
v___x_3143_ = 0;
v___x_3144_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
lean_inc(v_inst_3131_);
v___x_3145_ = l_Lean_Meta_transformWithCache___redArg___lam__1(v_inst_3131_, lean_box(0), v___x_3144_);
lean_inc(v_toPure_3141_);
v___f_3146_ = lean_alloc_closure((void*)(l_Lean_Core_transform___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3146_, 0, v_toPure_3141_);
v___x_3147_ = lean_box(v_usedLetOnly_3136_);
v___x_3148_ = lean_box(v_skipConstInApp_3137_);
v___x_3149_ = lean_box(v___x_3143_);
lean_inc(v_toBind_3139_);
v___f_3150_ = lean_alloc_closure((void*)(l_Lean_Meta_transform___redArg___lam__5___boxed), 14, 13);
lean_closure_set(v___f_3150_, 0, v_toPure_3141_);
lean_closure_set(v___f_3150_, 1, v_x_3142_);
lean_closure_set(v___f_3150_, 2, v_toBind_3139_);
lean_closure_set(v___f_3150_, 3, v_inst_3130_);
lean_closure_set(v___f_3150_, 4, v_inst_3131_);
lean_closure_set(v___f_3150_, 5, v_inst_3132_);
lean_closure_set(v___f_3150_, 6, v_pre_3134_);
lean_closure_set(v___f_3150_, 7, v_post_3135_);
lean_closure_set(v___f_3150_, 8, v___x_3147_);
lean_closure_set(v___f_3150_, 9, v___x_3148_);
lean_closure_set(v___f_3150_, 10, v___x_3149_);
lean_closure_set(v___f_3150_, 11, v_x_3140_);
lean_closure_set(v___f_3150_, 12, v_input_3133_);
lean_inc(v_toBind_3139_);
v___x_3151_ = lean_apply_4(v_toBind_3139_, lean_box(0), lean_box(0), v___x_3145_, v___f_3150_);
v___x_3152_ = lean_apply_4(v_toBind_3139_, lean_box(0), lean_box(0), v___x_3151_, v___f_3146_);
return v___x_3152_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___redArg___boxed(lean_object* v_inst_3153_, lean_object* v_inst_3154_, lean_object* v_inst_3155_, lean_object* v_input_3156_, lean_object* v_pre_3157_, lean_object* v_post_3158_, lean_object* v_usedLetOnly_3159_, lean_object* v_skipConstInApp_3160_){
_start:
{
uint8_t v_usedLetOnly_boxed_3161_; uint8_t v_skipConstInApp_boxed_3162_; lean_object* v_res_3163_; 
v_usedLetOnly_boxed_3161_ = lean_unbox(v_usedLetOnly_3159_);
v_skipConstInApp_boxed_3162_ = lean_unbox(v_skipConstInApp_3160_);
v_res_3163_ = l_Lean_Meta_transform___redArg(v_inst_3153_, v_inst_3154_, v_inst_3155_, v_input_3156_, v_pre_3157_, v_post_3158_, v_usedLetOnly_boxed_3161_, v_skipConstInApp_boxed_3162_);
return v_res_3163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform(lean_object* v_m_3164_, lean_object* v_inst_3165_, lean_object* v_inst_3166_, lean_object* v_inst_3167_, lean_object* v_input_3168_, lean_object* v_pre_3169_, lean_object* v_post_3170_, uint8_t v_usedLetOnly_3171_, uint8_t v_skipConstInApp_3172_){
_start:
{
lean_object* v___x_3173_; 
v___x_3173_ = l_Lean_Meta_transform___redArg(v_inst_3165_, v_inst_3166_, v_inst_3167_, v_input_3168_, v_pre_3169_, v_post_3170_, v_usedLetOnly_3171_, v_skipConstInApp_3172_);
return v___x_3173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___boxed(lean_object* v_m_3174_, lean_object* v_inst_3175_, lean_object* v_inst_3176_, lean_object* v_inst_3177_, lean_object* v_input_3178_, lean_object* v_pre_3179_, lean_object* v_post_3180_, lean_object* v_usedLetOnly_3181_, lean_object* v_skipConstInApp_3182_){
_start:
{
uint8_t v_usedLetOnly_boxed_3183_; uint8_t v_skipConstInApp_boxed_3184_; lean_object* v_res_3185_; 
v_usedLetOnly_boxed_3183_ = lean_unbox(v_usedLetOnly_3181_);
v_skipConstInApp_boxed_3184_ = lean_unbox(v_skipConstInApp_3182_);
v_res_3185_ = l_Lean_Meta_transform(v_m_3174_, v_inst_3175_, v_inst_3176_, v_inst_3177_, v_input_3178_, v_pre_3179_, v_post_3180_, v_usedLetOnly_boxed_3183_, v_skipConstInApp_boxed_3184_);
return v_res_3185_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(lean_object* v_e_3186_, lean_object* v___y_3187_){
_start:
{
uint8_t v___x_3189_; 
v___x_3189_ = l_Lean_Expr_hasMVar(v_e_3186_);
if (v___x_3189_ == 0)
{
lean_object* v___x_3190_; 
v___x_3190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3190_, 0, v_e_3186_);
return v___x_3190_;
}
else
{
lean_object* v___x_3191_; lean_object* v_mctx_3192_; lean_object* v___x_3193_; lean_object* v_fst_3194_; lean_object* v_snd_3195_; lean_object* v___x_3196_; lean_object* v_cache_3197_; lean_object* v_zetaDeltaFVarIds_3198_; lean_object* v_postponed_3199_; lean_object* v_diag_3200_; lean_object* v___x_3202_; uint8_t v_isShared_3203_; uint8_t v_isSharedCheck_3209_; 
v___x_3191_ = lean_st_ref_get(v___y_3187_);
v_mctx_3192_ = lean_ctor_get(v___x_3191_, 0);
lean_inc_ref(v_mctx_3192_);
lean_dec(v___x_3191_);
v___x_3193_ = l_Lean_instantiateMVarsCore(v_mctx_3192_, v_e_3186_);
v_fst_3194_ = lean_ctor_get(v___x_3193_, 0);
lean_inc(v_fst_3194_);
v_snd_3195_ = lean_ctor_get(v___x_3193_, 1);
lean_inc(v_snd_3195_);
lean_dec_ref(v___x_3193_);
v___x_3196_ = lean_st_ref_take(v___y_3187_);
v_cache_3197_ = lean_ctor_get(v___x_3196_, 1);
v_zetaDeltaFVarIds_3198_ = lean_ctor_get(v___x_3196_, 2);
v_postponed_3199_ = lean_ctor_get(v___x_3196_, 3);
v_diag_3200_ = lean_ctor_get(v___x_3196_, 4);
v_isSharedCheck_3209_ = !lean_is_exclusive(v___x_3196_);
if (v_isSharedCheck_3209_ == 0)
{
lean_object* v_unused_3210_; 
v_unused_3210_ = lean_ctor_get(v___x_3196_, 0);
lean_dec(v_unused_3210_);
v___x_3202_ = v___x_3196_;
v_isShared_3203_ = v_isSharedCheck_3209_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_diag_3200_);
lean_inc(v_postponed_3199_);
lean_inc(v_zetaDeltaFVarIds_3198_);
lean_inc(v_cache_3197_);
lean_dec(v___x_3196_);
v___x_3202_ = lean_box(0);
v_isShared_3203_ = v_isSharedCheck_3209_;
goto v_resetjp_3201_;
}
v_resetjp_3201_:
{
lean_object* v___x_3205_; 
if (v_isShared_3203_ == 0)
{
lean_ctor_set(v___x_3202_, 0, v_snd_3195_);
v___x_3205_ = v___x_3202_;
goto v_reusejp_3204_;
}
else
{
lean_object* v_reuseFailAlloc_3208_; 
v_reuseFailAlloc_3208_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3208_, 0, v_snd_3195_);
lean_ctor_set(v_reuseFailAlloc_3208_, 1, v_cache_3197_);
lean_ctor_set(v_reuseFailAlloc_3208_, 2, v_zetaDeltaFVarIds_3198_);
lean_ctor_set(v_reuseFailAlloc_3208_, 3, v_postponed_3199_);
lean_ctor_set(v_reuseFailAlloc_3208_, 4, v_diag_3200_);
v___x_3205_ = v_reuseFailAlloc_3208_;
goto v_reusejp_3204_;
}
v_reusejp_3204_:
{
lean_object* v___x_3206_; lean_object* v___x_3207_; 
v___x_3206_ = lean_st_ref_set(v___y_3187_, v___x_3205_);
v___x_3207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3207_, 0, v_fst_3194_);
return v___x_3207_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg___boxed(lean_object* v_e_3211_, lean_object* v___y_3212_, lean_object* v___y_3213_){
_start:
{
lean_object* v_res_3214_; 
v_res_3214_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_e_3211_, v___y_3212_);
lean_dec(v___y_3212_);
return v_res_3214_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(lean_object* v_e_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_, lean_object* v___y_3218_, lean_object* v___y_3219_){
_start:
{
lean_object* v___x_3221_; 
v___x_3221_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_e_3215_, v___y_3217_);
return v___x_3221_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___boxed(lean_object* v_e_3222_, lean_object* v___y_3223_, lean_object* v___y_3224_, lean_object* v___y_3225_, lean_object* v___y_3226_, lean_object* v___y_3227_){
_start:
{
lean_object* v_res_3228_; 
v_res_3228_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0(v_e_3222_, v___y_3223_, v___y_3224_, v___y_3225_, v___y_3226_);
lean_dec(v___y_3226_);
lean_dec_ref(v___y_3225_);
lean_dec(v___y_3224_);
lean_dec_ref(v___y_3223_);
return v_res_3228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0(uint8_t v_zetaHave_3229_, lean_object* v___x_3230_, uint8_t v_zetaDelta_3231_, lean_object* v_fvarId_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_, lean_object* v___y_3235_, lean_object* v___y_3236_){
_start:
{
lean_object* v___x_3238_; 
v___x_3238_ = l_Lean_FVarId_findDecl_x3f___redArg(v_fvarId_3232_, v___y_3233_);
if (lean_obj_tag(v___x_3238_) == 0)
{
lean_object* v_a_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3267_; 
v_a_3239_ = lean_ctor_get(v___x_3238_, 0);
v_isSharedCheck_3267_ = !lean_is_exclusive(v___x_3238_);
if (v_isSharedCheck_3267_ == 0)
{
v___x_3241_ = v___x_3238_;
v_isShared_3242_ = v_isSharedCheck_3267_;
goto v_resetjp_3240_;
}
else
{
lean_inc(v_a_3239_);
lean_dec(v___x_3238_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3267_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
if (lean_obj_tag(v_a_3239_) == 1)
{
lean_object* v_val_3243_; lean_object* v___x_3245_; uint8_t v_isShared_3246_; uint8_t v_isSharedCheck_3262_; 
v_val_3243_ = lean_ctor_get(v_a_3239_, 0);
v_isSharedCheck_3262_ = !lean_is_exclusive(v_a_3239_);
if (v_isSharedCheck_3262_ == 0)
{
v___x_3245_ = v_a_3239_;
v_isShared_3246_ = v_isSharedCheck_3262_;
goto v_resetjp_3244_;
}
else
{
lean_inc(v_val_3243_);
lean_dec(v_a_3239_);
v___x_3245_ = lean_box(0);
v_isShared_3246_ = v_isSharedCheck_3262_;
goto v_resetjp_3244_;
}
v_resetjp_3244_:
{
uint8_t v___y_3248_; 
if (v_zetaDelta_3231_ == 0)
{
lean_object* v___x_3256_; uint8_t v___x_3257_; 
v___x_3256_ = l_Lean_LocalDecl_index(v_val_3243_);
v___x_3257_ = lean_nat_dec_lt(v___x_3256_, v___x_3230_);
lean_dec(v___x_3256_);
if (v___x_3257_ == 0)
{
lean_del_object(v___x_3245_);
goto v___jp_3253_;
}
else
{
lean_object* v___x_3258_; lean_object* v___x_3260_; 
lean_dec(v_val_3243_);
lean_del_object(v___x_3241_);
v___x_3258_ = lean_box(0);
if (v_isShared_3246_ == 0)
{
lean_ctor_set_tag(v___x_3245_, 0);
lean_ctor_set(v___x_3245_, 0, v___x_3258_);
v___x_3260_ = v___x_3245_;
goto v_reusejp_3259_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v___x_3258_);
v___x_3260_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3259_;
}
v_reusejp_3259_:
{
return v___x_3260_;
}
}
}
else
{
lean_del_object(v___x_3245_);
goto v___jp_3253_;
}
v___jp_3247_:
{
lean_object* v___x_3249_; lean_object* v___x_3251_; 
v___x_3249_ = l_Lean_LocalDecl_value_x3f(v_val_3243_, v___y_3248_);
lean_dec(v_val_3243_);
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 0, v___x_3249_);
v___x_3251_ = v___x_3241_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v___x_3249_);
v___x_3251_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
return v___x_3251_;
}
}
v___jp_3253_:
{
if (v_zetaHave_3229_ == 0)
{
v___y_3248_ = v_zetaHave_3229_;
goto v___jp_3247_;
}
else
{
lean_object* v___x_3254_; uint8_t v___x_3255_; 
v___x_3254_ = l_Lean_LocalDecl_index(v_val_3243_);
v___x_3255_ = lean_nat_dec_le(v___x_3230_, v___x_3254_);
lean_dec(v___x_3254_);
v___y_3248_ = v___x_3255_;
goto v___jp_3247_;
}
}
}
}
else
{
lean_object* v___x_3263_; lean_object* v___x_3265_; 
lean_dec(v_a_3239_);
v___x_3263_ = lean_box(0);
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 0, v___x_3263_);
v___x_3265_ = v___x_3241_;
goto v_reusejp_3264_;
}
else
{
lean_object* v_reuseFailAlloc_3266_; 
v_reuseFailAlloc_3266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3266_, 0, v___x_3263_);
v___x_3265_ = v_reuseFailAlloc_3266_;
goto v_reusejp_3264_;
}
v_reusejp_3264_:
{
return v___x_3265_;
}
}
}
}
else
{
lean_object* v_a_3268_; lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3275_; 
v_a_3268_ = lean_ctor_get(v___x_3238_, 0);
v_isSharedCheck_3275_ = !lean_is_exclusive(v___x_3238_);
if (v_isSharedCheck_3275_ == 0)
{
v___x_3270_ = v___x_3238_;
v_isShared_3271_ = v_isSharedCheck_3275_;
goto v_resetjp_3269_;
}
else
{
lean_inc(v_a_3268_);
lean_dec(v___x_3238_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3275_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
lean_object* v___x_3273_; 
if (v_isShared_3271_ == 0)
{
v___x_3273_ = v___x_3270_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v_a_3268_);
v___x_3273_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
return v___x_3273_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__0___boxed(lean_object* v_zetaHave_3276_, lean_object* v___x_3277_, lean_object* v_zetaDelta_3278_, lean_object* v_fvarId_3279_, lean_object* v___y_3280_, lean_object* v___y_3281_, lean_object* v___y_3282_, lean_object* v___y_3283_, lean_object* v___y_3284_){
_start:
{
uint8_t v_zetaHave_boxed_3285_; uint8_t v_zetaDelta_boxed_3286_; lean_object* v_res_3287_; 
v_zetaHave_boxed_3285_ = lean_unbox(v_zetaHave_3276_);
v_zetaDelta_boxed_3286_ = lean_unbox(v_zetaDelta_3278_);
v_res_3287_ = l_Lean_Meta_zetaReduce___lam__0(v_zetaHave_boxed_3285_, v___x_3277_, v_zetaDelta_boxed_3286_, v_fvarId_3279_, v___y_3280_, v___y_3281_, v___y_3282_, v___y_3283_);
lean_dec(v___y_3283_);
lean_dec_ref(v___y_3282_);
lean_dec(v___y_3281_);
lean_dec_ref(v___y_3280_);
lean_dec(v___x_3277_);
return v_res_3287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1(lean_object* v_e_3288_, lean_object* v___y_3289_, lean_object* v___y_3290_, lean_object* v___y_3291_, lean_object* v___y_3292_){
_start:
{
lean_object* v___x_3294_; lean_object* v___x_3295_; 
v___x_3294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3294_, 0, v_e_3288_);
v___x_3295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3295_, 0, v___x_3294_);
return v___x_3295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__1___boxed(lean_object* v_e_3296_, lean_object* v___y_3297_, lean_object* v___y_3298_, lean_object* v___y_3299_, lean_object* v___y_3300_, lean_object* v___y_3301_){
_start:
{
lean_object* v_res_3302_; 
v_res_3302_ = l_Lean_Meta_zetaReduce___lam__1(v_e_3296_, v___y_3297_, v___y_3298_, v___y_3299_, v___y_3300_);
lean_dec(v___y_3300_);
lean_dec_ref(v___y_3299_);
lean_dec(v___y_3298_);
lean_dec_ref(v___y_3297_);
return v_res_3302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2(lean_object* v___f_3303_, lean_object* v_e_3304_, lean_object* v___y_3305_, lean_object* v___y_3306_, lean_object* v___y_3307_, lean_object* v___y_3308_){
_start:
{
if (lean_obj_tag(v_e_3304_) == 1)
{
lean_object* v_fvarId_3310_; lean_object* v___x_3311_; 
v_fvarId_3310_ = lean_ctor_get(v_e_3304_, 0);
lean_inc(v___y_3308_);
lean_inc_ref(v___y_3307_);
lean_inc(v___y_3306_);
lean_inc_ref(v___y_3305_);
lean_inc(v_fvarId_3310_);
v___x_3311_ = lean_apply_6(v___f_3303_, v_fvarId_3310_, v___y_3305_, v___y_3306_, v___y_3307_, v___y_3308_, lean_box(0));
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v_a_3312_; lean_object* v___x_3314_; uint8_t v_isShared_3315_; uint8_t v_isSharedCheck_3337_; 
v_a_3312_ = lean_ctor_get(v___x_3311_, 0);
v_isSharedCheck_3337_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3337_ == 0)
{
v___x_3314_ = v___x_3311_;
v_isShared_3315_ = v_isSharedCheck_3337_;
goto v_resetjp_3313_;
}
else
{
lean_inc(v_a_3312_);
lean_dec(v___x_3311_);
v___x_3314_ = lean_box(0);
v_isShared_3315_ = v_isSharedCheck_3337_;
goto v_resetjp_3313_;
}
v_resetjp_3313_:
{
if (lean_obj_tag(v_a_3312_) == 1)
{
lean_object* v_val_3316_; lean_object* v___x_3318_; uint8_t v_isShared_3319_; uint8_t v_isSharedCheck_3332_; 
lean_del_object(v___x_3314_);
lean_dec_ref(v_e_3304_);
v_val_3316_ = lean_ctor_get(v_a_3312_, 0);
v_isSharedCheck_3332_ = !lean_is_exclusive(v_a_3312_);
if (v_isSharedCheck_3332_ == 0)
{
v___x_3318_ = v_a_3312_;
v_isShared_3319_ = v_isSharedCheck_3332_;
goto v_resetjp_3317_;
}
else
{
lean_inc(v_val_3316_);
lean_dec(v_a_3312_);
v___x_3318_ = lean_box(0);
v_isShared_3319_ = v_isSharedCheck_3332_;
goto v_resetjp_3317_;
}
v_resetjp_3317_:
{
lean_object* v___x_3320_; lean_object* v_a_3321_; lean_object* v___x_3323_; uint8_t v_isShared_3324_; uint8_t v_isSharedCheck_3331_; 
v___x_3320_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_3316_, v___y_3306_);
v_a_3321_ = lean_ctor_get(v___x_3320_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v___x_3320_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3323_ = v___x_3320_;
v_isShared_3324_ = v_isSharedCheck_3331_;
goto v_resetjp_3322_;
}
else
{
lean_inc(v_a_3321_);
lean_dec(v___x_3320_);
v___x_3323_ = lean_box(0);
v_isShared_3324_ = v_isSharedCheck_3331_;
goto v_resetjp_3322_;
}
v_resetjp_3322_:
{
lean_object* v___x_3326_; 
if (v_isShared_3319_ == 0)
{
lean_ctor_set(v___x_3318_, 0, v_a_3321_);
v___x_3326_ = v___x_3318_;
goto v_reusejp_3325_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v_a_3321_);
v___x_3326_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3325_;
}
v_reusejp_3325_:
{
lean_object* v___x_3328_; 
if (v_isShared_3324_ == 0)
{
lean_ctor_set(v___x_3323_, 0, v___x_3326_);
v___x_3328_ = v___x_3323_;
goto v_reusejp_3327_;
}
else
{
lean_object* v_reuseFailAlloc_3329_; 
v_reuseFailAlloc_3329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3329_, 0, v___x_3326_);
v___x_3328_ = v_reuseFailAlloc_3329_;
goto v_reusejp_3327_;
}
v_reusejp_3327_:
{
return v___x_3328_;
}
}
}
}
}
else
{
lean_object* v___x_3333_; lean_object* v___x_3335_; 
lean_dec(v_a_3312_);
v___x_3333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3333_, 0, v_e_3304_);
if (v_isShared_3315_ == 0)
{
lean_ctor_set(v___x_3314_, 0, v___x_3333_);
v___x_3335_ = v___x_3314_;
goto v_reusejp_3334_;
}
else
{
lean_object* v_reuseFailAlloc_3336_; 
v_reuseFailAlloc_3336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3336_, 0, v___x_3333_);
v___x_3335_ = v_reuseFailAlloc_3336_;
goto v_reusejp_3334_;
}
v_reusejp_3334_:
{
return v___x_3335_;
}
}
}
}
else
{
lean_object* v_a_3338_; lean_object* v___x_3340_; uint8_t v_isShared_3341_; uint8_t v_isSharedCheck_3345_; 
lean_dec_ref(v_e_3304_);
v_a_3338_ = lean_ctor_get(v___x_3311_, 0);
v_isSharedCheck_3345_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3345_ == 0)
{
v___x_3340_ = v___x_3311_;
v_isShared_3341_ = v_isSharedCheck_3345_;
goto v_resetjp_3339_;
}
else
{
lean_inc(v_a_3338_);
lean_dec(v___x_3311_);
v___x_3340_ = lean_box(0);
v_isShared_3341_ = v_isSharedCheck_3345_;
goto v_resetjp_3339_;
}
v_resetjp_3339_:
{
lean_object* v___x_3343_; 
if (v_isShared_3341_ == 0)
{
v___x_3343_ = v___x_3340_;
goto v_reusejp_3342_;
}
else
{
lean_object* v_reuseFailAlloc_3344_; 
v_reuseFailAlloc_3344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3344_, 0, v_a_3338_);
v___x_3343_ = v_reuseFailAlloc_3344_;
goto v_reusejp_3342_;
}
v_reusejp_3342_:
{
return v___x_3343_;
}
}
}
}
else
{
lean_object* v___x_3346_; lean_object* v___x_3347_; 
lean_dec_ref(v_e_3304_);
lean_dec_ref(v___f_3303_);
v___x_3346_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_3347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3347_, 0, v___x_3346_);
return v___x_3347_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__2___boxed(lean_object* v___f_3348_, lean_object* v_e_3349_, lean_object* v___y_3350_, lean_object* v___y_3351_, lean_object* v___y_3352_, lean_object* v___y_3353_, lean_object* v___y_3354_){
_start:
{
lean_object* v_res_3355_; 
v_res_3355_ = l_Lean_Meta_zetaReduce___lam__2(v___f_3348_, v_e_3349_, v___y_3350_, v___y_3351_, v___y_3352_, v___y_3353_);
lean_dec(v___y_3353_);
lean_dec_ref(v___y_3352_);
lean_dec(v___y_3351_);
lean_dec_ref(v___y_3350_);
return v_res_3355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4(lean_object* v___f_3356_, lean_object* v_e_3357_, lean_object* v___y_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_){
_start:
{
lean_object* v___x_3363_; 
v___x_3363_ = l_Lean_Expr_getAppFn(v_e_3357_);
if (lean_obj_tag(v___x_3363_) == 1)
{
lean_object* v_fvarId_3364_; lean_object* v___x_3365_; 
v_fvarId_3364_ = lean_ctor_get(v___x_3363_, 0);
lean_inc(v_fvarId_3364_);
lean_dec_ref(v___x_3363_);
lean_inc(v___y_3361_);
lean_inc_ref(v___y_3360_);
lean_inc(v___y_3359_);
lean_inc_ref(v___y_3358_);
v___x_3365_ = lean_apply_6(v___f_3356_, v_fvarId_3364_, v___y_3358_, v___y_3359_, v___y_3360_, v___y_3361_, lean_box(0));
if (lean_obj_tag(v___x_3365_) == 0)
{
lean_object* v_a_3366_; lean_object* v___x_3368_; uint8_t v_isShared_3369_; uint8_t v_isSharedCheck_3398_; 
v_a_3366_ = lean_ctor_get(v___x_3365_, 0);
v_isSharedCheck_3398_ = !lean_is_exclusive(v___x_3365_);
if (v_isSharedCheck_3398_ == 0)
{
v___x_3368_ = v___x_3365_;
v_isShared_3369_ = v_isSharedCheck_3398_;
goto v_resetjp_3367_;
}
else
{
lean_inc(v_a_3366_);
lean_dec(v___x_3365_);
v___x_3368_ = lean_box(0);
v_isShared_3369_ = v_isSharedCheck_3398_;
goto v_resetjp_3367_;
}
v_resetjp_3367_:
{
if (lean_obj_tag(v_a_3366_) == 1)
{
lean_object* v_val_3370_; lean_object* v___x_3372_; uint8_t v_isShared_3373_; uint8_t v_isSharedCheck_3393_; 
lean_del_object(v___x_3368_);
v_val_3370_ = lean_ctor_get(v_a_3366_, 0);
v_isSharedCheck_3393_ = !lean_is_exclusive(v_a_3366_);
if (v_isSharedCheck_3393_ == 0)
{
v___x_3372_ = v_a_3366_;
v_isShared_3373_ = v_isSharedCheck_3393_;
goto v_resetjp_3371_;
}
else
{
lean_inc(v_val_3370_);
lean_dec(v_a_3366_);
v___x_3372_ = lean_box(0);
v_isShared_3373_ = v_isSharedCheck_3393_;
goto v_resetjp_3371_;
}
v_resetjp_3371_:
{
lean_object* v___x_3374_; lean_object* v_a_3375_; lean_object* v___x_3377_; uint8_t v_isShared_3378_; uint8_t v_isSharedCheck_3392_; 
v___x_3374_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_3370_, v___y_3359_);
v_a_3375_ = lean_ctor_get(v___x_3374_, 0);
v_isSharedCheck_3392_ = !lean_is_exclusive(v___x_3374_);
if (v_isSharedCheck_3392_ == 0)
{
v___x_3377_ = v___x_3374_;
v_isShared_3378_ = v_isSharedCheck_3392_;
goto v_resetjp_3376_;
}
else
{
lean_inc(v_a_3375_);
lean_dec(v___x_3374_);
v___x_3377_ = lean_box(0);
v_isShared_3378_ = v_isSharedCheck_3392_;
goto v_resetjp_3376_;
}
v_resetjp_3376_:
{
lean_object* v_dummy_3379_; lean_object* v_nargs_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3387_; 
v_dummy_3379_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_3380_ = l_Lean_Expr_getAppNumArgs(v_e_3357_);
lean_inc(v_nargs_3380_);
v___x_3381_ = lean_mk_array(v_nargs_3380_, v_dummy_3379_);
v___x_3382_ = lean_unsigned_to_nat(1u);
v___x_3383_ = lean_nat_sub(v_nargs_3380_, v___x_3382_);
lean_dec(v_nargs_3380_);
v___x_3384_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_3357_, v___x_3381_, v___x_3383_);
v___x_3385_ = l_Lean_Expr_beta(v_a_3375_, v___x_3384_);
if (v_isShared_3373_ == 0)
{
lean_ctor_set(v___x_3372_, 0, v___x_3385_);
v___x_3387_ = v___x_3372_;
goto v_reusejp_3386_;
}
else
{
lean_object* v_reuseFailAlloc_3391_; 
v_reuseFailAlloc_3391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3391_, 0, v___x_3385_);
v___x_3387_ = v_reuseFailAlloc_3391_;
goto v_reusejp_3386_;
}
v_reusejp_3386_:
{
lean_object* v___x_3389_; 
if (v_isShared_3378_ == 0)
{
lean_ctor_set(v___x_3377_, 0, v___x_3387_);
v___x_3389_ = v___x_3377_;
goto v_reusejp_3388_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v___x_3387_);
v___x_3389_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3388_;
}
v_reusejp_3388_:
{
return v___x_3389_;
}
}
}
}
}
else
{
lean_object* v___x_3394_; lean_object* v___x_3396_; 
lean_dec(v_a_3366_);
lean_dec_ref(v_e_3357_);
v___x_3394_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
if (v_isShared_3369_ == 0)
{
lean_ctor_set(v___x_3368_, 0, v___x_3394_);
v___x_3396_ = v___x_3368_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3397_; 
v_reuseFailAlloc_3397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3397_, 0, v___x_3394_);
v___x_3396_ = v_reuseFailAlloc_3397_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
return v___x_3396_;
}
}
}
}
else
{
lean_object* v_a_3399_; lean_object* v___x_3401_; uint8_t v_isShared_3402_; uint8_t v_isSharedCheck_3406_; 
lean_dec_ref(v_e_3357_);
v_a_3399_ = lean_ctor_get(v___x_3365_, 0);
v_isSharedCheck_3406_ = !lean_is_exclusive(v___x_3365_);
if (v_isSharedCheck_3406_ == 0)
{
v___x_3401_ = v___x_3365_;
v_isShared_3402_ = v_isSharedCheck_3406_;
goto v_resetjp_3400_;
}
else
{
lean_inc(v_a_3399_);
lean_dec(v___x_3365_);
v___x_3401_ = lean_box(0);
v_isShared_3402_ = v_isSharedCheck_3406_;
goto v_resetjp_3400_;
}
v_resetjp_3400_:
{
lean_object* v___x_3404_; 
if (v_isShared_3402_ == 0)
{
v___x_3404_ = v___x_3401_;
goto v_reusejp_3403_;
}
else
{
lean_object* v_reuseFailAlloc_3405_; 
v_reuseFailAlloc_3405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3405_, 0, v_a_3399_);
v___x_3404_ = v_reuseFailAlloc_3405_;
goto v_reusejp_3403_;
}
v_reusejp_3403_:
{
return v___x_3404_;
}
}
}
}
else
{
lean_object* v___x_3407_; lean_object* v___x_3408_; 
lean_dec_ref(v___x_3363_);
lean_dec_ref(v_e_3357_);
lean_dec_ref(v___f_3356_);
v___x_3407_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_3408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3408_, 0, v___x_3407_);
return v___x_3408_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___lam__4___boxed(lean_object* v___f_3409_, lean_object* v_e_3410_, lean_object* v___y_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_){
_start:
{
lean_object* v_res_3416_; 
v_res_3416_ = l_Lean_Meta_zetaReduce___lam__4(v___f_3409_, v_e_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_);
lean_dec(v___y_3414_);
lean_dec_ref(v___y_3413_);
lean_dec(v___y_3412_);
lean_dec_ref(v___y_3411_);
return v_res_3416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_object* v_00_u03b1_3417_, lean_object* v_x_3418_, lean_object* v___y_3419_, lean_object* v___y_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_){
_start:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; 
v___x_3424_ = lean_apply_1(v_x_3418_, lean_box(0));
v___x_3425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3424_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0___boxed(lean_object* v_00_u03b1_3426_, lean_object* v_x_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_, lean_object* v___y_3432_){
_start:
{
lean_object* v_res_3433_; 
v_res_3433_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(v_00_u03b1_3426_, v_x_3427_, v___y_3428_, v___y_3429_, v___y_3430_, v___y_3431_);
lean_dec(v___y_3431_);
lean_dec_ref(v___y_3430_);
lean_dec(v___y_3429_);
lean_dec_ref(v___y_3428_);
return v_res_3433_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(lean_object* v___x_3434_, lean_object* v___y_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_){
_start:
{
lean_object* v___x_3440_; 
v___x_3440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3440_, 0, v___x_3434_);
return v___x_3440_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed(lean_object* v___x_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_){
_start:
{
lean_object* v_res_3447_; 
v_res_3447_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2(v___x_3441_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_);
lean_dec(v___y_3445_);
lean_dec_ref(v___y_3444_);
lean_dec(v___y_3443_);
lean_dec_ref(v___y_3442_);
return v_res_3447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(lean_object* v_k_3448_, lean_object* v___y_3449_, lean_object* v_b_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___y_3453_, lean_object* v___y_3454_){
_start:
{
lean_object* v___x_3456_; 
lean_inc(v___y_3454_);
lean_inc_ref(v___y_3453_);
lean_inc(v___y_3452_);
lean_inc_ref(v___y_3451_);
lean_inc(v___y_3449_);
v___x_3456_ = lean_apply_7(v_k_3448_, v_b_3450_, v___y_3449_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_, lean_box(0));
return v___x_3456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_k_3457_, lean_object* v___y_3458_, lean_object* v_b_3459_, lean_object* v___y_3460_, lean_object* v___y_3461_, lean_object* v___y_3462_, lean_object* v___y_3463_, lean_object* v___y_3464_){
_start:
{
lean_object* v_res_3465_; 
v_res_3465_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0(v_k_3457_, v___y_3458_, v_b_3459_, v___y_3460_, v___y_3461_, v___y_3462_, v___y_3463_);
lean_dec(v___y_3463_);
lean_dec_ref(v___y_3462_);
lean_dec(v___y_3461_);
lean_dec_ref(v___y_3460_);
lean_dec(v___y_3458_);
return v_res_3465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(lean_object* v_name_3466_, uint8_t v_bi_3467_, lean_object* v_type_3468_, lean_object* v_k_3469_, uint8_t v_kind_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_){
_start:
{
lean_object* v___f_3477_; lean_object* v___x_3478_; 
lean_inc(v___y_3471_);
v___f_3477_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3477_, 0, v_k_3469_);
lean_closure_set(v___f_3477_, 1, v___y_3471_);
v___x_3478_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_3466_, v_bi_3467_, v_type_3468_, v___f_3477_, v_kind_3470_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_);
if (lean_obj_tag(v___x_3478_) == 0)
{
return v___x_3478_;
}
else
{
lean_object* v_a_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3486_; 
v_a_3479_ = lean_ctor_get(v___x_3478_, 0);
v_isSharedCheck_3486_ = !lean_is_exclusive(v___x_3478_);
if (v_isSharedCheck_3486_ == 0)
{
v___x_3481_ = v___x_3478_;
v_isShared_3482_ = v_isSharedCheck_3486_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_a_3479_);
lean_dec(v___x_3478_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3486_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v___x_3484_; 
if (v_isShared_3482_ == 0)
{
v___x_3484_ = v___x_3481_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3485_; 
v_reuseFailAlloc_3485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3485_, 0, v_a_3479_);
v___x_3484_ = v_reuseFailAlloc_3485_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
return v___x_3484_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___boxed(lean_object* v_name_3487_, lean_object* v_bi_3488_, lean_object* v_type_3489_, lean_object* v_k_3490_, lean_object* v_kind_3491_, lean_object* v___y_3492_, lean_object* v___y_3493_, lean_object* v___y_3494_, lean_object* v___y_3495_, lean_object* v___y_3496_, lean_object* v___y_3497_){
_start:
{
uint8_t v_bi_boxed_3498_; uint8_t v_kind_boxed_3499_; lean_object* v_res_3500_; 
v_bi_boxed_3498_ = lean_unbox(v_bi_3488_);
v_kind_boxed_3499_ = lean_unbox(v_kind_3491_);
v_res_3500_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_name_3487_, v_bi_boxed_3498_, v_type_3489_, v_k_3490_, v_kind_boxed_3499_, v___y_3492_, v___y_3493_, v___y_3494_, v___y_3495_, v___y_3496_);
lean_dec(v___y_3496_);
lean_dec_ref(v___y_3495_);
lean_dec(v___y_3494_);
lean_dec_ref(v___y_3493_);
lean_dec(v___y_3492_);
return v_res_3500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(lean_object* v_name_3501_, lean_object* v_type_3502_, lean_object* v_val_3503_, lean_object* v_k_3504_, uint8_t v_nondep_3505_, uint8_t v_kind_3506_, lean_object* v___y_3507_, lean_object* v___y_3508_, lean_object* v___y_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_){
_start:
{
lean_object* v___f_3513_; lean_object* v___x_3514_; 
lean_inc(v___y_3507_);
v___f_3513_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3513_, 0, v_k_3504_);
lean_closure_set(v___f_3513_, 1, v___y_3507_);
v___x_3514_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_3501_, v_type_3502_, v_val_3503_, v___f_3513_, v_nondep_3505_, v_kind_3506_, v___y_3508_, v___y_3509_, v___y_3510_, v___y_3511_);
if (lean_obj_tag(v___x_3514_) == 0)
{
return v___x_3514_;
}
else
{
lean_object* v_a_3515_; lean_object* v___x_3517_; uint8_t v_isShared_3518_; uint8_t v_isSharedCheck_3522_; 
v_a_3515_ = lean_ctor_get(v___x_3514_, 0);
v_isSharedCheck_3522_ = !lean_is_exclusive(v___x_3514_);
if (v_isSharedCheck_3522_ == 0)
{
v___x_3517_ = v___x_3514_;
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
else
{
lean_inc(v_a_3515_);
lean_dec(v___x_3514_);
v___x_3517_ = lean_box(0);
v_isShared_3518_ = v_isSharedCheck_3522_;
goto v_resetjp_3516_;
}
v_resetjp_3516_:
{
lean_object* v___x_3520_; 
if (v_isShared_3518_ == 0)
{
v___x_3520_ = v___x_3517_;
goto v_reusejp_3519_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v_a_3515_);
v___x_3520_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3519_;
}
v_reusejp_3519_:
{
return v___x_3520_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg___boxed(lean_object* v_name_3523_, lean_object* v_type_3524_, lean_object* v_val_3525_, lean_object* v_k_3526_, lean_object* v_nondep_3527_, lean_object* v_kind_3528_, lean_object* v___y_3529_, lean_object* v___y_3530_, lean_object* v___y_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_){
_start:
{
uint8_t v_nondep_boxed_3535_; uint8_t v_kind_boxed_3536_; lean_object* v_res_3537_; 
v_nondep_boxed_3535_ = lean_unbox(v_nondep_3527_);
v_kind_boxed_3536_ = lean_unbox(v_kind_3528_);
v_res_3537_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_name_3523_, v_type_3524_, v_val_3525_, v_k_3526_, v_nondep_boxed_3535_, v_kind_boxed_3536_, v___y_3529_, v___y_3530_, v___y_3531_, v___y_3532_, v___y_3533_);
lean_dec(v___y_3533_);
lean_dec_ref(v___y_3532_);
lean_dec(v___y_3531_);
lean_dec_ref(v___y_3530_);
lean_dec(v___y_3529_);
return v_res_3537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_object* v_00_u03b1_3538_, lean_object* v_x_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_, lean_object* v___y_3543_){
_start:
{
lean_object* v___x_3545_; lean_object* v___x_3546_; 
v___x_3545_ = lean_apply_1(v_x_3539_, lean_box(0));
v___x_3546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3546_, 0, v___x_3545_);
return v___x_3546_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0___boxed(lean_object* v_00_u03b1_3547_, lean_object* v_x_3548_, lean_object* v___y_3549_, lean_object* v___y_3550_, lean_object* v___y_3551_, lean_object* v___y_3552_, lean_object* v___y_3553_){
_start:
{
lean_object* v_res_3554_; 
v_res_3554_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(v_00_u03b1_3547_, v_x_3548_, v___y_3549_, v___y_3550_, v___y_3551_, v___y_3552_);
lean_dec(v___y_3552_);
lean_dec_ref(v___y_3551_);
lean_dec(v___y_3550_);
lean_dec_ref(v___y_3549_);
return v_res_3554_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(lean_object* v_ref_3555_){
_start:
{
lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; 
v___x_3557_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Core_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__5_spec__7___redArg___closed__5);
v___x_3558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3558_, 0, v_ref_3555_);
lean_ctor_set(v___x_3558_, 1, v___x_3557_);
v___x_3559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3559_, 0, v___x_3558_);
return v___x_3559_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg___boxed(lean_object* v_ref_3560_, lean_object* v___y_3561_){
_start:
{
lean_object* v_res_3562_; 
v_res_3562_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_3560_);
return v_res_3562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(lean_object* v_x_3563_, lean_object* v___y_3564_, lean_object* v___y_3565_, lean_object* v___y_3566_, lean_object* v___y_3567_, lean_object* v___y_3568_){
_start:
{
lean_object* v___y_3571_; lean_object* v_fileName_3580_; lean_object* v_fileMap_3581_; lean_object* v_options_3582_; lean_object* v_currRecDepth_3583_; lean_object* v_maxRecDepth_3584_; lean_object* v_ref_3585_; lean_object* v_currNamespace_3586_; lean_object* v_openDecls_3587_; lean_object* v_initHeartbeats_3588_; lean_object* v_maxHeartbeats_3589_; lean_object* v_quotContext_3590_; lean_object* v_currMacroScope_3591_; uint8_t v_diag_3592_; lean_object* v_cancelTk_x3f_3593_; uint8_t v_suppressElabErrors_3594_; lean_object* v_inheritedTraceOptions_3595_; lean_object* v___x_3597_; uint8_t v_isShared_3598_; uint8_t v_isSharedCheck_3607_; 
v_fileName_3580_ = lean_ctor_get(v___y_3567_, 0);
v_fileMap_3581_ = lean_ctor_get(v___y_3567_, 1);
v_options_3582_ = lean_ctor_get(v___y_3567_, 2);
v_currRecDepth_3583_ = lean_ctor_get(v___y_3567_, 3);
v_maxRecDepth_3584_ = lean_ctor_get(v___y_3567_, 4);
v_ref_3585_ = lean_ctor_get(v___y_3567_, 5);
v_currNamespace_3586_ = lean_ctor_get(v___y_3567_, 6);
v_openDecls_3587_ = lean_ctor_get(v___y_3567_, 7);
v_initHeartbeats_3588_ = lean_ctor_get(v___y_3567_, 8);
v_maxHeartbeats_3589_ = lean_ctor_get(v___y_3567_, 9);
v_quotContext_3590_ = lean_ctor_get(v___y_3567_, 10);
v_currMacroScope_3591_ = lean_ctor_get(v___y_3567_, 11);
v_diag_3592_ = lean_ctor_get_uint8(v___y_3567_, sizeof(void*)*14);
v_cancelTk_x3f_3593_ = lean_ctor_get(v___y_3567_, 12);
v_suppressElabErrors_3594_ = lean_ctor_get_uint8(v___y_3567_, sizeof(void*)*14 + 1);
v_inheritedTraceOptions_3595_ = lean_ctor_get(v___y_3567_, 13);
v_isSharedCheck_3607_ = !lean_is_exclusive(v___y_3567_);
if (v_isSharedCheck_3607_ == 0)
{
v___x_3597_ = v___y_3567_;
v_isShared_3598_ = v_isSharedCheck_3607_;
goto v_resetjp_3596_;
}
else
{
lean_inc(v_inheritedTraceOptions_3595_);
lean_inc(v_cancelTk_x3f_3593_);
lean_inc(v_currMacroScope_3591_);
lean_inc(v_quotContext_3590_);
lean_inc(v_maxHeartbeats_3589_);
lean_inc(v_initHeartbeats_3588_);
lean_inc(v_openDecls_3587_);
lean_inc(v_currNamespace_3586_);
lean_inc(v_ref_3585_);
lean_inc(v_maxRecDepth_3584_);
lean_inc(v_currRecDepth_3583_);
lean_inc(v_options_3582_);
lean_inc(v_fileMap_3581_);
lean_inc(v_fileName_3580_);
lean_dec(v___y_3567_);
v___x_3597_ = lean_box(0);
v_isShared_3598_ = v_isSharedCheck_3607_;
goto v_resetjp_3596_;
}
v___jp_3570_:
{
if (lean_obj_tag(v___y_3571_) == 0)
{
return v___y_3571_;
}
else
{
lean_object* v_a_3572_; lean_object* v___x_3574_; uint8_t v_isShared_3575_; uint8_t v_isSharedCheck_3579_; 
v_a_3572_ = lean_ctor_get(v___y_3571_, 0);
v_isSharedCheck_3579_ = !lean_is_exclusive(v___y_3571_);
if (v_isSharedCheck_3579_ == 0)
{
v___x_3574_ = v___y_3571_;
v_isShared_3575_ = v_isSharedCheck_3579_;
goto v_resetjp_3573_;
}
else
{
lean_inc(v_a_3572_);
lean_dec(v___y_3571_);
v___x_3574_ = lean_box(0);
v_isShared_3575_ = v_isSharedCheck_3579_;
goto v_resetjp_3573_;
}
v_resetjp_3573_:
{
lean_object* v___x_3577_; 
if (v_isShared_3575_ == 0)
{
v___x_3577_ = v___x_3574_;
goto v_reusejp_3576_;
}
else
{
lean_object* v_reuseFailAlloc_3578_; 
v_reuseFailAlloc_3578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3578_, 0, v_a_3572_);
v___x_3577_ = v_reuseFailAlloc_3578_;
goto v_reusejp_3576_;
}
v_reusejp_3576_:
{
return v___x_3577_;
}
}
}
}
v_resetjp_3596_:
{
uint8_t v___x_3599_; 
v___x_3599_ = lean_nat_dec_eq(v_currRecDepth_3583_, v_maxRecDepth_3584_);
if (v___x_3599_ == 0)
{
lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3603_; 
v___x_3600_ = lean_unsigned_to_nat(1u);
v___x_3601_ = lean_nat_add(v_currRecDepth_3583_, v___x_3600_);
lean_dec(v_currRecDepth_3583_);
if (v_isShared_3598_ == 0)
{
lean_ctor_set(v___x_3597_, 3, v___x_3601_);
v___x_3603_ = v___x_3597_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v_fileName_3580_);
lean_ctor_set(v_reuseFailAlloc_3605_, 1, v_fileMap_3581_);
lean_ctor_set(v_reuseFailAlloc_3605_, 2, v_options_3582_);
lean_ctor_set(v_reuseFailAlloc_3605_, 3, v___x_3601_);
lean_ctor_set(v_reuseFailAlloc_3605_, 4, v_maxRecDepth_3584_);
lean_ctor_set(v_reuseFailAlloc_3605_, 5, v_ref_3585_);
lean_ctor_set(v_reuseFailAlloc_3605_, 6, v_currNamespace_3586_);
lean_ctor_set(v_reuseFailAlloc_3605_, 7, v_openDecls_3587_);
lean_ctor_set(v_reuseFailAlloc_3605_, 8, v_initHeartbeats_3588_);
lean_ctor_set(v_reuseFailAlloc_3605_, 9, v_maxHeartbeats_3589_);
lean_ctor_set(v_reuseFailAlloc_3605_, 10, v_quotContext_3590_);
lean_ctor_set(v_reuseFailAlloc_3605_, 11, v_currMacroScope_3591_);
lean_ctor_set(v_reuseFailAlloc_3605_, 12, v_cancelTk_x3f_3593_);
lean_ctor_set(v_reuseFailAlloc_3605_, 13, v_inheritedTraceOptions_3595_);
lean_ctor_set_uint8(v_reuseFailAlloc_3605_, sizeof(void*)*14, v_diag_3592_);
lean_ctor_set_uint8(v_reuseFailAlloc_3605_, sizeof(void*)*14 + 1, v_suppressElabErrors_3594_);
v___x_3603_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
lean_object* v___x_3604_; 
lean_inc(v___y_3568_);
lean_inc(v___y_3566_);
lean_inc_ref(v___y_3565_);
lean_inc(v___y_3564_);
v___x_3604_ = lean_apply_6(v_x_3563_, v___y_3564_, v___y_3565_, v___y_3566_, v___x_3603_, v___y_3568_, lean_box(0));
v___y_3571_ = v___x_3604_;
goto v___jp_3570_;
}
}
else
{
lean_object* v___x_3606_; 
lean_del_object(v___x_3597_);
lean_dec_ref(v_inheritedTraceOptions_3595_);
lean_dec(v_cancelTk_x3f_3593_);
lean_dec(v_currMacroScope_3591_);
lean_dec(v_quotContext_3590_);
lean_dec(v_maxHeartbeats_3589_);
lean_dec(v_initHeartbeats_3588_);
lean_dec(v_openDecls_3587_);
lean_dec(v_currNamespace_3586_);
lean_dec(v_maxRecDepth_3584_);
lean_dec(v_currRecDepth_3583_);
lean_dec_ref(v_options_3582_);
lean_dec_ref(v_fileMap_3581_);
lean_dec_ref(v_fileName_3580_);
lean_dec_ref(v_x_3563_);
v___x_3606_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_3585_);
v___y_3571_ = v___x_3606_;
goto v___jp_3570_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg___boxed(lean_object* v_x_3608_, lean_object* v___y_3609_, lean_object* v___y_3610_, lean_object* v___y_3611_, lean_object* v___y_3612_, lean_object* v___y_3613_, lean_object* v___y_3614_){
_start:
{
lean_object* v_res_3615_; 
v_res_3615_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v_x_3608_, v___y_3609_, v___y_3610_, v___y_3611_, v___y_3612_, v___y_3613_);
lean_dec(v___y_3613_);
lean_dec(v___y_3611_);
lean_dec_ref(v___y_3610_);
lean_dec(v___y_3609_);
return v_res_3615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(lean_object* v_fvars_3616_, lean_object* v_pre_3617_, lean_object* v_post_3618_, uint8_t v_usedLetOnly_3619_, uint8_t v_skipConstInApp_3620_, uint8_t v_skipInstances_3621_, lean_object* v_body_3622_, lean_object* v_x_3623_, lean_object* v___y_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_){
_start:
{
lean_object* v___x_3630_; lean_object* v___x_3631_; 
v___x_3630_ = lean_array_push(v_fvars_3616_, v_x_3623_);
v___x_3631_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_3617_, v_post_3618_, v_usedLetOnly_3619_, v_skipConstInApp_3620_, v_skipInstances_3621_, v___x_3630_, v_body_3622_, v___y_3624_, v___y_3625_, v___y_3626_, v___y_3627_, v___y_3628_);
return v___x_3631_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed(lean_object* v_fvars_3632_, lean_object* v_pre_3633_, lean_object* v_post_3634_, lean_object* v_usedLetOnly_3635_, lean_object* v_skipConstInApp_3636_, lean_object* v_skipInstances_3637_, lean_object* v_body_3638_, lean_object* v_x_3639_, lean_object* v___y_3640_, lean_object* v___y_3641_, lean_object* v___y_3642_, lean_object* v___y_3643_, lean_object* v___y_3644_, lean_object* v___y_3645_){
_start:
{
uint8_t v_usedLetOnly_boxed_3646_; uint8_t v_skipConstInApp_boxed_3647_; uint8_t v_skipInstances_boxed_3648_; lean_object* v_res_3649_; 
v_usedLetOnly_boxed_3646_ = lean_unbox(v_usedLetOnly_3635_);
v_skipConstInApp_boxed_3647_ = lean_unbox(v_skipConstInApp_3636_);
v_skipInstances_boxed_3648_ = lean_unbox(v_skipInstances_3637_);
v_res_3649_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0(v_fvars_3632_, v_pre_3633_, v_post_3634_, v_usedLetOnly_boxed_3646_, v_skipConstInApp_boxed_3647_, v_skipInstances_boxed_3648_, v_body_3638_, v_x_3639_, v___y_3640_, v___y_3641_, v___y_3642_, v___y_3643_, v___y_3644_);
lean_dec(v___y_3644_);
lean_dec_ref(v___y_3643_);
lean_dec(v___y_3642_);
lean_dec_ref(v___y_3641_);
lean_dec(v___y_3640_);
return v_res_3649_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(lean_object* v_pre_3650_, lean_object* v_post_3651_, uint8_t v_usedLetOnly_3652_, uint8_t v_skipConstInApp_3653_, uint8_t v_skipInstances_3654_, lean_object* v_e_3655_, lean_object* v_a_3656_, lean_object* v___y_3657_, lean_object* v___y_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_){
_start:
{
lean_object* v___x_3662_; 
lean_inc_ref(v_post_3651_);
lean_inc(v___y_3660_);
lean_inc_ref(v___y_3659_);
lean_inc(v___y_3658_);
lean_inc_ref(v___y_3657_);
lean_inc_ref(v_e_3655_);
v___x_3662_ = lean_apply_6(v_post_3651_, v_e_3655_, v___y_3657_, v___y_3658_, v___y_3659_, v___y_3660_, lean_box(0));
if (lean_obj_tag(v___x_3662_) == 0)
{
lean_object* v_a_3663_; lean_object* v___x_3665_; uint8_t v_isShared_3666_; uint8_t v_isSharedCheck_3681_; 
v_a_3663_ = lean_ctor_get(v___x_3662_, 0);
v_isSharedCheck_3681_ = !lean_is_exclusive(v___x_3662_);
if (v_isSharedCheck_3681_ == 0)
{
v___x_3665_ = v___x_3662_;
v_isShared_3666_ = v_isSharedCheck_3681_;
goto v_resetjp_3664_;
}
else
{
lean_inc(v_a_3663_);
lean_dec(v___x_3662_);
v___x_3665_ = lean_box(0);
v_isShared_3666_ = v_isSharedCheck_3681_;
goto v_resetjp_3664_;
}
v_resetjp_3664_:
{
switch(lean_obj_tag(v_a_3663_))
{
case 0:
{
lean_object* v_e_3667_; lean_object* v___x_3669_; 
lean_dec_ref(v_e_3655_);
lean_dec_ref(v_post_3651_);
lean_dec_ref(v_pre_3650_);
v_e_3667_ = lean_ctor_get(v_a_3663_, 0);
lean_inc_ref(v_e_3667_);
lean_dec_ref(v_a_3663_);
if (v_isShared_3666_ == 0)
{
lean_ctor_set(v___x_3665_, 0, v_e_3667_);
v___x_3669_ = v___x_3665_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v_e_3667_);
v___x_3669_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
return v___x_3669_;
}
}
case 1:
{
lean_object* v_e_3671_; lean_object* v___x_3672_; 
lean_del_object(v___x_3665_);
lean_dec_ref(v_e_3655_);
v_e_3671_ = lean_ctor_get(v_a_3663_, 0);
lean_inc_ref(v_e_3671_);
lean_dec_ref(v_a_3663_);
v___x_3672_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3650_, v_post_3651_, v_usedLetOnly_3652_, v_skipConstInApp_3653_, v_skipInstances_3654_, v_e_3671_, v_a_3656_, v___y_3657_, v___y_3658_, v___y_3659_, v___y_3660_);
return v___x_3672_;
}
default: 
{
lean_object* v_e_x3f_3673_; 
lean_dec_ref(v_post_3651_);
lean_dec_ref(v_pre_3650_);
v_e_x3f_3673_ = lean_ctor_get(v_a_3663_, 0);
lean_inc(v_e_x3f_3673_);
lean_dec_ref(v_a_3663_);
if (lean_obj_tag(v_e_x3f_3673_) == 0)
{
lean_object* v___x_3675_; 
if (v_isShared_3666_ == 0)
{
lean_ctor_set(v___x_3665_, 0, v_e_3655_);
v___x_3675_ = v___x_3665_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3676_; 
v_reuseFailAlloc_3676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3676_, 0, v_e_3655_);
v___x_3675_ = v_reuseFailAlloc_3676_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
return v___x_3675_;
}
}
else
{
lean_object* v_val_3677_; lean_object* v___x_3679_; 
lean_dec_ref(v_e_3655_);
v_val_3677_ = lean_ctor_get(v_e_x3f_3673_, 0);
lean_inc(v_val_3677_);
lean_dec_ref(v_e_x3f_3673_);
if (v_isShared_3666_ == 0)
{
lean_ctor_set(v___x_3665_, 0, v_val_3677_);
v___x_3679_ = v___x_3665_;
goto v_reusejp_3678_;
}
else
{
lean_object* v_reuseFailAlloc_3680_; 
v_reuseFailAlloc_3680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3680_, 0, v_val_3677_);
v___x_3679_ = v_reuseFailAlloc_3680_;
goto v_reusejp_3678_;
}
v_reusejp_3678_:
{
return v___x_3679_;
}
}
}
}
}
}
else
{
lean_object* v_a_3682_; lean_object* v___x_3684_; uint8_t v_isShared_3685_; uint8_t v_isSharedCheck_3689_; 
lean_dec_ref(v_e_3655_);
lean_dec_ref(v_post_3651_);
lean_dec_ref(v_pre_3650_);
v_a_3682_ = lean_ctor_get(v___x_3662_, 0);
v_isSharedCheck_3689_ = !lean_is_exclusive(v___x_3662_);
if (v_isSharedCheck_3689_ == 0)
{
v___x_3684_ = v___x_3662_;
v_isShared_3685_ = v_isSharedCheck_3689_;
goto v_resetjp_3683_;
}
else
{
lean_inc(v_a_3682_);
lean_dec(v___x_3662_);
v___x_3684_ = lean_box(0);
v_isShared_3685_ = v_isSharedCheck_3689_;
goto v_resetjp_3683_;
}
v_resetjp_3683_:
{
lean_object* v___x_3687_; 
if (v_isShared_3685_ == 0)
{
v___x_3687_ = v___x_3684_;
goto v_reusejp_3686_;
}
else
{
lean_object* v_reuseFailAlloc_3688_; 
v_reuseFailAlloc_3688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3688_, 0, v_a_3682_);
v___x_3687_ = v_reuseFailAlloc_3688_;
goto v_reusejp_3686_;
}
v_reusejp_3686_:
{
return v___x_3687_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(lean_object* v_pre_3690_, lean_object* v_post_3691_, uint8_t v_usedLetOnly_3692_, uint8_t v_skipConstInApp_3693_, uint8_t v_skipInstances_3694_, lean_object* v_fvars_3695_, lean_object* v_e_3696_, lean_object* v_a_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_, lean_object* v___y_3700_, lean_object* v___y_3701_){
_start:
{
if (lean_obj_tag(v_e_3696_) == 6)
{
lean_object* v_binderName_3703_; lean_object* v_binderType_3704_; lean_object* v_body_3705_; uint8_t v_binderInfo_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; 
v_binderName_3703_ = lean_ctor_get(v_e_3696_, 0);
lean_inc(v_binderName_3703_);
v_binderType_3704_ = lean_ctor_get(v_e_3696_, 1);
lean_inc_ref(v_binderType_3704_);
v_body_3705_ = lean_ctor_get(v_e_3696_, 2);
lean_inc_ref(v_body_3705_);
v_binderInfo_3706_ = lean_ctor_get_uint8(v_e_3696_, sizeof(void*)*3 + 8);
lean_dec_ref(v_e_3696_);
v___x_3707_ = lean_expr_instantiate_rev(v_binderType_3704_, v_fvars_3695_);
lean_dec_ref(v_binderType_3704_);
lean_inc_ref(v_post_3691_);
lean_inc_ref(v_pre_3690_);
v___x_3708_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3690_, v_post_3691_, v_usedLetOnly_3692_, v_skipConstInApp_3693_, v_skipInstances_3694_, v___x_3707_, v_a_3697_, v___y_3698_, v___y_3699_, v___y_3700_, v___y_3701_);
if (lean_obj_tag(v___x_3708_) == 0)
{
lean_object* v_a_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___f_3713_; uint8_t v___x_3714_; lean_object* v___x_3715_; 
v_a_3709_ = lean_ctor_get(v___x_3708_, 0);
lean_inc(v_a_3709_);
lean_dec_ref(v___x_3708_);
v___x_3710_ = lean_box(v_usedLetOnly_3692_);
v___x_3711_ = lean_box(v_skipConstInApp_3693_);
v___x_3712_ = lean_box(v_skipInstances_3694_);
v___f_3713_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3713_, 0, v_fvars_3695_);
lean_closure_set(v___f_3713_, 1, v_pre_3690_);
lean_closure_set(v___f_3713_, 2, v_post_3691_);
lean_closure_set(v___f_3713_, 3, v___x_3710_);
lean_closure_set(v___f_3713_, 4, v___x_3711_);
lean_closure_set(v___f_3713_, 5, v___x_3712_);
lean_closure_set(v___f_3713_, 6, v_body_3705_);
v___x_3714_ = 0;
v___x_3715_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_binderName_3703_, v_binderInfo_3706_, v_a_3709_, v___f_3713_, v___x_3714_, v_a_3697_, v___y_3698_, v___y_3699_, v___y_3700_, v___y_3701_);
return v___x_3715_;
}
else
{
lean_dec_ref(v_body_3705_);
lean_dec(v_binderName_3703_);
lean_dec_ref(v_fvars_3695_);
lean_dec_ref(v_post_3691_);
lean_dec_ref(v_pre_3690_);
return v___x_3708_;
}
}
else
{
lean_object* v___x_3716_; lean_object* v___x_3717_; 
v___x_3716_ = lean_expr_instantiate_rev(v_e_3696_, v_fvars_3695_);
lean_dec_ref(v_e_3696_);
lean_inc_ref(v_post_3691_);
lean_inc_ref(v_pre_3690_);
v___x_3717_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3690_, v_post_3691_, v_usedLetOnly_3692_, v_skipConstInApp_3693_, v_skipInstances_3694_, v___x_3716_, v_a_3697_, v___y_3698_, v___y_3699_, v___y_3700_, v___y_3701_);
if (lean_obj_tag(v___x_3717_) == 0)
{
lean_object* v_a_3718_; uint8_t v___x_3719_; uint8_t v___x_3720_; uint8_t v___x_3721_; lean_object* v___x_3722_; 
v_a_3718_ = lean_ctor_get(v___x_3717_, 0);
lean_inc(v_a_3718_);
lean_dec_ref(v___x_3717_);
v___x_3719_ = 0;
v___x_3720_ = 1;
v___x_3721_ = 1;
v___x_3722_ = l_Lean_Meta_mkLambdaFVars(v_fvars_3695_, v_a_3718_, v___x_3719_, v_usedLetOnly_3692_, v___x_3719_, v___x_3720_, v___x_3721_, v___y_3698_, v___y_3699_, v___y_3700_, v___y_3701_);
lean_dec_ref(v_fvars_3695_);
if (lean_obj_tag(v___x_3722_) == 0)
{
lean_object* v_a_3723_; lean_object* v___x_3724_; 
v_a_3723_ = lean_ctor_get(v___x_3722_, 0);
lean_inc(v_a_3723_);
lean_dec_ref(v___x_3722_);
v___x_3724_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3690_, v_post_3691_, v_usedLetOnly_3692_, v_skipConstInApp_3693_, v_skipInstances_3694_, v_a_3723_, v_a_3697_, v___y_3698_, v___y_3699_, v___y_3700_, v___y_3701_);
return v___x_3724_;
}
else
{
lean_dec_ref(v_post_3691_);
lean_dec_ref(v_pre_3690_);
return v___x_3722_;
}
}
else
{
lean_dec_ref(v_fvars_3695_);
lean_dec_ref(v_post_3691_);
lean_dec_ref(v_pre_3690_);
return v___x_3717_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(lean_object* v_fvars_3725_, lean_object* v_pre_3726_, lean_object* v_post_3727_, uint8_t v_usedLetOnly_3728_, uint8_t v_skipConstInApp_3729_, uint8_t v_skipInstances_3730_, lean_object* v_body_3731_, lean_object* v_x_3732_, lean_object* v___y_3733_, lean_object* v___y_3734_, lean_object* v___y_3735_, lean_object* v___y_3736_, lean_object* v___y_3737_){
_start:
{
lean_object* v___x_3739_; lean_object* v___x_3740_; 
v___x_3739_ = lean_array_push(v_fvars_3725_, v_x_3732_);
v___x_3740_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_3726_, v_post_3727_, v_usedLetOnly_3728_, v_skipConstInApp_3729_, v_skipInstances_3730_, v___x_3739_, v_body_3731_, v___y_3733_, v___y_3734_, v___y_3735_, v___y_3736_, v___y_3737_);
return v___x_3740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed(lean_object* v_fvars_3741_, lean_object* v_pre_3742_, lean_object* v_post_3743_, lean_object* v_usedLetOnly_3744_, lean_object* v_skipConstInApp_3745_, lean_object* v_skipInstances_3746_, lean_object* v_body_3747_, lean_object* v_x_3748_, lean_object* v___y_3749_, lean_object* v___y_3750_, lean_object* v___y_3751_, lean_object* v___y_3752_, lean_object* v___y_3753_, lean_object* v___y_3754_){
_start:
{
uint8_t v_usedLetOnly_boxed_3755_; uint8_t v_skipConstInApp_boxed_3756_; uint8_t v_skipInstances_boxed_3757_; lean_object* v_res_3758_; 
v_usedLetOnly_boxed_3755_ = lean_unbox(v_usedLetOnly_3744_);
v_skipConstInApp_boxed_3756_ = lean_unbox(v_skipConstInApp_3745_);
v_skipInstances_boxed_3757_ = lean_unbox(v_skipInstances_3746_);
v_res_3758_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0(v_fvars_3741_, v_pre_3742_, v_post_3743_, v_usedLetOnly_boxed_3755_, v_skipConstInApp_boxed_3756_, v_skipInstances_boxed_3757_, v_body_3747_, v_x_3748_, v___y_3749_, v___y_3750_, v___y_3751_, v___y_3752_, v___y_3753_);
lean_dec(v___y_3753_);
lean_dec_ref(v___y_3752_);
lean_dec(v___y_3751_);
lean_dec_ref(v___y_3750_);
lean_dec(v___y_3749_);
return v_res_3758_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(lean_object* v_pre_3759_, lean_object* v_post_3760_, uint8_t v_usedLetOnly_3761_, uint8_t v_skipConstInApp_3762_, uint8_t v_skipInstances_3763_, lean_object* v_fvars_3764_, lean_object* v_e_3765_, lean_object* v_a_3766_, lean_object* v___y_3767_, lean_object* v___y_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_){
_start:
{
if (lean_obj_tag(v_e_3765_) == 8)
{
lean_object* v_declName_3772_; lean_object* v_type_3773_; lean_object* v_value_3774_; lean_object* v_body_3775_; uint8_t v_nondep_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; 
v_declName_3772_ = lean_ctor_get(v_e_3765_, 0);
lean_inc(v_declName_3772_);
v_type_3773_ = lean_ctor_get(v_e_3765_, 1);
lean_inc_ref(v_type_3773_);
v_value_3774_ = lean_ctor_get(v_e_3765_, 2);
lean_inc_ref(v_value_3774_);
v_body_3775_ = lean_ctor_get(v_e_3765_, 3);
lean_inc_ref(v_body_3775_);
v_nondep_3776_ = lean_ctor_get_uint8(v_e_3765_, sizeof(void*)*4 + 8);
lean_dec_ref(v_e_3765_);
v___x_3777_ = lean_expr_instantiate_rev(v_type_3773_, v_fvars_3764_);
lean_dec_ref(v_type_3773_);
lean_inc_ref(v_post_3760_);
lean_inc_ref(v_pre_3759_);
v___x_3778_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3759_, v_post_3760_, v_usedLetOnly_3761_, v_skipConstInApp_3762_, v_skipInstances_3763_, v___x_3777_, v_a_3766_, v___y_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
if (lean_obj_tag(v___x_3778_) == 0)
{
lean_object* v_a_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; 
v_a_3779_ = lean_ctor_get(v___x_3778_, 0);
lean_inc(v_a_3779_);
lean_dec_ref(v___x_3778_);
v___x_3780_ = lean_expr_instantiate_rev(v_value_3774_, v_fvars_3764_);
lean_dec_ref(v_value_3774_);
lean_inc_ref(v_post_3760_);
lean_inc_ref(v_pre_3759_);
v___x_3781_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3759_, v_post_3760_, v_usedLetOnly_3761_, v_skipConstInApp_3762_, v_skipInstances_3763_, v___x_3780_, v_a_3766_, v___y_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
if (lean_obj_tag(v___x_3781_) == 0)
{
lean_object* v_a_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___f_3786_; uint8_t v___x_3787_; lean_object* v___x_3788_; 
v_a_3782_ = lean_ctor_get(v___x_3781_, 0);
lean_inc(v_a_3782_);
lean_dec_ref(v___x_3781_);
v___x_3783_ = lean_box(v_usedLetOnly_3761_);
v___x_3784_ = lean_box(v_skipConstInApp_3762_);
v___x_3785_ = lean_box(v_skipInstances_3763_);
v___f_3786_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___lam__0___boxed), 14, 7);
lean_closure_set(v___f_3786_, 0, v_fvars_3764_);
lean_closure_set(v___f_3786_, 1, v_pre_3759_);
lean_closure_set(v___f_3786_, 2, v_post_3760_);
lean_closure_set(v___f_3786_, 3, v___x_3783_);
lean_closure_set(v___f_3786_, 4, v___x_3784_);
lean_closure_set(v___f_3786_, 5, v___x_3785_);
lean_closure_set(v___f_3786_, 6, v_body_3775_);
v___x_3787_ = 0;
v___x_3788_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_declName_3772_, v_a_3779_, v_a_3782_, v___f_3786_, v_nondep_3776_, v___x_3787_, v_a_3766_, v___y_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
return v___x_3788_;
}
else
{
lean_dec(v_a_3779_);
lean_dec_ref(v_body_3775_);
lean_dec(v_declName_3772_);
lean_dec_ref(v_fvars_3764_);
lean_dec_ref(v_post_3760_);
lean_dec_ref(v_pre_3759_);
return v___x_3781_;
}
}
else
{
lean_dec_ref(v_body_3775_);
lean_dec_ref(v_value_3774_);
lean_dec(v_declName_3772_);
lean_dec_ref(v_fvars_3764_);
lean_dec_ref(v_post_3760_);
lean_dec_ref(v_pre_3759_);
return v___x_3778_;
}
}
else
{
lean_object* v___x_3789_; lean_object* v___x_3790_; 
v___x_3789_ = lean_expr_instantiate_rev(v_e_3765_, v_fvars_3764_);
lean_dec_ref(v_e_3765_);
lean_inc_ref(v_post_3760_);
lean_inc_ref(v_pre_3759_);
v___x_3790_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3759_, v_post_3760_, v_usedLetOnly_3761_, v_skipConstInApp_3762_, v_skipInstances_3763_, v___x_3789_, v_a_3766_, v___y_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
if (lean_obj_tag(v___x_3790_) == 0)
{
lean_object* v_a_3791_; uint8_t v___x_3792_; uint8_t v___x_3793_; lean_object* v___x_3794_; 
v_a_3791_ = lean_ctor_get(v___x_3790_, 0);
lean_inc(v_a_3791_);
lean_dec_ref(v___x_3790_);
v___x_3792_ = 0;
v___x_3793_ = 1;
v___x_3794_ = l_Lean_Meta_mkLetFVars(v_fvars_3764_, v_a_3791_, v_usedLetOnly_3761_, v___x_3792_, v___x_3793_, v___y_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
lean_dec_ref(v_fvars_3764_);
if (lean_obj_tag(v___x_3794_) == 0)
{
lean_object* v_a_3795_; lean_object* v___x_3796_; 
v_a_3795_ = lean_ctor_get(v___x_3794_, 0);
lean_inc(v_a_3795_);
lean_dec_ref(v___x_3794_);
v___x_3796_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3759_, v_post_3760_, v_usedLetOnly_3761_, v_skipConstInApp_3762_, v_skipInstances_3763_, v_a_3795_, v_a_3766_, v___y_3767_, v___y_3768_, v___y_3769_, v___y_3770_);
return v___x_3796_;
}
else
{
lean_dec_ref(v_post_3760_);
lean_dec_ref(v_pre_3759_);
return v___x_3794_;
}
}
else
{
lean_dec_ref(v_fvars_3764_);
lean_dec_ref(v_post_3760_);
lean_dec_ref(v_pre_3759_);
return v___x_3790_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(lean_object* v_pre_3797_, lean_object* v_post_3798_, uint8_t v_usedLetOnly_3799_, uint8_t v_skipConstInApp_3800_, uint8_t v_skipInstances_3801_, size_t v_sz_3802_, size_t v_i_3803_, lean_object* v_bs_3804_, lean_object* v___y_3805_, lean_object* v___y_3806_, lean_object* v___y_3807_, lean_object* v___y_3808_, lean_object* v___y_3809_){
_start:
{
uint8_t v___x_3811_; 
v___x_3811_ = lean_usize_dec_lt(v_i_3803_, v_sz_3802_);
if (v___x_3811_ == 0)
{
lean_object* v___x_3812_; 
lean_dec_ref(v_post_3798_);
lean_dec_ref(v_pre_3797_);
v___x_3812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3812_, 0, v_bs_3804_);
return v___x_3812_;
}
else
{
lean_object* v_v_3813_; lean_object* v___x_3814_; 
v_v_3813_ = lean_array_uget_borrowed(v_bs_3804_, v_i_3803_);
lean_inc(v_v_3813_);
lean_inc_ref(v_post_3798_);
lean_inc_ref(v_pre_3797_);
v___x_3814_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3797_, v_post_3798_, v_usedLetOnly_3799_, v_skipConstInApp_3800_, v_skipInstances_3801_, v_v_3813_, v___y_3805_, v___y_3806_, v___y_3807_, v___y_3808_, v___y_3809_);
if (lean_obj_tag(v___x_3814_) == 0)
{
lean_object* v_a_3815_; lean_object* v___x_3816_; lean_object* v_bs_x27_3817_; size_t v___x_3818_; size_t v___x_3819_; lean_object* v___x_3820_; 
v_a_3815_ = lean_ctor_get(v___x_3814_, 0);
lean_inc(v_a_3815_);
lean_dec_ref(v___x_3814_);
v___x_3816_ = lean_unsigned_to_nat(0u);
v_bs_x27_3817_ = lean_array_uset(v_bs_3804_, v_i_3803_, v___x_3816_);
v___x_3818_ = ((size_t)1ULL);
v___x_3819_ = lean_usize_add(v_i_3803_, v___x_3818_);
v___x_3820_ = lean_array_uset(v_bs_x27_3817_, v_i_3803_, v_a_3815_);
v_i_3803_ = v___x_3819_;
v_bs_3804_ = v___x_3820_;
goto _start;
}
else
{
lean_object* v_a_3822_; lean_object* v___x_3824_; uint8_t v_isShared_3825_; uint8_t v_isSharedCheck_3829_; 
lean_dec_ref(v_bs_3804_);
lean_dec_ref(v_post_3798_);
lean_dec_ref(v_pre_3797_);
v_a_3822_ = lean_ctor_get(v___x_3814_, 0);
v_isSharedCheck_3829_ = !lean_is_exclusive(v___x_3814_);
if (v_isSharedCheck_3829_ == 0)
{
v___x_3824_ = v___x_3814_;
v_isShared_3825_ = v_isSharedCheck_3829_;
goto v_resetjp_3823_;
}
else
{
lean_inc(v_a_3822_);
lean_dec(v___x_3814_);
v___x_3824_ = lean_box(0);
v_isShared_3825_ = v_isSharedCheck_3829_;
goto v_resetjp_3823_;
}
v_resetjp_3823_:
{
lean_object* v___x_3827_; 
if (v_isShared_3825_ == 0)
{
v___x_3827_ = v___x_3824_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v_a_3822_);
v___x_3827_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
return v___x_3827_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(lean_object* v_pre_3830_, lean_object* v_post_3831_, uint8_t v_usedLetOnly_3832_, uint8_t v_skipConstInApp_3833_, uint8_t v_skipInstances_3834_, lean_object* v___x_3835_, lean_object* v___y_3836_, lean_object* v_b_3837_, lean_object* v_a_3838_, lean_object* v___y_3839_, lean_object* v___y_3840_, lean_object* v___y_3841_, lean_object* v___y_3842_){
_start:
{
lean_object* v___x_3844_; 
v___x_3844_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3830_, v_post_3831_, v_usedLetOnly_3832_, v_skipConstInApp_3833_, v_skipInstances_3834_, v___x_3835_, v___y_3836_, v___y_3839_, v___y_3840_, v___y_3841_, v___y_3842_);
if (lean_obj_tag(v___x_3844_) == 0)
{
lean_object* v_a_3845_; lean_object* v___x_3847_; uint8_t v_isShared_3848_; uint8_t v_isSharedCheck_3854_; 
v_a_3845_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3854_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3854_ == 0)
{
v___x_3847_ = v___x_3844_;
v_isShared_3848_ = v_isSharedCheck_3854_;
goto v_resetjp_3846_;
}
else
{
lean_inc(v_a_3845_);
lean_dec(v___x_3844_);
v___x_3847_ = lean_box(0);
v_isShared_3848_ = v_isSharedCheck_3854_;
goto v_resetjp_3846_;
}
v_resetjp_3846_:
{
lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3852_; 
v___x_3849_ = lean_array_fset(v_b_3837_, v_a_3838_, v_a_3845_);
v___x_3850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3850_, 0, v___x_3849_);
if (v_isShared_3848_ == 0)
{
lean_ctor_set(v___x_3847_, 0, v___x_3850_);
v___x_3852_ = v___x_3847_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3853_; 
v_reuseFailAlloc_3853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3853_, 0, v___x_3850_);
v___x_3852_ = v_reuseFailAlloc_3853_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
return v___x_3852_;
}
}
}
else
{
lean_object* v_a_3855_; lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3862_; 
lean_dec_ref(v_b_3837_);
v_a_3855_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3862_ == 0)
{
v___x_3857_ = v___x_3844_;
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
else
{
lean_inc(v_a_3855_);
lean_dec(v___x_3844_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3860_; 
if (v_isShared_3858_ == 0)
{
v___x_3860_ = v___x_3857_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v_a_3855_);
v___x_3860_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
return v___x_3860_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed(lean_object* v_pre_3863_, lean_object* v_post_3864_, lean_object* v_usedLetOnly_3865_, lean_object* v_skipConstInApp_3866_, lean_object* v_skipInstances_3867_, lean_object* v___x_3868_, lean_object* v___y_3869_, lean_object* v_b_3870_, lean_object* v_a_3871_, lean_object* v___y_3872_, lean_object* v___y_3873_, lean_object* v___y_3874_, lean_object* v___y_3875_, lean_object* v___y_3876_){
_start:
{
uint8_t v_usedLetOnly_boxed_3877_; uint8_t v_skipConstInApp_boxed_3878_; uint8_t v_skipInstances_boxed_3879_; lean_object* v_res_3880_; 
v_usedLetOnly_boxed_3877_ = lean_unbox(v_usedLetOnly_3865_);
v_skipConstInApp_boxed_3878_ = lean_unbox(v_skipConstInApp_3866_);
v_skipInstances_boxed_3879_ = lean_unbox(v_skipInstances_3867_);
v_res_3880_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0(v_pre_3863_, v_post_3864_, v_usedLetOnly_boxed_3877_, v_skipConstInApp_boxed_3878_, v_skipInstances_boxed_3879_, v___x_3868_, v___y_3869_, v_b_3870_, v_a_3871_, v___y_3872_, v___y_3873_, v___y_3874_, v___y_3875_);
lean_dec(v___y_3875_);
lean_dec_ref(v___y_3874_);
lean_dec(v___y_3873_);
lean_dec_ref(v___y_3872_);
lean_dec(v_a_3871_);
lean_dec(v___y_3869_);
return v_res_3880_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(lean_object* v_upperBound_3881_, lean_object* v___x_3882_, lean_object* v_pre_3883_, lean_object* v_post_3884_, uint8_t v_usedLetOnly_3885_, uint8_t v_skipConstInApp_3886_, uint8_t v_skipInstances_3887_, lean_object* v_a_3888_, lean_object* v_b_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_){
_start:
{
lean_object* v___y_3897_; uint8_t v___x_3920_; 
v___x_3920_ = lean_nat_dec_lt(v_a_3888_, v_upperBound_3881_);
if (v___x_3920_ == 0)
{
lean_object* v___x_3921_; 
lean_dec(v_a_3888_);
lean_dec_ref(v_post_3884_);
lean_dec_ref(v_pre_3883_);
v___x_3921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3921_, 0, v_b_3889_);
return v___x_3921_;
}
else
{
lean_object* v___x_3922_; lean_object* v___x_3923_; uint8_t v___x_3924_; 
v___x_3922_ = lean_array_fget_borrowed(v_b_3889_, v_a_3888_);
v___x_3923_ = lean_array_get_size(v___x_3882_);
v___x_3924_ = lean_nat_dec_lt(v_a_3888_, v___x_3923_);
if (v___x_3924_ == 0)
{
lean_object* v___x_3925_; lean_object* v___x_3926_; lean_object* v___x_3927_; lean_object* v___f_3928_; 
lean_inc(v___x_3922_);
v___x_3925_ = lean_box(v_usedLetOnly_3885_);
v___x_3926_ = lean_box(v_skipConstInApp_3886_);
v___x_3927_ = lean_box(v_skipInstances_3887_);
lean_inc(v_a_3888_);
lean_inc(v___y_3890_);
lean_inc_ref(v_post_3884_);
lean_inc_ref(v_pre_3883_);
v___f_3928_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_3928_, 0, v_pre_3883_);
lean_closure_set(v___f_3928_, 1, v_post_3884_);
lean_closure_set(v___f_3928_, 2, v___x_3925_);
lean_closure_set(v___f_3928_, 3, v___x_3926_);
lean_closure_set(v___f_3928_, 4, v___x_3927_);
lean_closure_set(v___f_3928_, 5, v___x_3922_);
lean_closure_set(v___f_3928_, 6, v___y_3890_);
lean_closure_set(v___f_3928_, 7, v_b_3889_);
lean_closure_set(v___f_3928_, 8, v_a_3888_);
v___y_3897_ = v___f_3928_;
goto v___jp_3896_;
}
else
{
lean_object* v___x_3929_; uint8_t v_isInstance_3930_; 
v___x_3929_ = lean_array_fget_borrowed(v___x_3882_, v_a_3888_);
v_isInstance_3930_ = lean_ctor_get_uint8(v___x_3929_, sizeof(void*)*1 + 4);
if (v_isInstance_3930_ == 0)
{
lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___f_3934_; 
lean_inc(v___x_3922_);
v___x_3931_ = lean_box(v_usedLetOnly_3885_);
v___x_3932_ = lean_box(v_skipConstInApp_3886_);
v___x_3933_ = lean_box(v_skipInstances_3887_);
lean_inc(v_a_3888_);
lean_inc(v___y_3890_);
lean_inc_ref(v_post_3884_);
lean_inc_ref(v_pre_3883_);
v___f_3934_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__0___boxed), 14, 9);
lean_closure_set(v___f_3934_, 0, v_pre_3883_);
lean_closure_set(v___f_3934_, 1, v_post_3884_);
lean_closure_set(v___f_3934_, 2, v___x_3931_);
lean_closure_set(v___f_3934_, 3, v___x_3932_);
lean_closure_set(v___f_3934_, 4, v___x_3933_);
lean_closure_set(v___f_3934_, 5, v___x_3922_);
lean_closure_set(v___f_3934_, 6, v___y_3890_);
lean_closure_set(v___f_3934_, 7, v_b_3889_);
lean_closure_set(v___f_3934_, 8, v_a_3888_);
v___y_3897_ = v___f_3934_;
goto v___jp_3896_;
}
else
{
lean_object* v___x_3935_; lean_object* v___f_3936_; 
v___x_3935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3935_, 0, v_b_3889_);
v___f_3936_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___lam__2___boxed), 6, 1);
lean_closure_set(v___f_3936_, 0, v___x_3935_);
v___y_3897_ = v___f_3936_;
goto v___jp_3896_;
}
}
}
v___jp_3896_:
{
lean_object* v___x_3898_; 
lean_inc(v___y_3894_);
lean_inc_ref(v___y_3893_);
lean_inc(v___y_3892_);
lean_inc_ref(v___y_3891_);
v___x_3898_ = lean_apply_5(v___y_3897_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_, lean_box(0));
if (lean_obj_tag(v___x_3898_) == 0)
{
lean_object* v_a_3899_; lean_object* v___x_3901_; uint8_t v_isShared_3902_; uint8_t v_isSharedCheck_3911_; 
v_a_3899_ = lean_ctor_get(v___x_3898_, 0);
v_isSharedCheck_3911_ = !lean_is_exclusive(v___x_3898_);
if (v_isSharedCheck_3911_ == 0)
{
v___x_3901_ = v___x_3898_;
v_isShared_3902_ = v_isSharedCheck_3911_;
goto v_resetjp_3900_;
}
else
{
lean_inc(v_a_3899_);
lean_dec(v___x_3898_);
v___x_3901_ = lean_box(0);
v_isShared_3902_ = v_isSharedCheck_3911_;
goto v_resetjp_3900_;
}
v_resetjp_3900_:
{
if (lean_obj_tag(v_a_3899_) == 0)
{
lean_object* v_a_3903_; lean_object* v___x_3905_; 
lean_dec(v_a_3888_);
lean_dec_ref(v_post_3884_);
lean_dec_ref(v_pre_3883_);
v_a_3903_ = lean_ctor_get(v_a_3899_, 0);
lean_inc(v_a_3903_);
lean_dec_ref(v_a_3899_);
if (v_isShared_3902_ == 0)
{
lean_ctor_set(v___x_3901_, 0, v_a_3903_);
v___x_3905_ = v___x_3901_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3906_; 
v_reuseFailAlloc_3906_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3906_, 0, v_a_3903_);
v___x_3905_ = v_reuseFailAlloc_3906_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
return v___x_3905_;
}
}
else
{
lean_object* v_a_3907_; lean_object* v___x_3908_; lean_object* v___x_3909_; 
lean_del_object(v___x_3901_);
v_a_3907_ = lean_ctor_get(v_a_3899_, 0);
lean_inc(v_a_3907_);
lean_dec_ref(v_a_3899_);
v___x_3908_ = lean_unsigned_to_nat(1u);
v___x_3909_ = lean_nat_add(v_a_3888_, v___x_3908_);
lean_dec(v_a_3888_);
v_a_3888_ = v___x_3909_;
v_b_3889_ = v_a_3907_;
goto _start;
}
}
}
else
{
lean_object* v_a_3912_; lean_object* v___x_3914_; uint8_t v_isShared_3915_; uint8_t v_isSharedCheck_3919_; 
lean_dec(v_a_3888_);
lean_dec_ref(v_post_3884_);
lean_dec_ref(v_pre_3883_);
v_a_3912_ = lean_ctor_get(v___x_3898_, 0);
v_isSharedCheck_3919_ = !lean_is_exclusive(v___x_3898_);
if (v_isSharedCheck_3919_ == 0)
{
v___x_3914_ = v___x_3898_;
v_isShared_3915_ = v_isSharedCheck_3919_;
goto v_resetjp_3913_;
}
else
{
lean_inc(v_a_3912_);
lean_dec(v___x_3898_);
v___x_3914_ = lean_box(0);
v_isShared_3915_ = v_isSharedCheck_3919_;
goto v_resetjp_3913_;
}
v_resetjp_3913_:
{
lean_object* v___x_3917_; 
if (v_isShared_3915_ == 0)
{
v___x_3917_ = v___x_3914_;
goto v_reusejp_3916_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v_a_3912_);
v___x_3917_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3916_;
}
v_reusejp_3916_:
{
return v___x_3917_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(uint8_t v_skipInstances_3937_, lean_object* v_pre_3938_, lean_object* v_post_3939_, uint8_t v_usedLetOnly_3940_, uint8_t v_skipConstInApp_3941_, lean_object* v_x_3942_, lean_object* v_x_3943_, lean_object* v_x_3944_, lean_object* v___y_3945_, lean_object* v___y_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_, lean_object* v___y_3949_){
_start:
{
lean_object* v_f_3952_; lean_object* v___y_3953_; lean_object* v___y_3954_; lean_object* v___y_3955_; lean_object* v___y_3956_; lean_object* v___y_3957_; 
if (lean_obj_tag(v_x_3942_) == 5)
{
lean_object* v_fn_4000_; lean_object* v_arg_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; 
v_fn_4000_ = lean_ctor_get(v_x_3942_, 0);
lean_inc_ref(v_fn_4000_);
v_arg_4001_ = lean_ctor_get(v_x_3942_, 1);
lean_inc_ref(v_arg_4001_);
lean_dec_ref(v_x_3942_);
v___x_4002_ = lean_array_set(v_x_3943_, v_x_3944_, v_arg_4001_);
v___x_4003_ = lean_unsigned_to_nat(1u);
v___x_4004_ = lean_nat_sub(v_x_3944_, v___x_4003_);
lean_dec(v_x_3944_);
v_x_3942_ = v_fn_4000_;
v_x_3943_ = v___x_4002_;
v_x_3944_ = v___x_4004_;
goto _start;
}
else
{
lean_dec(v_x_3944_);
if (v_skipConstInApp_3941_ == 0)
{
goto v___jp_3997_;
}
else
{
uint8_t v___x_4006_; 
v___x_4006_ = l_Lean_Expr_isConst(v_x_3942_);
if (v___x_4006_ == 0)
{
goto v___jp_3997_;
}
else
{
v_f_3952_ = v_x_3942_;
v___y_3953_ = v___y_3945_;
v___y_3954_ = v___y_3946_;
v___y_3955_ = v___y_3947_;
v___y_3956_ = v___y_3948_;
v___y_3957_ = v___y_3949_;
goto v___jp_3951_;
}
}
}
v___jp_3951_:
{
if (v_skipInstances_3937_ == 0)
{
size_t v_sz_3958_; size_t v___x_3959_; lean_object* v___x_3960_; 
v_sz_3958_ = lean_array_size(v_x_3943_);
v___x_3959_ = ((size_t)0ULL);
lean_inc_ref(v_post_3939_);
lean_inc_ref(v_pre_3938_);
v___x_3960_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(v_pre_3938_, v_post_3939_, v_usedLetOnly_3940_, v_skipConstInApp_3941_, v_skipInstances_3937_, v_sz_3958_, v___x_3959_, v_x_3943_, v___y_3953_, v___y_3954_, v___y_3955_, v___y_3956_, v___y_3957_);
if (lean_obj_tag(v___x_3960_) == 0)
{
lean_object* v_a_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; 
v_a_3961_ = lean_ctor_get(v___x_3960_, 0);
lean_inc(v_a_3961_);
lean_dec_ref(v___x_3960_);
v___x_3962_ = l_Lean_mkAppN(v_f_3952_, v_a_3961_);
lean_dec(v_a_3961_);
v___x_3963_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3938_, v_post_3939_, v_usedLetOnly_3940_, v_skipConstInApp_3941_, v_skipInstances_3937_, v___x_3962_, v___y_3953_, v___y_3954_, v___y_3955_, v___y_3956_, v___y_3957_);
return v___x_3963_;
}
else
{
lean_object* v_a_3964_; lean_object* v___x_3966_; uint8_t v_isShared_3967_; uint8_t v_isSharedCheck_3971_; 
lean_dec_ref(v_f_3952_);
lean_dec_ref(v_post_3939_);
lean_dec_ref(v_pre_3938_);
v_a_3964_ = lean_ctor_get(v___x_3960_, 0);
v_isSharedCheck_3971_ = !lean_is_exclusive(v___x_3960_);
if (v_isSharedCheck_3971_ == 0)
{
v___x_3966_ = v___x_3960_;
v_isShared_3967_ = v_isSharedCheck_3971_;
goto v_resetjp_3965_;
}
else
{
lean_inc(v_a_3964_);
lean_dec(v___x_3960_);
v___x_3966_ = lean_box(0);
v_isShared_3967_ = v_isSharedCheck_3971_;
goto v_resetjp_3965_;
}
v_resetjp_3965_:
{
lean_object* v___x_3969_; 
if (v_isShared_3967_ == 0)
{
v___x_3969_ = v___x_3966_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_3970_; 
v_reuseFailAlloc_3970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3970_, 0, v_a_3964_);
v___x_3969_ = v_reuseFailAlloc_3970_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
return v___x_3969_;
}
}
}
}
else
{
lean_object* v___x_3972_; lean_object* v___x_3973_; 
v___x_3972_ = lean_array_get_size(v_x_3943_);
lean_inc_ref(v_f_3952_);
v___x_3973_ = l_Lean_Meta_getFunInfoNArgs(v_f_3952_, v___x_3972_, v___y_3954_, v___y_3955_, v___y_3956_, v___y_3957_);
if (lean_obj_tag(v___x_3973_) == 0)
{
lean_object* v_a_3974_; lean_object* v_paramInfo_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; 
v_a_3974_ = lean_ctor_get(v___x_3973_, 0);
lean_inc(v_a_3974_);
lean_dec_ref(v___x_3973_);
v_paramInfo_3975_ = lean_ctor_get(v_a_3974_, 0);
lean_inc_ref(v_paramInfo_3975_);
lean_dec(v_a_3974_);
v___x_3976_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_post_3939_);
lean_inc_ref(v_pre_3938_);
v___x_3977_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v___x_3972_, v_paramInfo_3975_, v_pre_3938_, v_post_3939_, v_usedLetOnly_3940_, v_skipConstInApp_3941_, v_skipInstances_3937_, v___x_3976_, v_x_3943_, v___y_3953_, v___y_3954_, v___y_3955_, v___y_3956_, v___y_3957_);
lean_dec_ref(v_paramInfo_3975_);
if (lean_obj_tag(v___x_3977_) == 0)
{
lean_object* v_a_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; 
v_a_3978_ = lean_ctor_get(v___x_3977_, 0);
lean_inc(v_a_3978_);
lean_dec_ref(v___x_3977_);
v___x_3979_ = l_Lean_mkAppN(v_f_3952_, v_a_3978_);
lean_dec(v_a_3978_);
v___x_3980_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_3938_, v_post_3939_, v_usedLetOnly_3940_, v_skipConstInApp_3941_, v_skipInstances_3937_, v___x_3979_, v___y_3953_, v___y_3954_, v___y_3955_, v___y_3956_, v___y_3957_);
return v___x_3980_;
}
else
{
lean_object* v_a_3981_; lean_object* v___x_3983_; uint8_t v_isShared_3984_; uint8_t v_isSharedCheck_3988_; 
lean_dec_ref(v_f_3952_);
lean_dec_ref(v_post_3939_);
lean_dec_ref(v_pre_3938_);
v_a_3981_ = lean_ctor_get(v___x_3977_, 0);
v_isSharedCheck_3988_ = !lean_is_exclusive(v___x_3977_);
if (v_isSharedCheck_3988_ == 0)
{
v___x_3983_ = v___x_3977_;
v_isShared_3984_ = v_isSharedCheck_3988_;
goto v_resetjp_3982_;
}
else
{
lean_inc(v_a_3981_);
lean_dec(v___x_3977_);
v___x_3983_ = lean_box(0);
v_isShared_3984_ = v_isSharedCheck_3988_;
goto v_resetjp_3982_;
}
v_resetjp_3982_:
{
lean_object* v___x_3986_; 
if (v_isShared_3984_ == 0)
{
v___x_3986_ = v___x_3983_;
goto v_reusejp_3985_;
}
else
{
lean_object* v_reuseFailAlloc_3987_; 
v_reuseFailAlloc_3987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3987_, 0, v_a_3981_);
v___x_3986_ = v_reuseFailAlloc_3987_;
goto v_reusejp_3985_;
}
v_reusejp_3985_:
{
return v___x_3986_;
}
}
}
}
else
{
lean_object* v_a_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_3996_; 
lean_dec_ref(v_f_3952_);
lean_dec_ref(v_x_3943_);
lean_dec_ref(v_post_3939_);
lean_dec_ref(v_pre_3938_);
v_a_3989_ = lean_ctor_get(v___x_3973_, 0);
v_isSharedCheck_3996_ = !lean_is_exclusive(v___x_3973_);
if (v_isSharedCheck_3996_ == 0)
{
v___x_3991_ = v___x_3973_;
v_isShared_3992_ = v_isSharedCheck_3996_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_a_3989_);
lean_dec(v___x_3973_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_3996_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v___x_3994_; 
if (v_isShared_3992_ == 0)
{
v___x_3994_ = v___x_3991_;
goto v_reusejp_3993_;
}
else
{
lean_object* v_reuseFailAlloc_3995_; 
v_reuseFailAlloc_3995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3995_, 0, v_a_3989_);
v___x_3994_ = v_reuseFailAlloc_3995_;
goto v_reusejp_3993_;
}
v_reusejp_3993_:
{
return v___x_3994_;
}
}
}
}
}
v___jp_3997_:
{
lean_object* v___x_3998_; 
lean_inc_ref(v_post_3939_);
lean_inc_ref(v_pre_3938_);
v___x_3998_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_3938_, v_post_3939_, v_usedLetOnly_3940_, v_skipConstInApp_3941_, v_skipInstances_3937_, v_x_3942_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_, v___y_3949_);
if (lean_obj_tag(v___x_3998_) == 0)
{
lean_object* v_a_3999_; 
v_a_3999_ = lean_ctor_get(v___x_3998_, 0);
lean_inc(v_a_3999_);
lean_dec_ref(v___x_3998_);
v_f_3952_ = v_a_3999_;
v___y_3953_ = v___y_3945_;
v___y_3954_ = v___y_3946_;
v___y_3955_ = v___y_3947_;
v___y_3956_ = v___y_3948_;
v___y_3957_ = v___y_3949_;
goto v___jp_3951_;
}
else
{
lean_dec_ref(v_x_3943_);
lean_dec_ref(v_post_3939_);
lean_dec_ref(v_pre_3938_);
return v___x_3998_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(lean_object* v_pre_4007_, lean_object* v_e_4008_, lean_object* v_post_4009_, uint8_t v_usedLetOnly_4010_, uint8_t v_skipConstInApp_4011_, uint8_t v_skipInstances_4012_, lean_object* v___y_4013_, lean_object* v___y_4014_, lean_object* v___y_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_){
_start:
{
lean_object* v___x_4019_; 
lean_inc_ref(v_pre_4007_);
lean_inc(v___y_4017_);
lean_inc_ref(v___y_4016_);
lean_inc(v___y_4015_);
lean_inc_ref(v___y_4014_);
lean_inc_ref(v_e_4008_);
v___x_4019_ = lean_apply_6(v_pre_4007_, v_e_4008_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_, lean_box(0));
if (lean_obj_tag(v___x_4019_) == 0)
{
lean_object* v_a_4020_; lean_object* v___x_4022_; uint8_t v_isShared_4023_; uint8_t v_isSharedCheck_4068_; 
v_a_4020_ = lean_ctor_get(v___x_4019_, 0);
v_isSharedCheck_4068_ = !lean_is_exclusive(v___x_4019_);
if (v_isSharedCheck_4068_ == 0)
{
v___x_4022_ = v___x_4019_;
v_isShared_4023_ = v_isSharedCheck_4068_;
goto v_resetjp_4021_;
}
else
{
lean_inc(v_a_4020_);
lean_dec(v___x_4019_);
v___x_4022_ = lean_box(0);
v_isShared_4023_ = v_isSharedCheck_4068_;
goto v_resetjp_4021_;
}
v_resetjp_4021_:
{
lean_object* v___y_4025_; 
switch(lean_obj_tag(v_a_4020_))
{
case 0:
{
lean_object* v_e_4060_; lean_object* v___x_4062_; 
lean_dec_ref(v_post_4009_);
lean_dec_ref(v_e_4008_);
lean_dec_ref(v_pre_4007_);
v_e_4060_ = lean_ctor_get(v_a_4020_, 0);
lean_inc_ref(v_e_4060_);
lean_dec_ref(v_a_4020_);
if (v_isShared_4023_ == 0)
{
lean_ctor_set(v___x_4022_, 0, v_e_4060_);
v___x_4062_ = v___x_4022_;
goto v_reusejp_4061_;
}
else
{
lean_object* v_reuseFailAlloc_4063_; 
v_reuseFailAlloc_4063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4063_, 0, v_e_4060_);
v___x_4062_ = v_reuseFailAlloc_4063_;
goto v_reusejp_4061_;
}
v_reusejp_4061_:
{
return v___x_4062_;
}
}
case 1:
{
lean_object* v_e_4064_; lean_object* v___x_4065_; 
lean_del_object(v___x_4022_);
lean_dec_ref(v_e_4008_);
v_e_4064_ = lean_ctor_get(v_a_4020_, 0);
lean_inc_ref(v_e_4064_);
lean_dec_ref(v_a_4020_);
v___x_4065_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v_e_4064_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4065_;
}
default: 
{
lean_object* v_e_x3f_4066_; 
lean_del_object(v___x_4022_);
v_e_x3f_4066_ = lean_ctor_get(v_a_4020_, 0);
lean_inc(v_e_x3f_4066_);
lean_dec_ref(v_a_4020_);
if (lean_obj_tag(v_e_x3f_4066_) == 0)
{
v___y_4025_ = v_e_4008_;
goto v___jp_4024_;
}
else
{
lean_object* v_val_4067_; 
lean_dec_ref(v_e_4008_);
v_val_4067_ = lean_ctor_get(v_e_x3f_4066_, 0);
lean_inc(v_val_4067_);
lean_dec_ref(v_e_x3f_4066_);
v___y_4025_ = v_val_4067_;
goto v___jp_4024_;
}
}
}
v___jp_4024_:
{
switch(lean_obj_tag(v___y_4025_))
{
case 7:
{
lean_object* v___x_4026_; lean_object* v___x_4027_; 
v___x_4026_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4027_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___x_4026_, v___y_4025_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4027_;
}
case 6:
{
lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___x_4028_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4029_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___x_4028_, v___y_4025_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4029_;
}
case 8:
{
lean_object* v___x_4030_; lean_object* v___x_4031_; 
v___x_4030_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___redArg___lam__11___closed__0));
v___x_4031_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___x_4030_, v___y_4025_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4031_;
}
case 5:
{
lean_object* v_dummy_4032_; lean_object* v_nargs_4033_; lean_object* v___x_4034_; lean_object* v___x_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; 
v_dummy_4032_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_4033_ = l_Lean_Expr_getAppNumArgs(v___y_4025_);
lean_inc(v_nargs_4033_);
v___x_4034_ = lean_mk_array(v_nargs_4033_, v_dummy_4032_);
v___x_4035_ = lean_unsigned_to_nat(1u);
v___x_4036_ = lean_nat_sub(v_nargs_4033_, v___x_4035_);
lean_dec(v_nargs_4033_);
v___x_4037_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(v_skipInstances_4012_, v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v___y_4025_, v___x_4034_, v___x_4036_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4037_;
}
case 10:
{
lean_object* v_data_4038_; lean_object* v_expr_4039_; lean_object* v___x_4040_; 
v_data_4038_ = lean_ctor_get(v___y_4025_, 0);
v_expr_4039_ = lean_ctor_get(v___y_4025_, 1);
lean_inc_ref(v_expr_4039_);
lean_inc_ref(v_post_4009_);
lean_inc_ref(v_pre_4007_);
v___x_4040_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v_expr_4039_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
if (lean_obj_tag(v___x_4040_) == 0)
{
lean_object* v_a_4041_; size_t v___x_4042_; size_t v___x_4043_; uint8_t v___x_4044_; 
v_a_4041_ = lean_ctor_get(v___x_4040_, 0);
lean_inc(v_a_4041_);
lean_dec_ref(v___x_4040_);
v___x_4042_ = lean_ptr_addr(v_expr_4039_);
v___x_4043_ = lean_ptr_addr(v_a_4041_);
v___x_4044_ = lean_usize_dec_eq(v___x_4042_, v___x_4043_);
if (v___x_4044_ == 0)
{
lean_object* v___x_4045_; lean_object* v___x_4046_; 
lean_inc(v_data_4038_);
lean_dec_ref(v___y_4025_);
v___x_4045_ = l_Lean_Expr_mdata___override(v_data_4038_, v_a_4041_);
v___x_4046_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___x_4045_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4046_;
}
else
{
lean_object* v___x_4047_; 
lean_dec(v_a_4041_);
v___x_4047_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___y_4025_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4047_;
}
}
else
{
lean_dec_ref(v___y_4025_);
lean_dec_ref(v_post_4009_);
lean_dec_ref(v_pre_4007_);
return v___x_4040_;
}
}
case 11:
{
lean_object* v_typeName_4048_; lean_object* v_idx_4049_; lean_object* v_struct_4050_; lean_object* v___x_4051_; 
v_typeName_4048_ = lean_ctor_get(v___y_4025_, 0);
v_idx_4049_ = lean_ctor_get(v___y_4025_, 1);
v_struct_4050_ = lean_ctor_get(v___y_4025_, 2);
lean_inc_ref(v_struct_4050_);
lean_inc_ref(v_post_4009_);
lean_inc_ref(v_pre_4007_);
v___x_4051_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v_struct_4050_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
if (lean_obj_tag(v___x_4051_) == 0)
{
lean_object* v_a_4052_; size_t v___x_4053_; size_t v___x_4054_; uint8_t v___x_4055_; 
v_a_4052_ = lean_ctor_get(v___x_4051_, 0);
lean_inc(v_a_4052_);
lean_dec_ref(v___x_4051_);
v___x_4053_ = lean_ptr_addr(v_struct_4050_);
v___x_4054_ = lean_ptr_addr(v_a_4052_);
v___x_4055_ = lean_usize_dec_eq(v___x_4053_, v___x_4054_);
if (v___x_4055_ == 0)
{
lean_object* v___x_4056_; lean_object* v___x_4057_; 
lean_inc(v_idx_4049_);
lean_inc(v_typeName_4048_);
lean_dec_ref(v___y_4025_);
v___x_4056_ = l_Lean_Expr_proj___override(v_typeName_4048_, v_idx_4049_, v_a_4052_);
v___x_4057_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___x_4056_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4057_;
}
else
{
lean_object* v___x_4058_; 
lean_dec(v_a_4052_);
v___x_4058_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___y_4025_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4058_;
}
}
else
{
lean_dec_ref(v___y_4025_);
lean_dec_ref(v_post_4009_);
lean_dec_ref(v_pre_4007_);
return v___x_4051_;
}
}
default: 
{
lean_object* v___x_4059_; 
v___x_4059_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4007_, v_post_4009_, v_usedLetOnly_4010_, v_skipConstInApp_4011_, v_skipInstances_4012_, v___y_4025_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
return v___x_4059_;
}
}
}
}
}
else
{
lean_object* v_a_4069_; lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4076_; 
lean_dec_ref(v_post_4009_);
lean_dec_ref(v_e_4008_);
lean_dec_ref(v_pre_4007_);
v_a_4069_ = lean_ctor_get(v___x_4019_, 0);
v_isSharedCheck_4076_ = !lean_is_exclusive(v___x_4019_);
if (v_isSharedCheck_4076_ == 0)
{
v___x_4071_ = v___x_4019_;
v_isShared_4072_ = v_isSharedCheck_4076_;
goto v_resetjp_4070_;
}
else
{
lean_inc(v_a_4069_);
lean_dec(v___x_4019_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4076_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
lean_object* v___x_4074_; 
if (v_isShared_4072_ == 0)
{
v___x_4074_ = v___x_4071_;
goto v_reusejp_4073_;
}
else
{
lean_object* v_reuseFailAlloc_4075_; 
v_reuseFailAlloc_4075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4075_, 0, v_a_4069_);
v___x_4074_ = v_reuseFailAlloc_4075_;
goto v_reusejp_4073_;
}
v_reusejp_4073_:
{
return v___x_4074_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed(lean_object* v_pre_4077_, lean_object* v_e_4078_, lean_object* v_post_4079_, lean_object* v_usedLetOnly_4080_, lean_object* v_skipConstInApp_4081_, lean_object* v_skipInstances_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_){
_start:
{
uint8_t v_usedLetOnly_boxed_4089_; uint8_t v_skipConstInApp_boxed_4090_; uint8_t v_skipInstances_boxed_4091_; lean_object* v_res_4092_; 
v_usedLetOnly_boxed_4089_ = lean_unbox(v_usedLetOnly_4080_);
v_skipConstInApp_boxed_4090_ = lean_unbox(v_skipConstInApp_4081_);
v_skipInstances_boxed_4091_ = lean_unbox(v_skipInstances_4082_);
v_res_4092_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1(v_pre_4077_, v_e_4078_, v_post_4079_, v_usedLetOnly_boxed_4089_, v_skipConstInApp_boxed_4090_, v_skipInstances_boxed_4091_, v___y_4083_, v___y_4084_, v___y_4085_, v___y_4086_, v___y_4087_);
lean_dec(v___y_4087_);
lean_dec_ref(v___y_4086_);
lean_dec(v___y_4085_);
lean_dec_ref(v___y_4084_);
lean_dec(v___y_4083_);
return v_res_4092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(lean_object* v_pre_4093_, lean_object* v_post_4094_, uint8_t v_usedLetOnly_4095_, uint8_t v_skipConstInApp_4096_, uint8_t v_skipInstances_4097_, lean_object* v_e_4098_, lean_object* v_a_4099_, lean_object* v___y_4100_, lean_object* v___y_4101_, lean_object* v___y_4102_, lean_object* v___y_4103_){
_start:
{
lean_object* v___x_4105_; lean_object* v___x_4106_; 
lean_inc(v_a_4099_);
v___x_4105_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_4105_, 0, lean_box(0));
lean_closure_set(v___x_4105_, 1, lean_box(0));
lean_closure_set(v___x_4105_, 2, v_a_4099_);
v___x_4106_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_box(0), v___x_4105_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4106_) == 0)
{
lean_object* v_a_4107_; lean_object* v___x_4109_; uint8_t v_isShared_4110_; uint8_t v_isSharedCheck_4140_; 
v_a_4107_ = lean_ctor_get(v___x_4106_, 0);
v_isSharedCheck_4140_ = !lean_is_exclusive(v___x_4106_);
if (v_isSharedCheck_4140_ == 0)
{
v___x_4109_ = v___x_4106_;
v_isShared_4110_ = v_isSharedCheck_4140_;
goto v_resetjp_4108_;
}
else
{
lean_inc(v_a_4107_);
lean_dec(v___x_4106_);
v___x_4109_ = lean_box(0);
v_isShared_4110_ = v_isSharedCheck_4140_;
goto v_resetjp_4108_;
}
v_resetjp_4108_:
{
lean_object* v___x_4111_; 
v___x_4111_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0_spec__3___redArg(v_a_4107_, v_e_4098_);
lean_dec(v_a_4107_);
if (lean_obj_tag(v___x_4111_) == 0)
{
lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___f_4115_; lean_object* v___x_4116_; 
lean_del_object(v___x_4109_);
v___x_4112_ = lean_box(v_usedLetOnly_4095_);
v___x_4113_ = lean_box(v_skipConstInApp_4096_);
v___x_4114_ = lean_box(v_skipInstances_4097_);
lean_inc_ref(v_e_4098_);
v___f_4115_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__1___boxed), 12, 6);
lean_closure_set(v___f_4115_, 0, v_pre_4093_);
lean_closure_set(v___f_4115_, 1, v_e_4098_);
lean_closure_set(v___f_4115_, 2, v_post_4094_);
lean_closure_set(v___f_4115_, 3, v___x_4112_);
lean_closure_set(v___f_4115_, 4, v___x_4113_);
lean_closure_set(v___f_4115_, 5, v___x_4114_);
lean_inc_ref(v___y_4102_);
v___x_4116_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v___f_4115_, v_a_4099_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4116_) == 0)
{
lean_object* v_a_4117_; lean_object* v___f_4118_; lean_object* v___x_4119_; 
v_a_4117_ = lean_ctor_get(v___x_4116_, 0);
lean_inc(v_a_4117_);
lean_dec_ref(v___x_4116_);
lean_inc(v_a_4117_);
lean_inc(v_a_4099_);
v___f_4118_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___at___00Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_4118_, 0, v_a_4099_);
lean_closure_set(v___f_4118_, 1, v_e_4098_);
lean_closure_set(v___f_4118_, 2, v_a_4117_);
v___x_4119_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___lam__0(lean_box(0), v___f_4118_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_);
if (lean_obj_tag(v___x_4119_) == 0)
{
lean_object* v___x_4121_; uint8_t v_isShared_4122_; uint8_t v_isSharedCheck_4126_; 
v_isSharedCheck_4126_ = !lean_is_exclusive(v___x_4119_);
if (v_isSharedCheck_4126_ == 0)
{
lean_object* v_unused_4127_; 
v_unused_4127_ = lean_ctor_get(v___x_4119_, 0);
lean_dec(v_unused_4127_);
v___x_4121_ = v___x_4119_;
v_isShared_4122_ = v_isSharedCheck_4126_;
goto v_resetjp_4120_;
}
else
{
lean_dec(v___x_4119_);
v___x_4121_ = lean_box(0);
v_isShared_4122_ = v_isSharedCheck_4126_;
goto v_resetjp_4120_;
}
v_resetjp_4120_:
{
lean_object* v___x_4124_; 
if (v_isShared_4122_ == 0)
{
lean_ctor_set(v___x_4121_, 0, v_a_4117_);
v___x_4124_ = v___x_4121_;
goto v_reusejp_4123_;
}
else
{
lean_object* v_reuseFailAlloc_4125_; 
v_reuseFailAlloc_4125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4125_, 0, v_a_4117_);
v___x_4124_ = v_reuseFailAlloc_4125_;
goto v_reusejp_4123_;
}
v_reusejp_4123_:
{
return v___x_4124_;
}
}
}
else
{
lean_object* v_a_4128_; lean_object* v___x_4130_; uint8_t v_isShared_4131_; uint8_t v_isSharedCheck_4135_; 
lean_dec(v_a_4117_);
v_a_4128_ = lean_ctor_get(v___x_4119_, 0);
v_isSharedCheck_4135_ = !lean_is_exclusive(v___x_4119_);
if (v_isSharedCheck_4135_ == 0)
{
v___x_4130_ = v___x_4119_;
v_isShared_4131_ = v_isSharedCheck_4135_;
goto v_resetjp_4129_;
}
else
{
lean_inc(v_a_4128_);
lean_dec(v___x_4119_);
v___x_4130_ = lean_box(0);
v_isShared_4131_ = v_isSharedCheck_4135_;
goto v_resetjp_4129_;
}
v_resetjp_4129_:
{
lean_object* v___x_4133_; 
if (v_isShared_4131_ == 0)
{
v___x_4133_ = v___x_4130_;
goto v_reusejp_4132_;
}
else
{
lean_object* v_reuseFailAlloc_4134_; 
v_reuseFailAlloc_4134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4134_, 0, v_a_4128_);
v___x_4133_ = v_reuseFailAlloc_4134_;
goto v_reusejp_4132_;
}
v_reusejp_4132_:
{
return v___x_4133_;
}
}
}
}
else
{
lean_dec_ref(v_e_4098_);
return v___x_4116_;
}
}
else
{
lean_object* v_val_4136_; lean_object* v___x_4138_; 
lean_dec_ref(v_e_4098_);
lean_dec_ref(v_post_4094_);
lean_dec_ref(v_pre_4093_);
v_val_4136_ = lean_ctor_get(v___x_4111_, 0);
lean_inc(v_val_4136_);
lean_dec_ref(v___x_4111_);
if (v_isShared_4110_ == 0)
{
lean_ctor_set(v___x_4109_, 0, v_val_4136_);
v___x_4138_ = v___x_4109_;
goto v_reusejp_4137_;
}
else
{
lean_object* v_reuseFailAlloc_4139_; 
v_reuseFailAlloc_4139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4139_, 0, v_val_4136_);
v___x_4138_ = v_reuseFailAlloc_4139_;
goto v_reusejp_4137_;
}
v_reusejp_4137_:
{
return v___x_4138_;
}
}
}
}
else
{
lean_object* v_a_4141_; lean_object* v___x_4143_; uint8_t v_isShared_4144_; uint8_t v_isSharedCheck_4148_; 
lean_dec_ref(v_e_4098_);
lean_dec_ref(v_post_4094_);
lean_dec_ref(v_pre_4093_);
v_a_4141_ = lean_ctor_get(v___x_4106_, 0);
v_isSharedCheck_4148_ = !lean_is_exclusive(v___x_4106_);
if (v_isSharedCheck_4148_ == 0)
{
v___x_4143_ = v___x_4106_;
v_isShared_4144_ = v_isSharedCheck_4148_;
goto v_resetjp_4142_;
}
else
{
lean_inc(v_a_4141_);
lean_dec(v___x_4106_);
v___x_4143_ = lean_box(0);
v_isShared_4144_ = v_isSharedCheck_4148_;
goto v_resetjp_4142_;
}
v_resetjp_4142_:
{
lean_object* v___x_4146_; 
if (v_isShared_4144_ == 0)
{
v___x_4146_ = v___x_4143_;
goto v_reusejp_4145_;
}
else
{
lean_object* v_reuseFailAlloc_4147_; 
v_reuseFailAlloc_4147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4147_, 0, v_a_4141_);
v___x_4146_ = v_reuseFailAlloc_4147_;
goto v_reusejp_4145_;
}
v_reusejp_4145_:
{
return v___x_4146_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed(lean_object* v_fvars_4149_, lean_object* v_pre_4150_, lean_object* v_post_4151_, lean_object* v_usedLetOnly_4152_, lean_object* v_skipConstInApp_4153_, lean_object* v_skipInstances_4154_, lean_object* v_body_4155_, lean_object* v_x_4156_, lean_object* v___y_4157_, lean_object* v___y_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_){
_start:
{
uint8_t v_usedLetOnly_boxed_4163_; uint8_t v_skipConstInApp_boxed_4164_; uint8_t v_skipInstances_boxed_4165_; lean_object* v_res_4166_; 
v_usedLetOnly_boxed_4163_ = lean_unbox(v_usedLetOnly_4152_);
v_skipConstInApp_boxed_4164_ = lean_unbox(v_skipConstInApp_4153_);
v_skipInstances_boxed_4165_ = lean_unbox(v_skipInstances_4154_);
v_res_4166_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(v_fvars_4149_, v_pre_4150_, v_post_4151_, v_usedLetOnly_boxed_4163_, v_skipConstInApp_boxed_4164_, v_skipInstances_boxed_4165_, v_body_4155_, v_x_4156_, v___y_4157_, v___y_4158_, v___y_4159_, v___y_4160_, v___y_4161_);
lean_dec(v___y_4161_);
lean_dec_ref(v___y_4160_);
lean_dec(v___y_4159_);
lean_dec_ref(v___y_4158_);
lean_dec(v___y_4157_);
return v_res_4166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(lean_object* v_pre_4167_, lean_object* v_post_4168_, uint8_t v_usedLetOnly_4169_, uint8_t v_skipConstInApp_4170_, uint8_t v_skipInstances_4171_, lean_object* v_fvars_4172_, lean_object* v_e_4173_, lean_object* v_a_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_){
_start:
{
if (lean_obj_tag(v_e_4173_) == 7)
{
lean_object* v_binderName_4180_; lean_object* v_binderType_4181_; lean_object* v_body_4182_; uint8_t v_binderInfo_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; 
v_binderName_4180_ = lean_ctor_get(v_e_4173_, 0);
lean_inc(v_binderName_4180_);
v_binderType_4181_ = lean_ctor_get(v_e_4173_, 1);
lean_inc_ref(v_binderType_4181_);
v_body_4182_ = lean_ctor_get(v_e_4173_, 2);
lean_inc_ref(v_body_4182_);
v_binderInfo_4183_ = lean_ctor_get_uint8(v_e_4173_, sizeof(void*)*3 + 8);
lean_dec_ref(v_e_4173_);
v___x_4184_ = lean_expr_instantiate_rev(v_binderType_4181_, v_fvars_4172_);
lean_dec_ref(v_binderType_4181_);
lean_inc_ref(v_post_4168_);
lean_inc_ref(v_pre_4167_);
v___x_4185_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4167_, v_post_4168_, v_usedLetOnly_4169_, v_skipConstInApp_4170_, v_skipInstances_4171_, v___x_4184_, v_a_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
if (lean_obj_tag(v___x_4185_) == 0)
{
lean_object* v_a_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___f_4190_; uint8_t v___x_4191_; lean_object* v___x_4192_; 
v_a_4186_ = lean_ctor_get(v___x_4185_, 0);
lean_inc(v_a_4186_);
lean_dec_ref(v___x_4185_);
v___x_4187_ = lean_box(v_usedLetOnly_4169_);
v___x_4188_ = lean_box(v_skipConstInApp_4170_);
v___x_4189_ = lean_box(v_skipInstances_4171_);
v___f_4190_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0___boxed), 14, 7);
lean_closure_set(v___f_4190_, 0, v_fvars_4172_);
lean_closure_set(v___f_4190_, 1, v_pre_4167_);
lean_closure_set(v___f_4190_, 2, v_post_4168_);
lean_closure_set(v___f_4190_, 3, v___x_4187_);
lean_closure_set(v___f_4190_, 4, v___x_4188_);
lean_closure_set(v___f_4190_, 5, v___x_4189_);
lean_closure_set(v___f_4190_, 6, v_body_4182_);
v___x_4191_ = 0;
v___x_4192_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_binderName_4180_, v_binderInfo_4183_, v_a_4186_, v___f_4190_, v___x_4191_, v_a_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
return v___x_4192_;
}
else
{
lean_dec_ref(v_body_4182_);
lean_dec(v_binderName_4180_);
lean_dec_ref(v_fvars_4172_);
lean_dec_ref(v_post_4168_);
lean_dec_ref(v_pre_4167_);
return v___x_4185_;
}
}
else
{
lean_object* v___x_4193_; lean_object* v___x_4194_; 
v___x_4193_ = lean_expr_instantiate_rev(v_e_4173_, v_fvars_4172_);
lean_dec_ref(v_e_4173_);
lean_inc_ref(v_post_4168_);
lean_inc_ref(v_pre_4167_);
v___x_4194_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4167_, v_post_4168_, v_usedLetOnly_4169_, v_skipConstInApp_4170_, v_skipInstances_4171_, v___x_4193_, v_a_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
if (lean_obj_tag(v___x_4194_) == 0)
{
lean_object* v_a_4195_; uint8_t v___x_4196_; uint8_t v___x_4197_; uint8_t v___x_4198_; lean_object* v___x_4199_; 
v_a_4195_ = lean_ctor_get(v___x_4194_, 0);
lean_inc(v_a_4195_);
lean_dec_ref(v___x_4194_);
v___x_4196_ = 0;
v___x_4197_ = 1;
v___x_4198_ = 1;
v___x_4199_ = l_Lean_Meta_mkForallFVars(v_fvars_4172_, v_a_4195_, v___x_4196_, v_usedLetOnly_4169_, v___x_4197_, v___x_4198_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
lean_dec_ref(v_fvars_4172_);
if (lean_obj_tag(v___x_4199_) == 0)
{
lean_object* v_a_4200_; lean_object* v___x_4201_; 
v_a_4200_ = lean_ctor_get(v___x_4199_, 0);
lean_inc(v_a_4200_);
lean_dec_ref(v___x_4199_);
v___x_4201_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4167_, v_post_4168_, v_usedLetOnly_4169_, v_skipConstInApp_4170_, v_skipInstances_4171_, v_a_4200_, v_a_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
return v___x_4201_;
}
else
{
lean_dec_ref(v_post_4168_);
lean_dec_ref(v_pre_4167_);
return v___x_4199_;
}
}
else
{
lean_dec_ref(v_fvars_4172_);
lean_dec_ref(v_post_4168_);
lean_dec_ref(v_pre_4167_);
return v___x_4194_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___lam__0(lean_object* v_fvars_4202_, lean_object* v_pre_4203_, lean_object* v_post_4204_, uint8_t v_usedLetOnly_4205_, uint8_t v_skipConstInApp_4206_, uint8_t v_skipInstances_4207_, lean_object* v_body_4208_, lean_object* v_x_4209_, lean_object* v___y_4210_, lean_object* v___y_4211_, lean_object* v___y_4212_, lean_object* v___y_4213_, lean_object* v___y_4214_){
_start:
{
lean_object* v___x_4216_; lean_object* v___x_4217_; 
v___x_4216_ = lean_array_push(v_fvars_4202_, v_x_4209_);
v___x_4217_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4203_, v_post_4204_, v_usedLetOnly_4205_, v_skipConstInApp_4206_, v_skipInstances_4207_, v___x_4216_, v_body_4208_, v___y_4210_, v___y_4211_, v___y_4212_, v___y_4213_, v___y_4214_);
return v___x_4217_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3___boxed(lean_object* v_pre_4218_, lean_object* v_post_4219_, lean_object* v_usedLetOnly_4220_, lean_object* v_skipConstInApp_4221_, lean_object* v_skipInstances_4222_, lean_object* v_e_4223_, lean_object* v_a_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_, lean_object* v___y_4227_, lean_object* v___y_4228_, lean_object* v___y_4229_){
_start:
{
uint8_t v_usedLetOnly_boxed_4230_; uint8_t v_skipConstInApp_boxed_4231_; uint8_t v_skipInstances_boxed_4232_; lean_object* v_res_4233_; 
v_usedLetOnly_boxed_4230_ = lean_unbox(v_usedLetOnly_4220_);
v_skipConstInApp_boxed_4231_ = lean_unbox(v_skipConstInApp_4221_);
v_skipInstances_boxed_4232_ = lean_unbox(v_skipInstances_4222_);
v_res_4233_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__3(v_pre_4218_, v_post_4219_, v_usedLetOnly_boxed_4230_, v_skipConstInApp_boxed_4231_, v_skipInstances_boxed_4232_, v_e_4223_, v_a_4224_, v___y_4225_, v___y_4226_, v___y_4227_, v___y_4228_);
lean_dec(v___y_4228_);
lean_dec_ref(v___y_4227_);
lean_dec(v___y_4226_);
lean_dec_ref(v___y_4225_);
lean_dec(v_a_4224_);
return v_res_4233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2___boxed(lean_object* v_pre_4234_, lean_object* v_post_4235_, lean_object* v_usedLetOnly_4236_, lean_object* v_skipConstInApp_4237_, lean_object* v_skipInstances_4238_, lean_object* v_sz_4239_, lean_object* v_i_4240_, lean_object* v_bs_4241_, lean_object* v___y_4242_, lean_object* v___y_4243_, lean_object* v___y_4244_, lean_object* v___y_4245_, lean_object* v___y_4246_, lean_object* v___y_4247_){
_start:
{
uint8_t v_usedLetOnly_boxed_4248_; uint8_t v_skipConstInApp_boxed_4249_; uint8_t v_skipInstances_boxed_4250_; size_t v_sz_boxed_4251_; size_t v_i_boxed_4252_; lean_object* v_res_4253_; 
v_usedLetOnly_boxed_4248_ = lean_unbox(v_usedLetOnly_4236_);
v_skipConstInApp_boxed_4249_ = lean_unbox(v_skipConstInApp_4237_);
v_skipInstances_boxed_4250_ = lean_unbox(v_skipInstances_4238_);
v_sz_boxed_4251_ = lean_unbox_usize(v_sz_4239_);
lean_dec(v_sz_4239_);
v_i_boxed_4252_ = lean_unbox_usize(v_i_4240_);
lean_dec(v_i_4240_);
v_res_4253_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__2(v_pre_4234_, v_post_4235_, v_usedLetOnly_boxed_4248_, v_skipConstInApp_boxed_4249_, v_skipInstances_boxed_4250_, v_sz_boxed_4251_, v_i_boxed_4252_, v_bs_4241_, v___y_4242_, v___y_4243_, v___y_4244_, v___y_4245_, v___y_4246_);
lean_dec(v___y_4246_);
lean_dec_ref(v___y_4245_);
lean_dec(v___y_4244_);
lean_dec_ref(v___y_4243_);
lean_dec(v___y_4242_);
return v_res_4253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1___boxed(lean_object* v_pre_4254_, lean_object* v_post_4255_, lean_object* v_usedLetOnly_4256_, lean_object* v_skipConstInApp_4257_, lean_object* v_skipInstances_4258_, lean_object* v_e_4259_, lean_object* v_a_4260_, lean_object* v___y_4261_, lean_object* v___y_4262_, lean_object* v___y_4263_, lean_object* v___y_4264_, lean_object* v___y_4265_){
_start:
{
uint8_t v_usedLetOnly_boxed_4266_; uint8_t v_skipConstInApp_boxed_4267_; uint8_t v_skipInstances_boxed_4268_; lean_object* v_res_4269_; 
v_usedLetOnly_boxed_4266_ = lean_unbox(v_usedLetOnly_4256_);
v_skipConstInApp_boxed_4267_ = lean_unbox(v_skipConstInApp_4257_);
v_skipInstances_boxed_4268_ = lean_unbox(v_skipInstances_4258_);
v_res_4269_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4254_, v_post_4255_, v_usedLetOnly_boxed_4266_, v_skipConstInApp_boxed_4267_, v_skipInstances_boxed_4268_, v_e_4259_, v_a_4260_, v___y_4261_, v___y_4262_, v___y_4263_, v___y_4264_);
lean_dec(v___y_4264_);
lean_dec_ref(v___y_4263_);
lean_dec(v___y_4262_);
lean_dec_ref(v___y_4261_);
lean_dec(v_a_4260_);
return v_res_4269_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5___boxed(lean_object* v_pre_4270_, lean_object* v_post_4271_, lean_object* v_usedLetOnly_4272_, lean_object* v_skipConstInApp_4273_, lean_object* v_skipInstances_4274_, lean_object* v_fvars_4275_, lean_object* v_e_4276_, lean_object* v_a_4277_, lean_object* v___y_4278_, lean_object* v___y_4279_, lean_object* v___y_4280_, lean_object* v___y_4281_, lean_object* v___y_4282_){
_start:
{
uint8_t v_usedLetOnly_boxed_4283_; uint8_t v_skipConstInApp_boxed_4284_; uint8_t v_skipInstances_boxed_4285_; lean_object* v_res_4286_; 
v_usedLetOnly_boxed_4283_ = lean_unbox(v_usedLetOnly_4272_);
v_skipConstInApp_boxed_4284_ = lean_unbox(v_skipConstInApp_4273_);
v_skipInstances_boxed_4285_ = lean_unbox(v_skipInstances_4274_);
v_res_4286_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5(v_pre_4270_, v_post_4271_, v_usedLetOnly_boxed_4283_, v_skipConstInApp_boxed_4284_, v_skipInstances_boxed_4285_, v_fvars_4275_, v_e_4276_, v_a_4277_, v___y_4278_, v___y_4279_, v___y_4280_, v___y_4281_);
lean_dec(v___y_4281_);
lean_dec_ref(v___y_4280_);
lean_dec(v___y_4279_);
lean_dec_ref(v___y_4278_);
lean_dec(v_a_4277_);
return v_res_4286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6___boxed(lean_object* v_pre_4287_, lean_object* v_post_4288_, lean_object* v_usedLetOnly_4289_, lean_object* v_skipConstInApp_4290_, lean_object* v_skipInstances_4291_, lean_object* v_fvars_4292_, lean_object* v_e_4293_, lean_object* v_a_4294_, lean_object* v___y_4295_, lean_object* v___y_4296_, lean_object* v___y_4297_, lean_object* v___y_4298_, lean_object* v___y_4299_){
_start:
{
uint8_t v_usedLetOnly_boxed_4300_; uint8_t v_skipConstInApp_boxed_4301_; uint8_t v_skipInstances_boxed_4302_; lean_object* v_res_4303_; 
v_usedLetOnly_boxed_4300_ = lean_unbox(v_usedLetOnly_4289_);
v_skipConstInApp_boxed_4301_ = lean_unbox(v_skipConstInApp_4290_);
v_skipInstances_boxed_4302_ = lean_unbox(v_skipInstances_4291_);
v_res_4303_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__6(v_pre_4287_, v_post_4288_, v_usedLetOnly_boxed_4300_, v_skipConstInApp_boxed_4301_, v_skipInstances_boxed_4302_, v_fvars_4292_, v_e_4293_, v_a_4294_, v___y_4295_, v___y_4296_, v___y_4297_, v___y_4298_);
lean_dec(v___y_4298_);
lean_dec_ref(v___y_4297_);
lean_dec(v___y_4296_);
lean_dec_ref(v___y_4295_);
lean_dec(v_a_4294_);
return v_res_4303_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7___boxed(lean_object* v_pre_4304_, lean_object* v_post_4305_, lean_object* v_usedLetOnly_4306_, lean_object* v_skipConstInApp_4307_, lean_object* v_skipInstances_4308_, lean_object* v_fvars_4309_, lean_object* v_e_4310_, lean_object* v_a_4311_, lean_object* v___y_4312_, lean_object* v___y_4313_, lean_object* v___y_4314_, lean_object* v___y_4315_, lean_object* v___y_4316_){
_start:
{
uint8_t v_usedLetOnly_boxed_4317_; uint8_t v_skipConstInApp_boxed_4318_; uint8_t v_skipInstances_boxed_4319_; lean_object* v_res_4320_; 
v_usedLetOnly_boxed_4317_ = lean_unbox(v_usedLetOnly_4306_);
v_skipConstInApp_boxed_4318_ = lean_unbox(v_skipConstInApp_4307_);
v_skipInstances_boxed_4319_ = lean_unbox(v_skipInstances_4308_);
v_res_4320_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7(v_pre_4304_, v_post_4305_, v_usedLetOnly_boxed_4317_, v_skipConstInApp_boxed_4318_, v_skipInstances_boxed_4319_, v_fvars_4309_, v_e_4310_, v_a_4311_, v___y_4312_, v___y_4313_, v___y_4314_, v___y_4315_);
lean_dec(v___y_4315_);
lean_dec_ref(v___y_4314_);
lean_dec(v___y_4313_);
lean_dec_ref(v___y_4312_);
lean_dec(v_a_4311_);
return v_res_4320_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg___boxed(lean_object* v_upperBound_4321_, lean_object* v___x_4322_, lean_object* v_pre_4323_, lean_object* v_post_4324_, lean_object* v_usedLetOnly_4325_, lean_object* v_skipConstInApp_4326_, lean_object* v_skipInstances_4327_, lean_object* v_a_4328_, lean_object* v_b_4329_, lean_object* v___y_4330_, lean_object* v___y_4331_, lean_object* v___y_4332_, lean_object* v___y_4333_, lean_object* v___y_4334_, lean_object* v___y_4335_){
_start:
{
uint8_t v_usedLetOnly_boxed_4336_; uint8_t v_skipConstInApp_boxed_4337_; uint8_t v_skipInstances_boxed_4338_; lean_object* v_res_4339_; 
v_usedLetOnly_boxed_4336_ = lean_unbox(v_usedLetOnly_4325_);
v_skipConstInApp_boxed_4337_ = lean_unbox(v_skipConstInApp_4326_);
v_skipInstances_boxed_4338_ = lean_unbox(v_skipInstances_4327_);
v_res_4339_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_4321_, v___x_4322_, v_pre_4323_, v_post_4324_, v_usedLetOnly_boxed_4336_, v_skipConstInApp_boxed_4337_, v_skipInstances_boxed_4338_, v_a_4328_, v_b_4329_, v___y_4330_, v___y_4331_, v___y_4332_, v___y_4333_, v___y_4334_);
lean_dec(v___y_4334_);
lean_dec_ref(v___y_4333_);
lean_dec(v___y_4332_);
lean_dec_ref(v___y_4331_);
lean_dec(v___y_4330_);
lean_dec_ref(v___x_4322_);
lean_dec(v_upperBound_4321_);
return v_res_4339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8___boxed(lean_object* v_skipInstances_4340_, lean_object* v_pre_4341_, lean_object* v_post_4342_, lean_object* v_usedLetOnly_4343_, lean_object* v_skipConstInApp_4344_, lean_object* v_x_4345_, lean_object* v_x_4346_, lean_object* v_x_4347_, lean_object* v___y_4348_, lean_object* v___y_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_, lean_object* v___y_4353_){
_start:
{
uint8_t v_skipInstances_boxed_4354_; uint8_t v_usedLetOnly_boxed_4355_; uint8_t v_skipConstInApp_boxed_4356_; lean_object* v_res_4357_; 
v_skipInstances_boxed_4354_ = lean_unbox(v_skipInstances_4340_);
v_usedLetOnly_boxed_4355_ = lean_unbox(v_usedLetOnly_4343_);
v_skipConstInApp_boxed_4356_ = lean_unbox(v_skipConstInApp_4344_);
v_res_4357_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__8(v_skipInstances_boxed_4354_, v_pre_4341_, v_post_4342_, v_usedLetOnly_boxed_4355_, v_skipConstInApp_boxed_4356_, v_x_4345_, v_x_4346_, v_x_4347_, v___y_4348_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_);
lean_dec(v___y_4352_);
lean_dec_ref(v___y_4351_);
lean_dec(v___y_4350_);
lean_dec_ref(v___y_4349_);
lean_dec(v___y_4348_);
return v_res_4357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(lean_object* v_input_4358_, lean_object* v_pre_4359_, lean_object* v_post_4360_, uint8_t v_usedLetOnly_4361_, uint8_t v_skipConstInApp_4362_, lean_object* v___y_4363_, lean_object* v___y_4364_, lean_object* v___y_4365_, lean_object* v___y_4366_){
_start:
{
lean_object* v___x_4368_; lean_object* v___x_4369_; lean_object* v_a_4370_; uint8_t v___x_4371_; lean_object* v___x_4372_; 
v___x_4368_ = lean_obj_once(&l_Lean_Core_transform___redArg___closed__2, &l_Lean_Core_transform___redArg___closed__2_once, _init_l_Lean_Core_transform___redArg___closed__2);
v___x_4369_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_box(0), v___x_4368_, v___y_4363_, v___y_4364_, v___y_4365_, v___y_4366_);
v_a_4370_ = lean_ctor_get(v___x_4369_, 0);
lean_inc(v_a_4370_);
lean_dec_ref(v___x_4369_);
v___x_4371_ = 0;
v___x_4372_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1(v_pre_4359_, v_post_4360_, v_usedLetOnly_4361_, v_skipConstInApp_4362_, v___x_4371_, v_input_4358_, v_a_4370_, v___y_4363_, v___y_4364_, v___y_4365_, v___y_4366_);
if (lean_obj_tag(v___x_4372_) == 0)
{
lean_object* v_a_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; lean_object* v___x_4377_; uint8_t v_isShared_4378_; uint8_t v_isSharedCheck_4382_; 
v_a_4373_ = lean_ctor_get(v___x_4372_, 0);
lean_inc(v_a_4373_);
lean_dec_ref(v___x_4372_);
v___x_4374_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_4374_, 0, lean_box(0));
lean_closure_set(v___x_4374_, 1, lean_box(0));
lean_closure_set(v___x_4374_, 2, v_a_4370_);
v___x_4375_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___lam__0(lean_box(0), v___x_4374_, v___y_4363_, v___y_4364_, v___y_4365_, v___y_4366_);
v_isSharedCheck_4382_ = !lean_is_exclusive(v___x_4375_);
if (v_isSharedCheck_4382_ == 0)
{
lean_object* v_unused_4383_; 
v_unused_4383_ = lean_ctor_get(v___x_4375_, 0);
lean_dec(v_unused_4383_);
v___x_4377_ = v___x_4375_;
v_isShared_4378_ = v_isSharedCheck_4382_;
goto v_resetjp_4376_;
}
else
{
lean_dec(v___x_4375_);
v___x_4377_ = lean_box(0);
v_isShared_4378_ = v_isSharedCheck_4382_;
goto v_resetjp_4376_;
}
v_resetjp_4376_:
{
lean_object* v___x_4380_; 
if (v_isShared_4378_ == 0)
{
lean_ctor_set(v___x_4377_, 0, v_a_4373_);
v___x_4380_ = v___x_4377_;
goto v_reusejp_4379_;
}
else
{
lean_object* v_reuseFailAlloc_4381_; 
v_reuseFailAlloc_4381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4381_, 0, v_a_4373_);
v___x_4380_ = v_reuseFailAlloc_4381_;
goto v_reusejp_4379_;
}
v_reusejp_4379_:
{
return v___x_4380_;
}
}
}
else
{
lean_dec(v_a_4370_);
return v___x_4372_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1___boxed(lean_object* v_input_4384_, lean_object* v_pre_4385_, lean_object* v_post_4386_, lean_object* v_usedLetOnly_4387_, lean_object* v_skipConstInApp_4388_, lean_object* v___y_4389_, lean_object* v___y_4390_, lean_object* v___y_4391_, lean_object* v___y_4392_, lean_object* v___y_4393_){
_start:
{
uint8_t v_usedLetOnly_boxed_4394_; uint8_t v_skipConstInApp_boxed_4395_; lean_object* v_res_4396_; 
v_usedLetOnly_boxed_4394_ = lean_unbox(v_usedLetOnly_4387_);
v_skipConstInApp_boxed_4395_ = lean_unbox(v_skipConstInApp_4388_);
v_res_4396_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_input_4384_, v_pre_4385_, v_post_4386_, v_usedLetOnly_boxed_4394_, v_skipConstInApp_boxed_4395_, v___y_4389_, v___y_4390_, v___y_4391_, v___y_4392_);
lean_dec(v___y_4392_);
lean_dec_ref(v___y_4391_);
lean_dec(v___y_4390_);
lean_dec_ref(v___y_4389_);
return v_res_4396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce(lean_object* v_e_4398_, uint8_t v_zetaDelta_4399_, uint8_t v_zetaHave_4400_, uint8_t v_beta_4401_, lean_object* v_a_4402_, lean_object* v_a_4403_, lean_object* v_a_4404_, lean_object* v_a_4405_){
_start:
{
lean_object* v_lctx_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; lean_object* v___f_4411_; uint8_t v___x_4412_; 
v_lctx_4407_ = lean_ctor_get(v_a_4402_, 2);
lean_inc_ref(v_lctx_4407_);
v___x_4408_ = lean_local_ctx_num_indices(v_lctx_4407_);
v___x_4409_ = lean_box(v_zetaHave_4400_);
v___x_4410_ = lean_box(v_zetaDelta_4399_);
v___f_4411_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__0___boxed), 9, 3);
lean_closure_set(v___f_4411_, 0, v___x_4409_);
lean_closure_set(v___f_4411_, 1, v___x_4408_);
lean_closure_set(v___f_4411_, 2, v___x_4410_);
v___x_4412_ = 1;
if (v_beta_4401_ == 0)
{
lean_object* v___f_4413_; lean_object* v___f_4414_; lean_object* v___x_4415_; 
v___f_4413_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v___f_4414_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__2___boxed), 7, 1);
lean_closure_set(v___f_4414_, 0, v___f_4411_);
v___x_4415_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4398_, v___f_4414_, v___f_4413_, v___x_4412_, v_beta_4401_, v_a_4402_, v_a_4403_, v_a_4404_, v_a_4405_);
return v___x_4415_;
}
else
{
lean_object* v___f_4416_; lean_object* v___f_4417_; uint8_t v___x_4418_; lean_object* v___x_4419_; 
v___f_4416_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v___f_4417_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaReduce___lam__4___boxed), 7, 1);
lean_closure_set(v___f_4417_, 0, v___f_4411_);
v___x_4418_ = 0;
v___x_4419_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4398_, v___f_4417_, v___f_4416_, v___x_4412_, v___x_4418_, v_a_4402_, v_a_4403_, v_a_4404_, v_a_4405_);
return v___x_4419_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaReduce___boxed(lean_object* v_e_4420_, lean_object* v_zetaDelta_4421_, lean_object* v_zetaHave_4422_, lean_object* v_beta_4423_, lean_object* v_a_4424_, lean_object* v_a_4425_, lean_object* v_a_4426_, lean_object* v_a_4427_, lean_object* v_a_4428_){
_start:
{
uint8_t v_zetaDelta_boxed_4429_; uint8_t v_zetaHave_boxed_4430_; uint8_t v_beta_boxed_4431_; lean_object* v_res_4432_; 
v_zetaDelta_boxed_4429_ = lean_unbox(v_zetaDelta_4421_);
v_zetaHave_boxed_4430_ = lean_unbox(v_zetaHave_4422_);
v_beta_boxed_4431_ = lean_unbox(v_beta_4423_);
v_res_4432_ = l_Lean_Meta_zetaReduce(v_e_4420_, v_zetaDelta_boxed_4429_, v_zetaHave_boxed_4430_, v_beta_boxed_4431_, v_a_4424_, v_a_4425_, v_a_4426_, v_a_4427_);
lean_dec(v_a_4427_);
lean_dec_ref(v_a_4426_);
lean_dec(v_a_4425_);
lean_dec_ref(v_a_4424_);
return v_res_4432_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(lean_object* v_upperBound_4433_, lean_object* v___x_4434_, lean_object* v_pre_4435_, lean_object* v_post_4436_, uint8_t v_usedLetOnly_4437_, uint8_t v_skipConstInApp_4438_, uint8_t v_skipInstances_4439_, lean_object* v___x_4440_, lean_object* v_inst_4441_, lean_object* v_R_4442_, lean_object* v_a_4443_, lean_object* v_b_4444_, lean_object* v_c_4445_, lean_object* v___y_4446_, lean_object* v___y_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_){
_start:
{
lean_object* v___x_4452_; 
v___x_4452_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___redArg(v_upperBound_4433_, v___x_4434_, v_pre_4435_, v_post_4436_, v_usedLetOnly_4437_, v_skipConstInApp_4438_, v_skipInstances_4439_, v_a_4443_, v_b_4444_, v___y_4446_, v___y_4447_, v___y_4448_, v___y_4449_, v___y_4450_);
return v___x_4452_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4___boxed(lean_object** _args){
lean_object* v_upperBound_4453_ = _args[0];
lean_object* v___x_4454_ = _args[1];
lean_object* v_pre_4455_ = _args[2];
lean_object* v_post_4456_ = _args[3];
lean_object* v_usedLetOnly_4457_ = _args[4];
lean_object* v_skipConstInApp_4458_ = _args[5];
lean_object* v_skipInstances_4459_ = _args[6];
lean_object* v___x_4460_ = _args[7];
lean_object* v_inst_4461_ = _args[8];
lean_object* v_R_4462_ = _args[9];
lean_object* v_a_4463_ = _args[10];
lean_object* v_b_4464_ = _args[11];
lean_object* v_c_4465_ = _args[12];
lean_object* v___y_4466_ = _args[13];
lean_object* v___y_4467_ = _args[14];
lean_object* v___y_4468_ = _args[15];
lean_object* v___y_4469_ = _args[16];
lean_object* v___y_4470_ = _args[17];
lean_object* v___y_4471_ = _args[18];
_start:
{
uint8_t v_usedLetOnly_boxed_4472_; uint8_t v_skipConstInApp_boxed_4473_; uint8_t v_skipInstances_boxed_4474_; lean_object* v_res_4475_; 
v_usedLetOnly_boxed_4472_ = lean_unbox(v_usedLetOnly_4457_);
v_skipConstInApp_boxed_4473_ = lean_unbox(v_skipConstInApp_4458_);
v_skipInstances_boxed_4474_ = lean_unbox(v_skipInstances_4459_);
v_res_4475_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__4(v_upperBound_4453_, v___x_4454_, v_pre_4455_, v_post_4456_, v_usedLetOnly_boxed_4472_, v_skipConstInApp_boxed_4473_, v_skipInstances_boxed_4474_, v___x_4460_, v_inst_4461_, v_R_4462_, v_a_4463_, v_b_4464_, v_c_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_);
lean_dec(v___y_4470_);
lean_dec_ref(v___y_4469_);
lean_dec(v___y_4468_);
lean_dec_ref(v___y_4467_);
lean_dec(v___y_4466_);
lean_dec(v___x_4460_);
lean_dec_ref(v___x_4454_);
lean_dec(v_upperBound_4453_);
return v_res_4475_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(lean_object* v_00_u03b1_4476_, lean_object* v_name_4477_, uint8_t v_bi_4478_, lean_object* v_type_4479_, lean_object* v_k_4480_, uint8_t v_kind_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_){
_start:
{
lean_object* v___x_4488_; 
v___x_4488_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___redArg(v_name_4477_, v_bi_4478_, v_type_4479_, v_k_4480_, v_kind_4481_, v___y_4482_, v___y_4483_, v___y_4484_, v___y_4485_, v___y_4486_);
return v___x_4488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6___boxed(lean_object* v_00_u03b1_4489_, lean_object* v_name_4490_, lean_object* v_bi_4491_, lean_object* v_type_4492_, lean_object* v_k_4493_, lean_object* v_kind_4494_, lean_object* v___y_4495_, lean_object* v___y_4496_, lean_object* v___y_4497_, lean_object* v___y_4498_, lean_object* v___y_4499_, lean_object* v___y_4500_){
_start:
{
uint8_t v_bi_boxed_4501_; uint8_t v_kind_boxed_4502_; lean_object* v_res_4503_; 
v_bi_boxed_4501_ = lean_unbox(v_bi_4491_);
v_kind_boxed_4502_ = lean_unbox(v_kind_4494_);
v_res_4503_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__5_spec__6(v_00_u03b1_4489_, v_name_4490_, v_bi_boxed_4501_, v_type_4492_, v_k_4493_, v_kind_boxed_4502_, v___y_4495_, v___y_4496_, v___y_4497_, v___y_4498_, v___y_4499_);
lean_dec(v___y_4499_);
lean_dec_ref(v___y_4498_);
lean_dec(v___y_4497_);
lean_dec_ref(v___y_4496_);
lean_dec(v___y_4495_);
return v_res_4503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(lean_object* v_00_u03b1_4504_, lean_object* v_name_4505_, lean_object* v_type_4506_, lean_object* v_val_4507_, lean_object* v_k_4508_, uint8_t v_nondep_4509_, uint8_t v_kind_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_, lean_object* v___y_4513_, lean_object* v___y_4514_, lean_object* v___y_4515_){
_start:
{
lean_object* v___x_4517_; 
v___x_4517_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___redArg(v_name_4505_, v_type_4506_, v_val_4507_, v_k_4508_, v_nondep_4509_, v_kind_4510_, v___y_4511_, v___y_4512_, v___y_4513_, v___y_4514_, v___y_4515_);
return v___x_4517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9___boxed(lean_object* v_00_u03b1_4518_, lean_object* v_name_4519_, lean_object* v_type_4520_, lean_object* v_val_4521_, lean_object* v_k_4522_, lean_object* v_nondep_4523_, lean_object* v_kind_4524_, lean_object* v___y_4525_, lean_object* v___y_4526_, lean_object* v___y_4527_, lean_object* v___y_4528_, lean_object* v___y_4529_, lean_object* v___y_4530_){
_start:
{
uint8_t v_nondep_boxed_4531_; uint8_t v_kind_boxed_4532_; lean_object* v_res_4533_; 
v_nondep_boxed_4531_ = lean_unbox(v_nondep_4523_);
v_kind_boxed_4532_ = lean_unbox(v_kind_4524_);
v_res_4533_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__7_spec__9(v_00_u03b1_4518_, v_name_4519_, v_type_4520_, v_val_4521_, v_k_4522_, v_nondep_boxed_4531_, v_kind_boxed_4532_, v___y_4525_, v___y_4526_, v___y_4527_, v___y_4528_, v___y_4529_);
lean_dec(v___y_4529_);
lean_dec_ref(v___y_4528_);
lean_dec(v___y_4527_);
lean_dec_ref(v___y_4526_);
lean_dec(v___y_4525_);
return v_res_4533_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(lean_object* v_00_u03b1_4534_, lean_object* v_ref_4535_, lean_object* v___y_4536_, lean_object* v___y_4537_, lean_object* v___y_4538_, lean_object* v___y_4539_){
_start:
{
lean_object* v___x_4541_; 
v___x_4541_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___redArg(v_ref_4535_);
return v___x_4541_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12___boxed(lean_object* v_00_u03b1_4542_, lean_object* v_ref_4543_, lean_object* v___y_4544_, lean_object* v___y_4545_, lean_object* v___y_4546_, lean_object* v___y_4547_, lean_object* v___y_4548_){
_start:
{
lean_object* v_res_4549_; 
v_res_4549_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9_spec__12(v_00_u03b1_4542_, v_ref_4543_, v___y_4544_, v___y_4545_, v___y_4546_, v___y_4547_);
lean_dec(v___y_4547_);
lean_dec_ref(v___y_4546_);
lean_dec(v___y_4545_);
lean_dec_ref(v___y_4544_);
return v_res_4549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(lean_object* v_00_u03b1_4550_, lean_object* v_x_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_, lean_object* v___y_4554_, lean_object* v___y_4555_, lean_object* v___y_4556_){
_start:
{
lean_object* v___x_4558_; 
lean_inc_ref(v___y_4555_);
v___x_4558_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___redArg(v_x_4551_, v___y_4552_, v___y_4553_, v___y_4554_, v___y_4555_, v___y_4556_);
return v___x_4558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9___boxed(lean_object* v_00_u03b1_4559_, lean_object* v_x_4560_, lean_object* v___y_4561_, lean_object* v___y_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_, lean_object* v___y_4566_){
_start:
{
lean_object* v_res_4567_; 
v_res_4567_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1_spec__1_spec__9(v_00_u03b1_4559_, v_x_4560_, v___y_4561_, v___y_4562_, v___y_4563_, v___y_4564_, v___y_4565_);
lean_dec(v___y_4565_);
lean_dec_ref(v___y_4564_);
lean_dec(v___y_4563_);
lean_dec_ref(v___y_4562_);
lean_dec(v___y_4561_);
return v_res_4567_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(lean_object* v_a_4568_, lean_object* v_as_4569_, size_t v_i_4570_, size_t v_stop_4571_){
_start:
{
uint8_t v___x_4572_; 
v___x_4572_ = lean_usize_dec_eq(v_i_4570_, v_stop_4571_);
if (v___x_4572_ == 0)
{
lean_object* v___x_4573_; uint8_t v___x_4574_; 
v___x_4573_ = lean_array_uget_borrowed(v_as_4569_, v_i_4570_);
v___x_4574_ = l_Lean_instBEqFVarId_beq(v_a_4568_, v___x_4573_);
if (v___x_4574_ == 0)
{
size_t v___x_4575_; size_t v___x_4576_; 
v___x_4575_ = ((size_t)1ULL);
v___x_4576_ = lean_usize_add(v_i_4570_, v___x_4575_);
v_i_4570_ = v___x_4576_;
goto _start;
}
else
{
return v___x_4574_;
}
}
else
{
uint8_t v___x_4578_; 
v___x_4578_ = 0;
return v___x_4578_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0___boxed(lean_object* v_a_4579_, lean_object* v_as_4580_, lean_object* v_i_4581_, lean_object* v_stop_4582_){
_start:
{
size_t v_i_boxed_4583_; size_t v_stop_boxed_4584_; uint8_t v_res_4585_; lean_object* v_r_4586_; 
v_i_boxed_4583_ = lean_unbox_usize(v_i_4581_);
lean_dec(v_i_4581_);
v_stop_boxed_4584_ = lean_unbox_usize(v_stop_4582_);
lean_dec(v_stop_4582_);
v_res_4585_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(v_a_4579_, v_as_4580_, v_i_boxed_4583_, v_stop_boxed_4584_);
lean_dec_ref(v_as_4580_);
lean_dec(v_a_4579_);
v_r_4586_ = lean_box(v_res_4585_);
return v_r_4586_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(lean_object* v_as_4587_, lean_object* v_a_4588_){
_start:
{
lean_object* v___x_4589_; lean_object* v___x_4590_; uint8_t v___x_4591_; 
v___x_4589_ = lean_unsigned_to_nat(0u);
v___x_4590_ = lean_array_get_size(v_as_4587_);
v___x_4591_ = lean_nat_dec_lt(v___x_4589_, v___x_4590_);
if (v___x_4591_ == 0)
{
return v___x_4591_;
}
else
{
if (v___x_4591_ == 0)
{
return v___x_4591_;
}
else
{
size_t v___x_4592_; size_t v___x_4593_; uint8_t v___x_4594_; 
v___x_4592_ = ((size_t)0ULL);
v___x_4593_ = lean_usize_of_nat(v___x_4590_);
v___x_4594_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0_spec__0(v_a_4588_, v_as_4587_, v___x_4592_, v___x_4593_);
return v___x_4594_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0___boxed(lean_object* v_as_4595_, lean_object* v_a_4596_){
_start:
{
uint8_t v_res_4597_; lean_object* v_r_4598_; 
v_res_4597_ = l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(v_as_4595_, v_a_4596_);
lean_dec(v_a_4596_);
lean_dec_ref(v_as_4595_);
v_r_4598_ = lean_box(v_res_4597_);
return v_r_4598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1(lean_object* v_fvars_4599_, lean_object* v_e_4600_, lean_object* v___y_4601_, lean_object* v___y_4602_, lean_object* v___y_4603_, lean_object* v___y_4604_){
_start:
{
lean_object* v___x_4609_; 
v___x_4609_ = l_Lean_Expr_getAppFn(v_e_4600_);
if (lean_obj_tag(v___x_4609_) == 1)
{
lean_object* v_fvarId_4610_; uint8_t v___x_4611_; 
v_fvarId_4610_ = lean_ctor_get(v___x_4609_, 0);
lean_inc(v_fvarId_4610_);
lean_dec_ref(v___x_4609_);
v___x_4611_ = l_Array_contains___at___00Lean_Meta_zetaDeltaFVars_spec__0(v_fvars_4599_, v_fvarId_4610_);
if (v___x_4611_ == 0)
{
lean_dec(v_fvarId_4610_);
lean_dec_ref(v_e_4600_);
goto v___jp_4606_;
}
else
{
uint8_t v___x_4612_; lean_object* v___x_4613_; 
v___x_4612_ = 0;
v___x_4613_ = l_Lean_FVarId_getValue_x3f___redArg(v_fvarId_4610_, v___x_4612_, v___y_4601_, v___y_4603_, v___y_4604_);
if (lean_obj_tag(v___x_4613_) == 0)
{
lean_object* v_a_4614_; 
v_a_4614_ = lean_ctor_get(v___x_4613_, 0);
lean_inc(v_a_4614_);
lean_dec_ref(v___x_4613_);
if (lean_obj_tag(v_a_4614_) == 1)
{
lean_object* v_val_4615_; lean_object* v___x_4617_; uint8_t v_isShared_4618_; uint8_t v_isSharedCheck_4638_; 
v_val_4615_ = lean_ctor_get(v_a_4614_, 0);
v_isSharedCheck_4638_ = !lean_is_exclusive(v_a_4614_);
if (v_isSharedCheck_4638_ == 0)
{
v___x_4617_ = v_a_4614_;
v_isShared_4618_ = v_isSharedCheck_4638_;
goto v_resetjp_4616_;
}
else
{
lean_inc(v_val_4615_);
lean_dec(v_a_4614_);
v___x_4617_ = lean_box(0);
v_isShared_4618_ = v_isSharedCheck_4638_;
goto v_resetjp_4616_;
}
v_resetjp_4616_:
{
lean_object* v___x_4619_; lean_object* v_a_4620_; lean_object* v___x_4622_; uint8_t v_isShared_4623_; uint8_t v_isSharedCheck_4637_; 
v___x_4619_ = l_Lean_instantiateMVars___at___00Lean_Meta_zetaReduce_spec__0___redArg(v_val_4615_, v___y_4602_);
v_a_4620_ = lean_ctor_get(v___x_4619_, 0);
v_isSharedCheck_4637_ = !lean_is_exclusive(v___x_4619_);
if (v_isSharedCheck_4637_ == 0)
{
v___x_4622_ = v___x_4619_;
v_isShared_4623_ = v_isSharedCheck_4637_;
goto v_resetjp_4621_;
}
else
{
lean_inc(v_a_4620_);
lean_dec(v___x_4619_);
v___x_4622_ = lean_box(0);
v_isShared_4623_ = v_isSharedCheck_4637_;
goto v_resetjp_4621_;
}
v_resetjp_4621_:
{
lean_object* v_dummy_4624_; lean_object* v_nargs_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4632_; 
v_dummy_4624_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_4625_ = l_Lean_Expr_getAppNumArgs(v_e_4600_);
lean_inc(v_nargs_4625_);
v___x_4626_ = lean_mk_array(v_nargs_4625_, v_dummy_4624_);
v___x_4627_ = lean_unsigned_to_nat(1u);
v___x_4628_ = lean_nat_sub(v_nargs_4625_, v___x_4627_);
lean_dec(v_nargs_4625_);
v___x_4629_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_4600_, v___x_4626_, v___x_4628_);
v___x_4630_ = l_Lean_Expr_beta(v_a_4620_, v___x_4629_);
if (v_isShared_4618_ == 0)
{
lean_ctor_set(v___x_4617_, 0, v___x_4630_);
v___x_4632_ = v___x_4617_;
goto v_reusejp_4631_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v___x_4630_);
v___x_4632_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4631_;
}
v_reusejp_4631_:
{
lean_object* v___x_4634_; 
if (v_isShared_4623_ == 0)
{
lean_ctor_set(v___x_4622_, 0, v___x_4632_);
v___x_4634_ = v___x_4622_;
goto v_reusejp_4633_;
}
else
{
lean_object* v_reuseFailAlloc_4635_; 
v_reuseFailAlloc_4635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4635_, 0, v___x_4632_);
v___x_4634_ = v_reuseFailAlloc_4635_;
goto v_reusejp_4633_;
}
v_reusejp_4633_:
{
return v___x_4634_;
}
}
}
}
}
else
{
lean_dec(v_a_4614_);
lean_dec_ref(v_e_4600_);
goto v___jp_4606_;
}
}
else
{
lean_object* v_a_4639_; lean_object* v___x_4641_; uint8_t v_isShared_4642_; uint8_t v_isSharedCheck_4646_; 
lean_dec_ref(v_e_4600_);
v_a_4639_ = lean_ctor_get(v___x_4613_, 0);
v_isSharedCheck_4646_ = !lean_is_exclusive(v___x_4613_);
if (v_isSharedCheck_4646_ == 0)
{
v___x_4641_ = v___x_4613_;
v_isShared_4642_ = v_isSharedCheck_4646_;
goto v_resetjp_4640_;
}
else
{
lean_inc(v_a_4639_);
lean_dec(v___x_4613_);
v___x_4641_ = lean_box(0);
v_isShared_4642_ = v_isSharedCheck_4646_;
goto v_resetjp_4640_;
}
v_resetjp_4640_:
{
lean_object* v___x_4644_; 
if (v_isShared_4642_ == 0)
{
v___x_4644_ = v___x_4641_;
goto v_reusejp_4643_;
}
else
{
lean_object* v_reuseFailAlloc_4645_; 
v_reuseFailAlloc_4645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4645_, 0, v_a_4639_);
v___x_4644_ = v_reuseFailAlloc_4645_;
goto v_reusejp_4643_;
}
v_reusejp_4643_:
{
return v___x_4644_;
}
}
}
}
}
else
{
lean_object* v___x_4647_; lean_object* v___x_4648_; 
lean_dec_ref(v___x_4609_);
lean_dec_ref(v_e_4600_);
v___x_4647_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4648_, 0, v___x_4647_);
return v___x_4648_;
}
v___jp_4606_:
{
lean_object* v___x_4607_; lean_object* v___x_4608_; 
v___x_4607_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4608_, 0, v___x_4607_);
return v___x_4608_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___lam__1___boxed(lean_object* v_fvars_4649_, lean_object* v_e_4650_, lean_object* v___y_4651_, lean_object* v___y_4652_, lean_object* v___y_4653_, lean_object* v___y_4654_, lean_object* v___y_4655_){
_start:
{
lean_object* v_res_4656_; 
v_res_4656_ = l_Lean_Meta_zetaDeltaFVars___lam__1(v_fvars_4649_, v_e_4650_, v___y_4651_, v___y_4652_, v___y_4653_, v___y_4654_);
lean_dec(v___y_4654_);
lean_dec_ref(v___y_4653_);
lean_dec(v___y_4652_);
lean_dec_ref(v___y_4651_);
lean_dec_ref(v_fvars_4649_);
return v_res_4656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars(lean_object* v_e_4657_, lean_object* v_fvars_4658_, lean_object* v_a_4659_, lean_object* v_a_4660_, lean_object* v_a_4661_, lean_object* v_a_4662_){
_start:
{
lean_object* v___f_4664_; lean_object* v_pre_4665_; uint8_t v___x_4666_; lean_object* v___x_4667_; 
v___f_4664_ = ((lean_object*)(l_Lean_Meta_zetaReduce___closed__0));
v_pre_4665_ = lean_alloc_closure((void*)(l_Lean_Meta_zetaDeltaFVars___lam__1___boxed), 7, 1);
lean_closure_set(v_pre_4665_, 0, v_fvars_4658_);
v___x_4666_ = 0;
v___x_4667_ = l_Lean_Meta_transform___at___00Lean_Meta_zetaReduce_spec__1(v_e_4657_, v_pre_4665_, v___f_4664_, v___x_4666_, v___x_4666_, v_a_4659_, v_a_4660_, v_a_4661_, v_a_4662_);
return v___x_4667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_zetaDeltaFVars___boxed(lean_object* v_e_4668_, lean_object* v_fvars_4669_, lean_object* v_a_4670_, lean_object* v_a_4671_, lean_object* v_a_4672_, lean_object* v_a_4673_, lean_object* v_a_4674_){
_start:
{
lean_object* v_res_4675_; 
v_res_4675_ = l_Lean_Meta_zetaDeltaFVars(v_e_4668_, v_fvars_4669_, v_a_4670_, v_a_4671_, v_a_4672_, v_a_4673_);
lean_dec(v_a_4673_);
lean_dec_ref(v_a_4672_);
lean_dec(v_a_4671_);
lean_dec_ref(v_a_4670_);
return v_res_4675_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4676_; 
v___x_4676_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_box(0), lean_box(0));
return v___x_4676_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_4677_; lean_object* v___x_4678_; 
v___x_4677_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__0);
v___x_4678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4678_, 0, v___x_4677_);
return v___x_4678_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_4679_; lean_object* v___x_4680_; 
v___x_4679_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__1);
v___x_4680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4680_, 0, v___x_4679_);
lean_ctor_set(v___x_4680_, 1, v___x_4679_);
return v___x_4680_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(lean_object* v_env_4681_, lean_object* v___y_4682_){
_start:
{
lean_object* v___x_4684_; lean_object* v_nextMacroScope_4685_; lean_object* v_ngen_4686_; lean_object* v_auxDeclNGen_4687_; lean_object* v_traceState_4688_; lean_object* v_messages_4689_; lean_object* v_infoState_4690_; lean_object* v_snapshotTasks_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4702_; 
v___x_4684_ = lean_st_ref_take(v___y_4682_);
v_nextMacroScope_4685_ = lean_ctor_get(v___x_4684_, 1);
v_ngen_4686_ = lean_ctor_get(v___x_4684_, 2);
v_auxDeclNGen_4687_ = lean_ctor_get(v___x_4684_, 3);
v_traceState_4688_ = lean_ctor_get(v___x_4684_, 4);
v_messages_4689_ = lean_ctor_get(v___x_4684_, 6);
v_infoState_4690_ = lean_ctor_get(v___x_4684_, 7);
v_snapshotTasks_4691_ = lean_ctor_get(v___x_4684_, 8);
v_isSharedCheck_4702_ = !lean_is_exclusive(v___x_4684_);
if (v_isSharedCheck_4702_ == 0)
{
lean_object* v_unused_4703_; lean_object* v_unused_4704_; 
v_unused_4703_ = lean_ctor_get(v___x_4684_, 5);
lean_dec(v_unused_4703_);
v_unused_4704_ = lean_ctor_get(v___x_4684_, 0);
lean_dec(v_unused_4704_);
v___x_4693_ = v___x_4684_;
v_isShared_4694_ = v_isSharedCheck_4702_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_snapshotTasks_4691_);
lean_inc(v_infoState_4690_);
lean_inc(v_messages_4689_);
lean_inc(v_traceState_4688_);
lean_inc(v_auxDeclNGen_4687_);
lean_inc(v_ngen_4686_);
lean_inc(v_nextMacroScope_4685_);
lean_dec(v___x_4684_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4702_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v___x_4695_; lean_object* v___x_4697_; 
v___x_4695_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2);
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 5, v___x_4695_);
lean_ctor_set(v___x_4693_, 0, v_env_4681_);
v___x_4697_ = v___x_4693_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4701_; 
v_reuseFailAlloc_4701_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_4701_, 0, v_env_4681_);
lean_ctor_set(v_reuseFailAlloc_4701_, 1, v_nextMacroScope_4685_);
lean_ctor_set(v_reuseFailAlloc_4701_, 2, v_ngen_4686_);
lean_ctor_set(v_reuseFailAlloc_4701_, 3, v_auxDeclNGen_4687_);
lean_ctor_set(v_reuseFailAlloc_4701_, 4, v_traceState_4688_);
lean_ctor_set(v_reuseFailAlloc_4701_, 5, v___x_4695_);
lean_ctor_set(v_reuseFailAlloc_4701_, 6, v_messages_4689_);
lean_ctor_set(v_reuseFailAlloc_4701_, 7, v_infoState_4690_);
lean_ctor_set(v_reuseFailAlloc_4701_, 8, v_snapshotTasks_4691_);
v___x_4697_ = v_reuseFailAlloc_4701_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
lean_object* v___x_4698_; lean_object* v___x_4699_; lean_object* v___x_4700_; 
v___x_4698_ = lean_st_ref_set(v___y_4682_, v___x_4697_);
v___x_4699_ = lean_box(0);
v___x_4700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4700_, 0, v___x_4699_);
return v___x_4700_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___boxed(lean_object* v_env_4705_, lean_object* v___y_4706_, lean_object* v___y_4707_){
_start:
{
lean_object* v_res_4708_; 
v_res_4708_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4705_, v___y_4706_);
lean_dec(v___y_4706_);
return v_res_4708_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(lean_object* v_env_4709_, lean_object* v___y_4710_, lean_object* v___y_4711_){
_start:
{
lean_object* v___x_4713_; 
v___x_4713_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4709_, v___y_4711_);
return v___x_4713_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___boxed(lean_object* v_env_4714_, lean_object* v___y_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_){
_start:
{
lean_object* v_res_4718_; 
v_res_4718_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0(v_env_4714_, v___y_4715_, v___y_4716_);
lean_dec(v___y_4716_);
lean_dec_ref(v___y_4715_);
return v_res_4718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1(lean_object* v_env_4719_, lean_object* v___x_4720_, uint8_t v___x_4721_, lean_object* v_e_4722_, lean_object* v___y_4723_, lean_object* v___y_4724_){
_start:
{
if (lean_obj_tag(v_e_4722_) == 4)
{
lean_object* v_declName_4726_; lean_object* v_us_4727_; uint8_t v___x_4728_; uint8_t v___x_4729_; 
v_declName_4726_ = lean_ctor_get(v_e_4722_, 0);
v_us_4727_ = lean_ctor_get(v_e_4722_, 1);
v___x_4728_ = 1;
lean_inc(v_declName_4726_);
v___x_4729_ = l_Lean_Environment_contains(v_env_4719_, v_declName_4726_, v___x_4728_);
if (v___x_4729_ == 0)
{
lean_object* v___x_4730_; 
lean_inc(v_declName_4726_);
v___x_4730_ = l_Lean_Environment_find_x3f(v___x_4720_, v_declName_4726_, v___x_4721_);
if (lean_obj_tag(v___x_4730_) == 1)
{
lean_object* v_val_4731_; lean_object* v___x_4733_; uint8_t v_isShared_4734_; uint8_t v_isSharedCheck_4760_; 
v_val_4731_ = lean_ctor_get(v___x_4730_, 0);
v_isSharedCheck_4760_ = !lean_is_exclusive(v___x_4730_);
if (v_isSharedCheck_4760_ == 0)
{
v___x_4733_ = v___x_4730_;
v_isShared_4734_ = v_isSharedCheck_4760_;
goto v_resetjp_4732_;
}
else
{
lean_inc(v_val_4731_);
lean_dec(v___x_4730_);
v___x_4733_ = lean_box(0);
v_isShared_4734_ = v_isSharedCheck_4760_;
goto v_resetjp_4732_;
}
v_resetjp_4732_:
{
uint8_t v___x_4735_; 
v___x_4735_ = l_Lean_ConstantInfo_hasValue(v_val_4731_, v___x_4721_);
if (v___x_4735_ == 0)
{
lean_object* v___x_4737_; 
lean_dec(v_val_4731_);
if (v_isShared_4734_ == 0)
{
lean_ctor_set_tag(v___x_4733_, 0);
lean_ctor_set(v___x_4733_, 0, v_e_4722_);
v___x_4737_ = v___x_4733_;
goto v_reusejp_4736_;
}
else
{
lean_object* v_reuseFailAlloc_4739_; 
v_reuseFailAlloc_4739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4739_, 0, v_e_4722_);
v___x_4737_ = v_reuseFailAlloc_4739_;
goto v_reusejp_4736_;
}
v_reusejp_4736_:
{
lean_object* v___x_4738_; 
v___x_4738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4738_, 0, v___x_4737_);
return v___x_4738_;
}
}
else
{
lean_object* v___x_4740_; 
lean_inc(v_us_4727_);
lean_dec_ref(v_e_4722_);
v___x_4740_ = l_Lean_Core_instantiateValueLevelParams(v_val_4731_, v_us_4727_, v___y_4723_, v___y_4724_);
lean_dec(v_val_4731_);
if (lean_obj_tag(v___x_4740_) == 0)
{
lean_object* v_a_4741_; lean_object* v___x_4743_; uint8_t v_isShared_4744_; uint8_t v_isSharedCheck_4751_; 
v_a_4741_ = lean_ctor_get(v___x_4740_, 0);
v_isSharedCheck_4751_ = !lean_is_exclusive(v___x_4740_);
if (v_isSharedCheck_4751_ == 0)
{
v___x_4743_ = v___x_4740_;
v_isShared_4744_ = v_isSharedCheck_4751_;
goto v_resetjp_4742_;
}
else
{
lean_inc(v_a_4741_);
lean_dec(v___x_4740_);
v___x_4743_ = lean_box(0);
v_isShared_4744_ = v_isSharedCheck_4751_;
goto v_resetjp_4742_;
}
v_resetjp_4742_:
{
lean_object* v___x_4746_; 
if (v_isShared_4734_ == 0)
{
lean_ctor_set(v___x_4733_, 0, v_a_4741_);
v___x_4746_ = v___x_4733_;
goto v_reusejp_4745_;
}
else
{
lean_object* v_reuseFailAlloc_4750_; 
v_reuseFailAlloc_4750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4750_, 0, v_a_4741_);
v___x_4746_ = v_reuseFailAlloc_4750_;
goto v_reusejp_4745_;
}
v_reusejp_4745_:
{
lean_object* v___x_4748_; 
if (v_isShared_4744_ == 0)
{
lean_ctor_set(v___x_4743_, 0, v___x_4746_);
v___x_4748_ = v___x_4743_;
goto v_reusejp_4747_;
}
else
{
lean_object* v_reuseFailAlloc_4749_; 
v_reuseFailAlloc_4749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4749_, 0, v___x_4746_);
v___x_4748_ = v_reuseFailAlloc_4749_;
goto v_reusejp_4747_;
}
v_reusejp_4747_:
{
return v___x_4748_;
}
}
}
}
else
{
lean_object* v_a_4752_; lean_object* v___x_4754_; uint8_t v_isShared_4755_; uint8_t v_isSharedCheck_4759_; 
lean_del_object(v___x_4733_);
v_a_4752_ = lean_ctor_get(v___x_4740_, 0);
v_isSharedCheck_4759_ = !lean_is_exclusive(v___x_4740_);
if (v_isSharedCheck_4759_ == 0)
{
v___x_4754_ = v___x_4740_;
v_isShared_4755_ = v_isSharedCheck_4759_;
goto v_resetjp_4753_;
}
else
{
lean_inc(v_a_4752_);
lean_dec(v___x_4740_);
v___x_4754_ = lean_box(0);
v_isShared_4755_ = v_isSharedCheck_4759_;
goto v_resetjp_4753_;
}
v_resetjp_4753_:
{
lean_object* v___x_4757_; 
if (v_isShared_4755_ == 0)
{
v___x_4757_ = v___x_4754_;
goto v_reusejp_4756_;
}
else
{
lean_object* v_reuseFailAlloc_4758_; 
v_reuseFailAlloc_4758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4758_, 0, v_a_4752_);
v___x_4757_ = v_reuseFailAlloc_4758_;
goto v_reusejp_4756_;
}
v_reusejp_4756_:
{
return v___x_4757_;
}
}
}
}
}
}
else
{
lean_object* v___x_4761_; lean_object* v___x_4762_; 
lean_dec(v___x_4730_);
v___x_4761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4761_, 0, v_e_4722_);
v___x_4762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4762_, 0, v___x_4761_);
return v___x_4762_;
}
}
else
{
lean_object* v___x_4763_; lean_object* v___x_4764_; 
lean_dec_ref(v___x_4720_);
v___x_4763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4763_, 0, v_e_4722_);
v___x_4764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4764_, 0, v___x_4763_);
return v___x_4764_;
}
}
else
{
lean_object* v___x_4765_; lean_object* v___x_4766_; 
lean_dec_ref(v_e_4722_);
lean_dec_ref(v___x_4720_);
lean_dec_ref(v_env_4719_);
v___x_4765_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4766_, 0, v___x_4765_);
return v___x_4766_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed(lean_object* v_env_4767_, lean_object* v___x_4768_, lean_object* v___x_4769_, lean_object* v_e_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_, lean_object* v___y_4773_){
_start:
{
uint8_t v___x_2936__boxed_4774_; lean_object* v_res_4775_; 
v___x_2936__boxed_4774_ = lean_unbox(v___x_4769_);
v_res_4775_ = l_Lean_Meta_unfoldDeclsFrom___lam__1(v_env_4767_, v___x_4768_, v___x_2936__boxed_4774_, v_e_4770_, v___y_4771_, v___y_4772_);
lean_dec(v___y_4772_);
lean_dec_ref(v___y_4771_);
return v_res_4775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0(lean_object* v_biggerEnv_4776_, lean_object* v_e_4777_, lean_object* v___f_4778_, lean_object* v___y_4779_, lean_object* v___y_4780_){
_start:
{
lean_object* v___x_4782_; uint8_t v___x_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; lean_object* v_env_4786_; lean_object* v___x_4787_; lean_object* v___f_4788_; lean_object* v___x_4789_; 
v___x_4782_ = lean_st_ref_get(v___y_4780_);
v___x_4783_ = 0;
v___x_4784_ = l_Lean_Environment_setExporting(v_biggerEnv_4776_, v___x_4783_);
lean_inc_ref(v___x_4784_);
v___x_4785_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v___x_4784_, v___y_4780_);
lean_dec_ref(v___x_4785_);
v_env_4786_ = lean_ctor_get(v___x_4782_, 0);
lean_inc_ref(v_env_4786_);
lean_dec(v___x_4782_);
v___x_4787_ = lean_box(v___x_4783_);
v___f_4788_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldDeclsFrom___lam__1___boxed), 7, 3);
lean_closure_set(v___f_4788_, 0, v_env_4786_);
lean_closure_set(v___f_4788_, 1, v___x_4784_);
lean_closure_set(v___f_4788_, 2, v___x_4787_);
v___x_4789_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_4777_, v___f_4788_, v___f_4778_, v___y_4779_, v___y_4780_);
return v___x_4789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed(lean_object* v_biggerEnv_4790_, lean_object* v_e_4791_, lean_object* v___f_4792_, lean_object* v___y_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_){
_start:
{
lean_object* v_res_4796_; 
v_res_4796_ = l_Lean_Meta_unfoldDeclsFrom___lam__0(v_biggerEnv_4790_, v_e_4791_, v___f_4792_, v___y_4793_, v___y_4794_);
lean_dec(v___y_4794_);
lean_dec_ref(v___y_4793_);
return v_res_4796_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(lean_object* v_env_4797_, lean_object* v_x_4798_, lean_object* v___y_4799_, lean_object* v___y_4800_){
_start:
{
lean_object* v___x_4802_; lean_object* v_env_4803_; lean_object* v_a_4805_; lean_object* v___x_4815_; lean_object* v___x_4816_; 
v___x_4802_ = lean_st_ref_get(v___y_4800_);
v_env_4803_ = lean_ctor_get(v___x_4802_, 0);
lean_inc_ref(v_env_4803_);
lean_dec(v___x_4802_);
v___x_4815_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4797_, v___y_4800_);
lean_dec_ref(v___x_4815_);
lean_inc(v___y_4800_);
lean_inc_ref(v___y_4799_);
v___x_4816_ = lean_apply_3(v_x_4798_, v___y_4799_, v___y_4800_, lean_box(0));
if (lean_obj_tag(v___x_4816_) == 0)
{
lean_object* v_a_4817_; lean_object* v___x_4818_; lean_object* v___x_4820_; uint8_t v_isShared_4821_; uint8_t v_isSharedCheck_4825_; 
v_a_4817_ = lean_ctor_get(v___x_4816_, 0);
lean_inc(v_a_4817_);
lean_dec_ref(v___x_4816_);
v___x_4818_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4803_, v___y_4800_);
v_isSharedCheck_4825_ = !lean_is_exclusive(v___x_4818_);
if (v_isSharedCheck_4825_ == 0)
{
lean_object* v_unused_4826_; 
v_unused_4826_ = lean_ctor_get(v___x_4818_, 0);
lean_dec(v_unused_4826_);
v___x_4820_ = v___x_4818_;
v_isShared_4821_ = v_isSharedCheck_4825_;
goto v_resetjp_4819_;
}
else
{
lean_dec(v___x_4818_);
v___x_4820_ = lean_box(0);
v_isShared_4821_ = v_isSharedCheck_4825_;
goto v_resetjp_4819_;
}
v_resetjp_4819_:
{
lean_object* v___x_4823_; 
if (v_isShared_4821_ == 0)
{
lean_ctor_set(v___x_4820_, 0, v_a_4817_);
v___x_4823_ = v___x_4820_;
goto v_reusejp_4822_;
}
else
{
lean_object* v_reuseFailAlloc_4824_; 
v_reuseFailAlloc_4824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4824_, 0, v_a_4817_);
v___x_4823_ = v_reuseFailAlloc_4824_;
goto v_reusejp_4822_;
}
v_reusejp_4822_:
{
return v___x_4823_;
}
}
}
else
{
lean_object* v_a_4827_; 
v_a_4827_ = lean_ctor_get(v___x_4816_, 0);
lean_inc(v_a_4827_);
lean_dec_ref(v___x_4816_);
v_a_4805_ = v_a_4827_;
goto v___jp_4804_;
}
v___jp_4804_:
{
lean_object* v___x_4806_; lean_object* v___x_4808_; uint8_t v_isShared_4809_; uint8_t v_isSharedCheck_4813_; 
v___x_4806_ = l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg(v_env_4803_, v___y_4800_);
v_isSharedCheck_4813_ = !lean_is_exclusive(v___x_4806_);
if (v_isSharedCheck_4813_ == 0)
{
lean_object* v_unused_4814_; 
v_unused_4814_ = lean_ctor_get(v___x_4806_, 0);
lean_dec(v_unused_4814_);
v___x_4808_ = v___x_4806_;
v_isShared_4809_ = v_isSharedCheck_4813_;
goto v_resetjp_4807_;
}
else
{
lean_dec(v___x_4806_);
v___x_4808_ = lean_box(0);
v_isShared_4809_ = v_isSharedCheck_4813_;
goto v_resetjp_4807_;
}
v_resetjp_4807_:
{
lean_object* v___x_4811_; 
if (v_isShared_4809_ == 0)
{
lean_ctor_set_tag(v___x_4808_, 1);
lean_ctor_set(v___x_4808_, 0, v_a_4805_);
v___x_4811_ = v___x_4808_;
goto v_reusejp_4810_;
}
else
{
lean_object* v_reuseFailAlloc_4812_; 
v_reuseFailAlloc_4812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4812_, 0, v_a_4805_);
v___x_4811_ = v_reuseFailAlloc_4812_;
goto v_reusejp_4810_;
}
v_reusejp_4810_:
{
return v___x_4811_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg___boxed(lean_object* v_env_4828_, lean_object* v_x_4829_, lean_object* v___y_4830_, lean_object* v___y_4831_, lean_object* v___y_4832_){
_start:
{
lean_object* v_res_4833_; 
v_res_4833_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v_env_4828_, v_x_4829_, v___y_4830_, v___y_4831_);
lean_dec(v___y_4831_);
lean_dec_ref(v___y_4830_);
return v_res_4833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom(lean_object* v_biggerEnv_4834_, lean_object* v_e_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_){
_start:
{
lean_object* v___x_4839_; lean_object* v_env_4840_; lean_object* v___f_4841_; lean_object* v___f_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; 
v___x_4839_ = lean_st_ref_get(v_a_4837_);
v_env_4840_ = lean_ctor_get(v___x_4839_, 0);
lean_inc_ref(v_env_4840_);
lean_dec(v___x_4839_);
v___f_4841_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___f_4842_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldDeclsFrom___lam__0___boxed), 6, 3);
lean_closure_set(v___f_4842_, 0, v_biggerEnv_4834_);
lean_closure_set(v___f_4842_, 1, v_e_4835_);
lean_closure_set(v___f_4842_, 2, v___f_4841_);
v___x_4843_ = l_Lean_Environment_unlockAsync(v_env_4840_);
v___x_4844_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v___x_4843_, v___f_4842_, v_a_4836_, v_a_4837_);
return v___x_4844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldDeclsFrom___boxed(lean_object* v_biggerEnv_4845_, lean_object* v_e_4846_, lean_object* v_a_4847_, lean_object* v_a_4848_, lean_object* v_a_4849_){
_start:
{
lean_object* v_res_4850_; 
v_res_4850_ = l_Lean_Meta_unfoldDeclsFrom(v_biggerEnv_4845_, v_e_4846_, v_a_4847_, v_a_4848_);
lean_dec(v_a_4848_);
lean_dec_ref(v_a_4847_);
return v_res_4850_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(lean_object* v_00_u03b1_4851_, lean_object* v_env_4852_, lean_object* v_x_4853_, lean_object* v___y_4854_, lean_object* v___y_4855_){
_start:
{
lean_object* v___x_4857_; 
v___x_4857_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___redArg(v_env_4852_, v_x_4853_, v___y_4854_, v___y_4855_);
return v___x_4857_;
}
}
LEAN_EXPORT lean_object* l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1___boxed(lean_object* v_00_u03b1_4858_, lean_object* v_env_4859_, lean_object* v_x_4860_, lean_object* v___y_4861_, lean_object* v___y_4862_, lean_object* v___y_4863_){
_start:
{
lean_object* v_res_4864_; 
v_res_4864_ = l_Lean_withEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__1(v_00_u03b1_4858_, v_env_4859_, v_x_4860_, v___y_4861_, v___y_4862_);
lean_dec(v___y_4862_);
lean_dec_ref(v___y_4861_);
return v_res_4864_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(lean_object* v_af_4865_, lean_object* v_axs_4866_, lean_object* v_numSectionVars_4867_, lean_object* v_as_4868_, size_t v_i_4869_, size_t v_stop_4870_){
_start:
{
uint8_t v___x_4871_; 
v___x_4871_ = lean_usize_dec_eq(v_i_4869_, v_stop_4870_);
if (v___x_4871_ == 0)
{
uint8_t v___x_4872_; uint8_t v___y_4874_; lean_object* v___x_4878_; lean_object* v___x_4879_; uint8_t v___x_4880_; 
v___x_4872_ = 1;
v___x_4878_ = lean_array_uget_borrowed(v_as_4868_, v_i_4869_);
v___x_4879_ = l_Lean_Expr_constName_x21(v_af_4865_);
v___x_4880_ = lean_name_eq(v___x_4879_, v___x_4878_);
lean_dec(v___x_4879_);
if (v___x_4880_ == 0)
{
v___y_4874_ = v___x_4880_;
goto v___jp_4873_;
}
else
{
lean_object* v___x_4881_; uint8_t v___x_4882_; 
v___x_4881_ = lean_array_get_size(v_axs_4866_);
v___x_4882_ = lean_nat_dec_le(v___x_4881_, v_numSectionVars_4867_);
v___y_4874_ = v___x_4882_;
goto v___jp_4873_;
}
v___jp_4873_:
{
if (v___y_4874_ == 0)
{
size_t v___x_4875_; size_t v___x_4876_; 
v___x_4875_ = ((size_t)1ULL);
v___x_4876_ = lean_usize_add(v_i_4869_, v___x_4875_);
v_i_4869_ = v___x_4876_;
goto _start;
}
else
{
return v___x_4872_;
}
}
}
else
{
uint8_t v___x_4883_; 
v___x_4883_ = 0;
return v___x_4883_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0___boxed(lean_object* v_af_4884_, lean_object* v_axs_4885_, lean_object* v_numSectionVars_4886_, lean_object* v_as_4887_, lean_object* v_i_4888_, lean_object* v_stop_4889_){
_start:
{
size_t v_i_boxed_4890_; size_t v_stop_boxed_4891_; uint8_t v_res_4892_; lean_object* v_r_4893_; 
v_i_boxed_4890_ = lean_unbox_usize(v_i_4888_);
lean_dec(v_i_4888_);
v_stop_boxed_4891_ = lean_unbox_usize(v_stop_4889_);
lean_dec(v_stop_4889_);
v_res_4892_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_af_4884_, v_axs_4885_, v_numSectionVars_4886_, v_as_4887_, v_i_boxed_4890_, v_stop_boxed_4891_);
lean_dec_ref(v_as_4887_);
lean_dec(v_numSectionVars_4886_);
lean_dec_ref(v_axs_4885_);
lean_dec_ref(v_af_4884_);
v_r_4893_ = lean_box(v_res_4892_);
return v_r_4893_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(lean_object* v_fnNames_4894_, lean_object* v_numSectionVars_4895_, lean_object* v_x_4896_, lean_object* v_x_4897_, lean_object* v_x_4898_){
_start:
{
if (lean_obj_tag(v_x_4896_) == 5)
{
lean_object* v_fn_4899_; lean_object* v_arg_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; 
v_fn_4899_ = lean_ctor_get(v_x_4896_, 0);
lean_inc_ref(v_fn_4899_);
v_arg_4900_ = lean_ctor_get(v_x_4896_, 1);
lean_inc_ref(v_arg_4900_);
lean_dec_ref(v_x_4896_);
v___x_4901_ = lean_array_set(v_x_4897_, v_x_4898_, v_arg_4900_);
v___x_4902_ = lean_unsigned_to_nat(1u);
v___x_4903_ = lean_nat_sub(v_x_4898_, v___x_4902_);
lean_dec(v_x_4898_);
v_x_4896_ = v_fn_4899_;
v_x_4897_ = v___x_4901_;
v_x_4898_ = v___x_4903_;
goto _start;
}
else
{
uint8_t v___x_4905_; 
lean_dec(v_x_4898_);
v___x_4905_ = l_Lean_Expr_isConst(v_x_4896_);
if (v___x_4905_ == 0)
{
lean_dec_ref(v_x_4897_);
lean_dec_ref(v_x_4896_);
return v___x_4905_;
}
else
{
lean_object* v___x_4906_; lean_object* v___x_4907_; uint8_t v___x_4908_; 
v___x_4906_ = lean_unsigned_to_nat(0u);
v___x_4907_ = lean_array_get_size(v_fnNames_4894_);
v___x_4908_ = lean_nat_dec_lt(v___x_4906_, v___x_4907_);
if (v___x_4908_ == 0)
{
lean_dec_ref(v_x_4897_);
lean_dec_ref(v_x_4896_);
return v___x_4908_;
}
else
{
if (v___x_4908_ == 0)
{
lean_dec_ref(v_x_4897_);
lean_dec_ref(v_x_4896_);
return v___x_4908_;
}
else
{
size_t v___x_4909_; size_t v___x_4910_; uint8_t v___x_4911_; 
v___x_4909_ = ((size_t)0ULL);
v___x_4910_ = lean_usize_of_nat(v___x_4907_);
v___x_4911_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_4896_, v_x_4897_, v_numSectionVars_4895_, v_fnNames_4894_, v___x_4909_, v___x_4910_);
lean_dec_ref(v_x_4897_);
lean_dec_ref(v_x_4896_);
return v___x_4911_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1___boxed(lean_object* v_fnNames_4912_, lean_object* v_numSectionVars_4913_, lean_object* v_x_4914_, lean_object* v_x_4915_, lean_object* v_x_4916_){
_start:
{
uint8_t v_res_4917_; lean_object* v_r_4918_; 
v_res_4917_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(v_fnNames_4912_, v_numSectionVars_4913_, v_x_4914_, v_x_4915_, v_x_4916_);
lean_dec(v_numSectionVars_4913_);
lean_dec_ref(v_fnNames_4912_);
v_r_4918_ = lean_box(v_res_4917_);
return v_r_4918_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(lean_object* v_numSectionVars_4919_, lean_object* v_fnNames_4920_, lean_object* v_x_4921_, lean_object* v_x_4922_, lean_object* v_x_4923_){
_start:
{
if (lean_obj_tag(v_x_4921_) == 5)
{
lean_object* v_fn_4924_; lean_object* v_arg_4925_; lean_object* v___x_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; uint8_t v___x_4929_; 
v_fn_4924_ = lean_ctor_get(v_x_4921_, 0);
lean_inc_ref(v_fn_4924_);
v_arg_4925_ = lean_ctor_get(v_x_4921_, 1);
lean_inc_ref(v_arg_4925_);
lean_dec_ref(v_x_4921_);
v___x_4926_ = lean_array_set(v_x_4922_, v_x_4923_, v_arg_4925_);
v___x_4927_ = lean_unsigned_to_nat(1u);
v___x_4928_ = lean_nat_sub(v_x_4923_, v___x_4927_);
v___x_4929_ = l_Lean_Expr_withAppAux___at___00Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1_spec__1(v_fnNames_4920_, v_numSectionVars_4919_, v_fn_4924_, v___x_4926_, v___x_4928_);
return v___x_4929_;
}
else
{
uint8_t v___x_4930_; 
v___x_4930_ = l_Lean_Expr_isConst(v_x_4921_);
if (v___x_4930_ == 0)
{
lean_dec_ref(v_x_4922_);
lean_dec_ref(v_x_4921_);
return v___x_4930_;
}
else
{
lean_object* v___x_4931_; lean_object* v___x_4932_; uint8_t v___x_4933_; 
v___x_4931_ = lean_unsigned_to_nat(0u);
v___x_4932_ = lean_array_get_size(v_fnNames_4920_);
v___x_4933_ = lean_nat_dec_lt(v___x_4931_, v___x_4932_);
if (v___x_4933_ == 0)
{
lean_dec_ref(v_x_4922_);
lean_dec_ref(v_x_4921_);
return v___x_4933_;
}
else
{
if (v___x_4933_ == 0)
{
lean_dec_ref(v_x_4922_);
lean_dec_ref(v_x_4921_);
return v___x_4933_;
}
else
{
size_t v___x_4934_; size_t v___x_4935_; uint8_t v___x_4936_; 
v___x_4934_ = ((size_t)0ULL);
v___x_4935_ = lean_usize_of_nat(v___x_4932_);
v___x_4936_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__0(v_x_4921_, v_x_4922_, v_numSectionVars_4919_, v_fnNames_4920_, v___x_4934_, v___x_4935_);
lean_dec_ref(v_x_4922_);
lean_dec_ref(v_x_4921_);
return v___x_4936_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1___boxed(lean_object* v_numSectionVars_4937_, lean_object* v_fnNames_4938_, lean_object* v_x_4939_, lean_object* v_x_4940_, lean_object* v_x_4941_){
_start:
{
uint8_t v_res_4942_; lean_object* v_r_4943_; 
v_res_4942_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(v_numSectionVars_4937_, v_fnNames_4938_, v_x_4939_, v_x_4940_, v_x_4941_);
lean_dec(v_x_4941_);
lean_dec_ref(v_fnNames_4938_);
lean_dec(v_numSectionVars_4937_);
v_r_4943_ = lean_box(v_res_4942_);
return v_r_4943_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(lean_object* v_fnNames_4944_, lean_object* v_numSectionVars_4945_, lean_object* v_a_4946_){
_start:
{
lean_object* v_dummy_4947_; lean_object* v_nargs_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; uint8_t v___x_4952_; 
v_dummy_4947_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0, &l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0_once, _init_l___private_Lean_Meta_Transform_0__Lean_Core_transform_visit___redArg___lam__17___closed__0);
v_nargs_4948_ = l_Lean_Expr_getAppNumArgs(v_a_4946_);
lean_inc(v_nargs_4948_);
v___x_4949_ = lean_mk_array(v_nargs_4948_, v_dummy_4947_);
v___x_4950_ = lean_unsigned_to_nat(1u);
v___x_4951_ = lean_nat_sub(v_nargs_4948_, v___x_4950_);
lean_dec(v_nargs_4948_);
v___x_4952_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg_spec__1(v_numSectionVars_4945_, v_fnNames_4944_, v_a_4946_, v___x_4949_, v___x_4951_);
lean_dec(v___x_4951_);
return v___x_4952_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg___boxed(lean_object* v_fnNames_4953_, lean_object* v_numSectionVars_4954_, lean_object* v_a_4955_){
_start:
{
uint8_t v_res_4956_; lean_object* v_r_4957_; 
v_res_4956_ = l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(v_fnNames_4953_, v_numSectionVars_4954_, v_a_4955_);
lean_dec(v_numSectionVars_4954_);
lean_dec_ref(v_fnNames_4953_);
v_r_4957_ = lean_box(v_res_4956_);
return v_r_4957_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(lean_object* v_fnNames_4958_, lean_object* v_numSectionVars_4959_, lean_object* v_as_4960_, size_t v_i_4961_, size_t v_stop_4962_){
_start:
{
uint8_t v___x_4963_; 
v___x_4963_ = lean_usize_dec_eq(v_i_4961_, v_stop_4962_);
if (v___x_4963_ == 0)
{
lean_object* v___x_4964_; uint8_t v___x_4965_; 
v___x_4964_ = lean_array_uget_borrowed(v_as_4960_, v_i_4961_);
lean_inc(v___x_4964_);
v___x_4965_ = l___private_Lean_Meta_Transform_0__Lean_Meta_unfoldIfArgIsAppOf_isInterestingArg(v_fnNames_4958_, v_numSectionVars_4959_, v___x_4964_);
if (v___x_4965_ == 0)
{
size_t v___x_4966_; size_t v___x_4967_; 
v___x_4966_ = ((size_t)1ULL);
v___x_4967_ = lean_usize_add(v_i_4961_, v___x_4966_);
v_i_4961_ = v___x_4967_;
goto _start;
}
else
{
return v___x_4965_;
}
}
else
{
uint8_t v___x_4969_; 
v___x_4969_ = 0;
return v___x_4969_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0___boxed(lean_object* v_fnNames_4970_, lean_object* v_numSectionVars_4971_, lean_object* v_as_4972_, lean_object* v_i_4973_, lean_object* v_stop_4974_){
_start:
{
size_t v_i_boxed_4975_; size_t v_stop_boxed_4976_; uint8_t v_res_4977_; lean_object* v_r_4978_; 
v_i_boxed_4975_ = lean_unbox_usize(v_i_4973_);
lean_dec(v_i_4973_);
v_stop_boxed_4976_ = lean_unbox_usize(v_stop_4974_);
lean_dec(v_stop_4974_);
v_res_4977_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_4970_, v_numSectionVars_4971_, v_as_4972_, v_i_boxed_4975_, v_stop_boxed_4976_);
lean_dec_ref(v_as_4972_);
lean_dec(v_numSectionVars_4971_);
lean_dec_ref(v_fnNames_4970_);
v_r_4978_ = lean_box(v_res_4977_);
return v_r_4978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(lean_object* v_fnNames_4979_, lean_object* v_numSectionVars_4980_, lean_object* v___x_4981_, lean_object* v_x_4982_, lean_object* v_x_4983_, lean_object* v___y_4984_, lean_object* v___y_4985_){
_start:
{
if (lean_obj_tag(v_x_4982_) == 5)
{
lean_object* v_fn_4990_; lean_object* v_arg_4991_; lean_object* v___x_4992_; 
v_fn_4990_ = lean_ctor_get(v_x_4982_, 0);
lean_inc_ref(v_fn_4990_);
v_arg_4991_ = lean_ctor_get(v_x_4982_, 1);
lean_inc_ref(v_arg_4991_);
lean_dec_ref(v_x_4982_);
v___x_4992_ = lean_array_push(v_x_4983_, v_arg_4991_);
v_x_4982_ = v_fn_4990_;
v_x_4983_ = v___x_4992_;
goto _start;
}
else
{
uint8_t v___x_4994_; 
v___x_4994_ = l_Lean_Expr_isConst(v_x_4982_);
if (v___x_4994_ == 0)
{
lean_dec_ref(v_x_4983_);
lean_dec_ref(v_x_4982_);
lean_dec_ref(v___x_4981_);
goto v___jp_4987_;
}
else
{
lean_object* v___x_4995_; lean_object* v___x_4996_; uint8_t v___x_4997_; 
v___x_4995_ = lean_unsigned_to_nat(0u);
v___x_4996_ = lean_array_get_size(v_x_4983_);
v___x_4997_ = lean_nat_dec_lt(v___x_4995_, v___x_4996_);
if (v___x_4997_ == 0)
{
lean_dec_ref(v_x_4983_);
lean_dec_ref(v_x_4982_);
lean_dec_ref(v___x_4981_);
goto v___jp_4987_;
}
else
{
if (v___x_4997_ == 0)
{
lean_dec_ref(v_x_4983_);
lean_dec_ref(v_x_4982_);
lean_dec_ref(v___x_4981_);
goto v___jp_4987_;
}
else
{
size_t v___x_4998_; size_t v___x_4999_; uint8_t v___x_5000_; 
v___x_4998_ = ((size_t)0ULL);
v___x_4999_ = lean_usize_of_nat(v___x_4996_);
v___x_5000_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__0(v_fnNames_4979_, v_numSectionVars_4980_, v_x_4983_, v___x_4998_, v___x_4999_);
if (v___x_5000_ == 0)
{
lean_dec_ref(v_x_4983_);
lean_dec_ref(v_x_4982_);
lean_dec_ref(v___x_4981_);
goto v___jp_4987_;
}
else
{
lean_object* v___x_5001_; uint8_t v___x_5002_; lean_object* v___x_5003_; 
v___x_5001_ = l_Lean_Expr_constName_x21(v_x_4982_);
v___x_5002_ = 0;
v___x_5003_ = l_Lean_Environment_find_x3f(v___x_4981_, v___x_5001_, v___x_5002_);
if (lean_obj_tag(v___x_5003_) == 1)
{
lean_object* v_val_5004_; 
v_val_5004_ = lean_ctor_get(v___x_5003_, 0);
lean_inc(v_val_5004_);
lean_dec_ref(v___x_5003_);
if (lean_obj_tag(v_val_5004_) == 2)
{
lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5030_; 
v___x_5005_ = l_Lean_Expr_constLevels_x21(v_x_4982_);
lean_dec_ref(v_x_4982_);
v___x_5006_ = l_Lean_Core_instantiateValueLevelParams(v_val_5004_, v___x_5005_, v___y_4984_, v___y_4985_);
v_isSharedCheck_5030_ = !lean_is_exclusive(v_val_5004_);
if (v_isSharedCheck_5030_ == 0)
{
lean_object* v_unused_5031_; 
v_unused_5031_ = lean_ctor_get(v_val_5004_, 0);
lean_dec(v_unused_5031_);
v___x_5008_ = v_val_5004_;
v_isShared_5009_ = v_isSharedCheck_5030_;
goto v_resetjp_5007_;
}
else
{
lean_dec(v_val_5004_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5030_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
if (lean_obj_tag(v___x_5006_) == 0)
{
lean_object* v_a_5010_; lean_object* v___x_5012_; uint8_t v_isShared_5013_; uint8_t v_isSharedCheck_5021_; 
v_a_5010_ = lean_ctor_get(v___x_5006_, 0);
v_isSharedCheck_5021_ = !lean_is_exclusive(v___x_5006_);
if (v_isSharedCheck_5021_ == 0)
{
v___x_5012_ = v___x_5006_;
v_isShared_5013_ = v_isSharedCheck_5021_;
goto v_resetjp_5011_;
}
else
{
lean_inc(v_a_5010_);
lean_dec(v___x_5006_);
v___x_5012_ = lean_box(0);
v_isShared_5013_ = v_isSharedCheck_5021_;
goto v_resetjp_5011_;
}
v_resetjp_5011_:
{
lean_object* v___x_5014_; lean_object* v___x_5016_; 
v___x_5014_ = l_Lean_Expr_betaRev(v_a_5010_, v_x_4983_, v___x_5002_, v___x_5002_);
lean_dec_ref(v_x_4983_);
if (v_isShared_5009_ == 0)
{
lean_ctor_set_tag(v___x_5008_, 1);
lean_ctor_set(v___x_5008_, 0, v___x_5014_);
v___x_5016_ = v___x_5008_;
goto v_reusejp_5015_;
}
else
{
lean_object* v_reuseFailAlloc_5020_; 
v_reuseFailAlloc_5020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5020_, 0, v___x_5014_);
v___x_5016_ = v_reuseFailAlloc_5020_;
goto v_reusejp_5015_;
}
v_reusejp_5015_:
{
lean_object* v___x_5018_; 
if (v_isShared_5013_ == 0)
{
lean_ctor_set(v___x_5012_, 0, v___x_5016_);
v___x_5018_ = v___x_5012_;
goto v_reusejp_5017_;
}
else
{
lean_object* v_reuseFailAlloc_5019_; 
v_reuseFailAlloc_5019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5019_, 0, v___x_5016_);
v___x_5018_ = v_reuseFailAlloc_5019_;
goto v_reusejp_5017_;
}
v_reusejp_5017_:
{
return v___x_5018_;
}
}
}
}
else
{
lean_object* v_a_5022_; lean_object* v___x_5024_; uint8_t v_isShared_5025_; uint8_t v_isSharedCheck_5029_; 
lean_del_object(v___x_5008_);
lean_dec_ref(v_x_4983_);
v_a_5022_ = lean_ctor_get(v___x_5006_, 0);
v_isSharedCheck_5029_ = !lean_is_exclusive(v___x_5006_);
if (v_isSharedCheck_5029_ == 0)
{
v___x_5024_ = v___x_5006_;
v_isShared_5025_ = v_isSharedCheck_5029_;
goto v_resetjp_5023_;
}
else
{
lean_inc(v_a_5022_);
lean_dec(v___x_5006_);
v___x_5024_ = lean_box(0);
v_isShared_5025_ = v_isSharedCheck_5029_;
goto v_resetjp_5023_;
}
v_resetjp_5023_:
{
lean_object* v___x_5027_; 
if (v_isShared_5025_ == 0)
{
v___x_5027_ = v___x_5024_;
goto v_reusejp_5026_;
}
else
{
lean_object* v_reuseFailAlloc_5028_; 
v_reuseFailAlloc_5028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5028_, 0, v_a_5022_);
v___x_5027_ = v_reuseFailAlloc_5028_;
goto v_reusejp_5026_;
}
v_reusejp_5026_:
{
return v___x_5027_;
}
}
}
}
}
else
{
lean_dec(v_val_5004_);
lean_dec_ref(v_x_4983_);
lean_dec_ref(v_x_4982_);
goto v___jp_4987_;
}
}
else
{
lean_dec(v___x_5003_);
lean_dec_ref(v_x_4983_);
lean_dec_ref(v_x_4982_);
goto v___jp_4987_;
}
}
}
}
}
}
v___jp_4987_:
{
lean_object* v___x_4988_; lean_object* v___x_4989_; 
v___x_4988_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_4989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4989_, 0, v___x_4988_);
return v___x_4989_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1___boxed(lean_object* v_fnNames_5032_, lean_object* v_numSectionVars_5033_, lean_object* v___x_5034_, lean_object* v_x_5035_, lean_object* v_x_5036_, lean_object* v___y_5037_, lean_object* v___y_5038_, lean_object* v___y_5039_){
_start:
{
lean_object* v_res_5040_; 
v_res_5040_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(v_fnNames_5032_, v_numSectionVars_5033_, v___x_5034_, v_x_5035_, v_x_5036_, v___y_5037_, v___y_5038_);
lean_dec(v___y_5038_);
lean_dec_ref(v___y_5037_);
lean_dec(v_numSectionVars_5033_);
lean_dec_ref(v_fnNames_5032_);
return v_res_5040_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(lean_object* v_fnNames_5041_, lean_object* v_numSectionVars_5042_, lean_object* v_env_5043_, lean_object* v_e_5044_, lean_object* v___y_5045_, lean_object* v___y_5046_){
_start:
{
lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v___x_5050_; 
v___x_5048_ = l_Lean_Expr_getAppNumArgs(v_e_5044_);
v___x_5049_ = lean_mk_empty_array_with_capacity(v___x_5048_);
lean_dec(v___x_5048_);
v___x_5050_ = l___private_Lean_Expr_0__Lean_Expr_withAppRevAux___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__1(v_fnNames_5041_, v_numSectionVars_5042_, v_env_5043_, v_e_5044_, v___x_5049_, v___y_5045_, v___y_5046_);
return v___x_5050_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed(lean_object* v_fnNames_5051_, lean_object* v_numSectionVars_5052_, lean_object* v_env_5053_, lean_object* v_e_5054_, lean_object* v___y_5055_, lean_object* v___y_5056_, lean_object* v___y_5057_){
_start:
{
lean_object* v_res_5058_; 
v_res_5058_ = l_Lean_Meta_unfoldIfArgIsAppOf___lam__1(v_fnNames_5051_, v_numSectionVars_5052_, v_env_5053_, v_e_5054_, v___y_5055_, v___y_5056_);
lean_dec(v___y_5056_);
lean_dec_ref(v___y_5055_);
lean_dec(v_numSectionVars_5052_);
lean_dec_ref(v_fnNames_5051_);
return v_res_5058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(lean_object* v_fnNames_5059_, lean_object* v_numSectionVars_5060_, lean_object* v_e_5061_, lean_object* v___f_5062_, lean_object* v___y_5063_, lean_object* v___y_5064_){
_start:
{
lean_object* v___x_5066_; lean_object* v_env_5067_; lean_object* v___f_5068_; lean_object* v___x_5069_; 
v___x_5066_ = lean_st_ref_get(v___y_5064_);
v_env_5067_ = lean_ctor_get(v___x_5066_, 0);
lean_inc_ref(v_env_5067_);
lean_dec(v___x_5066_);
v___f_5068_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldIfArgIsAppOf___lam__1___boxed), 7, 3);
lean_closure_set(v___f_5068_, 0, v_fnNames_5059_);
lean_closure_set(v___f_5068_, 1, v_numSectionVars_5060_);
lean_closure_set(v___f_5068_, 2, v_env_5067_);
v___x_5069_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5061_, v___f_5068_, v___f_5062_, v___y_5063_, v___y_5064_);
return v___x_5069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed(lean_object* v_fnNames_5070_, lean_object* v_numSectionVars_5071_, lean_object* v_e_5072_, lean_object* v___f_5073_, lean_object* v___y_5074_, lean_object* v___y_5075_, lean_object* v___y_5076_){
_start:
{
lean_object* v_res_5077_; 
v_res_5077_ = l_Lean_Meta_unfoldIfArgIsAppOf___lam__0(v_fnNames_5070_, v_numSectionVars_5071_, v_e_5072_, v___f_5073_, v___y_5074_, v___y_5075_);
lean_dec(v___y_5075_);
lean_dec_ref(v___y_5074_);
return v_res_5077_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(lean_object* v___y_5078_, uint8_t v_isExporting_5079_, lean_object* v___x_5080_, lean_object* v_a_x3f_5081_){
_start:
{
lean_object* v___x_5083_; lean_object* v_env_5084_; lean_object* v_nextMacroScope_5085_; lean_object* v_ngen_5086_; lean_object* v_auxDeclNGen_5087_; lean_object* v_traceState_5088_; lean_object* v_messages_5089_; lean_object* v_infoState_5090_; lean_object* v_snapshotTasks_5091_; lean_object* v___x_5093_; uint8_t v_isShared_5094_; uint8_t v_isSharedCheck_5102_; 
v___x_5083_ = lean_st_ref_take(v___y_5078_);
v_env_5084_ = lean_ctor_get(v___x_5083_, 0);
v_nextMacroScope_5085_ = lean_ctor_get(v___x_5083_, 1);
v_ngen_5086_ = lean_ctor_get(v___x_5083_, 2);
v_auxDeclNGen_5087_ = lean_ctor_get(v___x_5083_, 3);
v_traceState_5088_ = lean_ctor_get(v___x_5083_, 4);
v_messages_5089_ = lean_ctor_get(v___x_5083_, 6);
v_infoState_5090_ = lean_ctor_get(v___x_5083_, 7);
v_snapshotTasks_5091_ = lean_ctor_get(v___x_5083_, 8);
v_isSharedCheck_5102_ = !lean_is_exclusive(v___x_5083_);
if (v_isSharedCheck_5102_ == 0)
{
lean_object* v_unused_5103_; 
v_unused_5103_ = lean_ctor_get(v___x_5083_, 5);
lean_dec(v_unused_5103_);
v___x_5093_ = v___x_5083_;
v_isShared_5094_ = v_isSharedCheck_5102_;
goto v_resetjp_5092_;
}
else
{
lean_inc(v_snapshotTasks_5091_);
lean_inc(v_infoState_5090_);
lean_inc(v_messages_5089_);
lean_inc(v_traceState_5088_);
lean_inc(v_auxDeclNGen_5087_);
lean_inc(v_ngen_5086_);
lean_inc(v_nextMacroScope_5085_);
lean_inc(v_env_5084_);
lean_dec(v___x_5083_);
v___x_5093_ = lean_box(0);
v_isShared_5094_ = v_isSharedCheck_5102_;
goto v_resetjp_5092_;
}
v_resetjp_5092_:
{
lean_object* v___x_5095_; lean_object* v___x_5097_; 
v___x_5095_ = l_Lean_Environment_setExporting(v_env_5084_, v_isExporting_5079_);
if (v_isShared_5094_ == 0)
{
lean_ctor_set(v___x_5093_, 5, v___x_5080_);
lean_ctor_set(v___x_5093_, 0, v___x_5095_);
v___x_5097_ = v___x_5093_;
goto v_reusejp_5096_;
}
else
{
lean_object* v_reuseFailAlloc_5101_; 
v_reuseFailAlloc_5101_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_5101_, 0, v___x_5095_);
lean_ctor_set(v_reuseFailAlloc_5101_, 1, v_nextMacroScope_5085_);
lean_ctor_set(v_reuseFailAlloc_5101_, 2, v_ngen_5086_);
lean_ctor_set(v_reuseFailAlloc_5101_, 3, v_auxDeclNGen_5087_);
lean_ctor_set(v_reuseFailAlloc_5101_, 4, v_traceState_5088_);
lean_ctor_set(v_reuseFailAlloc_5101_, 5, v___x_5080_);
lean_ctor_set(v_reuseFailAlloc_5101_, 6, v_messages_5089_);
lean_ctor_set(v_reuseFailAlloc_5101_, 7, v_infoState_5090_);
lean_ctor_set(v_reuseFailAlloc_5101_, 8, v_snapshotTasks_5091_);
v___x_5097_ = v_reuseFailAlloc_5101_;
goto v_reusejp_5096_;
}
v_reusejp_5096_:
{
lean_object* v___x_5098_; lean_object* v___x_5099_; lean_object* v___x_5100_; 
v___x_5098_ = lean_st_ref_set(v___y_5078_, v___x_5097_);
v___x_5099_ = lean_box(0);
v___x_5100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5100_, 0, v___x_5099_);
return v___x_5100_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0___boxed(lean_object* v___y_5104_, lean_object* v_isExporting_5105_, lean_object* v___x_5106_, lean_object* v_a_x3f_5107_, lean_object* v___y_5108_){
_start:
{
uint8_t v_isExporting_boxed_5109_; lean_object* v_res_5110_; 
v_isExporting_boxed_5109_ = lean_unbox(v_isExporting_5105_);
v_res_5110_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5104_, v_isExporting_boxed_5109_, v___x_5106_, v_a_x3f_5107_);
lean_dec(v_a_x3f_5107_);
lean_dec(v___y_5104_);
return v_res_5110_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(lean_object* v_x_5111_, uint8_t v_isExporting_5112_, lean_object* v___y_5113_, lean_object* v___y_5114_){
_start:
{
lean_object* v___x_5116_; lean_object* v_env_5117_; uint8_t v_isExporting_5118_; lean_object* v___x_5119_; lean_object* v_env_5120_; lean_object* v_nextMacroScope_5121_; lean_object* v_ngen_5122_; lean_object* v_auxDeclNGen_5123_; lean_object* v_traceState_5124_; lean_object* v_messages_5125_; lean_object* v_infoState_5126_; lean_object* v_snapshotTasks_5127_; lean_object* v___x_5129_; uint8_t v_isShared_5130_; uint8_t v_isSharedCheck_5166_; 
v___x_5116_ = lean_st_ref_get(v___y_5114_);
v_env_5117_ = lean_ctor_get(v___x_5116_, 0);
lean_inc_ref(v_env_5117_);
lean_dec(v___x_5116_);
v_isExporting_5118_ = lean_ctor_get_uint8(v_env_5117_, sizeof(void*)*8);
lean_dec_ref(v_env_5117_);
v___x_5119_ = lean_st_ref_take(v___y_5114_);
v_env_5120_ = lean_ctor_get(v___x_5119_, 0);
v_nextMacroScope_5121_ = lean_ctor_get(v___x_5119_, 1);
v_ngen_5122_ = lean_ctor_get(v___x_5119_, 2);
v_auxDeclNGen_5123_ = lean_ctor_get(v___x_5119_, 3);
v_traceState_5124_ = lean_ctor_get(v___x_5119_, 4);
v_messages_5125_ = lean_ctor_get(v___x_5119_, 6);
v_infoState_5126_ = lean_ctor_get(v___x_5119_, 7);
v_snapshotTasks_5127_ = lean_ctor_get(v___x_5119_, 8);
v_isSharedCheck_5166_ = !lean_is_exclusive(v___x_5119_);
if (v_isSharedCheck_5166_ == 0)
{
lean_object* v_unused_5167_; 
v_unused_5167_ = lean_ctor_get(v___x_5119_, 5);
lean_dec(v_unused_5167_);
v___x_5129_ = v___x_5119_;
v_isShared_5130_ = v_isSharedCheck_5166_;
goto v_resetjp_5128_;
}
else
{
lean_inc(v_snapshotTasks_5127_);
lean_inc(v_infoState_5126_);
lean_inc(v_messages_5125_);
lean_inc(v_traceState_5124_);
lean_inc(v_auxDeclNGen_5123_);
lean_inc(v_ngen_5122_);
lean_inc(v_nextMacroScope_5121_);
lean_inc(v_env_5120_);
lean_dec(v___x_5119_);
v___x_5129_ = lean_box(0);
v_isShared_5130_ = v_isSharedCheck_5166_;
goto v_resetjp_5128_;
}
v_resetjp_5128_:
{
lean_object* v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5134_; 
v___x_5131_ = l_Lean_Environment_setExporting(v_env_5120_, v_isExporting_5112_);
v___x_5132_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2, &l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_Meta_unfoldDeclsFrom_spec__0___redArg___closed__2);
if (v_isShared_5130_ == 0)
{
lean_ctor_set(v___x_5129_, 5, v___x_5132_);
lean_ctor_set(v___x_5129_, 0, v___x_5131_);
v___x_5134_ = v___x_5129_;
goto v_reusejp_5133_;
}
else
{
lean_object* v_reuseFailAlloc_5165_; 
v_reuseFailAlloc_5165_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_5165_, 0, v___x_5131_);
lean_ctor_set(v_reuseFailAlloc_5165_, 1, v_nextMacroScope_5121_);
lean_ctor_set(v_reuseFailAlloc_5165_, 2, v_ngen_5122_);
lean_ctor_set(v_reuseFailAlloc_5165_, 3, v_auxDeclNGen_5123_);
lean_ctor_set(v_reuseFailAlloc_5165_, 4, v_traceState_5124_);
lean_ctor_set(v_reuseFailAlloc_5165_, 5, v___x_5132_);
lean_ctor_set(v_reuseFailAlloc_5165_, 6, v_messages_5125_);
lean_ctor_set(v_reuseFailAlloc_5165_, 7, v_infoState_5126_);
lean_ctor_set(v_reuseFailAlloc_5165_, 8, v_snapshotTasks_5127_);
v___x_5134_ = v_reuseFailAlloc_5165_;
goto v_reusejp_5133_;
}
v_reusejp_5133_:
{
lean_object* v___x_5135_; lean_object* v_r_5136_; 
v___x_5135_ = lean_st_ref_set(v___y_5114_, v___x_5134_);
lean_inc(v___y_5114_);
lean_inc_ref(v___y_5113_);
v_r_5136_ = lean_apply_3(v_x_5111_, v___y_5113_, v___y_5114_, lean_box(0));
if (lean_obj_tag(v_r_5136_) == 0)
{
lean_object* v_a_5137_; lean_object* v___x_5139_; uint8_t v_isShared_5140_; uint8_t v_isSharedCheck_5153_; 
v_a_5137_ = lean_ctor_get(v_r_5136_, 0);
v_isSharedCheck_5153_ = !lean_is_exclusive(v_r_5136_);
if (v_isSharedCheck_5153_ == 0)
{
v___x_5139_ = v_r_5136_;
v_isShared_5140_ = v_isSharedCheck_5153_;
goto v_resetjp_5138_;
}
else
{
lean_inc(v_a_5137_);
lean_dec(v_r_5136_);
v___x_5139_ = lean_box(0);
v_isShared_5140_ = v_isSharedCheck_5153_;
goto v_resetjp_5138_;
}
v_resetjp_5138_:
{
lean_object* v___x_5142_; 
lean_inc(v_a_5137_);
if (v_isShared_5140_ == 0)
{
lean_ctor_set_tag(v___x_5139_, 1);
v___x_5142_ = v___x_5139_;
goto v_reusejp_5141_;
}
else
{
lean_object* v_reuseFailAlloc_5152_; 
v_reuseFailAlloc_5152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5152_, 0, v_a_5137_);
v___x_5142_ = v_reuseFailAlloc_5152_;
goto v_reusejp_5141_;
}
v_reusejp_5141_:
{
lean_object* v___x_5143_; lean_object* v___x_5145_; uint8_t v_isShared_5146_; uint8_t v_isSharedCheck_5150_; 
v___x_5143_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5114_, v_isExporting_5118_, v___x_5132_, v___x_5142_);
lean_dec_ref(v___x_5142_);
v_isSharedCheck_5150_ = !lean_is_exclusive(v___x_5143_);
if (v_isSharedCheck_5150_ == 0)
{
lean_object* v_unused_5151_; 
v_unused_5151_ = lean_ctor_get(v___x_5143_, 0);
lean_dec(v_unused_5151_);
v___x_5145_ = v___x_5143_;
v_isShared_5146_ = v_isSharedCheck_5150_;
goto v_resetjp_5144_;
}
else
{
lean_dec(v___x_5143_);
v___x_5145_ = lean_box(0);
v_isShared_5146_ = v_isSharedCheck_5150_;
goto v_resetjp_5144_;
}
v_resetjp_5144_:
{
lean_object* v___x_5148_; 
if (v_isShared_5146_ == 0)
{
lean_ctor_set(v___x_5145_, 0, v_a_5137_);
v___x_5148_ = v___x_5145_;
goto v_reusejp_5147_;
}
else
{
lean_object* v_reuseFailAlloc_5149_; 
v_reuseFailAlloc_5149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5149_, 0, v_a_5137_);
v___x_5148_ = v_reuseFailAlloc_5149_;
goto v_reusejp_5147_;
}
v_reusejp_5147_:
{
return v___x_5148_;
}
}
}
}
}
else
{
lean_object* v_a_5154_; lean_object* v___x_5155_; lean_object* v___x_5156_; lean_object* v___x_5158_; uint8_t v_isShared_5159_; uint8_t v_isSharedCheck_5163_; 
v_a_5154_ = lean_ctor_get(v_r_5136_, 0);
lean_inc(v_a_5154_);
lean_dec_ref(v_r_5136_);
v___x_5155_ = lean_box(0);
v___x_5156_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___lam__0(v___y_5114_, v_isExporting_5118_, v___x_5132_, v___x_5155_);
v_isSharedCheck_5163_ = !lean_is_exclusive(v___x_5156_);
if (v_isSharedCheck_5163_ == 0)
{
lean_object* v_unused_5164_; 
v_unused_5164_ = lean_ctor_get(v___x_5156_, 0);
lean_dec(v_unused_5164_);
v___x_5158_ = v___x_5156_;
v_isShared_5159_ = v_isSharedCheck_5163_;
goto v_resetjp_5157_;
}
else
{
lean_dec(v___x_5156_);
v___x_5158_ = lean_box(0);
v_isShared_5159_ = v_isSharedCheck_5163_;
goto v_resetjp_5157_;
}
v_resetjp_5157_:
{
lean_object* v___x_5161_; 
if (v_isShared_5159_ == 0)
{
lean_ctor_set_tag(v___x_5158_, 1);
lean_ctor_set(v___x_5158_, 0, v_a_5154_);
v___x_5161_ = v___x_5158_;
goto v_reusejp_5160_;
}
else
{
lean_object* v_reuseFailAlloc_5162_; 
v_reuseFailAlloc_5162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5162_, 0, v_a_5154_);
v___x_5161_ = v_reuseFailAlloc_5162_;
goto v_reusejp_5160_;
}
v_reusejp_5160_:
{
return v___x_5161_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg___boxed(lean_object* v_x_5168_, lean_object* v_isExporting_5169_, lean_object* v___y_5170_, lean_object* v___y_5171_, lean_object* v___y_5172_){
_start:
{
uint8_t v_isExporting_boxed_5173_; lean_object* v_res_5174_; 
v_isExporting_boxed_5173_ = lean_unbox(v_isExporting_5169_);
v_res_5174_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5168_, v_isExporting_boxed_5173_, v___y_5170_, v___y_5171_);
lean_dec(v___y_5171_);
lean_dec_ref(v___y_5170_);
return v_res_5174_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(lean_object* v_x_5175_, uint8_t v_when_5176_, lean_object* v___y_5177_, lean_object* v___y_5178_){
_start:
{
if (v_when_5176_ == 0)
{
lean_object* v___x_5180_; 
lean_inc(v___y_5178_);
lean_inc_ref(v___y_5177_);
v___x_5180_ = lean_apply_3(v_x_5175_, v___y_5177_, v___y_5178_, lean_box(0));
return v___x_5180_;
}
else
{
uint8_t v___x_5181_; lean_object* v___x_5182_; 
v___x_5181_ = 0;
v___x_5182_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5175_, v___x_5181_, v___y_5177_, v___y_5178_);
return v___x_5182_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg___boxed(lean_object* v_x_5183_, lean_object* v_when_5184_, lean_object* v___y_5185_, lean_object* v___y_5186_, lean_object* v___y_5187_){
_start:
{
uint8_t v_when_boxed_5188_; lean_object* v_res_5189_; 
v_when_boxed_5188_ = lean_unbox(v_when_5184_);
v_res_5189_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v_x_5183_, v_when_boxed_5188_, v___y_5185_, v___y_5186_);
lean_dec(v___y_5186_);
lean_dec_ref(v___y_5185_);
return v_res_5189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf(lean_object* v_fnNames_5190_, lean_object* v_numSectionVars_5191_, lean_object* v_e_5192_, lean_object* v_a_5193_, lean_object* v_a_5194_){
_start:
{
lean_object* v___f_5196_; lean_object* v___f_5197_; uint8_t v___x_5198_; lean_object* v___x_5199_; 
v___f_5196_ = ((lean_object*)(l_Lean_Core_betaReduce___closed__1));
v___f_5197_ = lean_alloc_closure((void*)(l_Lean_Meta_unfoldIfArgIsAppOf___lam__0___boxed), 7, 4);
lean_closure_set(v___f_5197_, 0, v_fnNames_5190_);
lean_closure_set(v___f_5197_, 1, v_numSectionVars_5191_);
lean_closure_set(v___f_5197_, 2, v_e_5192_);
lean_closure_set(v___f_5197_, 3, v___f_5196_);
v___x_5198_ = 1;
v___x_5199_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v___f_5197_, v___x_5198_, v_a_5193_, v_a_5194_);
return v___x_5199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_unfoldIfArgIsAppOf___boxed(lean_object* v_fnNames_5200_, lean_object* v_numSectionVars_5201_, lean_object* v_e_5202_, lean_object* v_a_5203_, lean_object* v_a_5204_, lean_object* v_a_5205_){
_start:
{
lean_object* v_res_5206_; 
v_res_5206_ = l_Lean_Meta_unfoldIfArgIsAppOf(v_fnNames_5200_, v_numSectionVars_5201_, v_e_5202_, v_a_5203_, v_a_5204_);
lean_dec(v_a_5204_);
lean_dec_ref(v_a_5203_);
return v_res_5206_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(lean_object* v_00_u03b1_5207_, lean_object* v_x_5208_, uint8_t v_isExporting_5209_, lean_object* v___y_5210_, lean_object* v___y_5211_){
_start:
{
lean_object* v___x_5213_; 
v___x_5213_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___redArg(v_x_5208_, v_isExporting_5209_, v___y_5210_, v___y_5211_);
return v___x_5213_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2___boxed(lean_object* v_00_u03b1_5214_, lean_object* v_x_5215_, lean_object* v_isExporting_5216_, lean_object* v___y_5217_, lean_object* v___y_5218_, lean_object* v___y_5219_){
_start:
{
uint8_t v_isExporting_boxed_5220_; lean_object* v_res_5221_; 
v_isExporting_boxed_5220_ = lean_unbox(v_isExporting_5216_);
v_res_5221_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2_spec__2(v_00_u03b1_5214_, v_x_5215_, v_isExporting_boxed_5220_, v___y_5217_, v___y_5218_);
lean_dec(v___y_5218_);
lean_dec_ref(v___y_5217_);
return v_res_5221_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(lean_object* v_00_u03b1_5222_, lean_object* v_x_5223_, uint8_t v_when_5224_, lean_object* v___y_5225_, lean_object* v___y_5226_){
_start:
{
lean_object* v___x_5228_; 
v___x_5228_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___redArg(v_x_5223_, v_when_5224_, v___y_5225_, v___y_5226_);
return v___x_5228_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2___boxed(lean_object* v_00_u03b1_5229_, lean_object* v_x_5230_, lean_object* v_when_5231_, lean_object* v___y_5232_, lean_object* v___y_5233_, lean_object* v___y_5234_){
_start:
{
uint8_t v_when_boxed_5235_; lean_object* v_res_5236_; 
v_when_boxed_5235_ = lean_unbox(v_when_5231_);
v_res_5236_ = l_Lean_withoutExporting___at___00Lean_Meta_unfoldIfArgIsAppOf_spec__2(v_00_u03b1_5229_, v_x_5230_, v_when_boxed_5235_, v___y_5232_, v___y_5233_);
lean_dec(v___y_5233_);
lean_dec_ref(v___y_5232_);
return v_res_5236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(lean_object* v_x_5237_, lean_object* v___y_5238_, lean_object* v___y_5239_){
_start:
{
lean_object* v___x_5241_; lean_object* v___x_5242_; 
v___x_5241_ = ((lean_object*)(l_Lean_Core_betaReduce___lam__0___closed__0));
v___x_5242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5242_, 0, v___x_5241_);
return v___x_5242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__0___boxed(lean_object* v_x_5243_, lean_object* v___y_5244_, lean_object* v___y_5245_, lean_object* v___y_5246_){
_start:
{
lean_object* v_res_5247_; 
v_res_5247_ = l_Lean_Meta_eraseInaccessibleAnnotations___lam__0(v_x_5243_, v___y_5244_, v___y_5245_);
lean_dec(v___y_5245_);
lean_dec_ref(v___y_5244_);
lean_dec_ref(v_x_5243_);
return v_res_5247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(lean_object* v_e_5248_, lean_object* v___y_5249_, lean_object* v___y_5250_){
_start:
{
lean_object* v___y_5253_; lean_object* v___x_5256_; 
v___x_5256_ = l_Lean_inaccessible_x3f(v_e_5248_);
if (lean_obj_tag(v___x_5256_) == 1)
{
lean_object* v_val_5257_; 
lean_dec_ref(v_e_5248_);
v_val_5257_ = lean_ctor_get(v___x_5256_, 0);
lean_inc(v_val_5257_);
lean_dec_ref(v___x_5256_);
v___y_5253_ = v_val_5257_;
goto v___jp_5252_;
}
else
{
lean_dec(v___x_5256_);
v___y_5253_ = v_e_5248_;
goto v___jp_5252_;
}
v___jp_5252_:
{
lean_object* v___x_5254_; lean_object* v___x_5255_; 
v___x_5254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5254_, 0, v___y_5253_);
v___x_5255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5255_, 0, v___x_5254_);
return v___x_5255_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___lam__1___boxed(lean_object* v_e_5258_, lean_object* v___y_5259_, lean_object* v___y_5260_, lean_object* v___y_5261_){
_start:
{
lean_object* v_res_5262_; 
v_res_5262_ = l_Lean_Meta_eraseInaccessibleAnnotations___lam__1(v_e_5258_, v___y_5259_, v___y_5260_);
lean_dec(v___y_5260_);
lean_dec_ref(v___y_5259_);
return v_res_5262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations(lean_object* v_e_5265_, lean_object* v_a_5266_, lean_object* v_a_5267_){
_start:
{
lean_object* v___f_5269_; lean_object* v___f_5270_; lean_object* v___x_5271_; 
v___f_5269_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__0));
v___f_5270_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__1));
v___x_5271_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5265_, v___f_5269_, v___f_5270_, v_a_5266_, v_a_5267_);
return v___x_5271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_eraseInaccessibleAnnotations___boxed(lean_object* v_e_5272_, lean_object* v_a_5273_, lean_object* v_a_5274_, lean_object* v_a_5275_){
_start:
{
lean_object* v_res_5276_; 
v_res_5276_ = l_Lean_Meta_eraseInaccessibleAnnotations(v_e_5272_, v_a_5273_, v_a_5274_);
lean_dec(v_a_5274_);
lean_dec_ref(v_a_5273_);
return v_res_5276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1(lean_object* v_e_5277_, lean_object* v___y_5278_, lean_object* v___y_5279_){
_start:
{
lean_object* v___y_5282_; lean_object* v___x_5285_; 
v___x_5285_ = l_Lean_patternWithRef_x3f(v_e_5277_);
if (lean_obj_tag(v___x_5285_) == 1)
{
lean_object* v_val_5286_; lean_object* v_snd_5287_; 
lean_dec_ref(v_e_5277_);
v_val_5286_ = lean_ctor_get(v___x_5285_, 0);
lean_inc(v_val_5286_);
lean_dec_ref(v___x_5285_);
v_snd_5287_ = lean_ctor_get(v_val_5286_, 1);
lean_inc(v_snd_5287_);
lean_dec(v_val_5286_);
v___y_5282_ = v_snd_5287_;
goto v___jp_5281_;
}
else
{
lean_dec(v___x_5285_);
v___y_5282_ = v_e_5277_;
goto v___jp_5281_;
}
v___jp_5281_:
{
lean_object* v___x_5283_; lean_object* v___x_5284_; 
v___x_5283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5283_, 0, v___y_5282_);
v___x_5284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5284_, 0, v___x_5283_);
return v___x_5284_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___lam__1___boxed(lean_object* v_e_5288_, lean_object* v___y_5289_, lean_object* v___y_5290_, lean_object* v___y_5291_){
_start:
{
lean_object* v_res_5292_; 
v_res_5292_ = l_Lean_Meta_erasePatternRefAnnotations___lam__1(v_e_5288_, v___y_5289_, v___y_5290_);
lean_dec(v___y_5290_);
lean_dec_ref(v___y_5289_);
return v_res_5292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations(lean_object* v_e_5294_, lean_object* v_a_5295_, lean_object* v_a_5296_){
_start:
{
lean_object* v___f_5298_; lean_object* v___f_5299_; lean_object* v___x_5300_; 
v___f_5298_ = ((lean_object*)(l_Lean_Meta_eraseInaccessibleAnnotations___closed__0));
v___f_5299_ = ((lean_object*)(l_Lean_Meta_erasePatternRefAnnotations___closed__0));
v___x_5300_ = l_Lean_Core_transform___at___00Lean_Core_betaReduce_spec__0(v_e_5294_, v___f_5298_, v___f_5299_, v_a_5295_, v_a_5296_);
return v___x_5300_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_erasePatternRefAnnotations___boxed(lean_object* v_e_5301_, lean_object* v_a_5302_, lean_object* v_a_5303_, lean_object* v_a_5304_){
_start:
{
lean_object* v_res_5305_; 
v_res_5305_ = l_Lean_Meta_erasePatternRefAnnotations(v_e_5301_, v_a_5302_, v_a_5303_);
lean_dec(v_a_5303_);
lean_dec_ref(v_a_5302_);
return v_res_5305_;
}
}
lean_object* runtime_initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedTransformStep_default = _init_l_Lean_instInhabitedTransformStep_default();
lean_mark_persistent(l_Lean_instInhabitedTransformStep_default);
l_Lean_instInhabitedTransformStep = _init_l_Lean_instInhabitedTransformStep();
lean_mark_persistent(l_Lean_instInhabitedTransformStep);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_FunInfo(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Transform(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_FunInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Transform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Transform(builtin);
}
#ifdef __cplusplus
}
#endif
