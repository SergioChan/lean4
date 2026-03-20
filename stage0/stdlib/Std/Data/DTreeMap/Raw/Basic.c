// Lean compiler output
// Module: Std.Data.DTreeMap.Raw.Basic
// Imports: public import Std.Data.DTreeMap.Basic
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
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_panic_fn(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link2_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Sigma_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1(lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__3_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__4 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__4_value;
static const lean_array_object l_Std_DTreeMap_Raw___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__7_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__9_value;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__10 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__11 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__11_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__12;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__13;
static const lean_string_object l_Std_DTreeMap_Raw___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__14 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__14_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__15;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__16;
static const lean_ctor_object l_Std_DTreeMap_Raw___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_DTreeMap_Raw___auto__1___closed__17 = (const lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__17_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__18;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__19;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__20;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__21;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__22;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__23;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__24;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__25;
static lean_once_cell_t l_Std_DTreeMap_Raw___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___auto__1___closed__26;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DTreeMap"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Raw"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__3_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(81, 94, 91, 238, 10, 104, 84, 255)}};
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(27, 150, 141, 27, 40, 233, 61, 36)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__4 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__5_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__6_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__7_value)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__8_value;
static const lean_string_object l_Std_DTreeMap_Raw_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__10 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__10_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__11 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__6_value),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__8_value),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__12 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__4_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_DTreeMap_Raw_term___x7em___00__closed__13 = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Std_DTreeMap_Raw_term___x7em__ = (const lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__13_value;
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_DTreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(81, 94, 91, 238, 10, 104, 84, 255)}};
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value_aux_2),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(50, 231, 245, 191, 156, 210, 197, 84)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__7_value),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__3 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__4 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_DTreeMap_Raw_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__7 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_foldr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__7_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__2_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__3_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__4_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__8 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_foldr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__8_value),((lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_Raw_foldr___redArg___closed__9 = (const lean_object*)&l_Std_DTreeMap_Raw_foldr___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Raw_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw_partition___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Raw_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Raw_any___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_keys___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_values___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Raw_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Std.DTreeMap.Raw.ofList "};
static const lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall__1(lean_object* v_00_u03b1_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__12(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_29_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__10));
v___x_30_ = l_Lean_mkAtom(v___x_29_);
return v___x_30_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__13(void){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v___x_31_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__12, &l_Std_DTreeMap_Raw___auto__1___closed__12_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__12);
v___x_32_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_33_ = lean_array_push(v___x_32_, v___x_31_);
return v___x_33_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__15(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_35_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__14));
v___x_36_ = lean_string_utf8_byte_size(v___x_35_);
return v___x_36_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__16(void){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_37_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__15, &l_Std_DTreeMap_Raw___auto__1___closed__15_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__15);
v___x_38_ = lean_unsigned_to_nat(0u);
v___x_39_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__14));
v___x_40_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_40_, 0, v___x_39_);
lean_ctor_set(v___x_40_, 1, v___x_38_);
lean_ctor_set(v___x_40_, 2, v___x_37_);
return v___x_40_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__18(void){
_start:
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_43_ = lean_box(0);
v___x_44_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__17));
v___x_45_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__16, &l_Std_DTreeMap_Raw___auto__1___closed__16_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__16);
v___x_46_ = lean_box(2);
v___x_47_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_47_, 0, v___x_46_);
lean_ctor_set(v___x_47_, 1, v___x_45_);
lean_ctor_set(v___x_47_, 2, v___x_44_);
lean_ctor_set(v___x_47_, 3, v___x_43_);
return v___x_47_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__19(void){
_start:
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_48_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__18, &l_Std_DTreeMap_Raw___auto__1___closed__18_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__18);
v___x_49_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__13, &l_Std_DTreeMap_Raw___auto__1___closed__13_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__13);
v___x_50_ = lean_array_push(v___x_49_, v___x_48_);
return v___x_50_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__20(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_51_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__19, &l_Std_DTreeMap_Raw___auto__1___closed__19_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__19);
v___x_52_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__11));
v___x_53_ = lean_box(2);
v___x_54_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
lean_ctor_set(v___x_54_, 1, v___x_52_);
lean_ctor_set(v___x_54_, 2, v___x_51_);
return v___x_54_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__21(void){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_55_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__20, &l_Std_DTreeMap_Raw___auto__1___closed__20_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__20);
v___x_56_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_57_ = lean_array_push(v___x_56_, v___x_55_);
return v___x_57_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__22(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_58_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__21, &l_Std_DTreeMap_Raw___auto__1___closed__21_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__21);
v___x_59_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__9));
v___x_60_ = lean_box(2);
v___x_61_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_61_, 0, v___x_60_);
lean_ctor_set(v___x_61_, 1, v___x_59_);
lean_ctor_set(v___x_61_, 2, v___x_58_);
return v___x_61_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__23(void){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_62_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__22, &l_Std_DTreeMap_Raw___auto__1___closed__22_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__22);
v___x_63_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_64_ = lean_array_push(v___x_63_, v___x_62_);
return v___x_64_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__24(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_65_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__23, &l_Std_DTreeMap_Raw___auto__1___closed__23_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__23);
v___x_66_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__7));
v___x_67_ = lean_box(2);
v___x_68_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_68_, 0, v___x_67_);
lean_ctor_set(v___x_68_, 1, v___x_66_);
lean_ctor_set(v___x_68_, 2, v___x_65_);
return v___x_68_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__25(void){
_start:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_69_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__24, &l_Std_DTreeMap_Raw___auto__1___closed__24_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__24);
v___x_70_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__5));
v___x_71_ = lean_array_push(v___x_70_, v___x_69_);
return v___x_71_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1___closed__26(void){
_start:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_72_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__25, &l_Std_DTreeMap_Raw___auto__1___closed__25_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__25);
v___x_73_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__4));
v___x_74_ = lean_box(2);
v___x_75_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_75_, 0, v___x_74_);
lean_ctor_set(v___x_75_, 1, v___x_73_);
lean_ctor_set(v___x_75_, 2, v___x_72_);
return v___x_75_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___auto__1(void){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner(lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_cmp_79_, lean_object* v_t_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = lean_box(0);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instCoeWFWFInner___boxed(lean_object* v_00_u03b1_82_, lean_object* v_00_u03b2_83_, lean_object* v_cmp_84_, lean_object* v_t_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_DTreeMap_Raw_instCoeWFWFInner(v_00_u03b1_82_, v_00_u03b2_83_, v_cmp_84_, v_t_85_);
lean_dec(v_t_85_);
lean_dec_ref(v_cmp_84_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty(lean_object* v_00_u03b1_87_, lean_object* v_00_u03b2_88_, lean_object* v_cmp_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = lean_box(1);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_empty___boxed(lean_object* v_00_u03b1_91_, lean_object* v_00_u03b2_92_, lean_object* v_cmp_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Std_DTreeMap_Raw_empty(v_00_u03b1_91_, v_00_u03b2_92_, v_cmp_93_);
lean_dec_ref(v_cmp_93_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection(lean_object* v_00_u03b1_95_, lean_object* v_00_u03b2_96_, lean_object* v_cmp_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_box(1);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instEmptyCollection___boxed(lean_object* v_00_u03b1_99_, lean_object* v_00_u03b2_100_, lean_object* v_cmp_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Std_DTreeMap_Raw_instEmptyCollection(v_00_u03b1_99_, v_00_u03b2_100_, v_cmp_101_);
lean_dec_ref(v_cmp_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited(lean_object* v_00_u03b1_103_, lean_object* v_00_u03b2_104_, lean_object* v_cmp_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = lean_box(1);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInhabited___boxed(lean_object* v_00_u03b1_107_, lean_object* v_00_u03b2_108_, lean_object* v_cmp_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Std_DTreeMap_Raw_instInhabited(v_00_u03b1_107_, v_00_u03b2_108_, v_cmp_109_);
lean_dec_ref(v_cmp_109_);
return v_res_110_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__3));
v___x_151_ = l_String_toRawSubstring_x27(v___x_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1(lean_object* v_x_170_, lean_object* v_a_171_, lean_object* v_a_172_){
_start:
{
lean_object* v___x_173_; uint8_t v___x_174_; 
v___x_173_ = ((lean_object*)(l_Std_DTreeMap_Raw_term___x7em___00__closed__4));
lean_inc(v_x_170_);
v___x_174_ = l_Lean_Syntax_isOfKind(v_x_170_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; lean_object* v___x_176_; 
lean_dec(v_x_170_);
v___x_175_ = lean_box(1);
v___x_176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
lean_ctor_set(v___x_176_, 1, v_a_172_);
return v___x_176_;
}
else
{
lean_object* v_quotContext_177_; lean_object* v_currMacroScope_178_; lean_object* v_ref_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_quotContext_177_ = lean_ctor_get(v_a_171_, 1);
v_currMacroScope_178_ = lean_ctor_get(v_a_171_, 2);
v_ref_179_ = lean_ctor_get(v_a_171_, 5);
v___x_180_ = lean_unsigned_to_nat(0u);
v___x_181_ = l_Lean_Syntax_getArg(v_x_170_, v___x_180_);
v___x_182_ = lean_unsigned_to_nat(2u);
v___x_183_ = l_Lean_Syntax_getArg(v_x_170_, v___x_182_);
lean_dec(v_x_170_);
v___x_184_ = 0;
v___x_185_ = l_Lean_SourceInfo_fromRef(v_ref_179_, v___x_184_);
v___x_186_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2));
v___x_187_ = lean_obj_once(&l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4, &l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4_once, _init_l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__4);
v___x_188_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_178_);
lean_inc(v_quotContext_177_);
v___x_189_ = l_Lean_addMacroScope(v_quotContext_177_, v___x_188_, v_currMacroScope_178_);
v___x_190_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__10));
lean_inc(v___x_185_);
v___x_191_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_191_, 0, v___x_185_);
lean_ctor_set(v___x_191_, 1, v___x_187_);
lean_ctor_set(v___x_191_, 2, v___x_189_);
lean_ctor_set(v___x_191_, 3, v___x_190_);
v___x_192_ = ((lean_object*)(l_Std_DTreeMap_Raw___auto__1___closed__9));
lean_inc(v___x_185_);
v___x_193_ = l_Lean_Syntax_node2(v___x_185_, v___x_192_, v___x_181_, v___x_183_);
v___x_194_ = l_Lean_Syntax_node2(v___x_185_, v___x_186_, v___x_191_, v___x_193_);
v___x_195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
lean_ctor_set(v___x_195_, 1, v_a_172_);
return v___x_195_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___boxed(lean_object* v_x_196_, lean_object* v_a_197_, lean_object* v_a_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1(v_x_196_, v_a_197_, v_a_198_);
lean_dec_ref(v_a_197_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1(lean_object* v_x_203_, lean_object* v_a_204_, lean_object* v_a_205_){
_start:
{
lean_object* v___x_206_; uint8_t v___x_207_; 
v___x_206_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______macroRules__Std__DTreeMap__Raw__term___x7em____1___closed__2));
lean_inc(v_x_203_);
v___x_207_ = l_Lean_Syntax_isOfKind(v_x_203_, v___x_206_);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; lean_object* v___x_209_; 
lean_dec(v_x_203_);
v___x_208_ = lean_box(0);
v___x_209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
lean_ctor_set(v___x_209_, 1, v_a_205_);
return v___x_209_;
}
else
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; uint8_t v___x_213_; 
v___x_210_ = lean_unsigned_to_nat(0u);
v___x_211_ = l_Lean_Syntax_getArg(v_x_203_, v___x_210_);
v___x_212_ = ((lean_object*)(l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___closed__1));
lean_inc(v___x_211_);
v___x_213_ = l_Lean_Syntax_isOfKind(v___x_211_, v___x_212_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; 
lean_dec(v___x_211_);
lean_dec(v_x_203_);
v___x_214_ = lean_box(0);
v___x_215_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
lean_ctor_set(v___x_215_, 1, v_a_205_);
return v___x_215_;
}
else
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_216_ = lean_unsigned_to_nat(1u);
v___x_217_ = l_Lean_Syntax_getArg(v_x_203_, v___x_216_);
lean_dec(v_x_203_);
v___x_218_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_217_);
v___x_219_ = l_Lean_Syntax_matchesNull(v___x_217_, v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; 
lean_dec(v___x_217_);
lean_dec(v___x_211_);
v___x_220_ = lean_box(0);
v___x_221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
lean_ctor_set(v___x_221_, 1, v_a_205_);
return v___x_221_;
}
else
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v_ref_224_; uint8_t v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v___x_222_ = l_Lean_Syntax_getArg(v___x_217_, v___x_210_);
v___x_223_ = l_Lean_Syntax_getArg(v___x_217_, v___x_216_);
lean_dec(v___x_217_);
v_ref_224_ = l_Lean_replaceRef(v___x_211_, v_a_204_);
lean_dec(v___x_211_);
v___x_225_ = 0;
v___x_226_ = l_Lean_SourceInfo_fromRef(v_ref_224_, v___x_225_);
lean_dec(v_ref_224_);
v___x_227_ = ((lean_object*)(l_Std_DTreeMap_Raw_term___x7em___00__closed__4));
v___x_228_ = ((lean_object*)(l_Std_DTreeMap_Raw_term___x7em___00__closed__7));
lean_inc(v___x_226_);
v___x_229_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_226_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
v___x_230_ = l_Lean_Syntax_node3(v___x_226_, v___x_227_, v___x_222_, v___x_229_, v___x_223_);
v___x_231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
lean_ctor_set(v___x_231_, 1, v_a_205_);
return v___x_231_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1___boxed(lean_object* v_x_232_, lean_object* v_a_233_, lean_object* v_a_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Std_DTreeMap_Raw___aux__Std__Data__DTreeMap__Raw__Basic______unexpand__Std__DTreeMap__Raw__Equiv__1(v_x_232_, v_a_233_, v_a_234_);
lean_dec(v_a_233_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert___redArg(lean_object* v_cmp_236_, lean_object* v_t_237_, lean_object* v_a_238_, lean_object* v_b_239_){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_236_, v_a_238_, v_b_239_, v_t_237_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insert(lean_object* v_00_u03b1_241_, lean_object* v_00_u03b2_242_, lean_object* v_cmp_243_, lean_object* v_t_244_, lean_object* v_a_245_, lean_object* v_b_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_243_, v_a_245_, v_b_246_, v_t_244_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0(lean_object* v_cmp_248_, lean_object* v_e_249_){
_start:
{
lean_object* v_fst_250_; lean_object* v_snd_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v_fst_250_ = lean_ctor_get(v_e_249_, 0);
lean_inc(v_fst_250_);
v_snd_251_ = lean_ctor_get(v_e_249_, 1);
lean_inc(v_snd_251_);
lean_dec_ref(v_e_249_);
v___x_252_ = lean_box(1);
v___x_253_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_248_, v_fst_250_, v_snd_251_, v___x_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma___redArg(lean_object* v_cmp_254_){
_start:
{
lean_object* v___f_255_; 
v___f_255_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_255_, 0, v_cmp_254_);
return v___f_255_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSingletonSigma(lean_object* v_00_u03b1_256_, lean_object* v_00_u03b2_257_, lean_object* v_cmp_258_){
_start:
{
lean_object* v___f_259_; 
v___f_259_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_259_, 0, v_cmp_258_);
return v___f_259_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0(lean_object* v_cmp_260_, lean_object* v_e_261_, lean_object* v_s_262_){
_start:
{
lean_object* v_fst_263_; lean_object* v_snd_264_; lean_object* v___x_265_; 
v_fst_263_ = lean_ctor_get(v_e_261_, 0);
lean_inc(v_fst_263_);
v_snd_264_ = lean_ctor_get(v_e_261_, 1);
lean_inc(v_snd_264_);
lean_dec_ref(v_e_261_);
v___x_265_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_260_, v_fst_263_, v_snd_264_, v_s_262_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma___redArg(lean_object* v_cmp_266_){
_start:
{
lean_object* v___f_267_; 
v___f_267_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_267_, 0, v_cmp_266_);
return v___f_267_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInsertSigma(lean_object* v_00_u03b1_268_, lean_object* v_00_u03b2_269_, lean_object* v_cmp_270_){
_start:
{
lean_object* v___f_271_; 
v___f_271_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_271_, 0, v_cmp_270_);
return v___f_271_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew___redArg(lean_object* v_cmp_272_, lean_object* v_t_273_, lean_object* v_a_274_, lean_object* v_b_275_){
_start:
{
uint8_t v___x_276_; 
lean_inc(v_t_273_);
lean_inc(v_a_274_);
lean_inc_ref(v_cmp_272_);
v___x_276_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_272_, v_a_274_, v_t_273_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; 
v___x_277_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_272_, v_a_274_, v_b_275_, v_t_273_);
return v___x_277_;
}
else
{
lean_dec(v_b_275_);
lean_dec(v_a_274_);
lean_dec_ref(v_cmp_272_);
return v_t_273_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertIfNew(lean_object* v_00_u03b1_278_, lean_object* v_00_u03b2_279_, lean_object* v_cmp_280_, lean_object* v_t_281_, lean_object* v_a_282_, lean_object* v_b_283_){
_start:
{
uint8_t v___x_284_; 
lean_inc(v_t_281_);
lean_inc(v_a_282_);
lean_inc_ref(v_cmp_280_);
v___x_284_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_280_, v_a_282_, v_t_281_);
if (v___x_284_ == 0)
{
lean_object* v___x_285_; 
v___x_285_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_280_, v_a_282_, v_b_283_, v_t_281_);
return v___x_285_;
}
else
{
lean_dec(v_b_283_);
lean_dec(v_a_282_);
lean_dec_ref(v_cmp_280_);
return v_t_281_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert___redArg(lean_object* v_cmp_286_, lean_object* v_t_287_, lean_object* v_a_288_, lean_object* v_b_289_){
_start:
{
lean_object* v_sz_290_; lean_object* v_m_291_; lean_object* v___y_293_; 
v_sz_290_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_287_);
v_m_291_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_286_, v_a_288_, v_b_289_, v_t_287_);
if (lean_obj_tag(v_m_291_) == 0)
{
lean_object* v_size_297_; 
v_size_297_ = lean_ctor_get(v_m_291_, 0);
lean_inc(v_size_297_);
v___y_293_ = v_size_297_;
goto v___jp_292_;
}
else
{
lean_object* v___x_298_; 
v___x_298_ = lean_unsigned_to_nat(0u);
v___y_293_ = v___x_298_;
goto v___jp_292_;
}
v___jp_292_:
{
uint8_t v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_294_ = lean_nat_dec_eq(v_sz_290_, v___y_293_);
lean_dec(v___y_293_);
lean_dec(v_sz_290_);
v___x_295_ = lean_box(v___x_294_);
v___x_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_295_);
lean_ctor_set(v___x_296_, 1, v_m_291_);
return v___x_296_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsert(lean_object* v_00_u03b1_299_, lean_object* v_00_u03b2_300_, lean_object* v_cmp_301_, lean_object* v_t_302_, lean_object* v_a_303_, lean_object* v_b_304_){
_start:
{
lean_object* v_sz_305_; lean_object* v_m_306_; lean_object* v___y_308_; 
v_sz_305_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_302_);
v_m_306_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_301_, v_a_303_, v_b_304_, v_t_302_);
if (lean_obj_tag(v_m_306_) == 0)
{
lean_object* v_size_312_; 
v_size_312_ = lean_ctor_get(v_m_306_, 0);
lean_inc(v_size_312_);
v___y_308_ = v_size_312_;
goto v___jp_307_;
}
else
{
lean_object* v___x_313_; 
v___x_313_ = lean_unsigned_to_nat(0u);
v___y_308_ = v___x_313_;
goto v___jp_307_;
}
v___jp_307_:
{
uint8_t v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_309_ = lean_nat_dec_eq(v_sz_305_, v___y_308_);
lean_dec(v___y_308_);
lean_dec(v_sz_305_);
v___x_310_ = lean_box(v___x_309_);
v___x_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_311_, 0, v___x_310_);
lean_ctor_set(v___x_311_, 1, v_m_306_);
return v___x_311_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew___redArg(lean_object* v_cmp_314_, lean_object* v_t_315_, lean_object* v_a_316_, lean_object* v_b_317_){
_start:
{
uint8_t v___x_318_; 
lean_inc(v_t_315_);
lean_inc(v_a_316_);
lean_inc_ref(v_cmp_314_);
v___x_318_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_314_, v_a_316_, v_t_315_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_319_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_314_, v_a_316_, v_b_317_, v_t_315_);
v___x_320_ = lean_box(v___x_318_);
v___x_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_320_);
lean_ctor_set(v___x_321_, 1, v___x_319_);
return v___x_321_;
}
else
{
lean_object* v___x_322_; lean_object* v___x_323_; 
lean_dec(v_b_317_);
lean_dec(v_a_316_);
lean_dec_ref(v_cmp_314_);
v___x_322_ = lean_box(v___x_318_);
v___x_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_322_);
lean_ctor_set(v___x_323_, 1, v_t_315_);
return v___x_323_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_containsThenInsertIfNew(lean_object* v_00_u03b1_324_, lean_object* v_00_u03b2_325_, lean_object* v_cmp_326_, lean_object* v_t_327_, lean_object* v_a_328_, lean_object* v_b_329_){
_start:
{
uint8_t v___x_330_; 
lean_inc(v_t_327_);
lean_inc(v_a_328_);
lean_inc_ref(v_cmp_326_);
v___x_330_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_326_, v_a_328_, v_t_327_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_331_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_326_, v_a_328_, v_b_329_, v_t_327_);
v___x_332_ = lean_box(v___x_330_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___x_331_);
return v___x_333_;
}
else
{
lean_object* v___x_334_; lean_object* v___x_335_; 
lean_dec(v_b_329_);
lean_dec(v_a_328_);
lean_dec_ref(v_cmp_326_);
v___x_334_ = lean_box(v___x_330_);
v___x_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_334_);
lean_ctor_set(v___x_335_, 1, v_t_327_);
return v___x_335_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_336_, lean_object* v_t_337_, lean_object* v_a_338_, lean_object* v_b_339_){
_start:
{
lean_object* v___x_340_; 
lean_inc(v_a_338_);
lean_inc(v_t_337_);
lean_inc_ref(v_cmp_336_);
v___x_340_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_336_, v_t_337_, v_a_338_);
if (lean_obj_tag(v___x_340_) == 0)
{
uint8_t v___x_341_; 
lean_inc(v_t_337_);
lean_inc(v_a_338_);
lean_inc_ref(v_cmp_336_);
v___x_341_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_336_, v_a_338_, v_t_337_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_336_, v_a_338_, v_b_339_, v_t_337_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v___x_340_);
lean_ctor_set(v___x_343_, 1, v___x_342_);
return v___x_343_;
}
else
{
lean_object* v___x_344_; 
lean_dec(v_b_339_);
lean_dec(v_a_338_);
lean_dec_ref(v_cmp_336_);
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_340_);
lean_ctor_set(v___x_344_, 1, v_t_337_);
return v___x_344_;
}
}
else
{
lean_object* v___x_345_; 
lean_dec(v_b_339_);
lean_dec(v_a_338_);
lean_dec_ref(v_cmp_336_);
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_340_);
lean_ctor_set(v___x_345_, 1, v_t_337_);
return v___x_345_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_346_, lean_object* v_00_u03b2_347_, lean_object* v_cmp_348_, lean_object* v_inst_349_, lean_object* v_t_350_, lean_object* v_a_351_, lean_object* v_b_352_){
_start:
{
lean_object* v___x_353_; 
lean_inc(v_a_351_);
lean_inc(v_t_350_);
lean_inc_ref(v_cmp_348_);
v___x_353_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_348_, v_t_350_, v_a_351_);
if (lean_obj_tag(v___x_353_) == 0)
{
uint8_t v___x_354_; 
lean_inc(v_t_350_);
lean_inc(v_a_351_);
lean_inc_ref(v_cmp_348_);
v___x_354_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_348_, v_a_351_, v_t_350_);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_355_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_348_, v_a_351_, v_b_352_, v_t_350_);
v___x_356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_353_);
lean_ctor_set(v___x_356_, 1, v___x_355_);
return v___x_356_;
}
else
{
lean_object* v___x_357_; 
lean_dec(v_b_352_);
lean_dec(v_a_351_);
lean_dec_ref(v_cmp_348_);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_353_);
lean_ctor_set(v___x_357_, 1, v_t_350_);
return v___x_357_;
}
}
else
{
lean_object* v___x_358_; 
lean_dec(v_b_352_);
lean_dec(v_a_351_);
lean_dec_ref(v_cmp_348_);
v___x_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_358_, 0, v___x_353_);
lean_ctor_set(v___x_358_, 1, v_t_350_);
return v___x_358_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains___redArg(lean_object* v_cmp_359_, lean_object* v_t_360_, lean_object* v_a_361_){
_start:
{
uint8_t v___x_362_; 
v___x_362_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_359_, v_a_361_, v_t_360_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___redArg___boxed(lean_object* v_cmp_363_, lean_object* v_t_364_, lean_object* v_a_365_){
_start:
{
uint8_t v_res_366_; lean_object* v_r_367_; 
v_res_366_ = l_Std_DTreeMap_Raw_contains___redArg(v_cmp_363_, v_t_364_, v_a_365_);
v_r_367_ = lean_box(v_res_366_);
return v_r_367_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_contains(lean_object* v_00_u03b1_368_, lean_object* v_00_u03b2_369_, lean_object* v_cmp_370_, lean_object* v_t_371_, lean_object* v_a_372_){
_start:
{
uint8_t v___x_373_; 
v___x_373_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_370_, v_a_372_, v_t_371_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_contains___boxed(lean_object* v_00_u03b1_374_, lean_object* v_00_u03b2_375_, lean_object* v_cmp_376_, lean_object* v_t_377_, lean_object* v_a_378_){
_start:
{
uint8_t v_res_379_; lean_object* v_r_380_; 
v_res_379_ = l_Std_DTreeMap_Raw_contains(v_00_u03b1_374_, v_00_u03b2_375_, v_cmp_376_, v_t_377_, v_a_378_);
v_r_380_ = lean_box(v_res_379_);
return v_r_380_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership(lean_object* v_00_u03b1_381_, lean_object* v_00_u03b2_382_, lean_object* v_cmp_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = lean_box(0);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instMembership___boxed(lean_object* v_00_u03b1_385_, lean_object* v_00_u03b2_386_, lean_object* v_cmp_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Std_DTreeMap_Raw_instMembership(v_00_u03b1_385_, v_00_u03b2_386_, v_cmp_387_);
lean_dec_ref(v_cmp_387_);
return v_res_388_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem___redArg(lean_object* v_cmp_389_, lean_object* v_t_390_, lean_object* v_a_391_){
_start:
{
uint8_t v___x_392_; 
v___x_392_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_389_, v_a_391_, v_t_390_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___redArg___boxed(lean_object* v_cmp_393_, lean_object* v_t_394_, lean_object* v_a_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_Std_DTreeMap_Raw_instDecidableMem___redArg(v_cmp_393_, v_t_394_, v_a_395_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_instDecidableMem(lean_object* v_00_u03b1_398_, lean_object* v_00_u03b2_399_, lean_object* v_cmp_400_, lean_object* v_t_401_, lean_object* v_a_402_){
_start:
{
uint8_t v___x_403_; 
v___x_403_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_400_, v_a_402_, v_t_401_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instDecidableMem___boxed(lean_object* v_00_u03b1_404_, lean_object* v_00_u03b2_405_, lean_object* v_cmp_406_, lean_object* v_t_407_, lean_object* v_a_408_){
_start:
{
uint8_t v_res_409_; lean_object* v_r_410_; 
v_res_409_ = l_Std_DTreeMap_Raw_instDecidableMem(v_00_u03b1_404_, v_00_u03b2_405_, v_cmp_406_, v_t_407_, v_a_408_);
v_r_410_ = lean_box(v_res_409_);
return v_r_410_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg(lean_object* v_t_411_){
_start:
{
if (lean_obj_tag(v_t_411_) == 0)
{
lean_object* v_size_412_; 
v_size_412_ = lean_ctor_get(v_t_411_, 0);
lean_inc(v_size_412_);
return v_size_412_;
}
else
{
lean_object* v___x_413_; 
v___x_413_ = lean_unsigned_to_nat(0u);
return v___x_413_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___redArg___boxed(lean_object* v_t_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Std_DTreeMap_Raw_size___redArg(v_t_414_);
lean_dec(v_t_414_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size(lean_object* v_00_u03b1_416_, lean_object* v_00_u03b2_417_, lean_object* v_cmp_418_, lean_object* v_t_419_){
_start:
{
if (lean_obj_tag(v_t_419_) == 0)
{
lean_object* v_size_420_; 
v_size_420_ = lean_ctor_get(v_t_419_, 0);
lean_inc(v_size_420_);
return v_size_420_;
}
else
{
lean_object* v___x_421_; 
v___x_421_ = lean_unsigned_to_nat(0u);
return v___x_421_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_size___boxed(lean_object* v_00_u03b1_422_, lean_object* v_00_u03b2_423_, lean_object* v_cmp_424_, lean_object* v_t_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l_Std_DTreeMap_Raw_size(v_00_u03b1_422_, v_00_u03b2_423_, v_cmp_424_, v_t_425_);
lean_dec(v_t_425_);
lean_dec_ref(v_cmp_424_);
return v_res_426_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty___redArg(lean_object* v_t_427_){
_start:
{
if (lean_obj_tag(v_t_427_) == 0)
{
uint8_t v___x_428_; 
v___x_428_ = 0;
return v___x_428_;
}
else
{
uint8_t v___x_429_; 
v___x_429_ = 1;
return v___x_429_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___redArg___boxed(lean_object* v_t_430_){
_start:
{
uint8_t v_res_431_; lean_object* v_r_432_; 
v_res_431_ = l_Std_DTreeMap_Raw_isEmpty___redArg(v_t_430_);
lean_dec(v_t_430_);
v_r_432_ = lean_box(v_res_431_);
return v_r_432_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_isEmpty(lean_object* v_00_u03b1_433_, lean_object* v_00_u03b2_434_, lean_object* v_cmp_435_, lean_object* v_t_436_){
_start:
{
if (lean_obj_tag(v_t_436_) == 0)
{
uint8_t v___x_437_; 
v___x_437_ = 0;
return v___x_437_;
}
else
{
uint8_t v___x_438_; 
v___x_438_ = 1;
return v___x_438_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_isEmpty___boxed(lean_object* v_00_u03b1_439_, lean_object* v_00_u03b2_440_, lean_object* v_cmp_441_, lean_object* v_t_442_){
_start:
{
uint8_t v_res_443_; lean_object* v_r_444_; 
v_res_443_ = l_Std_DTreeMap_Raw_isEmpty(v_00_u03b1_439_, v_00_u03b2_440_, v_cmp_441_, v_t_442_);
lean_dec(v_t_442_);
lean_dec_ref(v_cmp_441_);
v_r_444_ = lean_box(v_res_443_);
return v_r_444_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase___redArg(lean_object* v_cmp_445_, lean_object* v_t_446_, lean_object* v_a_447_){
_start:
{
lean_object* v___x_448_; 
v___x_448_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_445_, v_a_447_, v_t_446_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_erase(lean_object* v_00_u03b1_449_, lean_object* v_00_u03b2_450_, lean_object* v_cmp_451_, lean_object* v_t_452_, lean_object* v_a_453_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_451_, v_a_453_, v_t_452_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f___redArg(lean_object* v_cmp_455_, lean_object* v_t_456_, lean_object* v_a_457_){
_start:
{
lean_object* v___x_458_; 
v___x_458_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_455_, v_t_456_, v_a_457_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x3f(lean_object* v_00_u03b1_459_, lean_object* v_00_u03b2_460_, lean_object* v_cmp_461_, lean_object* v_inst_462_, lean_object* v_t_463_, lean_object* v_a_464_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_461_, v_t_463_, v_a_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get___redArg(lean_object* v_cmp_466_, lean_object* v_t_467_, lean_object* v_a_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_466_, v_t_467_, v_a_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get(lean_object* v_00_u03b1_470_, lean_object* v_00_u03b2_471_, lean_object* v_cmp_472_, lean_object* v_inst_473_, lean_object* v_t_474_, lean_object* v_a_475_, lean_object* v_h_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_472_, v_t_474_, v_a_475_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21___redArg(lean_object* v_cmp_478_, lean_object* v_t_479_, lean_object* v_a_480_, lean_object* v_inst_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_478_, v_t_479_, v_a_480_, v_inst_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_get_x21(lean_object* v_00_u03b1_483_, lean_object* v_00_u03b2_484_, lean_object* v_cmp_485_, lean_object* v_inst_486_, lean_object* v_t_487_, lean_object* v_a_488_, lean_object* v_inst_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_485_, v_t_487_, v_a_488_, v_inst_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg(lean_object* v_cmp_491_, lean_object* v_t_492_, lean_object* v_a_493_, lean_object* v_fallback_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_491_, v_t_492_, v_a_493_, v_fallback_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___redArg___boxed(lean_object* v_cmp_496_, lean_object* v_t_497_, lean_object* v_a_498_, lean_object* v_fallback_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_Std_DTreeMap_Raw_getD___redArg(v_cmp_496_, v_t_497_, v_a_498_, v_fallback_499_);
lean_dec(v_fallback_499_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD(lean_object* v_00_u03b1_501_, lean_object* v_00_u03b2_502_, lean_object* v_cmp_503_, lean_object* v_inst_504_, lean_object* v_t_505_, lean_object* v_a_506_, lean_object* v_fallback_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_503_, v_t_505_, v_a_506_, v_fallback_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getD___boxed(lean_object* v_00_u03b1_509_, lean_object* v_00_u03b2_510_, lean_object* v_cmp_511_, lean_object* v_inst_512_, lean_object* v_t_513_, lean_object* v_a_514_, lean_object* v_fallback_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l_Std_DTreeMap_Raw_getD(v_00_u03b1_509_, v_00_u03b2_510_, v_cmp_511_, v_inst_512_, v_t_513_, v_a_514_, v_fallback_515_);
lean_dec(v_fallback_515_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f___redArg(lean_object* v_cmp_517_, lean_object* v_t_518_, lean_object* v_a_519_){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_517_, v_t_518_, v_a_519_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x3f(lean_object* v_00_u03b1_521_, lean_object* v_00_u03b2_522_, lean_object* v_cmp_523_, lean_object* v_t_524_, lean_object* v_a_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_523_, v_t_524_, v_a_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry___redArg(lean_object* v_cmp_527_, lean_object* v_t_528_, lean_object* v_a_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_527_, v_t_528_, v_a_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry(lean_object* v_00_u03b1_531_, lean_object* v_00_u03b2_532_, lean_object* v_cmp_533_, lean_object* v_inst_534_, lean_object* v_t_535_, lean_object* v_a_536_, lean_object* v_h_537_){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_533_, v_t_535_, v_a_536_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21___redArg(lean_object* v_cmp_539_, lean_object* v_inst_540_, lean_object* v_t_541_, lean_object* v_a_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_539_, v_inst_540_, v_t_541_, v_a_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntry_x21(lean_object* v_00_u03b1_544_, lean_object* v_00_u03b2_545_, lean_object* v_cmp_546_, lean_object* v_inst_547_, lean_object* v_t_548_, lean_object* v_a_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_546_, v_inst_547_, v_t_548_, v_a_549_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg(lean_object* v_cmp_551_, lean_object* v_t_552_, lean_object* v_a_553_, lean_object* v_fallback_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_551_, v_t_552_, v_a_553_, v_fallback_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___redArg___boxed(lean_object* v_cmp_556_, lean_object* v_t_557_, lean_object* v_a_558_, lean_object* v_fallback_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Std_DTreeMap_Raw_getEntryD___redArg(v_cmp_556_, v_t_557_, v_a_558_, v_fallback_559_);
lean_dec_ref(v_fallback_559_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD(lean_object* v_00_u03b1_561_, lean_object* v_00_u03b2_562_, lean_object* v_cmp_563_, lean_object* v_t_564_, lean_object* v_a_565_, lean_object* v_fallback_566_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_563_, v_t_564_, v_a_565_, v_fallback_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryD___boxed(lean_object* v_00_u03b1_568_, lean_object* v_00_u03b2_569_, lean_object* v_cmp_570_, lean_object* v_t_571_, lean_object* v_a_572_, lean_object* v_fallback_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l_Std_DTreeMap_Raw_getEntryD(v_00_u03b1_568_, v_00_u03b2_569_, v_cmp_570_, v_t_571_, v_a_572_, v_fallback_573_);
lean_dec_ref(v_fallback_573_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f___redArg(lean_object* v_cmp_575_, lean_object* v_t_576_, lean_object* v_a_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_575_, v_t_576_, v_a_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x3f(lean_object* v_00_u03b1_579_, lean_object* v_00_u03b2_580_, lean_object* v_cmp_581_, lean_object* v_t_582_, lean_object* v_a_583_){
_start:
{
lean_object* v___x_584_; 
v___x_584_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_581_, v_t_582_, v_a_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey___redArg(lean_object* v_cmp_585_, lean_object* v_t_586_, lean_object* v_a_587_){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_585_, v_t_586_, v_a_587_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey(lean_object* v_00_u03b1_589_, lean_object* v_00_u03b2_590_, lean_object* v_cmp_591_, lean_object* v_t_592_, lean_object* v_a_593_, lean_object* v_h_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_591_, v_t_592_, v_a_593_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21___redArg(lean_object* v_cmp_596_, lean_object* v_inst_597_, lean_object* v_t_598_, lean_object* v_a_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_596_, v_t_598_, v_a_599_, v_inst_597_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKey_x21(lean_object* v_00_u03b1_601_, lean_object* v_00_u03b2_602_, lean_object* v_cmp_603_, lean_object* v_inst_604_, lean_object* v_t_605_, lean_object* v_a_606_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_603_, v_t_605_, v_a_606_, v_inst_604_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg(lean_object* v_cmp_608_, lean_object* v_t_609_, lean_object* v_a_610_, lean_object* v_fallback_611_){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_608_, v_t_609_, v_a_610_, v_fallback_611_);
return v___x_612_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___redArg___boxed(lean_object* v_cmp_613_, lean_object* v_t_614_, lean_object* v_a_615_, lean_object* v_fallback_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_Std_DTreeMap_Raw_getKeyD___redArg(v_cmp_613_, v_t_614_, v_a_615_, v_fallback_616_);
lean_dec(v_fallback_616_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD(lean_object* v_00_u03b1_618_, lean_object* v_00_u03b2_619_, lean_object* v_cmp_620_, lean_object* v_t_621_, lean_object* v_a_622_, lean_object* v_fallback_623_){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_620_, v_t_621_, v_a_622_, v_fallback_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyD___boxed(lean_object* v_00_u03b1_625_, lean_object* v_00_u03b2_626_, lean_object* v_cmp_627_, lean_object* v_t_628_, lean_object* v_a_629_, lean_object* v_fallback_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Std_DTreeMap_Raw_getKeyD(v_00_u03b1_625_, v_00_u03b2_626_, v_cmp_627_, v_t_628_, v_a_629_, v_fallback_630_);
lean_dec(v_fallback_630_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg(lean_object* v_t_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object* v_t_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Std_DTreeMap_Raw_minEntry_x3f___redArg(v_t_634_);
lean_dec(v_t_634_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f(lean_object* v_00_u03b1_636_, lean_object* v_00_u03b2_637_, lean_object* v_cmp_638_, lean_object* v_t_639_){
_start:
{
lean_object* v___x_640_; 
v___x_640_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x3f___boxed(lean_object* v_00_u03b1_641_, lean_object* v_00_u03b2_642_, lean_object* v_cmp_643_, lean_object* v_t_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_Std_DTreeMap_Raw_minEntry_x3f(v_00_u03b1_641_, v_00_u03b2_642_, v_cmp_643_, v_t_644_);
lean_dec(v_t_644_);
lean_dec_ref(v_cmp_643_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg(lean_object* v_inst_646_, lean_object* v_t_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_646_, v_t_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___redArg___boxed(lean_object* v_inst_649_, lean_object* v_t_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Std_DTreeMap_Raw_minEntry_x21___redArg(v_inst_649_, v_t_650_);
lean_dec(v_t_650_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21(lean_object* v_00_u03b1_652_, lean_object* v_00_u03b2_653_, lean_object* v_cmp_654_, lean_object* v_inst_655_, lean_object* v_t_656_){
_start:
{
lean_object* v___x_657_; 
v___x_657_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_655_, v_t_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntry_x21___boxed(lean_object* v_00_u03b1_658_, lean_object* v_00_u03b2_659_, lean_object* v_cmp_660_, lean_object* v_inst_661_, lean_object* v_t_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l_Std_DTreeMap_Raw_minEntry_x21(v_00_u03b1_658_, v_00_u03b2_659_, v_cmp_660_, v_inst_661_, v_t_662_);
lean_dec(v_t_662_);
lean_dec_ref(v_cmp_660_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg(lean_object* v_t_664_, lean_object* v_fallback_665_){
_start:
{
lean_object* v___x_666_; 
v___x_666_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_664_, v_fallback_665_);
return v___x_666_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___redArg___boxed(lean_object* v_t_667_, lean_object* v_fallback_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l_Std_DTreeMap_Raw_minEntryD___redArg(v_t_667_, v_fallback_668_);
lean_dec_ref(v_fallback_668_);
lean_dec(v_t_667_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD(lean_object* v_00_u03b1_670_, lean_object* v_00_u03b2_671_, lean_object* v_cmp_672_, lean_object* v_t_673_, lean_object* v_fallback_674_){
_start:
{
lean_object* v___x_675_; 
v___x_675_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_673_, v_fallback_674_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minEntryD___boxed(lean_object* v_00_u03b1_676_, lean_object* v_00_u03b2_677_, lean_object* v_cmp_678_, lean_object* v_t_679_, lean_object* v_fallback_680_){
_start:
{
lean_object* v_res_681_; 
v_res_681_ = l_Std_DTreeMap_Raw_minEntryD(v_00_u03b1_676_, v_00_u03b2_677_, v_cmp_678_, v_t_679_, v_fallback_680_);
lean_dec_ref(v_fallback_680_);
lean_dec(v_t_679_);
lean_dec_ref(v_cmp_678_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg(lean_object* v_t_682_){
_start:
{
lean_object* v___x_683_; 
v___x_683_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_682_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object* v_t_684_){
_start:
{
lean_object* v_res_685_; 
v_res_685_ = l_Std_DTreeMap_Raw_maxEntry_x3f___redArg(v_t_684_);
lean_dec(v_t_684_);
return v_res_685_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f(lean_object* v_00_u03b1_686_, lean_object* v_00_u03b2_687_, lean_object* v_cmp_688_, lean_object* v_t_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x3f___boxed(lean_object* v_00_u03b1_691_, lean_object* v_00_u03b2_692_, lean_object* v_cmp_693_, lean_object* v_t_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = l_Std_DTreeMap_Raw_maxEntry_x3f(v_00_u03b1_691_, v_00_u03b2_692_, v_cmp_693_, v_t_694_);
lean_dec(v_t_694_);
lean_dec_ref(v_cmp_693_);
return v_res_695_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg(lean_object* v_inst_696_, lean_object* v_t_697_){
_start:
{
lean_object* v___x_698_; 
v___x_698_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_696_, v_t_697_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object* v_inst_699_, lean_object* v_t_700_){
_start:
{
lean_object* v_res_701_; 
v_res_701_ = l_Std_DTreeMap_Raw_maxEntry_x21___redArg(v_inst_699_, v_t_700_);
lean_dec(v_t_700_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21(lean_object* v_00_u03b1_702_, lean_object* v_00_u03b2_703_, lean_object* v_cmp_704_, lean_object* v_inst_705_, lean_object* v_t_706_){
_start:
{
lean_object* v___x_707_; 
v___x_707_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_705_, v_t_706_);
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntry_x21___boxed(lean_object* v_00_u03b1_708_, lean_object* v_00_u03b2_709_, lean_object* v_cmp_710_, lean_object* v_inst_711_, lean_object* v_t_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l_Std_DTreeMap_Raw_maxEntry_x21(v_00_u03b1_708_, v_00_u03b2_709_, v_cmp_710_, v_inst_711_, v_t_712_);
lean_dec(v_t_712_);
lean_dec_ref(v_cmp_710_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg(lean_object* v_t_714_, lean_object* v_fallback_715_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_714_, v_fallback_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___redArg___boxed(lean_object* v_t_717_, lean_object* v_fallback_718_){
_start:
{
lean_object* v_res_719_; 
v_res_719_ = l_Std_DTreeMap_Raw_maxEntryD___redArg(v_t_717_, v_fallback_718_);
lean_dec_ref(v_fallback_718_);
lean_dec(v_t_717_);
return v_res_719_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD(lean_object* v_00_u03b1_720_, lean_object* v_00_u03b2_721_, lean_object* v_cmp_722_, lean_object* v_t_723_, lean_object* v_fallback_724_){
_start:
{
lean_object* v___x_725_; 
v___x_725_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_723_, v_fallback_724_);
return v___x_725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxEntryD___boxed(lean_object* v_00_u03b1_726_, lean_object* v_00_u03b2_727_, lean_object* v_cmp_728_, lean_object* v_t_729_, lean_object* v_fallback_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l_Std_DTreeMap_Raw_maxEntryD(v_00_u03b1_726_, v_00_u03b2_727_, v_cmp_728_, v_t_729_, v_fallback_730_);
lean_dec_ref(v_fallback_730_);
lean_dec(v_t_729_);
lean_dec_ref(v_cmp_728_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg(lean_object* v_t_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___redArg___boxed(lean_object* v_t_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Std_DTreeMap_Raw_minKey_x3f___redArg(v_t_734_);
lean_dec(v_t_734_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f(lean_object* v_00_u03b1_736_, lean_object* v_00_u03b2_737_, lean_object* v_cmp_738_, lean_object* v_t_739_){
_start:
{
lean_object* v___x_740_; 
v___x_740_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_739_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x3f___boxed(lean_object* v_00_u03b1_741_, lean_object* v_00_u03b2_742_, lean_object* v_cmp_743_, lean_object* v_t_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Std_DTreeMap_Raw_minKey_x3f(v_00_u03b1_741_, v_00_u03b2_742_, v_cmp_743_, v_t_744_);
lean_dec(v_t_744_);
lean_dec_ref(v_cmp_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg(lean_object* v_t_746_, lean_object* v_fallback_747_){
_start:
{
lean_object* v___x_748_; 
v___x_748_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_746_, v_fallback_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___redArg___boxed(lean_object* v_t_749_, lean_object* v_fallback_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_Std_DTreeMap_Raw_minKeyD___redArg(v_t_749_, v_fallback_750_);
lean_dec(v_fallback_750_);
lean_dec(v_t_749_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD(lean_object* v_00_u03b1_752_, lean_object* v_00_u03b2_753_, lean_object* v_cmp_754_, lean_object* v_t_755_, lean_object* v_fallback_756_){
_start:
{
lean_object* v___x_757_; 
v___x_757_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_755_, v_fallback_756_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKeyD___boxed(lean_object* v_00_u03b1_758_, lean_object* v_00_u03b2_759_, lean_object* v_cmp_760_, lean_object* v_t_761_, lean_object* v_fallback_762_){
_start:
{
lean_object* v_res_763_; 
v_res_763_ = l_Std_DTreeMap_Raw_minKeyD(v_00_u03b1_758_, v_00_u03b2_759_, v_cmp_760_, v_t_761_, v_fallback_762_);
lean_dec(v_fallback_762_);
lean_dec(v_t_761_);
lean_dec_ref(v_cmp_760_);
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg(lean_object* v_inst_764_, lean_object* v_t_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_764_, v_t_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___redArg___boxed(lean_object* v_inst_767_, lean_object* v_t_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l_Std_DTreeMap_Raw_minKey_x21___redArg(v_inst_767_, v_t_768_);
lean_dec(v_t_768_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21(lean_object* v_00_u03b1_770_, lean_object* v_00_u03b2_771_, lean_object* v_cmp_772_, lean_object* v_inst_773_, lean_object* v_t_774_){
_start:
{
lean_object* v___x_775_; 
v___x_775_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_773_, v_t_774_);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_minKey_x21___boxed(lean_object* v_00_u03b1_776_, lean_object* v_00_u03b2_777_, lean_object* v_cmp_778_, lean_object* v_inst_779_, lean_object* v_t_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = l_Std_DTreeMap_Raw_minKey_x21(v_00_u03b1_776_, v_00_u03b2_777_, v_cmp_778_, v_inst_779_, v_t_780_);
lean_dec(v_t_780_);
lean_dec_ref(v_cmp_778_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg(lean_object* v_t_782_){
_start:
{
lean_object* v___x_783_; 
v___x_783_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_782_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object* v_t_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l_Std_DTreeMap_Raw_maxKey_x3f___redArg(v_t_784_);
lean_dec(v_t_784_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f(lean_object* v_00_u03b1_786_, lean_object* v_00_u03b2_787_, lean_object* v_cmp_788_, lean_object* v_t_789_){
_start:
{
lean_object* v___x_790_; 
v___x_790_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x3f___boxed(lean_object* v_00_u03b1_791_, lean_object* v_00_u03b2_792_, lean_object* v_cmp_793_, lean_object* v_t_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = l_Std_DTreeMap_Raw_maxKey_x3f(v_00_u03b1_791_, v_00_u03b2_792_, v_cmp_793_, v_t_794_);
lean_dec(v_t_794_);
lean_dec_ref(v_cmp_793_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg(lean_object* v_inst_796_, lean_object* v_t_797_){
_start:
{
lean_object* v___x_798_; 
v___x_798_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_796_, v_t_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___redArg___boxed(lean_object* v_inst_799_, lean_object* v_t_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Std_DTreeMap_Raw_maxKey_x21___redArg(v_inst_799_, v_t_800_);
lean_dec(v_t_800_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21(lean_object* v_00_u03b1_802_, lean_object* v_00_u03b2_803_, lean_object* v_cmp_804_, lean_object* v_inst_805_, lean_object* v_t_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_805_, v_t_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKey_x21___boxed(lean_object* v_00_u03b1_808_, lean_object* v_00_u03b2_809_, lean_object* v_cmp_810_, lean_object* v_inst_811_, lean_object* v_t_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l_Std_DTreeMap_Raw_maxKey_x21(v_00_u03b1_808_, v_00_u03b2_809_, v_cmp_810_, v_inst_811_, v_t_812_);
lean_dec(v_t_812_);
lean_dec_ref(v_cmp_810_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg(lean_object* v_t_814_, lean_object* v_fallback_815_){
_start:
{
lean_object* v___x_816_; 
v___x_816_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_814_, v_fallback_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___redArg___boxed(lean_object* v_t_817_, lean_object* v_fallback_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l_Std_DTreeMap_Raw_maxKeyD___redArg(v_t_817_, v_fallback_818_);
lean_dec(v_fallback_818_);
lean_dec(v_t_817_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD(lean_object* v_00_u03b1_820_, lean_object* v_00_u03b2_821_, lean_object* v_cmp_822_, lean_object* v_t_823_, lean_object* v_fallback_824_){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_823_, v_fallback_824_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_maxKeyD___boxed(lean_object* v_00_u03b1_826_, lean_object* v_00_u03b2_827_, lean_object* v_cmp_828_, lean_object* v_t_829_, lean_object* v_fallback_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_Std_DTreeMap_Raw_maxKeyD(v_00_u03b1_826_, v_00_u03b2_827_, v_cmp_828_, v_t_829_, v_fallback_830_);
lean_dec(v_fallback_830_);
lean_dec(v_t_829_);
lean_dec_ref(v_cmp_828_);
return v_res_831_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg(lean_object* v_t_832_, lean_object* v_n_833_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_832_, v_n_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_835_, lean_object* v_n_836_){
_start:
{
lean_object* v_res_837_; 
v_res_837_ = l_Std_DTreeMap_Raw_entryAtIdx_x3f___redArg(v_t_835_, v_n_836_);
lean_dec(v_t_835_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f(lean_object* v_00_u03b1_838_, lean_object* v_00_u03b2_839_, lean_object* v_cmp_840_, lean_object* v_t_841_, lean_object* v_n_842_){
_start:
{
lean_object* v___x_843_; 
v___x_843_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_841_, v_n_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_844_, lean_object* v_00_u03b2_845_, lean_object* v_cmp_846_, lean_object* v_t_847_, lean_object* v_n_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Std_DTreeMap_Raw_entryAtIdx_x3f(v_00_u03b1_844_, v_00_u03b2_845_, v_cmp_846_, v_t_847_, v_n_848_);
lean_dec(v_t_847_);
lean_dec_ref(v_cmp_846_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg(lean_object* v_inst_850_, lean_object* v_t_851_, lean_object* v_n_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_850_, v_t_851_, v_n_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_854_, lean_object* v_t_855_, lean_object* v_n_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l_Std_DTreeMap_Raw_entryAtIdx_x21___redArg(v_inst_854_, v_t_855_, v_n_856_);
lean_dec(v_t_855_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21(lean_object* v_00_u03b1_858_, lean_object* v_00_u03b2_859_, lean_object* v_cmp_860_, lean_object* v_inst_861_, lean_object* v_t_862_, lean_object* v_n_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_861_, v_t_862_, v_n_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_865_, lean_object* v_00_u03b2_866_, lean_object* v_cmp_867_, lean_object* v_inst_868_, lean_object* v_t_869_, lean_object* v_n_870_){
_start:
{
lean_object* v_res_871_; 
v_res_871_ = l_Std_DTreeMap_Raw_entryAtIdx_x21(v_00_u03b1_865_, v_00_u03b2_866_, v_cmp_867_, v_inst_868_, v_t_869_, v_n_870_);
lean_dec(v_t_869_);
lean_dec_ref(v_cmp_867_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg(lean_object* v_t_872_, lean_object* v_n_873_, lean_object* v_fallback_874_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_872_, v_n_873_, v_fallback_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object* v_t_876_, lean_object* v_n_877_, lean_object* v_fallback_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Std_DTreeMap_Raw_entryAtIdxD___redArg(v_t_876_, v_n_877_, v_fallback_878_);
lean_dec_ref(v_fallback_878_);
lean_dec(v_t_876_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD(lean_object* v_00_u03b1_880_, lean_object* v_00_u03b2_881_, lean_object* v_cmp_882_, lean_object* v_t_883_, lean_object* v_n_884_, lean_object* v_fallback_885_){
_start:
{
lean_object* v___x_886_; 
v___x_886_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_883_, v_n_884_, v_fallback_885_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_entryAtIdxD___boxed(lean_object* v_00_u03b1_887_, lean_object* v_00_u03b2_888_, lean_object* v_cmp_889_, lean_object* v_t_890_, lean_object* v_n_891_, lean_object* v_fallback_892_){
_start:
{
lean_object* v_res_893_; 
v_res_893_ = l_Std_DTreeMap_Raw_entryAtIdxD(v_00_u03b1_887_, v_00_u03b2_888_, v_cmp_889_, v_t_890_, v_n_891_, v_fallback_892_);
lean_dec_ref(v_fallback_892_);
lean_dec(v_t_890_);
lean_dec_ref(v_cmp_889_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg(lean_object* v_t_894_, lean_object* v_n_895_){
_start:
{
lean_object* v___x_896_; 
v___x_896_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_894_, v_n_895_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_897_, lean_object* v_n_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_Std_DTreeMap_Raw_keyAtIdx_x3f___redArg(v_t_897_, v_n_898_);
lean_dec(v_t_897_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f(lean_object* v_00_u03b1_900_, lean_object* v_00_u03b2_901_, lean_object* v_cmp_902_, lean_object* v_t_903_, lean_object* v_n_904_){
_start:
{
lean_object* v___x_905_; 
v___x_905_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_903_, v_n_904_);
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_906_, lean_object* v_00_u03b2_907_, lean_object* v_cmp_908_, lean_object* v_t_909_, lean_object* v_n_910_){
_start:
{
lean_object* v_res_911_; 
v_res_911_ = l_Std_DTreeMap_Raw_keyAtIdx_x3f(v_00_u03b1_906_, v_00_u03b2_907_, v_cmp_908_, v_t_909_, v_n_910_);
lean_dec(v_t_909_);
lean_dec_ref(v_cmp_908_);
return v_res_911_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg(lean_object* v_inst_912_, lean_object* v_t_913_, lean_object* v_n_914_){
_start:
{
lean_object* v___x_915_; 
v___x_915_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_912_, v_t_913_, v_n_914_);
return v___x_915_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_916_, lean_object* v_t_917_, lean_object* v_n_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Std_DTreeMap_Raw_keyAtIdx_x21___redArg(v_inst_916_, v_t_917_, v_n_918_);
lean_dec(v_t_917_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21(lean_object* v_00_u03b1_920_, lean_object* v_00_u03b2_921_, lean_object* v_cmp_922_, lean_object* v_inst_923_, lean_object* v_t_924_, lean_object* v_n_925_){
_start:
{
lean_object* v___x_926_; 
v___x_926_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_923_, v_t_924_, v_n_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_927_, lean_object* v_00_u03b2_928_, lean_object* v_cmp_929_, lean_object* v_inst_930_, lean_object* v_t_931_, lean_object* v_n_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Std_DTreeMap_Raw_keyAtIdx_x21(v_00_u03b1_927_, v_00_u03b2_928_, v_cmp_929_, v_inst_930_, v_t_931_, v_n_932_);
lean_dec(v_t_931_);
lean_dec_ref(v_cmp_929_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg(lean_object* v_t_934_, lean_object* v_n_935_, lean_object* v_fallback_936_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_934_, v_n_935_, v_fallback_936_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object* v_t_938_, lean_object* v_n_939_, lean_object* v_fallback_940_){
_start:
{
lean_object* v_res_941_; 
v_res_941_ = l_Std_DTreeMap_Raw_keyAtIdxD___redArg(v_t_938_, v_n_939_, v_fallback_940_);
lean_dec(v_fallback_940_);
lean_dec(v_t_938_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD(lean_object* v_00_u03b1_942_, lean_object* v_00_u03b2_943_, lean_object* v_cmp_944_, lean_object* v_t_945_, lean_object* v_n_946_, lean_object* v_fallback_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_945_, v_n_946_, v_fallback_947_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keyAtIdxD___boxed(lean_object* v_00_u03b1_949_, lean_object* v_00_u03b2_950_, lean_object* v_cmp_951_, lean_object* v_t_952_, lean_object* v_n_953_, lean_object* v_fallback_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Std_DTreeMap_Raw_keyAtIdxD(v_00_u03b1_949_, v_00_u03b2_950_, v_cmp_951_, v_t_952_, v_n_953_, v_fallback_954_);
lean_dec(v_fallback_954_);
lean_dec(v_t_952_);
lean_dec_ref(v_cmp_951_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f___redArg(lean_object* v_cmp_956_, lean_object* v_t_957_, lean_object* v_k_958_){
_start:
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_box(0);
v___x_960_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_956_, v_k_958_, v___x_959_, v_t_957_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x3f(lean_object* v_00_u03b1_961_, lean_object* v_00_u03b2_962_, lean_object* v_cmp_963_, lean_object* v_t_964_, lean_object* v_k_965_){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; 
v___x_966_ = lean_box(0);
v___x_967_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_963_, v_k_965_, v___x_966_, v_t_964_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f___redArg(lean_object* v_cmp_968_, lean_object* v_t_969_, lean_object* v_k_970_){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_971_ = lean_box(0);
v___x_972_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_968_, v_k_970_, v___x_971_, v_t_969_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x3f(lean_object* v_00_u03b1_973_, lean_object* v_00_u03b2_974_, lean_object* v_cmp_975_, lean_object* v_t_976_, lean_object* v_k_977_){
_start:
{
lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_978_ = lean_box(0);
v___x_979_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_975_, v_k_977_, v___x_978_, v_t_976_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f___redArg(lean_object* v_cmp_980_, lean_object* v_t_981_, lean_object* v_k_982_){
_start:
{
lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_983_ = lean_box(0);
v___x_984_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_980_, v_k_982_, v___x_983_, v_t_981_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x3f(lean_object* v_00_u03b1_985_, lean_object* v_00_u03b2_986_, lean_object* v_cmp_987_, lean_object* v_t_988_, lean_object* v_k_989_){
_start:
{
lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_990_ = lean_box(0);
v___x_991_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_987_, v_k_989_, v___x_990_, v_t_988_);
return v___x_991_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f___redArg(lean_object* v_cmp_992_, lean_object* v_t_993_, lean_object* v_k_994_){
_start:
{
lean_object* v___x_995_; lean_object* v___x_996_; 
v___x_995_ = lean_box(0);
v___x_996_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_992_, v_k_994_, v___x_995_, v_t_993_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x3f(lean_object* v_00_u03b1_997_, lean_object* v_00_u03b2_998_, lean_object* v_cmp_999_, lean_object* v_t_1000_, lean_object* v_k_1001_){
_start:
{
lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1002_ = lean_box(0);
v___x_1003_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_999_, v_k_1001_, v___x_1002_, v_t_1000_);
return v___x_1003_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1007_ = ((lean_object*)(l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__2));
v___x_1008_ = lean_unsigned_to_nat(14u);
v___x_1009_ = lean_unsigned_to_nat(22u);
v___x_1010_ = ((lean_object*)(l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__1));
v___x_1011_ = ((lean_object*)(l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__0));
v___x_1012_ = l_mkPanicMessageWithDecl(v___x_1011_, v___x_1010_, v___x_1009_, v___x_1008_, v___x_1007_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21___redArg(lean_object* v_cmp_1013_, lean_object* v_inst_1014_, lean_object* v_t_1015_, lean_object* v_k_1016_){
_start:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1017_ = lean_box(0);
v___x_1018_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1013_, v_k_1016_, v___x_1017_, v_t_1015_);
if (lean_obj_tag(v___x_1018_) == 0)
{
lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___x_1019_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1020_ = l_panic___redArg(v_inst_1014_, v___x_1019_);
return v___x_1020_;
}
else
{
lean_object* v_val_1021_; 
lean_dec_ref(v_inst_1014_);
v_val_1021_ = lean_ctor_get(v___x_1018_, 0);
lean_inc(v_val_1021_);
lean_dec_ref(v___x_1018_);
return v_val_1021_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGE_x21(lean_object* v_00_u03b1_1022_, lean_object* v_00_u03b2_1023_, lean_object* v_cmp_1024_, lean_object* v_inst_1025_, lean_object* v_t_1026_, lean_object* v_k_1027_){
_start:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1028_ = lean_box(0);
v___x_1029_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1024_, v_k_1027_, v___x_1028_, v_t_1026_);
if (lean_obj_tag(v___x_1029_) == 0)
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1030_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1031_ = l_panic___redArg(v_inst_1025_, v___x_1030_);
return v___x_1031_;
}
else
{
lean_object* v_val_1032_; 
lean_dec_ref(v_inst_1025_);
v_val_1032_ = lean_ctor_get(v___x_1029_, 0);
lean_inc(v_val_1032_);
lean_dec_ref(v___x_1029_);
return v_val_1032_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21___redArg(lean_object* v_cmp_1033_, lean_object* v_inst_1034_, lean_object* v_t_1035_, lean_object* v_k_1036_){
_start:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1037_ = lean_box(0);
v___x_1038_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1033_, v_k_1036_, v___x_1037_, v_t_1035_);
if (lean_obj_tag(v___x_1038_) == 0)
{
lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1039_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1040_ = l_panic___redArg(v_inst_1034_, v___x_1039_);
return v___x_1040_;
}
else
{
lean_object* v_val_1041_; 
lean_dec_ref(v_inst_1034_);
v_val_1041_ = lean_ctor_get(v___x_1038_, 0);
lean_inc(v_val_1041_);
lean_dec_ref(v___x_1038_);
return v_val_1041_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGT_x21(lean_object* v_00_u03b1_1042_, lean_object* v_00_u03b2_1043_, lean_object* v_cmp_1044_, lean_object* v_inst_1045_, lean_object* v_t_1046_, lean_object* v_k_1047_){
_start:
{
lean_object* v___x_1048_; lean_object* v___x_1049_; 
v___x_1048_ = lean_box(0);
v___x_1049_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1044_, v_k_1047_, v___x_1048_, v_t_1046_);
if (lean_obj_tag(v___x_1049_) == 0)
{
lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1050_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1051_ = l_panic___redArg(v_inst_1045_, v___x_1050_);
return v___x_1051_;
}
else
{
lean_object* v_val_1052_; 
lean_dec_ref(v_inst_1045_);
v_val_1052_ = lean_ctor_get(v___x_1049_, 0);
lean_inc(v_val_1052_);
lean_dec_ref(v___x_1049_);
return v_val_1052_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21___redArg(lean_object* v_cmp_1053_, lean_object* v_inst_1054_, lean_object* v_t_1055_, lean_object* v_k_1056_){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1057_ = lean_box(0);
v___x_1058_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1053_, v_k_1056_, v___x_1057_, v_t_1055_);
if (lean_obj_tag(v___x_1058_) == 0)
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1059_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1060_ = l_panic___redArg(v_inst_1054_, v___x_1059_);
return v___x_1060_;
}
else
{
lean_object* v_val_1061_; 
lean_dec_ref(v_inst_1054_);
v_val_1061_ = lean_ctor_get(v___x_1058_, 0);
lean_inc(v_val_1061_);
lean_dec_ref(v___x_1058_);
return v_val_1061_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLE_x21(lean_object* v_00_u03b1_1062_, lean_object* v_00_u03b2_1063_, lean_object* v_cmp_1064_, lean_object* v_inst_1065_, lean_object* v_t_1066_, lean_object* v_k_1067_){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1068_ = lean_box(0);
v___x_1069_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1064_, v_k_1067_, v___x_1068_, v_t_1066_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1071_ = l_panic___redArg(v_inst_1065_, v___x_1070_);
return v___x_1071_;
}
else
{
lean_object* v_val_1072_; 
lean_dec_ref(v_inst_1065_);
v_val_1072_ = lean_ctor_get(v___x_1069_, 0);
lean_inc(v_val_1072_);
lean_dec_ref(v___x_1069_);
return v_val_1072_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21___redArg(lean_object* v_cmp_1073_, lean_object* v_inst_1074_, lean_object* v_t_1075_, lean_object* v_k_1076_){
_start:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1077_ = lean_box(0);
v___x_1078_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1073_, v_k_1076_, v___x_1077_, v_t_1075_);
if (lean_obj_tag(v___x_1078_) == 0)
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1079_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1080_ = l_panic___redArg(v_inst_1074_, v___x_1079_);
return v___x_1080_;
}
else
{
lean_object* v_val_1081_; 
lean_dec_ref(v_inst_1074_);
v_val_1081_ = lean_ctor_get(v___x_1078_, 0);
lean_inc(v_val_1081_);
lean_dec_ref(v___x_1078_);
return v_val_1081_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLT_x21(lean_object* v_00_u03b1_1082_, lean_object* v_00_u03b2_1083_, lean_object* v_cmp_1084_, lean_object* v_inst_1085_, lean_object* v_t_1086_, lean_object* v_k_1087_){
_start:
{
lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1088_ = lean_box(0);
v___x_1089_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1084_, v_k_1087_, v___x_1088_, v_t_1086_);
if (lean_obj_tag(v___x_1089_) == 0)
{
lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1090_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1091_ = l_panic___redArg(v_inst_1085_, v___x_1090_);
return v___x_1091_;
}
else
{
lean_object* v_val_1092_; 
lean_dec_ref(v_inst_1085_);
v_val_1092_ = lean_ctor_get(v___x_1089_, 0);
lean_inc(v_val_1092_);
lean_dec_ref(v___x_1089_);
return v_val_1092_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg(lean_object* v_cmp_1093_, lean_object* v_t_1094_, lean_object* v_k_1095_, lean_object* v_fallback_1096_){
_start:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1097_ = lean_box(0);
v___x_1098_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1093_, v_k_1095_, v___x_1097_, v_t_1094_);
if (lean_obj_tag(v___x_1098_) == 0)
{
lean_inc_ref(v_fallback_1096_);
return v_fallback_1096_;
}
else
{
lean_object* v_val_1099_; 
v_val_1099_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_val_1099_);
lean_dec_ref(v___x_1098_);
return v_val_1099_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___redArg___boxed(lean_object* v_cmp_1100_, lean_object* v_t_1101_, lean_object* v_k_1102_, lean_object* v_fallback_1103_){
_start:
{
lean_object* v_res_1104_; 
v_res_1104_ = l_Std_DTreeMap_Raw_getEntryGED___redArg(v_cmp_1100_, v_t_1101_, v_k_1102_, v_fallback_1103_);
lean_dec_ref(v_fallback_1103_);
return v_res_1104_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED(lean_object* v_00_u03b1_1105_, lean_object* v_00_u03b2_1106_, lean_object* v_cmp_1107_, lean_object* v_t_1108_, lean_object* v_k_1109_, lean_object* v_fallback_1110_){
_start:
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___x_1111_ = lean_box(0);
v___x_1112_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1107_, v_k_1109_, v___x_1111_, v_t_1108_);
if (lean_obj_tag(v___x_1112_) == 0)
{
lean_inc_ref(v_fallback_1110_);
return v_fallback_1110_;
}
else
{
lean_object* v_val_1113_; 
v_val_1113_ = lean_ctor_get(v___x_1112_, 0);
lean_inc(v_val_1113_);
lean_dec_ref(v___x_1112_);
return v_val_1113_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGED___boxed(lean_object* v_00_u03b1_1114_, lean_object* v_00_u03b2_1115_, lean_object* v_cmp_1116_, lean_object* v_t_1117_, lean_object* v_k_1118_, lean_object* v_fallback_1119_){
_start:
{
lean_object* v_res_1120_; 
v_res_1120_ = l_Std_DTreeMap_Raw_getEntryGED(v_00_u03b1_1114_, v_00_u03b2_1115_, v_cmp_1116_, v_t_1117_, v_k_1118_, v_fallback_1119_);
lean_dec_ref(v_fallback_1119_);
return v_res_1120_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg(lean_object* v_cmp_1121_, lean_object* v_t_1122_, lean_object* v_k_1123_, lean_object* v_fallback_1124_){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = lean_box(0);
v___x_1126_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1121_, v_k_1123_, v___x_1125_, v_t_1122_);
if (lean_obj_tag(v___x_1126_) == 0)
{
lean_inc_ref(v_fallback_1124_);
return v_fallback_1124_;
}
else
{
lean_object* v_val_1127_; 
v_val_1127_ = lean_ctor_get(v___x_1126_, 0);
lean_inc(v_val_1127_);
lean_dec_ref(v___x_1126_);
return v_val_1127_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___redArg___boxed(lean_object* v_cmp_1128_, lean_object* v_t_1129_, lean_object* v_k_1130_, lean_object* v_fallback_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Std_DTreeMap_Raw_getEntryGTD___redArg(v_cmp_1128_, v_t_1129_, v_k_1130_, v_fallback_1131_);
lean_dec_ref(v_fallback_1131_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD(lean_object* v_00_u03b1_1133_, lean_object* v_00_u03b2_1134_, lean_object* v_cmp_1135_, lean_object* v_t_1136_, lean_object* v_k_1137_, lean_object* v_fallback_1138_){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1139_ = lean_box(0);
v___x_1140_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1135_, v_k_1137_, v___x_1139_, v_t_1136_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_inc_ref(v_fallback_1138_);
return v_fallback_1138_;
}
else
{
lean_object* v_val_1141_; 
v_val_1141_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_val_1141_);
lean_dec_ref(v___x_1140_);
return v_val_1141_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryGTD___boxed(lean_object* v_00_u03b1_1142_, lean_object* v_00_u03b2_1143_, lean_object* v_cmp_1144_, lean_object* v_t_1145_, lean_object* v_k_1146_, lean_object* v_fallback_1147_){
_start:
{
lean_object* v_res_1148_; 
v_res_1148_ = l_Std_DTreeMap_Raw_getEntryGTD(v_00_u03b1_1142_, v_00_u03b2_1143_, v_cmp_1144_, v_t_1145_, v_k_1146_, v_fallback_1147_);
lean_dec_ref(v_fallback_1147_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg(lean_object* v_cmp_1149_, lean_object* v_t_1150_, lean_object* v_k_1151_, lean_object* v_fallback_1152_){
_start:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1153_ = lean_box(0);
v___x_1154_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1149_, v_k_1151_, v___x_1153_, v_t_1150_);
if (lean_obj_tag(v___x_1154_) == 0)
{
lean_inc_ref(v_fallback_1152_);
return v_fallback_1152_;
}
else
{
lean_object* v_val_1155_; 
v_val_1155_ = lean_ctor_get(v___x_1154_, 0);
lean_inc(v_val_1155_);
lean_dec_ref(v___x_1154_);
return v_val_1155_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___redArg___boxed(lean_object* v_cmp_1156_, lean_object* v_t_1157_, lean_object* v_k_1158_, lean_object* v_fallback_1159_){
_start:
{
lean_object* v_res_1160_; 
v_res_1160_ = l_Std_DTreeMap_Raw_getEntryLED___redArg(v_cmp_1156_, v_t_1157_, v_k_1158_, v_fallback_1159_);
lean_dec_ref(v_fallback_1159_);
return v_res_1160_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED(lean_object* v_00_u03b1_1161_, lean_object* v_00_u03b2_1162_, lean_object* v_cmp_1163_, lean_object* v_t_1164_, lean_object* v_k_1165_, lean_object* v_fallback_1166_){
_start:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = lean_box(0);
v___x_1168_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1163_, v_k_1165_, v___x_1167_, v_t_1164_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_inc_ref(v_fallback_1166_);
return v_fallback_1166_;
}
else
{
lean_object* v_val_1169_; 
v_val_1169_ = lean_ctor_get(v___x_1168_, 0);
lean_inc(v_val_1169_);
lean_dec_ref(v___x_1168_);
return v_val_1169_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLED___boxed(lean_object* v_00_u03b1_1170_, lean_object* v_00_u03b2_1171_, lean_object* v_cmp_1172_, lean_object* v_t_1173_, lean_object* v_k_1174_, lean_object* v_fallback_1175_){
_start:
{
lean_object* v_res_1176_; 
v_res_1176_ = l_Std_DTreeMap_Raw_getEntryLED(v_00_u03b1_1170_, v_00_u03b2_1171_, v_cmp_1172_, v_t_1173_, v_k_1174_, v_fallback_1175_);
lean_dec_ref(v_fallback_1175_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg(lean_object* v_cmp_1177_, lean_object* v_t_1178_, lean_object* v_k_1179_, lean_object* v_fallback_1180_){
_start:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1181_ = lean_box(0);
v___x_1182_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1177_, v_k_1179_, v___x_1181_, v_t_1178_);
if (lean_obj_tag(v___x_1182_) == 0)
{
lean_inc_ref(v_fallback_1180_);
return v_fallback_1180_;
}
else
{
lean_object* v_val_1183_; 
v_val_1183_ = lean_ctor_get(v___x_1182_, 0);
lean_inc(v_val_1183_);
lean_dec_ref(v___x_1182_);
return v_val_1183_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___redArg___boxed(lean_object* v_cmp_1184_, lean_object* v_t_1185_, lean_object* v_k_1186_, lean_object* v_fallback_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Std_DTreeMap_Raw_getEntryLTD___redArg(v_cmp_1184_, v_t_1185_, v_k_1186_, v_fallback_1187_);
lean_dec_ref(v_fallback_1187_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD(lean_object* v_00_u03b1_1189_, lean_object* v_00_u03b2_1190_, lean_object* v_cmp_1191_, lean_object* v_t_1192_, lean_object* v_k_1193_, lean_object* v_fallback_1194_){
_start:
{
lean_object* v___x_1195_; lean_object* v___x_1196_; 
v___x_1195_ = lean_box(0);
v___x_1196_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1191_, v_k_1193_, v___x_1195_, v_t_1192_);
if (lean_obj_tag(v___x_1196_) == 0)
{
lean_inc_ref(v_fallback_1194_);
return v_fallback_1194_;
}
else
{
lean_object* v_val_1197_; 
v_val_1197_ = lean_ctor_get(v___x_1196_, 0);
lean_inc(v_val_1197_);
lean_dec_ref(v___x_1196_);
return v_val_1197_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getEntryLTD___boxed(lean_object* v_00_u03b1_1198_, lean_object* v_00_u03b2_1199_, lean_object* v_cmp_1200_, lean_object* v_t_1201_, lean_object* v_k_1202_, lean_object* v_fallback_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Std_DTreeMap_Raw_getEntryLTD(v_00_u03b1_1198_, v_00_u03b2_1199_, v_cmp_1200_, v_t_1201_, v_k_1202_, v_fallback_1203_);
lean_dec_ref(v_fallback_1203_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f___redArg(lean_object* v_cmp_1205_, lean_object* v_t_1206_, lean_object* v_k_1207_){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = lean_box(0);
v___x_1209_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1205_, v_k_1207_, v___x_1208_, v_t_1206_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x3f(lean_object* v_00_u03b1_1210_, lean_object* v_00_u03b2_1211_, lean_object* v_cmp_1212_, lean_object* v_t_1213_, lean_object* v_k_1214_){
_start:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___x_1215_ = lean_box(0);
v___x_1216_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1212_, v_k_1214_, v___x_1215_, v_t_1213_);
return v___x_1216_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f___redArg(lean_object* v_cmp_1217_, lean_object* v_t_1218_, lean_object* v_k_1219_){
_start:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1220_ = lean_box(0);
v___x_1221_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1217_, v_k_1219_, v___x_1220_, v_t_1218_);
return v___x_1221_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x3f(lean_object* v_00_u03b1_1222_, lean_object* v_00_u03b2_1223_, lean_object* v_cmp_1224_, lean_object* v_t_1225_, lean_object* v_k_1226_){
_start:
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = lean_box(0);
v___x_1228_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1224_, v_k_1226_, v___x_1227_, v_t_1225_);
return v___x_1228_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f___redArg(lean_object* v_cmp_1229_, lean_object* v_t_1230_, lean_object* v_k_1231_){
_start:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1232_ = lean_box(0);
v___x_1233_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1229_, v_k_1231_, v___x_1232_, v_t_1230_);
return v___x_1233_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x3f(lean_object* v_00_u03b1_1234_, lean_object* v_00_u03b2_1235_, lean_object* v_cmp_1236_, lean_object* v_t_1237_, lean_object* v_k_1238_){
_start:
{
lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1239_ = lean_box(0);
v___x_1240_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1236_, v_k_1238_, v___x_1239_, v_t_1237_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f___redArg(lean_object* v_cmp_1241_, lean_object* v_t_1242_, lean_object* v_k_1243_){
_start:
{
lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1244_ = lean_box(0);
v___x_1245_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1241_, v_k_1243_, v___x_1244_, v_t_1242_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x3f(lean_object* v_00_u03b1_1246_, lean_object* v_00_u03b2_1247_, lean_object* v_cmp_1248_, lean_object* v_t_1249_, lean_object* v_k_1250_){
_start:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
v___x_1251_ = lean_box(0);
v___x_1252_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1248_, v_k_1250_, v___x_1251_, v_t_1249_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21___redArg(lean_object* v_cmp_1253_, lean_object* v_inst_1254_, lean_object* v_t_1255_, lean_object* v_k_1256_){
_start:
{
lean_object* v___x_1257_; lean_object* v___x_1258_; 
v___x_1257_ = lean_box(0);
v___x_1258_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1253_, v_k_1256_, v___x_1257_, v_t_1255_);
if (lean_obj_tag(v___x_1258_) == 0)
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1259_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1260_ = l_panic___redArg(v_inst_1254_, v___x_1259_);
return v___x_1260_;
}
else
{
lean_object* v_val_1261_; 
lean_dec(v_inst_1254_);
v_val_1261_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_val_1261_);
lean_dec_ref(v___x_1258_);
return v_val_1261_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGE_x21(lean_object* v_00_u03b1_1262_, lean_object* v_00_u03b2_1263_, lean_object* v_cmp_1264_, lean_object* v_inst_1265_, lean_object* v_t_1266_, lean_object* v_k_1267_){
_start:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = lean_box(0);
v___x_1269_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1264_, v_k_1267_, v___x_1268_, v_t_1266_);
if (lean_obj_tag(v___x_1269_) == 0)
{
lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1270_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1271_ = l_panic___redArg(v_inst_1265_, v___x_1270_);
return v___x_1271_;
}
else
{
lean_object* v_val_1272_; 
lean_dec(v_inst_1265_);
v_val_1272_ = lean_ctor_get(v___x_1269_, 0);
lean_inc(v_val_1272_);
lean_dec_ref(v___x_1269_);
return v_val_1272_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21___redArg(lean_object* v_cmp_1273_, lean_object* v_inst_1274_, lean_object* v_t_1275_, lean_object* v_k_1276_){
_start:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; 
v___x_1277_ = lean_box(0);
v___x_1278_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1273_, v_k_1276_, v___x_1277_, v_t_1275_);
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v___x_1279_; lean_object* v___x_1280_; 
v___x_1279_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1280_ = l_panic___redArg(v_inst_1274_, v___x_1279_);
return v___x_1280_;
}
else
{
lean_object* v_val_1281_; 
lean_dec(v_inst_1274_);
v_val_1281_ = lean_ctor_get(v___x_1278_, 0);
lean_inc(v_val_1281_);
lean_dec_ref(v___x_1278_);
return v_val_1281_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGT_x21(lean_object* v_00_u03b1_1282_, lean_object* v_00_u03b2_1283_, lean_object* v_cmp_1284_, lean_object* v_inst_1285_, lean_object* v_t_1286_, lean_object* v_k_1287_){
_start:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1288_ = lean_box(0);
v___x_1289_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1284_, v_k_1287_, v___x_1288_, v_t_1286_);
if (lean_obj_tag(v___x_1289_) == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1291_ = l_panic___redArg(v_inst_1285_, v___x_1290_);
return v___x_1291_;
}
else
{
lean_object* v_val_1292_; 
lean_dec(v_inst_1285_);
v_val_1292_ = lean_ctor_get(v___x_1289_, 0);
lean_inc(v_val_1292_);
lean_dec_ref(v___x_1289_);
return v_val_1292_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21___redArg(lean_object* v_cmp_1293_, lean_object* v_inst_1294_, lean_object* v_t_1295_, lean_object* v_k_1296_){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = lean_box(0);
v___x_1298_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1293_, v_k_1296_, v___x_1297_, v_t_1295_);
if (lean_obj_tag(v___x_1298_) == 0)
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1299_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1300_ = l_panic___redArg(v_inst_1294_, v___x_1299_);
return v___x_1300_;
}
else
{
lean_object* v_val_1301_; 
lean_dec(v_inst_1294_);
v_val_1301_ = lean_ctor_get(v___x_1298_, 0);
lean_inc(v_val_1301_);
lean_dec_ref(v___x_1298_);
return v_val_1301_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLE_x21(lean_object* v_00_u03b1_1302_, lean_object* v_00_u03b2_1303_, lean_object* v_cmp_1304_, lean_object* v_inst_1305_, lean_object* v_t_1306_, lean_object* v_k_1307_){
_start:
{
lean_object* v___x_1308_; lean_object* v___x_1309_; 
v___x_1308_ = lean_box(0);
v___x_1309_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1304_, v_k_1307_, v___x_1308_, v_t_1306_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1310_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1311_ = l_panic___redArg(v_inst_1305_, v___x_1310_);
return v___x_1311_;
}
else
{
lean_object* v_val_1312_; 
lean_dec(v_inst_1305_);
v_val_1312_ = lean_ctor_get(v___x_1309_, 0);
lean_inc(v_val_1312_);
lean_dec_ref(v___x_1309_);
return v_val_1312_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21___redArg(lean_object* v_cmp_1313_, lean_object* v_inst_1314_, lean_object* v_t_1315_, lean_object* v_k_1316_){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
v___x_1317_ = lean_box(0);
v___x_1318_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1313_, v_k_1316_, v___x_1317_, v_t_1315_);
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v___x_1319_; lean_object* v___x_1320_; 
v___x_1319_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1320_ = l_panic___redArg(v_inst_1314_, v___x_1319_);
return v___x_1320_;
}
else
{
lean_object* v_val_1321_; 
lean_dec(v_inst_1314_);
v_val_1321_ = lean_ctor_get(v___x_1318_, 0);
lean_inc(v_val_1321_);
lean_dec_ref(v___x_1318_);
return v_val_1321_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLT_x21(lean_object* v_00_u03b1_1322_, lean_object* v_00_u03b2_1323_, lean_object* v_cmp_1324_, lean_object* v_inst_1325_, lean_object* v_t_1326_, lean_object* v_k_1327_){
_start:
{
lean_object* v___x_1328_; lean_object* v___x_1329_; 
v___x_1328_ = lean_box(0);
v___x_1329_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1324_, v_k_1327_, v___x_1328_, v_t_1326_);
if (lean_obj_tag(v___x_1329_) == 0)
{
lean_object* v___x_1330_; lean_object* v___x_1331_; 
v___x_1330_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1331_ = l_panic___redArg(v_inst_1325_, v___x_1330_);
return v___x_1331_;
}
else
{
lean_object* v_val_1332_; 
lean_dec(v_inst_1325_);
v_val_1332_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_val_1332_);
lean_dec_ref(v___x_1329_);
return v_val_1332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg(lean_object* v_cmp_1333_, lean_object* v_t_1334_, lean_object* v_k_1335_, lean_object* v_fallback_1336_){
_start:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1337_ = lean_box(0);
v___x_1338_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1333_, v_k_1335_, v___x_1337_, v_t_1334_);
if (lean_obj_tag(v___x_1338_) == 0)
{
lean_inc(v_fallback_1336_);
return v_fallback_1336_;
}
else
{
lean_object* v_val_1339_; 
v_val_1339_ = lean_ctor_get(v___x_1338_, 0);
lean_inc(v_val_1339_);
lean_dec_ref(v___x_1338_);
return v_val_1339_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___redArg___boxed(lean_object* v_cmp_1340_, lean_object* v_t_1341_, lean_object* v_k_1342_, lean_object* v_fallback_1343_){
_start:
{
lean_object* v_res_1344_; 
v_res_1344_ = l_Std_DTreeMap_Raw_getKeyGED___redArg(v_cmp_1340_, v_t_1341_, v_k_1342_, v_fallback_1343_);
lean_dec(v_fallback_1343_);
return v_res_1344_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED(lean_object* v_00_u03b1_1345_, lean_object* v_00_u03b2_1346_, lean_object* v_cmp_1347_, lean_object* v_t_1348_, lean_object* v_k_1349_, lean_object* v_fallback_1350_){
_start:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1351_ = lean_box(0);
v___x_1352_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1347_, v_k_1349_, v___x_1351_, v_t_1348_);
if (lean_obj_tag(v___x_1352_) == 0)
{
lean_inc(v_fallback_1350_);
return v_fallback_1350_;
}
else
{
lean_object* v_val_1353_; 
v_val_1353_ = lean_ctor_get(v___x_1352_, 0);
lean_inc(v_val_1353_);
lean_dec_ref(v___x_1352_);
return v_val_1353_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGED___boxed(lean_object* v_00_u03b1_1354_, lean_object* v_00_u03b2_1355_, lean_object* v_cmp_1356_, lean_object* v_t_1357_, lean_object* v_k_1358_, lean_object* v_fallback_1359_){
_start:
{
lean_object* v_res_1360_; 
v_res_1360_ = l_Std_DTreeMap_Raw_getKeyGED(v_00_u03b1_1354_, v_00_u03b2_1355_, v_cmp_1356_, v_t_1357_, v_k_1358_, v_fallback_1359_);
lean_dec(v_fallback_1359_);
return v_res_1360_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg(lean_object* v_cmp_1361_, lean_object* v_t_1362_, lean_object* v_k_1363_, lean_object* v_fallback_1364_){
_start:
{
lean_object* v___x_1365_; lean_object* v___x_1366_; 
v___x_1365_ = lean_box(0);
v___x_1366_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1361_, v_k_1363_, v___x_1365_, v_t_1362_);
if (lean_obj_tag(v___x_1366_) == 0)
{
lean_inc(v_fallback_1364_);
return v_fallback_1364_;
}
else
{
lean_object* v_val_1367_; 
v_val_1367_ = lean_ctor_get(v___x_1366_, 0);
lean_inc(v_val_1367_);
lean_dec_ref(v___x_1366_);
return v_val_1367_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___redArg___boxed(lean_object* v_cmp_1368_, lean_object* v_t_1369_, lean_object* v_k_1370_, lean_object* v_fallback_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Std_DTreeMap_Raw_getKeyGTD___redArg(v_cmp_1368_, v_t_1369_, v_k_1370_, v_fallback_1371_);
lean_dec(v_fallback_1371_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD(lean_object* v_00_u03b1_1373_, lean_object* v_00_u03b2_1374_, lean_object* v_cmp_1375_, lean_object* v_t_1376_, lean_object* v_k_1377_, lean_object* v_fallback_1378_){
_start:
{
lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1379_ = lean_box(0);
v___x_1380_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1375_, v_k_1377_, v___x_1379_, v_t_1376_);
if (lean_obj_tag(v___x_1380_) == 0)
{
lean_inc(v_fallback_1378_);
return v_fallback_1378_;
}
else
{
lean_object* v_val_1381_; 
v_val_1381_ = lean_ctor_get(v___x_1380_, 0);
lean_inc(v_val_1381_);
lean_dec_ref(v___x_1380_);
return v_val_1381_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyGTD___boxed(lean_object* v_00_u03b1_1382_, lean_object* v_00_u03b2_1383_, lean_object* v_cmp_1384_, lean_object* v_t_1385_, lean_object* v_k_1386_, lean_object* v_fallback_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = l_Std_DTreeMap_Raw_getKeyGTD(v_00_u03b1_1382_, v_00_u03b2_1383_, v_cmp_1384_, v_t_1385_, v_k_1386_, v_fallback_1387_);
lean_dec(v_fallback_1387_);
return v_res_1388_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg(lean_object* v_cmp_1389_, lean_object* v_t_1390_, lean_object* v_k_1391_, lean_object* v_fallback_1392_){
_start:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; 
v___x_1393_ = lean_box(0);
v___x_1394_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1389_, v_k_1391_, v___x_1393_, v_t_1390_);
if (lean_obj_tag(v___x_1394_) == 0)
{
lean_inc(v_fallback_1392_);
return v_fallback_1392_;
}
else
{
lean_object* v_val_1395_; 
v_val_1395_ = lean_ctor_get(v___x_1394_, 0);
lean_inc(v_val_1395_);
lean_dec_ref(v___x_1394_);
return v_val_1395_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___redArg___boxed(lean_object* v_cmp_1396_, lean_object* v_t_1397_, lean_object* v_k_1398_, lean_object* v_fallback_1399_){
_start:
{
lean_object* v_res_1400_; 
v_res_1400_ = l_Std_DTreeMap_Raw_getKeyLED___redArg(v_cmp_1396_, v_t_1397_, v_k_1398_, v_fallback_1399_);
lean_dec(v_fallback_1399_);
return v_res_1400_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED(lean_object* v_00_u03b1_1401_, lean_object* v_00_u03b2_1402_, lean_object* v_cmp_1403_, lean_object* v_t_1404_, lean_object* v_k_1405_, lean_object* v_fallback_1406_){
_start:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1407_ = lean_box(0);
v___x_1408_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1403_, v_k_1405_, v___x_1407_, v_t_1404_);
if (lean_obj_tag(v___x_1408_) == 0)
{
lean_inc(v_fallback_1406_);
return v_fallback_1406_;
}
else
{
lean_object* v_val_1409_; 
v_val_1409_ = lean_ctor_get(v___x_1408_, 0);
lean_inc(v_val_1409_);
lean_dec_ref(v___x_1408_);
return v_val_1409_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLED___boxed(lean_object* v_00_u03b1_1410_, lean_object* v_00_u03b2_1411_, lean_object* v_cmp_1412_, lean_object* v_t_1413_, lean_object* v_k_1414_, lean_object* v_fallback_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l_Std_DTreeMap_Raw_getKeyLED(v_00_u03b1_1410_, v_00_u03b2_1411_, v_cmp_1412_, v_t_1413_, v_k_1414_, v_fallback_1415_);
lean_dec(v_fallback_1415_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg(lean_object* v_cmp_1417_, lean_object* v_t_1418_, lean_object* v_k_1419_, lean_object* v_fallback_1420_){
_start:
{
lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1421_ = lean_box(0);
v___x_1422_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1417_, v_k_1419_, v___x_1421_, v_t_1418_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_inc(v_fallback_1420_);
return v_fallback_1420_;
}
else
{
lean_object* v_val_1423_; 
v_val_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_val_1423_);
lean_dec_ref(v___x_1422_);
return v_val_1423_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___redArg___boxed(lean_object* v_cmp_1424_, lean_object* v_t_1425_, lean_object* v_k_1426_, lean_object* v_fallback_1427_){
_start:
{
lean_object* v_res_1428_; 
v_res_1428_ = l_Std_DTreeMap_Raw_getKeyLTD___redArg(v_cmp_1424_, v_t_1425_, v_k_1426_, v_fallback_1427_);
lean_dec(v_fallback_1427_);
return v_res_1428_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD(lean_object* v_00_u03b1_1429_, lean_object* v_00_u03b2_1430_, lean_object* v_cmp_1431_, lean_object* v_t_1432_, lean_object* v_k_1433_, lean_object* v_fallback_1434_){
_start:
{
lean_object* v___x_1435_; lean_object* v___x_1436_; 
v___x_1435_ = lean_box(0);
v___x_1436_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1431_, v_k_1433_, v___x_1435_, v_t_1432_);
if (lean_obj_tag(v___x_1436_) == 0)
{
lean_inc(v_fallback_1434_);
return v_fallback_1434_;
}
else
{
lean_object* v_val_1437_; 
v_val_1437_ = lean_ctor_get(v___x_1436_, 0);
lean_inc(v_val_1437_);
lean_dec_ref(v___x_1436_);
return v_val_1437_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_getKeyLTD___boxed(lean_object* v_00_u03b1_1438_, lean_object* v_00_u03b2_1439_, lean_object* v_cmp_1440_, lean_object* v_t_1441_, lean_object* v_k_1442_, lean_object* v_fallback_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l_Std_DTreeMap_Raw_getKeyLTD(v_00_u03b1_1438_, v_00_u03b2_1439_, v_cmp_1440_, v_t_1441_, v_k_1442_, v_fallback_1443_);
lean_dec(v_fallback_1443_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_1445_, lean_object* v_t_1446_, lean_object* v_a_1447_, lean_object* v_b_1448_){
_start:
{
lean_object* v___x_1449_; 
lean_inc(v_a_1447_);
lean_inc(v_t_1446_);
lean_inc_ref(v_cmp_1445_);
v___x_1449_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1445_, v_t_1446_, v_a_1447_);
if (lean_obj_tag(v___x_1449_) == 0)
{
uint8_t v___x_1450_; 
lean_inc(v_t_1446_);
lean_inc(v_a_1447_);
lean_inc_ref(v_cmp_1445_);
v___x_1450_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1445_, v_a_1447_, v_t_1446_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1451_; lean_object* v___x_1452_; 
v___x_1451_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1445_, v_a_1447_, v_b_1448_, v_t_1446_);
v___x_1452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1449_);
lean_ctor_set(v___x_1452_, 1, v___x_1451_);
return v___x_1452_;
}
else
{
lean_object* v___x_1453_; 
lean_dec(v_b_1448_);
lean_dec(v_a_1447_);
lean_dec_ref(v_cmp_1445_);
v___x_1453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1453_, 0, v___x_1449_);
lean_ctor_set(v___x_1453_, 1, v_t_1446_);
return v___x_1453_;
}
}
else
{
lean_object* v___x_1454_; 
lean_dec(v_b_1448_);
lean_dec(v_a_1447_);
lean_dec_ref(v_cmp_1445_);
v___x_1454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1454_, 0, v___x_1449_);
lean_ctor_set(v___x_1454_, 1, v_t_1446_);
return v___x_1454_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_1455_, lean_object* v_cmp_1456_, lean_object* v_00_u03b2_1457_, lean_object* v_t_1458_, lean_object* v_a_1459_, lean_object* v_b_1460_){
_start:
{
lean_object* v___x_1461_; 
lean_inc(v_a_1459_);
lean_inc(v_t_1458_);
lean_inc_ref(v_cmp_1456_);
v___x_1461_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1456_, v_t_1458_, v_a_1459_);
if (lean_obj_tag(v___x_1461_) == 0)
{
uint8_t v___x_1462_; 
lean_inc(v_t_1458_);
lean_inc(v_a_1459_);
lean_inc_ref(v_cmp_1456_);
v___x_1462_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1456_, v_a_1459_, v_t_1458_);
if (v___x_1462_ == 0)
{
lean_object* v___x_1463_; lean_object* v___x_1464_; 
v___x_1463_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1456_, v_a_1459_, v_b_1460_, v_t_1458_);
v___x_1464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1464_, 0, v___x_1461_);
lean_ctor_set(v___x_1464_, 1, v___x_1463_);
return v___x_1464_;
}
else
{
lean_object* v___x_1465_; 
lean_dec(v_b_1460_);
lean_dec(v_a_1459_);
lean_dec_ref(v_cmp_1456_);
v___x_1465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1461_);
lean_ctor_set(v___x_1465_, 1, v_t_1458_);
return v___x_1465_;
}
}
else
{
lean_object* v___x_1466_; 
lean_dec(v_b_1460_);
lean_dec(v_a_1459_);
lean_dec_ref(v_cmp_1456_);
v___x_1466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1466_, 0, v___x_1461_);
lean_ctor_set(v___x_1466_, 1, v_t_1458_);
return v___x_1466_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f___redArg(lean_object* v_cmp_1467_, lean_object* v_t_1468_, lean_object* v_a_1469_){
_start:
{
lean_object* v___x_1470_; 
v___x_1470_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1467_, v_t_1468_, v_a_1469_);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x3f(lean_object* v_00_u03b1_1471_, lean_object* v_cmp_1472_, lean_object* v_00_u03b2_1473_, lean_object* v_t_1474_, lean_object* v_a_1475_){
_start:
{
lean_object* v___x_1476_; 
v___x_1476_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1472_, v_t_1474_, v_a_1475_);
return v___x_1476_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get___redArg(lean_object* v_cmp_1477_, lean_object* v_t_1478_, lean_object* v_a_1479_){
_start:
{
lean_object* v___x_1480_; 
v___x_1480_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1477_, v_t_1478_, v_a_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get(lean_object* v_00_u03b1_1481_, lean_object* v_cmp_1482_, lean_object* v_00_u03b2_1483_, lean_object* v_t_1484_, lean_object* v_a_1485_, lean_object* v_h_1486_){
_start:
{
lean_object* v___x_1487_; 
v___x_1487_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1482_, v_t_1484_, v_a_1485_);
return v___x_1487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21___redArg(lean_object* v_cmp_1488_, lean_object* v_inst_1489_, lean_object* v_t_1490_, lean_object* v_a_1491_){
_start:
{
lean_object* v___x_1492_; 
v___x_1492_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1488_, v_inst_1489_, v_t_1490_, v_a_1491_);
return v___x_1492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_get_x21(lean_object* v_00_u03b1_1493_, lean_object* v_cmp_1494_, lean_object* v_00_u03b2_1495_, lean_object* v_inst_1496_, lean_object* v_t_1497_, lean_object* v_a_1498_){
_start:
{
lean_object* v___x_1499_; 
v___x_1499_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1494_, v_inst_1496_, v_t_1497_, v_a_1498_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg(lean_object* v_cmp_1500_, lean_object* v_t_1501_, lean_object* v_a_1502_, lean_object* v_fallback_1503_){
_start:
{
lean_object* v___x_1504_; 
v___x_1504_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1500_, v_t_1501_, v_a_1502_, v_fallback_1503_);
return v___x_1504_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___redArg___boxed(lean_object* v_cmp_1505_, lean_object* v_t_1506_, lean_object* v_a_1507_, lean_object* v_fallback_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l_Std_DTreeMap_Raw_Const_getD___redArg(v_cmp_1505_, v_t_1506_, v_a_1507_, v_fallback_1508_);
lean_dec(v_fallback_1508_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD(lean_object* v_00_u03b1_1510_, lean_object* v_cmp_1511_, lean_object* v_00_u03b2_1512_, lean_object* v_t_1513_, lean_object* v_a_1514_, lean_object* v_fallback_1515_){
_start:
{
lean_object* v___x_1516_; 
v___x_1516_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1511_, v_t_1513_, v_a_1514_, v_fallback_1515_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getD___boxed(lean_object* v_00_u03b1_1517_, lean_object* v_cmp_1518_, lean_object* v_00_u03b2_1519_, lean_object* v_t_1520_, lean_object* v_a_1521_, lean_object* v_fallback_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l_Std_DTreeMap_Raw_Const_getD(v_00_u03b1_1517_, v_cmp_1518_, v_00_u03b2_1519_, v_t_1520_, v_a_1521_, v_fallback_1522_);
lean_dec(v_fallback_1522_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg(lean_object* v_t_1524_){
_start:
{
lean_object* v___x_1525_; 
v___x_1525_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1524_);
return v___x_1525_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg___boxed(lean_object* v_t_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l_Std_DTreeMap_Raw_Const_minEntry_x3f___redArg(v_t_1526_);
lean_dec(v_t_1526_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f(lean_object* v_00_u03b1_1528_, lean_object* v_cmp_1529_, lean_object* v_00_u03b2_1530_, lean_object* v_t_1531_){
_start:
{
lean_object* v___x_1532_; 
v___x_1532_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1531_);
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_1533_, lean_object* v_cmp_1534_, lean_object* v_00_u03b2_1535_, lean_object* v_t_1536_){
_start:
{
lean_object* v_res_1537_; 
v_res_1537_ = l_Std_DTreeMap_Raw_Const_minEntry_x3f(v_00_u03b1_1533_, v_cmp_1534_, v_00_u03b2_1535_, v_t_1536_);
lean_dec(v_t_1536_);
lean_dec_ref(v_cmp_1534_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg(lean_object* v_inst_1538_, lean_object* v_t_1539_){
_start:
{
lean_object* v___x_1540_; 
v___x_1540_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1538_, v_t_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_1541_, lean_object* v_t_1542_){
_start:
{
lean_object* v_res_1543_; 
v_res_1543_ = l_Std_DTreeMap_Raw_Const_minEntry_x21___redArg(v_inst_1541_, v_t_1542_);
lean_dec(v_t_1542_);
return v_res_1543_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21(lean_object* v_00_u03b1_1544_, lean_object* v_cmp_1545_, lean_object* v_00_u03b2_1546_, lean_object* v_inst_1547_, lean_object* v_t_1548_){
_start:
{
lean_object* v___x_1549_; 
v___x_1549_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1547_, v_t_1548_);
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_1550_, lean_object* v_cmp_1551_, lean_object* v_00_u03b2_1552_, lean_object* v_inst_1553_, lean_object* v_t_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l_Std_DTreeMap_Raw_Const_minEntry_x21(v_00_u03b1_1550_, v_cmp_1551_, v_00_u03b2_1552_, v_inst_1553_, v_t_1554_);
lean_dec(v_t_1554_);
lean_dec_ref(v_cmp_1551_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg(lean_object* v_t_1556_, lean_object* v_fallback_1557_){
_start:
{
lean_object* v___x_1558_; 
v___x_1558_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1556_, v_fallback_1557_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___redArg___boxed(lean_object* v_t_1559_, lean_object* v_fallback_1560_){
_start:
{
lean_object* v_res_1561_; 
v_res_1561_ = l_Std_DTreeMap_Raw_Const_minEntryD___redArg(v_t_1559_, v_fallback_1560_);
lean_dec_ref(v_fallback_1560_);
lean_dec(v_t_1559_);
return v_res_1561_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD(lean_object* v_00_u03b1_1562_, lean_object* v_cmp_1563_, lean_object* v_00_u03b2_1564_, lean_object* v_t_1565_, lean_object* v_fallback_1566_){
_start:
{
lean_object* v___x_1567_; 
v___x_1567_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1565_, v_fallback_1566_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_minEntryD___boxed(lean_object* v_00_u03b1_1568_, lean_object* v_cmp_1569_, lean_object* v_00_u03b2_1570_, lean_object* v_t_1571_, lean_object* v_fallback_1572_){
_start:
{
lean_object* v_res_1573_; 
v_res_1573_ = l_Std_DTreeMap_Raw_Const_minEntryD(v_00_u03b1_1568_, v_cmp_1569_, v_00_u03b2_1570_, v_t_1571_, v_fallback_1572_);
lean_dec_ref(v_fallback_1572_);
lean_dec(v_t_1571_);
lean_dec_ref(v_cmp_1569_);
return v_res_1573_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg(lean_object* v_t_1574_){
_start:
{
lean_object* v___x_1575_; 
v___x_1575_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1574_);
return v___x_1575_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg___boxed(lean_object* v_t_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l_Std_DTreeMap_Raw_Const_maxEntry_x3f___redArg(v_t_1576_);
lean_dec(v_t_1576_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f(lean_object* v_00_u03b1_1578_, lean_object* v_cmp_1579_, lean_object* v_00_u03b2_1580_, lean_object* v_t_1581_){
_start:
{
lean_object* v___x_1582_; 
v___x_1582_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1581_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1583_, lean_object* v_cmp_1584_, lean_object* v_00_u03b2_1585_, lean_object* v_t_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l_Std_DTreeMap_Raw_Const_maxEntry_x3f(v_00_u03b1_1583_, v_cmp_1584_, v_00_u03b2_1585_, v_t_1586_);
lean_dec(v_t_1586_);
lean_dec_ref(v_cmp_1584_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg(lean_object* v_inst_1588_, lean_object* v_t_1589_){
_start:
{
lean_object* v___x_1590_; 
v___x_1590_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1588_, v_t_1589_);
return v___x_1590_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_1591_, lean_object* v_t_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l_Std_DTreeMap_Raw_Const_maxEntry_x21___redArg(v_inst_1591_, v_t_1592_);
lean_dec(v_t_1592_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21(lean_object* v_00_u03b1_1594_, lean_object* v_cmp_1595_, lean_object* v_00_u03b2_1596_, lean_object* v_inst_1597_, lean_object* v_t_1598_){
_start:
{
lean_object* v___x_1599_; 
v___x_1599_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1597_, v_t_1598_);
return v___x_1599_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_1600_, lean_object* v_cmp_1601_, lean_object* v_00_u03b2_1602_, lean_object* v_inst_1603_, lean_object* v_t_1604_){
_start:
{
lean_object* v_res_1605_; 
v_res_1605_ = l_Std_DTreeMap_Raw_Const_maxEntry_x21(v_00_u03b1_1600_, v_cmp_1601_, v_00_u03b2_1602_, v_inst_1603_, v_t_1604_);
lean_dec(v_t_1604_);
lean_dec_ref(v_cmp_1601_);
return v_res_1605_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg(lean_object* v_t_1606_, lean_object* v_fallback_1607_){
_start:
{
lean_object* v___x_1608_; 
v___x_1608_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1606_, v_fallback_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___redArg___boxed(lean_object* v_t_1609_, lean_object* v_fallback_1610_){
_start:
{
lean_object* v_res_1611_; 
v_res_1611_ = l_Std_DTreeMap_Raw_Const_maxEntryD___redArg(v_t_1609_, v_fallback_1610_);
lean_dec_ref(v_fallback_1610_);
lean_dec(v_t_1609_);
return v_res_1611_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD(lean_object* v_00_u03b1_1612_, lean_object* v_cmp_1613_, lean_object* v_00_u03b2_1614_, lean_object* v_t_1615_, lean_object* v_fallback_1616_){
_start:
{
lean_object* v___x_1617_; 
v___x_1617_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1615_, v_fallback_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_maxEntryD___boxed(lean_object* v_00_u03b1_1618_, lean_object* v_cmp_1619_, lean_object* v_00_u03b2_1620_, lean_object* v_t_1621_, lean_object* v_fallback_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Std_DTreeMap_Raw_Const_maxEntryD(v_00_u03b1_1618_, v_cmp_1619_, v_00_u03b2_1620_, v_t_1621_, v_fallback_1622_);
lean_dec_ref(v_fallback_1622_);
lean_dec(v_t_1621_);
lean_dec_ref(v_cmp_1619_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg(lean_object* v_t_1624_, lean_object* v_n_1625_){
_start:
{
lean_object* v___x_1626_; 
v___x_1626_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1624_, v_n_1625_);
return v___x_1626_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_1627_, lean_object* v_n_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___redArg(v_t_1627_, v_n_1628_);
lean_dec(v_t_1627_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_1630_, lean_object* v_cmp_1631_, lean_object* v_00_u03b2_1632_, lean_object* v_t_1633_, lean_object* v_n_1634_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1633_, v_n_1634_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_1636_, lean_object* v_cmp_1637_, lean_object* v_00_u03b2_1638_, lean_object* v_t_1639_, lean_object* v_n_1640_){
_start:
{
lean_object* v_res_1641_; 
v_res_1641_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x3f(v_00_u03b1_1636_, v_cmp_1637_, v_00_u03b2_1638_, v_t_1639_, v_n_1640_);
lean_dec(v_t_1639_);
lean_dec_ref(v_cmp_1637_);
return v_res_1641_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg(lean_object* v_inst_1642_, lean_object* v_t_1643_, lean_object* v_n_1644_){
_start:
{
lean_object* v___x_1645_; 
v___x_1645_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1642_, v_t_1643_, v_n_1644_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_1646_, lean_object* v_t_1647_, lean_object* v_n_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___redArg(v_inst_1646_, v_t_1647_, v_n_1648_);
lean_dec(v_t_1647_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21(lean_object* v_00_u03b1_1650_, lean_object* v_cmp_1651_, lean_object* v_00_u03b2_1652_, lean_object* v_inst_1653_, lean_object* v_t_1654_, lean_object* v_n_1655_){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1653_, v_t_1654_, v_n_1655_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_1657_, lean_object* v_cmp_1658_, lean_object* v_00_u03b2_1659_, lean_object* v_inst_1660_, lean_object* v_t_1661_, lean_object* v_n_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_Std_DTreeMap_Raw_Const_entryAtIdx_x21(v_00_u03b1_1657_, v_cmp_1658_, v_00_u03b2_1659_, v_inst_1660_, v_t_1661_, v_n_1662_);
lean_dec(v_t_1661_);
lean_dec_ref(v_cmp_1658_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg(lean_object* v_t_1664_, lean_object* v_n_1665_, lean_object* v_fallback_1666_){
_start:
{
lean_object* v___x_1667_; 
v___x_1667_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1664_, v_n_1665_, v_fallback_1666_);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg___boxed(lean_object* v_t_1668_, lean_object* v_n_1669_, lean_object* v_fallback_1670_){
_start:
{
lean_object* v_res_1671_; 
v_res_1671_ = l_Std_DTreeMap_Raw_Const_entryAtIdxD___redArg(v_t_1668_, v_n_1669_, v_fallback_1670_);
lean_dec_ref(v_fallback_1670_);
lean_dec(v_t_1668_);
return v_res_1671_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD(lean_object* v_00_u03b1_1672_, lean_object* v_cmp_1673_, lean_object* v_00_u03b2_1674_, lean_object* v_t_1675_, lean_object* v_n_1676_, lean_object* v_fallback_1677_){
_start:
{
lean_object* v___x_1678_; 
v___x_1678_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1675_, v_n_1676_, v_fallback_1677_);
return v___x_1678_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_1679_, lean_object* v_cmp_1680_, lean_object* v_00_u03b2_1681_, lean_object* v_t_1682_, lean_object* v_n_1683_, lean_object* v_fallback_1684_){
_start:
{
lean_object* v_res_1685_; 
v_res_1685_ = l_Std_DTreeMap_Raw_Const_entryAtIdxD(v_00_u03b1_1679_, v_cmp_1680_, v_00_u03b2_1681_, v_t_1682_, v_n_1683_, v_fallback_1684_);
lean_dec_ref(v_fallback_1684_);
lean_dec(v_t_1682_);
lean_dec_ref(v_cmp_1680_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f___redArg(lean_object* v_cmp_1686_, lean_object* v_t_1687_, lean_object* v_k_1688_){
_start:
{
lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1689_ = lean_box(0);
v___x_1690_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1686_, v_k_1688_, v___x_1689_, v_t_1687_);
return v___x_1690_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x3f(lean_object* v_00_u03b1_1691_, lean_object* v_cmp_1692_, lean_object* v_00_u03b2_1693_, lean_object* v_t_1694_, lean_object* v_k_1695_){
_start:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; 
v___x_1696_ = lean_box(0);
v___x_1697_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1692_, v_k_1695_, v___x_1696_, v_t_1694_);
return v___x_1697_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f___redArg(lean_object* v_cmp_1698_, lean_object* v_t_1699_, lean_object* v_k_1700_){
_start:
{
lean_object* v___x_1701_; lean_object* v___x_1702_; 
v___x_1701_ = lean_box(0);
v___x_1702_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1698_, v_k_1700_, v___x_1701_, v_t_1699_);
return v___x_1702_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x3f(lean_object* v_00_u03b1_1703_, lean_object* v_cmp_1704_, lean_object* v_00_u03b2_1705_, lean_object* v_t_1706_, lean_object* v_k_1707_){
_start:
{
lean_object* v___x_1708_; lean_object* v___x_1709_; 
v___x_1708_ = lean_box(0);
v___x_1709_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1704_, v_k_1707_, v___x_1708_, v_t_1706_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f___redArg(lean_object* v_cmp_1710_, lean_object* v_t_1711_, lean_object* v_k_1712_){
_start:
{
lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1713_ = lean_box(0);
v___x_1714_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1710_, v_k_1712_, v___x_1713_, v_t_1711_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x3f(lean_object* v_00_u03b1_1715_, lean_object* v_cmp_1716_, lean_object* v_00_u03b2_1717_, lean_object* v_t_1718_, lean_object* v_k_1719_){
_start:
{
lean_object* v___x_1720_; lean_object* v___x_1721_; 
v___x_1720_ = lean_box(0);
v___x_1721_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1716_, v_k_1719_, v___x_1720_, v_t_1718_);
return v___x_1721_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f___redArg(lean_object* v_cmp_1722_, lean_object* v_t_1723_, lean_object* v_k_1724_){
_start:
{
lean_object* v___x_1725_; lean_object* v___x_1726_; 
v___x_1725_ = lean_box(0);
v___x_1726_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1722_, v_k_1724_, v___x_1725_, v_t_1723_);
return v___x_1726_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x3f(lean_object* v_00_u03b1_1727_, lean_object* v_cmp_1728_, lean_object* v_00_u03b2_1729_, lean_object* v_t_1730_, lean_object* v_k_1731_){
_start:
{
lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1732_ = lean_box(0);
v___x_1733_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1728_, v_k_1731_, v___x_1732_, v_t_1730_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21___redArg(lean_object* v_cmp_1734_, lean_object* v_inst_1735_, lean_object* v_t_1736_, lean_object* v_k_1737_){
_start:
{
lean_object* v___x_1738_; lean_object* v___x_1739_; 
v___x_1738_ = lean_box(0);
v___x_1739_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1734_, v_k_1737_, v___x_1738_, v_t_1736_);
if (lean_obj_tag(v___x_1739_) == 0)
{
lean_object* v___x_1740_; lean_object* v___x_1741_; 
v___x_1740_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1741_ = l_panic___redArg(v_inst_1735_, v___x_1740_);
return v___x_1741_;
}
else
{
lean_object* v_val_1742_; 
lean_dec_ref(v_inst_1735_);
v_val_1742_ = lean_ctor_get(v___x_1739_, 0);
lean_inc(v_val_1742_);
lean_dec_ref(v___x_1739_);
return v_val_1742_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGE_x21(lean_object* v_00_u03b1_1743_, lean_object* v_cmp_1744_, lean_object* v_00_u03b2_1745_, lean_object* v_inst_1746_, lean_object* v_t_1747_, lean_object* v_k_1748_){
_start:
{
lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1749_ = lean_box(0);
v___x_1750_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1744_, v_k_1748_, v___x_1749_, v_t_1747_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v___x_1751_; lean_object* v___x_1752_; 
v___x_1751_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1752_ = l_panic___redArg(v_inst_1746_, v___x_1751_);
return v___x_1752_;
}
else
{
lean_object* v_val_1753_; 
lean_dec_ref(v_inst_1746_);
v_val_1753_ = lean_ctor_get(v___x_1750_, 0);
lean_inc(v_val_1753_);
lean_dec_ref(v___x_1750_);
return v_val_1753_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21___redArg(lean_object* v_cmp_1754_, lean_object* v_inst_1755_, lean_object* v_t_1756_, lean_object* v_k_1757_){
_start:
{
lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1758_ = lean_box(0);
v___x_1759_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1754_, v_k_1757_, v___x_1758_, v_t_1756_);
if (lean_obj_tag(v___x_1759_) == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1760_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1761_ = l_panic___redArg(v_inst_1755_, v___x_1760_);
return v___x_1761_;
}
else
{
lean_object* v_val_1762_; 
lean_dec_ref(v_inst_1755_);
v_val_1762_ = lean_ctor_get(v___x_1759_, 0);
lean_inc(v_val_1762_);
lean_dec_ref(v___x_1759_);
return v_val_1762_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGT_x21(lean_object* v_00_u03b1_1763_, lean_object* v_cmp_1764_, lean_object* v_00_u03b2_1765_, lean_object* v_inst_1766_, lean_object* v_t_1767_, lean_object* v_k_1768_){
_start:
{
lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1769_ = lean_box(0);
v___x_1770_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1764_, v_k_1768_, v___x_1769_, v_t_1767_);
if (lean_obj_tag(v___x_1770_) == 0)
{
lean_object* v___x_1771_; lean_object* v___x_1772_; 
v___x_1771_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1772_ = l_panic___redArg(v_inst_1766_, v___x_1771_);
return v___x_1772_;
}
else
{
lean_object* v_val_1773_; 
lean_dec_ref(v_inst_1766_);
v_val_1773_ = lean_ctor_get(v___x_1770_, 0);
lean_inc(v_val_1773_);
lean_dec_ref(v___x_1770_);
return v_val_1773_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21___redArg(lean_object* v_cmp_1774_, lean_object* v_inst_1775_, lean_object* v_t_1776_, lean_object* v_k_1777_){
_start:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1778_ = lean_box(0);
v___x_1779_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1774_, v_k_1777_, v___x_1778_, v_t_1776_);
if (lean_obj_tag(v___x_1779_) == 0)
{
lean_object* v___x_1780_; lean_object* v___x_1781_; 
v___x_1780_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1781_ = l_panic___redArg(v_inst_1775_, v___x_1780_);
return v___x_1781_;
}
else
{
lean_object* v_val_1782_; 
lean_dec_ref(v_inst_1775_);
v_val_1782_ = lean_ctor_get(v___x_1779_, 0);
lean_inc(v_val_1782_);
lean_dec_ref(v___x_1779_);
return v_val_1782_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLE_x21(lean_object* v_00_u03b1_1783_, lean_object* v_cmp_1784_, lean_object* v_00_u03b2_1785_, lean_object* v_inst_1786_, lean_object* v_t_1787_, lean_object* v_k_1788_){
_start:
{
lean_object* v___x_1789_; lean_object* v___x_1790_; 
v___x_1789_ = lean_box(0);
v___x_1790_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1784_, v_k_1788_, v___x_1789_, v_t_1787_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_object* v___x_1791_; lean_object* v___x_1792_; 
v___x_1791_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1792_ = l_panic___redArg(v_inst_1786_, v___x_1791_);
return v___x_1792_;
}
else
{
lean_object* v_val_1793_; 
lean_dec_ref(v_inst_1786_);
v_val_1793_ = lean_ctor_get(v___x_1790_, 0);
lean_inc(v_val_1793_);
lean_dec_ref(v___x_1790_);
return v_val_1793_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21___redArg(lean_object* v_cmp_1794_, lean_object* v_inst_1795_, lean_object* v_t_1796_, lean_object* v_k_1797_){
_start:
{
lean_object* v___x_1798_; lean_object* v___x_1799_; 
v___x_1798_ = lean_box(0);
v___x_1799_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1794_, v_k_1797_, v___x_1798_, v_t_1796_);
if (lean_obj_tag(v___x_1799_) == 0)
{
lean_object* v___x_1800_; lean_object* v___x_1801_; 
v___x_1800_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1801_ = l_panic___redArg(v_inst_1795_, v___x_1800_);
return v___x_1801_;
}
else
{
lean_object* v_val_1802_; 
lean_dec_ref(v_inst_1795_);
v_val_1802_ = lean_ctor_get(v___x_1799_, 0);
lean_inc(v_val_1802_);
lean_dec_ref(v___x_1799_);
return v_val_1802_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLT_x21(lean_object* v_00_u03b1_1803_, lean_object* v_cmp_1804_, lean_object* v_00_u03b2_1805_, lean_object* v_inst_1806_, lean_object* v_t_1807_, lean_object* v_k_1808_){
_start:
{
lean_object* v___x_1809_; lean_object* v___x_1810_; 
v___x_1809_ = lean_box(0);
v___x_1810_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1804_, v_k_1808_, v___x_1809_, v_t_1807_);
if (lean_obj_tag(v___x_1810_) == 0)
{
lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1811_ = lean_obj_once(&l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1812_ = l_panic___redArg(v_inst_1806_, v___x_1811_);
return v___x_1812_;
}
else
{
lean_object* v_val_1813_; 
lean_dec_ref(v_inst_1806_);
v_val_1813_ = lean_ctor_get(v___x_1810_, 0);
lean_inc(v_val_1813_);
lean_dec_ref(v___x_1810_);
return v_val_1813_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg(lean_object* v_cmp_1814_, lean_object* v_t_1815_, lean_object* v_k_1816_, lean_object* v_fallback_1817_){
_start:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; 
v___x_1818_ = lean_box(0);
v___x_1819_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1814_, v_k_1816_, v___x_1818_, v_t_1815_);
if (lean_obj_tag(v___x_1819_) == 0)
{
lean_inc_ref(v_fallback_1817_);
return v_fallback_1817_;
}
else
{
lean_object* v_val_1820_; 
v_val_1820_ = lean_ctor_get(v___x_1819_, 0);
lean_inc(v_val_1820_);
lean_dec_ref(v___x_1819_);
return v_val_1820_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___redArg___boxed(lean_object* v_cmp_1821_, lean_object* v_t_1822_, lean_object* v_k_1823_, lean_object* v_fallback_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Std_DTreeMap_Raw_Const_getEntryGED___redArg(v_cmp_1821_, v_t_1822_, v_k_1823_, v_fallback_1824_);
lean_dec_ref(v_fallback_1824_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED(lean_object* v_00_u03b1_1826_, lean_object* v_cmp_1827_, lean_object* v_00_u03b2_1828_, lean_object* v_t_1829_, lean_object* v_k_1830_, lean_object* v_fallback_1831_){
_start:
{
lean_object* v___x_1832_; lean_object* v___x_1833_; 
v___x_1832_ = lean_box(0);
v___x_1833_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1827_, v_k_1830_, v___x_1832_, v_t_1829_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_inc_ref(v_fallback_1831_);
return v_fallback_1831_;
}
else
{
lean_object* v_val_1834_; 
v_val_1834_ = lean_ctor_get(v___x_1833_, 0);
lean_inc(v_val_1834_);
lean_dec_ref(v___x_1833_);
return v_val_1834_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGED___boxed(lean_object* v_00_u03b1_1835_, lean_object* v_cmp_1836_, lean_object* v_00_u03b2_1837_, lean_object* v_t_1838_, lean_object* v_k_1839_, lean_object* v_fallback_1840_){
_start:
{
lean_object* v_res_1841_; 
v_res_1841_ = l_Std_DTreeMap_Raw_Const_getEntryGED(v_00_u03b1_1835_, v_cmp_1836_, v_00_u03b2_1837_, v_t_1838_, v_k_1839_, v_fallback_1840_);
lean_dec_ref(v_fallback_1840_);
return v_res_1841_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg(lean_object* v_cmp_1842_, lean_object* v_t_1843_, lean_object* v_k_1844_, lean_object* v_fallback_1845_){
_start:
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1846_ = lean_box(0);
v___x_1847_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1842_, v_k_1844_, v___x_1846_, v_t_1843_);
if (lean_obj_tag(v___x_1847_) == 0)
{
lean_inc_ref(v_fallback_1845_);
return v_fallback_1845_;
}
else
{
lean_object* v_val_1848_; 
v_val_1848_ = lean_ctor_get(v___x_1847_, 0);
lean_inc(v_val_1848_);
lean_dec_ref(v___x_1847_);
return v_val_1848_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg___boxed(lean_object* v_cmp_1849_, lean_object* v_t_1850_, lean_object* v_k_1851_, lean_object* v_fallback_1852_){
_start:
{
lean_object* v_res_1853_; 
v_res_1853_ = l_Std_DTreeMap_Raw_Const_getEntryGTD___redArg(v_cmp_1849_, v_t_1850_, v_k_1851_, v_fallback_1852_);
lean_dec_ref(v_fallback_1852_);
return v_res_1853_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD(lean_object* v_00_u03b1_1854_, lean_object* v_cmp_1855_, lean_object* v_00_u03b2_1856_, lean_object* v_t_1857_, lean_object* v_k_1858_, lean_object* v_fallback_1859_){
_start:
{
lean_object* v___x_1860_; lean_object* v___x_1861_; 
v___x_1860_ = lean_box(0);
v___x_1861_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1855_, v_k_1858_, v___x_1860_, v_t_1857_);
if (lean_obj_tag(v___x_1861_) == 0)
{
lean_inc_ref(v_fallback_1859_);
return v_fallback_1859_;
}
else
{
lean_object* v_val_1862_; 
v_val_1862_ = lean_ctor_get(v___x_1861_, 0);
lean_inc(v_val_1862_);
lean_dec_ref(v___x_1861_);
return v_val_1862_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_1863_, lean_object* v_cmp_1864_, lean_object* v_00_u03b2_1865_, lean_object* v_t_1866_, lean_object* v_k_1867_, lean_object* v_fallback_1868_){
_start:
{
lean_object* v_res_1869_; 
v_res_1869_ = l_Std_DTreeMap_Raw_Const_getEntryGTD(v_00_u03b1_1863_, v_cmp_1864_, v_00_u03b2_1865_, v_t_1866_, v_k_1867_, v_fallback_1868_);
lean_dec_ref(v_fallback_1868_);
return v_res_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg(lean_object* v_cmp_1870_, lean_object* v_t_1871_, lean_object* v_k_1872_, lean_object* v_fallback_1873_){
_start:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1874_ = lean_box(0);
v___x_1875_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1870_, v_k_1872_, v___x_1874_, v_t_1871_);
if (lean_obj_tag(v___x_1875_) == 0)
{
lean_inc_ref(v_fallback_1873_);
return v_fallback_1873_;
}
else
{
lean_object* v_val_1876_; 
v_val_1876_ = lean_ctor_get(v___x_1875_, 0);
lean_inc(v_val_1876_);
lean_dec_ref(v___x_1875_);
return v_val_1876_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___redArg___boxed(lean_object* v_cmp_1877_, lean_object* v_t_1878_, lean_object* v_k_1879_, lean_object* v_fallback_1880_){
_start:
{
lean_object* v_res_1881_; 
v_res_1881_ = l_Std_DTreeMap_Raw_Const_getEntryLED___redArg(v_cmp_1877_, v_t_1878_, v_k_1879_, v_fallback_1880_);
lean_dec_ref(v_fallback_1880_);
return v_res_1881_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED(lean_object* v_00_u03b1_1882_, lean_object* v_cmp_1883_, lean_object* v_00_u03b2_1884_, lean_object* v_t_1885_, lean_object* v_k_1886_, lean_object* v_fallback_1887_){
_start:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; 
v___x_1888_ = lean_box(0);
v___x_1889_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1883_, v_k_1886_, v___x_1888_, v_t_1885_);
if (lean_obj_tag(v___x_1889_) == 0)
{
lean_inc_ref(v_fallback_1887_);
return v_fallback_1887_;
}
else
{
lean_object* v_val_1890_; 
v_val_1890_ = lean_ctor_get(v___x_1889_, 0);
lean_inc(v_val_1890_);
lean_dec_ref(v___x_1889_);
return v_val_1890_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLED___boxed(lean_object* v_00_u03b1_1891_, lean_object* v_cmp_1892_, lean_object* v_00_u03b2_1893_, lean_object* v_t_1894_, lean_object* v_k_1895_, lean_object* v_fallback_1896_){
_start:
{
lean_object* v_res_1897_; 
v_res_1897_ = l_Std_DTreeMap_Raw_Const_getEntryLED(v_00_u03b1_1891_, v_cmp_1892_, v_00_u03b2_1893_, v_t_1894_, v_k_1895_, v_fallback_1896_);
lean_dec_ref(v_fallback_1896_);
return v_res_1897_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg(lean_object* v_cmp_1898_, lean_object* v_t_1899_, lean_object* v_k_1900_, lean_object* v_fallback_1901_){
_start:
{
lean_object* v___x_1902_; lean_object* v___x_1903_; 
v___x_1902_ = lean_box(0);
v___x_1903_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1898_, v_k_1900_, v___x_1902_, v_t_1899_);
if (lean_obj_tag(v___x_1903_) == 0)
{
lean_inc_ref(v_fallback_1901_);
return v_fallback_1901_;
}
else
{
lean_object* v_val_1904_; 
v_val_1904_ = lean_ctor_get(v___x_1903_, 0);
lean_inc(v_val_1904_);
lean_dec_ref(v___x_1903_);
return v_val_1904_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg___boxed(lean_object* v_cmp_1905_, lean_object* v_t_1906_, lean_object* v_k_1907_, lean_object* v_fallback_1908_){
_start:
{
lean_object* v_res_1909_; 
v_res_1909_ = l_Std_DTreeMap_Raw_Const_getEntryLTD___redArg(v_cmp_1905_, v_t_1906_, v_k_1907_, v_fallback_1908_);
lean_dec_ref(v_fallback_1908_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD(lean_object* v_00_u03b1_1910_, lean_object* v_cmp_1911_, lean_object* v_00_u03b2_1912_, lean_object* v_t_1913_, lean_object* v_k_1914_, lean_object* v_fallback_1915_){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; 
v___x_1916_ = lean_box(0);
v___x_1917_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1911_, v_k_1914_, v___x_1916_, v_t_1913_);
if (lean_obj_tag(v___x_1917_) == 0)
{
lean_inc_ref(v_fallback_1915_);
return v_fallback_1915_;
}
else
{
lean_object* v_val_1918_; 
v_val_1918_ = lean_ctor_get(v___x_1917_, 0);
lean_inc(v_val_1918_);
lean_dec_ref(v___x_1917_);
return v_val_1918_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_1919_, lean_object* v_cmp_1920_, lean_object* v_00_u03b2_1921_, lean_object* v_t_1922_, lean_object* v_k_1923_, lean_object* v_fallback_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l_Std_DTreeMap_Raw_Const_getEntryLTD(v_00_u03b1_1919_, v_cmp_1920_, v_00_u03b2_1921_, v_t_1922_, v_k_1923_, v_fallback_1924_);
lean_dec_ref(v_fallback_1924_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___redArg(lean_object* v_f_1926_, lean_object* v_t_1927_){
_start:
{
lean_object* v___x_1928_; 
v___x_1928_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_1926_, v_t_1927_);
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter(lean_object* v_00_u03b1_1929_, lean_object* v_00_u03b2_1930_, lean_object* v_cmp_1931_, lean_object* v_f_1932_, lean_object* v_t_1933_){
_start:
{
lean_object* v___x_1934_; 
v___x_1934_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_1932_, v_t_1933_);
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_filter___boxed(lean_object* v_00_u03b1_1935_, lean_object* v_00_u03b2_1936_, lean_object* v_cmp_1937_, lean_object* v_f_1938_, lean_object* v_t_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l_Std_DTreeMap_Raw_filter(v_00_u03b1_1935_, v_00_u03b2_1936_, v_cmp_1937_, v_f_1938_, v_t_1939_);
lean_dec_ref(v_cmp_1937_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___redArg(lean_object* v_inst_1941_, lean_object* v_f_1942_, lean_object* v_init_1943_, lean_object* v_t_1944_){
_start:
{
lean_object* v___x_1945_; 
v___x_1945_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1941_, v_f_1942_, v_init_1943_, v_t_1944_);
return v___x_1945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM(lean_object* v_00_u03b1_1946_, lean_object* v_00_u03b2_1947_, lean_object* v_cmp_1948_, lean_object* v_00_u03b4_1949_, lean_object* v_m_1950_, lean_object* v_inst_1951_, lean_object* v_f_1952_, lean_object* v_init_1953_, lean_object* v_t_1954_){
_start:
{
lean_object* v___x_1955_; 
v___x_1955_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1951_, v_f_1952_, v_init_1953_, v_t_1954_);
return v___x_1955_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldlM___boxed(lean_object* v_00_u03b1_1956_, lean_object* v_00_u03b2_1957_, lean_object* v_cmp_1958_, lean_object* v_00_u03b4_1959_, lean_object* v_m_1960_, lean_object* v_inst_1961_, lean_object* v_f_1962_, lean_object* v_init_1963_, lean_object* v_t_1964_){
_start:
{
lean_object* v_res_1965_; 
v_res_1965_ = l_Std_DTreeMap_Raw_foldlM(v_00_u03b1_1956_, v_00_u03b2_1957_, v_cmp_1958_, v_00_u03b4_1959_, v_m_1960_, v_inst_1961_, v_f_1962_, v_init_1963_, v_t_1964_);
lean_dec_ref(v_cmp_1958_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___redArg(lean_object* v_f_1966_, lean_object* v_init_1967_, lean_object* v_t_1968_){
_start:
{
lean_object* v___x_1969_; 
v___x_1969_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_1966_, v_init_1967_, v_t_1968_);
return v___x_1969_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl(lean_object* v_00_u03b1_1970_, lean_object* v_00_u03b2_1971_, lean_object* v_cmp_1972_, lean_object* v_00_u03b4_1973_, lean_object* v_f_1974_, lean_object* v_init_1975_, lean_object* v_t_1976_){
_start:
{
lean_object* v___x_1977_; 
v___x_1977_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_1974_, v_init_1975_, v_t_1976_);
return v___x_1977_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldl___boxed(lean_object* v_00_u03b1_1978_, lean_object* v_00_u03b2_1979_, lean_object* v_cmp_1980_, lean_object* v_00_u03b4_1981_, lean_object* v_f_1982_, lean_object* v_init_1983_, lean_object* v_t_1984_){
_start:
{
lean_object* v_res_1985_; 
v_res_1985_ = l_Std_DTreeMap_Raw_foldl(v_00_u03b1_1978_, v_00_u03b2_1979_, v_cmp_1980_, v_00_u03b4_1981_, v_f_1982_, v_init_1983_, v_t_1984_);
lean_dec_ref(v_cmp_1980_);
return v_res_1985_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___redArg(lean_object* v_inst_1986_, lean_object* v_f_1987_, lean_object* v_init_1988_, lean_object* v_t_1989_){
_start:
{
lean_object* v___x_1990_; 
v___x_1990_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_1986_, v_f_1987_, v_init_1988_, v_t_1989_);
return v___x_1990_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM(lean_object* v_00_u03b1_1991_, lean_object* v_00_u03b2_1992_, lean_object* v_cmp_1993_, lean_object* v_00_u03b4_1994_, lean_object* v_m_1995_, lean_object* v_inst_1996_, lean_object* v_f_1997_, lean_object* v_init_1998_, lean_object* v_t_1999_){
_start:
{
lean_object* v___x_2000_; 
v___x_2000_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_1996_, v_f_1997_, v_init_1998_, v_t_1999_);
return v___x_2000_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldrM___boxed(lean_object* v_00_u03b1_2001_, lean_object* v_00_u03b2_2002_, lean_object* v_cmp_2003_, lean_object* v_00_u03b4_2004_, lean_object* v_m_2005_, lean_object* v_inst_2006_, lean_object* v_f_2007_, lean_object* v_init_2008_, lean_object* v_t_2009_){
_start:
{
lean_object* v_res_2010_; 
v_res_2010_ = l_Std_DTreeMap_Raw_foldrM(v_00_u03b1_2001_, v_00_u03b2_2002_, v_cmp_2003_, v_00_u03b4_2004_, v_m_2005_, v_inst_2006_, v_f_2007_, v_init_2008_, v_t_2009_);
lean_dec_ref(v_cmp_2003_);
return v_res_2010_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg___lam__0(lean_object* v_f_2011_, lean_object* v_x1_2012_, lean_object* v_x2_2013_, lean_object* v_x3_2014_){
_start:
{
lean_object* v___x_2015_; 
v___x_2015_ = lean_apply_3(v_f_2011_, v_x1_2012_, v_x2_2013_, v_x3_2014_);
return v___x_2015_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___redArg(lean_object* v_f_2035_, lean_object* v_init_2036_, lean_object* v_t_2037_){
_start:
{
lean_object* v___f_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; 
v___f_2038_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2038_, 0, v_f_2035_);
v___x_2039_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2040_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2039_, v___f_2038_, v_init_2036_, v_t_2037_);
return v___x_2040_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr(lean_object* v_00_u03b1_2041_, lean_object* v_00_u03b2_2042_, lean_object* v_cmp_2043_, lean_object* v_00_u03b4_2044_, lean_object* v_f_2045_, lean_object* v_init_2046_, lean_object* v_t_2047_){
_start:
{
lean_object* v___f_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; 
v___f_2048_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2048_, 0, v_f_2045_);
v___x_2049_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2050_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2049_, v___f_2048_, v_init_2046_, v_t_2047_);
return v___x_2050_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_foldr___boxed(lean_object* v_00_u03b1_2051_, lean_object* v_00_u03b2_2052_, lean_object* v_cmp_2053_, lean_object* v_00_u03b4_2054_, lean_object* v_f_2055_, lean_object* v_init_2056_, lean_object* v_t_2057_){
_start:
{
lean_object* v_res_2058_; 
v_res_2058_ = l_Std_DTreeMap_Raw_foldr(v_00_u03b1_2051_, v_00_u03b2_2052_, v_cmp_2053_, v_00_u03b4_2054_, v_f_2055_, v_init_2056_, v_t_2057_);
lean_dec_ref(v_cmp_2053_);
return v_res_2058_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg___lam__0(lean_object* v_f_2059_, lean_object* v_cmp_2060_, lean_object* v_x_2061_, lean_object* v_a_2062_, lean_object* v_b_2063_){
_start:
{
lean_object* v_fst_2064_; lean_object* v_snd_2065_; lean_object* v___x_2067_; uint8_t v_isShared_2068_; uint8_t v_isSharedCheck_2079_; 
v_fst_2064_ = lean_ctor_get(v_x_2061_, 0);
v_snd_2065_ = lean_ctor_get(v_x_2061_, 1);
v_isSharedCheck_2079_ = !lean_is_exclusive(v_x_2061_);
if (v_isSharedCheck_2079_ == 0)
{
v___x_2067_ = v_x_2061_;
v_isShared_2068_ = v_isSharedCheck_2079_;
goto v_resetjp_2066_;
}
else
{
lean_inc(v_snd_2065_);
lean_inc(v_fst_2064_);
lean_dec(v_x_2061_);
v___x_2067_ = lean_box(0);
v_isShared_2068_ = v_isSharedCheck_2079_;
goto v_resetjp_2066_;
}
v_resetjp_2066_:
{
lean_object* v___x_2069_; uint8_t v___x_2070_; 
lean_inc(v_b_2063_);
lean_inc(v_a_2062_);
v___x_2069_ = lean_apply_2(v_f_2059_, v_a_2062_, v_b_2063_);
v___x_2070_ = lean_unbox(v___x_2069_);
if (v___x_2070_ == 0)
{
lean_object* v___x_2071_; lean_object* v___x_2073_; 
v___x_2071_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2060_, v_a_2062_, v_b_2063_, v_snd_2065_);
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 1, v___x_2071_);
v___x_2073_ = v___x_2067_;
goto v_reusejp_2072_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v_fst_2064_);
lean_ctor_set(v_reuseFailAlloc_2074_, 1, v___x_2071_);
v___x_2073_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2072_;
}
v_reusejp_2072_:
{
return v___x_2073_;
}
}
else
{
lean_object* v___x_2075_; lean_object* v___x_2077_; 
v___x_2075_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2060_, v_a_2062_, v_b_2063_, v_fst_2064_);
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 0, v___x_2075_);
v___x_2077_ = v___x_2067_;
goto v_reusejp_2076_;
}
else
{
lean_object* v_reuseFailAlloc_2078_; 
v_reuseFailAlloc_2078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2078_, 0, v___x_2075_);
lean_ctor_set(v_reuseFailAlloc_2078_, 1, v_snd_2065_);
v___x_2077_ = v_reuseFailAlloc_2078_;
goto v_reusejp_2076_;
}
v_reusejp_2076_:
{
return v___x_2077_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition___redArg(lean_object* v_cmp_2082_, lean_object* v_f_2083_, lean_object* v_t_2084_){
_start:
{
lean_object* v___f_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
v___f_2085_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2085_, 0, v_f_2083_);
lean_closure_set(v___f_2085_, 1, v_cmp_2082_);
v___x_2086_ = ((lean_object*)(l_Std_DTreeMap_Raw_partition___redArg___closed__0));
v___x_2087_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2085_, v___x_2086_, v_t_2084_);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_partition(lean_object* v_00_u03b1_2088_, lean_object* v_00_u03b2_2089_, lean_object* v_cmp_2090_, lean_object* v_f_2091_, lean_object* v_t_2092_){
_start:
{
lean_object* v___f_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___f_2093_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2093_, 0, v_f_2091_);
lean_closure_set(v___f_2093_, 1, v_cmp_2090_);
v___x_2094_ = ((lean_object*)(l_Std_DTreeMap_Raw_partition___redArg___closed__0));
v___x_2095_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2093_, v___x_2094_, v_t_2092_);
return v___x_2095_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg___lam__0(lean_object* v_f_2096_, lean_object* v_x_2097_, lean_object* v_k_2098_, lean_object* v_v_2099_){
_start:
{
lean_object* v___x_2100_; 
v___x_2100_ = lean_apply_2(v_f_2096_, v_k_2098_, v_v_2099_);
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___redArg(lean_object* v_inst_2101_, lean_object* v_f_2102_, lean_object* v_t_2103_){
_start:
{
lean_object* v___f_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; 
v___f_2104_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2104_, 0, v_f_2102_);
v___x_2105_ = lean_box(0);
v___x_2106_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2101_, v___f_2104_, v___x_2105_, v_t_2103_);
return v___x_2106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM(lean_object* v_00_u03b1_2107_, lean_object* v_00_u03b2_2108_, lean_object* v_cmp_2109_, lean_object* v_m_2110_, lean_object* v_inst_2111_, lean_object* v_f_2112_, lean_object* v_t_2113_){
_start:
{
lean_object* v___f_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
v___f_2114_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2114_, 0, v_f_2112_);
v___x_2115_ = lean_box(0);
v___x_2116_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2111_, v___f_2114_, v___x_2115_, v_t_2113_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forM___boxed(lean_object* v_00_u03b1_2117_, lean_object* v_00_u03b2_2118_, lean_object* v_cmp_2119_, lean_object* v_m_2120_, lean_object* v_inst_2121_, lean_object* v_f_2122_, lean_object* v_t_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l_Std_DTreeMap_Raw_forM(v_00_u03b1_2117_, v_00_u03b2_2118_, v_cmp_2119_, v_m_2120_, v_inst_2121_, v_f_2122_, v_t_2123_);
lean_dec_ref(v_cmp_2119_);
return v_res_2124_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg___lam__0(lean_object* v_toPure_2125_, lean_object* v_____do__lift_2126_){
_start:
{
lean_object* v_a_2127_; lean_object* v___x_2128_; 
v_a_2127_ = lean_ctor_get(v_____do__lift_2126_, 0);
lean_inc(v_a_2127_);
lean_dec_ref(v_____do__lift_2126_);
v___x_2128_ = lean_apply_2(v_toPure_2125_, lean_box(0), v_a_2127_);
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___redArg(lean_object* v_inst_2129_, lean_object* v_f_2130_, lean_object* v_init_2131_, lean_object* v_t_2132_){
_start:
{
lean_object* v_toApplicative_2133_; lean_object* v_toBind_2134_; lean_object* v_toPure_2135_; lean_object* v___x_2136_; lean_object* v___f_2137_; lean_object* v___x_2138_; 
v_toApplicative_2133_ = lean_ctor_get(v_inst_2129_, 0);
v_toBind_2134_ = lean_ctor_get(v_inst_2129_, 1);
lean_inc(v_toBind_2134_);
v_toPure_2135_ = lean_ctor_get(v_toApplicative_2133_, 1);
lean_inc(v_toPure_2135_);
v___x_2136_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2129_, v_f_2130_, v_init_2131_, v_t_2132_);
v___f_2137_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2137_, 0, v_toPure_2135_);
v___x_2138_ = lean_apply_4(v_toBind_2134_, lean_box(0), lean_box(0), v___x_2136_, v___f_2137_);
return v___x_2138_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn(lean_object* v_00_u03b1_2139_, lean_object* v_00_u03b2_2140_, lean_object* v_cmp_2141_, lean_object* v_00_u03b4_2142_, lean_object* v_m_2143_, lean_object* v_inst_2144_, lean_object* v_f_2145_, lean_object* v_init_2146_, lean_object* v_t_2147_){
_start:
{
lean_object* v_toApplicative_2148_; lean_object* v_toBind_2149_; lean_object* v_toPure_2150_; lean_object* v___x_2151_; lean_object* v___f_2152_; lean_object* v___x_2153_; 
v_toApplicative_2148_ = lean_ctor_get(v_inst_2144_, 0);
v_toBind_2149_ = lean_ctor_get(v_inst_2144_, 1);
lean_inc(v_toBind_2149_);
v_toPure_2150_ = lean_ctor_get(v_toApplicative_2148_, 1);
lean_inc(v_toPure_2150_);
v___x_2151_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2144_, v_f_2145_, v_init_2146_, v_t_2147_);
v___f_2152_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2152_, 0, v_toPure_2150_);
v___x_2153_ = lean_apply_4(v_toBind_2149_, lean_box(0), lean_box(0), v___x_2151_, v___f_2152_);
return v___x_2153_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_forIn___boxed(lean_object* v_00_u03b1_2154_, lean_object* v_00_u03b2_2155_, lean_object* v_cmp_2156_, lean_object* v_00_u03b4_2157_, lean_object* v_m_2158_, lean_object* v_inst_2159_, lean_object* v_f_2160_, lean_object* v_init_2161_, lean_object* v_t_2162_){
_start:
{
lean_object* v_res_2163_; 
v_res_2163_ = l_Std_DTreeMap_Raw_forIn(v_00_u03b1_2154_, v_00_u03b2_2155_, v_cmp_2156_, v_00_u03b4_2157_, v_m_2158_, v_inst_2159_, v_f_2160_, v_init_2161_, v_t_2162_);
lean_dec_ref(v_cmp_2156_);
return v_res_2163_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__0(lean_object* v_f_2164_, lean_object* v_x_2165_, lean_object* v_k_2166_, lean_object* v_v_2167_){
_start:
{
lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2168_, 0, v_k_2166_);
lean_ctor_set(v___x_2168_, 1, v_v_2167_);
v___x_2169_ = lean_apply_1(v_f_2164_, v___x_2168_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1(lean_object* v_inst_2170_, lean_object* v_t_2171_, lean_object* v_f_2172_){
_start:
{
lean_object* v___f_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; 
v___f_2173_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2173_, 0, v_f_2172_);
v___x_2174_ = lean_box(0);
v___x_2175_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2170_, v___f_2173_, v___x_2174_, v_t_2171_);
return v___x_2175_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg(lean_object* v_inst_2176_){
_start:
{
lean_object* v___f_2177_; 
v___f_2177_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2177_, 0, v_inst_2176_);
return v___f_2177_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad(lean_object* v_00_u03b1_2178_, lean_object* v_00_u03b2_2179_, lean_object* v_cmp_2180_, lean_object* v_m_2181_, lean_object* v_inst_2182_){
_start:
{
lean_object* v___f_2183_; 
v___f_2183_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2183_, 0, v_inst_2182_);
return v___f_2183_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForMSigmaOfMonad___boxed(lean_object* v_00_u03b1_2184_, lean_object* v_00_u03b2_2185_, lean_object* v_cmp_2186_, lean_object* v_m_2187_, lean_object* v_inst_2188_){
_start:
{
lean_object* v_res_2189_; 
v_res_2189_ = l_Std_DTreeMap_Raw_instForMSigmaOfMonad(v_00_u03b1_2184_, v_00_u03b2_2185_, v_cmp_2186_, v_m_2187_, v_inst_2188_);
lean_dec_ref(v_cmp_2186_);
return v_res_2189_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_2190_, lean_object* v_a_2191_, lean_object* v_b_2192_, lean_object* v_acc_2193_){
_start:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; 
v___x_2194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2194_, 0, v_a_2191_);
lean_ctor_set(v___x_2194_, 1, v_b_2192_);
v___x_2195_ = lean_apply_2(v_f_2190_, v___x_2194_, v_acc_2193_);
return v___x_2195_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_2196_, lean_object* v_00_u03b2_2197_, lean_object* v_t_2198_, lean_object* v_init_2199_, lean_object* v_f_2200_){
_start:
{
lean_object* v_toApplicative_2201_; lean_object* v_toBind_2202_; lean_object* v_toPure_2203_; lean_object* v___f_2204_; lean_object* v___x_2205_; lean_object* v___f_2206_; lean_object* v___x_2207_; 
v_toApplicative_2201_ = lean_ctor_get(v_inst_2196_, 0);
v_toBind_2202_ = lean_ctor_get(v_inst_2196_, 1);
lean_inc(v_toBind_2202_);
v_toPure_2203_ = lean_ctor_get(v_toApplicative_2201_, 1);
lean_inc(v_toPure_2203_);
v___f_2204_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2204_, 0, v_f_2200_);
v___x_2205_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2196_, v___f_2204_, v_init_2199_, v_t_2198_);
v___f_2206_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2206_, 0, v_toPure_2203_);
v___x_2207_ = lean_apply_4(v_toBind_2202_, lean_box(0), lean_box(0), v___x_2205_, v___f_2206_);
return v___x_2207_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg(lean_object* v_inst_2208_){
_start:
{
lean_object* v___f_2209_; 
v___f_2209_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2209_, 0, v_inst_2208_);
return v___f_2209_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad(lean_object* v_00_u03b1_2210_, lean_object* v_00_u03b2_2211_, lean_object* v_cmp_2212_, lean_object* v_m_2213_, lean_object* v_inst_2214_){
_start:
{
lean_object* v___f_2215_; 
v___f_2215_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2215_, 0, v_inst_2214_);
return v___f_2215_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instForInSigmaOfMonad___boxed(lean_object* v_00_u03b1_2216_, lean_object* v_00_u03b2_2217_, lean_object* v_cmp_2218_, lean_object* v_m_2219_, lean_object* v_inst_2220_){
_start:
{
lean_object* v_res_2221_; 
v_res_2221_ = l_Std_DTreeMap_Raw_instForInSigmaOfMonad(v_00_u03b1_2216_, v_00_u03b2_2217_, v_cmp_2218_, v_m_2219_, v_inst_2220_);
lean_dec_ref(v_cmp_2218_);
return v_res_2221_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0(lean_object* v_f_2222_, lean_object* v_x_2223_, lean_object* v_k_2224_, lean_object* v_v_2225_){
_start:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2226_, 0, v_k_2224_);
lean_ctor_set(v___x_2226_, 1, v_v_2225_);
v___x_2227_ = lean_apply_1(v_f_2222_, v___x_2226_);
return v___x_2227_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___redArg(lean_object* v_inst_2228_, lean_object* v_f_2229_, lean_object* v_t_2230_){
_start:
{
lean_object* v___f_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; 
v___f_2231_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2231_, 0, v_f_2229_);
v___x_2232_ = lean_box(0);
v___x_2233_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2228_, v___f_2231_, v___x_2232_, v_t_2230_);
return v___x_2233_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried(lean_object* v_00_u03b1_2234_, lean_object* v_cmp_2235_, lean_object* v_m_2236_, lean_object* v_inst_2237_, lean_object* v_00_u03b2_2238_, lean_object* v_f_2239_, lean_object* v_t_2240_){
_start:
{
lean_object* v___f_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
v___f_2241_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2241_, 0, v_f_2239_);
v___x_2242_ = lean_box(0);
v___x_2243_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2237_, v___f_2241_, v___x_2242_, v_t_2240_);
return v___x_2243_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forMUncurried___boxed(lean_object* v_00_u03b1_2244_, lean_object* v_cmp_2245_, lean_object* v_m_2246_, lean_object* v_inst_2247_, lean_object* v_00_u03b2_2248_, lean_object* v_f_2249_, lean_object* v_t_2250_){
_start:
{
lean_object* v_res_2251_; 
v_res_2251_ = l_Std_DTreeMap_Raw_Const_forMUncurried(v_00_u03b1_2244_, v_cmp_2245_, v_m_2246_, v_inst_2247_, v_00_u03b2_2248_, v_f_2249_, v_t_2250_);
lean_dec_ref(v_cmp_2245_);
return v_res_2251_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0(lean_object* v_f_2252_, lean_object* v_a_2253_, lean_object* v_b_2254_, lean_object* v_d_2255_){
_start:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2256_, 0, v_a_2253_);
lean_ctor_set(v___x_2256_, 1, v_b_2254_);
v___x_2257_ = lean_apply_2(v_f_2252_, v___x_2256_, v_d_2255_);
return v___x_2257_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___redArg(lean_object* v_inst_2258_, lean_object* v_f_2259_, lean_object* v_init_2260_, lean_object* v_t_2261_){
_start:
{
lean_object* v_toApplicative_2262_; lean_object* v_toBind_2263_; lean_object* v_toPure_2264_; lean_object* v___f_2265_; lean_object* v___x_2266_; lean_object* v___f_2267_; lean_object* v___x_2268_; 
v_toApplicative_2262_ = lean_ctor_get(v_inst_2258_, 0);
v_toBind_2263_ = lean_ctor_get(v_inst_2258_, 1);
lean_inc(v_toBind_2263_);
v_toPure_2264_ = lean_ctor_get(v_toApplicative_2262_, 1);
lean_inc(v_toPure_2264_);
v___f_2265_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2265_, 0, v_f_2259_);
v___x_2266_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2258_, v___f_2265_, v_init_2260_, v_t_2261_);
v___f_2267_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2267_, 0, v_toPure_2264_);
v___x_2268_ = lean_apply_4(v_toBind_2263_, lean_box(0), lean_box(0), v___x_2266_, v___f_2267_);
return v___x_2268_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried(lean_object* v_00_u03b1_2269_, lean_object* v_cmp_2270_, lean_object* v_00_u03b4_2271_, lean_object* v_m_2272_, lean_object* v_inst_2273_, lean_object* v_00_u03b2_2274_, lean_object* v_f_2275_, lean_object* v_init_2276_, lean_object* v_t_2277_){
_start:
{
lean_object* v_toApplicative_2278_; lean_object* v_toBind_2279_; lean_object* v_toPure_2280_; lean_object* v___f_2281_; lean_object* v___x_2282_; lean_object* v___f_2283_; lean_object* v___x_2284_; 
v_toApplicative_2278_ = lean_ctor_get(v_inst_2273_, 0);
v_toBind_2279_ = lean_ctor_get(v_inst_2273_, 1);
lean_inc(v_toBind_2279_);
v_toPure_2280_ = lean_ctor_get(v_toApplicative_2278_, 1);
lean_inc(v_toPure_2280_);
v___f_2281_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2281_, 0, v_f_2275_);
v___x_2282_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2273_, v___f_2281_, v_init_2276_, v_t_2277_);
v___f_2283_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2283_, 0, v_toPure_2280_);
v___x_2284_ = lean_apply_4(v_toBind_2279_, lean_box(0), lean_box(0), v___x_2282_, v___f_2283_);
return v___x_2284_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_forInUncurried___boxed(lean_object* v_00_u03b1_2285_, lean_object* v_cmp_2286_, lean_object* v_00_u03b4_2287_, lean_object* v_m_2288_, lean_object* v_inst_2289_, lean_object* v_00_u03b2_2290_, lean_object* v_f_2291_, lean_object* v_init_2292_, lean_object* v_t_2293_){
_start:
{
lean_object* v_res_2294_; 
v_res_2294_ = l_Std_DTreeMap_Raw_Const_forInUncurried(v_00_u03b1_2285_, v_cmp_2286_, v_00_u03b4_2287_, v_m_2288_, v_inst_2289_, v_00_u03b2_2290_, v_f_2291_, v_init_2292_, v_t_2293_);
lean_dec_ref(v_cmp_2286_);
return v_res_2294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0(lean_object* v_p_2295_, lean_object* v___x_2296_, lean_object* v___x_2297_, lean_object* v_a_2298_, lean_object* v_b_2299_, lean_object* v_acc_2300_){
_start:
{
lean_object* v___x_2301_; uint8_t v___x_2302_; 
v___x_2301_ = lean_apply_2(v_p_2295_, v_a_2298_, v_b_2299_);
v___x_2302_ = lean_unbox(v___x_2301_);
if (v___x_2302_ == 0)
{
lean_object* v___x_2303_; 
v___x_2303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2303_, 0, v___x_2296_);
return v___x_2303_;
}
else
{
lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
lean_dec_ref(v___x_2296_);
v___x_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2304_, 0, v___x_2301_);
v___x_2305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2305_, 0, v___x_2304_);
lean_ctor_set(v___x_2305_, 1, v___x_2297_);
v___x_2306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2305_);
return v___x_2306_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed(lean_object* v_p_2307_, lean_object* v___x_2308_, lean_object* v___x_2309_, lean_object* v_a_2310_, lean_object* v_b_2311_, lean_object* v_acc_2312_){
_start:
{
lean_object* v_res_2313_; 
v_res_2313_ = l_Std_DTreeMap_Raw_any___redArg___lam__0(v_p_2307_, v___x_2308_, v___x_2309_, v_a_2310_, v_b_2311_, v_acc_2312_);
lean_dec_ref(v_acc_2312_);
return v_res_2313_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any___redArg(lean_object* v_t_2317_, lean_object* v_p_2318_){
_start:
{
lean_object* v___y_2320_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___f_2328_; lean_object* v___x_2329_; lean_object* v_a_2330_; 
v___x_2325_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2326_ = lean_box(0);
v___x_2327_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2328_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2328_, 0, v_p_2318_);
lean_closure_set(v___f_2328_, 1, v___x_2327_);
lean_closure_set(v___f_2328_, 2, v___x_2326_);
v___x_2329_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2325_, v___f_2328_, v___x_2327_, v_t_2317_);
v_a_2330_ = lean_ctor_get(v___x_2329_, 0);
lean_inc(v_a_2330_);
lean_dec(v___x_2329_);
v___y_2320_ = v_a_2330_;
goto v___jp_2319_;
v___jp_2319_:
{
lean_object* v_fst_2321_; 
v_fst_2321_ = lean_ctor_get(v___y_2320_, 0);
lean_inc(v_fst_2321_);
lean_dec_ref(v___y_2320_);
if (lean_obj_tag(v_fst_2321_) == 0)
{
uint8_t v___x_2322_; 
v___x_2322_ = 0;
return v___x_2322_;
}
else
{
lean_object* v_val_2323_; uint8_t v___x_2324_; 
v_val_2323_ = lean_ctor_get(v_fst_2321_, 0);
lean_inc(v_val_2323_);
lean_dec_ref(v_fst_2321_);
v___x_2324_ = lean_unbox(v_val_2323_);
lean_dec(v_val_2323_);
return v___x_2324_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___redArg___boxed(lean_object* v_t_2331_, lean_object* v_p_2332_){
_start:
{
uint8_t v_res_2333_; lean_object* v_r_2334_; 
v_res_2333_ = l_Std_DTreeMap_Raw_any___redArg(v_t_2331_, v_p_2332_);
v_r_2334_ = lean_box(v_res_2333_);
return v_r_2334_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_any(lean_object* v_00_u03b1_2335_, lean_object* v_00_u03b2_2336_, lean_object* v_cmp_2337_, lean_object* v_t_2338_, lean_object* v_p_2339_){
_start:
{
lean_object* v___y_2341_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___f_2349_; lean_object* v___x_2350_; lean_object* v_a_2351_; 
v___x_2346_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2347_ = lean_box(0);
v___x_2348_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2349_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2349_, 0, v_p_2339_);
lean_closure_set(v___f_2349_, 1, v___x_2348_);
lean_closure_set(v___f_2349_, 2, v___x_2347_);
v___x_2350_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2346_, v___f_2349_, v___x_2348_, v_t_2338_);
v_a_2351_ = lean_ctor_get(v___x_2350_, 0);
lean_inc(v_a_2351_);
lean_dec(v___x_2350_);
v___y_2341_ = v_a_2351_;
goto v___jp_2340_;
v___jp_2340_:
{
lean_object* v_fst_2342_; 
v_fst_2342_ = lean_ctor_get(v___y_2341_, 0);
lean_inc(v_fst_2342_);
lean_dec_ref(v___y_2341_);
if (lean_obj_tag(v_fst_2342_) == 0)
{
uint8_t v___x_2343_; 
v___x_2343_ = 0;
return v___x_2343_;
}
else
{
lean_object* v_val_2344_; uint8_t v___x_2345_; 
v_val_2344_ = lean_ctor_get(v_fst_2342_, 0);
lean_inc(v_val_2344_);
lean_dec_ref(v_fst_2342_);
v___x_2345_ = lean_unbox(v_val_2344_);
lean_dec(v_val_2344_);
return v___x_2345_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_any___boxed(lean_object* v_00_u03b1_2352_, lean_object* v_00_u03b2_2353_, lean_object* v_cmp_2354_, lean_object* v_t_2355_, lean_object* v_p_2356_){
_start:
{
uint8_t v_res_2357_; lean_object* v_r_2358_; 
v_res_2357_ = l_Std_DTreeMap_Raw_any(v_00_u03b1_2352_, v_00_u03b2_2353_, v_cmp_2354_, v_t_2355_, v_p_2356_);
lean_dec_ref(v_cmp_2354_);
v_r_2358_ = lean_box(v_res_2357_);
return v_r_2358_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0(lean_object* v_p_2359_, lean_object* v___x_2360_, lean_object* v___x_2361_, lean_object* v_a_2362_, lean_object* v_b_2363_, lean_object* v_acc_2364_){
_start:
{
lean_object* v___x_2365_; uint8_t v___x_2366_; 
v___x_2365_ = lean_apply_2(v_p_2359_, v_a_2362_, v_b_2363_);
v___x_2366_ = lean_unbox(v___x_2365_);
if (v___x_2366_ == 0)
{
lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
lean_dec_ref(v___x_2361_);
v___x_2367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2367_, 0, v___x_2365_);
v___x_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2368_, 0, v___x_2367_);
lean_ctor_set(v___x_2368_, 1, v___x_2360_);
v___x_2369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2369_, 0, v___x_2368_);
return v___x_2369_;
}
else
{
lean_object* v___x_2370_; 
v___x_2370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2370_, 0, v___x_2361_);
return v___x_2370_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed(lean_object* v_p_2371_, lean_object* v___x_2372_, lean_object* v___x_2373_, lean_object* v_a_2374_, lean_object* v_b_2375_, lean_object* v_acc_2376_){
_start:
{
lean_object* v_res_2377_; 
v_res_2377_ = l_Std_DTreeMap_Raw_all___redArg___lam__0(v_p_2371_, v___x_2372_, v___x_2373_, v_a_2374_, v_b_2375_, v_acc_2376_);
lean_dec_ref(v_acc_2376_);
return v_res_2377_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all___redArg(lean_object* v_t_2378_, lean_object* v_p_2379_){
_start:
{
lean_object* v___y_2381_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___f_2389_; lean_object* v___x_2390_; lean_object* v_a_2391_; 
v___x_2386_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2387_ = lean_box(0);
v___x_2388_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2389_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2389_, 0, v_p_2379_);
lean_closure_set(v___f_2389_, 1, v___x_2387_);
lean_closure_set(v___f_2389_, 2, v___x_2388_);
v___x_2390_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2386_, v___f_2389_, v___x_2388_, v_t_2378_);
v_a_2391_ = lean_ctor_get(v___x_2390_, 0);
lean_inc(v_a_2391_);
lean_dec(v___x_2390_);
v___y_2381_ = v_a_2391_;
goto v___jp_2380_;
v___jp_2380_:
{
lean_object* v_fst_2382_; 
v_fst_2382_ = lean_ctor_get(v___y_2381_, 0);
lean_inc(v_fst_2382_);
lean_dec_ref(v___y_2381_);
if (lean_obj_tag(v_fst_2382_) == 0)
{
uint8_t v___x_2383_; 
v___x_2383_ = 1;
return v___x_2383_;
}
else
{
lean_object* v_val_2384_; uint8_t v___x_2385_; 
v_val_2384_ = lean_ctor_get(v_fst_2382_, 0);
lean_inc(v_val_2384_);
lean_dec_ref(v_fst_2382_);
v___x_2385_ = lean_unbox(v_val_2384_);
lean_dec(v_val_2384_);
return v___x_2385_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___redArg___boxed(lean_object* v_t_2392_, lean_object* v_p_2393_){
_start:
{
uint8_t v_res_2394_; lean_object* v_r_2395_; 
v_res_2394_ = l_Std_DTreeMap_Raw_all___redArg(v_t_2392_, v_p_2393_);
v_r_2395_ = lean_box(v_res_2394_);
return v_r_2395_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_all(lean_object* v_00_u03b1_2396_, lean_object* v_00_u03b2_2397_, lean_object* v_cmp_2398_, lean_object* v_t_2399_, lean_object* v_p_2400_){
_start:
{
lean_object* v___y_2402_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___f_2410_; lean_object* v___x_2411_; lean_object* v_a_2412_; 
v___x_2407_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2408_ = lean_box(0);
v___x_2409_ = ((lean_object*)(l_Std_DTreeMap_Raw_any___redArg___closed__0));
v___f_2410_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2410_, 0, v_p_2400_);
lean_closure_set(v___f_2410_, 1, v___x_2408_);
lean_closure_set(v___f_2410_, 2, v___x_2409_);
v___x_2411_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2407_, v___f_2410_, v___x_2409_, v_t_2399_);
v_a_2412_ = lean_ctor_get(v___x_2411_, 0);
lean_inc(v_a_2412_);
lean_dec(v___x_2411_);
v___y_2402_ = v_a_2412_;
goto v___jp_2401_;
v___jp_2401_:
{
lean_object* v_fst_2403_; 
v_fst_2403_ = lean_ctor_get(v___y_2402_, 0);
lean_inc(v_fst_2403_);
lean_dec_ref(v___y_2402_);
if (lean_obj_tag(v_fst_2403_) == 0)
{
uint8_t v___x_2404_; 
v___x_2404_ = 1;
return v___x_2404_;
}
else
{
lean_object* v_val_2405_; uint8_t v___x_2406_; 
v_val_2405_ = lean_ctor_get(v_fst_2403_, 0);
lean_inc(v_val_2405_);
lean_dec_ref(v_fst_2403_);
v___x_2406_ = lean_unbox(v_val_2405_);
lean_dec(v_val_2405_);
return v___x_2406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_all___boxed(lean_object* v_00_u03b1_2413_, lean_object* v_00_u03b2_2414_, lean_object* v_cmp_2415_, lean_object* v_t_2416_, lean_object* v_p_2417_){
_start:
{
uint8_t v_res_2418_; lean_object* v_r_2419_; 
v_res_2418_ = l_Std_DTreeMap_Raw_all(v_00_u03b1_2413_, v_00_u03b2_2414_, v_cmp_2415_, v_t_2416_, v_p_2417_);
lean_dec_ref(v_cmp_2415_);
v_r_2419_ = lean_box(v_res_2418_);
return v_r_2419_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0(lean_object* v_x1_2420_, lean_object* v_x2_2421_, lean_object* v_x3_2422_){
_start:
{
lean_object* v___x_2423_; 
v___x_2423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2423_, 0, v_x1_2420_);
lean_ctor_set(v___x_2423_, 1, v_x3_2422_);
return v___x_2423_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg___lam__0___boxed(lean_object* v_x1_2424_, lean_object* v_x2_2425_, lean_object* v_x3_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = l_Std_DTreeMap_Raw_keys___redArg___lam__0(v_x1_2424_, v_x2_2425_, v_x3_2426_);
lean_dec(v_x2_2425_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___redArg(lean_object* v_t_2429_){
_start:
{
lean_object* v___f_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; 
v___f_2430_ = ((lean_object*)(l_Std_DTreeMap_Raw_keys___redArg___closed__0));
v___x_2431_ = lean_box(0);
v___x_2432_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2433_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2432_, v___f_2430_, v___x_2431_, v_t_2429_);
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys(lean_object* v_00_u03b1_2434_, lean_object* v_00_u03b2_2435_, lean_object* v_cmp_2436_, lean_object* v_t_2437_){
_start:
{
lean_object* v___f_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; 
v___f_2438_ = ((lean_object*)(l_Std_DTreeMap_Raw_keys___redArg___closed__0));
v___x_2439_ = lean_box(0);
v___x_2440_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2441_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2440_, v___f_2438_, v___x_2439_, v_t_2437_);
return v___x_2441_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keys___boxed(lean_object* v_00_u03b1_2442_, lean_object* v_00_u03b2_2443_, lean_object* v_cmp_2444_, lean_object* v_t_2445_){
_start:
{
lean_object* v_res_2446_; 
v_res_2446_ = l_Std_DTreeMap_Raw_keys(v_00_u03b1_2442_, v_00_u03b2_2443_, v_cmp_2444_, v_t_2445_);
lean_dec_ref(v_cmp_2444_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0(lean_object* v_l_2447_, lean_object* v_k_2448_, lean_object* v_x_2449_){
_start:
{
lean_object* v___x_2450_; 
v___x_2450_ = lean_array_push(v_l_2447_, v_k_2448_);
return v___x_2450_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object* v_l_2451_, lean_object* v_k_2452_, lean_object* v_x_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l_Std_DTreeMap_Raw_keysArray___redArg___lam__0(v_l_2451_, v_k_2452_, v_x_2453_);
lean_dec(v_x_2453_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___redArg(lean_object* v_t_2456_){
_start:
{
lean_object* v___f_2457_; lean_object* v___y_2459_; 
v___f_2457_ = ((lean_object*)(l_Std_DTreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2456_) == 0)
{
lean_object* v_size_2462_; 
v_size_2462_ = lean_ctor_get(v_t_2456_, 0);
lean_inc(v_size_2462_);
v___y_2459_ = v_size_2462_;
goto v___jp_2458_;
}
else
{
lean_object* v___x_2463_; 
v___x_2463_ = lean_unsigned_to_nat(0u);
v___y_2459_ = v___x_2463_;
goto v___jp_2458_;
}
v___jp_2458_:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; 
v___x_2460_ = lean_mk_empty_array_with_capacity(v___y_2459_);
lean_dec(v___y_2459_);
v___x_2461_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2457_, v___x_2460_, v_t_2456_);
return v___x_2461_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray(lean_object* v_00_u03b1_2464_, lean_object* v_00_u03b2_2465_, lean_object* v_cmp_2466_, lean_object* v_t_2467_){
_start:
{
lean_object* v___f_2468_; lean_object* v___y_2470_; 
v___f_2468_ = ((lean_object*)(l_Std_DTreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2467_) == 0)
{
lean_object* v_size_2473_; 
v_size_2473_ = lean_ctor_get(v_t_2467_, 0);
lean_inc(v_size_2473_);
v___y_2470_ = v_size_2473_;
goto v___jp_2469_;
}
else
{
lean_object* v___x_2474_; 
v___x_2474_ = lean_unsigned_to_nat(0u);
v___y_2470_ = v___x_2474_;
goto v___jp_2469_;
}
v___jp_2469_:
{
lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2471_ = lean_mk_empty_array_with_capacity(v___y_2470_);
lean_dec(v___y_2470_);
v___x_2472_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2468_, v___x_2471_, v_t_2467_);
return v___x_2472_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_keysArray___boxed(lean_object* v_00_u03b1_2475_, lean_object* v_00_u03b2_2476_, lean_object* v_cmp_2477_, lean_object* v_t_2478_){
_start:
{
lean_object* v_res_2479_; 
v_res_2479_ = l_Std_DTreeMap_Raw_keysArray(v_00_u03b1_2475_, v_00_u03b2_2476_, v_cmp_2477_, v_t_2478_);
lean_dec_ref(v_cmp_2477_);
return v_res_2479_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0(lean_object* v_x1_2480_, lean_object* v_x2_2481_, lean_object* v_x3_2482_){
_start:
{
lean_object* v___x_2483_; 
v___x_2483_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2483_, 0, v_x2_2481_);
lean_ctor_set(v___x_2483_, 1, v_x3_2482_);
return v___x_2483_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg___lam__0___boxed(lean_object* v_x1_2484_, lean_object* v_x2_2485_, lean_object* v_x3_2486_){
_start:
{
lean_object* v_res_2487_; 
v_res_2487_ = l_Std_DTreeMap_Raw_values___redArg___lam__0(v_x1_2484_, v_x2_2485_, v_x3_2486_);
lean_dec(v_x1_2484_);
return v_res_2487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___redArg(lean_object* v_t_2489_){
_start:
{
lean_object* v___f_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; 
v___f_2490_ = ((lean_object*)(l_Std_DTreeMap_Raw_values___redArg___closed__0));
v___x_2491_ = lean_box(0);
v___x_2492_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2493_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2492_, v___f_2490_, v___x_2491_, v_t_2489_);
return v___x_2493_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values(lean_object* v_00_u03b1_2494_, lean_object* v_cmp_2495_, lean_object* v_00_u03b2_2496_, lean_object* v_t_2497_){
_start:
{
lean_object* v___f_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; 
v___f_2498_ = ((lean_object*)(l_Std_DTreeMap_Raw_values___redArg___closed__0));
v___x_2499_ = lean_box(0);
v___x_2500_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2501_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2500_, v___f_2498_, v___x_2499_, v_t_2497_);
return v___x_2501_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_values___boxed(lean_object* v_00_u03b1_2502_, lean_object* v_cmp_2503_, lean_object* v_00_u03b2_2504_, lean_object* v_t_2505_){
_start:
{
lean_object* v_res_2506_; 
v_res_2506_ = l_Std_DTreeMap_Raw_values(v_00_u03b1_2502_, v_cmp_2503_, v_00_u03b2_2504_, v_t_2505_);
lean_dec_ref(v_cmp_2503_);
return v_res_2506_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0(lean_object* v_l_2507_, lean_object* v_x_2508_, lean_object* v_v_2509_){
_start:
{
lean_object* v___x_2510_; 
v___x_2510_ = lean_array_push(v_l_2507_, v_v_2509_);
return v___x_2510_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object* v_l_2511_, lean_object* v_x_2512_, lean_object* v_v_2513_){
_start:
{
lean_object* v_res_2514_; 
v_res_2514_ = l_Std_DTreeMap_Raw_valuesArray___redArg___lam__0(v_l_2511_, v_x_2512_, v_v_2513_);
lean_dec(v_x_2512_);
return v_res_2514_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___redArg(lean_object* v_t_2516_){
_start:
{
lean_object* v___f_2517_; lean_object* v___y_2519_; 
v___f_2517_ = ((lean_object*)(l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2516_) == 0)
{
lean_object* v_size_2522_; 
v_size_2522_ = lean_ctor_get(v_t_2516_, 0);
lean_inc(v_size_2522_);
v___y_2519_ = v_size_2522_;
goto v___jp_2518_;
}
else
{
lean_object* v___x_2523_; 
v___x_2523_ = lean_unsigned_to_nat(0u);
v___y_2519_ = v___x_2523_;
goto v___jp_2518_;
}
v___jp_2518_:
{
lean_object* v___x_2520_; lean_object* v___x_2521_; 
v___x_2520_ = lean_mk_empty_array_with_capacity(v___y_2519_);
lean_dec(v___y_2519_);
v___x_2521_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2517_, v___x_2520_, v_t_2516_);
return v___x_2521_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray(lean_object* v_00_u03b1_2524_, lean_object* v_cmp_2525_, lean_object* v_00_u03b2_2526_, lean_object* v_t_2527_){
_start:
{
lean_object* v___f_2528_; lean_object* v___y_2530_; 
v___f_2528_ = ((lean_object*)(l_Std_DTreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2527_) == 0)
{
lean_object* v_size_2533_; 
v_size_2533_ = lean_ctor_get(v_t_2527_, 0);
lean_inc(v_size_2533_);
v___y_2530_ = v_size_2533_;
goto v___jp_2529_;
}
else
{
lean_object* v___x_2534_; 
v___x_2534_ = lean_unsigned_to_nat(0u);
v___y_2530_ = v___x_2534_;
goto v___jp_2529_;
}
v___jp_2529_:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; 
v___x_2531_ = lean_mk_empty_array_with_capacity(v___y_2530_);
lean_dec(v___y_2530_);
v___x_2532_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2528_, v___x_2531_, v_t_2527_);
return v___x_2532_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_valuesArray___boxed(lean_object* v_00_u03b1_2535_, lean_object* v_cmp_2536_, lean_object* v_00_u03b2_2537_, lean_object* v_t_2538_){
_start:
{
lean_object* v_res_2539_; 
v_res_2539_ = l_Std_DTreeMap_Raw_valuesArray(v_00_u03b1_2535_, v_cmp_2536_, v_00_u03b2_2537_, v_t_2538_);
lean_dec_ref(v_cmp_2536_);
return v_res_2539_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg___lam__0(lean_object* v_x1_2540_, lean_object* v_x2_2541_, lean_object* v_x3_2542_){
_start:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; 
v___x_2543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2543_, 0, v_x1_2540_);
lean_ctor_set(v___x_2543_, 1, v_x2_2541_);
v___x_2544_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2544_, 0, v___x_2543_);
lean_ctor_set(v___x_2544_, 1, v_x3_2542_);
return v___x_2544_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___redArg(lean_object* v_t_2546_){
_start:
{
lean_object* v___f_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v___f_2547_ = ((lean_object*)(l_Std_DTreeMap_Raw_toList___redArg___closed__0));
v___x_2548_ = lean_box(0);
v___x_2549_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2550_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2549_, v___f_2547_, v___x_2548_, v_t_2546_);
return v___x_2550_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList(lean_object* v_00_u03b1_2551_, lean_object* v_00_u03b2_2552_, lean_object* v_cmp_2553_, lean_object* v_t_2554_){
_start:
{
lean_object* v___f_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; 
v___f_2555_ = ((lean_object*)(l_Std_DTreeMap_Raw_toList___redArg___closed__0));
v___x_2556_ = lean_box(0);
v___x_2557_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2558_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2557_, v___f_2555_, v___x_2556_, v_t_2554_);
return v___x_2558_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toList___boxed(lean_object* v_00_u03b1_2559_, lean_object* v_00_u03b2_2560_, lean_object* v_cmp_2561_, lean_object* v_t_2562_){
_start:
{
lean_object* v_res_2563_; 
v_res_2563_ = l_Std_DTreeMap_Raw_toList(v_00_u03b1_2559_, v_00_u03b2_2560_, v_cmp_2561_, v_t_2562_);
lean_dec_ref(v_cmp_2561_);
return v_res_2563_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_ofList___auto__1(void){
_start:
{
lean_object* v___x_2564_; 
v___x_2564_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_2564_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg___lam__0(lean_object* v_cmp_2565_, lean_object* v_a_2566_, lean_object* v_x_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v_fst_2569_; lean_object* v_snd_2570_; lean_object* v_r_2571_; lean_object* v___x_2572_; 
v_fst_2569_ = lean_ctor_get(v_a_2566_, 0);
lean_inc(v_fst_2569_);
v_snd_2570_ = lean_ctor_get(v_a_2566_, 1);
lean_inc(v_snd_2570_);
lean_dec_ref(v_a_2566_);
v_r_2571_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2565_, v_fst_2569_, v_snd_2570_, v___y_2568_);
v___x_2572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2572_, 0, v_r_2571_);
return v___x_2572_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList___redArg(lean_object* v_l_2573_, lean_object* v_cmp_2574_){
_start:
{
lean_object* v___f_2575_; lean_object* v___x_2576_; lean_object* v_r_2577_; lean_object* v___x_2578_; 
v___f_2575_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2575_, 0, v_cmp_2574_);
v___x_2576_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2577_ = lean_box(1);
v___x_2578_ = l_List_forIn_x27_loop___redArg(v___x_2576_, v___f_2575_, v_l_2573_, v_r_2577_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofList(lean_object* v_00_u03b1_2579_, lean_object* v_00_u03b2_2580_, lean_object* v_l_2581_, lean_object* v_cmp_2582_){
_start:
{
lean_object* v___f_2583_; lean_object* v___x_2584_; lean_object* v_r_2585_; lean_object* v___x_2586_; 
v___f_2583_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2583_, 0, v_cmp_2582_);
v___x_2584_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2585_ = lean_box(1);
v___x_2586_ = l_List_forIn_x27_loop___redArg(v___x_2584_, v___f_2583_, v_l_2581_, v_r_2585_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg___lam__0(lean_object* v_l_2587_, lean_object* v_k_2588_, lean_object* v_v_2589_){
_start:
{
lean_object* v___x_2590_; lean_object* v___x_2591_; 
v___x_2590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2590_, 0, v_k_2588_);
lean_ctor_set(v___x_2590_, 1, v_v_2589_);
v___x_2591_ = lean_array_push(v_l_2587_, v___x_2590_);
return v___x_2591_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___redArg(lean_object* v_t_2593_){
_start:
{
lean_object* v___f_2594_; lean_object* v___y_2596_; 
v___f_2594_ = ((lean_object*)(l_Std_DTreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2593_) == 0)
{
lean_object* v_size_2599_; 
v_size_2599_ = lean_ctor_get(v_t_2593_, 0);
lean_inc(v_size_2599_);
v___y_2596_ = v_size_2599_;
goto v___jp_2595_;
}
else
{
lean_object* v___x_2600_; 
v___x_2600_ = lean_unsigned_to_nat(0u);
v___y_2596_ = v___x_2600_;
goto v___jp_2595_;
}
v___jp_2595_:
{
lean_object* v___x_2597_; lean_object* v___x_2598_; 
v___x_2597_ = lean_mk_empty_array_with_capacity(v___y_2596_);
lean_dec(v___y_2596_);
v___x_2598_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2594_, v___x_2597_, v_t_2593_);
return v___x_2598_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray(lean_object* v_00_u03b1_2601_, lean_object* v_00_u03b2_2602_, lean_object* v_cmp_2603_, lean_object* v_t_2604_){
_start:
{
lean_object* v___f_2605_; lean_object* v___y_2607_; 
v___f_2605_ = ((lean_object*)(l_Std_DTreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2604_) == 0)
{
lean_object* v_size_2610_; 
v_size_2610_ = lean_ctor_get(v_t_2604_, 0);
lean_inc(v_size_2610_);
v___y_2607_ = v_size_2610_;
goto v___jp_2606_;
}
else
{
lean_object* v___x_2611_; 
v___x_2611_ = lean_unsigned_to_nat(0u);
v___y_2607_ = v___x_2611_;
goto v___jp_2606_;
}
v___jp_2606_:
{
lean_object* v___x_2608_; lean_object* v___x_2609_; 
v___x_2608_ = lean_mk_empty_array_with_capacity(v___y_2607_);
lean_dec(v___y_2607_);
v___x_2609_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2605_, v___x_2608_, v_t_2604_);
return v___x_2609_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_toArray___boxed(lean_object* v_00_u03b1_2612_, lean_object* v_00_u03b2_2613_, lean_object* v_cmp_2614_, lean_object* v_t_2615_){
_start:
{
lean_object* v_res_2616_; 
v_res_2616_ = l_Std_DTreeMap_Raw_toArray(v_00_u03b1_2612_, v_00_u03b2_2613_, v_cmp_2614_, v_t_2615_);
lean_dec_ref(v_cmp_2614_);
return v_res_2616_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2617_; 
v___x_2617_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray___redArg(lean_object* v_a_2618_, lean_object* v_cmp_2619_){
_start:
{
lean_object* v___f_2620_; lean_object* v___x_2621_; lean_object* v_r_2622_; size_t v_sz_2623_; size_t v___x_2624_; lean_object* v___x_2625_; 
v___f_2620_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2620_, 0, v_cmp_2619_);
v___x_2621_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2622_ = lean_box(1);
v_sz_2623_ = lean_array_size(v_a_2618_);
v___x_2624_ = ((size_t)0ULL);
v___x_2625_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2621_, v_a_2618_, v___f_2620_, v_sz_2623_, v___x_2624_, v_r_2622_);
return v___x_2625_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_ofArray(lean_object* v_00_u03b1_2626_, lean_object* v_00_u03b2_2627_, lean_object* v_a_2628_, lean_object* v_cmp_2629_){
_start:
{
lean_object* v___f_2630_; lean_object* v___x_2631_; lean_object* v_r_2632_; size_t v_sz_2633_; size_t v___x_2634_; lean_object* v___x_2635_; 
v___f_2630_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2630_, 0, v_cmp_2629_);
v___x_2631_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2632_ = lean_box(1);
v_sz_2633_ = lean_array_size(v_a_2628_);
v___x_2634_ = ((size_t)0ULL);
v___x_2635_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2631_, v_a_2628_, v___f_2630_, v_sz_2633_, v___x_2634_, v_r_2632_);
return v___x_2635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify___redArg(lean_object* v_cmp_2636_, lean_object* v_t_2637_, lean_object* v_a_2638_, lean_object* v_f_2639_){
_start:
{
lean_object* v___x_2640_; 
v___x_2640_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_2636_, v_a_2638_, v_f_2639_, v_t_2637_);
return v___x_2640_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_modify(lean_object* v_00_u03b1_2641_, lean_object* v_00_u03b2_2642_, lean_object* v_cmp_2643_, lean_object* v_inst_2644_, lean_object* v_t_2645_, lean_object* v_a_2646_, lean_object* v_f_2647_){
_start:
{
lean_object* v___x_2648_; 
v___x_2648_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_2643_, v_a_2646_, v_f_2647_, v_t_2645_);
return v___x_2648_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter___redArg(lean_object* v_cmp_2649_, lean_object* v_t_2650_, lean_object* v_a_2651_, lean_object* v_f_2652_){
_start:
{
lean_object* v___x_2653_; 
v___x_2653_ = l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(v_cmp_2649_, v_a_2651_, v_f_2652_, v_t_2650_);
return v___x_2653_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_alter(lean_object* v_00_u03b1_2654_, lean_object* v_00_u03b2_2655_, lean_object* v_cmp_2656_, lean_object* v_inst_2657_, lean_object* v_t_2658_, lean_object* v_a_2659_, lean_object* v_f_2660_){
_start:
{
lean_object* v___x_2661_; 
v___x_2661_ = l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(v_cmp_2656_, v_a_2659_, v_f_2660_, v_t_2658_);
return v___x_2661_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0(lean_object* v_b_u2082_2662_, lean_object* v_mergeFn_2663_, lean_object* v_a_2664_, lean_object* v_x_2665_){
_start:
{
if (lean_obj_tag(v_x_2665_) == 0)
{
lean_object* v___x_2666_; 
lean_dec(v_a_2664_);
lean_dec(v_mergeFn_2663_);
v___x_2666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2666_, 0, v_b_u2082_2662_);
return v___x_2666_;
}
else
{
lean_object* v_val_2667_; lean_object* v___x_2669_; uint8_t v_isShared_2670_; uint8_t v_isSharedCheck_2675_; 
v_val_2667_ = lean_ctor_get(v_x_2665_, 0);
v_isSharedCheck_2675_ = !lean_is_exclusive(v_x_2665_);
if (v_isSharedCheck_2675_ == 0)
{
v___x_2669_ = v_x_2665_;
v_isShared_2670_ = v_isSharedCheck_2675_;
goto v_resetjp_2668_;
}
else
{
lean_inc(v_val_2667_);
lean_dec(v_x_2665_);
v___x_2669_ = lean_box(0);
v_isShared_2670_ = v_isSharedCheck_2675_;
goto v_resetjp_2668_;
}
v_resetjp_2668_:
{
lean_object* v___x_2671_; lean_object* v___x_2673_; 
v___x_2671_ = lean_apply_3(v_mergeFn_2663_, v_a_2664_, v_val_2667_, v_b_u2082_2662_);
if (v_isShared_2670_ == 0)
{
lean_ctor_set(v___x_2669_, 0, v___x_2671_);
v___x_2673_ = v___x_2669_;
goto v_reusejp_2672_;
}
else
{
lean_object* v_reuseFailAlloc_2674_; 
v_reuseFailAlloc_2674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2674_, 0, v___x_2671_);
v___x_2673_ = v_reuseFailAlloc_2674_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
return v___x_2673_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1(lean_object* v_mergeFn_2676_, lean_object* v_cmp_2677_, lean_object* v_t_2678_, lean_object* v_a_2679_, lean_object* v_b_u2082_2680_){
_start:
{
lean_object* v___f_2681_; lean_object* v___x_2682_; 
lean_inc(v_a_2679_);
v___f_2681_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2681_, 0, v_b_u2082_2680_);
lean_closure_set(v___f_2681_, 1, v_mergeFn_2676_);
lean_closure_set(v___f_2681_, 2, v_a_2679_);
v___x_2682_ = l_Std_DTreeMap_Internal_Impl_alter_x21___redArg(v_cmp_2677_, v_a_2679_, v___f_2681_, v_t_2678_);
return v___x_2682_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith___redArg(lean_object* v_cmp_2683_, lean_object* v_mergeFn_2684_, lean_object* v_t_u2081_2685_, lean_object* v_t_u2082_2686_){
_start:
{
lean_object* v___f_2687_; lean_object* v___x_2688_; 
v___f_2687_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2687_, 0, v_mergeFn_2684_);
lean_closure_set(v___f_2687_, 1, v_cmp_2683_);
v___x_2688_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2687_, v_t_u2081_2685_, v_t_u2082_2686_);
return v___x_2688_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_mergeWith(lean_object* v_00_u03b1_2689_, lean_object* v_00_u03b2_2690_, lean_object* v_cmp_2691_, lean_object* v_inst_2692_, lean_object* v_mergeFn_2693_, lean_object* v_t_u2081_2694_, lean_object* v_t_u2082_2695_){
_start:
{
lean_object* v___f_2696_; lean_object* v___x_2697_; 
v___f_2696_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2696_, 0, v_mergeFn_2693_);
lean_closure_set(v___f_2696_, 1, v_cmp_2691_);
v___x_2697_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2696_, v_t_u2081_2694_, v_t_u2082_2695_);
return v___x_2697_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg___lam__0(lean_object* v_x1_2698_, lean_object* v_x2_2699_, lean_object* v_x3_2700_){
_start:
{
lean_object* v___x_2701_; lean_object* v___x_2702_; 
v___x_2701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2701_, 0, v_x1_2698_);
lean_ctor_set(v___x_2701_, 1, v_x2_2699_);
v___x_2702_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2702_, 0, v___x_2701_);
lean_ctor_set(v___x_2702_, 1, v_x3_2700_);
return v___x_2702_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___redArg(lean_object* v_t_2704_){
_start:
{
lean_object* v___f_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; 
v___f_2705_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0));
v___x_2706_ = lean_box(0);
v___x_2707_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2708_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2707_, v___f_2705_, v___x_2706_, v_t_2704_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList(lean_object* v_00_u03b1_2709_, lean_object* v_cmp_2710_, lean_object* v_00_u03b2_2711_, lean_object* v_t_2712_){
_start:
{
lean_object* v___f_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; 
v___f_2713_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toList___redArg___closed__0));
v___x_2714_ = lean_box(0);
v___x_2715_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_2716_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2715_, v___f_2713_, v___x_2714_, v_t_2712_);
return v___x_2716_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toList___boxed(lean_object* v_00_u03b1_2717_, lean_object* v_cmp_2718_, lean_object* v_00_u03b2_2719_, lean_object* v_t_2720_){
_start:
{
lean_object* v_res_2721_; 
v_res_2721_ = l_Std_DTreeMap_Raw_Const_toList(v_00_u03b1_2717_, v_cmp_2718_, v_00_u03b2_2719_, v_t_2720_);
lean_dec_ref(v_cmp_2718_);
return v_res_2721_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_ofList___auto__1(void){
_start:
{
lean_object* v___x_2722_; 
v___x_2722_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_2722_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0(lean_object* v_cmp_2723_, lean_object* v_a_2724_, lean_object* v_x_2725_, lean_object* v___y_2726_){
_start:
{
lean_object* v_fst_2727_; lean_object* v_snd_2728_; lean_object* v_r_2729_; lean_object* v___x_2730_; 
v_fst_2727_ = lean_ctor_get(v_a_2724_, 0);
lean_inc(v_fst_2727_);
v_snd_2728_ = lean_ctor_get(v_a_2724_, 1);
lean_inc(v_snd_2728_);
lean_dec_ref(v_a_2724_);
v_r_2729_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2723_, v_fst_2727_, v_snd_2728_, v___y_2726_);
v___x_2730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2730_, 0, v_r_2729_);
return v___x_2730_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList___redArg(lean_object* v_l_2731_, lean_object* v_cmp_2732_){
_start:
{
lean_object* v___f_2733_; lean_object* v___x_2734_; lean_object* v_r_2735_; lean_object* v___x_2736_; 
v___f_2733_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2733_, 0, v_cmp_2732_);
v___x_2734_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2735_ = lean_box(1);
v___x_2736_ = l_List_forIn_x27_loop___redArg(v___x_2734_, v___f_2733_, v_l_2731_, v_r_2735_);
return v___x_2736_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofList(lean_object* v_00_u03b1_2737_, lean_object* v_00_u03b2_2738_, lean_object* v_l_2739_, lean_object* v_cmp_2740_){
_start:
{
lean_object* v___f_2741_; lean_object* v___x_2742_; lean_object* v_r_2743_; lean_object* v___x_2744_; 
v___f_2741_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2741_, 0, v_cmp_2740_);
v___x_2742_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2743_ = lean_box(1);
v___x_2744_ = l_List_forIn_x27_loop___redArg(v___x_2742_, v___f_2741_, v_l_2739_, v_r_2743_);
return v___x_2744_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_2745_; 
v___x_2745_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0(lean_object* v_cmp_2746_, lean_object* v_a_2747_, lean_object* v_x_2748_, lean_object* v___y_2749_){
_start:
{
uint8_t v___x_2750_; 
lean_inc(v___y_2749_);
lean_inc(v_a_2747_);
lean_inc_ref(v_cmp_2746_);
v___x_2750_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_2746_, v_a_2747_, v___y_2749_);
if (v___x_2750_ == 0)
{
lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; 
v___x_2751_ = lean_box(0);
v___x_2752_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2746_, v_a_2747_, v___x_2751_, v___y_2749_);
v___x_2753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2753_, 0, v___x_2752_);
return v___x_2753_;
}
else
{
lean_object* v___x_2754_; 
lean_dec(v_a_2747_);
lean_dec_ref(v_cmp_2746_);
v___x_2754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2754_, 0, v___y_2749_);
return v___x_2754_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList___redArg(lean_object* v_l_2755_, lean_object* v_cmp_2756_){
_start:
{
lean_object* v___f_2757_; lean_object* v___x_2758_; lean_object* v_r_2759_; lean_object* v___x_2760_; 
v___f_2757_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2757_, 0, v_cmp_2756_);
v___x_2758_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2759_ = lean_box(1);
v___x_2760_ = l_List_forIn_x27_loop___redArg(v___x_2758_, v___f_2757_, v_l_2755_, v_r_2759_);
return v___x_2760_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfList(lean_object* v_00_u03b1_2761_, lean_object* v_l_2762_, lean_object* v_cmp_2763_){
_start:
{
lean_object* v___f_2764_; lean_object* v___x_2765_; lean_object* v_r_2766_; lean_object* v___x_2767_; 
v___f_2764_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2764_, 0, v_cmp_2763_);
v___x_2765_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2766_ = lean_box(1);
v___x_2767_ = l_List_forIn_x27_loop___redArg(v___x_2765_, v___f_2764_, v_l_2762_, v_r_2766_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg___lam__0(lean_object* v_l_2768_, lean_object* v_k_2769_, lean_object* v_v_2770_){
_start:
{
lean_object* v___x_2771_; lean_object* v___x_2772_; 
v___x_2771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2771_, 0, v_k_2769_);
lean_ctor_set(v___x_2771_, 1, v_v_2770_);
v___x_2772_ = lean_array_push(v_l_2768_, v___x_2771_);
return v___x_2772_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___redArg(lean_object* v_t_2774_){
_start:
{
lean_object* v___f_2775_; lean_object* v___y_2777_; 
v___f_2775_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2774_) == 0)
{
lean_object* v_size_2780_; 
v_size_2780_ = lean_ctor_get(v_t_2774_, 0);
lean_inc(v_size_2780_);
v___y_2777_ = v_size_2780_;
goto v___jp_2776_;
}
else
{
lean_object* v___x_2781_; 
v___x_2781_ = lean_unsigned_to_nat(0u);
v___y_2777_ = v___x_2781_;
goto v___jp_2776_;
}
v___jp_2776_:
{
lean_object* v___x_2778_; lean_object* v___x_2779_; 
v___x_2778_ = lean_mk_empty_array_with_capacity(v___y_2777_);
lean_dec(v___y_2777_);
v___x_2779_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2775_, v___x_2778_, v_t_2774_);
return v___x_2779_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray(lean_object* v_00_u03b1_2782_, lean_object* v_cmp_2783_, lean_object* v_00_u03b2_2784_, lean_object* v_t_2785_){
_start:
{
lean_object* v___f_2786_; lean_object* v___y_2788_; 
v___f_2786_ = ((lean_object*)(l_Std_DTreeMap_Raw_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2785_) == 0)
{
lean_object* v_size_2791_; 
v_size_2791_ = lean_ctor_get(v_t_2785_, 0);
lean_inc(v_size_2791_);
v___y_2788_ = v_size_2791_;
goto v___jp_2787_;
}
else
{
lean_object* v___x_2792_; 
v___x_2792_ = lean_unsigned_to_nat(0u);
v___y_2788_ = v___x_2792_;
goto v___jp_2787_;
}
v___jp_2787_:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; 
v___x_2789_ = lean_mk_empty_array_with_capacity(v___y_2788_);
lean_dec(v___y_2788_);
v___x_2790_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2786_, v___x_2789_, v_t_2785_);
return v___x_2790_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_toArray___boxed(lean_object* v_00_u03b1_2793_, lean_object* v_cmp_2794_, lean_object* v_00_u03b2_2795_, lean_object* v_t_2796_){
_start:
{
lean_object* v_res_2797_; 
v_res_2797_ = l_Std_DTreeMap_Raw_Const_toArray(v_00_u03b1_2793_, v_cmp_2794_, v_00_u03b2_2795_, v_t_2796_);
lean_dec_ref(v_cmp_2794_);
return v_res_2797_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2798_; 
v___x_2798_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_2798_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray___redArg(lean_object* v_a_2799_, lean_object* v_cmp_2800_){
_start:
{
lean_object* v___f_2801_; lean_object* v___x_2802_; lean_object* v_r_2803_; size_t v_sz_2804_; size_t v___x_2805_; lean_object* v___x_2806_; 
v___f_2801_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2801_, 0, v_cmp_2800_);
v___x_2802_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2803_ = lean_box(1);
v_sz_2804_ = lean_array_size(v_a_2799_);
v___x_2805_ = ((size_t)0ULL);
v___x_2806_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2802_, v_a_2799_, v___f_2801_, v_sz_2804_, v___x_2805_, v_r_2803_);
return v___x_2806_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_ofArray(lean_object* v_00_u03b1_2807_, lean_object* v_00_u03b2_2808_, lean_object* v_a_2809_, lean_object* v_cmp_2810_){
_start:
{
lean_object* v___f_2811_; lean_object* v___x_2812_; lean_object* v_r_2813_; size_t v_sz_2814_; size_t v___x_2815_; lean_object* v___x_2816_; 
v___f_2811_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2811_, 0, v_cmp_2810_);
v___x_2812_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2813_ = lean_box(1);
v_sz_2814_ = lean_array_size(v_a_2809_);
v___x_2815_ = ((size_t)0ULL);
v___x_2816_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2812_, v_a_2809_, v___f_2811_, v_sz_2814_, v___x_2815_, v_r_2813_);
return v___x_2816_;
}
}
static lean_object* _init_l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_2817_; 
v___x_2817_ = lean_obj_once(&l_Std_DTreeMap_Raw___auto__1___closed__26, &l_Std_DTreeMap_Raw___auto__1___closed__26_once, _init_l_Std_DTreeMap_Raw___auto__1___closed__26);
return v___x_2817_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray___redArg(lean_object* v_a_2818_, lean_object* v_cmp_2819_){
_start:
{
lean_object* v___f_2820_; lean_object* v___x_2821_; lean_object* v_r_2822_; size_t v_sz_2823_; size_t v___x_2824_; lean_object* v___x_2825_; 
v___f_2820_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2820_, 0, v_cmp_2819_);
v___x_2821_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2822_ = lean_box(1);
v_sz_2823_ = lean_array_size(v_a_2818_);
v___x_2824_ = ((size_t)0ULL);
v___x_2825_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2821_, v_a_2818_, v___f_2820_, v_sz_2823_, v___x_2824_, v_r_2822_);
return v___x_2825_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_unitOfArray(lean_object* v_00_u03b1_2826_, lean_object* v_a_2827_, lean_object* v_cmp_2828_){
_start:
{
lean_object* v___f_2829_; lean_object* v___x_2830_; lean_object* v_r_2831_; size_t v_sz_2832_; size_t v___x_2833_; lean_object* v___x_2834_; 
v___f_2829_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2829_, 0, v_cmp_2828_);
v___x_2830_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v_r_2831_ = lean_box(1);
v_sz_2832_ = lean_array_size(v_a_2827_);
v___x_2833_ = ((size_t)0ULL);
v___x_2834_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2830_, v_a_2827_, v___f_2829_, v_sz_2832_, v___x_2833_, v_r_2831_);
return v___x_2834_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify___redArg(lean_object* v_cmp_2835_, lean_object* v_t_2836_, lean_object* v_a_2837_, lean_object* v_f_2838_){
_start:
{
lean_object* v___x_2839_; 
v___x_2839_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2835_, v_a_2837_, v_f_2838_, v_t_2836_);
return v___x_2839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_modify(lean_object* v_00_u03b1_2840_, lean_object* v_cmp_2841_, lean_object* v_00_u03b2_2842_, lean_object* v_t_2843_, lean_object* v_a_2844_, lean_object* v_f_2845_){
_start:
{
lean_object* v___x_2846_; 
v___x_2846_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2841_, v_a_2844_, v_f_2845_, v_t_2843_);
return v___x_2846_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter___redArg(lean_object* v_cmp_2847_, lean_object* v_t_2848_, lean_object* v_a_2849_, lean_object* v_f_2850_){
_start:
{
lean_object* v___x_2851_; 
v___x_2851_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2847_, v_a_2849_, v_f_2850_, v_t_2848_);
return v___x_2851_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_alter(lean_object* v_00_u03b1_2852_, lean_object* v_cmp_2853_, lean_object* v_00_u03b2_2854_, lean_object* v_t_2855_, lean_object* v_a_2856_, lean_object* v_f_2857_){
_start:
{
lean_object* v___x_2858_; 
v___x_2858_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2853_, v_a_2856_, v_f_2857_, v_t_2855_);
return v___x_2858_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1(lean_object* v_mergeFn_2859_, lean_object* v_cmp_2860_, lean_object* v_t_2861_, lean_object* v_a_2862_, lean_object* v_b_u2082_2863_){
_start:
{
lean_object* v___f_2864_; lean_object* v___x_2865_; 
lean_inc(v_a_2862_);
v___f_2864_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2864_, 0, v_b_u2082_2863_);
lean_closure_set(v___f_2864_, 1, v_mergeFn_2859_);
lean_closure_set(v___f_2864_, 2, v_a_2862_);
v___x_2865_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2860_, v_a_2862_, v___f_2864_, v_t_2861_);
return v___x_2865_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith___redArg(lean_object* v_cmp_2866_, lean_object* v_mergeFn_2867_, lean_object* v_t_u2081_2868_, lean_object* v_t_u2082_2869_){
_start:
{
lean_object* v___f_2870_; lean_object* v___x_2871_; 
v___f_2870_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2870_, 0, v_mergeFn_2867_);
lean_closure_set(v___f_2870_, 1, v_cmp_2866_);
v___x_2871_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2870_, v_t_u2081_2868_, v_t_u2082_2869_);
return v___x_2871_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_mergeWith(lean_object* v_00_u03b1_2872_, lean_object* v_cmp_2873_, lean_object* v_00_u03b2_2874_, lean_object* v_mergeFn_2875_, lean_object* v_t_u2081_2876_, lean_object* v_t_u2082_2877_){
_start:
{
lean_object* v___f_2878_; lean_object* v___x_2879_; 
v___f_2878_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2878_, 0, v_mergeFn_2875_);
lean_closure_set(v___f_2878_, 1, v_cmp_2873_);
v___x_2879_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2878_, v_t_u2081_2876_, v_t_u2082_2877_);
return v___x_2879_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg___lam__0(lean_object* v_cmp_2880_, lean_object* v_x_2881_, lean_object* v_____s_2882_){
_start:
{
lean_object* v_fst_2883_; lean_object* v_snd_2884_; lean_object* v_r_2885_; lean_object* v___x_2886_; 
v_fst_2883_ = lean_ctor_get(v_x_2881_, 0);
lean_inc(v_fst_2883_);
v_snd_2884_ = lean_ctor_get(v_x_2881_, 1);
lean_inc(v_snd_2884_);
lean_dec_ref(v_x_2881_);
v_r_2885_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2880_, v_fst_2883_, v_snd_2884_, v_____s_2882_);
v___x_2886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2886_, 0, v_r_2885_);
return v___x_2886_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany___redArg(lean_object* v_cmp_2887_, lean_object* v_inst_2888_, lean_object* v_t_2889_, lean_object* v_l_2890_){
_start:
{
lean_object* v___f_2891_; lean_object* v___x_2892_; 
v___f_2891_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2891_, 0, v_cmp_2887_);
v___x_2892_ = lean_apply_4(v_inst_2888_, lean_box(0), v_l_2890_, v_t_2889_, v___f_2891_);
return v___x_2892_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_insertMany(lean_object* v_00_u03b1_2893_, lean_object* v_00_u03b2_2894_, lean_object* v_cmp_2895_, lean_object* v_00_u03c1_2896_, lean_object* v_inst_2897_, lean_object* v_t_2898_, lean_object* v_l_2899_){
_start:
{
lean_object* v___f_2900_; lean_object* v___x_2901_; 
v___f_2900_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2900_, 0, v_cmp_2895_);
v___x_2901_ = lean_apply_4(v_inst_2897_, lean_box(0), v_l_2899_, v_t_2898_, v___f_2900_);
return v___x_2901_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(lean_object* v_msg_2902_){
_start:
{
lean_object* v___x_2903_; lean_object* v___x_2904_; 
v___x_2903_ = lean_box(1);
v___x_2904_ = lean_panic_fn(v___x_2903_, v_msg_2902_);
return v___x_2904_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___x_2908_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__2));
v___x_2909_ = lean_unsigned_to_nat(35u);
v___x_2910_ = lean_unsigned_to_nat(182u);
v___x_2911_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__1));
v___x_2912_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0));
v___x_2913_ = l_mkPanicMessageWithDecl(v___x_2912_, v___x_2911_, v___x_2910_, v___x_2909_, v___x_2908_);
return v___x_2913_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; 
v___x_2914_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__2));
v___x_2915_ = lean_unsigned_to_nat(21u);
v___x_2916_ = lean_unsigned_to_nat(183u);
v___x_2917_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__1));
v___x_2918_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0));
v___x_2919_ = l_mkPanicMessageWithDecl(v___x_2918_, v___x_2917_, v___x_2916_, v___x_2915_, v___x_2914_);
return v___x_2919_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7(void){
_start:
{
lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; 
v___x_2922_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__6));
v___x_2923_ = lean_unsigned_to_nat(35u);
v___x_2924_ = lean_unsigned_to_nat(276u);
v___x_2925_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__5));
v___x_2926_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0));
v___x_2927_ = l_mkPanicMessageWithDecl(v___x_2926_, v___x_2925_, v___x_2924_, v___x_2923_, v___x_2922_);
return v___x_2927_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8(void){
_start:
{
lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
v___x_2928_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__6));
v___x_2929_ = lean_unsigned_to_nat(21u);
v___x_2930_ = lean_unsigned_to_nat(277u);
v___x_2931_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__5));
v___x_2932_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__0));
v___x_2933_ = l_mkPanicMessageWithDecl(v___x_2932_, v___x_2931_, v___x_2930_, v___x_2929_, v___x_2928_);
return v___x_2933_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(lean_object* v_cmp_2934_, lean_object* v_k_2935_, lean_object* v_v_2936_, lean_object* v_t_2937_){
_start:
{
if (lean_obj_tag(v_t_2937_) == 0)
{
lean_object* v_size_2938_; lean_object* v_k_2939_; lean_object* v_v_2940_; lean_object* v_l_2941_; lean_object* v_r_2942_; lean_object* v___x_2944_; uint8_t v_isShared_2945_; uint8_t v_isSharedCheck_3299_; 
v_size_2938_ = lean_ctor_get(v_t_2937_, 0);
v_k_2939_ = lean_ctor_get(v_t_2937_, 1);
v_v_2940_ = lean_ctor_get(v_t_2937_, 2);
v_l_2941_ = lean_ctor_get(v_t_2937_, 3);
v_r_2942_ = lean_ctor_get(v_t_2937_, 4);
v_isSharedCheck_3299_ = !lean_is_exclusive(v_t_2937_);
if (v_isSharedCheck_3299_ == 0)
{
v___x_2944_ = v_t_2937_;
v_isShared_2945_ = v_isSharedCheck_3299_;
goto v_resetjp_2943_;
}
else
{
lean_inc(v_r_2942_);
lean_inc(v_l_2941_);
lean_inc(v_v_2940_);
lean_inc(v_k_2939_);
lean_inc(v_size_2938_);
lean_dec(v_t_2937_);
v___x_2944_ = lean_box(0);
v_isShared_2945_ = v_isSharedCheck_3299_;
goto v_resetjp_2943_;
}
v_resetjp_2943_:
{
lean_object* v___x_2946_; uint8_t v___x_2947_; 
lean_inc_ref(v_cmp_2934_);
lean_inc(v_k_2939_);
lean_inc(v_k_2935_);
v___x_2946_ = lean_apply_2(v_cmp_2934_, v_k_2935_, v_k_2939_);
v___x_2947_ = lean_unbox(v___x_2946_);
switch(v___x_2947_)
{
case 0:
{
lean_object* v___x_2948_; 
lean_dec(v_size_2938_);
v___x_2948_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_2934_, v_k_2935_, v_v_2936_, v_l_2941_);
if (lean_obj_tag(v_r_2942_) == 0)
{
if (lean_obj_tag(v___x_2948_) == 0)
{
lean_object* v_size_2949_; lean_object* v_size_2950_; lean_object* v_k_2951_; lean_object* v_v_2952_; lean_object* v_l_2953_; lean_object* v_r_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; uint8_t v___x_2957_; 
v_size_2949_ = lean_ctor_get(v_r_2942_, 0);
v_size_2950_ = lean_ctor_get(v___x_2948_, 0);
lean_inc(v_size_2950_);
v_k_2951_ = lean_ctor_get(v___x_2948_, 1);
lean_inc(v_k_2951_);
v_v_2952_ = lean_ctor_get(v___x_2948_, 2);
lean_inc(v_v_2952_);
v_l_2953_ = lean_ctor_get(v___x_2948_, 3);
lean_inc(v_l_2953_);
v_r_2954_ = lean_ctor_get(v___x_2948_, 4);
lean_inc(v_r_2954_);
v___x_2955_ = lean_unsigned_to_nat(3u);
v___x_2956_ = lean_nat_mul(v___x_2955_, v_size_2949_);
v___x_2957_ = lean_nat_dec_lt(v___x_2956_, v_size_2950_);
lean_dec(v___x_2956_);
if (v___x_2957_ == 0)
{
lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2962_; 
lean_dec(v_r_2954_);
lean_dec(v_l_2953_);
lean_dec(v_v_2952_);
lean_dec(v_k_2951_);
v___x_2958_ = lean_unsigned_to_nat(1u);
v___x_2959_ = lean_nat_add(v___x_2958_, v_size_2950_);
lean_dec(v_size_2950_);
v___x_2960_ = lean_nat_add(v___x_2959_, v_size_2949_);
lean_dec(v___x_2959_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 3, v___x_2948_);
lean_ctor_set(v___x_2944_, 0, v___x_2960_);
v___x_2962_ = v___x_2944_;
goto v_reusejp_2961_;
}
else
{
lean_object* v_reuseFailAlloc_2963_; 
v_reuseFailAlloc_2963_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2963_, 0, v___x_2960_);
lean_ctor_set(v_reuseFailAlloc_2963_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_2963_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_2963_, 3, v___x_2948_);
lean_ctor_set(v_reuseFailAlloc_2963_, 4, v_r_2942_);
v___x_2962_ = v_reuseFailAlloc_2963_;
goto v_reusejp_2961_;
}
v_reusejp_2961_:
{
return v___x_2962_;
}
}
else
{
lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_3035_; 
v_isSharedCheck_3035_ = !lean_is_exclusive(v___x_2948_);
if (v_isSharedCheck_3035_ == 0)
{
lean_object* v_unused_3036_; lean_object* v_unused_3037_; lean_object* v_unused_3038_; lean_object* v_unused_3039_; lean_object* v_unused_3040_; 
v_unused_3036_ = lean_ctor_get(v___x_2948_, 4);
lean_dec(v_unused_3036_);
v_unused_3037_ = lean_ctor_get(v___x_2948_, 3);
lean_dec(v_unused_3037_);
v_unused_3038_ = lean_ctor_get(v___x_2948_, 2);
lean_dec(v_unused_3038_);
v_unused_3039_ = lean_ctor_get(v___x_2948_, 1);
lean_dec(v_unused_3039_);
v_unused_3040_ = lean_ctor_get(v___x_2948_, 0);
lean_dec(v_unused_3040_);
v___x_2965_ = v___x_2948_;
v_isShared_2966_ = v_isSharedCheck_3035_;
goto v_resetjp_2964_;
}
else
{
lean_dec(v___x_2948_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_3035_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
if (lean_obj_tag(v_l_2953_) == 0)
{
if (lean_obj_tag(v_r_2954_) == 0)
{
lean_object* v_size_2967_; lean_object* v_size_2968_; lean_object* v_k_2969_; lean_object* v_v_2970_; lean_object* v_l_2971_; lean_object* v_r_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; uint8_t v___x_2975_; 
v_size_2967_ = lean_ctor_get(v_l_2953_, 0);
v_size_2968_ = lean_ctor_get(v_r_2954_, 0);
v_k_2969_ = lean_ctor_get(v_r_2954_, 1);
v_v_2970_ = lean_ctor_get(v_r_2954_, 2);
v_l_2971_ = lean_ctor_get(v_r_2954_, 3);
v_r_2972_ = lean_ctor_get(v_r_2954_, 4);
v___x_2973_ = lean_unsigned_to_nat(2u);
v___x_2974_ = lean_nat_mul(v___x_2973_, v_size_2967_);
v___x_2975_ = lean_nat_dec_lt(v_size_2968_, v___x_2974_);
lean_dec(v___x_2974_);
if (v___x_2975_ == 0)
{
lean_object* v___x_2977_; uint8_t v_isShared_2978_; uint8_t v_isSharedCheck_3005_; 
lean_inc(v_r_2972_);
lean_inc(v_l_2971_);
lean_inc(v_v_2970_);
lean_inc(v_k_2969_);
v_isSharedCheck_3005_ = !lean_is_exclusive(v_r_2954_);
if (v_isSharedCheck_3005_ == 0)
{
lean_object* v_unused_3006_; lean_object* v_unused_3007_; lean_object* v_unused_3008_; lean_object* v_unused_3009_; lean_object* v_unused_3010_; 
v_unused_3006_ = lean_ctor_get(v_r_2954_, 4);
lean_dec(v_unused_3006_);
v_unused_3007_ = lean_ctor_get(v_r_2954_, 3);
lean_dec(v_unused_3007_);
v_unused_3008_ = lean_ctor_get(v_r_2954_, 2);
lean_dec(v_unused_3008_);
v_unused_3009_ = lean_ctor_get(v_r_2954_, 1);
lean_dec(v_unused_3009_);
v_unused_3010_ = lean_ctor_get(v_r_2954_, 0);
lean_dec(v_unused_3010_);
v___x_2977_ = v_r_2954_;
v_isShared_2978_ = v_isSharedCheck_3005_;
goto v_resetjp_2976_;
}
else
{
lean_dec(v_r_2954_);
v___x_2977_ = lean_box(0);
v_isShared_2978_ = v_isSharedCheck_3005_;
goto v_resetjp_2976_;
}
v_resetjp_2976_:
{
lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___y_2983_; lean_object* v___y_2984_; lean_object* v___y_2985_; lean_object* v___x_2993_; lean_object* v___y_2995_; 
v___x_2979_ = lean_unsigned_to_nat(1u);
v___x_2980_ = lean_nat_add(v___x_2979_, v_size_2950_);
lean_dec(v_size_2950_);
v___x_2981_ = lean_nat_add(v___x_2980_, v_size_2949_);
lean_dec(v___x_2980_);
v___x_2993_ = lean_nat_add(v___x_2979_, v_size_2967_);
if (lean_obj_tag(v_l_2971_) == 0)
{
lean_object* v_size_3003_; 
v_size_3003_ = lean_ctor_get(v_l_2971_, 0);
lean_inc(v_size_3003_);
v___y_2995_ = v_size_3003_;
goto v___jp_2994_;
}
else
{
lean_object* v___x_3004_; 
v___x_3004_ = lean_unsigned_to_nat(0u);
v___y_2995_ = v___x_3004_;
goto v___jp_2994_;
}
v___jp_2982_:
{
lean_object* v___x_2986_; lean_object* v___x_2988_; 
v___x_2986_ = lean_nat_add(v___y_2983_, v___y_2985_);
lean_dec(v___y_2985_);
lean_dec(v___y_2983_);
if (v_isShared_2978_ == 0)
{
lean_ctor_set(v___x_2977_, 4, v_r_2942_);
lean_ctor_set(v___x_2977_, 3, v_r_2972_);
lean_ctor_set(v___x_2977_, 2, v_v_2940_);
lean_ctor_set(v___x_2977_, 1, v_k_2939_);
lean_ctor_set(v___x_2977_, 0, v___x_2986_);
v___x_2988_ = v___x_2977_;
goto v_reusejp_2987_;
}
else
{
lean_object* v_reuseFailAlloc_2992_; 
v_reuseFailAlloc_2992_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2992_, 0, v___x_2986_);
lean_ctor_set(v_reuseFailAlloc_2992_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_2992_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_2992_, 3, v_r_2972_);
lean_ctor_set(v_reuseFailAlloc_2992_, 4, v_r_2942_);
v___x_2988_ = v_reuseFailAlloc_2992_;
goto v_reusejp_2987_;
}
v_reusejp_2987_:
{
lean_object* v___x_2990_; 
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 4, v___x_2988_);
lean_ctor_set(v___x_2965_, 3, v___y_2984_);
lean_ctor_set(v___x_2965_, 2, v_v_2970_);
lean_ctor_set(v___x_2965_, 1, v_k_2969_);
lean_ctor_set(v___x_2965_, 0, v___x_2981_);
v___x_2990_ = v___x_2965_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v___x_2981_);
lean_ctor_set(v_reuseFailAlloc_2991_, 1, v_k_2969_);
lean_ctor_set(v_reuseFailAlloc_2991_, 2, v_v_2970_);
lean_ctor_set(v_reuseFailAlloc_2991_, 3, v___y_2984_);
lean_ctor_set(v_reuseFailAlloc_2991_, 4, v___x_2988_);
v___x_2990_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
return v___x_2990_;
}
}
}
v___jp_2994_:
{
lean_object* v___x_2996_; lean_object* v___x_2998_; 
v___x_2996_ = lean_nat_add(v___x_2993_, v___y_2995_);
lean_dec(v___y_2995_);
lean_dec(v___x_2993_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v_l_2971_);
lean_ctor_set(v___x_2944_, 3, v_l_2953_);
lean_ctor_set(v___x_2944_, 2, v_v_2952_);
lean_ctor_set(v___x_2944_, 1, v_k_2951_);
lean_ctor_set(v___x_2944_, 0, v___x_2996_);
v___x_2998_ = v___x_2944_;
goto v_reusejp_2997_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v___x_2996_);
lean_ctor_set(v_reuseFailAlloc_3002_, 1, v_k_2951_);
lean_ctor_set(v_reuseFailAlloc_3002_, 2, v_v_2952_);
lean_ctor_set(v_reuseFailAlloc_3002_, 3, v_l_2953_);
lean_ctor_set(v_reuseFailAlloc_3002_, 4, v_l_2971_);
v___x_2998_ = v_reuseFailAlloc_3002_;
goto v_reusejp_2997_;
}
v_reusejp_2997_:
{
lean_object* v___x_2999_; 
v___x_2999_ = lean_nat_add(v___x_2979_, v_size_2949_);
if (lean_obj_tag(v_r_2972_) == 0)
{
lean_object* v_size_3000_; 
v_size_3000_ = lean_ctor_get(v_r_2972_, 0);
lean_inc(v_size_3000_);
v___y_2983_ = v___x_2999_;
v___y_2984_ = v___x_2998_;
v___y_2985_ = v_size_3000_;
goto v___jp_2982_;
}
else
{
lean_object* v___x_3001_; 
v___x_3001_ = lean_unsigned_to_nat(0u);
v___y_2983_ = v___x_2999_;
v___y_2984_ = v___x_2998_;
v___y_2985_ = v___x_3001_;
goto v___jp_2982_;
}
}
}
}
}
else
{
lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3017_; 
lean_del_object(v___x_2944_);
v___x_3011_ = lean_unsigned_to_nat(1u);
v___x_3012_ = lean_nat_add(v___x_3011_, v_size_2950_);
lean_dec(v_size_2950_);
v___x_3013_ = lean_nat_add(v___x_3012_, v_size_2949_);
lean_dec(v___x_3012_);
v___x_3014_ = lean_nat_add(v___x_3011_, v_size_2949_);
v___x_3015_ = lean_nat_add(v___x_3014_, v_size_2968_);
lean_dec(v___x_3014_);
lean_inc_ref(v_r_2942_);
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 4, v_r_2942_);
lean_ctor_set(v___x_2965_, 3, v_r_2954_);
lean_ctor_set(v___x_2965_, 2, v_v_2940_);
lean_ctor_set(v___x_2965_, 1, v_k_2939_);
lean_ctor_set(v___x_2965_, 0, v___x_3015_);
v___x_3017_ = v___x_2965_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3030_; 
v_reuseFailAlloc_3030_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3030_, 0, v___x_3015_);
lean_ctor_set(v_reuseFailAlloc_3030_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3030_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3030_, 3, v_r_2954_);
lean_ctor_set(v_reuseFailAlloc_3030_, 4, v_r_2942_);
v___x_3017_ = v_reuseFailAlloc_3030_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
lean_object* v___x_3019_; uint8_t v_isShared_3020_; uint8_t v_isSharedCheck_3024_; 
v_isSharedCheck_3024_ = !lean_is_exclusive(v_r_2942_);
if (v_isSharedCheck_3024_ == 0)
{
lean_object* v_unused_3025_; lean_object* v_unused_3026_; lean_object* v_unused_3027_; lean_object* v_unused_3028_; lean_object* v_unused_3029_; 
v_unused_3025_ = lean_ctor_get(v_r_2942_, 4);
lean_dec(v_unused_3025_);
v_unused_3026_ = lean_ctor_get(v_r_2942_, 3);
lean_dec(v_unused_3026_);
v_unused_3027_ = lean_ctor_get(v_r_2942_, 2);
lean_dec(v_unused_3027_);
v_unused_3028_ = lean_ctor_get(v_r_2942_, 1);
lean_dec(v_unused_3028_);
v_unused_3029_ = lean_ctor_get(v_r_2942_, 0);
lean_dec(v_unused_3029_);
v___x_3019_ = v_r_2942_;
v_isShared_3020_ = v_isSharedCheck_3024_;
goto v_resetjp_3018_;
}
else
{
lean_dec(v_r_2942_);
v___x_3019_ = lean_box(0);
v_isShared_3020_ = v_isSharedCheck_3024_;
goto v_resetjp_3018_;
}
v_resetjp_3018_:
{
lean_object* v___x_3022_; 
if (v_isShared_3020_ == 0)
{
lean_ctor_set(v___x_3019_, 4, v___x_3017_);
lean_ctor_set(v___x_3019_, 3, v_l_2953_);
lean_ctor_set(v___x_3019_, 2, v_v_2952_);
lean_ctor_set(v___x_3019_, 1, v_k_2951_);
lean_ctor_set(v___x_3019_, 0, v___x_3013_);
v___x_3022_ = v___x_3019_;
goto v_reusejp_3021_;
}
else
{
lean_object* v_reuseFailAlloc_3023_; 
v_reuseFailAlloc_3023_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3023_, 0, v___x_3013_);
lean_ctor_set(v_reuseFailAlloc_3023_, 1, v_k_2951_);
lean_ctor_set(v_reuseFailAlloc_3023_, 2, v_v_2952_);
lean_ctor_set(v_reuseFailAlloc_3023_, 3, v_l_2953_);
lean_ctor_set(v_reuseFailAlloc_3023_, 4, v___x_3017_);
v___x_3022_ = v_reuseFailAlloc_3023_;
goto v_reusejp_3021_;
}
v_reusejp_3021_:
{
return v___x_3022_;
}
}
}
}
}
else
{
lean_object* v___x_3031_; lean_object* v___x_3032_; 
lean_dec_ref(v_l_2953_);
lean_del_object(v___x_2965_);
lean_dec(v_v_2952_);
lean_dec(v_k_2951_);
lean_dec(v_size_2950_);
lean_dec_ref(v_r_2942_);
lean_del_object(v___x_2944_);
lean_dec(v_v_2940_);
lean_dec(v_k_2939_);
v___x_3031_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3);
v___x_3032_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_3031_);
return v___x_3032_;
}
}
else
{
lean_object* v___x_3033_; lean_object* v___x_3034_; 
lean_del_object(v___x_2965_);
lean_dec(v_r_2954_);
lean_dec(v_v_2952_);
lean_dec(v_k_2951_);
lean_dec(v_size_2950_);
lean_dec_ref(v_r_2942_);
lean_del_object(v___x_2944_);
lean_dec(v_v_2940_);
lean_dec(v_k_2939_);
v___x_3033_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4);
v___x_3034_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_3033_);
return v___x_3034_;
}
}
}
}
else
{
lean_object* v_size_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3045_; 
v_size_3041_ = lean_ctor_get(v_r_2942_, 0);
v___x_3042_ = lean_unsigned_to_nat(1u);
v___x_3043_ = lean_nat_add(v___x_3042_, v_size_3041_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 3, v___x_2948_);
lean_ctor_set(v___x_2944_, 0, v___x_3043_);
v___x_3045_ = v___x_2944_;
goto v_reusejp_3044_;
}
else
{
lean_object* v_reuseFailAlloc_3046_; 
v_reuseFailAlloc_3046_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3046_, 0, v___x_3043_);
lean_ctor_set(v_reuseFailAlloc_3046_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3046_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3046_, 3, v___x_2948_);
lean_ctor_set(v_reuseFailAlloc_3046_, 4, v_r_2942_);
v___x_3045_ = v_reuseFailAlloc_3046_;
goto v_reusejp_3044_;
}
v_reusejp_3044_:
{
return v___x_3045_;
}
}
}
else
{
if (lean_obj_tag(v___x_2948_) == 0)
{
lean_object* v_l_3047_; 
v_l_3047_ = lean_ctor_get(v___x_2948_, 3);
lean_inc(v_l_3047_);
if (lean_obj_tag(v_l_3047_) == 0)
{
lean_object* v_r_3048_; 
v_r_3048_ = lean_ctor_get(v___x_2948_, 4);
lean_inc(v_r_3048_);
if (lean_obj_tag(v_r_3048_) == 0)
{
lean_object* v_size_3049_; lean_object* v_k_3050_; lean_object* v_v_3051_; lean_object* v___x_3053_; uint8_t v_isShared_3054_; uint8_t v_isSharedCheck_3065_; 
v_size_3049_ = lean_ctor_get(v___x_2948_, 0);
v_k_3050_ = lean_ctor_get(v___x_2948_, 1);
v_v_3051_ = lean_ctor_get(v___x_2948_, 2);
v_isSharedCheck_3065_ = !lean_is_exclusive(v___x_2948_);
if (v_isSharedCheck_3065_ == 0)
{
lean_object* v_unused_3066_; lean_object* v_unused_3067_; 
v_unused_3066_ = lean_ctor_get(v___x_2948_, 4);
lean_dec(v_unused_3066_);
v_unused_3067_ = lean_ctor_get(v___x_2948_, 3);
lean_dec(v_unused_3067_);
v___x_3053_ = v___x_2948_;
v_isShared_3054_ = v_isSharedCheck_3065_;
goto v_resetjp_3052_;
}
else
{
lean_inc(v_v_3051_);
lean_inc(v_k_3050_);
lean_inc(v_size_3049_);
lean_dec(v___x_2948_);
v___x_3053_ = lean_box(0);
v_isShared_3054_ = v_isSharedCheck_3065_;
goto v_resetjp_3052_;
}
v_resetjp_3052_:
{
lean_object* v_size_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3060_; 
v_size_3055_ = lean_ctor_get(v_r_3048_, 0);
v___x_3056_ = lean_unsigned_to_nat(1u);
v___x_3057_ = lean_nat_add(v___x_3056_, v_size_3049_);
lean_dec(v_size_3049_);
v___x_3058_ = lean_nat_add(v___x_3056_, v_size_3055_);
if (v_isShared_3054_ == 0)
{
lean_ctor_set(v___x_3053_, 4, v_r_2942_);
lean_ctor_set(v___x_3053_, 3, v_r_3048_);
lean_ctor_set(v___x_3053_, 2, v_v_2940_);
lean_ctor_set(v___x_3053_, 1, v_k_2939_);
lean_ctor_set(v___x_3053_, 0, v___x_3058_);
v___x_3060_ = v___x_3053_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v___x_3058_);
lean_ctor_set(v_reuseFailAlloc_3064_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3064_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3064_, 3, v_r_3048_);
lean_ctor_set(v_reuseFailAlloc_3064_, 4, v_r_2942_);
v___x_3060_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
lean_object* v___x_3062_; 
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3060_);
lean_ctor_set(v___x_2944_, 3, v_l_3047_);
lean_ctor_set(v___x_2944_, 2, v_v_3051_);
lean_ctor_set(v___x_2944_, 1, v_k_3050_);
lean_ctor_set(v___x_2944_, 0, v___x_3057_);
v___x_3062_ = v___x_2944_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3063_; 
v_reuseFailAlloc_3063_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3063_, 0, v___x_3057_);
lean_ctor_set(v_reuseFailAlloc_3063_, 1, v_k_3050_);
lean_ctor_set(v_reuseFailAlloc_3063_, 2, v_v_3051_);
lean_ctor_set(v_reuseFailAlloc_3063_, 3, v_l_3047_);
lean_ctor_set(v_reuseFailAlloc_3063_, 4, v___x_3060_);
v___x_3062_ = v_reuseFailAlloc_3063_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
return v___x_3062_;
}
}
}
}
else
{
lean_object* v_k_3068_; lean_object* v_v_3069_; lean_object* v___x_3071_; uint8_t v_isShared_3072_; uint8_t v_isSharedCheck_3081_; 
v_k_3068_ = lean_ctor_get(v___x_2948_, 1);
v_v_3069_ = lean_ctor_get(v___x_2948_, 2);
v_isSharedCheck_3081_ = !lean_is_exclusive(v___x_2948_);
if (v_isSharedCheck_3081_ == 0)
{
lean_object* v_unused_3082_; lean_object* v_unused_3083_; lean_object* v_unused_3084_; 
v_unused_3082_ = lean_ctor_get(v___x_2948_, 4);
lean_dec(v_unused_3082_);
v_unused_3083_ = lean_ctor_get(v___x_2948_, 3);
lean_dec(v_unused_3083_);
v_unused_3084_ = lean_ctor_get(v___x_2948_, 0);
lean_dec(v_unused_3084_);
v___x_3071_ = v___x_2948_;
v_isShared_3072_ = v_isSharedCheck_3081_;
goto v_resetjp_3070_;
}
else
{
lean_inc(v_v_3069_);
lean_inc(v_k_3068_);
lean_dec(v___x_2948_);
v___x_3071_ = lean_box(0);
v_isShared_3072_ = v_isSharedCheck_3081_;
goto v_resetjp_3070_;
}
v_resetjp_3070_:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3076_; 
v___x_3073_ = lean_unsigned_to_nat(3u);
v___x_3074_ = lean_unsigned_to_nat(1u);
if (v_isShared_3072_ == 0)
{
lean_ctor_set(v___x_3071_, 3, v_r_3048_);
lean_ctor_set(v___x_3071_, 2, v_v_2940_);
lean_ctor_set(v___x_3071_, 1, v_k_2939_);
lean_ctor_set(v___x_3071_, 0, v___x_3074_);
v___x_3076_ = v___x_3071_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v___x_3074_);
lean_ctor_set(v_reuseFailAlloc_3080_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3080_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3080_, 3, v_r_3048_);
lean_ctor_set(v_reuseFailAlloc_3080_, 4, v_r_3048_);
v___x_3076_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
lean_object* v___x_3078_; 
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3076_);
lean_ctor_set(v___x_2944_, 3, v_l_3047_);
lean_ctor_set(v___x_2944_, 2, v_v_3069_);
lean_ctor_set(v___x_2944_, 1, v_k_3068_);
lean_ctor_set(v___x_2944_, 0, v___x_3073_);
v___x_3078_ = v___x_2944_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v___x_3073_);
lean_ctor_set(v_reuseFailAlloc_3079_, 1, v_k_3068_);
lean_ctor_set(v_reuseFailAlloc_3079_, 2, v_v_3069_);
lean_ctor_set(v_reuseFailAlloc_3079_, 3, v_l_3047_);
lean_ctor_set(v_reuseFailAlloc_3079_, 4, v___x_3076_);
v___x_3078_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
return v___x_3078_;
}
}
}
}
}
else
{
lean_object* v_r_3085_; 
v_r_3085_ = lean_ctor_get(v___x_2948_, 4);
lean_inc(v_r_3085_);
if (lean_obj_tag(v_r_3085_) == 0)
{
lean_object* v_k_3086_; lean_object* v_v_3087_; lean_object* v___x_3089_; uint8_t v_isShared_3090_; uint8_t v_isSharedCheck_3111_; 
v_k_3086_ = lean_ctor_get(v___x_2948_, 1);
v_v_3087_ = lean_ctor_get(v___x_2948_, 2);
v_isSharedCheck_3111_ = !lean_is_exclusive(v___x_2948_);
if (v_isSharedCheck_3111_ == 0)
{
lean_object* v_unused_3112_; lean_object* v_unused_3113_; lean_object* v_unused_3114_; 
v_unused_3112_ = lean_ctor_get(v___x_2948_, 4);
lean_dec(v_unused_3112_);
v_unused_3113_ = lean_ctor_get(v___x_2948_, 3);
lean_dec(v_unused_3113_);
v_unused_3114_ = lean_ctor_get(v___x_2948_, 0);
lean_dec(v_unused_3114_);
v___x_3089_ = v___x_2948_;
v_isShared_3090_ = v_isSharedCheck_3111_;
goto v_resetjp_3088_;
}
else
{
lean_inc(v_v_3087_);
lean_inc(v_k_3086_);
lean_dec(v___x_2948_);
v___x_3089_ = lean_box(0);
v_isShared_3090_ = v_isSharedCheck_3111_;
goto v_resetjp_3088_;
}
v_resetjp_3088_:
{
lean_object* v_k_3091_; lean_object* v_v_3092_; lean_object* v___x_3094_; uint8_t v_isShared_3095_; uint8_t v_isSharedCheck_3107_; 
v_k_3091_ = lean_ctor_get(v_r_3085_, 1);
v_v_3092_ = lean_ctor_get(v_r_3085_, 2);
v_isSharedCheck_3107_ = !lean_is_exclusive(v_r_3085_);
if (v_isSharedCheck_3107_ == 0)
{
lean_object* v_unused_3108_; lean_object* v_unused_3109_; lean_object* v_unused_3110_; 
v_unused_3108_ = lean_ctor_get(v_r_3085_, 4);
lean_dec(v_unused_3108_);
v_unused_3109_ = lean_ctor_get(v_r_3085_, 3);
lean_dec(v_unused_3109_);
v_unused_3110_ = lean_ctor_get(v_r_3085_, 0);
lean_dec(v_unused_3110_);
v___x_3094_ = v_r_3085_;
v_isShared_3095_ = v_isSharedCheck_3107_;
goto v_resetjp_3093_;
}
else
{
lean_inc(v_v_3092_);
lean_inc(v_k_3091_);
lean_dec(v_r_3085_);
v___x_3094_ = lean_box(0);
v_isShared_3095_ = v_isSharedCheck_3107_;
goto v_resetjp_3093_;
}
v_resetjp_3093_:
{
lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3099_; 
v___x_3096_ = lean_unsigned_to_nat(3u);
v___x_3097_ = lean_unsigned_to_nat(1u);
if (v_isShared_3095_ == 0)
{
lean_ctor_set(v___x_3094_, 4, v_l_3047_);
lean_ctor_set(v___x_3094_, 3, v_l_3047_);
lean_ctor_set(v___x_3094_, 2, v_v_3087_);
lean_ctor_set(v___x_3094_, 1, v_k_3086_);
lean_ctor_set(v___x_3094_, 0, v___x_3097_);
v___x_3099_ = v___x_3094_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3106_; 
v_reuseFailAlloc_3106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3106_, 0, v___x_3097_);
lean_ctor_set(v_reuseFailAlloc_3106_, 1, v_k_3086_);
lean_ctor_set(v_reuseFailAlloc_3106_, 2, v_v_3087_);
lean_ctor_set(v_reuseFailAlloc_3106_, 3, v_l_3047_);
lean_ctor_set(v_reuseFailAlloc_3106_, 4, v_l_3047_);
v___x_3099_ = v_reuseFailAlloc_3106_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
lean_object* v___x_3101_; 
if (v_isShared_3090_ == 0)
{
lean_ctor_set(v___x_3089_, 4, v_l_3047_);
lean_ctor_set(v___x_3089_, 2, v_v_2940_);
lean_ctor_set(v___x_3089_, 1, v_k_2939_);
lean_ctor_set(v___x_3089_, 0, v___x_3097_);
v___x_3101_ = v___x_3089_;
goto v_reusejp_3100_;
}
else
{
lean_object* v_reuseFailAlloc_3105_; 
v_reuseFailAlloc_3105_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3105_, 0, v___x_3097_);
lean_ctor_set(v_reuseFailAlloc_3105_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3105_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3105_, 3, v_l_3047_);
lean_ctor_set(v_reuseFailAlloc_3105_, 4, v_l_3047_);
v___x_3101_ = v_reuseFailAlloc_3105_;
goto v_reusejp_3100_;
}
v_reusejp_3100_:
{
lean_object* v___x_3103_; 
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3101_);
lean_ctor_set(v___x_2944_, 3, v___x_3099_);
lean_ctor_set(v___x_2944_, 2, v_v_3092_);
lean_ctor_set(v___x_2944_, 1, v_k_3091_);
lean_ctor_set(v___x_2944_, 0, v___x_3096_);
v___x_3103_ = v___x_2944_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3104_; 
v_reuseFailAlloc_3104_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3104_, 0, v___x_3096_);
lean_ctor_set(v_reuseFailAlloc_3104_, 1, v_k_3091_);
lean_ctor_set(v_reuseFailAlloc_3104_, 2, v_v_3092_);
lean_ctor_set(v_reuseFailAlloc_3104_, 3, v___x_3099_);
lean_ctor_set(v_reuseFailAlloc_3104_, 4, v___x_3101_);
v___x_3103_ = v_reuseFailAlloc_3104_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
return v___x_3103_;
}
}
}
}
}
}
else
{
lean_object* v___x_3115_; lean_object* v___x_3117_; 
v___x_3115_ = lean_unsigned_to_nat(2u);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v_r_3085_);
lean_ctor_set(v___x_2944_, 3, v___x_2948_);
lean_ctor_set(v___x_2944_, 0, v___x_3115_);
v___x_3117_ = v___x_2944_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v___x_3115_);
lean_ctor_set(v_reuseFailAlloc_3118_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3118_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3118_, 3, v___x_2948_);
lean_ctor_set(v_reuseFailAlloc_3118_, 4, v_r_3085_);
v___x_3117_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
return v___x_3117_;
}
}
}
}
else
{
lean_object* v___x_3119_; lean_object* v___x_3121_; 
v___x_3119_ = lean_unsigned_to_nat(1u);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_2948_);
lean_ctor_set(v___x_2944_, 3, v___x_2948_);
lean_ctor_set(v___x_2944_, 0, v___x_3119_);
v___x_3121_ = v___x_2944_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v___x_3119_);
lean_ctor_set(v_reuseFailAlloc_3122_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3122_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3122_, 3, v___x_2948_);
lean_ctor_set(v_reuseFailAlloc_3122_, 4, v___x_2948_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
return v___x_3121_;
}
}
}
}
case 1:
{
lean_object* v___x_3124_; 
lean_dec(v_v_2940_);
lean_dec(v_k_2939_);
lean_dec_ref(v_cmp_2934_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 2, v_v_2936_);
lean_ctor_set(v___x_2944_, 1, v_k_2935_);
v___x_3124_ = v___x_2944_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v_size_2938_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v_k_2935_);
lean_ctor_set(v_reuseFailAlloc_3125_, 2, v_v_2936_);
lean_ctor_set(v_reuseFailAlloc_3125_, 3, v_l_2941_);
lean_ctor_set(v_reuseFailAlloc_3125_, 4, v_r_2942_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
return v___x_3124_;
}
}
default: 
{
lean_object* v___x_3126_; 
lean_dec(v_size_2938_);
v___x_3126_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_2934_, v_k_2935_, v_v_2936_, v_r_2942_);
if (lean_obj_tag(v_l_2941_) == 0)
{
if (lean_obj_tag(v___x_3126_) == 0)
{
lean_object* v_size_3127_; lean_object* v_size_3128_; lean_object* v_k_3129_; lean_object* v_v_3130_; lean_object* v_l_3131_; lean_object* v_r_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; uint8_t v___x_3135_; 
v_size_3127_ = lean_ctor_get(v_l_2941_, 0);
v_size_3128_ = lean_ctor_get(v___x_3126_, 0);
lean_inc(v_size_3128_);
v_k_3129_ = lean_ctor_get(v___x_3126_, 1);
lean_inc(v_k_3129_);
v_v_3130_ = lean_ctor_get(v___x_3126_, 2);
lean_inc(v_v_3130_);
v_l_3131_ = lean_ctor_get(v___x_3126_, 3);
lean_inc(v_l_3131_);
v_r_3132_ = lean_ctor_get(v___x_3126_, 4);
lean_inc(v_r_3132_);
v___x_3133_ = lean_unsigned_to_nat(3u);
v___x_3134_ = lean_nat_mul(v___x_3133_, v_size_3127_);
v___x_3135_ = lean_nat_dec_lt(v___x_3134_, v_size_3128_);
lean_dec(v___x_3134_);
if (v___x_3135_ == 0)
{
lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3140_; 
lean_dec(v_r_3132_);
lean_dec(v_l_3131_);
lean_dec(v_v_3130_);
lean_dec(v_k_3129_);
v___x_3136_ = lean_unsigned_to_nat(1u);
v___x_3137_ = lean_nat_add(v___x_3136_, v_size_3127_);
v___x_3138_ = lean_nat_add(v___x_3137_, v_size_3128_);
lean_dec(v_size_3128_);
lean_dec(v___x_3137_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3126_);
lean_ctor_set(v___x_2944_, 0, v___x_3138_);
v___x_3140_ = v___x_2944_;
goto v_reusejp_3139_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v___x_3138_);
lean_ctor_set(v_reuseFailAlloc_3141_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3141_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3141_, 3, v_l_2941_);
lean_ctor_set(v_reuseFailAlloc_3141_, 4, v___x_3126_);
v___x_3140_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3139_;
}
v_reusejp_3139_:
{
return v___x_3140_;
}
}
else
{
lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3211_; 
v_isSharedCheck_3211_ = !lean_is_exclusive(v___x_3126_);
if (v_isSharedCheck_3211_ == 0)
{
lean_object* v_unused_3212_; lean_object* v_unused_3213_; lean_object* v_unused_3214_; lean_object* v_unused_3215_; lean_object* v_unused_3216_; 
v_unused_3212_ = lean_ctor_get(v___x_3126_, 4);
lean_dec(v_unused_3212_);
v_unused_3213_ = lean_ctor_get(v___x_3126_, 3);
lean_dec(v_unused_3213_);
v_unused_3214_ = lean_ctor_get(v___x_3126_, 2);
lean_dec(v_unused_3214_);
v_unused_3215_ = lean_ctor_get(v___x_3126_, 1);
lean_dec(v_unused_3215_);
v_unused_3216_ = lean_ctor_get(v___x_3126_, 0);
lean_dec(v_unused_3216_);
v___x_3143_ = v___x_3126_;
v_isShared_3144_ = v_isSharedCheck_3211_;
goto v_resetjp_3142_;
}
else
{
lean_dec(v___x_3126_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3211_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
if (lean_obj_tag(v_l_3131_) == 0)
{
if (lean_obj_tag(v_r_3132_) == 0)
{
lean_object* v_size_3145_; lean_object* v_k_3146_; lean_object* v_v_3147_; lean_object* v_l_3148_; lean_object* v_r_3149_; lean_object* v_size_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; uint8_t v___x_3153_; 
v_size_3145_ = lean_ctor_get(v_l_3131_, 0);
v_k_3146_ = lean_ctor_get(v_l_3131_, 1);
v_v_3147_ = lean_ctor_get(v_l_3131_, 2);
v_l_3148_ = lean_ctor_get(v_l_3131_, 3);
v_r_3149_ = lean_ctor_get(v_l_3131_, 4);
v_size_3150_ = lean_ctor_get(v_r_3132_, 0);
v___x_3151_ = lean_unsigned_to_nat(2u);
v___x_3152_ = lean_nat_mul(v___x_3151_, v_size_3150_);
v___x_3153_ = lean_nat_dec_lt(v_size_3145_, v___x_3152_);
lean_dec(v___x_3152_);
if (v___x_3153_ == 0)
{
lean_object* v___x_3155_; uint8_t v_isShared_3156_; uint8_t v_isSharedCheck_3182_; 
lean_inc(v_r_3149_);
lean_inc(v_l_3148_);
lean_inc(v_v_3147_);
lean_inc(v_k_3146_);
v_isSharedCheck_3182_ = !lean_is_exclusive(v_l_3131_);
if (v_isSharedCheck_3182_ == 0)
{
lean_object* v_unused_3183_; lean_object* v_unused_3184_; lean_object* v_unused_3185_; lean_object* v_unused_3186_; lean_object* v_unused_3187_; 
v_unused_3183_ = lean_ctor_get(v_l_3131_, 4);
lean_dec(v_unused_3183_);
v_unused_3184_ = lean_ctor_get(v_l_3131_, 3);
lean_dec(v_unused_3184_);
v_unused_3185_ = lean_ctor_get(v_l_3131_, 2);
lean_dec(v_unused_3185_);
v_unused_3186_ = lean_ctor_get(v_l_3131_, 1);
lean_dec(v_unused_3186_);
v_unused_3187_ = lean_ctor_get(v_l_3131_, 0);
lean_dec(v_unused_3187_);
v___x_3155_ = v_l_3131_;
v_isShared_3156_ = v_isSharedCheck_3182_;
goto v_resetjp_3154_;
}
else
{
lean_dec(v_l_3131_);
v___x_3155_ = lean_box(0);
v_isShared_3156_ = v_isSharedCheck_3182_;
goto v_resetjp_3154_;
}
v_resetjp_3154_:
{
lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; lean_object* v___y_3172_; 
v___x_3157_ = lean_unsigned_to_nat(1u);
v___x_3158_ = lean_nat_add(v___x_3157_, v_size_3127_);
v___x_3159_ = lean_nat_add(v___x_3158_, v_size_3128_);
lean_dec(v_size_3128_);
if (lean_obj_tag(v_l_3148_) == 0)
{
lean_object* v_size_3180_; 
v_size_3180_ = lean_ctor_get(v_l_3148_, 0);
lean_inc(v_size_3180_);
v___y_3172_ = v_size_3180_;
goto v___jp_3171_;
}
else
{
lean_object* v___x_3181_; 
v___x_3181_ = lean_unsigned_to_nat(0u);
v___y_3172_ = v___x_3181_;
goto v___jp_3171_;
}
v___jp_3160_:
{
lean_object* v___x_3164_; lean_object* v___x_3166_; 
v___x_3164_ = lean_nat_add(v___y_3161_, v___y_3163_);
lean_dec(v___y_3163_);
lean_dec(v___y_3161_);
if (v_isShared_3156_ == 0)
{
lean_ctor_set(v___x_3155_, 4, v_r_3132_);
lean_ctor_set(v___x_3155_, 3, v_r_3149_);
lean_ctor_set(v___x_3155_, 2, v_v_3130_);
lean_ctor_set(v___x_3155_, 1, v_k_3129_);
lean_ctor_set(v___x_3155_, 0, v___x_3164_);
v___x_3166_ = v___x_3155_;
goto v_reusejp_3165_;
}
else
{
lean_object* v_reuseFailAlloc_3170_; 
v_reuseFailAlloc_3170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3170_, 0, v___x_3164_);
lean_ctor_set(v_reuseFailAlloc_3170_, 1, v_k_3129_);
lean_ctor_set(v_reuseFailAlloc_3170_, 2, v_v_3130_);
lean_ctor_set(v_reuseFailAlloc_3170_, 3, v_r_3149_);
lean_ctor_set(v_reuseFailAlloc_3170_, 4, v_r_3132_);
v___x_3166_ = v_reuseFailAlloc_3170_;
goto v_reusejp_3165_;
}
v_reusejp_3165_:
{
lean_object* v___x_3168_; 
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 4, v___x_3166_);
lean_ctor_set(v___x_3143_, 3, v___y_3162_);
lean_ctor_set(v___x_3143_, 2, v_v_3147_);
lean_ctor_set(v___x_3143_, 1, v_k_3146_);
lean_ctor_set(v___x_3143_, 0, v___x_3159_);
v___x_3168_ = v___x_3143_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3159_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v_k_3146_);
lean_ctor_set(v_reuseFailAlloc_3169_, 2, v_v_3147_);
lean_ctor_set(v_reuseFailAlloc_3169_, 3, v___y_3162_);
lean_ctor_set(v_reuseFailAlloc_3169_, 4, v___x_3166_);
v___x_3168_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
return v___x_3168_;
}
}
}
v___jp_3171_:
{
lean_object* v___x_3173_; lean_object* v___x_3175_; 
v___x_3173_ = lean_nat_add(v___x_3158_, v___y_3172_);
lean_dec(v___y_3172_);
lean_dec(v___x_3158_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v_l_3148_);
lean_ctor_set(v___x_2944_, 0, v___x_3173_);
v___x_3175_ = v___x_2944_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3179_; 
v_reuseFailAlloc_3179_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3179_, 0, v___x_3173_);
lean_ctor_set(v_reuseFailAlloc_3179_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3179_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3179_, 3, v_l_2941_);
lean_ctor_set(v_reuseFailAlloc_3179_, 4, v_l_3148_);
v___x_3175_ = v_reuseFailAlloc_3179_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
lean_object* v___x_3176_; 
v___x_3176_ = lean_nat_add(v___x_3157_, v_size_3150_);
if (lean_obj_tag(v_r_3149_) == 0)
{
lean_object* v_size_3177_; 
v_size_3177_ = lean_ctor_get(v_r_3149_, 0);
lean_inc(v_size_3177_);
v___y_3161_ = v___x_3176_;
v___y_3162_ = v___x_3175_;
v___y_3163_ = v_size_3177_;
goto v___jp_3160_;
}
else
{
lean_object* v___x_3178_; 
v___x_3178_ = lean_unsigned_to_nat(0u);
v___y_3161_ = v___x_3176_;
v___y_3162_ = v___x_3175_;
v___y_3163_ = v___x_3178_;
goto v___jp_3160_;
}
}
}
}
}
else
{
lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3193_; 
lean_del_object(v___x_2944_);
v___x_3188_ = lean_unsigned_to_nat(1u);
v___x_3189_ = lean_nat_add(v___x_3188_, v_size_3127_);
v___x_3190_ = lean_nat_add(v___x_3189_, v_size_3128_);
lean_dec(v_size_3128_);
v___x_3191_ = lean_nat_add(v___x_3189_, v_size_3145_);
lean_dec(v___x_3189_);
lean_inc_ref(v_l_2941_);
if (v_isShared_3144_ == 0)
{
lean_ctor_set(v___x_3143_, 4, v_l_3131_);
lean_ctor_set(v___x_3143_, 3, v_l_2941_);
lean_ctor_set(v___x_3143_, 2, v_v_2940_);
lean_ctor_set(v___x_3143_, 1, v_k_2939_);
lean_ctor_set(v___x_3143_, 0, v___x_3191_);
v___x_3193_ = v___x_3143_;
goto v_reusejp_3192_;
}
else
{
lean_object* v_reuseFailAlloc_3206_; 
v_reuseFailAlloc_3206_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3206_, 0, v___x_3191_);
lean_ctor_set(v_reuseFailAlloc_3206_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3206_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3206_, 3, v_l_2941_);
lean_ctor_set(v_reuseFailAlloc_3206_, 4, v_l_3131_);
v___x_3193_ = v_reuseFailAlloc_3206_;
goto v_reusejp_3192_;
}
v_reusejp_3192_:
{
lean_object* v___x_3195_; uint8_t v_isShared_3196_; uint8_t v_isSharedCheck_3200_; 
v_isSharedCheck_3200_ = !lean_is_exclusive(v_l_2941_);
if (v_isSharedCheck_3200_ == 0)
{
lean_object* v_unused_3201_; lean_object* v_unused_3202_; lean_object* v_unused_3203_; lean_object* v_unused_3204_; lean_object* v_unused_3205_; 
v_unused_3201_ = lean_ctor_get(v_l_2941_, 4);
lean_dec(v_unused_3201_);
v_unused_3202_ = lean_ctor_get(v_l_2941_, 3);
lean_dec(v_unused_3202_);
v_unused_3203_ = lean_ctor_get(v_l_2941_, 2);
lean_dec(v_unused_3203_);
v_unused_3204_ = lean_ctor_get(v_l_2941_, 1);
lean_dec(v_unused_3204_);
v_unused_3205_ = lean_ctor_get(v_l_2941_, 0);
lean_dec(v_unused_3205_);
v___x_3195_ = v_l_2941_;
v_isShared_3196_ = v_isSharedCheck_3200_;
goto v_resetjp_3194_;
}
else
{
lean_dec(v_l_2941_);
v___x_3195_ = lean_box(0);
v_isShared_3196_ = v_isSharedCheck_3200_;
goto v_resetjp_3194_;
}
v_resetjp_3194_:
{
lean_object* v___x_3198_; 
if (v_isShared_3196_ == 0)
{
lean_ctor_set(v___x_3195_, 4, v_r_3132_);
lean_ctor_set(v___x_3195_, 3, v___x_3193_);
lean_ctor_set(v___x_3195_, 2, v_v_3130_);
lean_ctor_set(v___x_3195_, 1, v_k_3129_);
lean_ctor_set(v___x_3195_, 0, v___x_3190_);
v___x_3198_ = v___x_3195_;
goto v_reusejp_3197_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v___x_3190_);
lean_ctor_set(v_reuseFailAlloc_3199_, 1, v_k_3129_);
lean_ctor_set(v_reuseFailAlloc_3199_, 2, v_v_3130_);
lean_ctor_set(v_reuseFailAlloc_3199_, 3, v___x_3193_);
lean_ctor_set(v_reuseFailAlloc_3199_, 4, v_r_3132_);
v___x_3198_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3197_;
}
v_reusejp_3197_:
{
return v___x_3198_;
}
}
}
}
}
else
{
lean_object* v___x_3207_; lean_object* v___x_3208_; 
lean_dec_ref(v_l_3131_);
lean_del_object(v___x_3143_);
lean_dec(v_v_3130_);
lean_dec(v_k_3129_);
lean_dec(v_size_3128_);
lean_dec_ref(v_l_2941_);
lean_del_object(v___x_2944_);
lean_dec(v_v_2940_);
lean_dec(v_k_2939_);
v___x_3207_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7);
v___x_3208_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_3207_);
return v___x_3208_;
}
}
else
{
lean_object* v___x_3209_; lean_object* v___x_3210_; 
lean_del_object(v___x_3143_);
lean_dec(v_r_3132_);
lean_dec(v_v_3130_);
lean_dec(v_k_3129_);
lean_dec(v_size_3128_);
lean_dec_ref(v_l_2941_);
lean_del_object(v___x_2944_);
lean_dec(v_v_2940_);
lean_dec(v_k_2939_);
v___x_3209_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8);
v___x_3210_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_3209_);
return v___x_3210_;
}
}
}
}
else
{
lean_object* v_size_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3221_; 
v_size_3217_ = lean_ctor_get(v_l_2941_, 0);
v___x_3218_ = lean_unsigned_to_nat(1u);
v___x_3219_ = lean_nat_add(v___x_3218_, v_size_3217_);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3126_);
lean_ctor_set(v___x_2944_, 0, v___x_3219_);
v___x_3221_ = v___x_2944_;
goto v_reusejp_3220_;
}
else
{
lean_object* v_reuseFailAlloc_3222_; 
v_reuseFailAlloc_3222_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3222_, 0, v___x_3219_);
lean_ctor_set(v_reuseFailAlloc_3222_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3222_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3222_, 3, v_l_2941_);
lean_ctor_set(v_reuseFailAlloc_3222_, 4, v___x_3126_);
v___x_3221_ = v_reuseFailAlloc_3222_;
goto v_reusejp_3220_;
}
v_reusejp_3220_:
{
return v___x_3221_;
}
}
}
else
{
if (lean_obj_tag(v___x_3126_) == 0)
{
lean_object* v_l_3223_; 
v_l_3223_ = lean_ctor_get(v___x_3126_, 3);
lean_inc(v_l_3223_);
if (lean_obj_tag(v_l_3223_) == 0)
{
lean_object* v_r_3224_; 
v_r_3224_ = lean_ctor_get(v___x_3126_, 4);
lean_inc(v_r_3224_);
if (lean_obj_tag(v_r_3224_) == 0)
{
lean_object* v_size_3225_; lean_object* v_k_3226_; lean_object* v_v_3227_; lean_object* v___x_3229_; uint8_t v_isShared_3230_; uint8_t v_isSharedCheck_3241_; 
v_size_3225_ = lean_ctor_get(v___x_3126_, 0);
v_k_3226_ = lean_ctor_get(v___x_3126_, 1);
v_v_3227_ = lean_ctor_get(v___x_3126_, 2);
v_isSharedCheck_3241_ = !lean_is_exclusive(v___x_3126_);
if (v_isSharedCheck_3241_ == 0)
{
lean_object* v_unused_3242_; lean_object* v_unused_3243_; 
v_unused_3242_ = lean_ctor_get(v___x_3126_, 4);
lean_dec(v_unused_3242_);
v_unused_3243_ = lean_ctor_get(v___x_3126_, 3);
lean_dec(v_unused_3243_);
v___x_3229_ = v___x_3126_;
v_isShared_3230_ = v_isSharedCheck_3241_;
goto v_resetjp_3228_;
}
else
{
lean_inc(v_v_3227_);
lean_inc(v_k_3226_);
lean_inc(v_size_3225_);
lean_dec(v___x_3126_);
v___x_3229_ = lean_box(0);
v_isShared_3230_ = v_isSharedCheck_3241_;
goto v_resetjp_3228_;
}
v_resetjp_3228_:
{
lean_object* v_size_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3236_; 
v_size_3231_ = lean_ctor_get(v_l_3223_, 0);
v___x_3232_ = lean_unsigned_to_nat(1u);
v___x_3233_ = lean_nat_add(v___x_3232_, v_size_3225_);
lean_dec(v_size_3225_);
v___x_3234_ = lean_nat_add(v___x_3232_, v_size_3231_);
if (v_isShared_3230_ == 0)
{
lean_ctor_set(v___x_3229_, 4, v_l_3223_);
lean_ctor_set(v___x_3229_, 3, v_l_2941_);
lean_ctor_set(v___x_3229_, 2, v_v_2940_);
lean_ctor_set(v___x_3229_, 1, v_k_2939_);
lean_ctor_set(v___x_3229_, 0, v___x_3234_);
v___x_3236_ = v___x_3229_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3240_; 
v_reuseFailAlloc_3240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3240_, 0, v___x_3234_);
lean_ctor_set(v_reuseFailAlloc_3240_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3240_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3240_, 3, v_l_2941_);
lean_ctor_set(v_reuseFailAlloc_3240_, 4, v_l_3223_);
v___x_3236_ = v_reuseFailAlloc_3240_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
lean_object* v___x_3238_; 
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v_r_3224_);
lean_ctor_set(v___x_2944_, 3, v___x_3236_);
lean_ctor_set(v___x_2944_, 2, v_v_3227_);
lean_ctor_set(v___x_2944_, 1, v_k_3226_);
lean_ctor_set(v___x_2944_, 0, v___x_3233_);
v___x_3238_ = v___x_2944_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3239_; 
v_reuseFailAlloc_3239_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3239_, 0, v___x_3233_);
lean_ctor_set(v_reuseFailAlloc_3239_, 1, v_k_3226_);
lean_ctor_set(v_reuseFailAlloc_3239_, 2, v_v_3227_);
lean_ctor_set(v_reuseFailAlloc_3239_, 3, v___x_3236_);
lean_ctor_set(v_reuseFailAlloc_3239_, 4, v_r_3224_);
v___x_3238_ = v_reuseFailAlloc_3239_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
return v___x_3238_;
}
}
}
}
else
{
lean_object* v_k_3244_; lean_object* v_v_3245_; lean_object* v___x_3247_; uint8_t v_isShared_3248_; uint8_t v_isSharedCheck_3269_; 
v_k_3244_ = lean_ctor_get(v___x_3126_, 1);
v_v_3245_ = lean_ctor_get(v___x_3126_, 2);
v_isSharedCheck_3269_ = !lean_is_exclusive(v___x_3126_);
if (v_isSharedCheck_3269_ == 0)
{
lean_object* v_unused_3270_; lean_object* v_unused_3271_; lean_object* v_unused_3272_; 
v_unused_3270_ = lean_ctor_get(v___x_3126_, 4);
lean_dec(v_unused_3270_);
v_unused_3271_ = lean_ctor_get(v___x_3126_, 3);
lean_dec(v_unused_3271_);
v_unused_3272_ = lean_ctor_get(v___x_3126_, 0);
lean_dec(v_unused_3272_);
v___x_3247_ = v___x_3126_;
v_isShared_3248_ = v_isSharedCheck_3269_;
goto v_resetjp_3246_;
}
else
{
lean_inc(v_v_3245_);
lean_inc(v_k_3244_);
lean_dec(v___x_3126_);
v___x_3247_ = lean_box(0);
v_isShared_3248_ = v_isSharedCheck_3269_;
goto v_resetjp_3246_;
}
v_resetjp_3246_:
{
lean_object* v_k_3249_; lean_object* v_v_3250_; lean_object* v___x_3252_; uint8_t v_isShared_3253_; uint8_t v_isSharedCheck_3265_; 
v_k_3249_ = lean_ctor_get(v_l_3223_, 1);
v_v_3250_ = lean_ctor_get(v_l_3223_, 2);
v_isSharedCheck_3265_ = !lean_is_exclusive(v_l_3223_);
if (v_isSharedCheck_3265_ == 0)
{
lean_object* v_unused_3266_; lean_object* v_unused_3267_; lean_object* v_unused_3268_; 
v_unused_3266_ = lean_ctor_get(v_l_3223_, 4);
lean_dec(v_unused_3266_);
v_unused_3267_ = lean_ctor_get(v_l_3223_, 3);
lean_dec(v_unused_3267_);
v_unused_3268_ = lean_ctor_get(v_l_3223_, 0);
lean_dec(v_unused_3268_);
v___x_3252_ = v_l_3223_;
v_isShared_3253_ = v_isSharedCheck_3265_;
goto v_resetjp_3251_;
}
else
{
lean_inc(v_v_3250_);
lean_inc(v_k_3249_);
lean_dec(v_l_3223_);
v___x_3252_ = lean_box(0);
v_isShared_3253_ = v_isSharedCheck_3265_;
goto v_resetjp_3251_;
}
v_resetjp_3251_:
{
lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3257_; 
v___x_3254_ = lean_unsigned_to_nat(3u);
v___x_3255_ = lean_unsigned_to_nat(1u);
if (v_isShared_3253_ == 0)
{
lean_ctor_set(v___x_3252_, 4, v_r_3224_);
lean_ctor_set(v___x_3252_, 3, v_r_3224_);
lean_ctor_set(v___x_3252_, 2, v_v_2940_);
lean_ctor_set(v___x_3252_, 1, v_k_2939_);
lean_ctor_set(v___x_3252_, 0, v___x_3255_);
v___x_3257_ = v___x_3252_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3264_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3264_, 3, v_r_3224_);
lean_ctor_set(v_reuseFailAlloc_3264_, 4, v_r_3224_);
v___x_3257_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
lean_object* v___x_3259_; 
if (v_isShared_3248_ == 0)
{
lean_ctor_set(v___x_3247_, 3, v_r_3224_);
lean_ctor_set(v___x_3247_, 0, v___x_3255_);
v___x_3259_ = v___x_3247_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v_k_3244_);
lean_ctor_set(v_reuseFailAlloc_3263_, 2, v_v_3245_);
lean_ctor_set(v_reuseFailAlloc_3263_, 3, v_r_3224_);
lean_ctor_set(v_reuseFailAlloc_3263_, 4, v_r_3224_);
v___x_3259_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3261_; 
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3259_);
lean_ctor_set(v___x_2944_, 3, v___x_3257_);
lean_ctor_set(v___x_2944_, 2, v_v_3250_);
lean_ctor_set(v___x_2944_, 1, v_k_3249_);
lean_ctor_set(v___x_2944_, 0, v___x_3254_);
v___x_3261_ = v___x_2944_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v___x_3254_);
lean_ctor_set(v_reuseFailAlloc_3262_, 1, v_k_3249_);
lean_ctor_set(v_reuseFailAlloc_3262_, 2, v_v_3250_);
lean_ctor_set(v_reuseFailAlloc_3262_, 3, v___x_3257_);
lean_ctor_set(v_reuseFailAlloc_3262_, 4, v___x_3259_);
v___x_3261_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
return v___x_3261_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_3273_; 
v_r_3273_ = lean_ctor_get(v___x_3126_, 4);
lean_inc(v_r_3273_);
if (lean_obj_tag(v_r_3273_) == 0)
{
lean_object* v_k_3274_; lean_object* v_v_3275_; lean_object* v___x_3277_; uint8_t v_isShared_3278_; uint8_t v_isSharedCheck_3287_; 
v_k_3274_ = lean_ctor_get(v___x_3126_, 1);
v_v_3275_ = lean_ctor_get(v___x_3126_, 2);
v_isSharedCheck_3287_ = !lean_is_exclusive(v___x_3126_);
if (v_isSharedCheck_3287_ == 0)
{
lean_object* v_unused_3288_; lean_object* v_unused_3289_; lean_object* v_unused_3290_; 
v_unused_3288_ = lean_ctor_get(v___x_3126_, 4);
lean_dec(v_unused_3288_);
v_unused_3289_ = lean_ctor_get(v___x_3126_, 3);
lean_dec(v_unused_3289_);
v_unused_3290_ = lean_ctor_get(v___x_3126_, 0);
lean_dec(v_unused_3290_);
v___x_3277_ = v___x_3126_;
v_isShared_3278_ = v_isSharedCheck_3287_;
goto v_resetjp_3276_;
}
else
{
lean_inc(v_v_3275_);
lean_inc(v_k_3274_);
lean_dec(v___x_3126_);
v___x_3277_ = lean_box(0);
v_isShared_3278_ = v_isSharedCheck_3287_;
goto v_resetjp_3276_;
}
v_resetjp_3276_:
{
lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3282_; 
v___x_3279_ = lean_unsigned_to_nat(3u);
v___x_3280_ = lean_unsigned_to_nat(1u);
if (v_isShared_3278_ == 0)
{
lean_ctor_set(v___x_3277_, 4, v_l_3223_);
lean_ctor_set(v___x_3277_, 2, v_v_2940_);
lean_ctor_set(v___x_3277_, 1, v_k_2939_);
lean_ctor_set(v___x_3277_, 0, v___x_3280_);
v___x_3282_ = v___x_3277_;
goto v_reusejp_3281_;
}
else
{
lean_object* v_reuseFailAlloc_3286_; 
v_reuseFailAlloc_3286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3286_, 0, v___x_3280_);
lean_ctor_set(v_reuseFailAlloc_3286_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3286_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3286_, 3, v_l_3223_);
lean_ctor_set(v_reuseFailAlloc_3286_, 4, v_l_3223_);
v___x_3282_ = v_reuseFailAlloc_3286_;
goto v_reusejp_3281_;
}
v_reusejp_3281_:
{
lean_object* v___x_3284_; 
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v_r_3273_);
lean_ctor_set(v___x_2944_, 3, v___x_3282_);
lean_ctor_set(v___x_2944_, 2, v_v_3275_);
lean_ctor_set(v___x_2944_, 1, v_k_3274_);
lean_ctor_set(v___x_2944_, 0, v___x_3279_);
v___x_3284_ = v___x_2944_;
goto v_reusejp_3283_;
}
else
{
lean_object* v_reuseFailAlloc_3285_; 
v_reuseFailAlloc_3285_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3285_, 0, v___x_3279_);
lean_ctor_set(v_reuseFailAlloc_3285_, 1, v_k_3274_);
lean_ctor_set(v_reuseFailAlloc_3285_, 2, v_v_3275_);
lean_ctor_set(v_reuseFailAlloc_3285_, 3, v___x_3282_);
lean_ctor_set(v_reuseFailAlloc_3285_, 4, v_r_3273_);
v___x_3284_ = v_reuseFailAlloc_3285_;
goto v_reusejp_3283_;
}
v_reusejp_3283_:
{
return v___x_3284_;
}
}
}
}
else
{
lean_object* v___x_3291_; lean_object* v___x_3293_; 
v___x_3291_ = lean_unsigned_to_nat(2u);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3126_);
lean_ctor_set(v___x_2944_, 3, v_r_3273_);
lean_ctor_set(v___x_2944_, 0, v___x_3291_);
v___x_3293_ = v___x_2944_;
goto v_reusejp_3292_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v___x_3291_);
lean_ctor_set(v_reuseFailAlloc_3294_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3294_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3294_, 3, v_r_3273_);
lean_ctor_set(v_reuseFailAlloc_3294_, 4, v___x_3126_);
v___x_3293_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3292_;
}
v_reusejp_3292_:
{
return v___x_3293_;
}
}
}
}
else
{
lean_object* v___x_3295_; lean_object* v___x_3297_; 
v___x_3295_ = lean_unsigned_to_nat(1u);
if (v_isShared_2945_ == 0)
{
lean_ctor_set(v___x_2944_, 4, v___x_3126_);
lean_ctor_set(v___x_2944_, 3, v___x_3126_);
lean_ctor_set(v___x_2944_, 0, v___x_3295_);
v___x_3297_ = v___x_2944_;
goto v_reusejp_3296_;
}
else
{
lean_object* v_reuseFailAlloc_3298_; 
v_reuseFailAlloc_3298_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3298_, 0, v___x_3295_);
lean_ctor_set(v_reuseFailAlloc_3298_, 1, v_k_2939_);
lean_ctor_set(v_reuseFailAlloc_3298_, 2, v_v_2940_);
lean_ctor_set(v_reuseFailAlloc_3298_, 3, v___x_3126_);
lean_ctor_set(v_reuseFailAlloc_3298_, 4, v___x_3126_);
v___x_3297_ = v_reuseFailAlloc_3298_;
goto v_reusejp_3296_;
}
v_reusejp_3296_:
{
return v___x_3297_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3300_; lean_object* v___x_3301_; 
lean_dec_ref(v_cmp_2934_);
v___x_3300_ = lean_unsigned_to_nat(1u);
v___x_3301_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3301_, 0, v___x_3300_);
lean_ctor_set(v___x_3301_, 1, v_k_2935_);
lean_ctor_set(v___x_3301_, 2, v_v_2936_);
lean_ctor_set(v___x_3301_, 3, v_t_2937_);
lean_ctor_set(v___x_3301_, 4, v_t_2937_);
return v___x_3301_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(lean_object* v_cmp_3302_, lean_object* v_init_3303_, lean_object* v_x_3304_){
_start:
{
if (lean_obj_tag(v_x_3304_) == 0)
{
lean_object* v_k_3305_; lean_object* v_v_3306_; lean_object* v_l_3307_; lean_object* v_r_3308_; lean_object* v___x_3309_; lean_object* v_a_3310_; lean_object* v_r_3311_; 
v_k_3305_ = lean_ctor_get(v_x_3304_, 1);
lean_inc(v_k_3305_);
v_v_3306_ = lean_ctor_get(v_x_3304_, 2);
lean_inc(v_v_3306_);
v_l_3307_ = lean_ctor_get(v_x_3304_, 3);
lean_inc(v_l_3307_);
v_r_3308_ = lean_ctor_get(v_x_3304_, 4);
lean_inc(v_r_3308_);
lean_dec_ref(v_x_3304_);
lean_inc_ref(v_cmp_3302_);
v___x_3309_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(v_cmp_3302_, v_init_3303_, v_l_3307_);
v_a_3310_ = lean_ctor_get(v___x_3309_, 0);
lean_inc(v_a_3310_);
lean_dec_ref(v___x_3309_);
lean_inc_ref(v_cmp_3302_);
v_r_3311_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_3302_, v_k_3305_, v_v_3306_, v_a_3310_);
v_init_3303_ = v_r_3311_;
v_x_3304_ = v_r_3308_;
goto _start;
}
else
{
lean_object* v___x_3313_; 
lean_dec_ref(v_cmp_3302_);
v___x_3313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3313_, 0, v_init_3303_);
return v___x_3313_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(lean_object* v_cmp_3314_, lean_object* v_k_3315_, lean_object* v_t_3316_){
_start:
{
if (lean_obj_tag(v_t_3316_) == 0)
{
lean_object* v_k_3317_; lean_object* v_l_3318_; lean_object* v_r_3319_; lean_object* v___x_3320_; uint8_t v___x_3321_; 
v_k_3317_ = lean_ctor_get(v_t_3316_, 1);
lean_inc(v_k_3317_);
v_l_3318_ = lean_ctor_get(v_t_3316_, 3);
lean_inc(v_l_3318_);
v_r_3319_ = lean_ctor_get(v_t_3316_, 4);
lean_inc(v_r_3319_);
lean_dec_ref(v_t_3316_);
lean_inc_ref(v_cmp_3314_);
lean_inc(v_k_3315_);
v___x_3320_ = lean_apply_2(v_cmp_3314_, v_k_3315_, v_k_3317_);
v___x_3321_ = lean_unbox(v___x_3320_);
switch(v___x_3321_)
{
case 0:
{
lean_dec(v_r_3319_);
v_t_3316_ = v_l_3318_;
goto _start;
}
case 1:
{
uint8_t v___x_3323_; 
lean_dec(v_r_3319_);
lean_dec(v_l_3318_);
lean_dec(v_k_3315_);
lean_dec_ref(v_cmp_3314_);
v___x_3323_ = 1;
return v___x_3323_;
}
default: 
{
lean_dec(v_l_3318_);
v_t_3316_ = v_r_3319_;
goto _start;
}
}
}
else
{
uint8_t v___x_3325_; 
lean_dec(v_k_3315_);
lean_dec_ref(v_cmp_3314_);
v___x_3325_ = 0;
return v___x_3325_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg___boxed(lean_object* v_cmp_3326_, lean_object* v_k_3327_, lean_object* v_t_3328_){
_start:
{
uint8_t v_res_3329_; lean_object* v_r_3330_; 
v_res_3329_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3326_, v_k_3327_, v_t_3328_);
v_r_3330_ = lean_box(v_res_3329_);
return v_r_3330_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(lean_object* v_cmp_3331_, lean_object* v_init_3332_, lean_object* v_x_3333_){
_start:
{
if (lean_obj_tag(v_x_3333_) == 0)
{
lean_object* v_k_3334_; lean_object* v_v_3335_; lean_object* v_l_3336_; lean_object* v_r_3337_; lean_object* v___x_3338_; lean_object* v_a_3339_; uint8_t v___x_3340_; 
v_k_3334_ = lean_ctor_get(v_x_3333_, 1);
lean_inc(v_k_3334_);
v_v_3335_ = lean_ctor_get(v_x_3333_, 2);
lean_inc(v_v_3335_);
v_l_3336_ = lean_ctor_get(v_x_3333_, 3);
lean_inc(v_l_3336_);
v_r_3337_ = lean_ctor_get(v_x_3333_, 4);
lean_inc(v_r_3337_);
lean_dec_ref(v_x_3333_);
lean_inc_ref(v_cmp_3331_);
v___x_3338_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(v_cmp_3331_, v_init_3332_, v_l_3336_);
v_a_3339_ = lean_ctor_get(v___x_3338_, 0);
lean_inc(v_a_3339_);
lean_dec_ref(v___x_3338_);
lean_inc(v_a_3339_);
lean_inc(v_k_3334_);
lean_inc_ref(v_cmp_3331_);
v___x_3340_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3331_, v_k_3334_, v_a_3339_);
if (v___x_3340_ == 0)
{
lean_object* v___x_3341_; 
lean_inc_ref(v_cmp_3331_);
v___x_3341_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_3331_, v_k_3334_, v_v_3335_, v_a_3339_);
v_init_3332_ = v___x_3341_;
v_x_3333_ = v_r_3337_;
goto _start;
}
else
{
lean_dec(v_v_3335_);
lean_dec(v_k_3334_);
v_init_3332_ = v_a_3339_;
v_x_3333_ = v_r_3337_;
goto _start;
}
}
else
{
lean_object* v___x_3344_; 
lean_dec_ref(v_cmp_3331_);
v___x_3344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3344_, 0, v_init_3332_);
return v___x_3344_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(lean_object* v_cmp_3345_, lean_object* v_t_u2081_3346_, lean_object* v_t_u2082_3347_){
_start:
{
lean_object* v___y_3349_; lean_object* v___y_3350_; lean_object* v___y_3357_; 
if (lean_obj_tag(v_t_u2081_3346_) == 0)
{
lean_object* v_size_3360_; 
v_size_3360_ = lean_ctor_get(v_t_u2081_3346_, 0);
lean_inc(v_size_3360_);
v___y_3357_ = v_size_3360_;
goto v___jp_3356_;
}
else
{
lean_object* v___x_3361_; 
v___x_3361_ = lean_unsigned_to_nat(0u);
v___y_3357_ = v___x_3361_;
goto v___jp_3356_;
}
v___jp_3348_:
{
uint8_t v___x_3351_; 
v___x_3351_ = lean_nat_dec_le(v___y_3349_, v___y_3350_);
lean_dec(v___y_3350_);
lean_dec(v___y_3349_);
if (v___x_3351_ == 0)
{
lean_object* v___x_3352_; lean_object* v_a_3353_; 
v___x_3352_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(v_cmp_3345_, v_t_u2081_3346_, v_t_u2082_3347_);
v_a_3353_ = lean_ctor_get(v___x_3352_, 0);
lean_inc(v_a_3353_);
lean_dec_ref(v___x_3352_);
return v_a_3353_;
}
else
{
lean_object* v___x_3354_; lean_object* v_a_3355_; 
v___x_3354_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(v_cmp_3345_, v_t_u2082_3347_, v_t_u2081_3346_);
v_a_3355_ = lean_ctor_get(v___x_3354_, 0);
lean_inc(v_a_3355_);
lean_dec_ref(v___x_3354_);
return v_a_3355_;
}
}
v___jp_3356_:
{
if (lean_obj_tag(v_t_u2082_3347_) == 0)
{
lean_object* v_size_3358_; 
v_size_3358_ = lean_ctor_get(v_t_u2082_3347_, 0);
lean_inc(v_size_3358_);
v___y_3349_ = v___y_3357_;
v___y_3350_ = v_size_3358_;
goto v___jp_3348_;
}
else
{
lean_object* v___x_3359_; 
v___x_3359_ = lean_unsigned_to_nat(0u);
v___y_3349_ = v___y_3357_;
v___y_3350_ = v___x_3359_;
goto v___jp_3348_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union___redArg(lean_object* v_cmp_3362_, lean_object* v_t_u2081_3363_, lean_object* v_t_u2082_3364_){
_start:
{
lean_object* v___x_3365_; 
v___x_3365_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_3362_, v_t_u2081_3363_, v_t_u2082_3364_);
return v___x_3365_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_union(lean_object* v_00_u03b1_3366_, lean_object* v_00_u03b2_3367_, lean_object* v_cmp_3368_, lean_object* v_t_u2081_3369_, lean_object* v_t_u2082_3370_){
_start:
{
lean_object* v___x_3371_; 
v___x_3371_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_3368_, v_t_u2081_3369_, v_t_u2082_3370_);
return v___x_3371_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0(lean_object* v_00_u03b1_3372_, lean_object* v_cmp_3373_, lean_object* v_00_u03b2_3374_, lean_object* v_t_u2081_3375_, lean_object* v_t_u2082_3376_){
_start:
{
lean_object* v___x_3377_; 
v___x_3377_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_3373_, v_t_u2081_3375_, v_t_u2082_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0(lean_object* v_00_u03b1_3378_, lean_object* v_cmp_3379_, lean_object* v_00_u03b2_3380_, lean_object* v_k_3381_, lean_object* v_t_3382_){
_start:
{
uint8_t v___x_3383_; 
v___x_3383_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3379_, v_k_3381_, v_t_3382_);
return v___x_3383_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3384_, lean_object* v_cmp_3385_, lean_object* v_00_u03b2_3386_, lean_object* v_k_3387_, lean_object* v_t_3388_){
_start:
{
uint8_t v_res_3389_; lean_object* v_r_3390_; 
v_res_3389_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0(v_00_u03b1_3384_, v_cmp_3385_, v_00_u03b2_3386_, v_k_3387_, v_t_3388_);
v_r_3390_ = lean_box(v_res_3389_);
return v_r_3390_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_3391_, lean_object* v_00_u03b2_3392_, lean_object* v_msg_3393_){
_start:
{
lean_object* v___x_3394_; 
v___x_3394_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v_msg_3393_);
return v___x_3394_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1(lean_object* v_00_u03b1_3395_, lean_object* v_cmp_3396_, lean_object* v_00_u03b2_3397_, lean_object* v_k_3398_, lean_object* v_v_3399_, lean_object* v_t_3400_){
_start:
{
lean_object* v___x_3401_; 
v___x_3401_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg(v_cmp_3396_, v_k_3398_, v_v_3399_, v_t_3400_);
return v___x_3401_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2(lean_object* v_00_u03b1_3402_, lean_object* v_00_u03b2_3403_, lean_object* v_cmp_3404_, lean_object* v_init_3405_, lean_object* v_x_3406_){
_start:
{
lean_object* v___x_3407_; 
v___x_3407_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__2___redArg(v_cmp_3404_, v_init_3405_, v_x_3406_);
return v___x_3407_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3(lean_object* v_00_u03b1_3408_, lean_object* v_00_u03b2_3409_, lean_object* v_cmp_3410_, lean_object* v_init_3411_, lean_object* v_x_3412_){
_start:
{
lean_object* v___x_3413_; 
v___x_3413_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__3___redArg(v_cmp_3410_, v_init_3411_, v_x_3412_);
return v___x_3413_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion___redArg(lean_object* v_cmp_3414_){
_start:
{
lean_object* v___x_3415_; 
v___x_3415_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_3415_, 0, lean_box(0));
lean_closure_set(v___x_3415_, 1, lean_box(0));
lean_closure_set(v___x_3415_, 2, v_cmp_3414_);
return v___x_3415_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instUnion(lean_object* v_00_u03b1_3416_, lean_object* v_00_u03b2_3417_, lean_object* v_cmp_3418_){
_start:
{
lean_object* v___x_3419_; 
v___x_3419_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_3419_, 0, lean_box(0));
lean_closure_set(v___x_3419_, 1, lean_box(0));
lean_closure_set(v___x_3419_, 2, v_cmp_3418_);
return v___x_3419_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(lean_object* v_cmp_3420_, lean_object* v_k_3421_, lean_object* v_v_3422_, lean_object* v_t_3423_){
_start:
{
if (lean_obj_tag(v_t_3423_) == 0)
{
lean_object* v_size_3424_; lean_object* v_k_3425_; lean_object* v_v_3426_; lean_object* v_l_3427_; lean_object* v_r_3428_; lean_object* v___x_3430_; uint8_t v_isShared_3431_; uint8_t v_isSharedCheck_3709_; 
v_size_3424_ = lean_ctor_get(v_t_3423_, 0);
v_k_3425_ = lean_ctor_get(v_t_3423_, 1);
v_v_3426_ = lean_ctor_get(v_t_3423_, 2);
v_l_3427_ = lean_ctor_get(v_t_3423_, 3);
v_r_3428_ = lean_ctor_get(v_t_3423_, 4);
v_isSharedCheck_3709_ = !lean_is_exclusive(v_t_3423_);
if (v_isSharedCheck_3709_ == 0)
{
v___x_3430_ = v_t_3423_;
v_isShared_3431_ = v_isSharedCheck_3709_;
goto v_resetjp_3429_;
}
else
{
lean_inc(v_r_3428_);
lean_inc(v_l_3427_);
lean_inc(v_v_3426_);
lean_inc(v_k_3425_);
lean_inc(v_size_3424_);
lean_dec(v_t_3423_);
v___x_3430_ = lean_box(0);
v_isShared_3431_ = v_isSharedCheck_3709_;
goto v_resetjp_3429_;
}
v_resetjp_3429_:
{
lean_object* v___x_3432_; uint8_t v___x_3433_; 
lean_inc_ref(v_cmp_3420_);
lean_inc(v_k_3425_);
lean_inc(v_k_3421_);
v___x_3432_ = lean_apply_2(v_cmp_3420_, v_k_3421_, v_k_3425_);
v___x_3433_ = lean_unbox(v___x_3432_);
switch(v___x_3433_)
{
case 0:
{
lean_object* v_impl_3434_; lean_object* v___x_3435_; 
lean_dec(v_size_3424_);
v_impl_3434_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_3420_, v_k_3421_, v_v_3422_, v_l_3427_);
v___x_3435_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3428_) == 0)
{
lean_object* v_size_3436_; lean_object* v_size_3437_; lean_object* v_k_3438_; lean_object* v_v_3439_; lean_object* v_l_3440_; lean_object* v_r_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; uint8_t v___x_3444_; 
v_size_3436_ = lean_ctor_get(v_r_3428_, 0);
v_size_3437_ = lean_ctor_get(v_impl_3434_, 0);
lean_inc(v_size_3437_);
v_k_3438_ = lean_ctor_get(v_impl_3434_, 1);
lean_inc(v_k_3438_);
v_v_3439_ = lean_ctor_get(v_impl_3434_, 2);
lean_inc(v_v_3439_);
v_l_3440_ = lean_ctor_get(v_impl_3434_, 3);
lean_inc(v_l_3440_);
v_r_3441_ = lean_ctor_get(v_impl_3434_, 4);
lean_inc(v_r_3441_);
v___x_3442_ = lean_unsigned_to_nat(3u);
v___x_3443_ = lean_nat_mul(v___x_3442_, v_size_3436_);
v___x_3444_ = lean_nat_dec_lt(v___x_3443_, v_size_3437_);
lean_dec(v___x_3443_);
if (v___x_3444_ == 0)
{
lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3448_; 
lean_dec(v_r_3441_);
lean_dec(v_l_3440_);
lean_dec(v_v_3439_);
lean_dec(v_k_3438_);
v___x_3445_ = lean_nat_add(v___x_3435_, v_size_3437_);
lean_dec(v_size_3437_);
v___x_3446_ = lean_nat_add(v___x_3445_, v_size_3436_);
lean_dec(v___x_3445_);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 3, v_impl_3434_);
lean_ctor_set(v___x_3430_, 0, v___x_3446_);
v___x_3448_ = v___x_3430_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3449_; 
v_reuseFailAlloc_3449_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3449_, 0, v___x_3446_);
lean_ctor_set(v_reuseFailAlloc_3449_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3449_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3449_, 3, v_impl_3434_);
lean_ctor_set(v_reuseFailAlloc_3449_, 4, v_r_3428_);
v___x_3448_ = v_reuseFailAlloc_3449_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
return v___x_3448_;
}
}
else
{
lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3515_; 
v_isSharedCheck_3515_ = !lean_is_exclusive(v_impl_3434_);
if (v_isSharedCheck_3515_ == 0)
{
lean_object* v_unused_3516_; lean_object* v_unused_3517_; lean_object* v_unused_3518_; lean_object* v_unused_3519_; lean_object* v_unused_3520_; 
v_unused_3516_ = lean_ctor_get(v_impl_3434_, 4);
lean_dec(v_unused_3516_);
v_unused_3517_ = lean_ctor_get(v_impl_3434_, 3);
lean_dec(v_unused_3517_);
v_unused_3518_ = lean_ctor_get(v_impl_3434_, 2);
lean_dec(v_unused_3518_);
v_unused_3519_ = lean_ctor_get(v_impl_3434_, 1);
lean_dec(v_unused_3519_);
v_unused_3520_ = lean_ctor_get(v_impl_3434_, 0);
lean_dec(v_unused_3520_);
v___x_3451_ = v_impl_3434_;
v_isShared_3452_ = v_isSharedCheck_3515_;
goto v_resetjp_3450_;
}
else
{
lean_dec(v_impl_3434_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3515_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v_size_3453_; lean_object* v_size_3454_; lean_object* v_k_3455_; lean_object* v_v_3456_; lean_object* v_l_3457_; lean_object* v_r_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; uint8_t v___x_3461_; 
v_size_3453_ = lean_ctor_get(v_l_3440_, 0);
v_size_3454_ = lean_ctor_get(v_r_3441_, 0);
v_k_3455_ = lean_ctor_get(v_r_3441_, 1);
v_v_3456_ = lean_ctor_get(v_r_3441_, 2);
v_l_3457_ = lean_ctor_get(v_r_3441_, 3);
v_r_3458_ = lean_ctor_get(v_r_3441_, 4);
v___x_3459_ = lean_unsigned_to_nat(2u);
v___x_3460_ = lean_nat_mul(v___x_3459_, v_size_3453_);
v___x_3461_ = lean_nat_dec_lt(v_size_3454_, v___x_3460_);
lean_dec(v___x_3460_);
if (v___x_3461_ == 0)
{
lean_object* v___x_3463_; uint8_t v_isShared_3464_; uint8_t v_isSharedCheck_3490_; 
lean_inc(v_r_3458_);
lean_inc(v_l_3457_);
lean_inc(v_v_3456_);
lean_inc(v_k_3455_);
v_isSharedCheck_3490_ = !lean_is_exclusive(v_r_3441_);
if (v_isSharedCheck_3490_ == 0)
{
lean_object* v_unused_3491_; lean_object* v_unused_3492_; lean_object* v_unused_3493_; lean_object* v_unused_3494_; lean_object* v_unused_3495_; 
v_unused_3491_ = lean_ctor_get(v_r_3441_, 4);
lean_dec(v_unused_3491_);
v_unused_3492_ = lean_ctor_get(v_r_3441_, 3);
lean_dec(v_unused_3492_);
v_unused_3493_ = lean_ctor_get(v_r_3441_, 2);
lean_dec(v_unused_3493_);
v_unused_3494_ = lean_ctor_get(v_r_3441_, 1);
lean_dec(v_unused_3494_);
v_unused_3495_ = lean_ctor_get(v_r_3441_, 0);
lean_dec(v_unused_3495_);
v___x_3463_ = v_r_3441_;
v_isShared_3464_ = v_isSharedCheck_3490_;
goto v_resetjp_3462_;
}
else
{
lean_dec(v_r_3441_);
v___x_3463_ = lean_box(0);
v_isShared_3464_ = v_isSharedCheck_3490_;
goto v_resetjp_3462_;
}
v_resetjp_3462_:
{
lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___y_3468_; lean_object* v___y_3469_; lean_object* v___y_3470_; lean_object* v___x_3478_; lean_object* v___y_3480_; 
v___x_3465_ = lean_nat_add(v___x_3435_, v_size_3437_);
lean_dec(v_size_3437_);
v___x_3466_ = lean_nat_add(v___x_3465_, v_size_3436_);
lean_dec(v___x_3465_);
v___x_3478_ = lean_nat_add(v___x_3435_, v_size_3453_);
if (lean_obj_tag(v_l_3457_) == 0)
{
lean_object* v_size_3488_; 
v_size_3488_ = lean_ctor_get(v_l_3457_, 0);
lean_inc(v_size_3488_);
v___y_3480_ = v_size_3488_;
goto v___jp_3479_;
}
else
{
lean_object* v___x_3489_; 
v___x_3489_ = lean_unsigned_to_nat(0u);
v___y_3480_ = v___x_3489_;
goto v___jp_3479_;
}
v___jp_3467_:
{
lean_object* v___x_3471_; lean_object* v___x_3473_; 
v___x_3471_ = lean_nat_add(v___y_3468_, v___y_3470_);
lean_dec(v___y_3470_);
lean_dec(v___y_3468_);
if (v_isShared_3464_ == 0)
{
lean_ctor_set(v___x_3463_, 4, v_r_3428_);
lean_ctor_set(v___x_3463_, 3, v_r_3458_);
lean_ctor_set(v___x_3463_, 2, v_v_3426_);
lean_ctor_set(v___x_3463_, 1, v_k_3425_);
lean_ctor_set(v___x_3463_, 0, v___x_3471_);
v___x_3473_ = v___x_3463_;
goto v_reusejp_3472_;
}
else
{
lean_object* v_reuseFailAlloc_3477_; 
v_reuseFailAlloc_3477_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3477_, 0, v___x_3471_);
lean_ctor_set(v_reuseFailAlloc_3477_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3477_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3477_, 3, v_r_3458_);
lean_ctor_set(v_reuseFailAlloc_3477_, 4, v_r_3428_);
v___x_3473_ = v_reuseFailAlloc_3477_;
goto v_reusejp_3472_;
}
v_reusejp_3472_:
{
lean_object* v___x_3475_; 
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 4, v___x_3473_);
lean_ctor_set(v___x_3451_, 3, v___y_3469_);
lean_ctor_set(v___x_3451_, 2, v_v_3456_);
lean_ctor_set(v___x_3451_, 1, v_k_3455_);
lean_ctor_set(v___x_3451_, 0, v___x_3466_);
v___x_3475_ = v___x_3451_;
goto v_reusejp_3474_;
}
else
{
lean_object* v_reuseFailAlloc_3476_; 
v_reuseFailAlloc_3476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3476_, 0, v___x_3466_);
lean_ctor_set(v_reuseFailAlloc_3476_, 1, v_k_3455_);
lean_ctor_set(v_reuseFailAlloc_3476_, 2, v_v_3456_);
lean_ctor_set(v_reuseFailAlloc_3476_, 3, v___y_3469_);
lean_ctor_set(v_reuseFailAlloc_3476_, 4, v___x_3473_);
v___x_3475_ = v_reuseFailAlloc_3476_;
goto v_reusejp_3474_;
}
v_reusejp_3474_:
{
return v___x_3475_;
}
}
}
v___jp_3479_:
{
lean_object* v___x_3481_; lean_object* v___x_3483_; 
v___x_3481_ = lean_nat_add(v___x_3478_, v___y_3480_);
lean_dec(v___y_3480_);
lean_dec(v___x_3478_);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v_l_3457_);
lean_ctor_set(v___x_3430_, 3, v_l_3440_);
lean_ctor_set(v___x_3430_, 2, v_v_3439_);
lean_ctor_set(v___x_3430_, 1, v_k_3438_);
lean_ctor_set(v___x_3430_, 0, v___x_3481_);
v___x_3483_ = v___x_3430_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3487_; 
v_reuseFailAlloc_3487_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3487_, 0, v___x_3481_);
lean_ctor_set(v_reuseFailAlloc_3487_, 1, v_k_3438_);
lean_ctor_set(v_reuseFailAlloc_3487_, 2, v_v_3439_);
lean_ctor_set(v_reuseFailAlloc_3487_, 3, v_l_3440_);
lean_ctor_set(v_reuseFailAlloc_3487_, 4, v_l_3457_);
v___x_3483_ = v_reuseFailAlloc_3487_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
lean_object* v___x_3484_; 
v___x_3484_ = lean_nat_add(v___x_3435_, v_size_3436_);
if (lean_obj_tag(v_r_3458_) == 0)
{
lean_object* v_size_3485_; 
v_size_3485_ = lean_ctor_get(v_r_3458_, 0);
lean_inc(v_size_3485_);
v___y_3468_ = v___x_3484_;
v___y_3469_ = v___x_3483_;
v___y_3470_ = v_size_3485_;
goto v___jp_3467_;
}
else
{
lean_object* v___x_3486_; 
v___x_3486_ = lean_unsigned_to_nat(0u);
v___y_3468_ = v___x_3484_;
v___y_3469_ = v___x_3483_;
v___y_3470_ = v___x_3486_;
goto v___jp_3467_;
}
}
}
}
}
else
{
lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3501_; 
lean_del_object(v___x_3430_);
v___x_3496_ = lean_nat_add(v___x_3435_, v_size_3437_);
lean_dec(v_size_3437_);
v___x_3497_ = lean_nat_add(v___x_3496_, v_size_3436_);
lean_dec(v___x_3496_);
v___x_3498_ = lean_nat_add(v___x_3435_, v_size_3436_);
v___x_3499_ = lean_nat_add(v___x_3498_, v_size_3454_);
lean_dec(v___x_3498_);
lean_inc_ref(v_r_3428_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 4, v_r_3428_);
lean_ctor_set(v___x_3451_, 3, v_r_3441_);
lean_ctor_set(v___x_3451_, 2, v_v_3426_);
lean_ctor_set(v___x_3451_, 1, v_k_3425_);
lean_ctor_set(v___x_3451_, 0, v___x_3499_);
v___x_3501_ = v___x_3451_;
goto v_reusejp_3500_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v___x_3499_);
lean_ctor_set(v_reuseFailAlloc_3514_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3514_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3514_, 3, v_r_3441_);
lean_ctor_set(v_reuseFailAlloc_3514_, 4, v_r_3428_);
v___x_3501_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3500_;
}
v_reusejp_3500_:
{
lean_object* v___x_3503_; uint8_t v_isShared_3504_; uint8_t v_isSharedCheck_3508_; 
v_isSharedCheck_3508_ = !lean_is_exclusive(v_r_3428_);
if (v_isSharedCheck_3508_ == 0)
{
lean_object* v_unused_3509_; lean_object* v_unused_3510_; lean_object* v_unused_3511_; lean_object* v_unused_3512_; lean_object* v_unused_3513_; 
v_unused_3509_ = lean_ctor_get(v_r_3428_, 4);
lean_dec(v_unused_3509_);
v_unused_3510_ = lean_ctor_get(v_r_3428_, 3);
lean_dec(v_unused_3510_);
v_unused_3511_ = lean_ctor_get(v_r_3428_, 2);
lean_dec(v_unused_3511_);
v_unused_3512_ = lean_ctor_get(v_r_3428_, 1);
lean_dec(v_unused_3512_);
v_unused_3513_ = lean_ctor_get(v_r_3428_, 0);
lean_dec(v_unused_3513_);
v___x_3503_ = v_r_3428_;
v_isShared_3504_ = v_isSharedCheck_3508_;
goto v_resetjp_3502_;
}
else
{
lean_dec(v_r_3428_);
v___x_3503_ = lean_box(0);
v_isShared_3504_ = v_isSharedCheck_3508_;
goto v_resetjp_3502_;
}
v_resetjp_3502_:
{
lean_object* v___x_3506_; 
if (v_isShared_3504_ == 0)
{
lean_ctor_set(v___x_3503_, 4, v___x_3501_);
lean_ctor_set(v___x_3503_, 3, v_l_3440_);
lean_ctor_set(v___x_3503_, 2, v_v_3439_);
lean_ctor_set(v___x_3503_, 1, v_k_3438_);
lean_ctor_set(v___x_3503_, 0, v___x_3497_);
v___x_3506_ = v___x_3503_;
goto v_reusejp_3505_;
}
else
{
lean_object* v_reuseFailAlloc_3507_; 
v_reuseFailAlloc_3507_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3507_, 0, v___x_3497_);
lean_ctor_set(v_reuseFailAlloc_3507_, 1, v_k_3438_);
lean_ctor_set(v_reuseFailAlloc_3507_, 2, v_v_3439_);
lean_ctor_set(v_reuseFailAlloc_3507_, 3, v_l_3440_);
lean_ctor_set(v_reuseFailAlloc_3507_, 4, v___x_3501_);
v___x_3506_ = v_reuseFailAlloc_3507_;
goto v_reusejp_3505_;
}
v_reusejp_3505_:
{
return v___x_3506_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3521_; 
v_l_3521_ = lean_ctor_get(v_impl_3434_, 3);
lean_inc(v_l_3521_);
if (lean_obj_tag(v_l_3521_) == 0)
{
lean_object* v_r_3522_; lean_object* v_k_3523_; lean_object* v_v_3524_; lean_object* v___x_3526_; uint8_t v_isShared_3527_; uint8_t v_isSharedCheck_3535_; 
v_r_3522_ = lean_ctor_get(v_impl_3434_, 4);
v_k_3523_ = lean_ctor_get(v_impl_3434_, 1);
v_v_3524_ = lean_ctor_get(v_impl_3434_, 2);
v_isSharedCheck_3535_ = !lean_is_exclusive(v_impl_3434_);
if (v_isSharedCheck_3535_ == 0)
{
lean_object* v_unused_3536_; lean_object* v_unused_3537_; 
v_unused_3536_ = lean_ctor_get(v_impl_3434_, 3);
lean_dec(v_unused_3536_);
v_unused_3537_ = lean_ctor_get(v_impl_3434_, 0);
lean_dec(v_unused_3537_);
v___x_3526_ = v_impl_3434_;
v_isShared_3527_ = v_isSharedCheck_3535_;
goto v_resetjp_3525_;
}
else
{
lean_inc(v_r_3522_);
lean_inc(v_v_3524_);
lean_inc(v_k_3523_);
lean_dec(v_impl_3434_);
v___x_3526_ = lean_box(0);
v_isShared_3527_ = v_isSharedCheck_3535_;
goto v_resetjp_3525_;
}
v_resetjp_3525_:
{
lean_object* v___x_3528_; lean_object* v___x_3530_; 
v___x_3528_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3522_);
if (v_isShared_3527_ == 0)
{
lean_ctor_set(v___x_3526_, 3, v_r_3522_);
lean_ctor_set(v___x_3526_, 2, v_v_3426_);
lean_ctor_set(v___x_3526_, 1, v_k_3425_);
lean_ctor_set(v___x_3526_, 0, v___x_3435_);
v___x_3530_ = v___x_3526_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v___x_3435_);
lean_ctor_set(v_reuseFailAlloc_3534_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3534_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3534_, 3, v_r_3522_);
lean_ctor_set(v_reuseFailAlloc_3534_, 4, v_r_3522_);
v___x_3530_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3529_;
}
v_reusejp_3529_:
{
lean_object* v___x_3532_; 
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v___x_3530_);
lean_ctor_set(v___x_3430_, 3, v_l_3521_);
lean_ctor_set(v___x_3430_, 2, v_v_3524_);
lean_ctor_set(v___x_3430_, 1, v_k_3523_);
lean_ctor_set(v___x_3430_, 0, v___x_3528_);
v___x_3532_ = v___x_3430_;
goto v_reusejp_3531_;
}
else
{
lean_object* v_reuseFailAlloc_3533_; 
v_reuseFailAlloc_3533_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3533_, 0, v___x_3528_);
lean_ctor_set(v_reuseFailAlloc_3533_, 1, v_k_3523_);
lean_ctor_set(v_reuseFailAlloc_3533_, 2, v_v_3524_);
lean_ctor_set(v_reuseFailAlloc_3533_, 3, v_l_3521_);
lean_ctor_set(v_reuseFailAlloc_3533_, 4, v___x_3530_);
v___x_3532_ = v_reuseFailAlloc_3533_;
goto v_reusejp_3531_;
}
v_reusejp_3531_:
{
return v___x_3532_;
}
}
}
}
else
{
lean_object* v_r_3538_; 
v_r_3538_ = lean_ctor_get(v_impl_3434_, 4);
lean_inc(v_r_3538_);
if (lean_obj_tag(v_r_3538_) == 0)
{
lean_object* v_k_3539_; lean_object* v_v_3540_; lean_object* v___x_3542_; uint8_t v_isShared_3543_; uint8_t v_isSharedCheck_3563_; 
v_k_3539_ = lean_ctor_get(v_impl_3434_, 1);
v_v_3540_ = lean_ctor_get(v_impl_3434_, 2);
v_isSharedCheck_3563_ = !lean_is_exclusive(v_impl_3434_);
if (v_isSharedCheck_3563_ == 0)
{
lean_object* v_unused_3564_; lean_object* v_unused_3565_; lean_object* v_unused_3566_; 
v_unused_3564_ = lean_ctor_get(v_impl_3434_, 4);
lean_dec(v_unused_3564_);
v_unused_3565_ = lean_ctor_get(v_impl_3434_, 3);
lean_dec(v_unused_3565_);
v_unused_3566_ = lean_ctor_get(v_impl_3434_, 0);
lean_dec(v_unused_3566_);
v___x_3542_ = v_impl_3434_;
v_isShared_3543_ = v_isSharedCheck_3563_;
goto v_resetjp_3541_;
}
else
{
lean_inc(v_v_3540_);
lean_inc(v_k_3539_);
lean_dec(v_impl_3434_);
v___x_3542_ = lean_box(0);
v_isShared_3543_ = v_isSharedCheck_3563_;
goto v_resetjp_3541_;
}
v_resetjp_3541_:
{
lean_object* v_k_3544_; lean_object* v_v_3545_; lean_object* v___x_3547_; uint8_t v_isShared_3548_; uint8_t v_isSharedCheck_3559_; 
v_k_3544_ = lean_ctor_get(v_r_3538_, 1);
v_v_3545_ = lean_ctor_get(v_r_3538_, 2);
v_isSharedCheck_3559_ = !lean_is_exclusive(v_r_3538_);
if (v_isSharedCheck_3559_ == 0)
{
lean_object* v_unused_3560_; lean_object* v_unused_3561_; lean_object* v_unused_3562_; 
v_unused_3560_ = lean_ctor_get(v_r_3538_, 4);
lean_dec(v_unused_3560_);
v_unused_3561_ = lean_ctor_get(v_r_3538_, 3);
lean_dec(v_unused_3561_);
v_unused_3562_ = lean_ctor_get(v_r_3538_, 0);
lean_dec(v_unused_3562_);
v___x_3547_ = v_r_3538_;
v_isShared_3548_ = v_isSharedCheck_3559_;
goto v_resetjp_3546_;
}
else
{
lean_inc(v_v_3545_);
lean_inc(v_k_3544_);
lean_dec(v_r_3538_);
v___x_3547_ = lean_box(0);
v_isShared_3548_ = v_isSharedCheck_3559_;
goto v_resetjp_3546_;
}
v_resetjp_3546_:
{
lean_object* v___x_3549_; lean_object* v___x_3551_; 
v___x_3549_ = lean_unsigned_to_nat(3u);
if (v_isShared_3548_ == 0)
{
lean_ctor_set(v___x_3547_, 4, v_l_3521_);
lean_ctor_set(v___x_3547_, 3, v_l_3521_);
lean_ctor_set(v___x_3547_, 2, v_v_3540_);
lean_ctor_set(v___x_3547_, 1, v_k_3539_);
lean_ctor_set(v___x_3547_, 0, v___x_3435_);
v___x_3551_ = v___x_3547_;
goto v_reusejp_3550_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v___x_3435_);
lean_ctor_set(v_reuseFailAlloc_3558_, 1, v_k_3539_);
lean_ctor_set(v_reuseFailAlloc_3558_, 2, v_v_3540_);
lean_ctor_set(v_reuseFailAlloc_3558_, 3, v_l_3521_);
lean_ctor_set(v_reuseFailAlloc_3558_, 4, v_l_3521_);
v___x_3551_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3550_;
}
v_reusejp_3550_:
{
lean_object* v___x_3553_; 
if (v_isShared_3543_ == 0)
{
lean_ctor_set(v___x_3542_, 4, v_l_3521_);
lean_ctor_set(v___x_3542_, 2, v_v_3426_);
lean_ctor_set(v___x_3542_, 1, v_k_3425_);
lean_ctor_set(v___x_3542_, 0, v___x_3435_);
v___x_3553_ = v___x_3542_;
goto v_reusejp_3552_;
}
else
{
lean_object* v_reuseFailAlloc_3557_; 
v_reuseFailAlloc_3557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3557_, 0, v___x_3435_);
lean_ctor_set(v_reuseFailAlloc_3557_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3557_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3557_, 3, v_l_3521_);
lean_ctor_set(v_reuseFailAlloc_3557_, 4, v_l_3521_);
v___x_3553_ = v_reuseFailAlloc_3557_;
goto v_reusejp_3552_;
}
v_reusejp_3552_:
{
lean_object* v___x_3555_; 
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v___x_3553_);
lean_ctor_set(v___x_3430_, 3, v___x_3551_);
lean_ctor_set(v___x_3430_, 2, v_v_3545_);
lean_ctor_set(v___x_3430_, 1, v_k_3544_);
lean_ctor_set(v___x_3430_, 0, v___x_3549_);
v___x_3555_ = v___x_3430_;
goto v_reusejp_3554_;
}
else
{
lean_object* v_reuseFailAlloc_3556_; 
v_reuseFailAlloc_3556_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3556_, 0, v___x_3549_);
lean_ctor_set(v_reuseFailAlloc_3556_, 1, v_k_3544_);
lean_ctor_set(v_reuseFailAlloc_3556_, 2, v_v_3545_);
lean_ctor_set(v_reuseFailAlloc_3556_, 3, v___x_3551_);
lean_ctor_set(v_reuseFailAlloc_3556_, 4, v___x_3553_);
v___x_3555_ = v_reuseFailAlloc_3556_;
goto v_reusejp_3554_;
}
v_reusejp_3554_:
{
return v___x_3555_;
}
}
}
}
}
}
else
{
lean_object* v___x_3567_; lean_object* v___x_3569_; 
v___x_3567_ = lean_unsigned_to_nat(2u);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v_r_3538_);
lean_ctor_set(v___x_3430_, 3, v_impl_3434_);
lean_ctor_set(v___x_3430_, 0, v___x_3567_);
v___x_3569_ = v___x_3430_;
goto v_reusejp_3568_;
}
else
{
lean_object* v_reuseFailAlloc_3570_; 
v_reuseFailAlloc_3570_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3570_, 0, v___x_3567_);
lean_ctor_set(v_reuseFailAlloc_3570_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3570_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3570_, 3, v_impl_3434_);
lean_ctor_set(v_reuseFailAlloc_3570_, 4, v_r_3538_);
v___x_3569_ = v_reuseFailAlloc_3570_;
goto v_reusejp_3568_;
}
v_reusejp_3568_:
{
return v___x_3569_;
}
}
}
}
}
case 1:
{
lean_object* v___x_3572_; 
lean_dec(v_v_3426_);
lean_dec(v_k_3425_);
lean_dec_ref(v_cmp_3420_);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 2, v_v_3422_);
lean_ctor_set(v___x_3430_, 1, v_k_3421_);
v___x_3572_ = v___x_3430_;
goto v_reusejp_3571_;
}
else
{
lean_object* v_reuseFailAlloc_3573_; 
v_reuseFailAlloc_3573_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3573_, 0, v_size_3424_);
lean_ctor_set(v_reuseFailAlloc_3573_, 1, v_k_3421_);
lean_ctor_set(v_reuseFailAlloc_3573_, 2, v_v_3422_);
lean_ctor_set(v_reuseFailAlloc_3573_, 3, v_l_3427_);
lean_ctor_set(v_reuseFailAlloc_3573_, 4, v_r_3428_);
v___x_3572_ = v_reuseFailAlloc_3573_;
goto v_reusejp_3571_;
}
v_reusejp_3571_:
{
return v___x_3572_;
}
}
default: 
{
lean_object* v_impl_3574_; lean_object* v___x_3575_; 
lean_dec(v_size_3424_);
v_impl_3574_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_3420_, v_k_3421_, v_v_3422_, v_r_3428_);
v___x_3575_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3427_) == 0)
{
lean_object* v_size_3576_; lean_object* v_size_3577_; lean_object* v_k_3578_; lean_object* v_v_3579_; lean_object* v_l_3580_; lean_object* v_r_3581_; lean_object* v___x_3582_; lean_object* v___x_3583_; uint8_t v___x_3584_; 
v_size_3576_ = lean_ctor_get(v_l_3427_, 0);
v_size_3577_ = lean_ctor_get(v_impl_3574_, 0);
lean_inc(v_size_3577_);
v_k_3578_ = lean_ctor_get(v_impl_3574_, 1);
lean_inc(v_k_3578_);
v_v_3579_ = lean_ctor_get(v_impl_3574_, 2);
lean_inc(v_v_3579_);
v_l_3580_ = lean_ctor_get(v_impl_3574_, 3);
lean_inc(v_l_3580_);
v_r_3581_ = lean_ctor_get(v_impl_3574_, 4);
lean_inc(v_r_3581_);
v___x_3582_ = lean_unsigned_to_nat(3u);
v___x_3583_ = lean_nat_mul(v___x_3582_, v_size_3576_);
v___x_3584_ = lean_nat_dec_lt(v___x_3583_, v_size_3577_);
lean_dec(v___x_3583_);
if (v___x_3584_ == 0)
{
lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3588_; 
lean_dec(v_r_3581_);
lean_dec(v_l_3580_);
lean_dec(v_v_3579_);
lean_dec(v_k_3578_);
v___x_3585_ = lean_nat_add(v___x_3575_, v_size_3576_);
v___x_3586_ = lean_nat_add(v___x_3585_, v_size_3577_);
lean_dec(v_size_3577_);
lean_dec(v___x_3585_);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v_impl_3574_);
lean_ctor_set(v___x_3430_, 0, v___x_3586_);
v___x_3588_ = v___x_3430_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3589_; 
v_reuseFailAlloc_3589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3589_, 0, v___x_3586_);
lean_ctor_set(v_reuseFailAlloc_3589_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3589_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3589_, 3, v_l_3427_);
lean_ctor_set(v_reuseFailAlloc_3589_, 4, v_impl_3574_);
v___x_3588_ = v_reuseFailAlloc_3589_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
return v___x_3588_;
}
}
else
{
lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3653_; 
v_isSharedCheck_3653_ = !lean_is_exclusive(v_impl_3574_);
if (v_isSharedCheck_3653_ == 0)
{
lean_object* v_unused_3654_; lean_object* v_unused_3655_; lean_object* v_unused_3656_; lean_object* v_unused_3657_; lean_object* v_unused_3658_; 
v_unused_3654_ = lean_ctor_get(v_impl_3574_, 4);
lean_dec(v_unused_3654_);
v_unused_3655_ = lean_ctor_get(v_impl_3574_, 3);
lean_dec(v_unused_3655_);
v_unused_3656_ = lean_ctor_get(v_impl_3574_, 2);
lean_dec(v_unused_3656_);
v_unused_3657_ = lean_ctor_get(v_impl_3574_, 1);
lean_dec(v_unused_3657_);
v_unused_3658_ = lean_ctor_get(v_impl_3574_, 0);
lean_dec(v_unused_3658_);
v___x_3591_ = v_impl_3574_;
v_isShared_3592_ = v_isSharedCheck_3653_;
goto v_resetjp_3590_;
}
else
{
lean_dec(v_impl_3574_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3653_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
lean_object* v_size_3593_; lean_object* v_k_3594_; lean_object* v_v_3595_; lean_object* v_l_3596_; lean_object* v_r_3597_; lean_object* v_size_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; uint8_t v___x_3601_; 
v_size_3593_ = lean_ctor_get(v_l_3580_, 0);
v_k_3594_ = lean_ctor_get(v_l_3580_, 1);
v_v_3595_ = lean_ctor_get(v_l_3580_, 2);
v_l_3596_ = lean_ctor_get(v_l_3580_, 3);
v_r_3597_ = lean_ctor_get(v_l_3580_, 4);
v_size_3598_ = lean_ctor_get(v_r_3581_, 0);
v___x_3599_ = lean_unsigned_to_nat(2u);
v___x_3600_ = lean_nat_mul(v___x_3599_, v_size_3598_);
v___x_3601_ = lean_nat_dec_lt(v_size_3593_, v___x_3600_);
lean_dec(v___x_3600_);
if (v___x_3601_ == 0)
{
lean_object* v___x_3603_; uint8_t v_isShared_3604_; uint8_t v_isSharedCheck_3629_; 
lean_inc(v_r_3597_);
lean_inc(v_l_3596_);
lean_inc(v_v_3595_);
lean_inc(v_k_3594_);
v_isSharedCheck_3629_ = !lean_is_exclusive(v_l_3580_);
if (v_isSharedCheck_3629_ == 0)
{
lean_object* v_unused_3630_; lean_object* v_unused_3631_; lean_object* v_unused_3632_; lean_object* v_unused_3633_; lean_object* v_unused_3634_; 
v_unused_3630_ = lean_ctor_get(v_l_3580_, 4);
lean_dec(v_unused_3630_);
v_unused_3631_ = lean_ctor_get(v_l_3580_, 3);
lean_dec(v_unused_3631_);
v_unused_3632_ = lean_ctor_get(v_l_3580_, 2);
lean_dec(v_unused_3632_);
v_unused_3633_ = lean_ctor_get(v_l_3580_, 1);
lean_dec(v_unused_3633_);
v_unused_3634_ = lean_ctor_get(v_l_3580_, 0);
lean_dec(v_unused_3634_);
v___x_3603_ = v_l_3580_;
v_isShared_3604_ = v_isSharedCheck_3629_;
goto v_resetjp_3602_;
}
else
{
lean_dec(v_l_3580_);
v___x_3603_ = lean_box(0);
v_isShared_3604_ = v_isSharedCheck_3629_;
goto v_resetjp_3602_;
}
v_resetjp_3602_:
{
lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___y_3608_; lean_object* v___y_3609_; lean_object* v___y_3610_; lean_object* v___y_3619_; 
v___x_3605_ = lean_nat_add(v___x_3575_, v_size_3576_);
v___x_3606_ = lean_nat_add(v___x_3605_, v_size_3577_);
lean_dec(v_size_3577_);
if (lean_obj_tag(v_l_3596_) == 0)
{
lean_object* v_size_3627_; 
v_size_3627_ = lean_ctor_get(v_l_3596_, 0);
lean_inc(v_size_3627_);
v___y_3619_ = v_size_3627_;
goto v___jp_3618_;
}
else
{
lean_object* v___x_3628_; 
v___x_3628_ = lean_unsigned_to_nat(0u);
v___y_3619_ = v___x_3628_;
goto v___jp_3618_;
}
v___jp_3607_:
{
lean_object* v___x_3611_; lean_object* v___x_3613_; 
v___x_3611_ = lean_nat_add(v___y_3608_, v___y_3610_);
lean_dec(v___y_3610_);
lean_dec(v___y_3608_);
if (v_isShared_3604_ == 0)
{
lean_ctor_set(v___x_3603_, 4, v_r_3581_);
lean_ctor_set(v___x_3603_, 3, v_r_3597_);
lean_ctor_set(v___x_3603_, 2, v_v_3579_);
lean_ctor_set(v___x_3603_, 1, v_k_3578_);
lean_ctor_set(v___x_3603_, 0, v___x_3611_);
v___x_3613_ = v___x_3603_;
goto v_reusejp_3612_;
}
else
{
lean_object* v_reuseFailAlloc_3617_; 
v_reuseFailAlloc_3617_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3617_, 0, v___x_3611_);
lean_ctor_set(v_reuseFailAlloc_3617_, 1, v_k_3578_);
lean_ctor_set(v_reuseFailAlloc_3617_, 2, v_v_3579_);
lean_ctor_set(v_reuseFailAlloc_3617_, 3, v_r_3597_);
lean_ctor_set(v_reuseFailAlloc_3617_, 4, v_r_3581_);
v___x_3613_ = v_reuseFailAlloc_3617_;
goto v_reusejp_3612_;
}
v_reusejp_3612_:
{
lean_object* v___x_3615_; 
if (v_isShared_3592_ == 0)
{
lean_ctor_set(v___x_3591_, 4, v___x_3613_);
lean_ctor_set(v___x_3591_, 3, v___y_3609_);
lean_ctor_set(v___x_3591_, 2, v_v_3595_);
lean_ctor_set(v___x_3591_, 1, v_k_3594_);
lean_ctor_set(v___x_3591_, 0, v___x_3606_);
v___x_3615_ = v___x_3591_;
goto v_reusejp_3614_;
}
else
{
lean_object* v_reuseFailAlloc_3616_; 
v_reuseFailAlloc_3616_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3616_, 0, v___x_3606_);
lean_ctor_set(v_reuseFailAlloc_3616_, 1, v_k_3594_);
lean_ctor_set(v_reuseFailAlloc_3616_, 2, v_v_3595_);
lean_ctor_set(v_reuseFailAlloc_3616_, 3, v___y_3609_);
lean_ctor_set(v_reuseFailAlloc_3616_, 4, v___x_3613_);
v___x_3615_ = v_reuseFailAlloc_3616_;
goto v_reusejp_3614_;
}
v_reusejp_3614_:
{
return v___x_3615_;
}
}
}
v___jp_3618_:
{
lean_object* v___x_3620_; lean_object* v___x_3622_; 
v___x_3620_ = lean_nat_add(v___x_3605_, v___y_3619_);
lean_dec(v___y_3619_);
lean_dec(v___x_3605_);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v_l_3596_);
lean_ctor_set(v___x_3430_, 0, v___x_3620_);
v___x_3622_ = v___x_3430_;
goto v_reusejp_3621_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v___x_3620_);
lean_ctor_set(v_reuseFailAlloc_3626_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3626_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3626_, 3, v_l_3427_);
lean_ctor_set(v_reuseFailAlloc_3626_, 4, v_l_3596_);
v___x_3622_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3621_;
}
v_reusejp_3621_:
{
lean_object* v___x_3623_; 
v___x_3623_ = lean_nat_add(v___x_3575_, v_size_3598_);
if (lean_obj_tag(v_r_3597_) == 0)
{
lean_object* v_size_3624_; 
v_size_3624_ = lean_ctor_get(v_r_3597_, 0);
lean_inc(v_size_3624_);
v___y_3608_ = v___x_3623_;
v___y_3609_ = v___x_3622_;
v___y_3610_ = v_size_3624_;
goto v___jp_3607_;
}
else
{
lean_object* v___x_3625_; 
v___x_3625_ = lean_unsigned_to_nat(0u);
v___y_3608_ = v___x_3623_;
v___y_3609_ = v___x_3622_;
v___y_3610_ = v___x_3625_;
goto v___jp_3607_;
}
}
}
}
}
else
{
lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3639_; 
lean_del_object(v___x_3430_);
v___x_3635_ = lean_nat_add(v___x_3575_, v_size_3576_);
v___x_3636_ = lean_nat_add(v___x_3635_, v_size_3577_);
lean_dec(v_size_3577_);
v___x_3637_ = lean_nat_add(v___x_3635_, v_size_3593_);
lean_dec(v___x_3635_);
lean_inc_ref(v_l_3427_);
if (v_isShared_3592_ == 0)
{
lean_ctor_set(v___x_3591_, 4, v_l_3580_);
lean_ctor_set(v___x_3591_, 3, v_l_3427_);
lean_ctor_set(v___x_3591_, 2, v_v_3426_);
lean_ctor_set(v___x_3591_, 1, v_k_3425_);
lean_ctor_set(v___x_3591_, 0, v___x_3637_);
v___x_3639_ = v___x_3591_;
goto v_reusejp_3638_;
}
else
{
lean_object* v_reuseFailAlloc_3652_; 
v_reuseFailAlloc_3652_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3652_, 0, v___x_3637_);
lean_ctor_set(v_reuseFailAlloc_3652_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3652_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3652_, 3, v_l_3427_);
lean_ctor_set(v_reuseFailAlloc_3652_, 4, v_l_3580_);
v___x_3639_ = v_reuseFailAlloc_3652_;
goto v_reusejp_3638_;
}
v_reusejp_3638_:
{
lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3646_; 
v_isSharedCheck_3646_ = !lean_is_exclusive(v_l_3427_);
if (v_isSharedCheck_3646_ == 0)
{
lean_object* v_unused_3647_; lean_object* v_unused_3648_; lean_object* v_unused_3649_; lean_object* v_unused_3650_; lean_object* v_unused_3651_; 
v_unused_3647_ = lean_ctor_get(v_l_3427_, 4);
lean_dec(v_unused_3647_);
v_unused_3648_ = lean_ctor_get(v_l_3427_, 3);
lean_dec(v_unused_3648_);
v_unused_3649_ = lean_ctor_get(v_l_3427_, 2);
lean_dec(v_unused_3649_);
v_unused_3650_ = lean_ctor_get(v_l_3427_, 1);
lean_dec(v_unused_3650_);
v_unused_3651_ = lean_ctor_get(v_l_3427_, 0);
lean_dec(v_unused_3651_);
v___x_3641_ = v_l_3427_;
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
else
{
lean_dec(v_l_3427_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3644_; 
if (v_isShared_3642_ == 0)
{
lean_ctor_set(v___x_3641_, 4, v_r_3581_);
lean_ctor_set(v___x_3641_, 3, v___x_3639_);
lean_ctor_set(v___x_3641_, 2, v_v_3579_);
lean_ctor_set(v___x_3641_, 1, v_k_3578_);
lean_ctor_set(v___x_3641_, 0, v___x_3636_);
v___x_3644_ = v___x_3641_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v___x_3636_);
lean_ctor_set(v_reuseFailAlloc_3645_, 1, v_k_3578_);
lean_ctor_set(v_reuseFailAlloc_3645_, 2, v_v_3579_);
lean_ctor_set(v_reuseFailAlloc_3645_, 3, v___x_3639_);
lean_ctor_set(v_reuseFailAlloc_3645_, 4, v_r_3581_);
v___x_3644_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
return v___x_3644_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3659_; 
v_l_3659_ = lean_ctor_get(v_impl_3574_, 3);
lean_inc(v_l_3659_);
if (lean_obj_tag(v_l_3659_) == 0)
{
lean_object* v_r_3660_; lean_object* v_k_3661_; lean_object* v_v_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3685_; 
v_r_3660_ = lean_ctor_get(v_impl_3574_, 4);
v_k_3661_ = lean_ctor_get(v_impl_3574_, 1);
v_v_3662_ = lean_ctor_get(v_impl_3574_, 2);
v_isSharedCheck_3685_ = !lean_is_exclusive(v_impl_3574_);
if (v_isSharedCheck_3685_ == 0)
{
lean_object* v_unused_3686_; lean_object* v_unused_3687_; 
v_unused_3686_ = lean_ctor_get(v_impl_3574_, 3);
lean_dec(v_unused_3686_);
v_unused_3687_ = lean_ctor_get(v_impl_3574_, 0);
lean_dec(v_unused_3687_);
v___x_3664_ = v_impl_3574_;
v_isShared_3665_ = v_isSharedCheck_3685_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_r_3660_);
lean_inc(v_v_3662_);
lean_inc(v_k_3661_);
lean_dec(v_impl_3574_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3685_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v_k_3666_; lean_object* v_v_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3681_; 
v_k_3666_ = lean_ctor_get(v_l_3659_, 1);
v_v_3667_ = lean_ctor_get(v_l_3659_, 2);
v_isSharedCheck_3681_ = !lean_is_exclusive(v_l_3659_);
if (v_isSharedCheck_3681_ == 0)
{
lean_object* v_unused_3682_; lean_object* v_unused_3683_; lean_object* v_unused_3684_; 
v_unused_3682_ = lean_ctor_get(v_l_3659_, 4);
lean_dec(v_unused_3682_);
v_unused_3683_ = lean_ctor_get(v_l_3659_, 3);
lean_dec(v_unused_3683_);
v_unused_3684_ = lean_ctor_get(v_l_3659_, 0);
lean_dec(v_unused_3684_);
v___x_3669_ = v_l_3659_;
v_isShared_3670_ = v_isSharedCheck_3681_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_v_3667_);
lean_inc(v_k_3666_);
lean_dec(v_l_3659_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3681_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3671_; lean_object* v___x_3673_; 
v___x_3671_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3660_, 2);
if (v_isShared_3670_ == 0)
{
lean_ctor_set(v___x_3669_, 4, v_r_3660_);
lean_ctor_set(v___x_3669_, 3, v_r_3660_);
lean_ctor_set(v___x_3669_, 2, v_v_3426_);
lean_ctor_set(v___x_3669_, 1, v_k_3425_);
lean_ctor_set(v___x_3669_, 0, v___x_3575_);
v___x_3673_ = v___x_3669_;
goto v_reusejp_3672_;
}
else
{
lean_object* v_reuseFailAlloc_3680_; 
v_reuseFailAlloc_3680_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3680_, 0, v___x_3575_);
lean_ctor_set(v_reuseFailAlloc_3680_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3680_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3680_, 3, v_r_3660_);
lean_ctor_set(v_reuseFailAlloc_3680_, 4, v_r_3660_);
v___x_3673_ = v_reuseFailAlloc_3680_;
goto v_reusejp_3672_;
}
v_reusejp_3672_:
{
lean_object* v___x_3675_; 
lean_inc(v_r_3660_);
if (v_isShared_3665_ == 0)
{
lean_ctor_set(v___x_3664_, 3, v_r_3660_);
lean_ctor_set(v___x_3664_, 0, v___x_3575_);
v___x_3675_ = v___x_3664_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v___x_3575_);
lean_ctor_set(v_reuseFailAlloc_3679_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3679_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3679_, 3, v_r_3660_);
lean_ctor_set(v_reuseFailAlloc_3679_, 4, v_r_3660_);
v___x_3675_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
lean_object* v___x_3677_; 
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v___x_3675_);
lean_ctor_set(v___x_3430_, 3, v___x_3673_);
lean_ctor_set(v___x_3430_, 2, v_v_3667_);
lean_ctor_set(v___x_3430_, 1, v_k_3666_);
lean_ctor_set(v___x_3430_, 0, v___x_3671_);
v___x_3677_ = v___x_3430_;
goto v_reusejp_3676_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3678_, 1, v_k_3666_);
lean_ctor_set(v_reuseFailAlloc_3678_, 2, v_v_3667_);
lean_ctor_set(v_reuseFailAlloc_3678_, 3, v___x_3673_);
lean_ctor_set(v_reuseFailAlloc_3678_, 4, v___x_3675_);
v___x_3677_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3676_;
}
v_reusejp_3676_:
{
return v___x_3677_;
}
}
}
}
}
}
else
{
lean_object* v_r_3688_; 
v_r_3688_ = lean_ctor_get(v_impl_3574_, 4);
lean_inc(v_r_3688_);
if (lean_obj_tag(v_r_3688_) == 0)
{
lean_object* v_k_3689_; lean_object* v_v_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3701_; 
v_k_3689_ = lean_ctor_get(v_impl_3574_, 1);
v_v_3690_ = lean_ctor_get(v_impl_3574_, 2);
v_isSharedCheck_3701_ = !lean_is_exclusive(v_impl_3574_);
if (v_isSharedCheck_3701_ == 0)
{
lean_object* v_unused_3702_; lean_object* v_unused_3703_; lean_object* v_unused_3704_; 
v_unused_3702_ = lean_ctor_get(v_impl_3574_, 4);
lean_dec(v_unused_3702_);
v_unused_3703_ = lean_ctor_get(v_impl_3574_, 3);
lean_dec(v_unused_3703_);
v_unused_3704_ = lean_ctor_get(v_impl_3574_, 0);
lean_dec(v_unused_3704_);
v___x_3692_ = v_impl_3574_;
v_isShared_3693_ = v_isSharedCheck_3701_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_v_3690_);
lean_inc(v_k_3689_);
lean_dec(v_impl_3574_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3701_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3694_; lean_object* v___x_3696_; 
v___x_3694_ = lean_unsigned_to_nat(3u);
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 4, v_l_3659_);
lean_ctor_set(v___x_3692_, 2, v_v_3426_);
lean_ctor_set(v___x_3692_, 1, v_k_3425_);
lean_ctor_set(v___x_3692_, 0, v___x_3575_);
v___x_3696_ = v___x_3692_;
goto v_reusejp_3695_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v___x_3575_);
lean_ctor_set(v_reuseFailAlloc_3700_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3700_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3700_, 3, v_l_3659_);
lean_ctor_set(v_reuseFailAlloc_3700_, 4, v_l_3659_);
v___x_3696_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3695_;
}
v_reusejp_3695_:
{
lean_object* v___x_3698_; 
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v_r_3688_);
lean_ctor_set(v___x_3430_, 3, v___x_3696_);
lean_ctor_set(v___x_3430_, 2, v_v_3690_);
lean_ctor_set(v___x_3430_, 1, v_k_3689_);
lean_ctor_set(v___x_3430_, 0, v___x_3694_);
v___x_3698_ = v___x_3430_;
goto v_reusejp_3697_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v___x_3694_);
lean_ctor_set(v_reuseFailAlloc_3699_, 1, v_k_3689_);
lean_ctor_set(v_reuseFailAlloc_3699_, 2, v_v_3690_);
lean_ctor_set(v_reuseFailAlloc_3699_, 3, v___x_3696_);
lean_ctor_set(v_reuseFailAlloc_3699_, 4, v_r_3688_);
v___x_3698_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3697_;
}
v_reusejp_3697_:
{
return v___x_3698_;
}
}
}
}
else
{
lean_object* v___x_3705_; lean_object* v___x_3707_; 
v___x_3705_ = lean_unsigned_to_nat(2u);
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 4, v_impl_3574_);
lean_ctor_set(v___x_3430_, 3, v_r_3688_);
lean_ctor_set(v___x_3430_, 0, v___x_3705_);
v___x_3707_ = v___x_3430_;
goto v_reusejp_3706_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v___x_3705_);
lean_ctor_set(v_reuseFailAlloc_3708_, 1, v_k_3425_);
lean_ctor_set(v_reuseFailAlloc_3708_, 2, v_v_3426_);
lean_ctor_set(v_reuseFailAlloc_3708_, 3, v_r_3688_);
lean_ctor_set(v_reuseFailAlloc_3708_, 4, v_impl_3574_);
v___x_3707_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3706_;
}
v_reusejp_3706_:
{
return v___x_3707_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_3710_; lean_object* v___x_3711_; 
lean_dec_ref(v_cmp_3420_);
v___x_3710_ = lean_unsigned_to_nat(1u);
v___x_3711_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3711_, 0, v___x_3710_);
lean_ctor_set(v___x_3711_, 1, v_k_3421_);
lean_ctor_set(v___x_3711_, 2, v_v_3422_);
lean_ctor_set(v___x_3711_, 3, v_t_3423_);
lean_ctor_set(v___x_3711_, 4, v_t_3423_);
return v___x_3711_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(lean_object* v_cmp_3712_, lean_object* v_t_3713_, lean_object* v_k_3714_){
_start:
{
if (lean_obj_tag(v_t_3713_) == 0)
{
lean_object* v_k_3715_; lean_object* v_v_3716_; lean_object* v_l_3717_; lean_object* v_r_3718_; lean_object* v___x_3719_; uint8_t v___x_3720_; 
v_k_3715_ = lean_ctor_get(v_t_3713_, 1);
lean_inc(v_k_3715_);
v_v_3716_ = lean_ctor_get(v_t_3713_, 2);
lean_inc(v_v_3716_);
v_l_3717_ = lean_ctor_get(v_t_3713_, 3);
lean_inc(v_l_3717_);
v_r_3718_ = lean_ctor_get(v_t_3713_, 4);
lean_inc(v_r_3718_);
lean_dec_ref(v_t_3713_);
lean_inc_ref(v_cmp_3712_);
lean_inc(v_k_3715_);
lean_inc(v_k_3714_);
v___x_3719_ = lean_apply_2(v_cmp_3712_, v_k_3714_, v_k_3715_);
v___x_3720_ = lean_unbox(v___x_3719_);
switch(v___x_3720_)
{
case 0:
{
lean_dec(v_r_3718_);
lean_dec(v_v_3716_);
lean_dec(v_k_3715_);
v_t_3713_ = v_l_3717_;
goto _start;
}
case 1:
{
lean_object* v___x_3722_; lean_object* v___x_3723_; 
lean_dec(v_r_3718_);
lean_dec(v_l_3717_);
lean_dec(v_k_3714_);
lean_dec_ref(v_cmp_3712_);
v___x_3722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3722_, 0, v_k_3715_);
lean_ctor_set(v___x_3722_, 1, v_v_3716_);
v___x_3723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3723_, 0, v___x_3722_);
return v___x_3723_;
}
default: 
{
lean_dec(v_l_3717_);
lean_dec(v_v_3716_);
lean_dec(v_k_3715_);
v_t_3713_ = v_r_3718_;
goto _start;
}
}
}
else
{
lean_object* v___x_3725_; 
lean_dec(v_k_3714_);
lean_dec_ref(v_cmp_3712_);
v___x_3725_ = lean_box(0);
return v___x_3725_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(lean_object* v_cmp_3726_, lean_object* v_m_u2081_3727_, lean_object* v_init_3728_, lean_object* v_x_3729_){
_start:
{
if (lean_obj_tag(v_x_3729_) == 0)
{
lean_object* v_k_3730_; lean_object* v_l_3731_; lean_object* v_r_3732_; lean_object* v___x_3733_; lean_object* v___x_3734_; 
v_k_3730_ = lean_ctor_get(v_x_3729_, 1);
lean_inc(v_k_3730_);
v_l_3731_ = lean_ctor_get(v_x_3729_, 3);
lean_inc(v_l_3731_);
v_r_3732_ = lean_ctor_get(v_x_3729_, 4);
lean_inc(v_r_3732_);
lean_dec_ref(v_x_3729_);
lean_inc(v_m_u2081_3727_);
lean_inc_ref(v_cmp_3726_);
v___x_3733_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_3726_, v_m_u2081_3727_, v_init_3728_, v_l_3731_);
lean_inc(v_m_u2081_3727_);
lean_inc_ref(v_cmp_3726_);
v___x_3734_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(v_cmp_3726_, v_m_u2081_3727_, v_k_3730_);
if (lean_obj_tag(v___x_3734_) == 0)
{
v_init_3728_ = v___x_3733_;
v_x_3729_ = v_r_3732_;
goto _start;
}
else
{
lean_object* v_val_3736_; lean_object* v_fst_3737_; lean_object* v_snd_3738_; lean_object* v_impl_3739_; 
v_val_3736_ = lean_ctor_get(v___x_3734_, 0);
lean_inc(v_val_3736_);
lean_dec_ref(v___x_3734_);
v_fst_3737_ = lean_ctor_get(v_val_3736_, 0);
lean_inc(v_fst_3737_);
v_snd_3738_ = lean_ctor_get(v_val_3736_, 1);
lean_inc(v_snd_3738_);
lean_dec(v_val_3736_);
lean_inc_ref(v_cmp_3726_);
v_impl_3739_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_3726_, v_fst_3737_, v_snd_3738_, v___x_3733_);
v_init_3728_ = v_impl_3739_;
v_x_3729_ = v_r_3732_;
goto _start;
}
}
else
{
lean_dec(v_m_u2081_3727_);
lean_dec_ref(v_cmp_3726_);
return v_init_3728_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(lean_object* v_cmp_3741_, lean_object* v_m_u2081_3742_, lean_object* v_m_u2082_3743_){
_start:
{
lean_object* v___x_3744_; lean_object* v___x_3745_; 
v___x_3744_ = lean_box(1);
v___x_3745_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_3741_, v_m_u2081_3742_, v___x_3744_, v_m_u2082_3743_);
return v___x_3745_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(lean_object* v_cmp_3746_, lean_object* v_m_u2082_3747_, lean_object* v_t_3748_){
_start:
{
if (lean_obj_tag(v_t_3748_) == 0)
{
lean_object* v_k_3749_; lean_object* v_v_3750_; lean_object* v_l_3751_; lean_object* v_r_3752_; uint8_t v___x_3753_; 
v_k_3749_ = lean_ctor_get(v_t_3748_, 1);
lean_inc(v_k_3749_);
v_v_3750_ = lean_ctor_get(v_t_3748_, 2);
lean_inc(v_v_3750_);
v_l_3751_ = lean_ctor_get(v_t_3748_, 3);
lean_inc(v_l_3751_);
v_r_3752_ = lean_ctor_get(v_t_3748_, 4);
lean_inc(v_r_3752_);
lean_dec_ref(v_t_3748_);
lean_inc(v_m_u2082_3747_);
lean_inc(v_k_3749_);
lean_inc_ref(v_cmp_3746_);
v___x_3753_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3746_, v_k_3749_, v_m_u2082_3747_);
if (v___x_3753_ == 0)
{
lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; 
lean_dec(v_v_3750_);
lean_dec(v_k_3749_);
lean_inc(v_m_u2082_3747_);
lean_inc_ref(v_cmp_3746_);
v___x_3754_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_3746_, v_m_u2082_3747_, v_l_3751_);
v___x_3755_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_3746_, v_m_u2082_3747_, v_r_3752_);
v___x_3756_ = l_Std_DTreeMap_Internal_Impl_link2_x21___redArg(v___x_3754_, v___x_3755_);
return v___x_3756_;
}
else
{
lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; 
lean_inc(v_m_u2082_3747_);
lean_inc_ref(v_cmp_3746_);
v___x_3757_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_3746_, v_m_u2082_3747_, v_l_3751_);
v___x_3758_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_3746_, v_m_u2082_3747_, v_r_3752_);
v___x_3759_ = l_Std_DTreeMap_Internal_Impl_link_x21___redArg(v_k_3749_, v_v_3750_, v___x_3757_, v___x_3758_);
return v___x_3759_;
}
}
else
{
lean_dec(v_m_u2082_3747_);
lean_dec_ref(v_cmp_3746_);
return v_t_3748_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(lean_object* v_cmp_3760_, lean_object* v_m_u2081_3761_, lean_object* v_m_u2082_3762_){
_start:
{
lean_object* v___y_3764_; lean_object* v___y_3765_; lean_object* v___y_3770_; 
if (lean_obj_tag(v_m_u2081_3761_) == 0)
{
lean_object* v_size_3773_; 
v_size_3773_ = lean_ctor_get(v_m_u2081_3761_, 0);
lean_inc(v_size_3773_);
v___y_3770_ = v_size_3773_;
goto v___jp_3769_;
}
else
{
lean_object* v___x_3774_; 
v___x_3774_ = lean_unsigned_to_nat(0u);
v___y_3770_ = v___x_3774_;
goto v___jp_3769_;
}
v___jp_3763_:
{
uint8_t v___x_3766_; 
v___x_3766_ = lean_nat_dec_le(v___y_3764_, v___y_3765_);
lean_dec(v___y_3765_);
lean_dec(v___y_3764_);
if (v___x_3766_ == 0)
{
lean_object* v___x_3767_; 
v___x_3767_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(v_cmp_3760_, v_m_u2081_3761_, v_m_u2082_3762_);
return v___x_3767_;
}
else
{
lean_object* v___x_3768_; 
v___x_3768_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_3760_, v_m_u2082_3762_, v_m_u2081_3761_);
return v___x_3768_;
}
}
v___jp_3769_:
{
if (lean_obj_tag(v_m_u2082_3762_) == 0)
{
lean_object* v_size_3771_; 
v_size_3771_ = lean_ctor_get(v_m_u2082_3762_, 0);
lean_inc(v_size_3771_);
v___y_3764_ = v___y_3770_;
v___y_3765_ = v_size_3771_;
goto v___jp_3763_;
}
else
{
lean_object* v___x_3772_; 
v___x_3772_ = lean_unsigned_to_nat(0u);
v___y_3764_ = v___y_3770_;
v___y_3765_ = v___x_3772_;
goto v___jp_3763_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter___redArg(lean_object* v_cmp_3775_, lean_object* v_t_u2081_3776_, lean_object* v_t_u2082_3777_){
_start:
{
lean_object* v___x_3778_; 
v___x_3778_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_3775_, v_t_u2081_3776_, v_t_u2082_3777_);
return v___x_3778_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_inter(lean_object* v_00_u03b1_3779_, lean_object* v_00_u03b2_3780_, lean_object* v_cmp_3781_, lean_object* v_t_u2081_3782_, lean_object* v_t_u2082_3783_){
_start:
{
lean_object* v___x_3784_; 
v___x_3784_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_3781_, v_t_u2081_3782_, v_t_u2082_3783_);
return v___x_3784_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0(lean_object* v_00_u03b1_3785_, lean_object* v_cmp_3786_, lean_object* v_00_u03b2_3787_, lean_object* v_m_u2081_3788_, lean_object* v_m_u2082_3789_){
_start:
{
lean_object* v___x_3790_; 
v___x_3790_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_3786_, v_m_u2081_3788_, v_m_u2082_3789_);
return v___x_3790_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0(lean_object* v_00_u03b1_3791_, lean_object* v_cmp_3792_, lean_object* v_00_u03b2_3793_, lean_object* v_m_u2081_3794_, lean_object* v_m_u2082_3795_){
_start:
{
lean_object* v___x_3796_; 
v___x_3796_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0___redArg(v_cmp_3792_, v_m_u2081_3794_, v_m_u2082_3795_);
return v___x_3796_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1(lean_object* v_00_u03b1_3797_, lean_object* v_00_u03b2_3798_, lean_object* v_cmp_3799_, lean_object* v_m_u2082_3800_, lean_object* v_t_3801_){
_start:
{
lean_object* v___x_3802_; 
v___x_3802_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__1___redArg(v_cmp_3799_, v_m_u2082_3800_, v_t_3801_);
return v___x_3802_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3803_, lean_object* v_cmp_3804_, lean_object* v_00_u03b2_3805_, lean_object* v_t_3806_, lean_object* v_k_3807_){
_start:
{
lean_object* v___x_3808_; 
v___x_3808_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__1___redArg(v_cmp_3804_, v_t_3806_, v_k_3807_);
return v___x_3808_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_3809_, lean_object* v_cmp_3810_, lean_object* v_00_u03b2_3811_, lean_object* v_k_3812_, lean_object* v_v_3813_, lean_object* v_t_3814_, lean_object* v_hl_3815_){
_start:
{
lean_object* v___x_3816_; 
v___x_3816_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__2___redArg(v_cmp_3810_, v_k_3812_, v_v_3813_, v_t_3814_);
return v___x_3816_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3___redArg(lean_object* v_cmp_3817_, lean_object* v_m_u2081_3818_, lean_object* v_init_3819_, lean_object* v_t_3820_){
_start:
{
lean_object* v___x_3821_; 
v___x_3821_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_3817_, v_m_u2081_3818_, v_init_3819_, v_t_3820_);
return v___x_3821_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_3822_, lean_object* v_00_u03b2_3823_, lean_object* v_cmp_3824_, lean_object* v_m_u2081_3825_, lean_object* v_init_3826_, lean_object* v_t_3827_){
_start:
{
lean_object* v___x_3828_; 
v___x_3828_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_3824_, v_m_u2081_3825_, v_init_3826_, v_t_3827_);
return v___x_3828_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4(lean_object* v_00_u03b1_3829_, lean_object* v_00_u03b2_3830_, lean_object* v_cmp_3831_, lean_object* v_m_u2081_3832_, lean_object* v_init_3833_, lean_object* v_x_3834_){
_start:
{
lean_object* v___x_3835_; 
v___x_3835_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0_spec__0_spec__3_spec__4___redArg(v_cmp_3831_, v_m_u2081_3832_, v_init_3833_, v_x_3834_);
return v___x_3835_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter___redArg(lean_object* v_cmp_3836_){
_start:
{
lean_object* v___x_3837_; 
v___x_3837_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_3837_, 0, lean_box(0));
lean_closure_set(v___x_3837_, 1, lean_box(0));
lean_closure_set(v___x_3837_, 2, v_cmp_3836_);
return v___x_3837_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instInter(lean_object* v_00_u03b1_3838_, lean_object* v_00_u03b2_3839_, lean_object* v_cmp_3840_){
_start:
{
lean_object* v___x_3841_; 
v___x_3841_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_3841_, 0, lean_box(0));
lean_closure_set(v___x_3841_, 1, lean_box(0));
lean_closure_set(v___x_3841_, 2, v_cmp_3840_);
return v___x_3841_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq___redArg(lean_object* v_cmp_3842_, lean_object* v_inst_3843_, lean_object* v_t_u2081_3844_, lean_object* v_t_u2082_3845_){
_start:
{
uint8_t v___x_3846_; 
v___x_3846_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3842_, v_inst_3843_, v_t_u2081_3844_, v_t_u2082_3845_);
return v___x_3846_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___redArg___boxed(lean_object* v_cmp_3847_, lean_object* v_inst_3848_, lean_object* v_t_u2081_3849_, lean_object* v_t_u2082_3850_){
_start:
{
uint8_t v_res_3851_; lean_object* v_r_3852_; 
v_res_3851_ = l_Std_DTreeMap_Raw_beq___redArg(v_cmp_3847_, v_inst_3848_, v_t_u2081_3849_, v_t_u2082_3850_);
v_r_3852_ = lean_box(v_res_3851_);
return v_r_3852_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_beq(lean_object* v_00_u03b1_3853_, lean_object* v_00_u03b2_3854_, lean_object* v_cmp_3855_, lean_object* v_inst_3856_, lean_object* v_inst_3857_, lean_object* v_t_u2081_3858_, lean_object* v_t_u2082_3859_){
_start:
{
uint8_t v___x_3860_; 
v___x_3860_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3855_, v_inst_3857_, v_t_u2081_3858_, v_t_u2082_3859_);
return v___x_3860_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_beq___boxed(lean_object* v_00_u03b1_3861_, lean_object* v_00_u03b2_3862_, lean_object* v_cmp_3863_, lean_object* v_inst_3864_, lean_object* v_inst_3865_, lean_object* v_t_u2081_3866_, lean_object* v_t_u2082_3867_){
_start:
{
uint8_t v_res_3868_; lean_object* v_r_3869_; 
v_res_3868_ = l_Std_DTreeMap_Raw_beq(v_00_u03b1_3861_, v_00_u03b2_3862_, v_cmp_3863_, v_inst_3864_, v_inst_3865_, v_t_u2081_3866_, v_t_u2082_3867_);
v_r_3869_ = lean_box(v_res_3868_);
return v_r_3869_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp___redArg(lean_object* v_cmp_3870_, lean_object* v_inst_3871_){
_start:
{
lean_object* v___x_3872_; 
v___x_3872_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_beq___boxed), 7, 5);
lean_closure_set(v___x_3872_, 0, lean_box(0));
lean_closure_set(v___x_3872_, 1, lean_box(0));
lean_closure_set(v___x_3872_, 2, v_cmp_3870_);
lean_closure_set(v___x_3872_, 3, lean_box(0));
lean_closure_set(v___x_3872_, 4, v_inst_3871_);
return v___x_3872_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instBEqOfLawfulEqCmp(lean_object* v_00_u03b1_3873_, lean_object* v_00_u03b2_3874_, lean_object* v_cmp_3875_, lean_object* v_inst_3876_, lean_object* v_inst_3877_){
_start:
{
lean_object* v___x_3878_; 
v___x_3878_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_beq___boxed), 7, 5);
lean_closure_set(v___x_3878_, 0, lean_box(0));
lean_closure_set(v___x_3878_, 1, lean_box(0));
lean_closure_set(v___x_3878_, 2, v_cmp_3875_);
lean_closure_set(v___x_3878_, 3, lean_box(0));
lean_closure_set(v___x_3878_, 4, v_inst_3877_);
return v___x_3878_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq___redArg(lean_object* v_cmp_3879_, lean_object* v_inst_3880_, lean_object* v_t_u2081_3881_, lean_object* v_t_u2082_3882_){
_start:
{
uint8_t v___x_3883_; 
v___x_3883_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_3879_, v_inst_3880_, v_t_u2081_3881_, v_t_u2082_3882_);
return v___x_3883_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___redArg___boxed(lean_object* v_cmp_3884_, lean_object* v_inst_3885_, lean_object* v_t_u2081_3886_, lean_object* v_t_u2082_3887_){
_start:
{
uint8_t v_res_3888_; lean_object* v_r_3889_; 
v_res_3888_ = l_Std_DTreeMap_Raw_Const_beq___redArg(v_cmp_3884_, v_inst_3885_, v_t_u2081_3886_, v_t_u2082_3887_);
v_r_3889_ = lean_box(v_res_3888_);
return v_r_3889_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Raw_Const_beq(lean_object* v_00_u03b1_3890_, lean_object* v_cmp_3891_, lean_object* v_00_u03b2_3892_, lean_object* v_inst_3893_, lean_object* v_t_u2081_3894_, lean_object* v_t_u2082_3895_){
_start:
{
uint8_t v___x_3896_; 
v___x_3896_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_3891_, v_inst_3893_, v_t_u2081_3894_, v_t_u2082_3895_);
return v___x_3896_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_beq___boxed(lean_object* v_00_u03b1_3897_, lean_object* v_cmp_3898_, lean_object* v_00_u03b2_3899_, lean_object* v_inst_3900_, lean_object* v_t_u2081_3901_, lean_object* v_t_u2082_3902_){
_start:
{
uint8_t v_res_3903_; lean_object* v_r_3904_; 
v_res_3903_ = l_Std_DTreeMap_Raw_Const_beq(v_00_u03b1_3897_, v_cmp_3898_, v_00_u03b2_3899_, v_inst_3900_, v_t_u2081_3901_, v_t_u2082_3902_);
v_r_3904_ = lean_box(v_res_3903_);
return v_r_3904_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(lean_object* v_cmp_3905_, lean_object* v_t_u2082_3906_, lean_object* v_t_3907_){
_start:
{
if (lean_obj_tag(v_t_3907_) == 0)
{
lean_object* v_k_3908_; lean_object* v_v_3909_; lean_object* v_l_3910_; lean_object* v_r_3911_; uint8_t v___x_3912_; 
v_k_3908_ = lean_ctor_get(v_t_3907_, 1);
lean_inc(v_k_3908_);
v_v_3909_ = lean_ctor_get(v_t_3907_, 2);
lean_inc(v_v_3909_);
v_l_3910_ = lean_ctor_get(v_t_3907_, 3);
lean_inc(v_l_3910_);
v_r_3911_ = lean_ctor_get(v_t_3907_, 4);
lean_inc(v_r_3911_);
lean_dec_ref(v_t_3907_);
lean_inc(v_t_u2082_3906_);
lean_inc(v_k_3908_);
lean_inc_ref(v_cmp_3905_);
v___x_3912_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__0___redArg(v_cmp_3905_, v_k_3908_, v_t_u2082_3906_);
if (v___x_3912_ == 0)
{
lean_object* v___x_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; 
lean_inc(v_t_u2082_3906_);
lean_inc_ref(v_cmp_3905_);
v___x_3913_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_3905_, v_t_u2082_3906_, v_l_3910_);
v___x_3914_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_3905_, v_t_u2082_3906_, v_r_3911_);
v___x_3915_ = l_Std_DTreeMap_Internal_Impl_link_x21___redArg(v_k_3908_, v_v_3909_, v___x_3913_, v___x_3914_);
return v___x_3915_;
}
else
{
lean_object* v___x_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; 
lean_dec(v_v_3909_);
lean_dec(v_k_3908_);
lean_inc(v_t_u2082_3906_);
lean_inc_ref(v_cmp_3905_);
v___x_3916_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_3905_, v_t_u2082_3906_, v_l_3910_);
v___x_3917_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_3905_, v_t_u2082_3906_, v_r_3911_);
v___x_3918_ = l_Std_DTreeMap_Internal_Impl_link2_x21___redArg(v___x_3916_, v___x_3917_);
return v___x_3918_;
}
}
else
{
lean_dec(v_t_u2082_3906_);
lean_dec_ref(v_cmp_3905_);
return v_t_3907_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(lean_object* v_cmp_3919_, lean_object* v_k_3920_, lean_object* v_t_3921_){
_start:
{
if (lean_obj_tag(v_t_3921_) == 0)
{
lean_object* v_k_3922_; lean_object* v_v_3923_; lean_object* v_l_3924_; lean_object* v_r_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_4615_; 
v_k_3922_ = lean_ctor_get(v_t_3921_, 1);
v_v_3923_ = lean_ctor_get(v_t_3921_, 2);
v_l_3924_ = lean_ctor_get(v_t_3921_, 3);
v_r_3925_ = lean_ctor_get(v_t_3921_, 4);
v_isSharedCheck_4615_ = !lean_is_exclusive(v_t_3921_);
if (v_isSharedCheck_4615_ == 0)
{
lean_object* v_unused_4616_; 
v_unused_4616_ = lean_ctor_get(v_t_3921_, 0);
lean_dec(v_unused_4616_);
v___x_3927_ = v_t_3921_;
v_isShared_3928_ = v_isSharedCheck_4615_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_r_3925_);
lean_inc(v_l_3924_);
lean_inc(v_v_3923_);
lean_inc(v_k_3922_);
lean_dec(v_t_3921_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_4615_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
lean_object* v___x_3929_; uint8_t v___x_3930_; 
lean_inc_ref(v_cmp_3919_);
lean_inc(v_k_3922_);
lean_inc(v_k_3920_);
v___x_3929_ = lean_apply_2(v_cmp_3919_, v_k_3920_, v_k_3922_);
v___x_3930_ = lean_unbox(v___x_3929_);
switch(v___x_3930_)
{
case 0:
{
lean_object* v___x_3931_; 
v___x_3931_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_3919_, v_k_3920_, v_l_3924_);
if (lean_obj_tag(v___x_3931_) == 0)
{
if (lean_obj_tag(v_r_3925_) == 0)
{
lean_object* v_size_3932_; lean_object* v_size_3933_; lean_object* v_k_3934_; lean_object* v_v_3935_; lean_object* v_l_3936_; lean_object* v_r_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; uint8_t v___x_3940_; 
v_size_3932_ = lean_ctor_get(v___x_3931_, 0);
lean_inc(v_size_3932_);
v_size_3933_ = lean_ctor_get(v_r_3925_, 0);
v_k_3934_ = lean_ctor_get(v_r_3925_, 1);
v_v_3935_ = lean_ctor_get(v_r_3925_, 2);
v_l_3936_ = lean_ctor_get(v_r_3925_, 3);
lean_inc(v_l_3936_);
v_r_3937_ = lean_ctor_get(v_r_3925_, 4);
v___x_3938_ = lean_unsigned_to_nat(3u);
v___x_3939_ = lean_nat_mul(v___x_3938_, v_size_3932_);
v___x_3940_ = lean_nat_dec_lt(v___x_3939_, v_size_3933_);
lean_dec(v___x_3939_);
if (v___x_3940_ == 0)
{
lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v___x_3945_; 
lean_dec(v_l_3936_);
v___x_3941_ = lean_unsigned_to_nat(1u);
v___x_3942_ = lean_nat_add(v___x_3941_, v_size_3932_);
lean_dec(v_size_3932_);
v___x_3943_ = lean_nat_add(v___x_3942_, v_size_3933_);
lean_dec(v___x_3942_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 3, v___x_3931_);
lean_ctor_set(v___x_3927_, 0, v___x_3943_);
v___x_3945_ = v___x_3927_;
goto v_reusejp_3944_;
}
else
{
lean_object* v_reuseFailAlloc_3946_; 
v_reuseFailAlloc_3946_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3946_, 0, v___x_3943_);
lean_ctor_set(v_reuseFailAlloc_3946_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_3946_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_3946_, 3, v___x_3931_);
lean_ctor_set(v_reuseFailAlloc_3946_, 4, v_r_3925_);
v___x_3945_ = v_reuseFailAlloc_3946_;
goto v_reusejp_3944_;
}
v_reusejp_3944_:
{
return v___x_3945_;
}
}
else
{
lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_4016_; 
lean_inc(v_r_3937_);
lean_inc(v_v_3935_);
lean_inc(v_k_3934_);
lean_inc(v_size_3933_);
v_isSharedCheck_4016_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4016_ == 0)
{
lean_object* v_unused_4017_; lean_object* v_unused_4018_; lean_object* v_unused_4019_; lean_object* v_unused_4020_; lean_object* v_unused_4021_; 
v_unused_4017_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4017_);
v_unused_4018_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4018_);
v_unused_4019_ = lean_ctor_get(v_r_3925_, 2);
lean_dec(v_unused_4019_);
v_unused_4020_ = lean_ctor_get(v_r_3925_, 1);
lean_dec(v_unused_4020_);
v_unused_4021_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4021_);
v___x_3948_ = v_r_3925_;
v_isShared_3949_ = v_isSharedCheck_4016_;
goto v_resetjp_3947_;
}
else
{
lean_dec(v_r_3925_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_4016_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
if (lean_obj_tag(v_l_3936_) == 0)
{
if (lean_obj_tag(v_r_3937_) == 0)
{
lean_object* v_size_3950_; lean_object* v_k_3951_; lean_object* v_v_3952_; lean_object* v_l_3953_; lean_object* v_r_3954_; lean_object* v_size_3955_; lean_object* v___x_3956_; lean_object* v___x_3957_; uint8_t v___x_3958_; 
v_size_3950_ = lean_ctor_get(v_l_3936_, 0);
v_k_3951_ = lean_ctor_get(v_l_3936_, 1);
v_v_3952_ = lean_ctor_get(v_l_3936_, 2);
v_l_3953_ = lean_ctor_get(v_l_3936_, 3);
v_r_3954_ = lean_ctor_get(v_l_3936_, 4);
v_size_3955_ = lean_ctor_get(v_r_3937_, 0);
v___x_3956_ = lean_unsigned_to_nat(2u);
v___x_3957_ = lean_nat_mul(v___x_3956_, v_size_3955_);
v___x_3958_ = lean_nat_dec_lt(v_size_3950_, v___x_3957_);
lean_dec(v___x_3957_);
if (v___x_3958_ == 0)
{
lean_object* v___x_3960_; uint8_t v_isShared_3961_; uint8_t v_isSharedCheck_3987_; 
lean_inc(v_r_3954_);
lean_inc(v_l_3953_);
lean_inc(v_v_3952_);
lean_inc(v_k_3951_);
v_isSharedCheck_3987_ = !lean_is_exclusive(v_l_3936_);
if (v_isSharedCheck_3987_ == 0)
{
lean_object* v_unused_3988_; lean_object* v_unused_3989_; lean_object* v_unused_3990_; lean_object* v_unused_3991_; lean_object* v_unused_3992_; 
v_unused_3988_ = lean_ctor_get(v_l_3936_, 4);
lean_dec(v_unused_3988_);
v_unused_3989_ = lean_ctor_get(v_l_3936_, 3);
lean_dec(v_unused_3989_);
v_unused_3990_ = lean_ctor_get(v_l_3936_, 2);
lean_dec(v_unused_3990_);
v_unused_3991_ = lean_ctor_get(v_l_3936_, 1);
lean_dec(v_unused_3991_);
v_unused_3992_ = lean_ctor_get(v_l_3936_, 0);
lean_dec(v_unused_3992_);
v___x_3960_ = v_l_3936_;
v_isShared_3961_ = v_isSharedCheck_3987_;
goto v_resetjp_3959_;
}
else
{
lean_dec(v_l_3936_);
v___x_3960_ = lean_box(0);
v_isShared_3961_ = v_isSharedCheck_3987_;
goto v_resetjp_3959_;
}
v_resetjp_3959_:
{
lean_object* v___x_3962_; lean_object* v___x_3963_; lean_object* v___x_3964_; lean_object* v___y_3966_; lean_object* v___y_3967_; lean_object* v___y_3968_; lean_object* v___y_3977_; 
v___x_3962_ = lean_unsigned_to_nat(1u);
v___x_3963_ = lean_nat_add(v___x_3962_, v_size_3932_);
lean_dec(v_size_3932_);
v___x_3964_ = lean_nat_add(v___x_3963_, v_size_3933_);
lean_dec(v_size_3933_);
if (lean_obj_tag(v_l_3953_) == 0)
{
lean_object* v_size_3985_; 
v_size_3985_ = lean_ctor_get(v_l_3953_, 0);
lean_inc(v_size_3985_);
v___y_3977_ = v_size_3985_;
goto v___jp_3976_;
}
else
{
lean_object* v___x_3986_; 
v___x_3986_ = lean_unsigned_to_nat(0u);
v___y_3977_ = v___x_3986_;
goto v___jp_3976_;
}
v___jp_3965_:
{
lean_object* v___x_3969_; lean_object* v___x_3971_; 
v___x_3969_ = lean_nat_add(v___y_3966_, v___y_3968_);
lean_dec(v___y_3968_);
lean_dec(v___y_3966_);
if (v_isShared_3961_ == 0)
{
lean_ctor_set(v___x_3960_, 4, v_r_3937_);
lean_ctor_set(v___x_3960_, 3, v_r_3954_);
lean_ctor_set(v___x_3960_, 2, v_v_3935_);
lean_ctor_set(v___x_3960_, 1, v_k_3934_);
lean_ctor_set(v___x_3960_, 0, v___x_3969_);
v___x_3971_ = v___x_3960_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3975_; 
v_reuseFailAlloc_3975_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3975_, 0, v___x_3969_);
lean_ctor_set(v_reuseFailAlloc_3975_, 1, v_k_3934_);
lean_ctor_set(v_reuseFailAlloc_3975_, 2, v_v_3935_);
lean_ctor_set(v_reuseFailAlloc_3975_, 3, v_r_3954_);
lean_ctor_set(v_reuseFailAlloc_3975_, 4, v_r_3937_);
v___x_3971_ = v_reuseFailAlloc_3975_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
lean_object* v___x_3973_; 
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 4, v___x_3971_);
lean_ctor_set(v___x_3948_, 3, v___y_3967_);
lean_ctor_set(v___x_3948_, 2, v_v_3952_);
lean_ctor_set(v___x_3948_, 1, v_k_3951_);
lean_ctor_set(v___x_3948_, 0, v___x_3964_);
v___x_3973_ = v___x_3948_;
goto v_reusejp_3972_;
}
else
{
lean_object* v_reuseFailAlloc_3974_; 
v_reuseFailAlloc_3974_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3974_, 0, v___x_3964_);
lean_ctor_set(v_reuseFailAlloc_3974_, 1, v_k_3951_);
lean_ctor_set(v_reuseFailAlloc_3974_, 2, v_v_3952_);
lean_ctor_set(v_reuseFailAlloc_3974_, 3, v___y_3967_);
lean_ctor_set(v_reuseFailAlloc_3974_, 4, v___x_3971_);
v___x_3973_ = v_reuseFailAlloc_3974_;
goto v_reusejp_3972_;
}
v_reusejp_3972_:
{
return v___x_3973_;
}
}
}
v___jp_3976_:
{
lean_object* v___x_3978_; lean_object* v___x_3980_; 
v___x_3978_ = lean_nat_add(v___x_3963_, v___y_3977_);
lean_dec(v___y_3977_);
lean_dec(v___x_3963_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v_l_3953_);
lean_ctor_set(v___x_3927_, 3, v___x_3931_);
lean_ctor_set(v___x_3927_, 0, v___x_3978_);
v___x_3980_ = v___x_3927_;
goto v_reusejp_3979_;
}
else
{
lean_object* v_reuseFailAlloc_3984_; 
v_reuseFailAlloc_3984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3984_, 0, v___x_3978_);
lean_ctor_set(v_reuseFailAlloc_3984_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_3984_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_3984_, 3, v___x_3931_);
lean_ctor_set(v_reuseFailAlloc_3984_, 4, v_l_3953_);
v___x_3980_ = v_reuseFailAlloc_3984_;
goto v_reusejp_3979_;
}
v_reusejp_3979_:
{
lean_object* v___x_3981_; 
v___x_3981_ = lean_nat_add(v___x_3962_, v_size_3955_);
if (lean_obj_tag(v_r_3954_) == 0)
{
lean_object* v_size_3982_; 
v_size_3982_ = lean_ctor_get(v_r_3954_, 0);
lean_inc(v_size_3982_);
v___y_3966_ = v___x_3981_;
v___y_3967_ = v___x_3980_;
v___y_3968_ = v_size_3982_;
goto v___jp_3965_;
}
else
{
lean_object* v___x_3983_; 
v___x_3983_ = lean_unsigned_to_nat(0u);
v___y_3966_ = v___x_3981_;
v___y_3967_ = v___x_3980_;
v___y_3968_ = v___x_3983_;
goto v___jp_3965_;
}
}
}
}
}
else
{
lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3998_; 
lean_del_object(v___x_3927_);
v___x_3993_ = lean_unsigned_to_nat(1u);
v___x_3994_ = lean_nat_add(v___x_3993_, v_size_3932_);
lean_dec(v_size_3932_);
v___x_3995_ = lean_nat_add(v___x_3994_, v_size_3933_);
lean_dec(v_size_3933_);
v___x_3996_ = lean_nat_add(v___x_3994_, v_size_3950_);
lean_dec(v___x_3994_);
lean_inc_ref(v___x_3931_);
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 4, v_l_3936_);
lean_ctor_set(v___x_3948_, 3, v___x_3931_);
lean_ctor_set(v___x_3948_, 2, v_v_3923_);
lean_ctor_set(v___x_3948_, 1, v_k_3922_);
lean_ctor_set(v___x_3948_, 0, v___x_3996_);
v___x_3998_ = v___x_3948_;
goto v_reusejp_3997_;
}
else
{
lean_object* v_reuseFailAlloc_4011_; 
v_reuseFailAlloc_4011_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4011_, 0, v___x_3996_);
lean_ctor_set(v_reuseFailAlloc_4011_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4011_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4011_, 3, v___x_3931_);
lean_ctor_set(v_reuseFailAlloc_4011_, 4, v_l_3936_);
v___x_3998_ = v_reuseFailAlloc_4011_;
goto v_reusejp_3997_;
}
v_reusejp_3997_:
{
lean_object* v___x_4000_; uint8_t v_isShared_4001_; uint8_t v_isSharedCheck_4005_; 
v_isSharedCheck_4005_ = !lean_is_exclusive(v___x_3931_);
if (v_isSharedCheck_4005_ == 0)
{
lean_object* v_unused_4006_; lean_object* v_unused_4007_; lean_object* v_unused_4008_; lean_object* v_unused_4009_; lean_object* v_unused_4010_; 
v_unused_4006_ = lean_ctor_get(v___x_3931_, 4);
lean_dec(v_unused_4006_);
v_unused_4007_ = lean_ctor_get(v___x_3931_, 3);
lean_dec(v_unused_4007_);
v_unused_4008_ = lean_ctor_get(v___x_3931_, 2);
lean_dec(v_unused_4008_);
v_unused_4009_ = lean_ctor_get(v___x_3931_, 1);
lean_dec(v_unused_4009_);
v_unused_4010_ = lean_ctor_get(v___x_3931_, 0);
lean_dec(v_unused_4010_);
v___x_4000_ = v___x_3931_;
v_isShared_4001_ = v_isSharedCheck_4005_;
goto v_resetjp_3999_;
}
else
{
lean_dec(v___x_3931_);
v___x_4000_ = lean_box(0);
v_isShared_4001_ = v_isSharedCheck_4005_;
goto v_resetjp_3999_;
}
v_resetjp_3999_:
{
lean_object* v___x_4003_; 
if (v_isShared_4001_ == 0)
{
lean_ctor_set(v___x_4000_, 4, v_r_3937_);
lean_ctor_set(v___x_4000_, 3, v___x_3998_);
lean_ctor_set(v___x_4000_, 2, v_v_3935_);
lean_ctor_set(v___x_4000_, 1, v_k_3934_);
lean_ctor_set(v___x_4000_, 0, v___x_3995_);
v___x_4003_ = v___x_4000_;
goto v_reusejp_4002_;
}
else
{
lean_object* v_reuseFailAlloc_4004_; 
v_reuseFailAlloc_4004_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4004_, 0, v___x_3995_);
lean_ctor_set(v_reuseFailAlloc_4004_, 1, v_k_3934_);
lean_ctor_set(v_reuseFailAlloc_4004_, 2, v_v_3935_);
lean_ctor_set(v_reuseFailAlloc_4004_, 3, v___x_3998_);
lean_ctor_set(v_reuseFailAlloc_4004_, 4, v_r_3937_);
v___x_4003_ = v_reuseFailAlloc_4004_;
goto v_reusejp_4002_;
}
v_reusejp_4002_:
{
return v___x_4003_;
}
}
}
}
}
else
{
lean_object* v___x_4012_; lean_object* v___x_4013_; 
lean_dec_ref(v_l_3936_);
lean_del_object(v___x_3948_);
lean_dec(v_v_3935_);
lean_dec(v_k_3934_);
lean_dec(v_size_3933_);
lean_dec(v_size_3932_);
lean_dec_ref(v___x_3931_);
lean_del_object(v___x_3927_);
lean_dec(v_v_3923_);
lean_dec(v_k_3922_);
v___x_4012_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7);
v___x_4013_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4012_);
return v___x_4013_;
}
}
else
{
lean_object* v___x_4014_; lean_object* v___x_4015_; 
lean_del_object(v___x_3948_);
lean_dec(v_r_3937_);
lean_dec(v_v_3935_);
lean_dec(v_k_3934_);
lean_dec(v_size_3933_);
lean_dec(v_size_3932_);
lean_dec_ref(v___x_3931_);
lean_del_object(v___x_3927_);
lean_dec(v_v_3923_);
lean_dec(v_k_3922_);
v___x_4014_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8);
v___x_4015_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4014_);
return v___x_4015_;
}
}
}
}
else
{
lean_object* v_size_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4026_; 
v_size_4022_ = lean_ctor_get(v___x_3931_, 0);
lean_inc(v_size_4022_);
v___x_4023_ = lean_unsigned_to_nat(1u);
v___x_4024_ = lean_nat_add(v___x_4023_, v_size_4022_);
lean_dec(v_size_4022_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 3, v___x_3931_);
lean_ctor_set(v___x_3927_, 0, v___x_4024_);
v___x_4026_ = v___x_3927_;
goto v_reusejp_4025_;
}
else
{
lean_object* v_reuseFailAlloc_4027_; 
v_reuseFailAlloc_4027_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4027_, 0, v___x_4024_);
lean_ctor_set(v_reuseFailAlloc_4027_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4027_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4027_, 3, v___x_3931_);
lean_ctor_set(v_reuseFailAlloc_4027_, 4, v_r_3925_);
v___x_4026_ = v_reuseFailAlloc_4027_;
goto v_reusejp_4025_;
}
v_reusejp_4025_:
{
return v___x_4026_;
}
}
}
else
{
if (lean_obj_tag(v_r_3925_) == 0)
{
lean_object* v_l_4028_; 
v_l_4028_ = lean_ctor_get(v_r_3925_, 3);
lean_inc(v_l_4028_);
if (lean_obj_tag(v_l_4028_) == 0)
{
lean_object* v_r_4029_; 
v_r_4029_ = lean_ctor_get(v_r_3925_, 4);
lean_inc(v_r_4029_);
if (lean_obj_tag(v_r_4029_) == 0)
{
lean_object* v_size_4030_; lean_object* v_k_4031_; lean_object* v_v_4032_; lean_object* v___x_4034_; uint8_t v_isShared_4035_; uint8_t v_isSharedCheck_4046_; 
v_size_4030_ = lean_ctor_get(v_r_3925_, 0);
v_k_4031_ = lean_ctor_get(v_r_3925_, 1);
v_v_4032_ = lean_ctor_get(v_r_3925_, 2);
v_isSharedCheck_4046_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4046_ == 0)
{
lean_object* v_unused_4047_; lean_object* v_unused_4048_; 
v_unused_4047_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4047_);
v_unused_4048_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4048_);
v___x_4034_ = v_r_3925_;
v_isShared_4035_ = v_isSharedCheck_4046_;
goto v_resetjp_4033_;
}
else
{
lean_inc(v_v_4032_);
lean_inc(v_k_4031_);
lean_inc(v_size_4030_);
lean_dec(v_r_3925_);
v___x_4034_ = lean_box(0);
v_isShared_4035_ = v_isSharedCheck_4046_;
goto v_resetjp_4033_;
}
v_resetjp_4033_:
{
lean_object* v_size_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4041_; 
v_size_4036_ = lean_ctor_get(v_l_4028_, 0);
v___x_4037_ = lean_unsigned_to_nat(1u);
v___x_4038_ = lean_nat_add(v___x_4037_, v_size_4030_);
lean_dec(v_size_4030_);
v___x_4039_ = lean_nat_add(v___x_4037_, v_size_4036_);
if (v_isShared_4035_ == 0)
{
lean_ctor_set(v___x_4034_, 4, v_l_4028_);
lean_ctor_set(v___x_4034_, 3, v___x_3931_);
lean_ctor_set(v___x_4034_, 2, v_v_3923_);
lean_ctor_set(v___x_4034_, 1, v_k_3922_);
lean_ctor_set(v___x_4034_, 0, v___x_4039_);
v___x_4041_ = v___x_4034_;
goto v_reusejp_4040_;
}
else
{
lean_object* v_reuseFailAlloc_4045_; 
v_reuseFailAlloc_4045_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4045_, 0, v___x_4039_);
lean_ctor_set(v_reuseFailAlloc_4045_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4045_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4045_, 3, v___x_3931_);
lean_ctor_set(v_reuseFailAlloc_4045_, 4, v_l_4028_);
v___x_4041_ = v_reuseFailAlloc_4045_;
goto v_reusejp_4040_;
}
v_reusejp_4040_:
{
lean_object* v___x_4043_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v_r_4029_);
lean_ctor_set(v___x_3927_, 3, v___x_4041_);
lean_ctor_set(v___x_3927_, 2, v_v_4032_);
lean_ctor_set(v___x_3927_, 1, v_k_4031_);
lean_ctor_set(v___x_3927_, 0, v___x_4038_);
v___x_4043_ = v___x_3927_;
goto v_reusejp_4042_;
}
else
{
lean_object* v_reuseFailAlloc_4044_; 
v_reuseFailAlloc_4044_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4044_, 0, v___x_4038_);
lean_ctor_set(v_reuseFailAlloc_4044_, 1, v_k_4031_);
lean_ctor_set(v_reuseFailAlloc_4044_, 2, v_v_4032_);
lean_ctor_set(v_reuseFailAlloc_4044_, 3, v___x_4041_);
lean_ctor_set(v_reuseFailAlloc_4044_, 4, v_r_4029_);
v___x_4043_ = v_reuseFailAlloc_4044_;
goto v_reusejp_4042_;
}
v_reusejp_4042_:
{
return v___x_4043_;
}
}
}
}
else
{
lean_object* v_k_4049_; lean_object* v_v_4050_; lean_object* v___x_4052_; uint8_t v_isShared_4053_; uint8_t v_isSharedCheck_4074_; 
v_k_4049_ = lean_ctor_get(v_r_3925_, 1);
v_v_4050_ = lean_ctor_get(v_r_3925_, 2);
v_isSharedCheck_4074_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4074_ == 0)
{
lean_object* v_unused_4075_; lean_object* v_unused_4076_; lean_object* v_unused_4077_; 
v_unused_4075_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4075_);
v_unused_4076_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4076_);
v_unused_4077_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4077_);
v___x_4052_ = v_r_3925_;
v_isShared_4053_ = v_isSharedCheck_4074_;
goto v_resetjp_4051_;
}
else
{
lean_inc(v_v_4050_);
lean_inc(v_k_4049_);
lean_dec(v_r_3925_);
v___x_4052_ = lean_box(0);
v_isShared_4053_ = v_isSharedCheck_4074_;
goto v_resetjp_4051_;
}
v_resetjp_4051_:
{
lean_object* v_k_4054_; lean_object* v_v_4055_; lean_object* v___x_4057_; uint8_t v_isShared_4058_; uint8_t v_isSharedCheck_4070_; 
v_k_4054_ = lean_ctor_get(v_l_4028_, 1);
v_v_4055_ = lean_ctor_get(v_l_4028_, 2);
v_isSharedCheck_4070_ = !lean_is_exclusive(v_l_4028_);
if (v_isSharedCheck_4070_ == 0)
{
lean_object* v_unused_4071_; lean_object* v_unused_4072_; lean_object* v_unused_4073_; 
v_unused_4071_ = lean_ctor_get(v_l_4028_, 4);
lean_dec(v_unused_4071_);
v_unused_4072_ = lean_ctor_get(v_l_4028_, 3);
lean_dec(v_unused_4072_);
v_unused_4073_ = lean_ctor_get(v_l_4028_, 0);
lean_dec(v_unused_4073_);
v___x_4057_ = v_l_4028_;
v_isShared_4058_ = v_isSharedCheck_4070_;
goto v_resetjp_4056_;
}
else
{
lean_inc(v_v_4055_);
lean_inc(v_k_4054_);
lean_dec(v_l_4028_);
v___x_4057_ = lean_box(0);
v_isShared_4058_ = v_isSharedCheck_4070_;
goto v_resetjp_4056_;
}
v_resetjp_4056_:
{
lean_object* v___x_4059_; lean_object* v___x_4060_; lean_object* v___x_4062_; 
v___x_4059_ = lean_unsigned_to_nat(3u);
v___x_4060_ = lean_unsigned_to_nat(1u);
if (v_isShared_4058_ == 0)
{
lean_ctor_set(v___x_4057_, 4, v_r_4029_);
lean_ctor_set(v___x_4057_, 3, v_r_4029_);
lean_ctor_set(v___x_4057_, 2, v_v_3923_);
lean_ctor_set(v___x_4057_, 1, v_k_3922_);
lean_ctor_set(v___x_4057_, 0, v___x_4060_);
v___x_4062_ = v___x_4057_;
goto v_reusejp_4061_;
}
else
{
lean_object* v_reuseFailAlloc_4069_; 
v_reuseFailAlloc_4069_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4069_, 0, v___x_4060_);
lean_ctor_set(v_reuseFailAlloc_4069_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4069_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4069_, 3, v_r_4029_);
lean_ctor_set(v_reuseFailAlloc_4069_, 4, v_r_4029_);
v___x_4062_ = v_reuseFailAlloc_4069_;
goto v_reusejp_4061_;
}
v_reusejp_4061_:
{
lean_object* v___x_4064_; 
if (v_isShared_4053_ == 0)
{
lean_ctor_set(v___x_4052_, 3, v_r_4029_);
lean_ctor_set(v___x_4052_, 0, v___x_4060_);
v___x_4064_ = v___x_4052_;
goto v_reusejp_4063_;
}
else
{
lean_object* v_reuseFailAlloc_4068_; 
v_reuseFailAlloc_4068_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4068_, 0, v___x_4060_);
lean_ctor_set(v_reuseFailAlloc_4068_, 1, v_k_4049_);
lean_ctor_set(v_reuseFailAlloc_4068_, 2, v_v_4050_);
lean_ctor_set(v_reuseFailAlloc_4068_, 3, v_r_4029_);
lean_ctor_set(v_reuseFailAlloc_4068_, 4, v_r_4029_);
v___x_4064_ = v_reuseFailAlloc_4068_;
goto v_reusejp_4063_;
}
v_reusejp_4063_:
{
lean_object* v___x_4066_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v___x_4064_);
lean_ctor_set(v___x_3927_, 3, v___x_4062_);
lean_ctor_set(v___x_3927_, 2, v_v_4055_);
lean_ctor_set(v___x_3927_, 1, v_k_4054_);
lean_ctor_set(v___x_3927_, 0, v___x_4059_);
v___x_4066_ = v___x_3927_;
goto v_reusejp_4065_;
}
else
{
lean_object* v_reuseFailAlloc_4067_; 
v_reuseFailAlloc_4067_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4067_, 0, v___x_4059_);
lean_ctor_set(v_reuseFailAlloc_4067_, 1, v_k_4054_);
lean_ctor_set(v_reuseFailAlloc_4067_, 2, v_v_4055_);
lean_ctor_set(v_reuseFailAlloc_4067_, 3, v___x_4062_);
lean_ctor_set(v_reuseFailAlloc_4067_, 4, v___x_4064_);
v___x_4066_ = v_reuseFailAlloc_4067_;
goto v_reusejp_4065_;
}
v_reusejp_4065_:
{
return v___x_4066_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_4078_; 
v_r_4078_ = lean_ctor_get(v_r_3925_, 4);
lean_inc(v_r_4078_);
if (lean_obj_tag(v_r_4078_) == 0)
{
lean_object* v_k_4079_; lean_object* v_v_4080_; lean_object* v___x_4082_; uint8_t v_isShared_4083_; uint8_t v_isSharedCheck_4092_; 
v_k_4079_ = lean_ctor_get(v_r_3925_, 1);
v_v_4080_ = lean_ctor_get(v_r_3925_, 2);
v_isSharedCheck_4092_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4092_ == 0)
{
lean_object* v_unused_4093_; lean_object* v_unused_4094_; lean_object* v_unused_4095_; 
v_unused_4093_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4093_);
v_unused_4094_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4094_);
v_unused_4095_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4095_);
v___x_4082_ = v_r_3925_;
v_isShared_4083_ = v_isSharedCheck_4092_;
goto v_resetjp_4081_;
}
else
{
lean_inc(v_v_4080_);
lean_inc(v_k_4079_);
lean_dec(v_r_3925_);
v___x_4082_ = lean_box(0);
v_isShared_4083_ = v_isSharedCheck_4092_;
goto v_resetjp_4081_;
}
v_resetjp_4081_:
{
lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4087_; 
v___x_4084_ = lean_unsigned_to_nat(3u);
v___x_4085_ = lean_unsigned_to_nat(1u);
if (v_isShared_4083_ == 0)
{
lean_ctor_set(v___x_4082_, 4, v_l_4028_);
lean_ctor_set(v___x_4082_, 2, v_v_3923_);
lean_ctor_set(v___x_4082_, 1, v_k_3922_);
lean_ctor_set(v___x_4082_, 0, v___x_4085_);
v___x_4087_ = v___x_4082_;
goto v_reusejp_4086_;
}
else
{
lean_object* v_reuseFailAlloc_4091_; 
v_reuseFailAlloc_4091_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4091_, 0, v___x_4085_);
lean_ctor_set(v_reuseFailAlloc_4091_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4091_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4091_, 3, v_l_4028_);
lean_ctor_set(v_reuseFailAlloc_4091_, 4, v_l_4028_);
v___x_4087_ = v_reuseFailAlloc_4091_;
goto v_reusejp_4086_;
}
v_reusejp_4086_:
{
lean_object* v___x_4089_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v_r_4078_);
lean_ctor_set(v___x_3927_, 3, v___x_4087_);
lean_ctor_set(v___x_3927_, 2, v_v_4080_);
lean_ctor_set(v___x_3927_, 1, v_k_4079_);
lean_ctor_set(v___x_3927_, 0, v___x_4084_);
v___x_4089_ = v___x_3927_;
goto v_reusejp_4088_;
}
else
{
lean_object* v_reuseFailAlloc_4090_; 
v_reuseFailAlloc_4090_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4090_, 0, v___x_4084_);
lean_ctor_set(v_reuseFailAlloc_4090_, 1, v_k_4079_);
lean_ctor_set(v_reuseFailAlloc_4090_, 2, v_v_4080_);
lean_ctor_set(v_reuseFailAlloc_4090_, 3, v___x_4087_);
lean_ctor_set(v_reuseFailAlloc_4090_, 4, v_r_4078_);
v___x_4089_ = v_reuseFailAlloc_4090_;
goto v_reusejp_4088_;
}
v_reusejp_4088_:
{
return v___x_4089_;
}
}
}
}
else
{
lean_object* v___x_4096_; lean_object* v___x_4098_; 
v___x_4096_ = lean_unsigned_to_nat(2u);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 3, v_r_4078_);
lean_ctor_set(v___x_3927_, 0, v___x_4096_);
v___x_4098_ = v___x_3927_;
goto v_reusejp_4097_;
}
else
{
lean_object* v_reuseFailAlloc_4099_; 
v_reuseFailAlloc_4099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4099_, 0, v___x_4096_);
lean_ctor_set(v_reuseFailAlloc_4099_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4099_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4099_, 3, v_r_4078_);
lean_ctor_set(v_reuseFailAlloc_4099_, 4, v_r_3925_);
v___x_4098_ = v_reuseFailAlloc_4099_;
goto v_reusejp_4097_;
}
v_reusejp_4097_:
{
return v___x_4098_;
}
}
}
}
else
{
lean_object* v___x_4100_; lean_object* v___x_4102_; 
v___x_4100_ = lean_unsigned_to_nat(1u);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 3, v_r_3925_);
lean_ctor_set(v___x_3927_, 0, v___x_4100_);
v___x_4102_ = v___x_3927_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v___x_4100_);
lean_ctor_set(v_reuseFailAlloc_4103_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4103_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4103_, 3, v_r_3925_);
lean_ctor_set(v_reuseFailAlloc_4103_, 4, v_r_3925_);
v___x_4102_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
return v___x_4102_;
}
}
}
}
case 1:
{
lean_del_object(v___x_3927_);
lean_dec(v_v_3923_);
lean_dec(v_k_3922_);
lean_dec(v_k_3920_);
lean_dec_ref(v_cmp_3919_);
if (lean_obj_tag(v_l_3924_) == 0)
{
if (lean_obj_tag(v_r_3925_) == 0)
{
lean_object* v_size_4104_; lean_object* v_k_4105_; lean_object* v_v_4106_; lean_object* v_l_4107_; lean_object* v_r_4108_; lean_object* v_size_4109_; lean_object* v_k_4110_; lean_object* v_v_4111_; lean_object* v_l_4112_; lean_object* v_r_4113_; uint8_t v___x_4114_; 
v_size_4104_ = lean_ctor_get(v_l_3924_, 0);
v_k_4105_ = lean_ctor_get(v_l_3924_, 1);
v_v_4106_ = lean_ctor_get(v_l_3924_, 2);
v_l_4107_ = lean_ctor_get(v_l_3924_, 3);
v_r_4108_ = lean_ctor_get(v_l_3924_, 4);
lean_inc(v_r_4108_);
v_size_4109_ = lean_ctor_get(v_r_3925_, 0);
v_k_4110_ = lean_ctor_get(v_r_3925_, 1);
v_v_4111_ = lean_ctor_get(v_r_3925_, 2);
v_l_4112_ = lean_ctor_get(v_r_3925_, 3);
lean_inc(v_l_4112_);
v_r_4113_ = lean_ctor_get(v_r_3925_, 4);
v___x_4114_ = lean_nat_dec_lt(v_size_4104_, v_size_4109_);
if (v___x_4114_ == 0)
{
lean_object* v___x_4116_; uint8_t v_isShared_4117_; uint8_t v_isSharedCheck_4266_; 
lean_inc(v_l_4107_);
lean_inc(v_v_4106_);
lean_inc(v_k_4105_);
v_isSharedCheck_4266_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4266_ == 0)
{
lean_object* v_unused_4267_; lean_object* v_unused_4268_; lean_object* v_unused_4269_; lean_object* v_unused_4270_; lean_object* v_unused_4271_; 
v_unused_4267_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4267_);
v_unused_4268_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4268_);
v_unused_4269_ = lean_ctor_get(v_l_3924_, 2);
lean_dec(v_unused_4269_);
v_unused_4270_ = lean_ctor_get(v_l_3924_, 1);
lean_dec(v_unused_4270_);
v_unused_4271_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4271_);
v___x_4116_ = v_l_3924_;
v_isShared_4117_ = v_isSharedCheck_4266_;
goto v_resetjp_4115_;
}
else
{
lean_dec(v_l_3924_);
v___x_4116_ = lean_box(0);
v_isShared_4117_ = v_isSharedCheck_4266_;
goto v_resetjp_4115_;
}
v_resetjp_4115_:
{
lean_object* v_d_4118_; lean_object* v_tree_4119_; 
v_d_4118_ = l_Std_DTreeMap_Internal_Impl_maxView_x21___redArg(v_k_4105_, v_v_4106_, v_l_4107_, v_r_4108_);
v_tree_4119_ = lean_ctor_get(v_d_4118_, 2);
lean_inc(v_tree_4119_);
if (lean_obj_tag(v_tree_4119_) == 0)
{
lean_object* v_k_4120_; lean_object* v_v_4121_; lean_object* v_size_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; uint8_t v___x_4125_; 
v_k_4120_ = lean_ctor_get(v_d_4118_, 0);
lean_inc(v_k_4120_);
v_v_4121_ = lean_ctor_get(v_d_4118_, 1);
lean_inc(v_v_4121_);
lean_dec_ref(v_d_4118_);
v_size_4122_ = lean_ctor_get(v_tree_4119_, 0);
v___x_4123_ = lean_unsigned_to_nat(3u);
v___x_4124_ = lean_nat_mul(v___x_4123_, v_size_4122_);
v___x_4125_ = lean_nat_dec_lt(v___x_4124_, v_size_4109_);
lean_dec(v___x_4124_);
if (v___x_4125_ == 0)
{
lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; lean_object* v___x_4130_; 
lean_dec(v_l_4112_);
v___x_4126_ = lean_unsigned_to_nat(1u);
v___x_4127_ = lean_nat_add(v___x_4126_, v_size_4122_);
v___x_4128_ = lean_nat_add(v___x_4127_, v_size_4109_);
lean_dec(v___x_4127_);
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v_r_3925_);
lean_ctor_set(v___x_4116_, 3, v_tree_4119_);
lean_ctor_set(v___x_4116_, 2, v_v_4121_);
lean_ctor_set(v___x_4116_, 1, v_k_4120_);
lean_ctor_set(v___x_4116_, 0, v___x_4128_);
v___x_4130_ = v___x_4116_;
goto v_reusejp_4129_;
}
else
{
lean_object* v_reuseFailAlloc_4131_; 
v_reuseFailAlloc_4131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4131_, 0, v___x_4128_);
lean_ctor_set(v_reuseFailAlloc_4131_, 1, v_k_4120_);
lean_ctor_set(v_reuseFailAlloc_4131_, 2, v_v_4121_);
lean_ctor_set(v_reuseFailAlloc_4131_, 3, v_tree_4119_);
lean_ctor_set(v_reuseFailAlloc_4131_, 4, v_r_3925_);
v___x_4130_ = v_reuseFailAlloc_4131_;
goto v_reusejp_4129_;
}
v_reusejp_4129_:
{
return v___x_4130_;
}
}
else
{
lean_object* v___x_4133_; uint8_t v_isShared_4134_; uint8_t v_isSharedCheck_4192_; 
lean_inc(v_r_4113_);
lean_inc(v_v_4111_);
lean_inc(v_k_4110_);
lean_inc(v_size_4109_);
v_isSharedCheck_4192_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4192_ == 0)
{
lean_object* v_unused_4193_; lean_object* v_unused_4194_; lean_object* v_unused_4195_; lean_object* v_unused_4196_; lean_object* v_unused_4197_; 
v_unused_4193_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4193_);
v_unused_4194_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4194_);
v_unused_4195_ = lean_ctor_get(v_r_3925_, 2);
lean_dec(v_unused_4195_);
v_unused_4196_ = lean_ctor_get(v_r_3925_, 1);
lean_dec(v_unused_4196_);
v_unused_4197_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4197_);
v___x_4133_ = v_r_3925_;
v_isShared_4134_ = v_isSharedCheck_4192_;
goto v_resetjp_4132_;
}
else
{
lean_dec(v_r_3925_);
v___x_4133_ = lean_box(0);
v_isShared_4134_ = v_isSharedCheck_4192_;
goto v_resetjp_4132_;
}
v_resetjp_4132_:
{
if (lean_obj_tag(v_l_4112_) == 0)
{
if (lean_obj_tag(v_r_4113_) == 0)
{
lean_object* v_size_4135_; lean_object* v_k_4136_; lean_object* v_v_4137_; lean_object* v_l_4138_; lean_object* v_r_4139_; lean_object* v_size_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; uint8_t v___x_4143_; 
v_size_4135_ = lean_ctor_get(v_l_4112_, 0);
v_k_4136_ = lean_ctor_get(v_l_4112_, 1);
v_v_4137_ = lean_ctor_get(v_l_4112_, 2);
v_l_4138_ = lean_ctor_get(v_l_4112_, 3);
v_r_4139_ = lean_ctor_get(v_l_4112_, 4);
v_size_4140_ = lean_ctor_get(v_r_4113_, 0);
v___x_4141_ = lean_unsigned_to_nat(2u);
v___x_4142_ = lean_nat_mul(v___x_4141_, v_size_4140_);
v___x_4143_ = lean_nat_dec_lt(v_size_4135_, v___x_4142_);
lean_dec(v___x_4142_);
if (v___x_4143_ == 0)
{
lean_object* v___x_4145_; uint8_t v_isShared_4146_; uint8_t v_isSharedCheck_4172_; 
lean_inc(v_r_4139_);
lean_inc(v_l_4138_);
lean_inc(v_v_4137_);
lean_inc(v_k_4136_);
v_isSharedCheck_4172_ = !lean_is_exclusive(v_l_4112_);
if (v_isSharedCheck_4172_ == 0)
{
lean_object* v_unused_4173_; lean_object* v_unused_4174_; lean_object* v_unused_4175_; lean_object* v_unused_4176_; lean_object* v_unused_4177_; 
v_unused_4173_ = lean_ctor_get(v_l_4112_, 4);
lean_dec(v_unused_4173_);
v_unused_4174_ = lean_ctor_get(v_l_4112_, 3);
lean_dec(v_unused_4174_);
v_unused_4175_ = lean_ctor_get(v_l_4112_, 2);
lean_dec(v_unused_4175_);
v_unused_4176_ = lean_ctor_get(v_l_4112_, 1);
lean_dec(v_unused_4176_);
v_unused_4177_ = lean_ctor_get(v_l_4112_, 0);
lean_dec(v_unused_4177_);
v___x_4145_ = v_l_4112_;
v_isShared_4146_ = v_isSharedCheck_4172_;
goto v_resetjp_4144_;
}
else
{
lean_dec(v_l_4112_);
v___x_4145_ = lean_box(0);
v_isShared_4146_ = v_isSharedCheck_4172_;
goto v_resetjp_4144_;
}
v_resetjp_4144_:
{
lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___y_4151_; lean_object* v___y_4152_; lean_object* v___y_4153_; lean_object* v___y_4162_; 
v___x_4147_ = lean_unsigned_to_nat(1u);
v___x_4148_ = lean_nat_add(v___x_4147_, v_size_4122_);
v___x_4149_ = lean_nat_add(v___x_4148_, v_size_4109_);
lean_dec(v_size_4109_);
if (lean_obj_tag(v_l_4138_) == 0)
{
lean_object* v_size_4170_; 
v_size_4170_ = lean_ctor_get(v_l_4138_, 0);
lean_inc(v_size_4170_);
v___y_4162_ = v_size_4170_;
goto v___jp_4161_;
}
else
{
lean_object* v___x_4171_; 
v___x_4171_ = lean_unsigned_to_nat(0u);
v___y_4162_ = v___x_4171_;
goto v___jp_4161_;
}
v___jp_4150_:
{
lean_object* v___x_4154_; lean_object* v___x_4156_; 
v___x_4154_ = lean_nat_add(v___y_4151_, v___y_4153_);
lean_dec(v___y_4153_);
lean_dec(v___y_4151_);
if (v_isShared_4146_ == 0)
{
lean_ctor_set(v___x_4145_, 4, v_r_4113_);
lean_ctor_set(v___x_4145_, 3, v_r_4139_);
lean_ctor_set(v___x_4145_, 2, v_v_4111_);
lean_ctor_set(v___x_4145_, 1, v_k_4110_);
lean_ctor_set(v___x_4145_, 0, v___x_4154_);
v___x_4156_ = v___x_4145_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4160_; 
v_reuseFailAlloc_4160_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4160_, 0, v___x_4154_);
lean_ctor_set(v_reuseFailAlloc_4160_, 1, v_k_4110_);
lean_ctor_set(v_reuseFailAlloc_4160_, 2, v_v_4111_);
lean_ctor_set(v_reuseFailAlloc_4160_, 3, v_r_4139_);
lean_ctor_set(v_reuseFailAlloc_4160_, 4, v_r_4113_);
v___x_4156_ = v_reuseFailAlloc_4160_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
lean_object* v___x_4158_; 
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 4, v___x_4156_);
lean_ctor_set(v___x_4133_, 3, v___y_4152_);
lean_ctor_set(v___x_4133_, 2, v_v_4137_);
lean_ctor_set(v___x_4133_, 1, v_k_4136_);
lean_ctor_set(v___x_4133_, 0, v___x_4149_);
v___x_4158_ = v___x_4133_;
goto v_reusejp_4157_;
}
else
{
lean_object* v_reuseFailAlloc_4159_; 
v_reuseFailAlloc_4159_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4159_, 0, v___x_4149_);
lean_ctor_set(v_reuseFailAlloc_4159_, 1, v_k_4136_);
lean_ctor_set(v_reuseFailAlloc_4159_, 2, v_v_4137_);
lean_ctor_set(v_reuseFailAlloc_4159_, 3, v___y_4152_);
lean_ctor_set(v_reuseFailAlloc_4159_, 4, v___x_4156_);
v___x_4158_ = v_reuseFailAlloc_4159_;
goto v_reusejp_4157_;
}
v_reusejp_4157_:
{
return v___x_4158_;
}
}
}
v___jp_4161_:
{
lean_object* v___x_4163_; lean_object* v___x_4165_; 
v___x_4163_ = lean_nat_add(v___x_4148_, v___y_4162_);
lean_dec(v___y_4162_);
lean_dec(v___x_4148_);
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v_l_4138_);
lean_ctor_set(v___x_4116_, 3, v_tree_4119_);
lean_ctor_set(v___x_4116_, 2, v_v_4121_);
lean_ctor_set(v___x_4116_, 1, v_k_4120_);
lean_ctor_set(v___x_4116_, 0, v___x_4163_);
v___x_4165_ = v___x_4116_;
goto v_reusejp_4164_;
}
else
{
lean_object* v_reuseFailAlloc_4169_; 
v_reuseFailAlloc_4169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4169_, 0, v___x_4163_);
lean_ctor_set(v_reuseFailAlloc_4169_, 1, v_k_4120_);
lean_ctor_set(v_reuseFailAlloc_4169_, 2, v_v_4121_);
lean_ctor_set(v_reuseFailAlloc_4169_, 3, v_tree_4119_);
lean_ctor_set(v_reuseFailAlloc_4169_, 4, v_l_4138_);
v___x_4165_ = v_reuseFailAlloc_4169_;
goto v_reusejp_4164_;
}
v_reusejp_4164_:
{
lean_object* v___x_4166_; 
v___x_4166_ = lean_nat_add(v___x_4147_, v_size_4140_);
if (lean_obj_tag(v_r_4139_) == 0)
{
lean_object* v_size_4167_; 
v_size_4167_ = lean_ctor_get(v_r_4139_, 0);
lean_inc(v_size_4167_);
v___y_4151_ = v___x_4166_;
v___y_4152_ = v___x_4165_;
v___y_4153_ = v_size_4167_;
goto v___jp_4150_;
}
else
{
lean_object* v___x_4168_; 
v___x_4168_ = lean_unsigned_to_nat(0u);
v___y_4151_ = v___x_4166_;
v___y_4152_ = v___x_4165_;
v___y_4153_ = v___x_4168_;
goto v___jp_4150_;
}
}
}
}
}
else
{
lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4183_; 
v___x_4178_ = lean_unsigned_to_nat(1u);
v___x_4179_ = lean_nat_add(v___x_4178_, v_size_4122_);
v___x_4180_ = lean_nat_add(v___x_4179_, v_size_4109_);
lean_dec(v_size_4109_);
v___x_4181_ = lean_nat_add(v___x_4179_, v_size_4135_);
lean_dec(v___x_4179_);
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 4, v_l_4112_);
lean_ctor_set(v___x_4133_, 3, v_tree_4119_);
lean_ctor_set(v___x_4133_, 2, v_v_4121_);
lean_ctor_set(v___x_4133_, 1, v_k_4120_);
lean_ctor_set(v___x_4133_, 0, v___x_4181_);
v___x_4183_ = v___x_4133_;
goto v_reusejp_4182_;
}
else
{
lean_object* v_reuseFailAlloc_4187_; 
v_reuseFailAlloc_4187_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4187_, 0, v___x_4181_);
lean_ctor_set(v_reuseFailAlloc_4187_, 1, v_k_4120_);
lean_ctor_set(v_reuseFailAlloc_4187_, 2, v_v_4121_);
lean_ctor_set(v_reuseFailAlloc_4187_, 3, v_tree_4119_);
lean_ctor_set(v_reuseFailAlloc_4187_, 4, v_l_4112_);
v___x_4183_ = v_reuseFailAlloc_4187_;
goto v_reusejp_4182_;
}
v_reusejp_4182_:
{
lean_object* v___x_4185_; 
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v_r_4113_);
lean_ctor_set(v___x_4116_, 3, v___x_4183_);
lean_ctor_set(v___x_4116_, 2, v_v_4111_);
lean_ctor_set(v___x_4116_, 1, v_k_4110_);
lean_ctor_set(v___x_4116_, 0, v___x_4180_);
v___x_4185_ = v___x_4116_;
goto v_reusejp_4184_;
}
else
{
lean_object* v_reuseFailAlloc_4186_; 
v_reuseFailAlloc_4186_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4186_, 0, v___x_4180_);
lean_ctor_set(v_reuseFailAlloc_4186_, 1, v_k_4110_);
lean_ctor_set(v_reuseFailAlloc_4186_, 2, v_v_4111_);
lean_ctor_set(v_reuseFailAlloc_4186_, 3, v___x_4183_);
lean_ctor_set(v_reuseFailAlloc_4186_, 4, v_r_4113_);
v___x_4185_ = v_reuseFailAlloc_4186_;
goto v_reusejp_4184_;
}
v_reusejp_4184_:
{
return v___x_4185_;
}
}
}
}
else
{
lean_object* v___x_4188_; lean_object* v___x_4189_; 
lean_dec_ref(v_l_4112_);
lean_del_object(v___x_4133_);
lean_dec(v_v_4121_);
lean_dec(v_k_4120_);
lean_dec_ref(v_tree_4119_);
lean_del_object(v___x_4116_);
lean_dec(v_v_4111_);
lean_dec(v_k_4110_);
lean_dec(v_size_4109_);
v___x_4188_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__7);
v___x_4189_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4188_);
return v___x_4189_;
}
}
else
{
lean_object* v___x_4190_; lean_object* v___x_4191_; 
lean_del_object(v___x_4133_);
lean_dec(v_v_4121_);
lean_dec(v_k_4120_);
lean_dec_ref(v_tree_4119_);
lean_del_object(v___x_4116_);
lean_dec(v_r_4113_);
lean_dec(v_v_4111_);
lean_dec(v_k_4110_);
lean_dec(v_size_4109_);
v___x_4190_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__8);
v___x_4191_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4190_);
return v___x_4191_;
}
}
}
}
else
{
lean_inc(v_r_4113_);
if (lean_obj_tag(v_l_4112_) == 0)
{
lean_object* v___x_4199_; uint8_t v_isShared_4200_; uint8_t v_isSharedCheck_4235_; 
lean_inc(v_v_4111_);
lean_inc(v_k_4110_);
lean_inc(v_size_4109_);
v_isSharedCheck_4235_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4235_ == 0)
{
lean_object* v_unused_4236_; lean_object* v_unused_4237_; lean_object* v_unused_4238_; lean_object* v_unused_4239_; lean_object* v_unused_4240_; 
v_unused_4236_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4236_);
v_unused_4237_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4237_);
v_unused_4238_ = lean_ctor_get(v_r_3925_, 2);
lean_dec(v_unused_4238_);
v_unused_4239_ = lean_ctor_get(v_r_3925_, 1);
lean_dec(v_unused_4239_);
v_unused_4240_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4240_);
v___x_4199_ = v_r_3925_;
v_isShared_4200_ = v_isSharedCheck_4235_;
goto v_resetjp_4198_;
}
else
{
lean_dec(v_r_3925_);
v___x_4199_ = lean_box(0);
v_isShared_4200_ = v_isSharedCheck_4235_;
goto v_resetjp_4198_;
}
v_resetjp_4198_:
{
if (lean_obj_tag(v_r_4113_) == 0)
{
lean_object* v_k_4201_; lean_object* v_v_4202_; lean_object* v_size_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; lean_object* v___x_4208_; 
v_k_4201_ = lean_ctor_get(v_d_4118_, 0);
lean_inc(v_k_4201_);
v_v_4202_ = lean_ctor_get(v_d_4118_, 1);
lean_inc(v_v_4202_);
lean_dec_ref(v_d_4118_);
v_size_4203_ = lean_ctor_get(v_l_4112_, 0);
v___x_4204_ = lean_unsigned_to_nat(1u);
v___x_4205_ = lean_nat_add(v___x_4204_, v_size_4109_);
lean_dec(v_size_4109_);
v___x_4206_ = lean_nat_add(v___x_4204_, v_size_4203_);
if (v_isShared_4200_ == 0)
{
lean_ctor_set(v___x_4199_, 4, v_l_4112_);
lean_ctor_set(v___x_4199_, 3, v_tree_4119_);
lean_ctor_set(v___x_4199_, 2, v_v_4202_);
lean_ctor_set(v___x_4199_, 1, v_k_4201_);
lean_ctor_set(v___x_4199_, 0, v___x_4206_);
v___x_4208_ = v___x_4199_;
goto v_reusejp_4207_;
}
else
{
lean_object* v_reuseFailAlloc_4212_; 
v_reuseFailAlloc_4212_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4212_, 0, v___x_4206_);
lean_ctor_set(v_reuseFailAlloc_4212_, 1, v_k_4201_);
lean_ctor_set(v_reuseFailAlloc_4212_, 2, v_v_4202_);
lean_ctor_set(v_reuseFailAlloc_4212_, 3, v_tree_4119_);
lean_ctor_set(v_reuseFailAlloc_4212_, 4, v_l_4112_);
v___x_4208_ = v_reuseFailAlloc_4212_;
goto v_reusejp_4207_;
}
v_reusejp_4207_:
{
lean_object* v___x_4210_; 
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v_r_4113_);
lean_ctor_set(v___x_4116_, 3, v___x_4208_);
lean_ctor_set(v___x_4116_, 2, v_v_4111_);
lean_ctor_set(v___x_4116_, 1, v_k_4110_);
lean_ctor_set(v___x_4116_, 0, v___x_4205_);
v___x_4210_ = v___x_4116_;
goto v_reusejp_4209_;
}
else
{
lean_object* v_reuseFailAlloc_4211_; 
v_reuseFailAlloc_4211_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4211_, 0, v___x_4205_);
lean_ctor_set(v_reuseFailAlloc_4211_, 1, v_k_4110_);
lean_ctor_set(v_reuseFailAlloc_4211_, 2, v_v_4111_);
lean_ctor_set(v_reuseFailAlloc_4211_, 3, v___x_4208_);
lean_ctor_set(v_reuseFailAlloc_4211_, 4, v_r_4113_);
v___x_4210_ = v_reuseFailAlloc_4211_;
goto v_reusejp_4209_;
}
v_reusejp_4209_:
{
return v___x_4210_;
}
}
}
else
{
lean_object* v_k_4213_; lean_object* v_v_4214_; lean_object* v_k_4215_; lean_object* v_v_4216_; lean_object* v___x_4218_; uint8_t v_isShared_4219_; uint8_t v_isSharedCheck_4231_; 
lean_dec(v_size_4109_);
v_k_4213_ = lean_ctor_get(v_d_4118_, 0);
lean_inc(v_k_4213_);
v_v_4214_ = lean_ctor_get(v_d_4118_, 1);
lean_inc(v_v_4214_);
lean_dec_ref(v_d_4118_);
v_k_4215_ = lean_ctor_get(v_l_4112_, 1);
v_v_4216_ = lean_ctor_get(v_l_4112_, 2);
v_isSharedCheck_4231_ = !lean_is_exclusive(v_l_4112_);
if (v_isSharedCheck_4231_ == 0)
{
lean_object* v_unused_4232_; lean_object* v_unused_4233_; lean_object* v_unused_4234_; 
v_unused_4232_ = lean_ctor_get(v_l_4112_, 4);
lean_dec(v_unused_4232_);
v_unused_4233_ = lean_ctor_get(v_l_4112_, 3);
lean_dec(v_unused_4233_);
v_unused_4234_ = lean_ctor_get(v_l_4112_, 0);
lean_dec(v_unused_4234_);
v___x_4218_ = v_l_4112_;
v_isShared_4219_ = v_isSharedCheck_4231_;
goto v_resetjp_4217_;
}
else
{
lean_inc(v_v_4216_);
lean_inc(v_k_4215_);
lean_dec(v_l_4112_);
v___x_4218_ = lean_box(0);
v_isShared_4219_ = v_isSharedCheck_4231_;
goto v_resetjp_4217_;
}
v_resetjp_4217_:
{
lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4223_; 
v___x_4220_ = lean_unsigned_to_nat(3u);
v___x_4221_ = lean_unsigned_to_nat(1u);
if (v_isShared_4219_ == 0)
{
lean_ctor_set(v___x_4218_, 4, v_r_4113_);
lean_ctor_set(v___x_4218_, 3, v_r_4113_);
lean_ctor_set(v___x_4218_, 2, v_v_4214_);
lean_ctor_set(v___x_4218_, 1, v_k_4213_);
lean_ctor_set(v___x_4218_, 0, v___x_4221_);
v___x_4223_ = v___x_4218_;
goto v_reusejp_4222_;
}
else
{
lean_object* v_reuseFailAlloc_4230_; 
v_reuseFailAlloc_4230_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4230_, 0, v___x_4221_);
lean_ctor_set(v_reuseFailAlloc_4230_, 1, v_k_4213_);
lean_ctor_set(v_reuseFailAlloc_4230_, 2, v_v_4214_);
lean_ctor_set(v_reuseFailAlloc_4230_, 3, v_r_4113_);
lean_ctor_set(v_reuseFailAlloc_4230_, 4, v_r_4113_);
v___x_4223_ = v_reuseFailAlloc_4230_;
goto v_reusejp_4222_;
}
v_reusejp_4222_:
{
lean_object* v___x_4225_; 
if (v_isShared_4200_ == 0)
{
lean_ctor_set(v___x_4199_, 3, v_r_4113_);
lean_ctor_set(v___x_4199_, 0, v___x_4221_);
v___x_4225_ = v___x_4199_;
goto v_reusejp_4224_;
}
else
{
lean_object* v_reuseFailAlloc_4229_; 
v_reuseFailAlloc_4229_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4229_, 0, v___x_4221_);
lean_ctor_set(v_reuseFailAlloc_4229_, 1, v_k_4110_);
lean_ctor_set(v_reuseFailAlloc_4229_, 2, v_v_4111_);
lean_ctor_set(v_reuseFailAlloc_4229_, 3, v_r_4113_);
lean_ctor_set(v_reuseFailAlloc_4229_, 4, v_r_4113_);
v___x_4225_ = v_reuseFailAlloc_4229_;
goto v_reusejp_4224_;
}
v_reusejp_4224_:
{
lean_object* v___x_4227_; 
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v___x_4225_);
lean_ctor_set(v___x_4116_, 3, v___x_4223_);
lean_ctor_set(v___x_4116_, 2, v_v_4216_);
lean_ctor_set(v___x_4116_, 1, v_k_4215_);
lean_ctor_set(v___x_4116_, 0, v___x_4220_);
v___x_4227_ = v___x_4116_;
goto v_reusejp_4226_;
}
else
{
lean_object* v_reuseFailAlloc_4228_; 
v_reuseFailAlloc_4228_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4228_, 0, v___x_4220_);
lean_ctor_set(v_reuseFailAlloc_4228_, 1, v_k_4215_);
lean_ctor_set(v_reuseFailAlloc_4228_, 2, v_v_4216_);
lean_ctor_set(v_reuseFailAlloc_4228_, 3, v___x_4223_);
lean_ctor_set(v_reuseFailAlloc_4228_, 4, v___x_4225_);
v___x_4227_ = v_reuseFailAlloc_4228_;
goto v_reusejp_4226_;
}
v_reusejp_4226_:
{
return v___x_4227_;
}
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_4113_) == 0)
{
lean_object* v___x_4242_; uint8_t v_isShared_4243_; uint8_t v_isSharedCheck_4254_; 
lean_inc(v_v_4111_);
lean_inc(v_k_4110_);
v_isSharedCheck_4254_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4254_ == 0)
{
lean_object* v_unused_4255_; lean_object* v_unused_4256_; lean_object* v_unused_4257_; lean_object* v_unused_4258_; lean_object* v_unused_4259_; 
v_unused_4255_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4255_);
v_unused_4256_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4256_);
v_unused_4257_ = lean_ctor_get(v_r_3925_, 2);
lean_dec(v_unused_4257_);
v_unused_4258_ = lean_ctor_get(v_r_3925_, 1);
lean_dec(v_unused_4258_);
v_unused_4259_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4259_);
v___x_4242_ = v_r_3925_;
v_isShared_4243_ = v_isSharedCheck_4254_;
goto v_resetjp_4241_;
}
else
{
lean_dec(v_r_3925_);
v___x_4242_ = lean_box(0);
v_isShared_4243_ = v_isSharedCheck_4254_;
goto v_resetjp_4241_;
}
v_resetjp_4241_:
{
lean_object* v_k_4244_; lean_object* v_v_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4249_; 
v_k_4244_ = lean_ctor_get(v_d_4118_, 0);
lean_inc(v_k_4244_);
v_v_4245_ = lean_ctor_get(v_d_4118_, 1);
lean_inc(v_v_4245_);
lean_dec_ref(v_d_4118_);
v___x_4246_ = lean_unsigned_to_nat(3u);
v___x_4247_ = lean_unsigned_to_nat(1u);
if (v_isShared_4243_ == 0)
{
lean_ctor_set(v___x_4242_, 4, v_l_4112_);
lean_ctor_set(v___x_4242_, 2, v_v_4245_);
lean_ctor_set(v___x_4242_, 1, v_k_4244_);
lean_ctor_set(v___x_4242_, 0, v___x_4247_);
v___x_4249_ = v___x_4242_;
goto v_reusejp_4248_;
}
else
{
lean_object* v_reuseFailAlloc_4253_; 
v_reuseFailAlloc_4253_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4253_, 0, v___x_4247_);
lean_ctor_set(v_reuseFailAlloc_4253_, 1, v_k_4244_);
lean_ctor_set(v_reuseFailAlloc_4253_, 2, v_v_4245_);
lean_ctor_set(v_reuseFailAlloc_4253_, 3, v_l_4112_);
lean_ctor_set(v_reuseFailAlloc_4253_, 4, v_l_4112_);
v___x_4249_ = v_reuseFailAlloc_4253_;
goto v_reusejp_4248_;
}
v_reusejp_4248_:
{
lean_object* v___x_4251_; 
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v_r_4113_);
lean_ctor_set(v___x_4116_, 3, v___x_4249_);
lean_ctor_set(v___x_4116_, 2, v_v_4111_);
lean_ctor_set(v___x_4116_, 1, v_k_4110_);
lean_ctor_set(v___x_4116_, 0, v___x_4246_);
v___x_4251_ = v___x_4116_;
goto v_reusejp_4250_;
}
else
{
lean_object* v_reuseFailAlloc_4252_; 
v_reuseFailAlloc_4252_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4252_, 0, v___x_4246_);
lean_ctor_set(v_reuseFailAlloc_4252_, 1, v_k_4110_);
lean_ctor_set(v_reuseFailAlloc_4252_, 2, v_v_4111_);
lean_ctor_set(v_reuseFailAlloc_4252_, 3, v___x_4249_);
lean_ctor_set(v_reuseFailAlloc_4252_, 4, v_r_4113_);
v___x_4251_ = v_reuseFailAlloc_4252_;
goto v_reusejp_4250_;
}
v_reusejp_4250_:
{
return v___x_4251_;
}
}
}
}
else
{
lean_object* v_k_4260_; lean_object* v_v_4261_; lean_object* v___x_4262_; lean_object* v___x_4264_; 
v_k_4260_ = lean_ctor_get(v_d_4118_, 0);
lean_inc(v_k_4260_);
v_v_4261_ = lean_ctor_get(v_d_4118_, 1);
lean_inc(v_v_4261_);
lean_dec_ref(v_d_4118_);
v___x_4262_ = lean_unsigned_to_nat(2u);
if (v_isShared_4117_ == 0)
{
lean_ctor_set(v___x_4116_, 4, v_r_3925_);
lean_ctor_set(v___x_4116_, 3, v_r_4113_);
lean_ctor_set(v___x_4116_, 2, v_v_4261_);
lean_ctor_set(v___x_4116_, 1, v_k_4260_);
lean_ctor_set(v___x_4116_, 0, v___x_4262_);
v___x_4264_ = v___x_4116_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v___x_4262_);
lean_ctor_set(v_reuseFailAlloc_4265_, 1, v_k_4260_);
lean_ctor_set(v_reuseFailAlloc_4265_, 2, v_v_4261_);
lean_ctor_set(v_reuseFailAlloc_4265_, 3, v_r_4113_);
lean_ctor_set(v_reuseFailAlloc_4265_, 4, v_r_3925_);
v___x_4264_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
return v___x_4264_;
}
}
}
}
}
}
else
{
lean_object* v___x_4273_; uint8_t v_isShared_4274_; uint8_t v_isSharedCheck_4434_; 
lean_inc(v_r_4113_);
lean_inc(v_v_4111_);
lean_inc(v_k_4110_);
v_isSharedCheck_4434_ = !lean_is_exclusive(v_r_3925_);
if (v_isSharedCheck_4434_ == 0)
{
lean_object* v_unused_4435_; lean_object* v_unused_4436_; lean_object* v_unused_4437_; lean_object* v_unused_4438_; lean_object* v_unused_4439_; 
v_unused_4435_ = lean_ctor_get(v_r_3925_, 4);
lean_dec(v_unused_4435_);
v_unused_4436_ = lean_ctor_get(v_r_3925_, 3);
lean_dec(v_unused_4436_);
v_unused_4437_ = lean_ctor_get(v_r_3925_, 2);
lean_dec(v_unused_4437_);
v_unused_4438_ = lean_ctor_get(v_r_3925_, 1);
lean_dec(v_unused_4438_);
v_unused_4439_ = lean_ctor_get(v_r_3925_, 0);
lean_dec(v_unused_4439_);
v___x_4273_ = v_r_3925_;
v_isShared_4274_ = v_isSharedCheck_4434_;
goto v_resetjp_4272_;
}
else
{
lean_dec(v_r_3925_);
v___x_4273_ = lean_box(0);
v_isShared_4274_ = v_isSharedCheck_4434_;
goto v_resetjp_4272_;
}
v_resetjp_4272_:
{
lean_object* v_d_4275_; lean_object* v_tree_4276_; 
v_d_4275_ = l_Std_DTreeMap_Internal_Impl_minView_x21___redArg(v_k_4110_, v_v_4111_, v_l_4112_, v_r_4113_);
v_tree_4276_ = lean_ctor_get(v_d_4275_, 2);
lean_inc(v_tree_4276_);
if (lean_obj_tag(v_tree_4276_) == 0)
{
lean_object* v_k_4277_; lean_object* v_v_4278_; lean_object* v_size_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; uint8_t v___x_4282_; 
v_k_4277_ = lean_ctor_get(v_d_4275_, 0);
lean_inc(v_k_4277_);
v_v_4278_ = lean_ctor_get(v_d_4275_, 1);
lean_inc(v_v_4278_);
lean_dec_ref(v_d_4275_);
v_size_4279_ = lean_ctor_get(v_tree_4276_, 0);
v___x_4280_ = lean_unsigned_to_nat(3u);
v___x_4281_ = lean_nat_mul(v___x_4280_, v_size_4279_);
v___x_4282_ = lean_nat_dec_lt(v___x_4281_, v_size_4104_);
lean_dec(v___x_4281_);
if (v___x_4282_ == 0)
{
lean_object* v___x_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4287_; 
lean_dec(v_r_4108_);
v___x_4283_ = lean_unsigned_to_nat(1u);
v___x_4284_ = lean_nat_add(v___x_4283_, v_size_4104_);
v___x_4285_ = lean_nat_add(v___x_4284_, v_size_4279_);
lean_dec(v___x_4284_);
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_tree_4276_);
lean_ctor_set(v___x_4273_, 3, v_l_3924_);
lean_ctor_set(v___x_4273_, 2, v_v_4278_);
lean_ctor_set(v___x_4273_, 1, v_k_4277_);
lean_ctor_set(v___x_4273_, 0, v___x_4285_);
v___x_4287_ = v___x_4273_;
goto v_reusejp_4286_;
}
else
{
lean_object* v_reuseFailAlloc_4288_; 
v_reuseFailAlloc_4288_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4288_, 0, v___x_4285_);
lean_ctor_set(v_reuseFailAlloc_4288_, 1, v_k_4277_);
lean_ctor_set(v_reuseFailAlloc_4288_, 2, v_v_4278_);
lean_ctor_set(v_reuseFailAlloc_4288_, 3, v_l_3924_);
lean_ctor_set(v_reuseFailAlloc_4288_, 4, v_tree_4276_);
v___x_4287_ = v_reuseFailAlloc_4288_;
goto v_reusejp_4286_;
}
v_reusejp_4286_:
{
return v___x_4287_;
}
}
else
{
lean_object* v___x_4290_; uint8_t v_isShared_4291_; uint8_t v_isSharedCheck_4360_; 
lean_inc(v_l_4107_);
lean_inc(v_v_4106_);
lean_inc(v_k_4105_);
lean_inc(v_size_4104_);
v_isSharedCheck_4360_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4360_ == 0)
{
lean_object* v_unused_4361_; lean_object* v_unused_4362_; lean_object* v_unused_4363_; lean_object* v_unused_4364_; lean_object* v_unused_4365_; 
v_unused_4361_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4361_);
v_unused_4362_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4362_);
v_unused_4363_ = lean_ctor_get(v_l_3924_, 2);
lean_dec(v_unused_4363_);
v_unused_4364_ = lean_ctor_get(v_l_3924_, 1);
lean_dec(v_unused_4364_);
v_unused_4365_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4365_);
v___x_4290_ = v_l_3924_;
v_isShared_4291_ = v_isSharedCheck_4360_;
goto v_resetjp_4289_;
}
else
{
lean_dec(v_l_3924_);
v___x_4290_ = lean_box(0);
v_isShared_4291_ = v_isSharedCheck_4360_;
goto v_resetjp_4289_;
}
v_resetjp_4289_:
{
if (lean_obj_tag(v_l_4107_) == 0)
{
if (lean_obj_tag(v_r_4108_) == 0)
{
lean_object* v_size_4292_; lean_object* v_size_4293_; lean_object* v_k_4294_; lean_object* v_v_4295_; lean_object* v_l_4296_; lean_object* v_r_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; uint8_t v___x_4300_; 
v_size_4292_ = lean_ctor_get(v_l_4107_, 0);
v_size_4293_ = lean_ctor_get(v_r_4108_, 0);
v_k_4294_ = lean_ctor_get(v_r_4108_, 1);
v_v_4295_ = lean_ctor_get(v_r_4108_, 2);
v_l_4296_ = lean_ctor_get(v_r_4108_, 3);
v_r_4297_ = lean_ctor_get(v_r_4108_, 4);
v___x_4298_ = lean_unsigned_to_nat(2u);
v___x_4299_ = lean_nat_mul(v___x_4298_, v_size_4292_);
v___x_4300_ = lean_nat_dec_lt(v_size_4293_, v___x_4299_);
lean_dec(v___x_4299_);
if (v___x_4300_ == 0)
{
lean_object* v___x_4302_; uint8_t v_isShared_4303_; uint8_t v_isSharedCheck_4339_; 
lean_inc(v_r_4297_);
lean_inc(v_l_4296_);
lean_inc(v_v_4295_);
lean_inc(v_k_4294_);
lean_del_object(v___x_4290_);
v_isSharedCheck_4339_ = !lean_is_exclusive(v_r_4108_);
if (v_isSharedCheck_4339_ == 0)
{
lean_object* v_unused_4340_; lean_object* v_unused_4341_; lean_object* v_unused_4342_; lean_object* v_unused_4343_; lean_object* v_unused_4344_; 
v_unused_4340_ = lean_ctor_get(v_r_4108_, 4);
lean_dec(v_unused_4340_);
v_unused_4341_ = lean_ctor_get(v_r_4108_, 3);
lean_dec(v_unused_4341_);
v_unused_4342_ = lean_ctor_get(v_r_4108_, 2);
lean_dec(v_unused_4342_);
v_unused_4343_ = lean_ctor_get(v_r_4108_, 1);
lean_dec(v_unused_4343_);
v_unused_4344_ = lean_ctor_get(v_r_4108_, 0);
lean_dec(v_unused_4344_);
v___x_4302_ = v_r_4108_;
v_isShared_4303_ = v_isSharedCheck_4339_;
goto v_resetjp_4301_;
}
else
{
lean_dec(v_r_4108_);
v___x_4302_ = lean_box(0);
v_isShared_4303_ = v_isSharedCheck_4339_;
goto v_resetjp_4301_;
}
v_resetjp_4301_:
{
lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___y_4308_; lean_object* v___y_4309_; lean_object* v___y_4310_; lean_object* v___x_4327_; lean_object* v___y_4329_; 
v___x_4304_ = lean_unsigned_to_nat(1u);
v___x_4305_ = lean_nat_add(v___x_4304_, v_size_4104_);
lean_dec(v_size_4104_);
v___x_4306_ = lean_nat_add(v___x_4305_, v_size_4279_);
lean_dec(v___x_4305_);
v___x_4327_ = lean_nat_add(v___x_4304_, v_size_4292_);
if (lean_obj_tag(v_l_4296_) == 0)
{
lean_object* v_size_4337_; 
v_size_4337_ = lean_ctor_get(v_l_4296_, 0);
lean_inc(v_size_4337_);
v___y_4329_ = v_size_4337_;
goto v___jp_4328_;
}
else
{
lean_object* v___x_4338_; 
v___x_4338_ = lean_unsigned_to_nat(0u);
v___y_4329_ = v___x_4338_;
goto v___jp_4328_;
}
v___jp_4307_:
{
lean_object* v___x_4311_; lean_object* v___x_4313_; 
v___x_4311_ = lean_nat_add(v___y_4308_, v___y_4310_);
lean_dec(v___y_4310_);
lean_dec(v___y_4308_);
lean_inc_ref(v_tree_4276_);
if (v_isShared_4303_ == 0)
{
lean_ctor_set(v___x_4302_, 4, v_tree_4276_);
lean_ctor_set(v___x_4302_, 3, v_r_4297_);
lean_ctor_set(v___x_4302_, 2, v_v_4278_);
lean_ctor_set(v___x_4302_, 1, v_k_4277_);
lean_ctor_set(v___x_4302_, 0, v___x_4311_);
v___x_4313_ = v___x_4302_;
goto v_reusejp_4312_;
}
else
{
lean_object* v_reuseFailAlloc_4326_; 
v_reuseFailAlloc_4326_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4326_, 0, v___x_4311_);
lean_ctor_set(v_reuseFailAlloc_4326_, 1, v_k_4277_);
lean_ctor_set(v_reuseFailAlloc_4326_, 2, v_v_4278_);
lean_ctor_set(v_reuseFailAlloc_4326_, 3, v_r_4297_);
lean_ctor_set(v_reuseFailAlloc_4326_, 4, v_tree_4276_);
v___x_4313_ = v_reuseFailAlloc_4326_;
goto v_reusejp_4312_;
}
v_reusejp_4312_:
{
lean_object* v___x_4315_; uint8_t v_isShared_4316_; uint8_t v_isSharedCheck_4320_; 
v_isSharedCheck_4320_ = !lean_is_exclusive(v_tree_4276_);
if (v_isSharedCheck_4320_ == 0)
{
lean_object* v_unused_4321_; lean_object* v_unused_4322_; lean_object* v_unused_4323_; lean_object* v_unused_4324_; lean_object* v_unused_4325_; 
v_unused_4321_ = lean_ctor_get(v_tree_4276_, 4);
lean_dec(v_unused_4321_);
v_unused_4322_ = lean_ctor_get(v_tree_4276_, 3);
lean_dec(v_unused_4322_);
v_unused_4323_ = lean_ctor_get(v_tree_4276_, 2);
lean_dec(v_unused_4323_);
v_unused_4324_ = lean_ctor_get(v_tree_4276_, 1);
lean_dec(v_unused_4324_);
v_unused_4325_ = lean_ctor_get(v_tree_4276_, 0);
lean_dec(v_unused_4325_);
v___x_4315_ = v_tree_4276_;
v_isShared_4316_ = v_isSharedCheck_4320_;
goto v_resetjp_4314_;
}
else
{
lean_dec(v_tree_4276_);
v___x_4315_ = lean_box(0);
v_isShared_4316_ = v_isSharedCheck_4320_;
goto v_resetjp_4314_;
}
v_resetjp_4314_:
{
lean_object* v___x_4318_; 
if (v_isShared_4316_ == 0)
{
lean_ctor_set(v___x_4315_, 4, v___x_4313_);
lean_ctor_set(v___x_4315_, 3, v___y_4309_);
lean_ctor_set(v___x_4315_, 2, v_v_4295_);
lean_ctor_set(v___x_4315_, 1, v_k_4294_);
lean_ctor_set(v___x_4315_, 0, v___x_4306_);
v___x_4318_ = v___x_4315_;
goto v_reusejp_4317_;
}
else
{
lean_object* v_reuseFailAlloc_4319_; 
v_reuseFailAlloc_4319_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4319_, 0, v___x_4306_);
lean_ctor_set(v_reuseFailAlloc_4319_, 1, v_k_4294_);
lean_ctor_set(v_reuseFailAlloc_4319_, 2, v_v_4295_);
lean_ctor_set(v_reuseFailAlloc_4319_, 3, v___y_4309_);
lean_ctor_set(v_reuseFailAlloc_4319_, 4, v___x_4313_);
v___x_4318_ = v_reuseFailAlloc_4319_;
goto v_reusejp_4317_;
}
v_reusejp_4317_:
{
return v___x_4318_;
}
}
}
}
v___jp_4328_:
{
lean_object* v___x_4330_; lean_object* v___x_4332_; 
v___x_4330_ = lean_nat_add(v___x_4327_, v___y_4329_);
lean_dec(v___y_4329_);
lean_dec(v___x_4327_);
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_l_4296_);
lean_ctor_set(v___x_4273_, 3, v_l_4107_);
lean_ctor_set(v___x_4273_, 2, v_v_4106_);
lean_ctor_set(v___x_4273_, 1, v_k_4105_);
lean_ctor_set(v___x_4273_, 0, v___x_4330_);
v___x_4332_ = v___x_4273_;
goto v_reusejp_4331_;
}
else
{
lean_object* v_reuseFailAlloc_4336_; 
v_reuseFailAlloc_4336_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4336_, 0, v___x_4330_);
lean_ctor_set(v_reuseFailAlloc_4336_, 1, v_k_4105_);
lean_ctor_set(v_reuseFailAlloc_4336_, 2, v_v_4106_);
lean_ctor_set(v_reuseFailAlloc_4336_, 3, v_l_4107_);
lean_ctor_set(v_reuseFailAlloc_4336_, 4, v_l_4296_);
v___x_4332_ = v_reuseFailAlloc_4336_;
goto v_reusejp_4331_;
}
v_reusejp_4331_:
{
lean_object* v___x_4333_; 
v___x_4333_ = lean_nat_add(v___x_4304_, v_size_4279_);
if (lean_obj_tag(v_r_4297_) == 0)
{
lean_object* v_size_4334_; 
v_size_4334_ = lean_ctor_get(v_r_4297_, 0);
lean_inc(v_size_4334_);
v___y_4308_ = v___x_4333_;
v___y_4309_ = v___x_4332_;
v___y_4310_ = v_size_4334_;
goto v___jp_4307_;
}
else
{
lean_object* v___x_4335_; 
v___x_4335_ = lean_unsigned_to_nat(0u);
v___y_4308_ = v___x_4333_;
v___y_4309_ = v___x_4332_;
v___y_4310_ = v___x_4335_;
goto v___jp_4307_;
}
}
}
}
}
else
{
lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4351_; 
v___x_4345_ = lean_unsigned_to_nat(1u);
v___x_4346_ = lean_nat_add(v___x_4345_, v_size_4104_);
lean_dec(v_size_4104_);
v___x_4347_ = lean_nat_add(v___x_4346_, v_size_4279_);
lean_dec(v___x_4346_);
v___x_4348_ = lean_nat_add(v___x_4345_, v_size_4279_);
v___x_4349_ = lean_nat_add(v___x_4348_, v_size_4293_);
lean_dec(v___x_4348_);
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_tree_4276_);
lean_ctor_set(v___x_4273_, 3, v_r_4108_);
lean_ctor_set(v___x_4273_, 2, v_v_4278_);
lean_ctor_set(v___x_4273_, 1, v_k_4277_);
lean_ctor_set(v___x_4273_, 0, v___x_4349_);
v___x_4351_ = v___x_4273_;
goto v_reusejp_4350_;
}
else
{
lean_object* v_reuseFailAlloc_4355_; 
v_reuseFailAlloc_4355_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4355_, 0, v___x_4349_);
lean_ctor_set(v_reuseFailAlloc_4355_, 1, v_k_4277_);
lean_ctor_set(v_reuseFailAlloc_4355_, 2, v_v_4278_);
lean_ctor_set(v_reuseFailAlloc_4355_, 3, v_r_4108_);
lean_ctor_set(v_reuseFailAlloc_4355_, 4, v_tree_4276_);
v___x_4351_ = v_reuseFailAlloc_4355_;
goto v_reusejp_4350_;
}
v_reusejp_4350_:
{
lean_object* v___x_4353_; 
if (v_isShared_4291_ == 0)
{
lean_ctor_set(v___x_4290_, 4, v___x_4351_);
lean_ctor_set(v___x_4290_, 0, v___x_4347_);
v___x_4353_ = v___x_4290_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4347_);
lean_ctor_set(v_reuseFailAlloc_4354_, 1, v_k_4105_);
lean_ctor_set(v_reuseFailAlloc_4354_, 2, v_v_4106_);
lean_ctor_set(v_reuseFailAlloc_4354_, 3, v_l_4107_);
lean_ctor_set(v_reuseFailAlloc_4354_, 4, v___x_4351_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
return v___x_4353_;
}
}
}
}
else
{
lean_object* v___x_4356_; lean_object* v___x_4357_; 
lean_dec_ref(v_l_4107_);
lean_del_object(v___x_4290_);
lean_dec(v_v_4278_);
lean_dec_ref(v_tree_4276_);
lean_dec(v_k_4277_);
lean_del_object(v___x_4273_);
lean_dec(v_v_4106_);
lean_dec(v_k_4105_);
lean_dec(v_size_4104_);
v___x_4356_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3);
v___x_4357_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4356_);
return v___x_4357_;
}
}
else
{
lean_object* v___x_4358_; lean_object* v___x_4359_; 
lean_del_object(v___x_4290_);
lean_dec(v_v_4278_);
lean_dec(v_k_4277_);
lean_dec_ref(v_tree_4276_);
lean_del_object(v___x_4273_);
lean_dec(v_r_4108_);
lean_dec(v_v_4106_);
lean_dec(v_k_4105_);
lean_dec(v_size_4104_);
v___x_4358_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4);
v___x_4359_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4358_);
return v___x_4359_;
}
}
}
}
else
{
if (lean_obj_tag(v_l_4107_) == 0)
{
lean_object* v___x_4367_; uint8_t v_isShared_4368_; uint8_t v_isSharedCheck_4391_; 
lean_inc_ref(v_l_4107_);
lean_inc(v_v_4106_);
lean_inc(v_k_4105_);
lean_inc(v_size_4104_);
v_isSharedCheck_4391_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4391_ == 0)
{
lean_object* v_unused_4392_; lean_object* v_unused_4393_; lean_object* v_unused_4394_; lean_object* v_unused_4395_; lean_object* v_unused_4396_; 
v_unused_4392_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4392_);
v_unused_4393_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4393_);
v_unused_4394_ = lean_ctor_get(v_l_3924_, 2);
lean_dec(v_unused_4394_);
v_unused_4395_ = lean_ctor_get(v_l_3924_, 1);
lean_dec(v_unused_4395_);
v_unused_4396_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4396_);
v___x_4367_ = v_l_3924_;
v_isShared_4368_ = v_isSharedCheck_4391_;
goto v_resetjp_4366_;
}
else
{
lean_dec(v_l_3924_);
v___x_4367_ = lean_box(0);
v_isShared_4368_ = v_isSharedCheck_4391_;
goto v_resetjp_4366_;
}
v_resetjp_4366_:
{
if (lean_obj_tag(v_r_4108_) == 0)
{
lean_object* v_k_4369_; lean_object* v_v_4370_; lean_object* v_size_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4376_; 
v_k_4369_ = lean_ctor_get(v_d_4275_, 0);
lean_inc(v_k_4369_);
v_v_4370_ = lean_ctor_get(v_d_4275_, 1);
lean_inc(v_v_4370_);
lean_dec_ref(v_d_4275_);
v_size_4371_ = lean_ctor_get(v_r_4108_, 0);
v___x_4372_ = lean_unsigned_to_nat(1u);
v___x_4373_ = lean_nat_add(v___x_4372_, v_size_4104_);
lean_dec(v_size_4104_);
v___x_4374_ = lean_nat_add(v___x_4372_, v_size_4371_);
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_tree_4276_);
lean_ctor_set(v___x_4273_, 3, v_r_4108_);
lean_ctor_set(v___x_4273_, 2, v_v_4370_);
lean_ctor_set(v___x_4273_, 1, v_k_4369_);
lean_ctor_set(v___x_4273_, 0, v___x_4374_);
v___x_4376_ = v___x_4273_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4380_; 
v_reuseFailAlloc_4380_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4380_, 0, v___x_4374_);
lean_ctor_set(v_reuseFailAlloc_4380_, 1, v_k_4369_);
lean_ctor_set(v_reuseFailAlloc_4380_, 2, v_v_4370_);
lean_ctor_set(v_reuseFailAlloc_4380_, 3, v_r_4108_);
lean_ctor_set(v_reuseFailAlloc_4380_, 4, v_tree_4276_);
v___x_4376_ = v_reuseFailAlloc_4380_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
lean_object* v___x_4378_; 
if (v_isShared_4368_ == 0)
{
lean_ctor_set(v___x_4367_, 4, v___x_4376_);
lean_ctor_set(v___x_4367_, 0, v___x_4373_);
v___x_4378_ = v___x_4367_;
goto v_reusejp_4377_;
}
else
{
lean_object* v_reuseFailAlloc_4379_; 
v_reuseFailAlloc_4379_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4379_, 0, v___x_4373_);
lean_ctor_set(v_reuseFailAlloc_4379_, 1, v_k_4105_);
lean_ctor_set(v_reuseFailAlloc_4379_, 2, v_v_4106_);
lean_ctor_set(v_reuseFailAlloc_4379_, 3, v_l_4107_);
lean_ctor_set(v_reuseFailAlloc_4379_, 4, v___x_4376_);
v___x_4378_ = v_reuseFailAlloc_4379_;
goto v_reusejp_4377_;
}
v_reusejp_4377_:
{
return v___x_4378_;
}
}
}
else
{
lean_object* v_k_4381_; lean_object* v_v_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4386_; 
lean_dec(v_size_4104_);
v_k_4381_ = lean_ctor_get(v_d_4275_, 0);
lean_inc(v_k_4381_);
v_v_4382_ = lean_ctor_get(v_d_4275_, 1);
lean_inc(v_v_4382_);
lean_dec_ref(v_d_4275_);
v___x_4383_ = lean_unsigned_to_nat(3u);
v___x_4384_ = lean_unsigned_to_nat(1u);
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_r_4108_);
lean_ctor_set(v___x_4273_, 3, v_r_4108_);
lean_ctor_set(v___x_4273_, 2, v_v_4382_);
lean_ctor_set(v___x_4273_, 1, v_k_4381_);
lean_ctor_set(v___x_4273_, 0, v___x_4384_);
v___x_4386_ = v___x_4273_;
goto v_reusejp_4385_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v___x_4384_);
lean_ctor_set(v_reuseFailAlloc_4390_, 1, v_k_4381_);
lean_ctor_set(v_reuseFailAlloc_4390_, 2, v_v_4382_);
lean_ctor_set(v_reuseFailAlloc_4390_, 3, v_r_4108_);
lean_ctor_set(v_reuseFailAlloc_4390_, 4, v_r_4108_);
v___x_4386_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4385_;
}
v_reusejp_4385_:
{
lean_object* v___x_4388_; 
if (v_isShared_4368_ == 0)
{
lean_ctor_set(v___x_4367_, 4, v___x_4386_);
lean_ctor_set(v___x_4367_, 0, v___x_4383_);
v___x_4388_ = v___x_4367_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4389_; 
v_reuseFailAlloc_4389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4389_, 0, v___x_4383_);
lean_ctor_set(v_reuseFailAlloc_4389_, 1, v_k_4105_);
lean_ctor_set(v_reuseFailAlloc_4389_, 2, v_v_4106_);
lean_ctor_set(v_reuseFailAlloc_4389_, 3, v_l_4107_);
lean_ctor_set(v_reuseFailAlloc_4389_, 4, v___x_4386_);
v___x_4388_ = v_reuseFailAlloc_4389_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
return v___x_4388_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_4108_) == 0)
{
lean_object* v___x_4398_; uint8_t v_isShared_4399_; uint8_t v_isSharedCheck_4422_; 
lean_inc(v_l_4107_);
lean_inc(v_v_4106_);
lean_inc(v_k_4105_);
v_isSharedCheck_4422_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4422_ == 0)
{
lean_object* v_unused_4423_; lean_object* v_unused_4424_; lean_object* v_unused_4425_; lean_object* v_unused_4426_; lean_object* v_unused_4427_; 
v_unused_4423_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4423_);
v_unused_4424_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4424_);
v_unused_4425_ = lean_ctor_get(v_l_3924_, 2);
lean_dec(v_unused_4425_);
v_unused_4426_ = lean_ctor_get(v_l_3924_, 1);
lean_dec(v_unused_4426_);
v_unused_4427_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4427_);
v___x_4398_ = v_l_3924_;
v_isShared_4399_ = v_isSharedCheck_4422_;
goto v_resetjp_4397_;
}
else
{
lean_dec(v_l_3924_);
v___x_4398_ = lean_box(0);
v_isShared_4399_ = v_isSharedCheck_4422_;
goto v_resetjp_4397_;
}
v_resetjp_4397_:
{
lean_object* v_k_4400_; lean_object* v_v_4401_; lean_object* v_k_4402_; lean_object* v_v_4403_; lean_object* v___x_4405_; uint8_t v_isShared_4406_; uint8_t v_isSharedCheck_4418_; 
v_k_4400_ = lean_ctor_get(v_d_4275_, 0);
lean_inc(v_k_4400_);
v_v_4401_ = lean_ctor_get(v_d_4275_, 1);
lean_inc(v_v_4401_);
lean_dec_ref(v_d_4275_);
v_k_4402_ = lean_ctor_get(v_r_4108_, 1);
v_v_4403_ = lean_ctor_get(v_r_4108_, 2);
v_isSharedCheck_4418_ = !lean_is_exclusive(v_r_4108_);
if (v_isSharedCheck_4418_ == 0)
{
lean_object* v_unused_4419_; lean_object* v_unused_4420_; lean_object* v_unused_4421_; 
v_unused_4419_ = lean_ctor_get(v_r_4108_, 4);
lean_dec(v_unused_4419_);
v_unused_4420_ = lean_ctor_get(v_r_4108_, 3);
lean_dec(v_unused_4420_);
v_unused_4421_ = lean_ctor_get(v_r_4108_, 0);
lean_dec(v_unused_4421_);
v___x_4405_ = v_r_4108_;
v_isShared_4406_ = v_isSharedCheck_4418_;
goto v_resetjp_4404_;
}
else
{
lean_inc(v_v_4403_);
lean_inc(v_k_4402_);
lean_dec(v_r_4108_);
v___x_4405_ = lean_box(0);
v_isShared_4406_ = v_isSharedCheck_4418_;
goto v_resetjp_4404_;
}
v_resetjp_4404_:
{
lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4410_; 
v___x_4407_ = lean_unsigned_to_nat(3u);
v___x_4408_ = lean_unsigned_to_nat(1u);
if (v_isShared_4406_ == 0)
{
lean_ctor_set(v___x_4405_, 4, v_l_4107_);
lean_ctor_set(v___x_4405_, 3, v_l_4107_);
lean_ctor_set(v___x_4405_, 2, v_v_4106_);
lean_ctor_set(v___x_4405_, 1, v_k_4105_);
lean_ctor_set(v___x_4405_, 0, v___x_4408_);
v___x_4410_ = v___x_4405_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4417_; 
v_reuseFailAlloc_4417_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4417_, 0, v___x_4408_);
lean_ctor_set(v_reuseFailAlloc_4417_, 1, v_k_4105_);
lean_ctor_set(v_reuseFailAlloc_4417_, 2, v_v_4106_);
lean_ctor_set(v_reuseFailAlloc_4417_, 3, v_l_4107_);
lean_ctor_set(v_reuseFailAlloc_4417_, 4, v_l_4107_);
v___x_4410_ = v_reuseFailAlloc_4417_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
lean_object* v___x_4412_; 
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_l_4107_);
lean_ctor_set(v___x_4273_, 3, v_l_4107_);
lean_ctor_set(v___x_4273_, 2, v_v_4401_);
lean_ctor_set(v___x_4273_, 1, v_k_4400_);
lean_ctor_set(v___x_4273_, 0, v___x_4408_);
v___x_4412_ = v___x_4273_;
goto v_reusejp_4411_;
}
else
{
lean_object* v_reuseFailAlloc_4416_; 
v_reuseFailAlloc_4416_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4416_, 0, v___x_4408_);
lean_ctor_set(v_reuseFailAlloc_4416_, 1, v_k_4400_);
lean_ctor_set(v_reuseFailAlloc_4416_, 2, v_v_4401_);
lean_ctor_set(v_reuseFailAlloc_4416_, 3, v_l_4107_);
lean_ctor_set(v_reuseFailAlloc_4416_, 4, v_l_4107_);
v___x_4412_ = v_reuseFailAlloc_4416_;
goto v_reusejp_4411_;
}
v_reusejp_4411_:
{
lean_object* v___x_4414_; 
if (v_isShared_4399_ == 0)
{
lean_ctor_set(v___x_4398_, 4, v___x_4412_);
lean_ctor_set(v___x_4398_, 3, v___x_4410_);
lean_ctor_set(v___x_4398_, 2, v_v_4403_);
lean_ctor_set(v___x_4398_, 1, v_k_4402_);
lean_ctor_set(v___x_4398_, 0, v___x_4407_);
v___x_4414_ = v___x_4398_;
goto v_reusejp_4413_;
}
else
{
lean_object* v_reuseFailAlloc_4415_; 
v_reuseFailAlloc_4415_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4415_, 0, v___x_4407_);
lean_ctor_set(v_reuseFailAlloc_4415_, 1, v_k_4402_);
lean_ctor_set(v_reuseFailAlloc_4415_, 2, v_v_4403_);
lean_ctor_set(v_reuseFailAlloc_4415_, 3, v___x_4410_);
lean_ctor_set(v_reuseFailAlloc_4415_, 4, v___x_4412_);
v___x_4414_ = v_reuseFailAlloc_4415_;
goto v_reusejp_4413_;
}
v_reusejp_4413_:
{
return v___x_4414_;
}
}
}
}
}
}
else
{
lean_object* v_k_4428_; lean_object* v_v_4429_; lean_object* v___x_4430_; lean_object* v___x_4432_; 
v_k_4428_ = lean_ctor_get(v_d_4275_, 0);
lean_inc(v_k_4428_);
v_v_4429_ = lean_ctor_get(v_d_4275_, 1);
lean_inc(v_v_4429_);
lean_dec_ref(v_d_4275_);
v___x_4430_ = lean_unsigned_to_nat(2u);
if (v_isShared_4274_ == 0)
{
lean_ctor_set(v___x_4273_, 4, v_r_4108_);
lean_ctor_set(v___x_4273_, 3, v_l_3924_);
lean_ctor_set(v___x_4273_, 2, v_v_4429_);
lean_ctor_set(v___x_4273_, 1, v_k_4428_);
lean_ctor_set(v___x_4273_, 0, v___x_4430_);
v___x_4432_ = v___x_4273_;
goto v_reusejp_4431_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v___x_4430_);
lean_ctor_set(v_reuseFailAlloc_4433_, 1, v_k_4428_);
lean_ctor_set(v_reuseFailAlloc_4433_, 2, v_v_4429_);
lean_ctor_set(v_reuseFailAlloc_4433_, 3, v_l_3924_);
lean_ctor_set(v_reuseFailAlloc_4433_, 4, v_r_4108_);
v___x_4432_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4431_;
}
v_reusejp_4431_:
{
return v___x_4432_;
}
}
}
}
}
}
}
else
{
return v_l_3924_;
}
}
else
{
return v_r_3925_;
}
}
default: 
{
lean_object* v___x_4440_; 
v___x_4440_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_3919_, v_k_3920_, v_r_3925_);
if (lean_obj_tag(v___x_4440_) == 0)
{
if (lean_obj_tag(v_l_3924_) == 0)
{
lean_object* v_size_4441_; lean_object* v_size_4442_; lean_object* v_k_4443_; lean_object* v_v_4444_; lean_object* v_l_4445_; lean_object* v_r_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; uint8_t v___x_4449_; 
v_size_4441_ = lean_ctor_get(v___x_4440_, 0);
lean_inc(v_size_4441_);
v_size_4442_ = lean_ctor_get(v_l_3924_, 0);
v_k_4443_ = lean_ctor_get(v_l_3924_, 1);
v_v_4444_ = lean_ctor_get(v_l_3924_, 2);
v_l_4445_ = lean_ctor_get(v_l_3924_, 3);
v_r_4446_ = lean_ctor_get(v_l_3924_, 4);
lean_inc(v_r_4446_);
v___x_4447_ = lean_unsigned_to_nat(3u);
v___x_4448_ = lean_nat_mul(v___x_4447_, v_size_4441_);
v___x_4449_ = lean_nat_dec_lt(v___x_4448_, v_size_4442_);
lean_dec(v___x_4448_);
if (v___x_4449_ == 0)
{
lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4454_; 
lean_dec(v_r_4446_);
v___x_4450_ = lean_unsigned_to_nat(1u);
v___x_4451_ = lean_nat_add(v___x_4450_, v_size_4442_);
v___x_4452_ = lean_nat_add(v___x_4451_, v_size_4441_);
lean_dec(v_size_4441_);
lean_dec(v___x_4451_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v___x_4440_);
lean_ctor_set(v___x_3927_, 0, v___x_4452_);
v___x_4454_ = v___x_3927_;
goto v_reusejp_4453_;
}
else
{
lean_object* v_reuseFailAlloc_4455_; 
v_reuseFailAlloc_4455_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4455_, 0, v___x_4452_);
lean_ctor_set(v_reuseFailAlloc_4455_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4455_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4455_, 3, v_l_3924_);
lean_ctor_set(v_reuseFailAlloc_4455_, 4, v___x_4440_);
v___x_4454_ = v_reuseFailAlloc_4455_;
goto v_reusejp_4453_;
}
v_reusejp_4453_:
{
return v___x_4454_;
}
}
else
{
lean_object* v___x_4457_; uint8_t v_isShared_4458_; uint8_t v_isSharedCheck_4527_; 
lean_inc(v_l_4445_);
lean_inc(v_v_4444_);
lean_inc(v_k_4443_);
lean_inc(v_size_4442_);
v_isSharedCheck_4527_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4527_ == 0)
{
lean_object* v_unused_4528_; lean_object* v_unused_4529_; lean_object* v_unused_4530_; lean_object* v_unused_4531_; lean_object* v_unused_4532_; 
v_unused_4528_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4528_);
v_unused_4529_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4529_);
v_unused_4530_ = lean_ctor_get(v_l_3924_, 2);
lean_dec(v_unused_4530_);
v_unused_4531_ = lean_ctor_get(v_l_3924_, 1);
lean_dec(v_unused_4531_);
v_unused_4532_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4532_);
v___x_4457_ = v_l_3924_;
v_isShared_4458_ = v_isSharedCheck_4527_;
goto v_resetjp_4456_;
}
else
{
lean_dec(v_l_3924_);
v___x_4457_ = lean_box(0);
v_isShared_4458_ = v_isSharedCheck_4527_;
goto v_resetjp_4456_;
}
v_resetjp_4456_:
{
if (lean_obj_tag(v_l_4445_) == 0)
{
if (lean_obj_tag(v_r_4446_) == 0)
{
lean_object* v_size_4459_; lean_object* v_size_4460_; lean_object* v_k_4461_; lean_object* v_v_4462_; lean_object* v_l_4463_; lean_object* v_r_4464_; lean_object* v___x_4465_; lean_object* v___x_4466_; uint8_t v___x_4467_; 
v_size_4459_ = lean_ctor_get(v_l_4445_, 0);
v_size_4460_ = lean_ctor_get(v_r_4446_, 0);
v_k_4461_ = lean_ctor_get(v_r_4446_, 1);
v_v_4462_ = lean_ctor_get(v_r_4446_, 2);
v_l_4463_ = lean_ctor_get(v_r_4446_, 3);
v_r_4464_ = lean_ctor_get(v_r_4446_, 4);
v___x_4465_ = lean_unsigned_to_nat(2u);
v___x_4466_ = lean_nat_mul(v___x_4465_, v_size_4459_);
v___x_4467_ = lean_nat_dec_lt(v_size_4460_, v___x_4466_);
lean_dec(v___x_4466_);
if (v___x_4467_ == 0)
{
lean_object* v___x_4469_; uint8_t v_isShared_4470_; uint8_t v_isSharedCheck_4497_; 
lean_inc(v_r_4464_);
lean_inc(v_l_4463_);
lean_inc(v_v_4462_);
lean_inc(v_k_4461_);
v_isSharedCheck_4497_ = !lean_is_exclusive(v_r_4446_);
if (v_isSharedCheck_4497_ == 0)
{
lean_object* v_unused_4498_; lean_object* v_unused_4499_; lean_object* v_unused_4500_; lean_object* v_unused_4501_; lean_object* v_unused_4502_; 
v_unused_4498_ = lean_ctor_get(v_r_4446_, 4);
lean_dec(v_unused_4498_);
v_unused_4499_ = lean_ctor_get(v_r_4446_, 3);
lean_dec(v_unused_4499_);
v_unused_4500_ = lean_ctor_get(v_r_4446_, 2);
lean_dec(v_unused_4500_);
v_unused_4501_ = lean_ctor_get(v_r_4446_, 1);
lean_dec(v_unused_4501_);
v_unused_4502_ = lean_ctor_get(v_r_4446_, 0);
lean_dec(v_unused_4502_);
v___x_4469_ = v_r_4446_;
v_isShared_4470_ = v_isSharedCheck_4497_;
goto v_resetjp_4468_;
}
else
{
lean_dec(v_r_4446_);
v___x_4469_ = lean_box(0);
v_isShared_4470_ = v_isSharedCheck_4497_;
goto v_resetjp_4468_;
}
v_resetjp_4468_:
{
lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___y_4475_; lean_object* v___y_4476_; lean_object* v___y_4477_; lean_object* v___x_4485_; lean_object* v___y_4487_; 
v___x_4471_ = lean_unsigned_to_nat(1u);
v___x_4472_ = lean_nat_add(v___x_4471_, v_size_4442_);
lean_dec(v_size_4442_);
v___x_4473_ = lean_nat_add(v___x_4472_, v_size_4441_);
lean_dec(v___x_4472_);
v___x_4485_ = lean_nat_add(v___x_4471_, v_size_4459_);
if (lean_obj_tag(v_l_4463_) == 0)
{
lean_object* v_size_4495_; 
v_size_4495_ = lean_ctor_get(v_l_4463_, 0);
lean_inc(v_size_4495_);
v___y_4487_ = v_size_4495_;
goto v___jp_4486_;
}
else
{
lean_object* v___x_4496_; 
v___x_4496_ = lean_unsigned_to_nat(0u);
v___y_4487_ = v___x_4496_;
goto v___jp_4486_;
}
v___jp_4474_:
{
lean_object* v___x_4478_; lean_object* v___x_4480_; 
v___x_4478_ = lean_nat_add(v___y_4476_, v___y_4477_);
lean_dec(v___y_4477_);
lean_dec(v___y_4476_);
if (v_isShared_4470_ == 0)
{
lean_ctor_set(v___x_4469_, 4, v___x_4440_);
lean_ctor_set(v___x_4469_, 3, v_r_4464_);
lean_ctor_set(v___x_4469_, 2, v_v_3923_);
lean_ctor_set(v___x_4469_, 1, v_k_3922_);
lean_ctor_set(v___x_4469_, 0, v___x_4478_);
v___x_4480_ = v___x_4469_;
goto v_reusejp_4479_;
}
else
{
lean_object* v_reuseFailAlloc_4484_; 
v_reuseFailAlloc_4484_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4484_, 0, v___x_4478_);
lean_ctor_set(v_reuseFailAlloc_4484_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4484_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4484_, 3, v_r_4464_);
lean_ctor_set(v_reuseFailAlloc_4484_, 4, v___x_4440_);
v___x_4480_ = v_reuseFailAlloc_4484_;
goto v_reusejp_4479_;
}
v_reusejp_4479_:
{
lean_object* v___x_4482_; 
if (v_isShared_4458_ == 0)
{
lean_ctor_set(v___x_4457_, 4, v___x_4480_);
lean_ctor_set(v___x_4457_, 3, v___y_4475_);
lean_ctor_set(v___x_4457_, 2, v_v_4462_);
lean_ctor_set(v___x_4457_, 1, v_k_4461_);
lean_ctor_set(v___x_4457_, 0, v___x_4473_);
v___x_4482_ = v___x_4457_;
goto v_reusejp_4481_;
}
else
{
lean_object* v_reuseFailAlloc_4483_; 
v_reuseFailAlloc_4483_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4483_, 0, v___x_4473_);
lean_ctor_set(v_reuseFailAlloc_4483_, 1, v_k_4461_);
lean_ctor_set(v_reuseFailAlloc_4483_, 2, v_v_4462_);
lean_ctor_set(v_reuseFailAlloc_4483_, 3, v___y_4475_);
lean_ctor_set(v_reuseFailAlloc_4483_, 4, v___x_4480_);
v___x_4482_ = v_reuseFailAlloc_4483_;
goto v_reusejp_4481_;
}
v_reusejp_4481_:
{
return v___x_4482_;
}
}
}
v___jp_4486_:
{
lean_object* v___x_4488_; lean_object* v___x_4490_; 
v___x_4488_ = lean_nat_add(v___x_4485_, v___y_4487_);
lean_dec(v___y_4487_);
lean_dec(v___x_4485_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v_l_4463_);
lean_ctor_set(v___x_3927_, 3, v_l_4445_);
lean_ctor_set(v___x_3927_, 2, v_v_4444_);
lean_ctor_set(v___x_3927_, 1, v_k_4443_);
lean_ctor_set(v___x_3927_, 0, v___x_4488_);
v___x_4490_ = v___x_3927_;
goto v_reusejp_4489_;
}
else
{
lean_object* v_reuseFailAlloc_4494_; 
v_reuseFailAlloc_4494_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4494_, 0, v___x_4488_);
lean_ctor_set(v_reuseFailAlloc_4494_, 1, v_k_4443_);
lean_ctor_set(v_reuseFailAlloc_4494_, 2, v_v_4444_);
lean_ctor_set(v_reuseFailAlloc_4494_, 3, v_l_4445_);
lean_ctor_set(v_reuseFailAlloc_4494_, 4, v_l_4463_);
v___x_4490_ = v_reuseFailAlloc_4494_;
goto v_reusejp_4489_;
}
v_reusejp_4489_:
{
lean_object* v___x_4491_; 
v___x_4491_ = lean_nat_add(v___x_4471_, v_size_4441_);
lean_dec(v_size_4441_);
if (lean_obj_tag(v_r_4464_) == 0)
{
lean_object* v_size_4492_; 
v_size_4492_ = lean_ctor_get(v_r_4464_, 0);
lean_inc(v_size_4492_);
v___y_4475_ = v___x_4490_;
v___y_4476_ = v___x_4491_;
v___y_4477_ = v_size_4492_;
goto v___jp_4474_;
}
else
{
lean_object* v___x_4493_; 
v___x_4493_ = lean_unsigned_to_nat(0u);
v___y_4475_ = v___x_4490_;
v___y_4476_ = v___x_4491_;
v___y_4477_ = v___x_4493_;
goto v___jp_4474_;
}
}
}
}
}
else
{
lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4509_; 
lean_del_object(v___x_3927_);
v___x_4503_ = lean_unsigned_to_nat(1u);
v___x_4504_ = lean_nat_add(v___x_4503_, v_size_4442_);
lean_dec(v_size_4442_);
v___x_4505_ = lean_nat_add(v___x_4504_, v_size_4441_);
lean_dec(v___x_4504_);
v___x_4506_ = lean_nat_add(v___x_4503_, v_size_4441_);
lean_dec(v_size_4441_);
v___x_4507_ = lean_nat_add(v___x_4506_, v_size_4460_);
lean_dec(v___x_4506_);
lean_inc_ref(v___x_4440_);
if (v_isShared_4458_ == 0)
{
lean_ctor_set(v___x_4457_, 4, v___x_4440_);
lean_ctor_set(v___x_4457_, 3, v_r_4446_);
lean_ctor_set(v___x_4457_, 2, v_v_3923_);
lean_ctor_set(v___x_4457_, 1, v_k_3922_);
lean_ctor_set(v___x_4457_, 0, v___x_4507_);
v___x_4509_ = v___x_4457_;
goto v_reusejp_4508_;
}
else
{
lean_object* v_reuseFailAlloc_4522_; 
v_reuseFailAlloc_4522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4522_, 0, v___x_4507_);
lean_ctor_set(v_reuseFailAlloc_4522_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4522_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4522_, 3, v_r_4446_);
lean_ctor_set(v_reuseFailAlloc_4522_, 4, v___x_4440_);
v___x_4509_ = v_reuseFailAlloc_4522_;
goto v_reusejp_4508_;
}
v_reusejp_4508_:
{
lean_object* v___x_4511_; uint8_t v_isShared_4512_; uint8_t v_isSharedCheck_4516_; 
v_isSharedCheck_4516_ = !lean_is_exclusive(v___x_4440_);
if (v_isSharedCheck_4516_ == 0)
{
lean_object* v_unused_4517_; lean_object* v_unused_4518_; lean_object* v_unused_4519_; lean_object* v_unused_4520_; lean_object* v_unused_4521_; 
v_unused_4517_ = lean_ctor_get(v___x_4440_, 4);
lean_dec(v_unused_4517_);
v_unused_4518_ = lean_ctor_get(v___x_4440_, 3);
lean_dec(v_unused_4518_);
v_unused_4519_ = lean_ctor_get(v___x_4440_, 2);
lean_dec(v_unused_4519_);
v_unused_4520_ = lean_ctor_get(v___x_4440_, 1);
lean_dec(v_unused_4520_);
v_unused_4521_ = lean_ctor_get(v___x_4440_, 0);
lean_dec(v_unused_4521_);
v___x_4511_ = v___x_4440_;
v_isShared_4512_ = v_isSharedCheck_4516_;
goto v_resetjp_4510_;
}
else
{
lean_dec(v___x_4440_);
v___x_4511_ = lean_box(0);
v_isShared_4512_ = v_isSharedCheck_4516_;
goto v_resetjp_4510_;
}
v_resetjp_4510_:
{
lean_object* v___x_4514_; 
if (v_isShared_4512_ == 0)
{
lean_ctor_set(v___x_4511_, 4, v___x_4509_);
lean_ctor_set(v___x_4511_, 3, v_l_4445_);
lean_ctor_set(v___x_4511_, 2, v_v_4444_);
lean_ctor_set(v___x_4511_, 1, v_k_4443_);
lean_ctor_set(v___x_4511_, 0, v___x_4505_);
v___x_4514_ = v___x_4511_;
goto v_reusejp_4513_;
}
else
{
lean_object* v_reuseFailAlloc_4515_; 
v_reuseFailAlloc_4515_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4515_, 0, v___x_4505_);
lean_ctor_set(v_reuseFailAlloc_4515_, 1, v_k_4443_);
lean_ctor_set(v_reuseFailAlloc_4515_, 2, v_v_4444_);
lean_ctor_set(v_reuseFailAlloc_4515_, 3, v_l_4445_);
lean_ctor_set(v_reuseFailAlloc_4515_, 4, v___x_4509_);
v___x_4514_ = v_reuseFailAlloc_4515_;
goto v_reusejp_4513_;
}
v_reusejp_4513_:
{
return v___x_4514_;
}
}
}
}
}
else
{
lean_object* v___x_4523_; lean_object* v___x_4524_; 
lean_dec_ref(v_l_4445_);
lean_del_object(v___x_4457_);
lean_dec(v_v_4444_);
lean_dec(v_k_4443_);
lean_dec(v_size_4442_);
lean_dec(v_size_4441_);
lean_dec_ref(v___x_4440_);
lean_del_object(v___x_3927_);
lean_dec(v_v_3923_);
lean_dec(v_k_3922_);
v___x_4523_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__3);
v___x_4524_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4523_);
return v___x_4524_;
}
}
else
{
lean_object* v___x_4525_; lean_object* v___x_4526_; 
lean_del_object(v___x_4457_);
lean_dec(v_r_4446_);
lean_dec(v_v_4444_);
lean_dec(v_k_4443_);
lean_dec(v_size_4442_);
lean_dec(v_size_4441_);
lean_dec_ref(v___x_4440_);
lean_del_object(v___x_3927_);
lean_dec(v_v_3923_);
lean_dec(v_k_3922_);
v___x_4525_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1___redArg___closed__4);
v___x_4526_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0_spec__1_spec__2___redArg(v___x_4525_);
return v___x_4526_;
}
}
}
}
else
{
lean_object* v_size_4533_; lean_object* v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4537_; 
v_size_4533_ = lean_ctor_get(v___x_4440_, 0);
lean_inc(v_size_4533_);
v___x_4534_ = lean_unsigned_to_nat(1u);
v___x_4535_ = lean_nat_add(v___x_4534_, v_size_4533_);
lean_dec(v_size_4533_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v___x_4440_);
lean_ctor_set(v___x_3927_, 0, v___x_4535_);
v___x_4537_ = v___x_3927_;
goto v_reusejp_4536_;
}
else
{
lean_object* v_reuseFailAlloc_4538_; 
v_reuseFailAlloc_4538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4538_, 0, v___x_4535_);
lean_ctor_set(v_reuseFailAlloc_4538_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4538_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4538_, 3, v_l_3924_);
lean_ctor_set(v_reuseFailAlloc_4538_, 4, v___x_4440_);
v___x_4537_ = v_reuseFailAlloc_4538_;
goto v_reusejp_4536_;
}
v_reusejp_4536_:
{
return v___x_4537_;
}
}
}
else
{
if (lean_obj_tag(v_l_3924_) == 0)
{
lean_object* v_l_4539_; 
v_l_4539_ = lean_ctor_get(v_l_3924_, 3);
if (lean_obj_tag(v_l_4539_) == 0)
{
lean_object* v_r_4540_; 
lean_inc_ref(v_l_4539_);
v_r_4540_ = lean_ctor_get(v_l_3924_, 4);
lean_inc(v_r_4540_);
if (lean_obj_tag(v_r_4540_) == 0)
{
lean_object* v_size_4541_; lean_object* v_k_4542_; lean_object* v_v_4543_; lean_object* v___x_4545_; uint8_t v_isShared_4546_; uint8_t v_isSharedCheck_4557_; 
v_size_4541_ = lean_ctor_get(v_l_3924_, 0);
v_k_4542_ = lean_ctor_get(v_l_3924_, 1);
v_v_4543_ = lean_ctor_get(v_l_3924_, 2);
v_isSharedCheck_4557_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4557_ == 0)
{
lean_object* v_unused_4558_; lean_object* v_unused_4559_; 
v_unused_4558_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4558_);
v_unused_4559_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4559_);
v___x_4545_ = v_l_3924_;
v_isShared_4546_ = v_isSharedCheck_4557_;
goto v_resetjp_4544_;
}
else
{
lean_inc(v_v_4543_);
lean_inc(v_k_4542_);
lean_inc(v_size_4541_);
lean_dec(v_l_3924_);
v___x_4545_ = lean_box(0);
v_isShared_4546_ = v_isSharedCheck_4557_;
goto v_resetjp_4544_;
}
v_resetjp_4544_:
{
lean_object* v_size_4547_; lean_object* v___x_4548_; lean_object* v___x_4549_; lean_object* v___x_4550_; lean_object* v___x_4552_; 
v_size_4547_ = lean_ctor_get(v_r_4540_, 0);
v___x_4548_ = lean_unsigned_to_nat(1u);
v___x_4549_ = lean_nat_add(v___x_4548_, v_size_4541_);
lean_dec(v_size_4541_);
v___x_4550_ = lean_nat_add(v___x_4548_, v_size_4547_);
if (v_isShared_4546_ == 0)
{
lean_ctor_set(v___x_4545_, 4, v___x_4440_);
lean_ctor_set(v___x_4545_, 3, v_r_4540_);
lean_ctor_set(v___x_4545_, 2, v_v_3923_);
lean_ctor_set(v___x_4545_, 1, v_k_3922_);
lean_ctor_set(v___x_4545_, 0, v___x_4550_);
v___x_4552_ = v___x_4545_;
goto v_reusejp_4551_;
}
else
{
lean_object* v_reuseFailAlloc_4556_; 
v_reuseFailAlloc_4556_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4556_, 0, v___x_4550_);
lean_ctor_set(v_reuseFailAlloc_4556_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4556_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4556_, 3, v_r_4540_);
lean_ctor_set(v_reuseFailAlloc_4556_, 4, v___x_4440_);
v___x_4552_ = v_reuseFailAlloc_4556_;
goto v_reusejp_4551_;
}
v_reusejp_4551_:
{
lean_object* v___x_4554_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v___x_4552_);
lean_ctor_set(v___x_3927_, 3, v_l_4539_);
lean_ctor_set(v___x_3927_, 2, v_v_4543_);
lean_ctor_set(v___x_3927_, 1, v_k_4542_);
lean_ctor_set(v___x_3927_, 0, v___x_4549_);
v___x_4554_ = v___x_3927_;
goto v_reusejp_4553_;
}
else
{
lean_object* v_reuseFailAlloc_4555_; 
v_reuseFailAlloc_4555_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4555_, 0, v___x_4549_);
lean_ctor_set(v_reuseFailAlloc_4555_, 1, v_k_4542_);
lean_ctor_set(v_reuseFailAlloc_4555_, 2, v_v_4543_);
lean_ctor_set(v_reuseFailAlloc_4555_, 3, v_l_4539_);
lean_ctor_set(v_reuseFailAlloc_4555_, 4, v___x_4552_);
v___x_4554_ = v_reuseFailAlloc_4555_;
goto v_reusejp_4553_;
}
v_reusejp_4553_:
{
return v___x_4554_;
}
}
}
}
else
{
lean_object* v_k_4560_; lean_object* v_v_4561_; lean_object* v___x_4563_; uint8_t v_isShared_4564_; uint8_t v_isSharedCheck_4573_; 
v_k_4560_ = lean_ctor_get(v_l_3924_, 1);
v_v_4561_ = lean_ctor_get(v_l_3924_, 2);
v_isSharedCheck_4573_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4573_ == 0)
{
lean_object* v_unused_4574_; lean_object* v_unused_4575_; lean_object* v_unused_4576_; 
v_unused_4574_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4574_);
v_unused_4575_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4575_);
v_unused_4576_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4576_);
v___x_4563_ = v_l_3924_;
v_isShared_4564_ = v_isSharedCheck_4573_;
goto v_resetjp_4562_;
}
else
{
lean_inc(v_v_4561_);
lean_inc(v_k_4560_);
lean_dec(v_l_3924_);
v___x_4563_ = lean_box(0);
v_isShared_4564_ = v_isSharedCheck_4573_;
goto v_resetjp_4562_;
}
v_resetjp_4562_:
{
lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4568_; 
v___x_4565_ = lean_unsigned_to_nat(3u);
v___x_4566_ = lean_unsigned_to_nat(1u);
if (v_isShared_4564_ == 0)
{
lean_ctor_set(v___x_4563_, 3, v_r_4540_);
lean_ctor_set(v___x_4563_, 2, v_v_3923_);
lean_ctor_set(v___x_4563_, 1, v_k_3922_);
lean_ctor_set(v___x_4563_, 0, v___x_4566_);
v___x_4568_ = v___x_4563_;
goto v_reusejp_4567_;
}
else
{
lean_object* v_reuseFailAlloc_4572_; 
v_reuseFailAlloc_4572_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4572_, 0, v___x_4566_);
lean_ctor_set(v_reuseFailAlloc_4572_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4572_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4572_, 3, v_r_4540_);
lean_ctor_set(v_reuseFailAlloc_4572_, 4, v_r_4540_);
v___x_4568_ = v_reuseFailAlloc_4572_;
goto v_reusejp_4567_;
}
v_reusejp_4567_:
{
lean_object* v___x_4570_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v___x_4568_);
lean_ctor_set(v___x_3927_, 3, v_l_4539_);
lean_ctor_set(v___x_3927_, 2, v_v_4561_);
lean_ctor_set(v___x_3927_, 1, v_k_4560_);
lean_ctor_set(v___x_3927_, 0, v___x_4565_);
v___x_4570_ = v___x_3927_;
goto v_reusejp_4569_;
}
else
{
lean_object* v_reuseFailAlloc_4571_; 
v_reuseFailAlloc_4571_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4571_, 0, v___x_4565_);
lean_ctor_set(v_reuseFailAlloc_4571_, 1, v_k_4560_);
lean_ctor_set(v_reuseFailAlloc_4571_, 2, v_v_4561_);
lean_ctor_set(v_reuseFailAlloc_4571_, 3, v_l_4539_);
lean_ctor_set(v_reuseFailAlloc_4571_, 4, v___x_4568_);
v___x_4570_ = v_reuseFailAlloc_4571_;
goto v_reusejp_4569_;
}
v_reusejp_4569_:
{
return v___x_4570_;
}
}
}
}
}
else
{
lean_object* v_r_4577_; 
v_r_4577_ = lean_ctor_get(v_l_3924_, 4);
lean_inc(v_r_4577_);
if (lean_obj_tag(v_r_4577_) == 0)
{
lean_object* v_k_4578_; lean_object* v_v_4579_; lean_object* v___x_4581_; uint8_t v_isShared_4582_; uint8_t v_isSharedCheck_4603_; 
lean_inc(v_l_4539_);
v_k_4578_ = lean_ctor_get(v_l_3924_, 1);
v_v_4579_ = lean_ctor_get(v_l_3924_, 2);
v_isSharedCheck_4603_ = !lean_is_exclusive(v_l_3924_);
if (v_isSharedCheck_4603_ == 0)
{
lean_object* v_unused_4604_; lean_object* v_unused_4605_; lean_object* v_unused_4606_; 
v_unused_4604_ = lean_ctor_get(v_l_3924_, 4);
lean_dec(v_unused_4604_);
v_unused_4605_ = lean_ctor_get(v_l_3924_, 3);
lean_dec(v_unused_4605_);
v_unused_4606_ = lean_ctor_get(v_l_3924_, 0);
lean_dec(v_unused_4606_);
v___x_4581_ = v_l_3924_;
v_isShared_4582_ = v_isSharedCheck_4603_;
goto v_resetjp_4580_;
}
else
{
lean_inc(v_v_4579_);
lean_inc(v_k_4578_);
lean_dec(v_l_3924_);
v___x_4581_ = lean_box(0);
v_isShared_4582_ = v_isSharedCheck_4603_;
goto v_resetjp_4580_;
}
v_resetjp_4580_:
{
lean_object* v_k_4583_; lean_object* v_v_4584_; lean_object* v___x_4586_; uint8_t v_isShared_4587_; uint8_t v_isSharedCheck_4599_; 
v_k_4583_ = lean_ctor_get(v_r_4577_, 1);
v_v_4584_ = lean_ctor_get(v_r_4577_, 2);
v_isSharedCheck_4599_ = !lean_is_exclusive(v_r_4577_);
if (v_isSharedCheck_4599_ == 0)
{
lean_object* v_unused_4600_; lean_object* v_unused_4601_; lean_object* v_unused_4602_; 
v_unused_4600_ = lean_ctor_get(v_r_4577_, 4);
lean_dec(v_unused_4600_);
v_unused_4601_ = lean_ctor_get(v_r_4577_, 3);
lean_dec(v_unused_4601_);
v_unused_4602_ = lean_ctor_get(v_r_4577_, 0);
lean_dec(v_unused_4602_);
v___x_4586_ = v_r_4577_;
v_isShared_4587_ = v_isSharedCheck_4599_;
goto v_resetjp_4585_;
}
else
{
lean_inc(v_v_4584_);
lean_inc(v_k_4583_);
lean_dec(v_r_4577_);
v___x_4586_ = lean_box(0);
v_isShared_4587_ = v_isSharedCheck_4599_;
goto v_resetjp_4585_;
}
v_resetjp_4585_:
{
lean_object* v___x_4588_; lean_object* v___x_4589_; lean_object* v___x_4591_; 
v___x_4588_ = lean_unsigned_to_nat(3u);
v___x_4589_ = lean_unsigned_to_nat(1u);
if (v_isShared_4587_ == 0)
{
lean_ctor_set(v___x_4586_, 4, v_l_4539_);
lean_ctor_set(v___x_4586_, 3, v_l_4539_);
lean_ctor_set(v___x_4586_, 2, v_v_4579_);
lean_ctor_set(v___x_4586_, 1, v_k_4578_);
lean_ctor_set(v___x_4586_, 0, v___x_4589_);
v___x_4591_ = v___x_4586_;
goto v_reusejp_4590_;
}
else
{
lean_object* v_reuseFailAlloc_4598_; 
v_reuseFailAlloc_4598_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4598_, 0, v___x_4589_);
lean_ctor_set(v_reuseFailAlloc_4598_, 1, v_k_4578_);
lean_ctor_set(v_reuseFailAlloc_4598_, 2, v_v_4579_);
lean_ctor_set(v_reuseFailAlloc_4598_, 3, v_l_4539_);
lean_ctor_set(v_reuseFailAlloc_4598_, 4, v_l_4539_);
v___x_4591_ = v_reuseFailAlloc_4598_;
goto v_reusejp_4590_;
}
v_reusejp_4590_:
{
lean_object* v___x_4593_; 
if (v_isShared_4582_ == 0)
{
lean_ctor_set(v___x_4581_, 4, v_l_4539_);
lean_ctor_set(v___x_4581_, 2, v_v_3923_);
lean_ctor_set(v___x_4581_, 1, v_k_3922_);
lean_ctor_set(v___x_4581_, 0, v___x_4589_);
v___x_4593_ = v___x_4581_;
goto v_reusejp_4592_;
}
else
{
lean_object* v_reuseFailAlloc_4597_; 
v_reuseFailAlloc_4597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4597_, 0, v___x_4589_);
lean_ctor_set(v_reuseFailAlloc_4597_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4597_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4597_, 3, v_l_4539_);
lean_ctor_set(v_reuseFailAlloc_4597_, 4, v_l_4539_);
v___x_4593_ = v_reuseFailAlloc_4597_;
goto v_reusejp_4592_;
}
v_reusejp_4592_:
{
lean_object* v___x_4595_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v___x_4593_);
lean_ctor_set(v___x_3927_, 3, v___x_4591_);
lean_ctor_set(v___x_3927_, 2, v_v_4584_);
lean_ctor_set(v___x_3927_, 1, v_k_4583_);
lean_ctor_set(v___x_3927_, 0, v___x_4588_);
v___x_4595_ = v___x_3927_;
goto v_reusejp_4594_;
}
else
{
lean_object* v_reuseFailAlloc_4596_; 
v_reuseFailAlloc_4596_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4596_, 0, v___x_4588_);
lean_ctor_set(v_reuseFailAlloc_4596_, 1, v_k_4583_);
lean_ctor_set(v_reuseFailAlloc_4596_, 2, v_v_4584_);
lean_ctor_set(v_reuseFailAlloc_4596_, 3, v___x_4591_);
lean_ctor_set(v_reuseFailAlloc_4596_, 4, v___x_4593_);
v___x_4595_ = v_reuseFailAlloc_4596_;
goto v_reusejp_4594_;
}
v_reusejp_4594_:
{
return v___x_4595_;
}
}
}
}
}
}
else
{
lean_object* v___x_4607_; lean_object* v___x_4609_; 
v___x_4607_ = lean_unsigned_to_nat(2u);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v_r_4577_);
lean_ctor_set(v___x_3927_, 0, v___x_4607_);
v___x_4609_ = v___x_3927_;
goto v_reusejp_4608_;
}
else
{
lean_object* v_reuseFailAlloc_4610_; 
v_reuseFailAlloc_4610_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4610_, 0, v___x_4607_);
lean_ctor_set(v_reuseFailAlloc_4610_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4610_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4610_, 3, v_l_3924_);
lean_ctor_set(v_reuseFailAlloc_4610_, 4, v_r_4577_);
v___x_4609_ = v_reuseFailAlloc_4610_;
goto v_reusejp_4608_;
}
v_reusejp_4608_:
{
return v___x_4609_;
}
}
}
}
else
{
lean_object* v___x_4611_; lean_object* v___x_4613_; 
v___x_4611_ = lean_unsigned_to_nat(1u);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 4, v_l_3924_);
lean_ctor_set(v___x_3927_, 0, v___x_4611_);
v___x_4613_ = v___x_3927_;
goto v_reusejp_4612_;
}
else
{
lean_object* v_reuseFailAlloc_4614_; 
v_reuseFailAlloc_4614_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4614_, 0, v___x_4611_);
lean_ctor_set(v_reuseFailAlloc_4614_, 1, v_k_3922_);
lean_ctor_set(v_reuseFailAlloc_4614_, 2, v_v_3923_);
lean_ctor_set(v_reuseFailAlloc_4614_, 3, v_l_3924_);
lean_ctor_set(v_reuseFailAlloc_4614_, 4, v_l_3924_);
v___x_4613_ = v_reuseFailAlloc_4614_;
goto v_reusejp_4612_;
}
v_reusejp_4612_:
{
return v___x_4613_;
}
}
}
}
}
}
}
else
{
lean_dec(v_k_3920_);
lean_dec_ref(v_cmp_3919_);
return v_t_3921_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(lean_object* v_cmp_4617_, lean_object* v_init_4618_, lean_object* v_x_4619_){
_start:
{
if (lean_obj_tag(v_x_4619_) == 0)
{
lean_object* v_k_4620_; lean_object* v_l_4621_; lean_object* v_r_4622_; lean_object* v___x_4623_; lean_object* v_a_4624_; lean_object* v_r_4625_; 
v_k_4620_ = lean_ctor_get(v_x_4619_, 1);
lean_inc(v_k_4620_);
v_l_4621_ = lean_ctor_get(v_x_4619_, 3);
lean_inc(v_l_4621_);
v_r_4622_ = lean_ctor_get(v_x_4619_, 4);
lean_inc(v_r_4622_);
lean_dec_ref(v_x_4619_);
lean_inc_ref(v_cmp_4617_);
v___x_4623_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(v_cmp_4617_, v_init_4618_, v_l_4621_);
v_a_4624_ = lean_ctor_get(v___x_4623_, 0);
lean_inc(v_a_4624_);
lean_dec_ref(v___x_4623_);
lean_inc_ref(v_cmp_4617_);
v_r_4625_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_4617_, v_k_4620_, v_a_4624_);
v_init_4618_ = v_r_4625_;
v_x_4619_ = v_r_4622_;
goto _start;
}
else
{
lean_object* v___x_4627_; 
lean_dec_ref(v_cmp_4617_);
v___x_4627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4627_, 0, v_init_4618_);
return v___x_4627_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(lean_object* v_cmp_4628_, lean_object* v_t_u2081_4629_, lean_object* v_t_u2082_4630_){
_start:
{
lean_object* v___y_4632_; lean_object* v___y_4633_; lean_object* v___y_4639_; 
if (lean_obj_tag(v_t_u2081_4629_) == 0)
{
lean_object* v_size_4642_; 
v_size_4642_ = lean_ctor_get(v_t_u2081_4629_, 0);
lean_inc(v_size_4642_);
v___y_4639_ = v_size_4642_;
goto v___jp_4638_;
}
else
{
lean_object* v___x_4643_; 
v___x_4643_ = lean_unsigned_to_nat(0u);
v___y_4639_ = v___x_4643_;
goto v___jp_4638_;
}
v___jp_4631_:
{
uint8_t v___x_4634_; 
v___x_4634_ = lean_nat_dec_le(v___y_4632_, v___y_4633_);
lean_dec(v___y_4633_);
lean_dec(v___y_4632_);
if (v___x_4634_ == 0)
{
lean_object* v___x_4635_; lean_object* v_a_4636_; 
v___x_4635_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(v_cmp_4628_, v_t_u2081_4629_, v_t_u2082_4630_);
v_a_4636_ = lean_ctor_get(v___x_4635_, 0);
lean_inc(v_a_4636_);
lean_dec_ref(v___x_4635_);
return v_a_4636_;
}
else
{
lean_object* v___x_4637_; 
v___x_4637_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4628_, v_t_u2082_4630_, v_t_u2081_4629_);
return v___x_4637_;
}
}
v___jp_4638_:
{
if (lean_obj_tag(v_t_u2082_4630_) == 0)
{
lean_object* v_size_4640_; 
v_size_4640_ = lean_ctor_get(v_t_u2082_4630_, 0);
lean_inc(v_size_4640_);
v___y_4632_ = v___y_4639_;
v___y_4633_ = v_size_4640_;
goto v___jp_4631_;
}
else
{
lean_object* v___x_4641_; 
v___x_4641_ = lean_unsigned_to_nat(0u);
v___y_4632_ = v___y_4639_;
v___y_4633_ = v___x_4641_;
goto v___jp_4631_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff___redArg(lean_object* v_cmp_4644_, lean_object* v_t_u2081_4645_, lean_object* v_t_u2082_4646_){
_start:
{
lean_object* v___x_4647_; 
v___x_4647_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_4644_, v_t_u2081_4645_, v_t_u2082_4646_);
return v___x_4647_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_diff(lean_object* v_00_u03b1_4648_, lean_object* v_00_u03b2_4649_, lean_object* v_cmp_4650_, lean_object* v_t_u2081_4651_, lean_object* v_t_u2082_4652_){
_start:
{
lean_object* v___x_4653_; 
v___x_4653_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_4650_, v_t_u2081_4651_, v_t_u2082_4652_);
return v___x_4653_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0(lean_object* v_00_u03b1_4654_, lean_object* v_cmp_4655_, lean_object* v_00_u03b2_4656_, lean_object* v_t_u2081_4657_, lean_object* v_t_u2082_4658_){
_start:
{
lean_object* v___x_4659_; 
v___x_4659_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_4655_, v_t_u2081_4657_, v_t_u2082_4658_);
return v___x_4659_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0(lean_object* v_00_u03b1_4660_, lean_object* v_cmp_4661_, lean_object* v_00_u03b2_4662_, lean_object* v_k_4663_, lean_object* v_t_4664_){
_start:
{
lean_object* v___x_4665_; 
v___x_4665_ = l_Std_DTreeMap_Internal_Impl_erase_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__0___redArg(v_cmp_4661_, v_k_4663_, v_t_4664_);
return v___x_4665_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1(lean_object* v_00_u03b1_4666_, lean_object* v_00_u03b2_4667_, lean_object* v_cmp_4668_, lean_object* v_init_4669_, lean_object* v_x_4670_){
_start:
{
lean_object* v___x_4671_; 
v___x_4671_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__1___redArg(v_cmp_4668_, v_init_4669_, v_x_4670_);
return v___x_4671_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2(lean_object* v_00_u03b1_4672_, lean_object* v_00_u03b2_4673_, lean_object* v_cmp_4674_, lean_object* v_t_u2082_4675_, lean_object* v_t_4676_){
_start:
{
lean_object* v___x_4677_; 
v___x_4677_ = l_Std_DTreeMap_Internal_Impl_filter_x21___at___00Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0_spec__2___redArg(v_cmp_4674_, v_t_u2082_4675_, v_t_4676_);
return v___x_4677_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff___redArg(lean_object* v_cmp_4678_){
_start:
{
lean_object* v___x_4679_; 
v___x_4679_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_4679_, 0, lean_box(0));
lean_closure_set(v___x_4679_, 1, lean_box(0));
lean_closure_set(v___x_4679_, 2, v_cmp_4678_);
return v___x_4679_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instSDiff(lean_object* v_00_u03b1_4680_, lean_object* v_00_u03b2_4681_, lean_object* v_cmp_4682_){
_start:
{
lean_object* v___x_4683_; 
v___x_4683_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_4683_, 0, lean_box(0));
lean_closure_set(v___x_4683_, 1, lean_box(0));
lean_closure_set(v___x_4683_, 2, v_cmp_4682_);
return v___x_4683_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0(lean_object* v_cmp_4684_, lean_object* v_a_4685_, lean_object* v_____s_4686_){
_start:
{
lean_object* v_r_4687_; lean_object* v___x_4688_; 
v_r_4687_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_4684_, v_a_4685_, v_____s_4686_);
v___x_4688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4688_, 0, v_r_4687_);
return v___x_4688_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany___redArg(lean_object* v_cmp_4689_, lean_object* v_inst_4690_, lean_object* v_t_4691_, lean_object* v_l_4692_){
_start:
{
lean_object* v___f_4693_; lean_object* v___x_4694_; 
v___f_4693_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4693_, 0, v_cmp_4689_);
v___x_4694_ = lean_apply_4(v_inst_4690_, lean_box(0), v_l_4692_, v_t_4691_, v___f_4693_);
return v___x_4694_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_eraseMany(lean_object* v_00_u03b1_4695_, lean_object* v_00_u03b2_4696_, lean_object* v_cmp_4697_, lean_object* v_00_u03c1_4698_, lean_object* v_inst_4699_, lean_object* v_t_4700_, lean_object* v_l_4701_){
_start:
{
lean_object* v___f_4702_; lean_object* v___x_4703_; 
v___f_4702_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4702_, 0, v_cmp_4697_);
v___x_4703_ = lean_apply_4(v_inst_4699_, lean_box(0), v_l_4701_, v_t_4700_, v___f_4702_);
return v___x_4703_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0(lean_object* v_cmp_4704_, lean_object* v_x_4705_, lean_object* v_____s_4706_){
_start:
{
lean_object* v_fst_4707_; lean_object* v_snd_4708_; lean_object* v_r_4709_; lean_object* v___x_4710_; 
v_fst_4707_ = lean_ctor_get(v_x_4705_, 0);
lean_inc(v_fst_4707_);
v_snd_4708_ = lean_ctor_get(v_x_4705_, 1);
lean_inc(v_snd_4708_);
lean_dec_ref(v_x_4705_);
v_r_4709_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_4704_, v_fst_4707_, v_snd_4708_, v_____s_4706_);
v___x_4710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4710_, 0, v_r_4709_);
return v___x_4710_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany___redArg(lean_object* v_cmp_4711_, lean_object* v_inst_4712_, lean_object* v_t_4713_, lean_object* v_l_4714_){
_start:
{
lean_object* v___f_4715_; lean_object* v___x_4716_; 
v___f_4715_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4715_, 0, v_cmp_4711_);
v___x_4716_ = lean_apply_4(v_inst_4712_, lean_box(0), v_l_4714_, v_t_4713_, v___f_4715_);
return v___x_4716_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertMany(lean_object* v_00_u03b1_4717_, lean_object* v_cmp_4718_, lean_object* v_00_u03b2_4719_, lean_object* v_00_u03c1_4720_, lean_object* v_inst_4721_, lean_object* v_t_4722_, lean_object* v_l_4723_){
_start:
{
lean_object* v___f_4724_; lean_object* v___x_4725_; 
v___f_4724_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4724_, 0, v_cmp_4718_);
v___x_4725_ = lean_apply_4(v_inst_4721_, lean_box(0), v_l_4723_, v_t_4722_, v___f_4724_);
return v___x_4725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_4726_, lean_object* v_a_4727_, lean_object* v_____s_4728_){
_start:
{
uint8_t v___x_4729_; 
lean_inc(v_____s_4728_);
lean_inc(v_a_4727_);
lean_inc_ref(v_cmp_4726_);
v___x_4729_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_4726_, v_a_4727_, v_____s_4728_);
if (v___x_4729_ == 0)
{
lean_object* v___x_4730_; lean_object* v___x_4731_; lean_object* v___x_4732_; 
v___x_4730_ = lean_box(0);
v___x_4731_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_4726_, v_a_4727_, v___x_4730_, v_____s_4728_);
v___x_4732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4732_, 0, v___x_4731_);
return v___x_4732_;
}
else
{
lean_object* v___x_4733_; 
lean_dec(v_a_4727_);
lean_dec_ref(v_cmp_4726_);
v___x_4733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4733_, 0, v_____s_4728_);
return v___x_4733_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg(lean_object* v_cmp_4734_, lean_object* v_inst_4735_, lean_object* v_t_4736_, lean_object* v_l_4737_){
_start:
{
lean_object* v___f_4738_; lean_object* v___x_4739_; 
v___f_4738_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4738_, 0, v_cmp_4734_);
v___x_4739_ = lean_apply_4(v_inst_4735_, lean_box(0), v_l_4737_, v_t_4736_, v___f_4738_);
return v___x_4739_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit(lean_object* v_00_u03b1_4740_, lean_object* v_cmp_4741_, lean_object* v_00_u03c1_4742_, lean_object* v_inst_4743_, lean_object* v_t_4744_, lean_object* v_l_4745_){
_start:
{
lean_object* v___f_4746_; lean_object* v___x_4747_; 
v___f_4746_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4746_, 0, v_cmp_4741_);
v___x_4747_ = lean_apply_4(v_inst_4743_, lean_box(0), v_l_4745_, v_t_4744_, v___f_4746_);
return v___x_4747_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1(lean_object* v___f_4751_, lean_object* v___x_4752_, lean_object* v_m_4753_, lean_object* v_prec_4754_){
_start:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; 
v___x_4755_ = ((lean_object*)(l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___closed__1));
v___x_4756_ = lean_box(0);
v___x_4757_ = ((lean_object*)(l_Std_DTreeMap_Raw_foldr___redArg___closed__9));
v___x_4758_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_4757_, v___f_4751_, v___x_4756_, v_m_4753_);
v___x_4759_ = l_List_repr___redArg(v___x_4752_, v___x_4758_);
v___x_4760_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4760_, 0, v___x_4755_);
lean_ctor_set(v___x_4760_, 1, v___x_4759_);
v___x_4761_ = l_Repr_addAppParen(v___x_4760_, v_prec_4754_);
return v___x_4761_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object* v___f_4762_, lean_object* v___x_4763_, lean_object* v_m_4764_, lean_object* v_prec_4765_){
_start:
{
lean_object* v_res_4766_; 
v_res_4766_ = l_Std_DTreeMap_Raw_instRepr___redArg___lam__1(v___f_4762_, v___x_4763_, v_m_4764_, v_prec_4765_);
lean_dec(v_prec_4765_);
return v_res_4766_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___redArg(lean_object* v_inst_4767_, lean_object* v_inst_4768_){
_start:
{
lean_object* v___f_4769_; lean_object* v___x_4770_; lean_object* v___f_4771_; 
v___f_4769_ = ((lean_object*)(l_Std_DTreeMap_Raw_toList___redArg___closed__0));
v___x_4770_ = lean_alloc_closure((void*)(l_Sigma_repr___boxed), 6, 4);
lean_closure_set(v___x_4770_, 0, lean_box(0));
lean_closure_set(v___x_4770_, 1, lean_box(0));
lean_closure_set(v___x_4770_, 2, v_inst_4767_);
lean_closure_set(v___x_4770_, 3, v_inst_4768_);
v___f_4771_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Raw_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4771_, 0, v___f_4769_);
lean_closure_set(v___f_4771_, 1, v___x_4770_);
return v___f_4771_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr(lean_object* v_00_u03b1_4772_, lean_object* v_00_u03b2_4773_, lean_object* v_cmp_4774_, lean_object* v_inst_4775_, lean_object* v_inst_4776_){
_start:
{
lean_object* v___x_4777_; 
v___x_4777_ = l_Std_DTreeMap_Raw_instRepr___redArg(v_inst_4775_, v_inst_4776_);
return v___x_4777_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Raw_instRepr___boxed(lean_object* v_00_u03b1_4778_, lean_object* v_00_u03b2_4779_, lean_object* v_cmp_4780_, lean_object* v_inst_4781_, lean_object* v_inst_4782_){
_start:
{
lean_object* v_res_4783_; 
v_res_4783_ = l_Std_DTreeMap_Raw_instRepr(v_00_u03b1_4778_, v_00_u03b2_4779_, v_cmp_4780_, v_inst_4781_, v_inst_4782_);
lean_dec_ref(v_cmp_4780_);
return v_res_4783_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Basic(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_DTreeMap_Raw___auto__1 = _init_l_Std_DTreeMap_Raw___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw___auto__1);
l_Std_DTreeMap_Raw_ofList___auto__1 = _init_l_Std_DTreeMap_Raw_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_ofList___auto__1);
l_Std_DTreeMap_Raw_ofArray___auto__1 = _init_l_Std_DTreeMap_Raw_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_ofArray___auto__1);
l_Std_DTreeMap_Raw_Const_ofList___auto__1 = _init_l_Std_DTreeMap_Raw_Const_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_ofList___auto__1);
l_Std_DTreeMap_Raw_Const_unitOfList___auto__1 = _init_l_Std_DTreeMap_Raw_Const_unitOfList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_unitOfList___auto__1);
l_Std_DTreeMap_Raw_Const_ofArray___auto__1 = _init_l_Std_DTreeMap_Raw_Const_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_ofArray___auto__1);
l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1 = _init_l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Raw_Const_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
