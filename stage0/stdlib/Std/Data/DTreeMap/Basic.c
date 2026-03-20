// Lean compiler output
// Module: Std.Data.DTreeMap.Basic
// Imports: public import Std.Data.DTreeMap.Internal.WF.Defs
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
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link2___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_link___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Sigma_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__0 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__1 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__2 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__3 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__3_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__4 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__4_value;
static const lean_array_object l_Std_DTreeMap___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__5 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__5_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__6 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_DTreeMap___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__7 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__7_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__8 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__9 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__9_value;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__10 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__10_value;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_DTreeMap___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_DTreeMap___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__11 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__11_value;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__12;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__13;
static const lean_string_object l_Std_DTreeMap___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_DTreeMap___auto__1___closed__14 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__14_value;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__15;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__16;
static const lean_ctor_object l_Std_DTreeMap___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_DTreeMap___auto__1___closed__17 = (const lean_object*)&l_Std_DTreeMap___auto__1___closed__17_value;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__18;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__19;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__20;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__21;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__22;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__23;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__24;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__25;
static lean_once_cell_t l_Std_DTreeMap___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___auto__1___closed__26;
LEAN_EXPORT lean_object* l_Std_DTreeMap___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__0 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DTreeMap"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__1 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__2 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__2_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_0),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value_aux_1),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(44, 43, 1, 87, 104, 172, 157, 47)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__3 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__4 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__5 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__6 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__6_value)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__7 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_DTreeMap_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__8 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__9 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__9_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__10 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__5_value),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__7_value),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__10_value)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__11 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__3_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_DTreeMap_term___x7em___00__closed__12 = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__12_value;
LEAN_EXPORT const lean_object* l_Std_DTreeMap_term___x7em__ = (const lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__12_value;
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_DTreeMap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_DTreeMap_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 77, 17, 86, 91, 18, 195, 187)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__7_value),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1 = (const lean_object*)&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__3 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__4 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_DTreeMap_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__7 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_foldr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__7_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__2_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__3_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__4_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__8 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_foldr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__8_value),((lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_foldr___redArg___closed__9 = (const lean_object*)&l_Std_DTreeMap_foldr___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_partition___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_any___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_keys___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_values___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Const_toArray___redArg___closed__0_value;
static const lean_array_object l_Std_DTreeMap_Const_toArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DTreeMap_Const_toArray___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Const_toArray___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Std.DTreeMap.ofList "};
static const lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_DTreeMap_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__12, &l_Std_DTreeMap___auto__1___closed__12_once, _init_l_Std_DTreeMap___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__15(void){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__14));
v___x_34_ = lean_string_utf8_byte_size(v___x_33_);
return v___x_34_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__16(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_35_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__15, &l_Std_DTreeMap___auto__1___closed__15_once, _init_l_Std_DTreeMap___auto__1___closed__15);
v___x_36_ = lean_unsigned_to_nat(0u);
v___x_37_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__14));
v___x_38_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
lean_ctor_set(v___x_38_, 1, v___x_36_);
lean_ctor_set(v___x_38_, 2, v___x_35_);
return v___x_38_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__18(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_41_ = lean_box(0);
v___x_42_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__17));
v___x_43_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__16, &l_Std_DTreeMap___auto__1___closed__16_once, _init_l_Std_DTreeMap___auto__1___closed__16);
v___x_44_ = lean_box(2);
v___x_45_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
lean_ctor_set(v___x_45_, 1, v___x_43_);
lean_ctor_set(v___x_45_, 2, v___x_42_);
lean_ctor_set(v___x_45_, 3, v___x_41_);
return v___x_45_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__19(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__18, &l_Std_DTreeMap___auto__1___closed__18_once, _init_l_Std_DTreeMap___auto__1___closed__18);
v___x_47_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__13, &l_Std_DTreeMap___auto__1___closed__13_once, _init_l_Std_DTreeMap___auto__1___closed__13);
v___x_48_ = lean_array_push(v___x_47_, v___x_46_);
return v___x_48_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__20(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_49_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__19, &l_Std_DTreeMap___auto__1___closed__19_once, _init_l_Std_DTreeMap___auto__1___closed__19);
v___x_50_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__11));
v___x_51_ = lean_box(2);
v___x_52_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_52_, 0, v___x_51_);
lean_ctor_set(v___x_52_, 1, v___x_50_);
lean_ctor_set(v___x_52_, 2, v___x_49_);
return v___x_52_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__21(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__20, &l_Std_DTreeMap___auto__1___closed__20_once, _init_l_Std_DTreeMap___auto__1___closed__20);
v___x_54_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_55_ = lean_array_push(v___x_54_, v___x_53_);
return v___x_55_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__22(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_56_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__21, &l_Std_DTreeMap___auto__1___closed__21_once, _init_l_Std_DTreeMap___auto__1___closed__21);
v___x_57_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__9));
v___x_58_ = lean_box(2);
v___x_59_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
lean_ctor_set(v___x_59_, 1, v___x_57_);
lean_ctor_set(v___x_59_, 2, v___x_56_);
return v___x_59_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__23(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__22, &l_Std_DTreeMap___auto__1___closed__22_once, _init_l_Std_DTreeMap___auto__1___closed__22);
v___x_61_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_62_ = lean_array_push(v___x_61_, v___x_60_);
return v___x_62_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__24(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_63_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__23, &l_Std_DTreeMap___auto__1___closed__23_once, _init_l_Std_DTreeMap___auto__1___closed__23);
v___x_64_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__7));
v___x_65_ = lean_box(2);
v___x_66_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
lean_ctor_set(v___x_66_, 1, v___x_64_);
lean_ctor_set(v___x_66_, 2, v___x_63_);
return v___x_66_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__25(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_67_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__24, &l_Std_DTreeMap___auto__1___closed__24_once, _init_l_Std_DTreeMap___auto__1___closed__24);
v___x_68_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__5));
v___x_69_ = lean_array_push(v___x_68_, v___x_67_);
return v___x_69_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1___closed__26(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_70_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__25, &l_Std_DTreeMap___auto__1___closed__25_once, _init_l_Std_DTreeMap___auto__1___closed__25);
v___x_71_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__4));
v___x_72_ = lean_box(2);
v___x_73_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_71_);
lean_ctor_set(v___x_73_, 2, v___x_70_);
return v___x_73_;
}
}
static lean_object* _init_l_Std_DTreeMap___auto__1(void){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instCoeTypeForall(lean_object* v_00_u03b1_75_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = lean_box(0);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty(lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_cmp_79_){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = lean_box(1);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_empty___boxed(lean_object* v_00_u03b1_81_, lean_object* v_00_u03b2_82_, lean_object* v_cmp_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Std_DTreeMap_empty(v_00_u03b1_81_, v_00_u03b2_82_, v_cmp_83_);
lean_dec_ref(v_cmp_83_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection(lean_object* v_00_u03b1_85_, lean_object* v_00_u03b2_86_, lean_object* v_cmp_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_box(1);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instEmptyCollection___boxed(lean_object* v_00_u03b1_89_, lean_object* v_00_u03b2_90_, lean_object* v_cmp_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_DTreeMap_instEmptyCollection(v_00_u03b1_89_, v_00_u03b2_90_, v_cmp_91_);
lean_dec_ref(v_cmp_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited(lean_object* v_00_u03b1_93_, lean_object* v_00_u03b2_94_, lean_object* v_cmp_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = lean_box(1);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInhabited___boxed(lean_object* v_00_u03b1_97_, lean_object* v_00_u03b2_98_, lean_object* v_cmp_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Std_DTreeMap_instInhabited(v_00_u03b1_97_, v_00_u03b2_98_, v_cmp_99_);
lean_dec_ref(v_cmp_99_);
return v_res_100_;
}
}
static lean_object* _init_l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_138_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__3));
v___x_139_ = l_String_toRawSubstring_x27(v___x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1(lean_object* v_x_157_, lean_object* v_a_158_, lean_object* v_a_159_){
_start:
{
lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_160_ = ((lean_object*)(l_Std_DTreeMap_term___x7em___00__closed__3));
lean_inc(v_x_157_);
v___x_161_ = l_Lean_Syntax_isOfKind(v_x_157_, v___x_160_);
if (v___x_161_ == 0)
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec(v_x_157_);
v___x_162_ = lean_box(1);
v___x_163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
lean_ctor_set(v___x_163_, 1, v_a_159_);
return v___x_163_;
}
else
{
lean_object* v_quotContext_164_; lean_object* v_currMacroScope_165_; lean_object* v_ref_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v_quotContext_164_ = lean_ctor_get(v_a_158_, 1);
v_currMacroScope_165_ = lean_ctor_get(v_a_158_, 2);
v_ref_166_ = lean_ctor_get(v_a_158_, 5);
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = l_Lean_Syntax_getArg(v_x_157_, v___x_167_);
v___x_169_ = lean_unsigned_to_nat(2u);
v___x_170_ = l_Lean_Syntax_getArg(v_x_157_, v___x_169_);
lean_dec(v_x_157_);
v___x_171_ = 0;
v___x_172_ = l_Lean_SourceInfo_fromRef(v_ref_166_, v___x_171_);
v___x_173_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2));
v___x_174_ = lean_obj_once(&l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4, &l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4_once, _init_l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__4);
v___x_175_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_165_);
lean_inc(v_quotContext_164_);
v___x_176_ = l_Lean_addMacroScope(v_quotContext_164_, v___x_175_, v_currMacroScope_165_);
v___x_177_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__10));
lean_inc(v___x_172_);
v___x_178_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_178_, 0, v___x_172_);
lean_ctor_set(v___x_178_, 1, v___x_174_);
lean_ctor_set(v___x_178_, 2, v___x_176_);
lean_ctor_set(v___x_178_, 3, v___x_177_);
v___x_179_ = ((lean_object*)(l_Std_DTreeMap___auto__1___closed__9));
lean_inc(v___x_172_);
v___x_180_ = l_Lean_Syntax_node2(v___x_172_, v___x_179_, v___x_168_, v___x_170_);
v___x_181_ = l_Lean_Syntax_node2(v___x_172_, v___x_173_, v___x_178_, v___x_180_);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_181_);
lean_ctor_set(v___x_182_, 1, v_a_159_);
return v___x_182_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___boxed(lean_object* v_x_183_, lean_object* v_a_184_, lean_object* v_a_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1(v_x_183_, v_a_184_, v_a_185_);
lean_dec_ref(v_a_184_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1(lean_object* v_x_190_, lean_object* v_a_191_, lean_object* v_a_192_){
_start:
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______macroRules__Std__DTreeMap__term___x7em____1___closed__2));
lean_inc(v_x_190_);
v___x_194_ = l_Lean_Syntax_isOfKind(v_x_190_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; lean_object* v___x_196_; 
lean_dec(v_x_190_);
v___x_195_ = lean_box(0);
v___x_196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_196_, 0, v___x_195_);
lean_ctor_set(v___x_196_, 1, v_a_192_);
return v___x_196_;
}
else
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_197_ = lean_unsigned_to_nat(0u);
v___x_198_ = l_Lean_Syntax_getArg(v_x_190_, v___x_197_);
v___x_199_ = ((lean_object*)(l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___closed__1));
lean_inc(v___x_198_);
v___x_200_ = l_Lean_Syntax_isOfKind(v___x_198_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; 
lean_dec(v___x_198_);
lean_dec(v_x_190_);
v___x_201_ = lean_box(0);
v___x_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v_a_192_);
return v___x_202_;
}
else
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_203_ = lean_unsigned_to_nat(1u);
v___x_204_ = l_Lean_Syntax_getArg(v_x_190_, v___x_203_);
lean_dec(v_x_190_);
v___x_205_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_204_);
v___x_206_ = l_Lean_Syntax_matchesNull(v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
lean_object* v___x_207_; lean_object* v___x_208_; 
lean_dec(v___x_204_);
lean_dec(v___x_198_);
v___x_207_ = lean_box(0);
v___x_208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v_a_192_);
return v___x_208_;
}
else
{
lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v_ref_211_; uint8_t v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_209_ = l_Lean_Syntax_getArg(v___x_204_, v___x_197_);
v___x_210_ = l_Lean_Syntax_getArg(v___x_204_, v___x_203_);
lean_dec(v___x_204_);
v_ref_211_ = l_Lean_replaceRef(v___x_198_, v_a_191_);
lean_dec(v___x_198_);
v___x_212_ = 0;
v___x_213_ = l_Lean_SourceInfo_fromRef(v_ref_211_, v___x_212_);
lean_dec(v_ref_211_);
v___x_214_ = ((lean_object*)(l_Std_DTreeMap_term___x7em___00__closed__3));
v___x_215_ = ((lean_object*)(l_Std_DTreeMap_term___x7em___00__closed__6));
lean_inc(v___x_213_);
v___x_216_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_213_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
v___x_217_ = l_Lean_Syntax_node3(v___x_213_, v___x_214_, v___x_209_, v___x_216_, v___x_210_);
v___x_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_217_);
lean_ctor_set(v___x_218_, 1, v_a_192_);
return v___x_218_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1___boxed(lean_object* v_x_219_, lean_object* v_a_220_, lean_object* v_a_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Std_DTreeMap___aux__Std__Data__DTreeMap__Basic______unexpand__Std__DTreeMap__Equiv__1(v_x_219_, v_a_220_, v_a_221_);
lean_dec(v_a_220_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert___redArg(lean_object* v_cmp_223_, lean_object* v_t_224_, lean_object* v_a_225_, lean_object* v_b_226_){
_start:
{
lean_object* v___x_227_; 
v___x_227_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_223_, v_a_225_, v_b_226_, v_t_224_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insert(lean_object* v_00_u03b1_228_, lean_object* v_00_u03b2_229_, lean_object* v_cmp_230_, lean_object* v_t_231_, lean_object* v_a_232_, lean_object* v_b_233_){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_230_, v_a_232_, v_b_233_, v_t_231_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg___lam__0(lean_object* v_cmp_235_, lean_object* v_e_236_){
_start:
{
lean_object* v_fst_237_; lean_object* v_snd_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v_fst_237_ = lean_ctor_get(v_e_236_, 0);
lean_inc(v_fst_237_);
v_snd_238_ = lean_ctor_get(v_e_236_, 1);
lean_inc(v_snd_238_);
lean_dec_ref(v_e_236_);
v___x_239_ = lean_box(1);
v___x_240_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_235_, v_fst_237_, v_snd_238_, v___x_239_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma___redArg(lean_object* v_cmp_241_){
_start:
{
lean_object* v___f_242_; 
v___f_242_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_242_, 0, v_cmp_241_);
return v___f_242_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSingletonSigma(lean_object* v_00_u03b1_243_, lean_object* v_00_u03b2_244_, lean_object* v_cmp_245_){
_start:
{
lean_object* v___f_246_; 
v___f_246_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instSingletonSigma___redArg___lam__0), 2, 1);
lean_closure_set(v___f_246_, 0, v_cmp_245_);
return v___f_246_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg___lam__0(lean_object* v_cmp_247_, lean_object* v_e_248_, lean_object* v_s_249_){
_start:
{
lean_object* v_fst_250_; lean_object* v_snd_251_; lean_object* v___x_252_; 
v_fst_250_ = lean_ctor_get(v_e_248_, 0);
lean_inc(v_fst_250_);
v_snd_251_ = lean_ctor_get(v_e_248_, 1);
lean_inc(v_snd_251_);
lean_dec_ref(v_e_248_);
v___x_252_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_247_, v_fst_250_, v_snd_251_, v_s_249_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma___redArg(lean_object* v_cmp_253_){
_start:
{
lean_object* v___f_254_; 
v___f_254_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_254_, 0, v_cmp_253_);
return v___f_254_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInsertSigma(lean_object* v_00_u03b1_255_, lean_object* v_00_u03b2_256_, lean_object* v_cmp_257_){
_start:
{
lean_object* v___f_258_; 
v___f_258_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instInsertSigma___redArg___lam__0), 3, 1);
lean_closure_set(v___f_258_, 0, v_cmp_257_);
return v___f_258_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew___redArg(lean_object* v_cmp_259_, lean_object* v_t_260_, lean_object* v_a_261_, lean_object* v_b_262_){
_start:
{
uint8_t v___x_263_; 
lean_inc(v_t_260_);
lean_inc(v_a_261_);
lean_inc_ref(v_cmp_259_);
v___x_263_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_259_, v_a_261_, v_t_260_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; 
v___x_264_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_259_, v_a_261_, v_b_262_, v_t_260_);
return v___x_264_;
}
else
{
lean_dec(v_b_262_);
lean_dec(v_a_261_);
lean_dec_ref(v_cmp_259_);
return v_t_260_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertIfNew(lean_object* v_00_u03b1_265_, lean_object* v_00_u03b2_266_, lean_object* v_cmp_267_, lean_object* v_t_268_, lean_object* v_a_269_, lean_object* v_b_270_){
_start:
{
uint8_t v___x_271_; 
lean_inc(v_t_268_);
lean_inc(v_a_269_);
lean_inc_ref(v_cmp_267_);
v___x_271_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_267_, v_a_269_, v_t_268_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; 
v___x_272_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_267_, v_a_269_, v_b_270_, v_t_268_);
return v___x_272_;
}
else
{
lean_dec(v_b_270_);
lean_dec(v_a_269_);
lean_dec_ref(v_cmp_267_);
return v_t_268_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert___redArg(lean_object* v_cmp_273_, lean_object* v_t_274_, lean_object* v_a_275_, lean_object* v_b_276_){
_start:
{
lean_object* v_sz_277_; lean_object* v_m_278_; lean_object* v___y_280_; 
v_sz_277_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(v_t_274_);
v_m_278_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_273_, v_a_275_, v_b_276_, v_t_274_);
if (lean_obj_tag(v_m_278_) == 0)
{
lean_object* v_size_284_; 
v_size_284_ = lean_ctor_get(v_m_278_, 0);
lean_inc(v_size_284_);
v___y_280_ = v_size_284_;
goto v___jp_279_;
}
else
{
lean_object* v___x_285_; 
v___x_285_ = lean_unsigned_to_nat(0u);
v___y_280_ = v___x_285_;
goto v___jp_279_;
}
v___jp_279_:
{
uint8_t v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_281_ = lean_nat_dec_eq(v_sz_277_, v___y_280_);
lean_dec(v___y_280_);
lean_dec(v_sz_277_);
v___x_282_ = lean_box(v___x_281_);
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
lean_ctor_set(v___x_283_, 1, v_m_278_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsert(lean_object* v_00_u03b1_286_, lean_object* v_00_u03b2_287_, lean_object* v_cmp_288_, lean_object* v_t_289_, lean_object* v_a_290_, lean_object* v_b_291_){
_start:
{
lean_object* v_sz_292_; lean_object* v_m_293_; lean_object* v___y_295_; 
v_sz_292_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_size___redArg(v_t_289_);
v_m_293_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_288_, v_a_290_, v_b_291_, v_t_289_);
if (lean_obj_tag(v_m_293_) == 0)
{
lean_object* v_size_299_; 
v_size_299_ = lean_ctor_get(v_m_293_, 0);
lean_inc(v_size_299_);
v___y_295_ = v_size_299_;
goto v___jp_294_;
}
else
{
lean_object* v___x_300_; 
v___x_300_ = lean_unsigned_to_nat(0u);
v___y_295_ = v___x_300_;
goto v___jp_294_;
}
v___jp_294_:
{
uint8_t v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_296_ = lean_nat_dec_eq(v_sz_292_, v___y_295_);
lean_dec(v___y_295_);
lean_dec(v_sz_292_);
v___x_297_ = lean_box(v___x_296_);
v___x_298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_297_);
lean_ctor_set(v___x_298_, 1, v_m_293_);
return v___x_298_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew___redArg(lean_object* v_cmp_301_, lean_object* v_t_302_, lean_object* v_a_303_, lean_object* v_b_304_){
_start:
{
uint8_t v___x_305_; 
lean_inc(v_t_302_);
lean_inc(v_a_303_);
lean_inc_ref(v_cmp_301_);
v___x_305_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_301_, v_a_303_, v_t_302_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_306_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_301_, v_a_303_, v_b_304_, v_t_302_);
v___x_307_ = lean_box(v___x_305_);
v___x_308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_307_);
lean_ctor_set(v___x_308_, 1, v___x_306_);
return v___x_308_;
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec(v_b_304_);
lean_dec(v_a_303_);
lean_dec_ref(v_cmp_301_);
v___x_309_ = lean_box(v___x_305_);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
lean_ctor_set(v___x_310_, 1, v_t_302_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_containsThenInsertIfNew(lean_object* v_00_u03b1_311_, lean_object* v_00_u03b2_312_, lean_object* v_cmp_313_, lean_object* v_t_314_, lean_object* v_a_315_, lean_object* v_b_316_){
_start:
{
uint8_t v___x_317_; 
lean_inc(v_t_314_);
lean_inc(v_a_315_);
lean_inc_ref(v_cmp_313_);
v___x_317_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_313_, v_a_315_, v_t_314_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_318_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_313_, v_a_315_, v_b_316_, v_t_314_);
v___x_319_ = lean_box(v___x_317_);
v___x_320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
lean_ctor_set(v___x_320_, 1, v___x_318_);
return v___x_320_;
}
else
{
lean_object* v___x_321_; lean_object* v___x_322_; 
lean_dec(v_b_316_);
lean_dec(v_a_315_);
lean_dec_ref(v_cmp_313_);
v___x_321_ = lean_box(v___x_317_);
v___x_322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_322_, 0, v___x_321_);
lean_ctor_set(v___x_322_, 1, v_t_314_);
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_323_, lean_object* v_t_324_, lean_object* v_a_325_, lean_object* v_b_326_){
_start:
{
lean_object* v___x_327_; 
lean_inc(v_a_325_);
lean_inc(v_t_324_);
lean_inc_ref(v_cmp_323_);
v___x_327_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_323_, v_t_324_, v_a_325_);
if (lean_obj_tag(v___x_327_) == 0)
{
uint8_t v___x_328_; 
lean_inc(v_t_324_);
lean_inc(v_a_325_);
lean_inc_ref(v_cmp_323_);
v___x_328_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_323_, v_a_325_, v_t_324_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_329_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_323_, v_a_325_, v_b_326_, v_t_324_);
v___x_330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_330_, 0, v___x_327_);
lean_ctor_set(v___x_330_, 1, v___x_329_);
return v___x_330_;
}
else
{
lean_object* v___x_331_; 
lean_dec(v_b_326_);
lean_dec(v_a_325_);
lean_dec_ref(v_cmp_323_);
v___x_331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_327_);
lean_ctor_set(v___x_331_, 1, v_t_324_);
return v___x_331_;
}
}
else
{
lean_object* v___x_332_; 
lean_dec(v_b_326_);
lean_dec(v_a_325_);
lean_dec_ref(v_cmp_323_);
v___x_332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_332_, 0, v___x_327_);
lean_ctor_set(v___x_332_, 1, v_t_324_);
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_333_, lean_object* v_00_u03b2_334_, lean_object* v_cmp_335_, lean_object* v_inst_336_, lean_object* v_t_337_, lean_object* v_a_338_, lean_object* v_b_339_){
_start:
{
lean_object* v___x_340_; 
lean_inc(v_a_338_);
lean_inc(v_t_337_);
lean_inc_ref(v_cmp_335_);
v___x_340_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_335_, v_t_337_, v_a_338_);
if (lean_obj_tag(v___x_340_) == 0)
{
uint8_t v___x_341_; 
lean_inc(v_t_337_);
lean_inc(v_a_338_);
lean_inc_ref(v_cmp_335_);
v___x_341_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_335_, v_a_338_, v_t_337_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_335_, v_a_338_, v_b_339_, v_t_337_);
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
lean_dec_ref(v_cmp_335_);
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
lean_dec_ref(v_cmp_335_);
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_340_);
lean_ctor_set(v___x_345_, 1, v_t_337_);
return v___x_345_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains___redArg(lean_object* v_cmp_346_, lean_object* v_t_347_, lean_object* v_a_348_){
_start:
{
uint8_t v___x_349_; 
v___x_349_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_346_, v_a_348_, v_t_347_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___redArg___boxed(lean_object* v_cmp_350_, lean_object* v_t_351_, lean_object* v_a_352_){
_start:
{
uint8_t v_res_353_; lean_object* v_r_354_; 
v_res_353_ = l_Std_DTreeMap_contains___redArg(v_cmp_350_, v_t_351_, v_a_352_);
v_r_354_ = lean_box(v_res_353_);
return v_r_354_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_contains(lean_object* v_00_u03b1_355_, lean_object* v_00_u03b2_356_, lean_object* v_cmp_357_, lean_object* v_t_358_, lean_object* v_a_359_){
_start:
{
uint8_t v___x_360_; 
v___x_360_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_357_, v_a_359_, v_t_358_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_contains___boxed(lean_object* v_00_u03b1_361_, lean_object* v_00_u03b2_362_, lean_object* v_cmp_363_, lean_object* v_t_364_, lean_object* v_a_365_){
_start:
{
uint8_t v_res_366_; lean_object* v_r_367_; 
v_res_366_ = l_Std_DTreeMap_contains(v_00_u03b1_361_, v_00_u03b2_362_, v_cmp_363_, v_t_364_, v_a_365_);
v_r_367_ = lean_box(v_res_366_);
return v_r_367_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership(lean_object* v_00_u03b1_368_, lean_object* v_00_u03b2_369_, lean_object* v_cmp_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = lean_box(0);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instMembership___boxed(lean_object* v_00_u03b1_372_, lean_object* v_00_u03b2_373_, lean_object* v_cmp_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l_Std_DTreeMap_instMembership(v_00_u03b1_372_, v_00_u03b2_373_, v_cmp_374_);
lean_dec_ref(v_cmp_374_);
return v_res_375_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem___redArg(lean_object* v_cmp_376_, lean_object* v_m_377_, lean_object* v_a_378_){
_start:
{
uint8_t v___x_379_; 
v___x_379_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_376_, v_a_378_, v_m_377_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___redArg___boxed(lean_object* v_cmp_380_, lean_object* v_m_381_, lean_object* v_a_382_){
_start:
{
uint8_t v_res_383_; lean_object* v_r_384_; 
v_res_383_ = l_Std_DTreeMap_instDecidableMem___redArg(v_cmp_380_, v_m_381_, v_a_382_);
v_r_384_ = lean_box(v_res_383_);
return v_r_384_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_instDecidableMem(lean_object* v_00_u03b1_385_, lean_object* v_00_u03b2_386_, lean_object* v_cmp_387_, lean_object* v_m_388_, lean_object* v_a_389_){
_start:
{
uint8_t v___x_390_; 
v___x_390_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_387_, v_a_389_, v_m_388_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instDecidableMem___boxed(lean_object* v_00_u03b1_391_, lean_object* v_00_u03b2_392_, lean_object* v_cmp_393_, lean_object* v_m_394_, lean_object* v_a_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_Std_DTreeMap_instDecidableMem(v_00_u03b1_391_, v_00_u03b2_392_, v_cmp_393_, v_m_394_, v_a_395_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg(lean_object* v_t_398_){
_start:
{
if (lean_obj_tag(v_t_398_) == 0)
{
lean_object* v_size_399_; 
v_size_399_ = lean_ctor_get(v_t_398_, 0);
lean_inc(v_size_399_);
return v_size_399_;
}
else
{
lean_object* v___x_400_; 
v___x_400_ = lean_unsigned_to_nat(0u);
return v___x_400_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___redArg___boxed(lean_object* v_t_401_){
_start:
{
lean_object* v_res_402_; 
v_res_402_ = l_Std_DTreeMap_size___redArg(v_t_401_);
lean_dec(v_t_401_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size(lean_object* v_00_u03b1_403_, lean_object* v_00_u03b2_404_, lean_object* v_cmp_405_, lean_object* v_t_406_){
_start:
{
if (lean_obj_tag(v_t_406_) == 0)
{
lean_object* v_size_407_; 
v_size_407_ = lean_ctor_get(v_t_406_, 0);
lean_inc(v_size_407_);
return v_size_407_;
}
else
{
lean_object* v___x_408_; 
v___x_408_ = lean_unsigned_to_nat(0u);
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_size___boxed(lean_object* v_00_u03b1_409_, lean_object* v_00_u03b2_410_, lean_object* v_cmp_411_, lean_object* v_t_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Std_DTreeMap_size(v_00_u03b1_409_, v_00_u03b2_410_, v_cmp_411_, v_t_412_);
lean_dec(v_t_412_);
lean_dec_ref(v_cmp_411_);
return v_res_413_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty___redArg(lean_object* v_t_414_){
_start:
{
if (lean_obj_tag(v_t_414_) == 0)
{
uint8_t v___x_415_; 
v___x_415_ = 0;
return v___x_415_;
}
else
{
uint8_t v___x_416_; 
v___x_416_ = 1;
return v___x_416_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___redArg___boxed(lean_object* v_t_417_){
_start:
{
uint8_t v_res_418_; lean_object* v_r_419_; 
v_res_418_ = l_Std_DTreeMap_isEmpty___redArg(v_t_417_);
lean_dec(v_t_417_);
v_r_419_ = lean_box(v_res_418_);
return v_r_419_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_isEmpty(lean_object* v_00_u03b1_420_, lean_object* v_00_u03b2_421_, lean_object* v_cmp_422_, lean_object* v_t_423_){
_start:
{
if (lean_obj_tag(v_t_423_) == 0)
{
uint8_t v___x_424_; 
v___x_424_ = 0;
return v___x_424_;
}
else
{
uint8_t v___x_425_; 
v___x_425_ = 1;
return v___x_425_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_isEmpty___boxed(lean_object* v_00_u03b1_426_, lean_object* v_00_u03b2_427_, lean_object* v_cmp_428_, lean_object* v_t_429_){
_start:
{
uint8_t v_res_430_; lean_object* v_r_431_; 
v_res_430_ = l_Std_DTreeMap_isEmpty(v_00_u03b1_426_, v_00_u03b2_427_, v_cmp_428_, v_t_429_);
lean_dec(v_t_429_);
lean_dec_ref(v_cmp_428_);
v_r_431_ = lean_box(v_res_430_);
return v_r_431_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase___redArg(lean_object* v_cmp_432_, lean_object* v_t_433_, lean_object* v_a_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_432_, v_a_434_, v_t_433_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_erase(lean_object* v_00_u03b1_436_, lean_object* v_00_u03b2_437_, lean_object* v_cmp_438_, lean_object* v_t_439_, lean_object* v_a_440_){
_start:
{
lean_object* v___x_441_; 
v___x_441_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_438_, v_a_440_, v_t_439_);
return v___x_441_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f___redArg(lean_object* v_cmp_442_, lean_object* v_t_443_, lean_object* v_a_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_442_, v_t_443_, v_a_444_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x3f(lean_object* v_00_u03b1_446_, lean_object* v_00_u03b2_447_, lean_object* v_cmp_448_, lean_object* v_inst_449_, lean_object* v_t_450_, lean_object* v_a_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_cmp_448_, v_t_450_, v_a_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get___redArg(lean_object* v_cmp_453_, lean_object* v_t_454_, lean_object* v_a_455_){
_start:
{
lean_object* v___x_456_; 
v___x_456_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_453_, v_t_454_, v_a_455_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get(lean_object* v_00_u03b1_457_, lean_object* v_00_u03b2_458_, lean_object* v_cmp_459_, lean_object* v_inst_460_, lean_object* v_t_461_, lean_object* v_a_462_, lean_object* v_h_463_){
_start:
{
lean_object* v___x_464_; 
v___x_464_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_cmp_459_, v_t_461_, v_a_462_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21___redArg(lean_object* v_cmp_465_, lean_object* v_t_466_, lean_object* v_a_467_, lean_object* v_inst_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_465_, v_t_466_, v_a_467_, v_inst_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_get_x21(lean_object* v_00_u03b1_470_, lean_object* v_00_u03b2_471_, lean_object* v_cmp_472_, lean_object* v_inst_473_, lean_object* v_t_474_, lean_object* v_a_475_, lean_object* v_inst_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_cmp_472_, v_t_474_, v_a_475_, v_inst_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg(lean_object* v_cmp_478_, lean_object* v_t_479_, lean_object* v_a_480_, lean_object* v_fallback_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_478_, v_t_479_, v_a_480_, v_fallback_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___redArg___boxed(lean_object* v_cmp_483_, lean_object* v_t_484_, lean_object* v_a_485_, lean_object* v_fallback_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_Std_DTreeMap_getD___redArg(v_cmp_483_, v_t_484_, v_a_485_, v_fallback_486_);
lean_dec(v_fallback_486_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD(lean_object* v_00_u03b1_488_, lean_object* v_00_u03b2_489_, lean_object* v_cmp_490_, lean_object* v_inst_491_, lean_object* v_t_492_, lean_object* v_a_493_, lean_object* v_fallback_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_cmp_490_, v_t_492_, v_a_493_, v_fallback_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getD___boxed(lean_object* v_00_u03b1_496_, lean_object* v_00_u03b2_497_, lean_object* v_cmp_498_, lean_object* v_inst_499_, lean_object* v_t_500_, lean_object* v_a_501_, lean_object* v_fallback_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l_Std_DTreeMap_getD(v_00_u03b1_496_, v_00_u03b2_497_, v_cmp_498_, v_inst_499_, v_t_500_, v_a_501_, v_fallback_502_);
lean_dec(v_fallback_502_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f___redArg(lean_object* v_cmp_504_, lean_object* v_t_505_, lean_object* v_a_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_504_, v_t_505_, v_a_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x3f(lean_object* v_00_u03b1_508_, lean_object* v_00_u03b2_509_, lean_object* v_cmp_510_, lean_object* v_t_511_, lean_object* v_a_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_510_, v_t_511_, v_a_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey___redArg(lean_object* v_cmp_514_, lean_object* v_t_515_, lean_object* v_a_516_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_514_, v_t_515_, v_a_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey(lean_object* v_00_u03b1_518_, lean_object* v_00_u03b2_519_, lean_object* v_cmp_520_, lean_object* v_t_521_, lean_object* v_a_522_, lean_object* v_h_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_520_, v_t_521_, v_a_522_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21___redArg(lean_object* v_cmp_525_, lean_object* v_inst_526_, lean_object* v_t_527_, lean_object* v_a_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_525_, v_t_527_, v_a_528_, v_inst_526_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKey_x21(lean_object* v_00_u03b1_530_, lean_object* v_00_u03b2_531_, lean_object* v_cmp_532_, lean_object* v_inst_533_, lean_object* v_t_534_, lean_object* v_a_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_532_, v_t_534_, v_a_535_, v_inst_533_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg(lean_object* v_cmp_537_, lean_object* v_t_538_, lean_object* v_a_539_, lean_object* v_fallback_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_537_, v_t_538_, v_a_539_, v_fallback_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___redArg___boxed(lean_object* v_cmp_542_, lean_object* v_t_543_, lean_object* v_a_544_, lean_object* v_fallback_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Std_DTreeMap_getKeyD___redArg(v_cmp_542_, v_t_543_, v_a_544_, v_fallback_545_);
lean_dec(v_fallback_545_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD(lean_object* v_00_u03b1_547_, lean_object* v_00_u03b2_548_, lean_object* v_cmp_549_, lean_object* v_t_550_, lean_object* v_a_551_, lean_object* v_fallback_552_){
_start:
{
lean_object* v___x_553_; 
v___x_553_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_549_, v_t_550_, v_a_551_, v_fallback_552_);
return v___x_553_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyD___boxed(lean_object* v_00_u03b1_554_, lean_object* v_00_u03b2_555_, lean_object* v_cmp_556_, lean_object* v_t_557_, lean_object* v_a_558_, lean_object* v_fallback_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Std_DTreeMap_getKeyD(v_00_u03b1_554_, v_00_u03b2_555_, v_cmp_556_, v_t_557_, v_a_558_, v_fallback_559_);
lean_dec(v_fallback_559_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f___redArg(lean_object* v_cmp_561_, lean_object* v_t_562_, lean_object* v_a_563_){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_561_, v_t_562_, v_a_563_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x3f(lean_object* v_00_u03b1_565_, lean_object* v_00_u03b2_566_, lean_object* v_cmp_567_, lean_object* v_t_568_, lean_object* v_a_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_cmp_567_, v_t_568_, v_a_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry___redArg(lean_object* v_cmp_571_, lean_object* v_t_572_, lean_object* v_a_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_571_, v_t_572_, v_a_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry(lean_object* v_00_u03b1_575_, lean_object* v_00_u03b2_576_, lean_object* v_cmp_577_, lean_object* v_t_578_, lean_object* v_a_579_, lean_object* v_h_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_cmp_577_, v_t_578_, v_a_579_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg(lean_object* v_cmp_582_, lean_object* v_t_583_, lean_object* v_a_584_, lean_object* v_fallback_585_){
_start:
{
lean_object* v___x_586_; 
v___x_586_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_582_, v_t_583_, v_a_584_, v_fallback_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___redArg___boxed(lean_object* v_cmp_587_, lean_object* v_t_588_, lean_object* v_a_589_, lean_object* v_fallback_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Std_DTreeMap_getEntryD___redArg(v_cmp_587_, v_t_588_, v_a_589_, v_fallback_590_);
lean_dec_ref(v_fallback_590_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD(lean_object* v_00_u03b1_592_, lean_object* v_00_u03b2_593_, lean_object* v_cmp_594_, lean_object* v_t_595_, lean_object* v_a_596_, lean_object* v_fallback_597_){
_start:
{
lean_object* v___x_598_; 
v___x_598_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_cmp_594_, v_t_595_, v_a_596_, v_fallback_597_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryD___boxed(lean_object* v_00_u03b1_599_, lean_object* v_00_u03b2_600_, lean_object* v_cmp_601_, lean_object* v_t_602_, lean_object* v_a_603_, lean_object* v_fallback_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l_Std_DTreeMap_getEntryD(v_00_u03b1_599_, v_00_u03b2_600_, v_cmp_601_, v_t_602_, v_a_603_, v_fallback_604_);
lean_dec_ref(v_fallback_604_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21___redArg(lean_object* v_cmp_606_, lean_object* v_inst_607_, lean_object* v_t_608_, lean_object* v_a_609_){
_start:
{
lean_object* v___x_610_; 
v___x_610_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_606_, v_inst_607_, v_t_608_, v_a_609_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntry_x21(lean_object* v_00_u03b1_611_, lean_object* v_00_u03b2_612_, lean_object* v_cmp_613_, lean_object* v_inst_614_, lean_object* v_t_615_, lean_object* v_a_616_){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_cmp_613_, v_inst_614_, v_t_615_, v_a_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg(lean_object* v_t_618_){
_start:
{
lean_object* v___x_619_; 
v___x_619_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___redArg___boxed(lean_object* v_t_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Std_DTreeMap_minEntry_x3f___redArg(v_t_620_);
lean_dec(v_t_620_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f(lean_object* v_00_u03b1_622_, lean_object* v_00_u03b2_623_, lean_object* v_cmp_624_, lean_object* v_t_625_){
_start:
{
lean_object* v___x_626_; 
v___x_626_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_t_625_);
return v___x_626_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x3f___boxed(lean_object* v_00_u03b1_627_, lean_object* v_00_u03b2_628_, lean_object* v_cmp_629_, lean_object* v_t_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Std_DTreeMap_minEntry_x3f(v_00_u03b1_627_, v_00_u03b2_628_, v_cmp_629_, v_t_630_);
lean_dec(v_t_630_);
lean_dec_ref(v_cmp_629_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg(lean_object* v_t_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_t_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___redArg___boxed(lean_object* v_t_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Std_DTreeMap_minEntry___redArg(v_t_634_);
lean_dec(v_t_634_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry(lean_object* v_00_u03b1_636_, lean_object* v_00_u03b2_637_, lean_object* v_cmp_638_, lean_object* v_t_639_, lean_object* v_h_640_){
_start:
{
lean_object* v___x_641_; 
v___x_641_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_t_639_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry___boxed(lean_object* v_00_u03b1_642_, lean_object* v_00_u03b2_643_, lean_object* v_cmp_644_, lean_object* v_t_645_, lean_object* v_h_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l_Std_DTreeMap_minEntry(v_00_u03b1_642_, v_00_u03b2_643_, v_cmp_644_, v_t_645_, v_h_646_);
lean_dec(v_t_645_);
lean_dec_ref(v_cmp_644_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg(lean_object* v_inst_648_, lean_object* v_t_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_648_, v_t_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___redArg___boxed(lean_object* v_inst_651_, lean_object* v_t_652_){
_start:
{
lean_object* v_res_653_; 
v_res_653_ = l_Std_DTreeMap_minEntry_x21___redArg(v_inst_651_, v_t_652_);
lean_dec(v_t_652_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21(lean_object* v_00_u03b1_654_, lean_object* v_00_u03b2_655_, lean_object* v_cmp_656_, lean_object* v_inst_657_, lean_object* v_t_658_){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_657_, v_t_658_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntry_x21___boxed(lean_object* v_00_u03b1_660_, lean_object* v_00_u03b2_661_, lean_object* v_cmp_662_, lean_object* v_inst_663_, lean_object* v_t_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Std_DTreeMap_minEntry_x21(v_00_u03b1_660_, v_00_u03b2_661_, v_cmp_662_, v_inst_663_, v_t_664_);
lean_dec(v_t_664_);
lean_dec_ref(v_cmp_662_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg(lean_object* v_t_666_, lean_object* v_fallback_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_666_, v_fallback_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___redArg___boxed(lean_object* v_t_669_, lean_object* v_fallback_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l_Std_DTreeMap_minEntryD___redArg(v_t_669_, v_fallback_670_);
lean_dec_ref(v_fallback_670_);
lean_dec(v_t_669_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD(lean_object* v_00_u03b1_672_, lean_object* v_00_u03b2_673_, lean_object* v_cmp_674_, lean_object* v_t_675_, lean_object* v_fallback_676_){
_start:
{
lean_object* v___x_677_; 
v___x_677_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_t_675_, v_fallback_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minEntryD___boxed(lean_object* v_00_u03b1_678_, lean_object* v_00_u03b2_679_, lean_object* v_cmp_680_, lean_object* v_t_681_, lean_object* v_fallback_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l_Std_DTreeMap_minEntryD(v_00_u03b1_678_, v_00_u03b2_679_, v_cmp_680_, v_t_681_, v_fallback_682_);
lean_dec_ref(v_fallback_682_);
lean_dec(v_t_681_);
lean_dec_ref(v_cmp_680_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg(lean_object* v_t_684_){
_start:
{
lean_object* v___x_685_; 
v___x_685_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_684_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___redArg___boxed(lean_object* v_t_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_Std_DTreeMap_maxEntry_x3f___redArg(v_t_686_);
lean_dec(v_t_686_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f(lean_object* v_00_u03b1_688_, lean_object* v_00_u03b2_689_, lean_object* v_cmp_690_, lean_object* v_t_691_){
_start:
{
lean_object* v___x_692_; 
v___x_692_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_t_691_);
return v___x_692_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x3f___boxed(lean_object* v_00_u03b1_693_, lean_object* v_00_u03b2_694_, lean_object* v_cmp_695_, lean_object* v_t_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_Std_DTreeMap_maxEntry_x3f(v_00_u03b1_693_, v_00_u03b2_694_, v_cmp_695_, v_t_696_);
lean_dec(v_t_696_);
lean_dec_ref(v_cmp_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg(lean_object* v_t_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_t_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___redArg___boxed(lean_object* v_t_700_){
_start:
{
lean_object* v_res_701_; 
v_res_701_ = l_Std_DTreeMap_maxEntry___redArg(v_t_700_);
lean_dec(v_t_700_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry(lean_object* v_00_u03b1_702_, lean_object* v_00_u03b2_703_, lean_object* v_cmp_704_, lean_object* v_t_705_, lean_object* v_h_706_){
_start:
{
lean_object* v___x_707_; 
v___x_707_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_t_705_);
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry___boxed(lean_object* v_00_u03b1_708_, lean_object* v_00_u03b2_709_, lean_object* v_cmp_710_, lean_object* v_t_711_, lean_object* v_h_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l_Std_DTreeMap_maxEntry(v_00_u03b1_708_, v_00_u03b2_709_, v_cmp_710_, v_t_711_, v_h_712_);
lean_dec(v_t_711_);
lean_dec_ref(v_cmp_710_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg(lean_object* v_inst_714_, lean_object* v_t_715_){
_start:
{
lean_object* v___x_716_; 
v___x_716_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_714_, v_t_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___redArg___boxed(lean_object* v_inst_717_, lean_object* v_t_718_){
_start:
{
lean_object* v_res_719_; 
v_res_719_ = l_Std_DTreeMap_maxEntry_x21___redArg(v_inst_717_, v_t_718_);
lean_dec(v_t_718_);
return v_res_719_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21(lean_object* v_00_u03b1_720_, lean_object* v_00_u03b2_721_, lean_object* v_cmp_722_, lean_object* v_inst_723_, lean_object* v_t_724_){
_start:
{
lean_object* v___x_725_; 
v___x_725_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_723_, v_t_724_);
return v___x_725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntry_x21___boxed(lean_object* v_00_u03b1_726_, lean_object* v_00_u03b2_727_, lean_object* v_cmp_728_, lean_object* v_inst_729_, lean_object* v_t_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l_Std_DTreeMap_maxEntry_x21(v_00_u03b1_726_, v_00_u03b2_727_, v_cmp_728_, v_inst_729_, v_t_730_);
lean_dec(v_t_730_);
lean_dec_ref(v_cmp_728_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg(lean_object* v_t_732_, lean_object* v_fallback_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_732_, v_fallback_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___redArg___boxed(lean_object* v_t_735_, lean_object* v_fallback_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l_Std_DTreeMap_maxEntryD___redArg(v_t_735_, v_fallback_736_);
lean_dec_ref(v_fallback_736_);
lean_dec(v_t_735_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD(lean_object* v_00_u03b1_738_, lean_object* v_00_u03b2_739_, lean_object* v_cmp_740_, lean_object* v_t_741_, lean_object* v_fallback_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_t_741_, v_fallback_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxEntryD___boxed(lean_object* v_00_u03b1_744_, lean_object* v_00_u03b2_745_, lean_object* v_cmp_746_, lean_object* v_t_747_, lean_object* v_fallback_748_){
_start:
{
lean_object* v_res_749_; 
v_res_749_ = l_Std_DTreeMap_maxEntryD(v_00_u03b1_744_, v_00_u03b2_745_, v_cmp_746_, v_t_747_, v_fallback_748_);
lean_dec_ref(v_fallback_748_);
lean_dec(v_t_747_);
lean_dec_ref(v_cmp_746_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg(lean_object* v_t_750_){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___redArg___boxed(lean_object* v_t_752_){
_start:
{
lean_object* v_res_753_; 
v_res_753_ = l_Std_DTreeMap_minKey_x3f___redArg(v_t_752_);
lean_dec(v_t_752_);
return v_res_753_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f(lean_object* v_00_u03b1_754_, lean_object* v_00_u03b2_755_, lean_object* v_cmp_756_, lean_object* v_t_757_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_757_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x3f___boxed(lean_object* v_00_u03b1_759_, lean_object* v_00_u03b2_760_, lean_object* v_cmp_761_, lean_object* v_t_762_){
_start:
{
lean_object* v_res_763_; 
v_res_763_ = l_Std_DTreeMap_minKey_x3f(v_00_u03b1_759_, v_00_u03b2_760_, v_cmp_761_, v_t_762_);
lean_dec(v_t_762_);
lean_dec_ref(v_cmp_761_);
return v_res_763_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg(lean_object* v_t_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___redArg___boxed(lean_object* v_t_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Std_DTreeMap_minKey___redArg(v_t_766_);
lean_dec(v_t_766_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey(lean_object* v_00_u03b1_768_, lean_object* v_00_u03b2_769_, lean_object* v_cmp_770_, lean_object* v_t_771_, lean_object* v_h_772_){
_start:
{
lean_object* v___x_773_; 
v___x_773_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_771_);
return v___x_773_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey___boxed(lean_object* v_00_u03b1_774_, lean_object* v_00_u03b2_775_, lean_object* v_cmp_776_, lean_object* v_t_777_, lean_object* v_h_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Std_DTreeMap_minKey(v_00_u03b1_774_, v_00_u03b2_775_, v_cmp_776_, v_t_777_, v_h_778_);
lean_dec(v_t_777_);
lean_dec_ref(v_cmp_776_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg(lean_object* v_inst_780_, lean_object* v_t_781_){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_780_, v_t_781_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___redArg___boxed(lean_object* v_inst_783_, lean_object* v_t_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l_Std_DTreeMap_minKey_x21___redArg(v_inst_783_, v_t_784_);
lean_dec(v_t_784_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21(lean_object* v_00_u03b1_786_, lean_object* v_00_u03b2_787_, lean_object* v_cmp_788_, lean_object* v_inst_789_, lean_object* v_t_790_){
_start:
{
lean_object* v___x_791_; 
v___x_791_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_789_, v_t_790_);
return v___x_791_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKey_x21___boxed(lean_object* v_00_u03b1_792_, lean_object* v_00_u03b2_793_, lean_object* v_cmp_794_, lean_object* v_inst_795_, lean_object* v_t_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Std_DTreeMap_minKey_x21(v_00_u03b1_792_, v_00_u03b2_793_, v_cmp_794_, v_inst_795_, v_t_796_);
lean_dec(v_t_796_);
lean_dec_ref(v_cmp_794_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg(lean_object* v_t_798_, lean_object* v_fallback_799_){
_start:
{
lean_object* v___x_800_; 
v___x_800_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_798_, v_fallback_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___redArg___boxed(lean_object* v_t_801_, lean_object* v_fallback_802_){
_start:
{
lean_object* v_res_803_; 
v_res_803_ = l_Std_DTreeMap_minKeyD___redArg(v_t_801_, v_fallback_802_);
lean_dec(v_fallback_802_);
lean_dec(v_t_801_);
return v_res_803_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD(lean_object* v_00_u03b1_804_, lean_object* v_00_u03b2_805_, lean_object* v_cmp_806_, lean_object* v_t_807_, lean_object* v_fallback_808_){
_start:
{
lean_object* v___x_809_; 
v___x_809_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_807_, v_fallback_808_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_minKeyD___boxed(lean_object* v_00_u03b1_810_, lean_object* v_00_u03b2_811_, lean_object* v_cmp_812_, lean_object* v_t_813_, lean_object* v_fallback_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_Std_DTreeMap_minKeyD(v_00_u03b1_810_, v_00_u03b2_811_, v_cmp_812_, v_t_813_, v_fallback_814_);
lean_dec(v_fallback_814_);
lean_dec(v_t_813_);
lean_dec_ref(v_cmp_812_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg(lean_object* v_t_816_){
_start:
{
lean_object* v___x_817_; 
v___x_817_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_816_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___redArg___boxed(lean_object* v_t_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l_Std_DTreeMap_maxKey_x3f___redArg(v_t_818_);
lean_dec(v_t_818_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f(lean_object* v_00_u03b1_820_, lean_object* v_00_u03b2_821_, lean_object* v_cmp_822_, lean_object* v_t_823_){
_start:
{
lean_object* v___x_824_; 
v___x_824_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x3f___boxed(lean_object* v_00_u03b1_825_, lean_object* v_00_u03b2_826_, lean_object* v_cmp_827_, lean_object* v_t_828_){
_start:
{
lean_object* v_res_829_; 
v_res_829_ = l_Std_DTreeMap_maxKey_x3f(v_00_u03b1_825_, v_00_u03b2_826_, v_cmp_827_, v_t_828_);
lean_dec(v_t_828_);
lean_dec_ref(v_cmp_827_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg(lean_object* v_t_830_){
_start:
{
lean_object* v___x_831_; 
v___x_831_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___redArg___boxed(lean_object* v_t_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l_Std_DTreeMap_maxKey___redArg(v_t_832_);
lean_dec(v_t_832_);
return v_res_833_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey(lean_object* v_00_u03b1_834_, lean_object* v_00_u03b2_835_, lean_object* v_cmp_836_, lean_object* v_t_837_, lean_object* v_h_838_){
_start:
{
lean_object* v___x_839_; 
v___x_839_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_837_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey___boxed(lean_object* v_00_u03b1_840_, lean_object* v_00_u03b2_841_, lean_object* v_cmp_842_, lean_object* v_t_843_, lean_object* v_h_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l_Std_DTreeMap_maxKey(v_00_u03b1_840_, v_00_u03b2_841_, v_cmp_842_, v_t_843_, v_h_844_);
lean_dec(v_t_843_);
lean_dec_ref(v_cmp_842_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg(lean_object* v_inst_846_, lean_object* v_t_847_){
_start:
{
lean_object* v___x_848_; 
v___x_848_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_846_, v_t_847_);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___redArg___boxed(lean_object* v_inst_849_, lean_object* v_t_850_){
_start:
{
lean_object* v_res_851_; 
v_res_851_ = l_Std_DTreeMap_maxKey_x21___redArg(v_inst_849_, v_t_850_);
lean_dec(v_t_850_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21(lean_object* v_00_u03b1_852_, lean_object* v_00_u03b2_853_, lean_object* v_cmp_854_, lean_object* v_inst_855_, lean_object* v_t_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_855_, v_t_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKey_x21___boxed(lean_object* v_00_u03b1_858_, lean_object* v_00_u03b2_859_, lean_object* v_cmp_860_, lean_object* v_inst_861_, lean_object* v_t_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Std_DTreeMap_maxKey_x21(v_00_u03b1_858_, v_00_u03b2_859_, v_cmp_860_, v_inst_861_, v_t_862_);
lean_dec(v_t_862_);
lean_dec_ref(v_cmp_860_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg(lean_object* v_t_864_, lean_object* v_fallback_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_864_, v_fallback_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___redArg___boxed(lean_object* v_t_867_, lean_object* v_fallback_868_){
_start:
{
lean_object* v_res_869_; 
v_res_869_ = l_Std_DTreeMap_maxKeyD___redArg(v_t_867_, v_fallback_868_);
lean_dec(v_fallback_868_);
lean_dec(v_t_867_);
return v_res_869_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD(lean_object* v_00_u03b1_870_, lean_object* v_00_u03b2_871_, lean_object* v_cmp_872_, lean_object* v_t_873_, lean_object* v_fallback_874_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_873_, v_fallback_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_maxKeyD___boxed(lean_object* v_00_u03b1_876_, lean_object* v_00_u03b2_877_, lean_object* v_cmp_878_, lean_object* v_t_879_, lean_object* v_fallback_880_){
_start:
{
lean_object* v_res_881_; 
v_res_881_ = l_Std_DTreeMap_maxKeyD(v_00_u03b1_876_, v_00_u03b2_877_, v_cmp_878_, v_t_879_, v_fallback_880_);
lean_dec(v_fallback_880_);
lean_dec(v_t_879_);
lean_dec_ref(v_cmp_878_);
return v_res_881_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg(lean_object* v_t_882_, lean_object* v_n_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_882_, v_n_883_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_885_, lean_object* v_n_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l_Std_DTreeMap_entryAtIdx_x3f___redArg(v_t_885_, v_n_886_);
lean_dec(v_t_885_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f(lean_object* v_00_u03b1_888_, lean_object* v_00_u03b2_889_, lean_object* v_cmp_890_, lean_object* v_t_891_, lean_object* v_n_892_){
_start:
{
lean_object* v___x_893_; 
v___x_893_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_t_891_, v_n_892_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_894_, lean_object* v_00_u03b2_895_, lean_object* v_cmp_896_, lean_object* v_t_897_, lean_object* v_n_898_){
_start:
{
lean_object* v_res_899_; 
v_res_899_ = l_Std_DTreeMap_entryAtIdx_x3f(v_00_u03b1_894_, v_00_u03b2_895_, v_cmp_896_, v_t_897_, v_n_898_);
lean_dec(v_t_897_);
lean_dec_ref(v_cmp_896_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg(lean_object* v_t_900_, lean_object* v_n_901_){
_start:
{
lean_object* v___x_902_; 
v___x_902_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_t_900_, v_n_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___redArg___boxed(lean_object* v_t_903_, lean_object* v_n_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l_Std_DTreeMap_entryAtIdx___redArg(v_t_903_, v_n_904_);
lean_dec(v_t_903_);
return v_res_905_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx(lean_object* v_00_u03b1_906_, lean_object* v_00_u03b2_907_, lean_object* v_cmp_908_, lean_object* v_t_909_, lean_object* v_n_910_, lean_object* v_h_911_){
_start:
{
lean_object* v___x_912_; 
v___x_912_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_t_909_, v_n_910_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx___boxed(lean_object* v_00_u03b1_913_, lean_object* v_00_u03b2_914_, lean_object* v_cmp_915_, lean_object* v_t_916_, lean_object* v_n_917_, lean_object* v_h_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Std_DTreeMap_entryAtIdx(v_00_u03b1_913_, v_00_u03b2_914_, v_cmp_915_, v_t_916_, v_n_917_, v_h_918_);
lean_dec(v_t_916_);
lean_dec_ref(v_cmp_915_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg(lean_object* v_inst_920_, lean_object* v_t_921_, lean_object* v_n_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_920_, v_t_921_, v_n_922_);
return v___x_923_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_924_, lean_object* v_t_925_, lean_object* v_n_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l_Std_DTreeMap_entryAtIdx_x21___redArg(v_inst_924_, v_t_925_, v_n_926_);
lean_dec(v_t_925_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21(lean_object* v_00_u03b1_928_, lean_object* v_00_u03b2_929_, lean_object* v_cmp_930_, lean_object* v_inst_931_, lean_object* v_t_932_, lean_object* v_n_933_){
_start:
{
lean_object* v___x_934_; 
v___x_934_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_931_, v_t_932_, v_n_933_);
return v___x_934_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_935_, lean_object* v_00_u03b2_936_, lean_object* v_cmp_937_, lean_object* v_inst_938_, lean_object* v_t_939_, lean_object* v_n_940_){
_start:
{
lean_object* v_res_941_; 
v_res_941_ = l_Std_DTreeMap_entryAtIdx_x21(v_00_u03b1_935_, v_00_u03b2_936_, v_cmp_937_, v_inst_938_, v_t_939_, v_n_940_);
lean_dec(v_t_939_);
lean_dec_ref(v_cmp_937_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg(lean_object* v_t_942_, lean_object* v_n_943_, lean_object* v_fallback_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_942_, v_n_943_, v_fallback_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___redArg___boxed(lean_object* v_t_946_, lean_object* v_n_947_, lean_object* v_fallback_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l_Std_DTreeMap_entryAtIdxD___redArg(v_t_946_, v_n_947_, v_fallback_948_);
lean_dec_ref(v_fallback_948_);
lean_dec(v_t_946_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD(lean_object* v_00_u03b1_950_, lean_object* v_00_u03b2_951_, lean_object* v_cmp_952_, lean_object* v_t_953_, lean_object* v_n_954_, lean_object* v_fallback_955_){
_start:
{
lean_object* v___x_956_; 
v___x_956_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_t_953_, v_n_954_, v_fallback_955_);
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_entryAtIdxD___boxed(lean_object* v_00_u03b1_957_, lean_object* v_00_u03b2_958_, lean_object* v_cmp_959_, lean_object* v_t_960_, lean_object* v_n_961_, lean_object* v_fallback_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l_Std_DTreeMap_entryAtIdxD(v_00_u03b1_957_, v_00_u03b2_958_, v_cmp_959_, v_t_960_, v_n_961_, v_fallback_962_);
lean_dec_ref(v_fallback_962_);
lean_dec(v_t_960_);
lean_dec_ref(v_cmp_959_);
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg(lean_object* v_t_964_, lean_object* v_n_965_){
_start:
{
lean_object* v___x_966_; 
v___x_966_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_964_, v_n_965_);
return v___x_966_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_967_, lean_object* v_n_968_){
_start:
{
lean_object* v_res_969_; 
v_res_969_ = l_Std_DTreeMap_keyAtIdx_x3f___redArg(v_t_967_, v_n_968_);
lean_dec(v_t_967_);
return v_res_969_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f(lean_object* v_00_u03b1_970_, lean_object* v_00_u03b2_971_, lean_object* v_cmp_972_, lean_object* v_t_973_, lean_object* v_n_974_){
_start:
{
lean_object* v___x_975_; 
v___x_975_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_973_, v_n_974_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_976_, lean_object* v_00_u03b2_977_, lean_object* v_cmp_978_, lean_object* v_t_979_, lean_object* v_n_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l_Std_DTreeMap_keyAtIdx_x3f(v_00_u03b1_976_, v_00_u03b2_977_, v_cmp_978_, v_t_979_, v_n_980_);
lean_dec(v_t_979_);
lean_dec_ref(v_cmp_978_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg(lean_object* v_t_982_, lean_object* v_n_983_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_982_, v_n_983_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___redArg___boxed(lean_object* v_t_985_, lean_object* v_n_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l_Std_DTreeMap_keyAtIdx___redArg(v_t_985_, v_n_986_);
lean_dec(v_t_985_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx(lean_object* v_00_u03b1_988_, lean_object* v_00_u03b2_989_, lean_object* v_cmp_990_, lean_object* v_t_991_, lean_object* v_n_992_, lean_object* v_h_993_){
_start:
{
lean_object* v___x_994_; 
v___x_994_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_991_, v_n_992_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx___boxed(lean_object* v_00_u03b1_995_, lean_object* v_00_u03b2_996_, lean_object* v_cmp_997_, lean_object* v_t_998_, lean_object* v_n_999_, lean_object* v_h_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l_Std_DTreeMap_keyAtIdx(v_00_u03b1_995_, v_00_u03b2_996_, v_cmp_997_, v_t_998_, v_n_999_, v_h_1000_);
lean_dec(v_t_998_);
lean_dec_ref(v_cmp_997_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg(lean_object* v_inst_1002_, lean_object* v_t_1003_, lean_object* v_n_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_1002_, v_t_1003_, v_n_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_1006_, lean_object* v_t_1007_, lean_object* v_n_1008_){
_start:
{
lean_object* v_res_1009_; 
v_res_1009_ = l_Std_DTreeMap_keyAtIdx_x21___redArg(v_inst_1006_, v_t_1007_, v_n_1008_);
lean_dec(v_t_1007_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21(lean_object* v_00_u03b1_1010_, lean_object* v_00_u03b2_1011_, lean_object* v_cmp_1012_, lean_object* v_inst_1013_, lean_object* v_t_1014_, lean_object* v_n_1015_){
_start:
{
lean_object* v___x_1016_; 
v___x_1016_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_1013_, v_t_1014_, v_n_1015_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_1017_, lean_object* v_00_u03b2_1018_, lean_object* v_cmp_1019_, lean_object* v_inst_1020_, lean_object* v_t_1021_, lean_object* v_n_1022_){
_start:
{
lean_object* v_res_1023_; 
v_res_1023_ = l_Std_DTreeMap_keyAtIdx_x21(v_00_u03b1_1017_, v_00_u03b2_1018_, v_cmp_1019_, v_inst_1020_, v_t_1021_, v_n_1022_);
lean_dec(v_t_1021_);
lean_dec_ref(v_cmp_1019_);
return v_res_1023_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg(lean_object* v_t_1024_, lean_object* v_n_1025_, lean_object* v_fallback_1026_){
_start:
{
lean_object* v___x_1027_; 
v___x_1027_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1024_, v_n_1025_, v_fallback_1026_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___redArg___boxed(lean_object* v_t_1028_, lean_object* v_n_1029_, lean_object* v_fallback_1030_){
_start:
{
lean_object* v_res_1031_; 
v_res_1031_ = l_Std_DTreeMap_keyAtIdxD___redArg(v_t_1028_, v_n_1029_, v_fallback_1030_);
lean_dec(v_fallback_1030_);
lean_dec(v_t_1028_);
return v_res_1031_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD(lean_object* v_00_u03b1_1032_, lean_object* v_00_u03b2_1033_, lean_object* v_cmp_1034_, lean_object* v_t_1035_, lean_object* v_n_1036_, lean_object* v_fallback_1037_){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_1035_, v_n_1036_, v_fallback_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keyAtIdxD___boxed(lean_object* v_00_u03b1_1039_, lean_object* v_00_u03b2_1040_, lean_object* v_cmp_1041_, lean_object* v_t_1042_, lean_object* v_n_1043_, lean_object* v_fallback_1044_){
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = l_Std_DTreeMap_keyAtIdxD(v_00_u03b1_1039_, v_00_u03b2_1040_, v_cmp_1041_, v_t_1042_, v_n_1043_, v_fallback_1044_);
lean_dec(v_fallback_1044_);
lean_dec(v_t_1042_);
lean_dec_ref(v_cmp_1041_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f___redArg(lean_object* v_cmp_1046_, lean_object* v_t_1047_, lean_object* v_k_1048_){
_start:
{
lean_object* v___x_1049_; lean_object* v___x_1050_; 
v___x_1049_ = lean_box(0);
v___x_1050_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1046_, v_k_1048_, v___x_1049_, v_t_1047_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x3f(lean_object* v_00_u03b1_1051_, lean_object* v_00_u03b2_1052_, lean_object* v_cmp_1053_, lean_object* v_t_1054_, lean_object* v_k_1055_){
_start:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1056_ = lean_box(0);
v___x_1057_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1053_, v_k_1055_, v___x_1056_, v_t_1054_);
return v___x_1057_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f___redArg(lean_object* v_cmp_1058_, lean_object* v_t_1059_, lean_object* v_k_1060_){
_start:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1061_ = lean_box(0);
v___x_1062_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1058_, v_k_1060_, v___x_1061_, v_t_1059_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x3f(lean_object* v_00_u03b1_1063_, lean_object* v_00_u03b2_1064_, lean_object* v_cmp_1065_, lean_object* v_t_1066_, lean_object* v_k_1067_){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1068_ = lean_box(0);
v___x_1069_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1065_, v_k_1067_, v___x_1068_, v_t_1066_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f___redArg(lean_object* v_cmp_1070_, lean_object* v_t_1071_, lean_object* v_k_1072_){
_start:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1073_ = lean_box(0);
v___x_1074_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1070_, v_k_1072_, v___x_1073_, v_t_1071_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x3f(lean_object* v_00_u03b1_1075_, lean_object* v_00_u03b2_1076_, lean_object* v_cmp_1077_, lean_object* v_t_1078_, lean_object* v_k_1079_){
_start:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = lean_box(0);
v___x_1081_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1077_, v_k_1079_, v___x_1080_, v_t_1078_);
return v___x_1081_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f___redArg(lean_object* v_cmp_1082_, lean_object* v_t_1083_, lean_object* v_k_1084_){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = lean_box(0);
v___x_1086_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1082_, v_k_1084_, v___x_1085_, v_t_1083_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x3f(lean_object* v_00_u03b1_1087_, lean_object* v_00_u03b2_1088_, lean_object* v_cmp_1089_, lean_object* v_t_1090_, lean_object* v_k_1091_){
_start:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = lean_box(0);
v___x_1093_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1089_, v_k_1091_, v___x_1092_, v_t_1090_);
return v___x_1093_;
}
}
static lean_object* _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1097_ = ((lean_object*)(l_Std_DTreeMap_getEntryGE_x21___redArg___closed__2));
v___x_1098_ = lean_unsigned_to_nat(14u);
v___x_1099_ = lean_unsigned_to_nat(22u);
v___x_1100_ = ((lean_object*)(l_Std_DTreeMap_getEntryGE_x21___redArg___closed__1));
v___x_1101_ = ((lean_object*)(l_Std_DTreeMap_getEntryGE_x21___redArg___closed__0));
v___x_1102_ = l_mkPanicMessageWithDecl(v___x_1101_, v___x_1100_, v___x_1099_, v___x_1098_, v___x_1097_);
return v___x_1102_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21___redArg(lean_object* v_cmp_1103_, lean_object* v_inst_1104_, lean_object* v_t_1105_, lean_object* v_k_1106_){
_start:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
v___x_1107_ = lean_box(0);
v___x_1108_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1103_, v_k_1106_, v___x_1107_, v_t_1105_);
if (lean_obj_tag(v___x_1108_) == 0)
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1110_ = l_panic___redArg(v_inst_1104_, v___x_1109_);
return v___x_1110_;
}
else
{
lean_object* v_val_1111_; 
lean_dec_ref(v_inst_1104_);
v_val_1111_ = lean_ctor_get(v___x_1108_, 0);
lean_inc(v_val_1111_);
lean_dec_ref(v___x_1108_);
return v_val_1111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGE_x21(lean_object* v_00_u03b1_1112_, lean_object* v_00_u03b2_1113_, lean_object* v_cmp_1114_, lean_object* v_inst_1115_, lean_object* v_t_1116_, lean_object* v_k_1117_){
_start:
{
lean_object* v___x_1118_; lean_object* v___x_1119_; 
v___x_1118_ = lean_box(0);
v___x_1119_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1114_, v_k_1117_, v___x_1118_, v_t_1116_);
if (lean_obj_tag(v___x_1119_) == 0)
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1121_ = l_panic___redArg(v_inst_1115_, v___x_1120_);
return v___x_1121_;
}
else
{
lean_object* v_val_1122_; 
lean_dec_ref(v_inst_1115_);
v_val_1122_ = lean_ctor_get(v___x_1119_, 0);
lean_inc(v_val_1122_);
lean_dec_ref(v___x_1119_);
return v_val_1122_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21___redArg(lean_object* v_cmp_1123_, lean_object* v_inst_1124_, lean_object* v_t_1125_, lean_object* v_k_1126_){
_start:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; 
v___x_1127_ = lean_box(0);
v___x_1128_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1123_, v_k_1126_, v___x_1127_, v_t_1125_);
if (lean_obj_tag(v___x_1128_) == 0)
{
lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1129_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1130_ = l_panic___redArg(v_inst_1124_, v___x_1129_);
return v___x_1130_;
}
else
{
lean_object* v_val_1131_; 
lean_dec_ref(v_inst_1124_);
v_val_1131_ = lean_ctor_get(v___x_1128_, 0);
lean_inc(v_val_1131_);
lean_dec_ref(v___x_1128_);
return v_val_1131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGT_x21(lean_object* v_00_u03b1_1132_, lean_object* v_00_u03b2_1133_, lean_object* v_cmp_1134_, lean_object* v_inst_1135_, lean_object* v_t_1136_, lean_object* v_k_1137_){
_start:
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1138_ = lean_box(0);
v___x_1139_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1134_, v_k_1137_, v___x_1138_, v_t_1136_);
if (lean_obj_tag(v___x_1139_) == 0)
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1141_ = l_panic___redArg(v_inst_1135_, v___x_1140_);
return v___x_1141_;
}
else
{
lean_object* v_val_1142_; 
lean_dec_ref(v_inst_1135_);
v_val_1142_ = lean_ctor_get(v___x_1139_, 0);
lean_inc(v_val_1142_);
lean_dec_ref(v___x_1139_);
return v_val_1142_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21___redArg(lean_object* v_cmp_1143_, lean_object* v_inst_1144_, lean_object* v_t_1145_, lean_object* v_k_1146_){
_start:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_box(0);
v___x_1148_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1143_, v_k_1146_, v___x_1147_, v_t_1145_);
if (lean_obj_tag(v___x_1148_) == 0)
{
lean_object* v___x_1149_; lean_object* v___x_1150_; 
v___x_1149_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1150_ = l_panic___redArg(v_inst_1144_, v___x_1149_);
return v___x_1150_;
}
else
{
lean_object* v_val_1151_; 
lean_dec_ref(v_inst_1144_);
v_val_1151_ = lean_ctor_get(v___x_1148_, 0);
lean_inc(v_val_1151_);
lean_dec_ref(v___x_1148_);
return v_val_1151_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLE_x21(lean_object* v_00_u03b1_1152_, lean_object* v_00_u03b2_1153_, lean_object* v_cmp_1154_, lean_object* v_inst_1155_, lean_object* v_t_1156_, lean_object* v_k_1157_){
_start:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1158_ = lean_box(0);
v___x_1159_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1154_, v_k_1157_, v___x_1158_, v_t_1156_);
if (lean_obj_tag(v___x_1159_) == 0)
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1160_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1161_ = l_panic___redArg(v_inst_1155_, v___x_1160_);
return v___x_1161_;
}
else
{
lean_object* v_val_1162_; 
lean_dec_ref(v_inst_1155_);
v_val_1162_ = lean_ctor_get(v___x_1159_, 0);
lean_inc(v_val_1162_);
lean_dec_ref(v___x_1159_);
return v_val_1162_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21___redArg(lean_object* v_cmp_1163_, lean_object* v_inst_1164_, lean_object* v_t_1165_, lean_object* v_k_1166_){
_start:
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = lean_box(0);
v___x_1168_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1163_, v_k_1166_, v___x_1167_, v_t_1165_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1170_ = l_panic___redArg(v_inst_1164_, v___x_1169_);
return v___x_1170_;
}
else
{
lean_object* v_val_1171_; 
lean_dec_ref(v_inst_1164_);
v_val_1171_ = lean_ctor_get(v___x_1168_, 0);
lean_inc(v_val_1171_);
lean_dec_ref(v___x_1168_);
return v_val_1171_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLT_x21(lean_object* v_00_u03b1_1172_, lean_object* v_00_u03b2_1173_, lean_object* v_cmp_1174_, lean_object* v_inst_1175_, lean_object* v_t_1176_, lean_object* v_k_1177_){
_start:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_box(0);
v___x_1179_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1174_, v_k_1177_, v___x_1178_, v_t_1176_);
if (lean_obj_tag(v___x_1179_) == 0)
{
lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1180_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1181_ = l_panic___redArg(v_inst_1175_, v___x_1180_);
return v___x_1181_;
}
else
{
lean_object* v_val_1182_; 
lean_dec_ref(v_inst_1175_);
v_val_1182_ = lean_ctor_get(v___x_1179_, 0);
lean_inc(v_val_1182_);
lean_dec_ref(v___x_1179_);
return v_val_1182_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg(lean_object* v_cmp_1183_, lean_object* v_t_1184_, lean_object* v_k_1185_, lean_object* v_fallback_1186_){
_start:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = lean_box(0);
v___x_1188_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1183_, v_k_1185_, v___x_1187_, v_t_1184_);
if (lean_obj_tag(v___x_1188_) == 0)
{
lean_inc_ref(v_fallback_1186_);
return v_fallback_1186_;
}
else
{
lean_object* v_val_1189_; 
v_val_1189_ = lean_ctor_get(v___x_1188_, 0);
lean_inc(v_val_1189_);
lean_dec_ref(v___x_1188_);
return v_val_1189_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___redArg___boxed(lean_object* v_cmp_1190_, lean_object* v_t_1191_, lean_object* v_k_1192_, lean_object* v_fallback_1193_){
_start:
{
lean_object* v_res_1194_; 
v_res_1194_ = l_Std_DTreeMap_getEntryGED___redArg(v_cmp_1190_, v_t_1191_, v_k_1192_, v_fallback_1193_);
lean_dec_ref(v_fallback_1193_);
return v_res_1194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED(lean_object* v_00_u03b1_1195_, lean_object* v_00_u03b2_1196_, lean_object* v_cmp_1197_, lean_object* v_t_1198_, lean_object* v_k_1199_, lean_object* v_fallback_1200_){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1201_ = lean_box(0);
v___x_1202_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_cmp_1197_, v_k_1199_, v___x_1201_, v_t_1198_);
if (lean_obj_tag(v___x_1202_) == 0)
{
lean_inc_ref(v_fallback_1200_);
return v_fallback_1200_;
}
else
{
lean_object* v_val_1203_; 
v_val_1203_ = lean_ctor_get(v___x_1202_, 0);
lean_inc(v_val_1203_);
lean_dec_ref(v___x_1202_);
return v_val_1203_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGED___boxed(lean_object* v_00_u03b1_1204_, lean_object* v_00_u03b2_1205_, lean_object* v_cmp_1206_, lean_object* v_t_1207_, lean_object* v_k_1208_, lean_object* v_fallback_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_Std_DTreeMap_getEntryGED(v_00_u03b1_1204_, v_00_u03b2_1205_, v_cmp_1206_, v_t_1207_, v_k_1208_, v_fallback_1209_);
lean_dec_ref(v_fallback_1209_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg(lean_object* v_cmp_1211_, lean_object* v_t_1212_, lean_object* v_k_1213_, lean_object* v_fallback_1214_){
_start:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___x_1215_ = lean_box(0);
v___x_1216_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1211_, v_k_1213_, v___x_1215_, v_t_1212_);
if (lean_obj_tag(v___x_1216_) == 0)
{
lean_inc_ref(v_fallback_1214_);
return v_fallback_1214_;
}
else
{
lean_object* v_val_1217_; 
v_val_1217_ = lean_ctor_get(v___x_1216_, 0);
lean_inc(v_val_1217_);
lean_dec_ref(v___x_1216_);
return v_val_1217_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___redArg___boxed(lean_object* v_cmp_1218_, lean_object* v_t_1219_, lean_object* v_k_1220_, lean_object* v_fallback_1221_){
_start:
{
lean_object* v_res_1222_; 
v_res_1222_ = l_Std_DTreeMap_getEntryGTD___redArg(v_cmp_1218_, v_t_1219_, v_k_1220_, v_fallback_1221_);
lean_dec_ref(v_fallback_1221_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD(lean_object* v_00_u03b1_1223_, lean_object* v_00_u03b2_1224_, lean_object* v_cmp_1225_, lean_object* v_t_1226_, lean_object* v_k_1227_, lean_object* v_fallback_1228_){
_start:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; 
v___x_1229_ = lean_box(0);
v___x_1230_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_cmp_1225_, v_k_1227_, v___x_1229_, v_t_1226_);
if (lean_obj_tag(v___x_1230_) == 0)
{
lean_inc_ref(v_fallback_1228_);
return v_fallback_1228_;
}
else
{
lean_object* v_val_1231_; 
v_val_1231_ = lean_ctor_get(v___x_1230_, 0);
lean_inc(v_val_1231_);
lean_dec_ref(v___x_1230_);
return v_val_1231_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryGTD___boxed(lean_object* v_00_u03b1_1232_, lean_object* v_00_u03b2_1233_, lean_object* v_cmp_1234_, lean_object* v_t_1235_, lean_object* v_k_1236_, lean_object* v_fallback_1237_){
_start:
{
lean_object* v_res_1238_; 
v_res_1238_ = l_Std_DTreeMap_getEntryGTD(v_00_u03b1_1232_, v_00_u03b2_1233_, v_cmp_1234_, v_t_1235_, v_k_1236_, v_fallback_1237_);
lean_dec_ref(v_fallback_1237_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg(lean_object* v_cmp_1239_, lean_object* v_t_1240_, lean_object* v_k_1241_, lean_object* v_fallback_1242_){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = lean_box(0);
v___x_1244_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1239_, v_k_1241_, v___x_1243_, v_t_1240_);
if (lean_obj_tag(v___x_1244_) == 0)
{
lean_inc_ref(v_fallback_1242_);
return v_fallback_1242_;
}
else
{
lean_object* v_val_1245_; 
v_val_1245_ = lean_ctor_get(v___x_1244_, 0);
lean_inc(v_val_1245_);
lean_dec_ref(v___x_1244_);
return v_val_1245_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___redArg___boxed(lean_object* v_cmp_1246_, lean_object* v_t_1247_, lean_object* v_k_1248_, lean_object* v_fallback_1249_){
_start:
{
lean_object* v_res_1250_; 
v_res_1250_ = l_Std_DTreeMap_getEntryLED___redArg(v_cmp_1246_, v_t_1247_, v_k_1248_, v_fallback_1249_);
lean_dec_ref(v_fallback_1249_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED(lean_object* v_00_u03b1_1251_, lean_object* v_00_u03b2_1252_, lean_object* v_cmp_1253_, lean_object* v_t_1254_, lean_object* v_k_1255_, lean_object* v_fallback_1256_){
_start:
{
lean_object* v___x_1257_; lean_object* v___x_1258_; 
v___x_1257_ = lean_box(0);
v___x_1258_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_cmp_1253_, v_k_1255_, v___x_1257_, v_t_1254_);
if (lean_obj_tag(v___x_1258_) == 0)
{
lean_inc_ref(v_fallback_1256_);
return v_fallback_1256_;
}
else
{
lean_object* v_val_1259_; 
v_val_1259_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_val_1259_);
lean_dec_ref(v___x_1258_);
return v_val_1259_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLED___boxed(lean_object* v_00_u03b1_1260_, lean_object* v_00_u03b2_1261_, lean_object* v_cmp_1262_, lean_object* v_t_1263_, lean_object* v_k_1264_, lean_object* v_fallback_1265_){
_start:
{
lean_object* v_res_1266_; 
v_res_1266_ = l_Std_DTreeMap_getEntryLED(v_00_u03b1_1260_, v_00_u03b2_1261_, v_cmp_1262_, v_t_1263_, v_k_1264_, v_fallback_1265_);
lean_dec_ref(v_fallback_1265_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg(lean_object* v_cmp_1267_, lean_object* v_t_1268_, lean_object* v_k_1269_, lean_object* v_fallback_1270_){
_start:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; 
v___x_1271_ = lean_box(0);
v___x_1272_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1267_, v_k_1269_, v___x_1271_, v_t_1268_);
if (lean_obj_tag(v___x_1272_) == 0)
{
lean_inc_ref(v_fallback_1270_);
return v_fallback_1270_;
}
else
{
lean_object* v_val_1273_; 
v_val_1273_ = lean_ctor_get(v___x_1272_, 0);
lean_inc(v_val_1273_);
lean_dec_ref(v___x_1272_);
return v_val_1273_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___redArg___boxed(lean_object* v_cmp_1274_, lean_object* v_t_1275_, lean_object* v_k_1276_, lean_object* v_fallback_1277_){
_start:
{
lean_object* v_res_1278_; 
v_res_1278_ = l_Std_DTreeMap_getEntryLTD___redArg(v_cmp_1274_, v_t_1275_, v_k_1276_, v_fallback_1277_);
lean_dec_ref(v_fallback_1277_);
return v_res_1278_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD(lean_object* v_00_u03b1_1279_, lean_object* v_00_u03b2_1280_, lean_object* v_cmp_1281_, lean_object* v_t_1282_, lean_object* v_k_1283_, lean_object* v_fallback_1284_){
_start:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___x_1285_ = lean_box(0);
v___x_1286_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_cmp_1281_, v_k_1283_, v___x_1285_, v_t_1282_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_inc_ref(v_fallback_1284_);
return v_fallback_1284_;
}
else
{
lean_object* v_val_1287_; 
v_val_1287_ = lean_ctor_get(v___x_1286_, 0);
lean_inc(v_val_1287_);
lean_dec_ref(v___x_1286_);
return v_val_1287_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getEntryLTD___boxed(lean_object* v_00_u03b1_1288_, lean_object* v_00_u03b2_1289_, lean_object* v_cmp_1290_, lean_object* v_t_1291_, lean_object* v_k_1292_, lean_object* v_fallback_1293_){
_start:
{
lean_object* v_res_1294_; 
v_res_1294_ = l_Std_DTreeMap_getEntryLTD(v_00_u03b1_1288_, v_00_u03b2_1289_, v_cmp_1290_, v_t_1291_, v_k_1292_, v_fallback_1293_);
lean_dec_ref(v_fallback_1293_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f___redArg(lean_object* v_cmp_1295_, lean_object* v_t_1296_, lean_object* v_k_1297_){
_start:
{
lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1298_ = lean_box(0);
v___x_1299_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1295_, v_k_1297_, v___x_1298_, v_t_1296_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x3f(lean_object* v_00_u03b1_1300_, lean_object* v_00_u03b2_1301_, lean_object* v_cmp_1302_, lean_object* v_t_1303_, lean_object* v_k_1304_){
_start:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_1305_ = lean_box(0);
v___x_1306_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1302_, v_k_1304_, v___x_1305_, v_t_1303_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f___redArg(lean_object* v_cmp_1307_, lean_object* v_t_1308_, lean_object* v_k_1309_){
_start:
{
lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1310_ = lean_box(0);
v___x_1311_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1307_, v_k_1309_, v___x_1310_, v_t_1308_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x3f(lean_object* v_00_u03b1_1312_, lean_object* v_00_u03b2_1313_, lean_object* v_cmp_1314_, lean_object* v_t_1315_, lean_object* v_k_1316_){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
v___x_1317_ = lean_box(0);
v___x_1318_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1314_, v_k_1316_, v___x_1317_, v_t_1315_);
return v___x_1318_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f___redArg(lean_object* v_cmp_1319_, lean_object* v_t_1320_, lean_object* v_k_1321_){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = lean_box(0);
v___x_1323_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1319_, v_k_1321_, v___x_1322_, v_t_1320_);
return v___x_1323_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x3f(lean_object* v_00_u03b1_1324_, lean_object* v_00_u03b2_1325_, lean_object* v_cmp_1326_, lean_object* v_t_1327_, lean_object* v_k_1328_){
_start:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1329_ = lean_box(0);
v___x_1330_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1326_, v_k_1328_, v___x_1329_, v_t_1327_);
return v___x_1330_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f___redArg(lean_object* v_cmp_1331_, lean_object* v_t_1332_, lean_object* v_k_1333_){
_start:
{
lean_object* v___x_1334_; lean_object* v___x_1335_; 
v___x_1334_ = lean_box(0);
v___x_1335_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1331_, v_k_1333_, v___x_1334_, v_t_1332_);
return v___x_1335_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x3f(lean_object* v_00_u03b1_1336_, lean_object* v_00_u03b2_1337_, lean_object* v_cmp_1338_, lean_object* v_t_1339_, lean_object* v_k_1340_){
_start:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; 
v___x_1341_ = lean_box(0);
v___x_1342_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1338_, v_k_1340_, v___x_1341_, v_t_1339_);
return v___x_1342_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21___redArg(lean_object* v_cmp_1343_, lean_object* v_inst_1344_, lean_object* v_t_1345_, lean_object* v_k_1346_){
_start:
{
lean_object* v___x_1347_; lean_object* v___x_1348_; 
v___x_1347_ = lean_box(0);
v___x_1348_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1343_, v_k_1346_, v___x_1347_, v_t_1345_);
if (lean_obj_tag(v___x_1348_) == 0)
{
lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1349_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1350_ = l_panic___redArg(v_inst_1344_, v___x_1349_);
return v___x_1350_;
}
else
{
lean_object* v_val_1351_; 
lean_dec(v_inst_1344_);
v_val_1351_ = lean_ctor_get(v___x_1348_, 0);
lean_inc(v_val_1351_);
lean_dec_ref(v___x_1348_);
return v_val_1351_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGE_x21(lean_object* v_00_u03b1_1352_, lean_object* v_00_u03b2_1353_, lean_object* v_cmp_1354_, lean_object* v_inst_1355_, lean_object* v_t_1356_, lean_object* v_k_1357_){
_start:
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = lean_box(0);
v___x_1359_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1354_, v_k_1357_, v___x_1358_, v_t_1356_);
if (lean_obj_tag(v___x_1359_) == 0)
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1360_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1361_ = l_panic___redArg(v_inst_1355_, v___x_1360_);
return v___x_1361_;
}
else
{
lean_object* v_val_1362_; 
lean_dec(v_inst_1355_);
v_val_1362_ = lean_ctor_get(v___x_1359_, 0);
lean_inc(v_val_1362_);
lean_dec_ref(v___x_1359_);
return v_val_1362_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21___redArg(lean_object* v_cmp_1363_, lean_object* v_inst_1364_, lean_object* v_t_1365_, lean_object* v_k_1366_){
_start:
{
lean_object* v___x_1367_; lean_object* v___x_1368_; 
v___x_1367_ = lean_box(0);
v___x_1368_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1363_, v_k_1366_, v___x_1367_, v_t_1365_);
if (lean_obj_tag(v___x_1368_) == 0)
{
lean_object* v___x_1369_; lean_object* v___x_1370_; 
v___x_1369_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1370_ = l_panic___redArg(v_inst_1364_, v___x_1369_);
return v___x_1370_;
}
else
{
lean_object* v_val_1371_; 
lean_dec(v_inst_1364_);
v_val_1371_ = lean_ctor_get(v___x_1368_, 0);
lean_inc(v_val_1371_);
lean_dec_ref(v___x_1368_);
return v_val_1371_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGT_x21(lean_object* v_00_u03b1_1372_, lean_object* v_00_u03b2_1373_, lean_object* v_cmp_1374_, lean_object* v_inst_1375_, lean_object* v_t_1376_, lean_object* v_k_1377_){
_start:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1378_ = lean_box(0);
v___x_1379_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1374_, v_k_1377_, v___x_1378_, v_t_1376_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1380_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1381_ = l_panic___redArg(v_inst_1375_, v___x_1380_);
return v___x_1381_;
}
else
{
lean_object* v_val_1382_; 
lean_dec(v_inst_1375_);
v_val_1382_ = lean_ctor_get(v___x_1379_, 0);
lean_inc(v_val_1382_);
lean_dec_ref(v___x_1379_);
return v_val_1382_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21___redArg(lean_object* v_cmp_1383_, lean_object* v_inst_1384_, lean_object* v_t_1385_, lean_object* v_k_1386_){
_start:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; 
v___x_1387_ = lean_box(0);
v___x_1388_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1383_, v_k_1386_, v___x_1387_, v_t_1385_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1390_ = l_panic___redArg(v_inst_1384_, v___x_1389_);
return v___x_1390_;
}
else
{
lean_object* v_val_1391_; 
lean_dec(v_inst_1384_);
v_val_1391_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_val_1391_);
lean_dec_ref(v___x_1388_);
return v_val_1391_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLE_x21(lean_object* v_00_u03b1_1392_, lean_object* v_00_u03b2_1393_, lean_object* v_cmp_1394_, lean_object* v_inst_1395_, lean_object* v_t_1396_, lean_object* v_k_1397_){
_start:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = lean_box(0);
v___x_1399_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1394_, v_k_1397_, v___x_1398_, v_t_1396_);
if (lean_obj_tag(v___x_1399_) == 0)
{
lean_object* v___x_1400_; lean_object* v___x_1401_; 
v___x_1400_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1401_ = l_panic___redArg(v_inst_1395_, v___x_1400_);
return v___x_1401_;
}
else
{
lean_object* v_val_1402_; 
lean_dec(v_inst_1395_);
v_val_1402_ = lean_ctor_get(v___x_1399_, 0);
lean_inc(v_val_1402_);
lean_dec_ref(v___x_1399_);
return v_val_1402_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21___redArg(lean_object* v_cmp_1403_, lean_object* v_inst_1404_, lean_object* v_t_1405_, lean_object* v_k_1406_){
_start:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1407_ = lean_box(0);
v___x_1408_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1403_, v_k_1406_, v___x_1407_, v_t_1405_);
if (lean_obj_tag(v___x_1408_) == 0)
{
lean_object* v___x_1409_; lean_object* v___x_1410_; 
v___x_1409_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1410_ = l_panic___redArg(v_inst_1404_, v___x_1409_);
return v___x_1410_;
}
else
{
lean_object* v_val_1411_; 
lean_dec(v_inst_1404_);
v_val_1411_ = lean_ctor_get(v___x_1408_, 0);
lean_inc(v_val_1411_);
lean_dec_ref(v___x_1408_);
return v_val_1411_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLT_x21(lean_object* v_00_u03b1_1412_, lean_object* v_00_u03b2_1413_, lean_object* v_cmp_1414_, lean_object* v_inst_1415_, lean_object* v_t_1416_, lean_object* v_k_1417_){
_start:
{
lean_object* v___x_1418_; lean_object* v___x_1419_; 
v___x_1418_ = lean_box(0);
v___x_1419_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1414_, v_k_1417_, v___x_1418_, v_t_1416_);
if (lean_obj_tag(v___x_1419_) == 0)
{
lean_object* v___x_1420_; lean_object* v___x_1421_; 
v___x_1420_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1421_ = l_panic___redArg(v_inst_1415_, v___x_1420_);
return v___x_1421_;
}
else
{
lean_object* v_val_1422_; 
lean_dec(v_inst_1415_);
v_val_1422_ = lean_ctor_get(v___x_1419_, 0);
lean_inc(v_val_1422_);
lean_dec_ref(v___x_1419_);
return v_val_1422_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg(lean_object* v_cmp_1423_, lean_object* v_t_1424_, lean_object* v_k_1425_, lean_object* v_fallback_1426_){
_start:
{
lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1427_ = lean_box(0);
v___x_1428_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1423_, v_k_1425_, v___x_1427_, v_t_1424_);
if (lean_obj_tag(v___x_1428_) == 0)
{
lean_inc(v_fallback_1426_);
return v_fallback_1426_;
}
else
{
lean_object* v_val_1429_; 
v_val_1429_ = lean_ctor_get(v___x_1428_, 0);
lean_inc(v_val_1429_);
lean_dec_ref(v___x_1428_);
return v_val_1429_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___redArg___boxed(lean_object* v_cmp_1430_, lean_object* v_t_1431_, lean_object* v_k_1432_, lean_object* v_fallback_1433_){
_start:
{
lean_object* v_res_1434_; 
v_res_1434_ = l_Std_DTreeMap_getKeyGED___redArg(v_cmp_1430_, v_t_1431_, v_k_1432_, v_fallback_1433_);
lean_dec(v_fallback_1433_);
return v_res_1434_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED(lean_object* v_00_u03b1_1435_, lean_object* v_00_u03b2_1436_, lean_object* v_cmp_1437_, lean_object* v_t_1438_, lean_object* v_k_1439_, lean_object* v_fallback_1440_){
_start:
{
lean_object* v___x_1441_; lean_object* v___x_1442_; 
v___x_1441_ = lean_box(0);
v___x_1442_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1437_, v_k_1439_, v___x_1441_, v_t_1438_);
if (lean_obj_tag(v___x_1442_) == 0)
{
lean_inc(v_fallback_1440_);
return v_fallback_1440_;
}
else
{
lean_object* v_val_1443_; 
v_val_1443_ = lean_ctor_get(v___x_1442_, 0);
lean_inc(v_val_1443_);
lean_dec_ref(v___x_1442_);
return v_val_1443_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGED___boxed(lean_object* v_00_u03b1_1444_, lean_object* v_00_u03b2_1445_, lean_object* v_cmp_1446_, lean_object* v_t_1447_, lean_object* v_k_1448_, lean_object* v_fallback_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l_Std_DTreeMap_getKeyGED(v_00_u03b1_1444_, v_00_u03b2_1445_, v_cmp_1446_, v_t_1447_, v_k_1448_, v_fallback_1449_);
lean_dec(v_fallback_1449_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg(lean_object* v_cmp_1451_, lean_object* v_t_1452_, lean_object* v_k_1453_, lean_object* v_fallback_1454_){
_start:
{
lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1455_ = lean_box(0);
v___x_1456_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1451_, v_k_1453_, v___x_1455_, v_t_1452_);
if (lean_obj_tag(v___x_1456_) == 0)
{
lean_inc(v_fallback_1454_);
return v_fallback_1454_;
}
else
{
lean_object* v_val_1457_; 
v_val_1457_ = lean_ctor_get(v___x_1456_, 0);
lean_inc(v_val_1457_);
lean_dec_ref(v___x_1456_);
return v_val_1457_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___redArg___boxed(lean_object* v_cmp_1458_, lean_object* v_t_1459_, lean_object* v_k_1460_, lean_object* v_fallback_1461_){
_start:
{
lean_object* v_res_1462_; 
v_res_1462_ = l_Std_DTreeMap_getKeyGTD___redArg(v_cmp_1458_, v_t_1459_, v_k_1460_, v_fallback_1461_);
lean_dec(v_fallback_1461_);
return v_res_1462_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD(lean_object* v_00_u03b1_1463_, lean_object* v_00_u03b2_1464_, lean_object* v_cmp_1465_, lean_object* v_t_1466_, lean_object* v_k_1467_, lean_object* v_fallback_1468_){
_start:
{
lean_object* v___x_1469_; lean_object* v___x_1470_; 
v___x_1469_ = lean_box(0);
v___x_1470_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1465_, v_k_1467_, v___x_1469_, v_t_1466_);
if (lean_obj_tag(v___x_1470_) == 0)
{
lean_inc(v_fallback_1468_);
return v_fallback_1468_;
}
else
{
lean_object* v_val_1471_; 
v_val_1471_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_val_1471_);
lean_dec_ref(v___x_1470_);
return v_val_1471_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyGTD___boxed(lean_object* v_00_u03b1_1472_, lean_object* v_00_u03b2_1473_, lean_object* v_cmp_1474_, lean_object* v_t_1475_, lean_object* v_k_1476_, lean_object* v_fallback_1477_){
_start:
{
lean_object* v_res_1478_; 
v_res_1478_ = l_Std_DTreeMap_getKeyGTD(v_00_u03b1_1472_, v_00_u03b2_1473_, v_cmp_1474_, v_t_1475_, v_k_1476_, v_fallback_1477_);
lean_dec(v_fallback_1477_);
return v_res_1478_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg(lean_object* v_cmp_1479_, lean_object* v_t_1480_, lean_object* v_k_1481_, lean_object* v_fallback_1482_){
_start:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; 
v___x_1483_ = lean_box(0);
v___x_1484_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1479_, v_k_1481_, v___x_1483_, v_t_1480_);
if (lean_obj_tag(v___x_1484_) == 0)
{
lean_inc(v_fallback_1482_);
return v_fallback_1482_;
}
else
{
lean_object* v_val_1485_; 
v_val_1485_ = lean_ctor_get(v___x_1484_, 0);
lean_inc(v_val_1485_);
lean_dec_ref(v___x_1484_);
return v_val_1485_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___redArg___boxed(lean_object* v_cmp_1486_, lean_object* v_t_1487_, lean_object* v_k_1488_, lean_object* v_fallback_1489_){
_start:
{
lean_object* v_res_1490_; 
v_res_1490_ = l_Std_DTreeMap_getKeyLED___redArg(v_cmp_1486_, v_t_1487_, v_k_1488_, v_fallback_1489_);
lean_dec(v_fallback_1489_);
return v_res_1490_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED(lean_object* v_00_u03b1_1491_, lean_object* v_00_u03b2_1492_, lean_object* v_cmp_1493_, lean_object* v_t_1494_, lean_object* v_k_1495_, lean_object* v_fallback_1496_){
_start:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1497_ = lean_box(0);
v___x_1498_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1493_, v_k_1495_, v___x_1497_, v_t_1494_);
if (lean_obj_tag(v___x_1498_) == 0)
{
lean_inc(v_fallback_1496_);
return v_fallback_1496_;
}
else
{
lean_object* v_val_1499_; 
v_val_1499_ = lean_ctor_get(v___x_1498_, 0);
lean_inc(v_val_1499_);
lean_dec_ref(v___x_1498_);
return v_val_1499_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLED___boxed(lean_object* v_00_u03b1_1500_, lean_object* v_00_u03b2_1501_, lean_object* v_cmp_1502_, lean_object* v_t_1503_, lean_object* v_k_1504_, lean_object* v_fallback_1505_){
_start:
{
lean_object* v_res_1506_; 
v_res_1506_ = l_Std_DTreeMap_getKeyLED(v_00_u03b1_1500_, v_00_u03b2_1501_, v_cmp_1502_, v_t_1503_, v_k_1504_, v_fallback_1505_);
lean_dec(v_fallback_1505_);
return v_res_1506_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg(lean_object* v_cmp_1507_, lean_object* v_t_1508_, lean_object* v_k_1509_, lean_object* v_fallback_1510_){
_start:
{
lean_object* v___x_1511_; lean_object* v___x_1512_; 
v___x_1511_ = lean_box(0);
v___x_1512_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1507_, v_k_1509_, v___x_1511_, v_t_1508_);
if (lean_obj_tag(v___x_1512_) == 0)
{
lean_inc(v_fallback_1510_);
return v_fallback_1510_;
}
else
{
lean_object* v_val_1513_; 
v_val_1513_ = lean_ctor_get(v___x_1512_, 0);
lean_inc(v_val_1513_);
lean_dec_ref(v___x_1512_);
return v_val_1513_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___redArg___boxed(lean_object* v_cmp_1514_, lean_object* v_t_1515_, lean_object* v_k_1516_, lean_object* v_fallback_1517_){
_start:
{
lean_object* v_res_1518_; 
v_res_1518_ = l_Std_DTreeMap_getKeyLTD___redArg(v_cmp_1514_, v_t_1515_, v_k_1516_, v_fallback_1517_);
lean_dec(v_fallback_1517_);
return v_res_1518_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD(lean_object* v_00_u03b1_1519_, lean_object* v_00_u03b2_1520_, lean_object* v_cmp_1521_, lean_object* v_t_1522_, lean_object* v_k_1523_, lean_object* v_fallback_1524_){
_start:
{
lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___x_1525_ = lean_box(0);
v___x_1526_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1521_, v_k_1523_, v___x_1525_, v_t_1522_);
if (lean_obj_tag(v___x_1526_) == 0)
{
lean_inc(v_fallback_1524_);
return v_fallback_1524_;
}
else
{
lean_object* v_val_1527_; 
v_val_1527_ = lean_ctor_get(v___x_1526_, 0);
lean_inc(v_val_1527_);
lean_dec_ref(v___x_1526_);
return v_val_1527_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_getKeyLTD___boxed(lean_object* v_00_u03b1_1528_, lean_object* v_00_u03b2_1529_, lean_object* v_cmp_1530_, lean_object* v_t_1531_, lean_object* v_k_1532_, lean_object* v_fallback_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l_Std_DTreeMap_getKeyLTD(v_00_u03b1_1528_, v_00_u03b2_1529_, v_cmp_1530_, v_t_1531_, v_k_1532_, v_fallback_1533_);
lean_dec(v_fallback_1533_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_1535_, lean_object* v_t_1536_, lean_object* v_a_1537_, lean_object* v_b_1538_){
_start:
{
lean_object* v___x_1539_; 
lean_inc(v_a_1537_);
lean_inc(v_t_1536_);
lean_inc_ref(v_cmp_1535_);
v___x_1539_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1535_, v_t_1536_, v_a_1537_);
if (lean_obj_tag(v___x_1539_) == 0)
{
uint8_t v___x_1540_; 
lean_inc(v_t_1536_);
lean_inc(v_a_1537_);
lean_inc_ref(v_cmp_1535_);
v___x_1540_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1535_, v_a_1537_, v_t_1536_);
if (v___x_1540_ == 0)
{
lean_object* v___x_1541_; lean_object* v___x_1542_; 
v___x_1541_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1535_, v_a_1537_, v_b_1538_, v_t_1536_);
v___x_1542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1542_, 0, v___x_1539_);
lean_ctor_set(v___x_1542_, 1, v___x_1541_);
return v___x_1542_;
}
else
{
lean_object* v___x_1543_; 
lean_dec(v_b_1538_);
lean_dec(v_a_1537_);
lean_dec_ref(v_cmp_1535_);
v___x_1543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1539_);
lean_ctor_set(v___x_1543_, 1, v_t_1536_);
return v___x_1543_;
}
}
else
{
lean_object* v___x_1544_; 
lean_dec(v_b_1538_);
lean_dec(v_a_1537_);
lean_dec_ref(v_cmp_1535_);
v___x_1544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1544_, 0, v___x_1539_);
lean_ctor_set(v___x_1544_, 1, v_t_1536_);
return v___x_1544_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_1545_, lean_object* v_cmp_1546_, lean_object* v_00_u03b2_1547_, lean_object* v_t_1548_, lean_object* v_a_1549_, lean_object* v_b_1550_){
_start:
{
lean_object* v___x_1551_; 
lean_inc(v_a_1549_);
lean_inc(v_t_1548_);
lean_inc_ref(v_cmp_1546_);
v___x_1551_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1546_, v_t_1548_, v_a_1549_);
if (lean_obj_tag(v___x_1551_) == 0)
{
uint8_t v___x_1552_; 
lean_inc(v_t_1548_);
lean_inc(v_a_1549_);
lean_inc_ref(v_cmp_1546_);
v___x_1552_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1546_, v_a_1549_, v_t_1548_);
if (v___x_1552_ == 0)
{
lean_object* v___x_1553_; lean_object* v___x_1554_; 
v___x_1553_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1546_, v_a_1549_, v_b_1550_, v_t_1548_);
v___x_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1554_, 0, v___x_1551_);
lean_ctor_set(v___x_1554_, 1, v___x_1553_);
return v___x_1554_;
}
else
{
lean_object* v___x_1555_; 
lean_dec(v_b_1550_);
lean_dec(v_a_1549_);
lean_dec_ref(v_cmp_1546_);
v___x_1555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1555_, 0, v___x_1551_);
lean_ctor_set(v___x_1555_, 1, v_t_1548_);
return v___x_1555_;
}
}
else
{
lean_object* v___x_1556_; 
lean_dec(v_b_1550_);
lean_dec(v_a_1549_);
lean_dec_ref(v_cmp_1546_);
v___x_1556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1556_, 0, v___x_1551_);
lean_ctor_set(v___x_1556_, 1, v_t_1548_);
return v___x_1556_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f___redArg(lean_object* v_cmp_1557_, lean_object* v_t_1558_, lean_object* v_a_1559_){
_start:
{
lean_object* v___x_1560_; 
v___x_1560_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1557_, v_t_1558_, v_a_1559_);
return v___x_1560_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x3f(lean_object* v_00_u03b1_1561_, lean_object* v_cmp_1562_, lean_object* v_00_u03b2_1563_, lean_object* v_t_1564_, lean_object* v_a_1565_){
_start:
{
lean_object* v___x_1566_; 
v___x_1566_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_1562_, v_t_1564_, v_a_1565_);
return v___x_1566_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get___redArg(lean_object* v_cmp_1567_, lean_object* v_t_1568_, lean_object* v_a_1569_){
_start:
{
lean_object* v___x_1570_; 
v___x_1570_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1567_, v_t_1568_, v_a_1569_);
return v___x_1570_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get(lean_object* v_00_u03b1_1571_, lean_object* v_cmp_1572_, lean_object* v_00_u03b2_1573_, lean_object* v_t_1574_, lean_object* v_a_1575_, lean_object* v_h_1576_){
_start:
{
lean_object* v___x_1577_; 
v___x_1577_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_1572_, v_t_1574_, v_a_1575_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21___redArg(lean_object* v_cmp_1578_, lean_object* v_inst_1579_, lean_object* v_t_1580_, lean_object* v_a_1581_){
_start:
{
lean_object* v___x_1582_; 
v___x_1582_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1578_, v_inst_1579_, v_t_1580_, v_a_1581_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_get_x21(lean_object* v_00_u03b1_1583_, lean_object* v_cmp_1584_, lean_object* v_00_u03b2_1585_, lean_object* v_inst_1586_, lean_object* v_t_1587_, lean_object* v_a_1588_){
_start:
{
lean_object* v___x_1589_; 
v___x_1589_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_1584_, v_inst_1586_, v_t_1587_, v_a_1588_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg(lean_object* v_cmp_1590_, lean_object* v_t_1591_, lean_object* v_a_1592_, lean_object* v_fallback_1593_){
_start:
{
lean_object* v___x_1594_; 
v___x_1594_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1590_, v_t_1591_, v_a_1592_, v_fallback_1593_);
return v___x_1594_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___redArg___boxed(lean_object* v_cmp_1595_, lean_object* v_t_1596_, lean_object* v_a_1597_, lean_object* v_fallback_1598_){
_start:
{
lean_object* v_res_1599_; 
v_res_1599_ = l_Std_DTreeMap_Const_getD___redArg(v_cmp_1595_, v_t_1596_, v_a_1597_, v_fallback_1598_);
lean_dec(v_fallback_1598_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD(lean_object* v_00_u03b1_1600_, lean_object* v_cmp_1601_, lean_object* v_00_u03b2_1602_, lean_object* v_t_1603_, lean_object* v_a_1604_, lean_object* v_fallback_1605_){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_1601_, v_t_1603_, v_a_1604_, v_fallback_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getD___boxed(lean_object* v_00_u03b1_1607_, lean_object* v_cmp_1608_, lean_object* v_00_u03b2_1609_, lean_object* v_t_1610_, lean_object* v_a_1611_, lean_object* v_fallback_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Std_DTreeMap_Const_getD(v_00_u03b1_1607_, v_cmp_1608_, v_00_u03b2_1609_, v_t_1610_, v_a_1611_, v_fallback_1612_);
lean_dec(v_fallback_1612_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg(lean_object* v_t_1614_){
_start:
{
lean_object* v___x_1615_; 
v___x_1615_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1614_);
return v___x_1615_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___redArg___boxed(lean_object* v_t_1616_){
_start:
{
lean_object* v_res_1617_; 
v_res_1617_ = l_Std_DTreeMap_Const_minEntry_x3f___redArg(v_t_1616_);
lean_dec(v_t_1616_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f(lean_object* v_00_u03b1_1618_, lean_object* v_cmp_1619_, lean_object* v_00_u03b2_1620_, lean_object* v_t_1621_){
_start:
{
lean_object* v___x_1622_; 
v___x_1622_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_1621_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_1623_, lean_object* v_cmp_1624_, lean_object* v_00_u03b2_1625_, lean_object* v_t_1626_){
_start:
{
lean_object* v_res_1627_; 
v_res_1627_ = l_Std_DTreeMap_Const_minEntry_x3f(v_00_u03b1_1623_, v_cmp_1624_, v_00_u03b2_1625_, v_t_1626_);
lean_dec(v_t_1626_);
lean_dec_ref(v_cmp_1624_);
return v_res_1627_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg(lean_object* v_t_1628_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_t_1628_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___redArg___boxed(lean_object* v_t_1630_){
_start:
{
lean_object* v_res_1631_; 
v_res_1631_ = l_Std_DTreeMap_Const_minEntry___redArg(v_t_1630_);
lean_dec(v_t_1630_);
return v_res_1631_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry(lean_object* v_00_u03b1_1632_, lean_object* v_cmp_1633_, lean_object* v_00_u03b2_1634_, lean_object* v_t_1635_, lean_object* v_h_1636_){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_t_1635_);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry___boxed(lean_object* v_00_u03b1_1638_, lean_object* v_cmp_1639_, lean_object* v_00_u03b2_1640_, lean_object* v_t_1641_, lean_object* v_h_1642_){
_start:
{
lean_object* v_res_1643_; 
v_res_1643_ = l_Std_DTreeMap_Const_minEntry(v_00_u03b1_1638_, v_cmp_1639_, v_00_u03b2_1640_, v_t_1641_, v_h_1642_);
lean_dec(v_t_1641_);
lean_dec_ref(v_cmp_1639_);
return v_res_1643_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg(lean_object* v_inst_1644_, lean_object* v_t_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1644_, v_t_1645_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_1647_, lean_object* v_t_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_Std_DTreeMap_Const_minEntry_x21___redArg(v_inst_1647_, v_t_1648_);
lean_dec(v_t_1648_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21(lean_object* v_00_u03b1_1650_, lean_object* v_cmp_1651_, lean_object* v_00_u03b2_1652_, lean_object* v_inst_1653_, lean_object* v_t_1654_){
_start:
{
lean_object* v___x_1655_; 
v___x_1655_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_1653_, v_t_1654_);
return v___x_1655_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_1656_, lean_object* v_cmp_1657_, lean_object* v_00_u03b2_1658_, lean_object* v_inst_1659_, lean_object* v_t_1660_){
_start:
{
lean_object* v_res_1661_; 
v_res_1661_ = l_Std_DTreeMap_Const_minEntry_x21(v_00_u03b1_1656_, v_cmp_1657_, v_00_u03b2_1658_, v_inst_1659_, v_t_1660_);
lean_dec(v_t_1660_);
lean_dec_ref(v_cmp_1657_);
return v_res_1661_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg(lean_object* v_t_1662_, lean_object* v_fallback_1663_){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1662_, v_fallback_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___redArg___boxed(lean_object* v_t_1665_, lean_object* v_fallback_1666_){
_start:
{
lean_object* v_res_1667_; 
v_res_1667_ = l_Std_DTreeMap_Const_minEntryD___redArg(v_t_1665_, v_fallback_1666_);
lean_dec_ref(v_fallback_1666_);
lean_dec(v_t_1665_);
return v_res_1667_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD(lean_object* v_00_u03b1_1668_, lean_object* v_cmp_1669_, lean_object* v_00_u03b2_1670_, lean_object* v_t_1671_, lean_object* v_fallback_1672_){
_start:
{
lean_object* v___x_1673_; 
v___x_1673_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_1671_, v_fallback_1672_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_minEntryD___boxed(lean_object* v_00_u03b1_1674_, lean_object* v_cmp_1675_, lean_object* v_00_u03b2_1676_, lean_object* v_t_1677_, lean_object* v_fallback_1678_){
_start:
{
lean_object* v_res_1679_; 
v_res_1679_ = l_Std_DTreeMap_Const_minEntryD(v_00_u03b1_1674_, v_cmp_1675_, v_00_u03b2_1676_, v_t_1677_, v_fallback_1678_);
lean_dec_ref(v_fallback_1678_);
lean_dec(v_t_1677_);
lean_dec_ref(v_cmp_1675_);
return v_res_1679_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg(lean_object* v_t_1680_){
_start:
{
lean_object* v___x_1681_; 
v___x_1681_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1680_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___redArg___boxed(lean_object* v_t_1682_){
_start:
{
lean_object* v_res_1683_; 
v_res_1683_ = l_Std_DTreeMap_Const_maxEntry_x3f___redArg(v_t_1682_);
lean_dec(v_t_1682_);
return v_res_1683_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f(lean_object* v_00_u03b1_1684_, lean_object* v_cmp_1685_, lean_object* v_00_u03b2_1686_, lean_object* v_t_1687_){
_start:
{
lean_object* v___x_1688_; 
v___x_1688_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_1687_);
return v___x_1688_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1689_, lean_object* v_cmp_1690_, lean_object* v_00_u03b2_1691_, lean_object* v_t_1692_){
_start:
{
lean_object* v_res_1693_; 
v_res_1693_ = l_Std_DTreeMap_Const_maxEntry_x3f(v_00_u03b1_1689_, v_cmp_1690_, v_00_u03b2_1691_, v_t_1692_);
lean_dec(v_t_1692_);
lean_dec_ref(v_cmp_1690_);
return v_res_1693_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg(lean_object* v_t_1694_){
_start:
{
lean_object* v___x_1695_; 
v___x_1695_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_t_1694_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___redArg___boxed(lean_object* v_t_1696_){
_start:
{
lean_object* v_res_1697_; 
v_res_1697_ = l_Std_DTreeMap_Const_maxEntry___redArg(v_t_1696_);
lean_dec(v_t_1696_);
return v_res_1697_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry(lean_object* v_00_u03b1_1698_, lean_object* v_cmp_1699_, lean_object* v_00_u03b2_1700_, lean_object* v_t_1701_, lean_object* v_h_1702_){
_start:
{
lean_object* v___x_1703_; 
v___x_1703_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_t_1701_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry___boxed(lean_object* v_00_u03b1_1704_, lean_object* v_cmp_1705_, lean_object* v_00_u03b2_1706_, lean_object* v_t_1707_, lean_object* v_h_1708_){
_start:
{
lean_object* v_res_1709_; 
v_res_1709_ = l_Std_DTreeMap_Const_maxEntry(v_00_u03b1_1704_, v_cmp_1705_, v_00_u03b2_1706_, v_t_1707_, v_h_1708_);
lean_dec(v_t_1707_);
lean_dec_ref(v_cmp_1705_);
return v_res_1709_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg(lean_object* v_inst_1710_, lean_object* v_t_1711_){
_start:
{
lean_object* v___x_1712_; 
v___x_1712_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1710_, v_t_1711_);
return v___x_1712_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_1713_, lean_object* v_t_1714_){
_start:
{
lean_object* v_res_1715_; 
v_res_1715_ = l_Std_DTreeMap_Const_maxEntry_x21___redArg(v_inst_1713_, v_t_1714_);
lean_dec(v_t_1714_);
return v_res_1715_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21(lean_object* v_00_u03b1_1716_, lean_object* v_cmp_1717_, lean_object* v_00_u03b2_1718_, lean_object* v_inst_1719_, lean_object* v_t_1720_){
_start:
{
lean_object* v___x_1721_; 
v___x_1721_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_1719_, v_t_1720_);
return v___x_1721_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_1722_, lean_object* v_cmp_1723_, lean_object* v_00_u03b2_1724_, lean_object* v_inst_1725_, lean_object* v_t_1726_){
_start:
{
lean_object* v_res_1727_; 
v_res_1727_ = l_Std_DTreeMap_Const_maxEntry_x21(v_00_u03b1_1722_, v_cmp_1723_, v_00_u03b2_1724_, v_inst_1725_, v_t_1726_);
lean_dec(v_t_1726_);
lean_dec_ref(v_cmp_1723_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg(lean_object* v_t_1728_, lean_object* v_fallback_1729_){
_start:
{
lean_object* v___x_1730_; 
v___x_1730_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1728_, v_fallback_1729_);
return v___x_1730_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___redArg___boxed(lean_object* v_t_1731_, lean_object* v_fallback_1732_){
_start:
{
lean_object* v_res_1733_; 
v_res_1733_ = l_Std_DTreeMap_Const_maxEntryD___redArg(v_t_1731_, v_fallback_1732_);
lean_dec_ref(v_fallback_1732_);
lean_dec(v_t_1731_);
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD(lean_object* v_00_u03b1_1734_, lean_object* v_cmp_1735_, lean_object* v_00_u03b2_1736_, lean_object* v_t_1737_, lean_object* v_fallback_1738_){
_start:
{
lean_object* v___x_1739_; 
v___x_1739_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_1737_, v_fallback_1738_);
return v___x_1739_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_maxEntryD___boxed(lean_object* v_00_u03b1_1740_, lean_object* v_cmp_1741_, lean_object* v_00_u03b2_1742_, lean_object* v_t_1743_, lean_object* v_fallback_1744_){
_start:
{
lean_object* v_res_1745_; 
v_res_1745_ = l_Std_DTreeMap_Const_maxEntryD(v_00_u03b1_1740_, v_cmp_1741_, v_00_u03b2_1742_, v_t_1743_, v_fallback_1744_);
lean_dec_ref(v_fallback_1744_);
lean_dec(v_t_1743_);
lean_dec_ref(v_cmp_1741_);
return v_res_1745_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg(lean_object* v_t_1746_, lean_object* v_n_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1746_, v_n_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_1749_, lean_object* v_n_1750_){
_start:
{
lean_object* v_res_1751_; 
v_res_1751_ = l_Std_DTreeMap_Const_entryAtIdx_x3f___redArg(v_t_1749_, v_n_1750_);
lean_dec(v_t_1749_);
return v_res_1751_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_1752_, lean_object* v_cmp_1753_, lean_object* v_00_u03b2_1754_, lean_object* v_t_1755_, lean_object* v_n_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_1755_, v_n_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_1758_, lean_object* v_cmp_1759_, lean_object* v_00_u03b2_1760_, lean_object* v_t_1761_, lean_object* v_n_1762_){
_start:
{
lean_object* v_res_1763_; 
v_res_1763_ = l_Std_DTreeMap_Const_entryAtIdx_x3f(v_00_u03b1_1758_, v_cmp_1759_, v_00_u03b2_1760_, v_t_1761_, v_n_1762_);
lean_dec(v_t_1761_);
lean_dec_ref(v_cmp_1759_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg(lean_object* v_t_1764_, lean_object* v_n_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_t_1764_, v_n_1765_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___redArg___boxed(lean_object* v_t_1767_, lean_object* v_n_1768_){
_start:
{
lean_object* v_res_1769_; 
v_res_1769_ = l_Std_DTreeMap_Const_entryAtIdx___redArg(v_t_1767_, v_n_1768_);
lean_dec(v_t_1767_);
return v_res_1769_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx(lean_object* v_00_u03b1_1770_, lean_object* v_cmp_1771_, lean_object* v_00_u03b2_1772_, lean_object* v_t_1773_, lean_object* v_n_1774_, lean_object* v_h_1775_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_t_1773_, v_n_1774_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx___boxed(lean_object* v_00_u03b1_1777_, lean_object* v_cmp_1778_, lean_object* v_00_u03b2_1779_, lean_object* v_t_1780_, lean_object* v_n_1781_, lean_object* v_h_1782_){
_start:
{
lean_object* v_res_1783_; 
v_res_1783_ = l_Std_DTreeMap_Const_entryAtIdx(v_00_u03b1_1777_, v_cmp_1778_, v_00_u03b2_1779_, v_t_1780_, v_n_1781_, v_h_1782_);
lean_dec(v_t_1780_);
lean_dec_ref(v_cmp_1778_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg(lean_object* v_inst_1784_, lean_object* v_t_1785_, lean_object* v_n_1786_){
_start:
{
lean_object* v___x_1787_; 
v___x_1787_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1784_, v_t_1785_, v_n_1786_);
return v___x_1787_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_1788_, lean_object* v_t_1789_, lean_object* v_n_1790_){
_start:
{
lean_object* v_res_1791_; 
v_res_1791_ = l_Std_DTreeMap_Const_entryAtIdx_x21___redArg(v_inst_1788_, v_t_1789_, v_n_1790_);
lean_dec(v_t_1789_);
return v_res_1791_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21(lean_object* v_00_u03b1_1792_, lean_object* v_cmp_1793_, lean_object* v_00_u03b2_1794_, lean_object* v_inst_1795_, lean_object* v_t_1796_, lean_object* v_n_1797_){
_start:
{
lean_object* v___x_1798_; 
v___x_1798_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_1795_, v_t_1796_, v_n_1797_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_1799_, lean_object* v_cmp_1800_, lean_object* v_00_u03b2_1801_, lean_object* v_inst_1802_, lean_object* v_t_1803_, lean_object* v_n_1804_){
_start:
{
lean_object* v_res_1805_; 
v_res_1805_ = l_Std_DTreeMap_Const_entryAtIdx_x21(v_00_u03b1_1799_, v_cmp_1800_, v_00_u03b2_1801_, v_inst_1802_, v_t_1803_, v_n_1804_);
lean_dec(v_t_1803_);
lean_dec_ref(v_cmp_1800_);
return v_res_1805_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg(lean_object* v_t_1806_, lean_object* v_n_1807_, lean_object* v_fallback_1808_){
_start:
{
lean_object* v___x_1809_; 
v___x_1809_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1806_, v_n_1807_, v_fallback_1808_);
return v___x_1809_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___redArg___boxed(lean_object* v_t_1810_, lean_object* v_n_1811_, lean_object* v_fallback_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = l_Std_DTreeMap_Const_entryAtIdxD___redArg(v_t_1810_, v_n_1811_, v_fallback_1812_);
lean_dec_ref(v_fallback_1812_);
lean_dec(v_t_1810_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD(lean_object* v_00_u03b1_1814_, lean_object* v_cmp_1815_, lean_object* v_00_u03b2_1816_, lean_object* v_t_1817_, lean_object* v_n_1818_, lean_object* v_fallback_1819_){
_start:
{
lean_object* v___x_1820_; 
v___x_1820_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_1817_, v_n_1818_, v_fallback_1819_);
return v___x_1820_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_1821_, lean_object* v_cmp_1822_, lean_object* v_00_u03b2_1823_, lean_object* v_t_1824_, lean_object* v_n_1825_, lean_object* v_fallback_1826_){
_start:
{
lean_object* v_res_1827_; 
v_res_1827_ = l_Std_DTreeMap_Const_entryAtIdxD(v_00_u03b1_1821_, v_cmp_1822_, v_00_u03b2_1823_, v_t_1824_, v_n_1825_, v_fallback_1826_);
lean_dec_ref(v_fallback_1826_);
lean_dec(v_t_1824_);
lean_dec_ref(v_cmp_1822_);
return v_res_1827_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f___redArg(lean_object* v_cmp_1828_, lean_object* v_t_1829_, lean_object* v_k_1830_){
_start:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___x_1831_ = lean_box(0);
v___x_1832_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1828_, v_k_1830_, v___x_1831_, v_t_1829_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x3f(lean_object* v_00_u03b1_1833_, lean_object* v_cmp_1834_, lean_object* v_00_u03b2_1835_, lean_object* v_t_1836_, lean_object* v_k_1837_){
_start:
{
lean_object* v___x_1838_; lean_object* v___x_1839_; 
v___x_1838_ = lean_box(0);
v___x_1839_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1834_, v_k_1837_, v___x_1838_, v_t_1836_);
return v___x_1839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f___redArg(lean_object* v_cmp_1840_, lean_object* v_t_1841_, lean_object* v_k_1842_){
_start:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1843_ = lean_box(0);
v___x_1844_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1840_, v_k_1842_, v___x_1843_, v_t_1841_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x3f(lean_object* v_00_u03b1_1845_, lean_object* v_cmp_1846_, lean_object* v_00_u03b2_1847_, lean_object* v_t_1848_, lean_object* v_k_1849_){
_start:
{
lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___x_1850_ = lean_box(0);
v___x_1851_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1846_, v_k_1849_, v___x_1850_, v_t_1848_);
return v___x_1851_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f___redArg(lean_object* v_cmp_1852_, lean_object* v_t_1853_, lean_object* v_k_1854_){
_start:
{
lean_object* v___x_1855_; lean_object* v___x_1856_; 
v___x_1855_ = lean_box(0);
v___x_1856_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1852_, v_k_1854_, v___x_1855_, v_t_1853_);
return v___x_1856_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x3f(lean_object* v_00_u03b1_1857_, lean_object* v_cmp_1858_, lean_object* v_00_u03b2_1859_, lean_object* v_t_1860_, lean_object* v_k_1861_){
_start:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; 
v___x_1862_ = lean_box(0);
v___x_1863_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1858_, v_k_1861_, v___x_1862_, v_t_1860_);
return v___x_1863_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f___redArg(lean_object* v_cmp_1864_, lean_object* v_t_1865_, lean_object* v_k_1866_){
_start:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; 
v___x_1867_ = lean_box(0);
v___x_1868_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1864_, v_k_1866_, v___x_1867_, v_t_1865_);
return v___x_1868_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x3f(lean_object* v_00_u03b1_1869_, lean_object* v_cmp_1870_, lean_object* v_00_u03b2_1871_, lean_object* v_t_1872_, lean_object* v_k_1873_){
_start:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1874_ = lean_box(0);
v___x_1875_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1870_, v_k_1873_, v___x_1874_, v_t_1872_);
return v___x_1875_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21___redArg(lean_object* v_cmp_1876_, lean_object* v_inst_1877_, lean_object* v_t_1878_, lean_object* v_k_1879_){
_start:
{
lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1880_ = lean_box(0);
v___x_1881_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1876_, v_k_1879_, v___x_1880_, v_t_1878_);
if (lean_obj_tag(v___x_1881_) == 0)
{
lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1882_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1883_ = l_panic___redArg(v_inst_1877_, v___x_1882_);
return v___x_1883_;
}
else
{
lean_object* v_val_1884_; 
lean_dec_ref(v_inst_1877_);
v_val_1884_ = lean_ctor_get(v___x_1881_, 0);
lean_inc(v_val_1884_);
lean_dec_ref(v___x_1881_);
return v_val_1884_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGE_x21(lean_object* v_00_u03b1_1885_, lean_object* v_cmp_1886_, lean_object* v_00_u03b2_1887_, lean_object* v_inst_1888_, lean_object* v_t_1889_, lean_object* v_k_1890_){
_start:
{
lean_object* v___x_1891_; lean_object* v___x_1892_; 
v___x_1891_ = lean_box(0);
v___x_1892_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1886_, v_k_1890_, v___x_1891_, v_t_1889_);
if (lean_obj_tag(v___x_1892_) == 0)
{
lean_object* v___x_1893_; lean_object* v___x_1894_; 
v___x_1893_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1894_ = l_panic___redArg(v_inst_1888_, v___x_1893_);
return v___x_1894_;
}
else
{
lean_object* v_val_1895_; 
lean_dec_ref(v_inst_1888_);
v_val_1895_ = lean_ctor_get(v___x_1892_, 0);
lean_inc(v_val_1895_);
lean_dec_ref(v___x_1892_);
return v_val_1895_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21___redArg(lean_object* v_cmp_1896_, lean_object* v_inst_1897_, lean_object* v_t_1898_, lean_object* v_k_1899_){
_start:
{
lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1900_ = lean_box(0);
v___x_1901_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1896_, v_k_1899_, v___x_1900_, v_t_1898_);
if (lean_obj_tag(v___x_1901_) == 0)
{
lean_object* v___x_1902_; lean_object* v___x_1903_; 
v___x_1902_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1903_ = l_panic___redArg(v_inst_1897_, v___x_1902_);
return v___x_1903_;
}
else
{
lean_object* v_val_1904_; 
lean_dec_ref(v_inst_1897_);
v_val_1904_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_val_1904_);
lean_dec_ref(v___x_1901_);
return v_val_1904_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGT_x21(lean_object* v_00_u03b1_1905_, lean_object* v_cmp_1906_, lean_object* v_00_u03b2_1907_, lean_object* v_inst_1908_, lean_object* v_t_1909_, lean_object* v_k_1910_){
_start:
{
lean_object* v___x_1911_; lean_object* v___x_1912_; 
v___x_1911_ = lean_box(0);
v___x_1912_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1906_, v_k_1910_, v___x_1911_, v_t_1909_);
if (lean_obj_tag(v___x_1912_) == 0)
{
lean_object* v___x_1913_; lean_object* v___x_1914_; 
v___x_1913_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1914_ = l_panic___redArg(v_inst_1908_, v___x_1913_);
return v___x_1914_;
}
else
{
lean_object* v_val_1915_; 
lean_dec_ref(v_inst_1908_);
v_val_1915_ = lean_ctor_get(v___x_1912_, 0);
lean_inc(v_val_1915_);
lean_dec_ref(v___x_1912_);
return v_val_1915_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21___redArg(lean_object* v_cmp_1916_, lean_object* v_inst_1917_, lean_object* v_t_1918_, lean_object* v_k_1919_){
_start:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1920_ = lean_box(0);
v___x_1921_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1916_, v_k_1919_, v___x_1920_, v_t_1918_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v___x_1922_; lean_object* v___x_1923_; 
v___x_1922_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1923_ = l_panic___redArg(v_inst_1917_, v___x_1922_);
return v___x_1923_;
}
else
{
lean_object* v_val_1924_; 
lean_dec_ref(v_inst_1917_);
v_val_1924_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_val_1924_);
lean_dec_ref(v___x_1921_);
return v_val_1924_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLE_x21(lean_object* v_00_u03b1_1925_, lean_object* v_cmp_1926_, lean_object* v_00_u03b2_1927_, lean_object* v_inst_1928_, lean_object* v_t_1929_, lean_object* v_k_1930_){
_start:
{
lean_object* v___x_1931_; lean_object* v___x_1932_; 
v___x_1931_ = lean_box(0);
v___x_1932_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1926_, v_k_1930_, v___x_1931_, v_t_1929_);
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v___x_1933_; lean_object* v___x_1934_; 
v___x_1933_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1934_ = l_panic___redArg(v_inst_1928_, v___x_1933_);
return v___x_1934_;
}
else
{
lean_object* v_val_1935_; 
lean_dec_ref(v_inst_1928_);
v_val_1935_ = lean_ctor_get(v___x_1932_, 0);
lean_inc(v_val_1935_);
lean_dec_ref(v___x_1932_);
return v_val_1935_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21___redArg(lean_object* v_cmp_1936_, lean_object* v_inst_1937_, lean_object* v_t_1938_, lean_object* v_k_1939_){
_start:
{
lean_object* v___x_1940_; lean_object* v___x_1941_; 
v___x_1940_ = lean_box(0);
v___x_1941_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1936_, v_k_1939_, v___x_1940_, v_t_1938_);
if (lean_obj_tag(v___x_1941_) == 0)
{
lean_object* v___x_1942_; lean_object* v___x_1943_; 
v___x_1942_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1943_ = l_panic___redArg(v_inst_1937_, v___x_1942_);
return v___x_1943_;
}
else
{
lean_object* v_val_1944_; 
lean_dec_ref(v_inst_1937_);
v_val_1944_ = lean_ctor_get(v___x_1941_, 0);
lean_inc(v_val_1944_);
lean_dec_ref(v___x_1941_);
return v_val_1944_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLT_x21(lean_object* v_00_u03b1_1945_, lean_object* v_cmp_1946_, lean_object* v_00_u03b2_1947_, lean_object* v_inst_1948_, lean_object* v_t_1949_, lean_object* v_k_1950_){
_start:
{
lean_object* v___x_1951_; lean_object* v___x_1952_; 
v___x_1951_ = lean_box(0);
v___x_1952_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1946_, v_k_1950_, v___x_1951_, v_t_1949_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = lean_obj_once(&l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_getEntryGE_x21___redArg___closed__3);
v___x_1954_ = l_panic___redArg(v_inst_1948_, v___x_1953_);
return v___x_1954_;
}
else
{
lean_object* v_val_1955_; 
lean_dec_ref(v_inst_1948_);
v_val_1955_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_val_1955_);
lean_dec_ref(v___x_1952_);
return v_val_1955_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg(lean_object* v_cmp_1956_, lean_object* v_t_1957_, lean_object* v_k_1958_, lean_object* v_fallback_1959_){
_start:
{
lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1960_ = lean_box(0);
v___x_1961_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1956_, v_k_1958_, v___x_1960_, v_t_1957_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_inc_ref(v_fallback_1959_);
return v_fallback_1959_;
}
else
{
lean_object* v_val_1962_; 
v_val_1962_ = lean_ctor_get(v___x_1961_, 0);
lean_inc(v_val_1962_);
lean_dec_ref(v___x_1961_);
return v_val_1962_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___redArg___boxed(lean_object* v_cmp_1963_, lean_object* v_t_1964_, lean_object* v_k_1965_, lean_object* v_fallback_1966_){
_start:
{
lean_object* v_res_1967_; 
v_res_1967_ = l_Std_DTreeMap_Const_getEntryGED___redArg(v_cmp_1963_, v_t_1964_, v_k_1965_, v_fallback_1966_);
lean_dec_ref(v_fallback_1966_);
return v_res_1967_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED(lean_object* v_00_u03b1_1968_, lean_object* v_cmp_1969_, lean_object* v_00_u03b2_1970_, lean_object* v_t_1971_, lean_object* v_k_1972_, lean_object* v_fallback_1973_){
_start:
{
lean_object* v___x_1974_; lean_object* v___x_1975_; 
v___x_1974_ = lean_box(0);
v___x_1975_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1969_, v_k_1972_, v___x_1974_, v_t_1971_);
if (lean_obj_tag(v___x_1975_) == 0)
{
lean_inc_ref(v_fallback_1973_);
return v_fallback_1973_;
}
else
{
lean_object* v_val_1976_; 
v_val_1976_ = lean_ctor_get(v___x_1975_, 0);
lean_inc(v_val_1976_);
lean_dec_ref(v___x_1975_);
return v_val_1976_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGED___boxed(lean_object* v_00_u03b1_1977_, lean_object* v_cmp_1978_, lean_object* v_00_u03b2_1979_, lean_object* v_t_1980_, lean_object* v_k_1981_, lean_object* v_fallback_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Std_DTreeMap_Const_getEntryGED(v_00_u03b1_1977_, v_cmp_1978_, v_00_u03b2_1979_, v_t_1980_, v_k_1981_, v_fallback_1982_);
lean_dec_ref(v_fallback_1982_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg(lean_object* v_cmp_1984_, lean_object* v_t_1985_, lean_object* v_k_1986_, lean_object* v_fallback_1987_){
_start:
{
lean_object* v___x_1988_; lean_object* v___x_1989_; 
v___x_1988_ = lean_box(0);
v___x_1989_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1984_, v_k_1986_, v___x_1988_, v_t_1985_);
if (lean_obj_tag(v___x_1989_) == 0)
{
lean_inc_ref(v_fallback_1987_);
return v_fallback_1987_;
}
else
{
lean_object* v_val_1990_; 
v_val_1990_ = lean_ctor_get(v___x_1989_, 0);
lean_inc(v_val_1990_);
lean_dec_ref(v___x_1989_);
return v_val_1990_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___redArg___boxed(lean_object* v_cmp_1991_, lean_object* v_t_1992_, lean_object* v_k_1993_, lean_object* v_fallback_1994_){
_start:
{
lean_object* v_res_1995_; 
v_res_1995_ = l_Std_DTreeMap_Const_getEntryGTD___redArg(v_cmp_1991_, v_t_1992_, v_k_1993_, v_fallback_1994_);
lean_dec_ref(v_fallback_1994_);
return v_res_1995_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD(lean_object* v_00_u03b1_1996_, lean_object* v_cmp_1997_, lean_object* v_00_u03b2_1998_, lean_object* v_t_1999_, lean_object* v_k_2000_, lean_object* v_fallback_2001_){
_start:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; 
v___x_2002_ = lean_box(0);
v___x_2003_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1997_, v_k_2000_, v___x_2002_, v_t_1999_);
if (lean_obj_tag(v___x_2003_) == 0)
{
lean_inc_ref(v_fallback_2001_);
return v_fallback_2001_;
}
else
{
lean_object* v_val_2004_; 
v_val_2004_ = lean_ctor_get(v___x_2003_, 0);
lean_inc(v_val_2004_);
lean_dec_ref(v___x_2003_);
return v_val_2004_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_2005_, lean_object* v_cmp_2006_, lean_object* v_00_u03b2_2007_, lean_object* v_t_2008_, lean_object* v_k_2009_, lean_object* v_fallback_2010_){
_start:
{
lean_object* v_res_2011_; 
v_res_2011_ = l_Std_DTreeMap_Const_getEntryGTD(v_00_u03b1_2005_, v_cmp_2006_, v_00_u03b2_2007_, v_t_2008_, v_k_2009_, v_fallback_2010_);
lean_dec_ref(v_fallback_2010_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg(lean_object* v_cmp_2012_, lean_object* v_t_2013_, lean_object* v_k_2014_, lean_object* v_fallback_2015_){
_start:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___x_2016_ = lean_box(0);
v___x_2017_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2012_, v_k_2014_, v___x_2016_, v_t_2013_);
if (lean_obj_tag(v___x_2017_) == 0)
{
lean_inc_ref(v_fallback_2015_);
return v_fallback_2015_;
}
else
{
lean_object* v_val_2018_; 
v_val_2018_ = lean_ctor_get(v___x_2017_, 0);
lean_inc(v_val_2018_);
lean_dec_ref(v___x_2017_);
return v_val_2018_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___redArg___boxed(lean_object* v_cmp_2019_, lean_object* v_t_2020_, lean_object* v_k_2021_, lean_object* v_fallback_2022_){
_start:
{
lean_object* v_res_2023_; 
v_res_2023_ = l_Std_DTreeMap_Const_getEntryLED___redArg(v_cmp_2019_, v_t_2020_, v_k_2021_, v_fallback_2022_);
lean_dec_ref(v_fallback_2022_);
return v_res_2023_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED(lean_object* v_00_u03b1_2024_, lean_object* v_cmp_2025_, lean_object* v_00_u03b2_2026_, lean_object* v_t_2027_, lean_object* v_k_2028_, lean_object* v_fallback_2029_){
_start:
{
lean_object* v___x_2030_; lean_object* v___x_2031_; 
v___x_2030_ = lean_box(0);
v___x_2031_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_2025_, v_k_2028_, v___x_2030_, v_t_2027_);
if (lean_obj_tag(v___x_2031_) == 0)
{
lean_inc_ref(v_fallback_2029_);
return v_fallback_2029_;
}
else
{
lean_object* v_val_2032_; 
v_val_2032_ = lean_ctor_get(v___x_2031_, 0);
lean_inc(v_val_2032_);
lean_dec_ref(v___x_2031_);
return v_val_2032_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLED___boxed(lean_object* v_00_u03b1_2033_, lean_object* v_cmp_2034_, lean_object* v_00_u03b2_2035_, lean_object* v_t_2036_, lean_object* v_k_2037_, lean_object* v_fallback_2038_){
_start:
{
lean_object* v_res_2039_; 
v_res_2039_ = l_Std_DTreeMap_Const_getEntryLED(v_00_u03b1_2033_, v_cmp_2034_, v_00_u03b2_2035_, v_t_2036_, v_k_2037_, v_fallback_2038_);
lean_dec_ref(v_fallback_2038_);
return v_res_2039_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg(lean_object* v_cmp_2040_, lean_object* v_t_2041_, lean_object* v_k_2042_, lean_object* v_fallback_2043_){
_start:
{
lean_object* v___x_2044_; lean_object* v___x_2045_; 
v___x_2044_ = lean_box(0);
v___x_2045_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2040_, v_k_2042_, v___x_2044_, v_t_2041_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_inc_ref(v_fallback_2043_);
return v_fallback_2043_;
}
else
{
lean_object* v_val_2046_; 
v_val_2046_ = lean_ctor_get(v___x_2045_, 0);
lean_inc(v_val_2046_);
lean_dec_ref(v___x_2045_);
return v_val_2046_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___redArg___boxed(lean_object* v_cmp_2047_, lean_object* v_t_2048_, lean_object* v_k_2049_, lean_object* v_fallback_2050_){
_start:
{
lean_object* v_res_2051_; 
v_res_2051_ = l_Std_DTreeMap_Const_getEntryLTD___redArg(v_cmp_2047_, v_t_2048_, v_k_2049_, v_fallback_2050_);
lean_dec_ref(v_fallback_2050_);
return v_res_2051_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD(lean_object* v_00_u03b1_2052_, lean_object* v_cmp_2053_, lean_object* v_00_u03b2_2054_, lean_object* v_t_2055_, lean_object* v_k_2056_, lean_object* v_fallback_2057_){
_start:
{
lean_object* v___x_2058_; lean_object* v___x_2059_; 
v___x_2058_ = lean_box(0);
v___x_2059_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_2053_, v_k_2056_, v___x_2058_, v_t_2055_);
if (lean_obj_tag(v___x_2059_) == 0)
{
lean_inc_ref(v_fallback_2057_);
return v_fallback_2057_;
}
else
{
lean_object* v_val_2060_; 
v_val_2060_ = lean_ctor_get(v___x_2059_, 0);
lean_inc(v_val_2060_);
lean_dec_ref(v___x_2059_);
return v_val_2060_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_2061_, lean_object* v_cmp_2062_, lean_object* v_00_u03b2_2063_, lean_object* v_t_2064_, lean_object* v_k_2065_, lean_object* v_fallback_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_Std_DTreeMap_Const_getEntryLTD(v_00_u03b1_2061_, v_cmp_2062_, v_00_u03b2_2063_, v_t_2064_, v_k_2065_, v_fallback_2066_);
lean_dec_ref(v_fallback_2066_);
return v_res_2067_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___redArg(lean_object* v_f_2068_, lean_object* v_t_2069_){
_start:
{
lean_object* v___x_2070_; 
v___x_2070_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v_f_2068_, v_t_2069_);
return v___x_2070_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter(lean_object* v_00_u03b1_2071_, lean_object* v_00_u03b2_2072_, lean_object* v_cmp_2073_, lean_object* v_f_2074_, lean_object* v_t_2075_){
_start:
{
lean_object* v___x_2076_; 
v___x_2076_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v_f_2074_, v_t_2075_);
return v___x_2076_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_filter___boxed(lean_object* v_00_u03b1_2077_, lean_object* v_00_u03b2_2078_, lean_object* v_cmp_2079_, lean_object* v_f_2080_, lean_object* v_t_2081_){
_start:
{
lean_object* v_res_2082_; 
v_res_2082_ = l_Std_DTreeMap_filter(v_00_u03b1_2077_, v_00_u03b2_2078_, v_cmp_2079_, v_f_2080_, v_t_2081_);
lean_dec_ref(v_cmp_2079_);
return v_res_2082_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___redArg(lean_object* v_inst_2083_, lean_object* v_f_2084_, lean_object* v_init_2085_, lean_object* v_t_2086_){
_start:
{
lean_object* v___x_2087_; 
v___x_2087_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2083_, v_f_2084_, v_init_2085_, v_t_2086_);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM(lean_object* v_00_u03b1_2088_, lean_object* v_00_u03b2_2089_, lean_object* v_cmp_2090_, lean_object* v_00_u03b4_2091_, lean_object* v_m_2092_, lean_object* v_inst_2093_, lean_object* v_f_2094_, lean_object* v_init_2095_, lean_object* v_t_2096_){
_start:
{
lean_object* v___x_2097_; 
v___x_2097_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2093_, v_f_2094_, v_init_2095_, v_t_2096_);
return v___x_2097_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldlM___boxed(lean_object* v_00_u03b1_2098_, lean_object* v_00_u03b2_2099_, lean_object* v_cmp_2100_, lean_object* v_00_u03b4_2101_, lean_object* v_m_2102_, lean_object* v_inst_2103_, lean_object* v_f_2104_, lean_object* v_init_2105_, lean_object* v_t_2106_){
_start:
{
lean_object* v_res_2107_; 
v_res_2107_ = l_Std_DTreeMap_foldlM(v_00_u03b1_2098_, v_00_u03b2_2099_, v_cmp_2100_, v_00_u03b4_2101_, v_m_2102_, v_inst_2103_, v_f_2104_, v_init_2105_, v_t_2106_);
lean_dec_ref(v_cmp_2100_);
return v_res_2107_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___redArg(lean_object* v_f_2108_, lean_object* v_init_2109_, lean_object* v_t_2110_){
_start:
{
lean_object* v___x_2111_; 
v___x_2111_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2108_, v_init_2109_, v_t_2110_);
return v___x_2111_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl(lean_object* v_00_u03b1_2112_, lean_object* v_00_u03b2_2113_, lean_object* v_cmp_2114_, lean_object* v_00_u03b4_2115_, lean_object* v_f_2116_, lean_object* v_init_2117_, lean_object* v_t_2118_){
_start:
{
lean_object* v___x_2119_; 
v___x_2119_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_2116_, v_init_2117_, v_t_2118_);
return v___x_2119_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldl___boxed(lean_object* v_00_u03b1_2120_, lean_object* v_00_u03b2_2121_, lean_object* v_cmp_2122_, lean_object* v_00_u03b4_2123_, lean_object* v_f_2124_, lean_object* v_init_2125_, lean_object* v_t_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_Std_DTreeMap_foldl(v_00_u03b1_2120_, v_00_u03b2_2121_, v_cmp_2122_, v_00_u03b4_2123_, v_f_2124_, v_init_2125_, v_t_2126_);
lean_dec_ref(v_cmp_2122_);
return v_res_2127_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___redArg(lean_object* v_inst_2128_, lean_object* v_f_2129_, lean_object* v_init_2130_, lean_object* v_t_2131_){
_start:
{
lean_object* v___x_2132_; 
v___x_2132_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_2128_, v_f_2129_, v_init_2130_, v_t_2131_);
return v___x_2132_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM(lean_object* v_00_u03b1_2133_, lean_object* v_00_u03b2_2134_, lean_object* v_cmp_2135_, lean_object* v_00_u03b4_2136_, lean_object* v_m_2137_, lean_object* v_inst_2138_, lean_object* v_f_2139_, lean_object* v_init_2140_, lean_object* v_t_2141_){
_start:
{
lean_object* v___x_2142_; 
v___x_2142_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_2138_, v_f_2139_, v_init_2140_, v_t_2141_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldrM___boxed(lean_object* v_00_u03b1_2143_, lean_object* v_00_u03b2_2144_, lean_object* v_cmp_2145_, lean_object* v_00_u03b4_2146_, lean_object* v_m_2147_, lean_object* v_inst_2148_, lean_object* v_f_2149_, lean_object* v_init_2150_, lean_object* v_t_2151_){
_start:
{
lean_object* v_res_2152_; 
v_res_2152_ = l_Std_DTreeMap_foldrM(v_00_u03b1_2143_, v_00_u03b2_2144_, v_cmp_2145_, v_00_u03b4_2146_, v_m_2147_, v_inst_2148_, v_f_2149_, v_init_2150_, v_t_2151_);
lean_dec_ref(v_cmp_2145_);
return v_res_2152_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg___lam__0(lean_object* v_f_2153_, lean_object* v_x1_2154_, lean_object* v_x2_2155_, lean_object* v_x3_2156_){
_start:
{
lean_object* v___x_2157_; 
v___x_2157_ = lean_apply_3(v_f_2153_, v_x1_2154_, v_x2_2155_, v_x3_2156_);
return v___x_2157_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___redArg(lean_object* v_f_2177_, lean_object* v_init_2178_, lean_object* v_t_2179_){
_start:
{
lean_object* v___f_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v___f_2180_ = lean_alloc_closure((void*)(l_Std_DTreeMap_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2180_, 0, v_f_2177_);
v___x_2181_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2182_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2181_, v___f_2180_, v_init_2178_, v_t_2179_);
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr(lean_object* v_00_u03b1_2183_, lean_object* v_00_u03b2_2184_, lean_object* v_cmp_2185_, lean_object* v_00_u03b4_2186_, lean_object* v_f_2187_, lean_object* v_init_2188_, lean_object* v_t_2189_){
_start:
{
lean_object* v___f_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; 
v___f_2190_ = lean_alloc_closure((void*)(l_Std_DTreeMap_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2190_, 0, v_f_2187_);
v___x_2191_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2192_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2191_, v___f_2190_, v_init_2188_, v_t_2189_);
return v___x_2192_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_foldr___boxed(lean_object* v_00_u03b1_2193_, lean_object* v_00_u03b2_2194_, lean_object* v_cmp_2195_, lean_object* v_00_u03b4_2196_, lean_object* v_f_2197_, lean_object* v_init_2198_, lean_object* v_t_2199_){
_start:
{
lean_object* v_res_2200_; 
v_res_2200_ = l_Std_DTreeMap_foldr(v_00_u03b1_2193_, v_00_u03b2_2194_, v_cmp_2195_, v_00_u03b4_2196_, v_f_2197_, v_init_2198_, v_t_2199_);
lean_dec_ref(v_cmp_2195_);
return v_res_2200_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg___lam__0(lean_object* v_f_2201_, lean_object* v_cmp_2202_, lean_object* v_x_2203_, lean_object* v_a_2204_, lean_object* v_b_2205_){
_start:
{
lean_object* v_fst_2206_; lean_object* v_snd_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2221_; 
v_fst_2206_ = lean_ctor_get(v_x_2203_, 0);
v_snd_2207_ = lean_ctor_get(v_x_2203_, 1);
v_isSharedCheck_2221_ = !lean_is_exclusive(v_x_2203_);
if (v_isSharedCheck_2221_ == 0)
{
v___x_2209_ = v_x_2203_;
v_isShared_2210_ = v_isSharedCheck_2221_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_snd_2207_);
lean_inc(v_fst_2206_);
lean_dec(v_x_2203_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2221_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v___x_2211_; uint8_t v___x_2212_; 
lean_inc(v_b_2205_);
lean_inc(v_a_2204_);
v___x_2211_ = lean_apply_2(v_f_2201_, v_a_2204_, v_b_2205_);
v___x_2212_ = lean_unbox(v___x_2211_);
if (v___x_2212_ == 0)
{
lean_object* v___x_2213_; lean_object* v___x_2215_; 
v___x_2213_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2202_, v_a_2204_, v_b_2205_, v_snd_2207_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2213_);
v___x_2215_ = v___x_2209_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v_fst_2206_);
lean_ctor_set(v_reuseFailAlloc_2216_, 1, v___x_2213_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
else
{
lean_object* v___x_2217_; lean_object* v___x_2219_; 
v___x_2217_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2202_, v_a_2204_, v_b_2205_, v_fst_2206_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 0, v___x_2217_);
v___x_2219_ = v___x_2209_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v___x_2217_);
lean_ctor_set(v_reuseFailAlloc_2220_, 1, v_snd_2207_);
v___x_2219_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
return v___x_2219_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition___redArg(lean_object* v_cmp_2224_, lean_object* v_f_2225_, lean_object* v_t_2226_){
_start:
{
lean_object* v___f_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
v___f_2227_ = lean_alloc_closure((void*)(l_Std_DTreeMap_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2227_, 0, v_f_2225_);
lean_closure_set(v___f_2227_, 1, v_cmp_2224_);
v___x_2228_ = ((lean_object*)(l_Std_DTreeMap_partition___redArg___closed__0));
v___x_2229_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2227_, v___x_2228_, v_t_2226_);
return v___x_2229_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_partition(lean_object* v_00_u03b1_2230_, lean_object* v_00_u03b2_2231_, lean_object* v_cmp_2232_, lean_object* v_f_2233_, lean_object* v_t_2234_){
_start:
{
lean_object* v___f_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; 
v___f_2235_ = lean_alloc_closure((void*)(l_Std_DTreeMap_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_2235_, 0, v_f_2233_);
lean_closure_set(v___f_2235_, 1, v_cmp_2232_);
v___x_2236_ = ((lean_object*)(l_Std_DTreeMap_partition___redArg___closed__0));
v___x_2237_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2235_, v___x_2236_, v_t_2234_);
return v___x_2237_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg___lam__0(lean_object* v_f_2238_, lean_object* v_x_2239_, lean_object* v_k_2240_, lean_object* v_v_2241_){
_start:
{
lean_object* v___x_2242_; 
v___x_2242_ = lean_apply_2(v_f_2238_, v_k_2240_, v_v_2241_);
return v___x_2242_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___redArg(lean_object* v_inst_2243_, lean_object* v_f_2244_, lean_object* v_t_2245_){
_start:
{
lean_object* v___f_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___f_2246_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2246_, 0, v_f_2244_);
v___x_2247_ = lean_box(0);
v___x_2248_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2243_, v___f_2246_, v___x_2247_, v_t_2245_);
return v___x_2248_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM(lean_object* v_00_u03b1_2249_, lean_object* v_00_u03b2_2250_, lean_object* v_cmp_2251_, lean_object* v_m_2252_, lean_object* v_inst_2253_, lean_object* v_f_2254_, lean_object* v_t_2255_){
_start:
{
lean_object* v___f_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___f_2256_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2256_, 0, v_f_2254_);
v___x_2257_ = lean_box(0);
v___x_2258_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2253_, v___f_2256_, v___x_2257_, v_t_2255_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forM___boxed(lean_object* v_00_u03b1_2259_, lean_object* v_00_u03b2_2260_, lean_object* v_cmp_2261_, lean_object* v_m_2262_, lean_object* v_inst_2263_, lean_object* v_f_2264_, lean_object* v_t_2265_){
_start:
{
lean_object* v_res_2266_; 
v_res_2266_ = l_Std_DTreeMap_forM(v_00_u03b1_2259_, v_00_u03b2_2260_, v_cmp_2261_, v_m_2262_, v_inst_2263_, v_f_2264_, v_t_2265_);
lean_dec_ref(v_cmp_2261_);
return v_res_2266_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg___lam__0(lean_object* v_toPure_2267_, lean_object* v_____do__lift_2268_){
_start:
{
lean_object* v_a_2269_; lean_object* v___x_2270_; 
v_a_2269_ = lean_ctor_get(v_____do__lift_2268_, 0);
lean_inc(v_a_2269_);
lean_dec_ref(v_____do__lift_2268_);
v___x_2270_ = lean_apply_2(v_toPure_2267_, lean_box(0), v_a_2269_);
return v___x_2270_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___redArg(lean_object* v_inst_2271_, lean_object* v_f_2272_, lean_object* v_init_2273_, lean_object* v_t_2274_){
_start:
{
lean_object* v_toApplicative_2275_; lean_object* v_toBind_2276_; lean_object* v_toPure_2277_; lean_object* v___x_2278_; lean_object* v___f_2279_; lean_object* v___x_2280_; 
v_toApplicative_2275_ = lean_ctor_get(v_inst_2271_, 0);
v_toBind_2276_ = lean_ctor_get(v_inst_2271_, 1);
lean_inc(v_toBind_2276_);
v_toPure_2277_ = lean_ctor_get(v_toApplicative_2275_, 1);
lean_inc(v_toPure_2277_);
v___x_2278_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2271_, v_f_2272_, v_init_2273_, v_t_2274_);
v___f_2279_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2279_, 0, v_toPure_2277_);
v___x_2280_ = lean_apply_4(v_toBind_2276_, lean_box(0), lean_box(0), v___x_2278_, v___f_2279_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn(lean_object* v_00_u03b1_2281_, lean_object* v_00_u03b2_2282_, lean_object* v_cmp_2283_, lean_object* v_00_u03b4_2284_, lean_object* v_m_2285_, lean_object* v_inst_2286_, lean_object* v_f_2287_, lean_object* v_init_2288_, lean_object* v_t_2289_){
_start:
{
lean_object* v_toApplicative_2290_; lean_object* v_toBind_2291_; lean_object* v_toPure_2292_; lean_object* v___x_2293_; lean_object* v___f_2294_; lean_object* v___x_2295_; 
v_toApplicative_2290_ = lean_ctor_get(v_inst_2286_, 0);
v_toBind_2291_ = lean_ctor_get(v_inst_2286_, 1);
lean_inc(v_toBind_2291_);
v_toPure_2292_ = lean_ctor_get(v_toApplicative_2290_, 1);
lean_inc(v_toPure_2292_);
v___x_2293_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2286_, v_f_2287_, v_init_2288_, v_t_2289_);
v___f_2294_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2294_, 0, v_toPure_2292_);
v___x_2295_ = lean_apply_4(v_toBind_2291_, lean_box(0), lean_box(0), v___x_2293_, v___f_2294_);
return v___x_2295_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_forIn___boxed(lean_object* v_00_u03b1_2296_, lean_object* v_00_u03b2_2297_, lean_object* v_cmp_2298_, lean_object* v_00_u03b4_2299_, lean_object* v_m_2300_, lean_object* v_inst_2301_, lean_object* v_f_2302_, lean_object* v_init_2303_, lean_object* v_t_2304_){
_start:
{
lean_object* v_res_2305_; 
v_res_2305_ = l_Std_DTreeMap_forIn(v_00_u03b1_2296_, v_00_u03b2_2297_, v_cmp_2298_, v_00_u03b4_2299_, v_m_2300_, v_inst_2301_, v_f_2302_, v_init_2303_, v_t_2304_);
lean_dec_ref(v_cmp_2298_);
return v_res_2305_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__0(lean_object* v_f_2306_, lean_object* v_x_2307_, lean_object* v_k_2308_, lean_object* v_v_2309_){
_start:
{
lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2310_, 0, v_k_2308_);
lean_ctor_set(v___x_2310_, 1, v_v_2309_);
v___x_2311_ = lean_apply_1(v_f_2306_, v___x_2310_);
return v___x_2311_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1(lean_object* v_inst_2312_, lean_object* v_t_2313_, lean_object* v_f_2314_){
_start:
{
lean_object* v___f_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; 
v___f_2315_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2315_, 0, v_f_2314_);
v___x_2316_ = lean_box(0);
v___x_2317_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2312_, v___f_2315_, v___x_2316_, v_t_2313_);
return v___x_2317_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___redArg(lean_object* v_inst_2318_){
_start:
{
lean_object* v___f_2319_; 
v___f_2319_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2319_, 0, v_inst_2318_);
return v___f_2319_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad(lean_object* v_00_u03b1_2320_, lean_object* v_00_u03b2_2321_, lean_object* v_cmp_2322_, lean_object* v_m_2323_, lean_object* v_inst_2324_){
_start:
{
lean_object* v___f_2325_; 
v___f_2325_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForMSigmaOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2325_, 0, v_inst_2324_);
return v___f_2325_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForMSigmaOfMonad___boxed(lean_object* v_00_u03b1_2326_, lean_object* v_00_u03b2_2327_, lean_object* v_cmp_2328_, lean_object* v_m_2329_, lean_object* v_inst_2330_){
_start:
{
lean_object* v_res_2331_; 
v_res_2331_ = l_Std_DTreeMap_instForMSigmaOfMonad(v_00_u03b1_2326_, v_00_u03b2_2327_, v_cmp_2328_, v_m_2329_, v_inst_2330_);
lean_dec_ref(v_cmp_2328_);
return v_res_2331_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_2332_, lean_object* v_a_2333_, lean_object* v_b_2334_, lean_object* v_acc_2335_){
_start:
{
lean_object* v___x_2336_; lean_object* v___x_2337_; 
v___x_2336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2336_, 0, v_a_2333_);
lean_ctor_set(v___x_2336_, 1, v_b_2334_);
v___x_2337_ = lean_apply_2(v_f_2332_, v___x_2336_, v_acc_2335_);
return v___x_2337_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_2338_, lean_object* v_00_u03b2_2339_, lean_object* v_m_2340_, lean_object* v_init_2341_, lean_object* v_f_2342_){
_start:
{
lean_object* v_toApplicative_2343_; lean_object* v_toBind_2344_; lean_object* v_toPure_2345_; lean_object* v___f_2346_; lean_object* v___x_2347_; lean_object* v___f_2348_; lean_object* v___x_2349_; 
v_toApplicative_2343_ = lean_ctor_get(v_inst_2338_, 0);
v_toBind_2344_ = lean_ctor_get(v_inst_2338_, 1);
lean_inc(v_toBind_2344_);
v_toPure_2345_ = lean_ctor_get(v_toApplicative_2343_, 1);
lean_inc(v_toPure_2345_);
v___f_2346_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2346_, 0, v_f_2342_);
v___x_2347_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2338_, v___f_2346_, v_init_2341_, v_m_2340_);
v___f_2348_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2348_, 0, v_toPure_2345_);
v___x_2349_ = lean_apply_4(v_toBind_2344_, lean_box(0), lean_box(0), v___x_2347_, v___f_2348_);
return v___x_2349_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___redArg(lean_object* v_inst_2350_){
_start:
{
lean_object* v___f_2351_; 
v___f_2351_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2351_, 0, v_inst_2350_);
return v___f_2351_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad(lean_object* v_00_u03b1_2352_, lean_object* v_00_u03b2_2353_, lean_object* v_cmp_2354_, lean_object* v_m_2355_, lean_object* v_inst_2356_){
_start:
{
lean_object* v___f_2357_; 
v___f_2357_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2357_, 0, v_inst_2356_);
return v___f_2357_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instForInSigmaOfMonad___boxed(lean_object* v_00_u03b1_2358_, lean_object* v_00_u03b2_2359_, lean_object* v_cmp_2360_, lean_object* v_m_2361_, lean_object* v_inst_2362_){
_start:
{
lean_object* v_res_2363_; 
v_res_2363_ = l_Std_DTreeMap_instForInSigmaOfMonad(v_00_u03b1_2358_, v_00_u03b2_2359_, v_cmp_2360_, v_m_2361_, v_inst_2362_);
lean_dec_ref(v_cmp_2360_);
return v_res_2363_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0(lean_object* v_f_2364_, lean_object* v_x_2365_, lean_object* v_k_2366_, lean_object* v_v_2367_){
_start:
{
lean_object* v___x_2368_; lean_object* v___x_2369_; 
v___x_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2368_, 0, v_k_2366_);
lean_ctor_set(v___x_2368_, 1, v_v_2367_);
v___x_2369_ = lean_apply_1(v_f_2364_, v___x_2368_);
return v___x_2369_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___redArg(lean_object* v_inst_2370_, lean_object* v_f_2371_, lean_object* v_t_2372_){
_start:
{
lean_object* v___f_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; 
v___f_2373_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2373_, 0, v_f_2371_);
v___x_2374_ = lean_box(0);
v___x_2375_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2370_, v___f_2373_, v___x_2374_, v_t_2372_);
return v___x_2375_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried(lean_object* v_00_u03b1_2376_, lean_object* v_cmp_2377_, lean_object* v_m_2378_, lean_object* v_inst_2379_, lean_object* v_00_u03b2_2380_, lean_object* v_f_2381_, lean_object* v_t_2382_){
_start:
{
lean_object* v___f_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; 
v___f_2383_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forMUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2383_, 0, v_f_2381_);
v___x_2384_ = lean_box(0);
v___x_2385_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_2379_, v___f_2383_, v___x_2384_, v_t_2382_);
return v___x_2385_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forMUncurried___boxed(lean_object* v_00_u03b1_2386_, lean_object* v_cmp_2387_, lean_object* v_m_2388_, lean_object* v_inst_2389_, lean_object* v_00_u03b2_2390_, lean_object* v_f_2391_, lean_object* v_t_2392_){
_start:
{
lean_object* v_res_2393_; 
v_res_2393_ = l_Std_DTreeMap_Const_forMUncurried(v_00_u03b1_2386_, v_cmp_2387_, v_m_2388_, v_inst_2389_, v_00_u03b2_2390_, v_f_2391_, v_t_2392_);
lean_dec_ref(v_cmp_2387_);
return v_res_2393_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0(lean_object* v_f_2394_, lean_object* v_a_2395_, lean_object* v_b_2396_, lean_object* v_acc_2397_){
_start:
{
lean_object* v___x_2398_; lean_object* v___x_2399_; 
v___x_2398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2398_, 0, v_a_2395_);
lean_ctor_set(v___x_2398_, 1, v_b_2396_);
v___x_2399_ = lean_apply_2(v_f_2394_, v___x_2398_, v_acc_2397_);
return v___x_2399_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___redArg(lean_object* v_inst_2400_, lean_object* v_f_2401_, lean_object* v_init_2402_, lean_object* v_t_2403_){
_start:
{
lean_object* v_toApplicative_2404_; lean_object* v_toBind_2405_; lean_object* v_toPure_2406_; lean_object* v___f_2407_; lean_object* v___x_2408_; lean_object* v___f_2409_; lean_object* v___x_2410_; 
v_toApplicative_2404_ = lean_ctor_get(v_inst_2400_, 0);
v_toBind_2405_ = lean_ctor_get(v_inst_2400_, 1);
lean_inc(v_toBind_2405_);
v_toPure_2406_ = lean_ctor_get(v_toApplicative_2404_, 1);
lean_inc(v_toPure_2406_);
v___f_2407_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2407_, 0, v_f_2401_);
v___x_2408_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2400_, v___f_2407_, v_init_2402_, v_t_2403_);
v___f_2409_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2409_, 0, v_toPure_2406_);
v___x_2410_ = lean_apply_4(v_toBind_2405_, lean_box(0), lean_box(0), v___x_2408_, v___f_2409_);
return v___x_2410_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried(lean_object* v_00_u03b1_2411_, lean_object* v_cmp_2412_, lean_object* v_00_u03b4_2413_, lean_object* v_m_2414_, lean_object* v_inst_2415_, lean_object* v_00_u03b2_2416_, lean_object* v_f_2417_, lean_object* v_init_2418_, lean_object* v_t_2419_){
_start:
{
lean_object* v_toApplicative_2420_; lean_object* v_toBind_2421_; lean_object* v_toPure_2422_; lean_object* v___f_2423_; lean_object* v___x_2424_; lean_object* v___f_2425_; lean_object* v___x_2426_; 
v_toApplicative_2420_ = lean_ctor_get(v_inst_2415_, 0);
v_toBind_2421_ = lean_ctor_get(v_inst_2415_, 1);
lean_inc(v_toBind_2421_);
v_toPure_2422_ = lean_ctor_get(v_toApplicative_2420_, 1);
lean_inc(v_toPure_2422_);
v___f_2423_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_forInUncurried___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2423_, 0, v_f_2417_);
v___x_2424_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_2415_, v___f_2423_, v_init_2418_, v_t_2419_);
v___f_2425_ = lean_alloc_closure((void*)(l_Std_DTreeMap_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2425_, 0, v_toPure_2422_);
v___x_2426_ = lean_apply_4(v_toBind_2421_, lean_box(0), lean_box(0), v___x_2424_, v___f_2425_);
return v___x_2426_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_forInUncurried___boxed(lean_object* v_00_u03b1_2427_, lean_object* v_cmp_2428_, lean_object* v_00_u03b4_2429_, lean_object* v_m_2430_, lean_object* v_inst_2431_, lean_object* v_00_u03b2_2432_, lean_object* v_f_2433_, lean_object* v_init_2434_, lean_object* v_t_2435_){
_start:
{
lean_object* v_res_2436_; 
v_res_2436_ = l_Std_DTreeMap_Const_forInUncurried(v_00_u03b1_2427_, v_cmp_2428_, v_00_u03b4_2429_, v_m_2430_, v_inst_2431_, v_00_u03b2_2432_, v_f_2433_, v_init_2434_, v_t_2435_);
lean_dec_ref(v_cmp_2428_);
return v_res_2436_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0(lean_object* v_p_2437_, lean_object* v___x_2438_, lean_object* v___x_2439_, lean_object* v_a_2440_, lean_object* v_b_2441_, lean_object* v_acc_2442_){
_start:
{
lean_object* v___x_2443_; uint8_t v___x_2444_; 
v___x_2443_ = lean_apply_2(v_p_2437_, v_a_2440_, v_b_2441_);
v___x_2444_ = lean_unbox(v___x_2443_);
if (v___x_2444_ == 0)
{
lean_object* v___x_2445_; 
v___x_2445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2445_, 0, v___x_2438_);
return v___x_2445_;
}
else
{
lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; 
lean_dec_ref(v___x_2438_);
v___x_2446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2446_, 0, v___x_2443_);
v___x_2447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2446_);
lean_ctor_set(v___x_2447_, 1, v___x_2439_);
v___x_2448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2448_, 0, v___x_2447_);
return v___x_2448_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___lam__0___boxed(lean_object* v_p_2449_, lean_object* v___x_2450_, lean_object* v___x_2451_, lean_object* v_a_2452_, lean_object* v_b_2453_, lean_object* v_acc_2454_){
_start:
{
lean_object* v_res_2455_; 
v_res_2455_ = l_Std_DTreeMap_any___redArg___lam__0(v_p_2449_, v___x_2450_, v___x_2451_, v_a_2452_, v_b_2453_, v_acc_2454_);
lean_dec_ref(v_acc_2454_);
return v_res_2455_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_any___redArg(lean_object* v_t_2459_, lean_object* v_p_2460_){
_start:
{
lean_object* v___y_2462_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___f_2470_; lean_object* v___x_2471_; lean_object* v_a_2472_; 
v___x_2467_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2468_ = lean_box(0);
v___x_2469_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2470_ = lean_alloc_closure((void*)(l_Std_DTreeMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2470_, 0, v_p_2460_);
lean_closure_set(v___f_2470_, 1, v___x_2469_);
lean_closure_set(v___f_2470_, 2, v___x_2468_);
v___x_2471_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2467_, v___f_2470_, v___x_2469_, v_t_2459_);
v_a_2472_ = lean_ctor_get(v___x_2471_, 0);
lean_inc(v_a_2472_);
lean_dec(v___x_2471_);
v___y_2462_ = v_a_2472_;
goto v___jp_2461_;
v___jp_2461_:
{
lean_object* v_fst_2463_; 
v_fst_2463_ = lean_ctor_get(v___y_2462_, 0);
lean_inc(v_fst_2463_);
lean_dec_ref(v___y_2462_);
if (lean_obj_tag(v_fst_2463_) == 0)
{
uint8_t v___x_2464_; 
v___x_2464_ = 0;
return v___x_2464_;
}
else
{
lean_object* v_val_2465_; uint8_t v___x_2466_; 
v_val_2465_ = lean_ctor_get(v_fst_2463_, 0);
lean_inc(v_val_2465_);
lean_dec_ref(v_fst_2463_);
v___x_2466_ = lean_unbox(v_val_2465_);
lean_dec(v_val_2465_);
return v___x_2466_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___redArg___boxed(lean_object* v_t_2473_, lean_object* v_p_2474_){
_start:
{
uint8_t v_res_2475_; lean_object* v_r_2476_; 
v_res_2475_ = l_Std_DTreeMap_any___redArg(v_t_2473_, v_p_2474_);
v_r_2476_ = lean_box(v_res_2475_);
return v_r_2476_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_any(lean_object* v_00_u03b1_2477_, lean_object* v_00_u03b2_2478_, lean_object* v_cmp_2479_, lean_object* v_t_2480_, lean_object* v_p_2481_){
_start:
{
lean_object* v___y_2483_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___f_2491_; lean_object* v___x_2492_; lean_object* v_a_2493_; 
v___x_2488_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2489_ = lean_box(0);
v___x_2490_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2491_ = lean_alloc_closure((void*)(l_Std_DTreeMap_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2491_, 0, v_p_2481_);
lean_closure_set(v___f_2491_, 1, v___x_2490_);
lean_closure_set(v___f_2491_, 2, v___x_2489_);
v___x_2492_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2488_, v___f_2491_, v___x_2490_, v_t_2480_);
v_a_2493_ = lean_ctor_get(v___x_2492_, 0);
lean_inc(v_a_2493_);
lean_dec(v___x_2492_);
v___y_2483_ = v_a_2493_;
goto v___jp_2482_;
v___jp_2482_:
{
lean_object* v_fst_2484_; 
v_fst_2484_ = lean_ctor_get(v___y_2483_, 0);
lean_inc(v_fst_2484_);
lean_dec_ref(v___y_2483_);
if (lean_obj_tag(v_fst_2484_) == 0)
{
uint8_t v___x_2485_; 
v___x_2485_ = 0;
return v___x_2485_;
}
else
{
lean_object* v_val_2486_; uint8_t v___x_2487_; 
v_val_2486_ = lean_ctor_get(v_fst_2484_, 0);
lean_inc(v_val_2486_);
lean_dec_ref(v_fst_2484_);
v___x_2487_ = lean_unbox(v_val_2486_);
lean_dec(v_val_2486_);
return v___x_2487_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_any___boxed(lean_object* v_00_u03b1_2494_, lean_object* v_00_u03b2_2495_, lean_object* v_cmp_2496_, lean_object* v_t_2497_, lean_object* v_p_2498_){
_start:
{
uint8_t v_res_2499_; lean_object* v_r_2500_; 
v_res_2499_ = l_Std_DTreeMap_any(v_00_u03b1_2494_, v_00_u03b2_2495_, v_cmp_2496_, v_t_2497_, v_p_2498_);
lean_dec_ref(v_cmp_2496_);
v_r_2500_ = lean_box(v_res_2499_);
return v_r_2500_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0(lean_object* v_p_2501_, lean_object* v___x_2502_, lean_object* v___x_2503_, lean_object* v_a_2504_, lean_object* v_b_2505_, lean_object* v_acc_2506_){
_start:
{
lean_object* v___x_2507_; uint8_t v___x_2508_; 
v___x_2507_ = lean_apply_2(v_p_2501_, v_a_2504_, v_b_2505_);
v___x_2508_ = lean_unbox(v___x_2507_);
if (v___x_2508_ == 0)
{
lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; 
lean_dec_ref(v___x_2503_);
v___x_2509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2509_, 0, v___x_2507_);
v___x_2510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2510_, 0, v___x_2509_);
lean_ctor_set(v___x_2510_, 1, v___x_2502_);
v___x_2511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2511_, 0, v___x_2510_);
return v___x_2511_;
}
else
{
lean_object* v___x_2512_; 
v___x_2512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2512_, 0, v___x_2503_);
return v___x_2512_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___lam__0___boxed(lean_object* v_p_2513_, lean_object* v___x_2514_, lean_object* v___x_2515_, lean_object* v_a_2516_, lean_object* v_b_2517_, lean_object* v_acc_2518_){
_start:
{
lean_object* v_res_2519_; 
v_res_2519_ = l_Std_DTreeMap_all___redArg___lam__0(v_p_2513_, v___x_2514_, v___x_2515_, v_a_2516_, v_b_2517_, v_acc_2518_);
lean_dec_ref(v_acc_2518_);
return v_res_2519_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_all___redArg(lean_object* v_t_2520_, lean_object* v_p_2521_){
_start:
{
lean_object* v___y_2523_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___f_2531_; lean_object* v___x_2532_; lean_object* v_a_2533_; 
v___x_2528_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2529_ = lean_box(0);
v___x_2530_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2531_ = lean_alloc_closure((void*)(l_Std_DTreeMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2531_, 0, v_p_2521_);
lean_closure_set(v___f_2531_, 1, v___x_2529_);
lean_closure_set(v___f_2531_, 2, v___x_2530_);
v___x_2532_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2528_, v___f_2531_, v___x_2530_, v_t_2520_);
v_a_2533_ = lean_ctor_get(v___x_2532_, 0);
lean_inc(v_a_2533_);
lean_dec(v___x_2532_);
v___y_2523_ = v_a_2533_;
goto v___jp_2522_;
v___jp_2522_:
{
lean_object* v_fst_2524_; 
v_fst_2524_ = lean_ctor_get(v___y_2523_, 0);
lean_inc(v_fst_2524_);
lean_dec_ref(v___y_2523_);
if (lean_obj_tag(v_fst_2524_) == 0)
{
uint8_t v___x_2525_; 
v___x_2525_ = 1;
return v___x_2525_;
}
else
{
lean_object* v_val_2526_; uint8_t v___x_2527_; 
v_val_2526_ = lean_ctor_get(v_fst_2524_, 0);
lean_inc(v_val_2526_);
lean_dec_ref(v_fst_2524_);
v___x_2527_ = lean_unbox(v_val_2526_);
lean_dec(v_val_2526_);
return v___x_2527_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___redArg___boxed(lean_object* v_t_2534_, lean_object* v_p_2535_){
_start:
{
uint8_t v_res_2536_; lean_object* v_r_2537_; 
v_res_2536_ = l_Std_DTreeMap_all___redArg(v_t_2534_, v_p_2535_);
v_r_2537_ = lean_box(v_res_2536_);
return v_r_2537_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_all(lean_object* v_00_u03b1_2538_, lean_object* v_00_u03b2_2539_, lean_object* v_cmp_2540_, lean_object* v_t_2541_, lean_object* v_p_2542_){
_start:
{
lean_object* v___y_2544_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___f_2552_; lean_object* v___x_2553_; lean_object* v_a_2554_; 
v___x_2549_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2550_ = lean_box(0);
v___x_2551_ = ((lean_object*)(l_Std_DTreeMap_any___redArg___closed__0));
v___f_2552_ = lean_alloc_closure((void*)(l_Std_DTreeMap_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2552_, 0, v_p_2542_);
lean_closure_set(v___f_2552_, 1, v___x_2550_);
lean_closure_set(v___f_2552_, 2, v___x_2551_);
v___x_2553_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_2549_, v___f_2552_, v___x_2551_, v_t_2541_);
v_a_2554_ = lean_ctor_get(v___x_2553_, 0);
lean_inc(v_a_2554_);
lean_dec(v___x_2553_);
v___y_2544_ = v_a_2554_;
goto v___jp_2543_;
v___jp_2543_:
{
lean_object* v_fst_2545_; 
v_fst_2545_ = lean_ctor_get(v___y_2544_, 0);
lean_inc(v_fst_2545_);
lean_dec_ref(v___y_2544_);
if (lean_obj_tag(v_fst_2545_) == 0)
{
uint8_t v___x_2546_; 
v___x_2546_ = 1;
return v___x_2546_;
}
else
{
lean_object* v_val_2547_; uint8_t v___x_2548_; 
v_val_2547_ = lean_ctor_get(v_fst_2545_, 0);
lean_inc(v_val_2547_);
lean_dec_ref(v_fst_2545_);
v___x_2548_ = lean_unbox(v_val_2547_);
lean_dec(v_val_2547_);
return v___x_2548_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_all___boxed(lean_object* v_00_u03b1_2555_, lean_object* v_00_u03b2_2556_, lean_object* v_cmp_2557_, lean_object* v_t_2558_, lean_object* v_p_2559_){
_start:
{
uint8_t v_res_2560_; lean_object* v_r_2561_; 
v_res_2560_ = l_Std_DTreeMap_all(v_00_u03b1_2555_, v_00_u03b2_2556_, v_cmp_2557_, v_t_2558_, v_p_2559_);
lean_dec_ref(v_cmp_2557_);
v_r_2561_ = lean_box(v_res_2560_);
return v_r_2561_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0(lean_object* v_x1_2562_, lean_object* v_x2_2563_, lean_object* v_x3_2564_){
_start:
{
lean_object* v___x_2565_; 
v___x_2565_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2565_, 0, v_x1_2562_);
lean_ctor_set(v___x_2565_, 1, v_x3_2564_);
return v___x_2565_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg___lam__0___boxed(lean_object* v_x1_2566_, lean_object* v_x2_2567_, lean_object* v_x3_2568_){
_start:
{
lean_object* v_res_2569_; 
v_res_2569_ = l_Std_DTreeMap_keys___redArg___lam__0(v_x1_2566_, v_x2_2567_, v_x3_2568_);
lean_dec(v_x2_2567_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___redArg(lean_object* v_t_2571_){
_start:
{
lean_object* v___f_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___f_2572_ = ((lean_object*)(l_Std_DTreeMap_keys___redArg___closed__0));
v___x_2573_ = lean_box(0);
v___x_2574_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2575_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2574_, v___f_2572_, v___x_2573_, v_t_2571_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys(lean_object* v_00_u03b1_2576_, lean_object* v_00_u03b2_2577_, lean_object* v_cmp_2578_, lean_object* v_t_2579_){
_start:
{
lean_object* v___f_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; 
v___f_2580_ = ((lean_object*)(l_Std_DTreeMap_keys___redArg___closed__0));
v___x_2581_ = lean_box(0);
v___x_2582_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2583_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2582_, v___f_2580_, v___x_2581_, v_t_2579_);
return v___x_2583_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keys___boxed(lean_object* v_00_u03b1_2584_, lean_object* v_00_u03b2_2585_, lean_object* v_cmp_2586_, lean_object* v_t_2587_){
_start:
{
lean_object* v_res_2588_; 
v_res_2588_ = l_Std_DTreeMap_keys(v_00_u03b1_2584_, v_00_u03b2_2585_, v_cmp_2586_, v_t_2587_);
lean_dec_ref(v_cmp_2586_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0(lean_object* v_l_2589_, lean_object* v_k_2590_, lean_object* v_x_2591_){
_start:
{
lean_object* v___x_2592_; 
v___x_2592_ = lean_array_push(v_l_2589_, v_k_2590_);
return v___x_2592_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg___lam__0___boxed(lean_object* v_l_2593_, lean_object* v_k_2594_, lean_object* v_x_2595_){
_start:
{
lean_object* v_res_2596_; 
v_res_2596_ = l_Std_DTreeMap_keysArray___redArg___lam__0(v_l_2593_, v_k_2594_, v_x_2595_);
lean_dec(v_x_2595_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___redArg(lean_object* v_t_2598_){
_start:
{
lean_object* v___f_2599_; lean_object* v___y_2601_; 
v___f_2599_ = ((lean_object*)(l_Std_DTreeMap_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2598_) == 0)
{
lean_object* v_size_2604_; 
v_size_2604_ = lean_ctor_get(v_t_2598_, 0);
lean_inc(v_size_2604_);
v___y_2601_ = v_size_2604_;
goto v___jp_2600_;
}
else
{
lean_object* v___x_2605_; 
v___x_2605_ = lean_unsigned_to_nat(0u);
v___y_2601_ = v___x_2605_;
goto v___jp_2600_;
}
v___jp_2600_:
{
lean_object* v___x_2602_; lean_object* v___x_2603_; 
v___x_2602_ = lean_mk_empty_array_with_capacity(v___y_2601_);
lean_dec(v___y_2601_);
v___x_2603_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2599_, v___x_2602_, v_t_2598_);
return v___x_2603_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray(lean_object* v_00_u03b1_2606_, lean_object* v_00_u03b2_2607_, lean_object* v_cmp_2608_, lean_object* v_t_2609_){
_start:
{
lean_object* v___f_2610_; lean_object* v___y_2612_; 
v___f_2610_ = ((lean_object*)(l_Std_DTreeMap_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_2609_) == 0)
{
lean_object* v_size_2615_; 
v_size_2615_ = lean_ctor_get(v_t_2609_, 0);
lean_inc(v_size_2615_);
v___y_2612_ = v_size_2615_;
goto v___jp_2611_;
}
else
{
lean_object* v___x_2616_; 
v___x_2616_ = lean_unsigned_to_nat(0u);
v___y_2612_ = v___x_2616_;
goto v___jp_2611_;
}
v___jp_2611_:
{
lean_object* v___x_2613_; lean_object* v___x_2614_; 
v___x_2613_ = lean_mk_empty_array_with_capacity(v___y_2612_);
lean_dec(v___y_2612_);
v___x_2614_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2610_, v___x_2613_, v_t_2609_);
return v___x_2614_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_keysArray___boxed(lean_object* v_00_u03b1_2617_, lean_object* v_00_u03b2_2618_, lean_object* v_cmp_2619_, lean_object* v_t_2620_){
_start:
{
lean_object* v_res_2621_; 
v_res_2621_ = l_Std_DTreeMap_keysArray(v_00_u03b1_2617_, v_00_u03b2_2618_, v_cmp_2619_, v_t_2620_);
lean_dec_ref(v_cmp_2619_);
return v_res_2621_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0(lean_object* v_x1_2622_, lean_object* v_x2_2623_, lean_object* v_x3_2624_){
_start:
{
lean_object* v___x_2625_; 
v___x_2625_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2625_, 0, v_x2_2623_);
lean_ctor_set(v___x_2625_, 1, v_x3_2624_);
return v___x_2625_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg___lam__0___boxed(lean_object* v_x1_2626_, lean_object* v_x2_2627_, lean_object* v_x3_2628_){
_start:
{
lean_object* v_res_2629_; 
v_res_2629_ = l_Std_DTreeMap_values___redArg___lam__0(v_x1_2626_, v_x2_2627_, v_x3_2628_);
lean_dec(v_x1_2626_);
return v_res_2629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___redArg(lean_object* v_t_2631_){
_start:
{
lean_object* v___f_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; 
v___f_2632_ = ((lean_object*)(l_Std_DTreeMap_values___redArg___closed__0));
v___x_2633_ = lean_box(0);
v___x_2634_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2635_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2634_, v___f_2632_, v___x_2633_, v_t_2631_);
return v___x_2635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values(lean_object* v_00_u03b1_2636_, lean_object* v_cmp_2637_, lean_object* v_00_u03b2_2638_, lean_object* v_t_2639_){
_start:
{
lean_object* v___f_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v___f_2640_ = ((lean_object*)(l_Std_DTreeMap_values___redArg___closed__0));
v___x_2641_ = lean_box(0);
v___x_2642_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2643_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2642_, v___f_2640_, v___x_2641_, v_t_2639_);
return v___x_2643_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_values___boxed(lean_object* v_00_u03b1_2644_, lean_object* v_cmp_2645_, lean_object* v_00_u03b2_2646_, lean_object* v_t_2647_){
_start:
{
lean_object* v_res_2648_; 
v_res_2648_ = l_Std_DTreeMap_values(v_00_u03b1_2644_, v_cmp_2645_, v_00_u03b2_2646_, v_t_2647_);
lean_dec_ref(v_cmp_2645_);
return v_res_2648_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0(lean_object* v_l_2649_, lean_object* v_x_2650_, lean_object* v_v_2651_){
_start:
{
lean_object* v___x_2652_; 
v___x_2652_ = lean_array_push(v_l_2649_, v_v_2651_);
return v___x_2652_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg___lam__0___boxed(lean_object* v_l_2653_, lean_object* v_x_2654_, lean_object* v_v_2655_){
_start:
{
lean_object* v_res_2656_; 
v_res_2656_ = l_Std_DTreeMap_valuesArray___redArg___lam__0(v_l_2653_, v_x_2654_, v_v_2655_);
lean_dec(v_x_2654_);
return v_res_2656_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___redArg(lean_object* v_t_2658_){
_start:
{
lean_object* v___f_2659_; lean_object* v___y_2661_; 
v___f_2659_ = ((lean_object*)(l_Std_DTreeMap_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2658_) == 0)
{
lean_object* v_size_2664_; 
v_size_2664_ = lean_ctor_get(v_t_2658_, 0);
lean_inc(v_size_2664_);
v___y_2661_ = v_size_2664_;
goto v___jp_2660_;
}
else
{
lean_object* v___x_2665_; 
v___x_2665_ = lean_unsigned_to_nat(0u);
v___y_2661_ = v___x_2665_;
goto v___jp_2660_;
}
v___jp_2660_:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___x_2662_ = lean_mk_empty_array_with_capacity(v___y_2661_);
lean_dec(v___y_2661_);
v___x_2663_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2659_, v___x_2662_, v_t_2658_);
return v___x_2663_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray(lean_object* v_00_u03b1_2666_, lean_object* v_cmp_2667_, lean_object* v_00_u03b2_2668_, lean_object* v_t_2669_){
_start:
{
lean_object* v___f_2670_; lean_object* v___y_2672_; 
v___f_2670_ = ((lean_object*)(l_Std_DTreeMap_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_2669_) == 0)
{
lean_object* v_size_2675_; 
v_size_2675_ = lean_ctor_get(v_t_2669_, 0);
lean_inc(v_size_2675_);
v___y_2672_ = v_size_2675_;
goto v___jp_2671_;
}
else
{
lean_object* v___x_2676_; 
v___x_2676_ = lean_unsigned_to_nat(0u);
v___y_2672_ = v___x_2676_;
goto v___jp_2671_;
}
v___jp_2671_:
{
lean_object* v___x_2673_; lean_object* v___x_2674_; 
v___x_2673_ = lean_mk_empty_array_with_capacity(v___y_2672_);
lean_dec(v___y_2672_);
v___x_2674_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2670_, v___x_2673_, v_t_2669_);
return v___x_2674_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_valuesArray___boxed(lean_object* v_00_u03b1_2677_, lean_object* v_cmp_2678_, lean_object* v_00_u03b2_2679_, lean_object* v_t_2680_){
_start:
{
lean_object* v_res_2681_; 
v_res_2681_ = l_Std_DTreeMap_valuesArray(v_00_u03b1_2677_, v_cmp_2678_, v_00_u03b2_2679_, v_t_2680_);
lean_dec_ref(v_cmp_2678_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg___lam__0(lean_object* v_x1_2682_, lean_object* v_x2_2683_, lean_object* v_x3_2684_){
_start:
{
lean_object* v___x_2685_; lean_object* v___x_2686_; 
v___x_2685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2685_, 0, v_x1_2682_);
lean_ctor_set(v___x_2685_, 1, v_x2_2683_);
v___x_2686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2686_, 0, v___x_2685_);
lean_ctor_set(v___x_2686_, 1, v_x3_2684_);
return v___x_2686_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___redArg(lean_object* v_t_2688_){
_start:
{
lean_object* v___f_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; 
v___f_2689_ = ((lean_object*)(l_Std_DTreeMap_toList___redArg___closed__0));
v___x_2690_ = lean_box(0);
v___x_2691_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2692_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2691_, v___f_2689_, v___x_2690_, v_t_2688_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList(lean_object* v_00_u03b1_2693_, lean_object* v_00_u03b2_2694_, lean_object* v_cmp_2695_, lean_object* v_t_2696_){
_start:
{
lean_object* v___f_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; 
v___f_2697_ = ((lean_object*)(l_Std_DTreeMap_toList___redArg___closed__0));
v___x_2698_ = lean_box(0);
v___x_2699_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2700_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2699_, v___f_2697_, v___x_2698_, v_t_2696_);
return v___x_2700_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toList___boxed(lean_object* v_00_u03b1_2701_, lean_object* v_00_u03b2_2702_, lean_object* v_cmp_2703_, lean_object* v_t_2704_){
_start:
{
lean_object* v_res_2705_; 
v_res_2705_ = l_Std_DTreeMap_toList(v_00_u03b1_2701_, v_00_u03b2_2702_, v_cmp_2703_, v_t_2704_);
lean_dec_ref(v_cmp_2703_);
return v_res_2705_;
}
}
static lean_object* _init_l_Std_DTreeMap_ofList___auto__1(void){
_start:
{
lean_object* v___x_2706_; 
v___x_2706_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_2706_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg___lam__0(lean_object* v_cmp_2707_, lean_object* v_a_2708_, lean_object* v_x_2709_, lean_object* v___y_2710_){
_start:
{
lean_object* v_fst_2711_; lean_object* v_snd_2712_; lean_object* v_r_2713_; lean_object* v___x_2714_; 
v_fst_2711_ = lean_ctor_get(v_a_2708_, 0);
lean_inc(v_fst_2711_);
v_snd_2712_ = lean_ctor_get(v_a_2708_, 1);
lean_inc(v_snd_2712_);
lean_dec_ref(v_a_2708_);
v_r_2713_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2707_, v_fst_2711_, v_snd_2712_, v___y_2710_);
v___x_2714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2714_, 0, v_r_2713_);
return v___x_2714_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList___redArg(lean_object* v_l_2715_, lean_object* v_cmp_2716_){
_start:
{
lean_object* v___f_2717_; lean_object* v___x_2718_; lean_object* v_r_2719_; lean_object* v___x_2720_; 
v___f_2717_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2717_, 0, v_cmp_2716_);
v___x_2718_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2719_ = lean_box(1);
v___x_2720_ = l_List_forIn_x27_loop___redArg(v___x_2718_, v___f_2717_, v_l_2715_, v_r_2719_);
return v___x_2720_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofList(lean_object* v_00_u03b1_2721_, lean_object* v_00_u03b2_2722_, lean_object* v_l_2723_, lean_object* v_cmp_2724_){
_start:
{
lean_object* v___f_2725_; lean_object* v___x_2726_; lean_object* v_r_2727_; lean_object* v___x_2728_; 
v___f_2725_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2725_, 0, v_cmp_2724_);
v___x_2726_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2727_ = lean_box(1);
v___x_2728_ = l_List_forIn_x27_loop___redArg(v___x_2726_, v___f_2725_, v_l_2723_, v_r_2727_);
return v___x_2728_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg___lam__0(lean_object* v_l_2729_, lean_object* v_k_2730_, lean_object* v_v_2731_){
_start:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; 
v___x_2732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2732_, 0, v_k_2730_);
lean_ctor_set(v___x_2732_, 1, v_v_2731_);
v___x_2733_ = lean_array_push(v_l_2729_, v___x_2732_);
return v___x_2733_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___redArg(lean_object* v_t_2735_){
_start:
{
lean_object* v___f_2736_; lean_object* v___y_2738_; 
v___f_2736_ = ((lean_object*)(l_Std_DTreeMap_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2735_) == 0)
{
lean_object* v_size_2741_; 
v_size_2741_ = lean_ctor_get(v_t_2735_, 0);
lean_inc(v_size_2741_);
v___y_2738_ = v_size_2741_;
goto v___jp_2737_;
}
else
{
lean_object* v___x_2742_; 
v___x_2742_ = lean_unsigned_to_nat(0u);
v___y_2738_ = v___x_2742_;
goto v___jp_2737_;
}
v___jp_2737_:
{
lean_object* v___x_2739_; lean_object* v___x_2740_; 
v___x_2739_ = lean_mk_empty_array_with_capacity(v___y_2738_);
lean_dec(v___y_2738_);
v___x_2740_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2736_, v___x_2739_, v_t_2735_);
return v___x_2740_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray(lean_object* v_00_u03b1_2743_, lean_object* v_00_u03b2_2744_, lean_object* v_cmp_2745_, lean_object* v_t_2746_){
_start:
{
lean_object* v___f_2747_; lean_object* v___y_2749_; 
v___f_2747_ = ((lean_object*)(l_Std_DTreeMap_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2746_) == 0)
{
lean_object* v_size_2752_; 
v_size_2752_ = lean_ctor_get(v_t_2746_, 0);
lean_inc(v_size_2752_);
v___y_2749_ = v_size_2752_;
goto v___jp_2748_;
}
else
{
lean_object* v___x_2753_; 
v___x_2753_ = lean_unsigned_to_nat(0u);
v___y_2749_ = v___x_2753_;
goto v___jp_2748_;
}
v___jp_2748_:
{
lean_object* v___x_2750_; lean_object* v___x_2751_; 
v___x_2750_ = lean_mk_empty_array_with_capacity(v___y_2749_);
lean_dec(v___y_2749_);
v___x_2751_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2747_, v___x_2750_, v_t_2746_);
return v___x_2751_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_toArray___boxed(lean_object* v_00_u03b1_2754_, lean_object* v_00_u03b2_2755_, lean_object* v_cmp_2756_, lean_object* v_t_2757_){
_start:
{
lean_object* v_res_2758_; 
v_res_2758_ = l_Std_DTreeMap_toArray(v_00_u03b1_2754_, v_00_u03b2_2755_, v_cmp_2756_, v_t_2757_);
lean_dec_ref(v_cmp_2756_);
return v_res_2758_;
}
}
static lean_object* _init_l_Std_DTreeMap_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2759_; 
v___x_2759_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_2759_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray___redArg(lean_object* v_a_2760_, lean_object* v_cmp_2761_){
_start:
{
lean_object* v___f_2762_; lean_object* v___x_2763_; lean_object* v_r_2764_; size_t v_sz_2765_; size_t v___x_2766_; lean_object* v___x_2767_; 
v___f_2762_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2762_, 0, v_cmp_2761_);
v___x_2763_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2764_ = lean_box(1);
v_sz_2765_ = lean_array_size(v_a_2760_);
v___x_2766_ = ((size_t)0ULL);
v___x_2767_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2763_, v_a_2760_, v___f_2762_, v_sz_2765_, v___x_2766_, v_r_2764_);
return v___x_2767_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_ofArray(lean_object* v_00_u03b1_2768_, lean_object* v_00_u03b2_2769_, lean_object* v_a_2770_, lean_object* v_cmp_2771_){
_start:
{
lean_object* v___f_2772_; lean_object* v___x_2773_; lean_object* v_r_2774_; size_t v_sz_2775_; size_t v___x_2776_; lean_object* v___x_2777_; 
v___f_2772_ = lean_alloc_closure((void*)(l_Std_DTreeMap_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2772_, 0, v_cmp_2771_);
v___x_2773_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2774_ = lean_box(1);
v_sz_2775_ = lean_array_size(v_a_2770_);
v___x_2776_ = ((size_t)0ULL);
v___x_2777_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2773_, v_a_2770_, v___f_2772_, v_sz_2775_, v___x_2776_, v_r_2774_);
return v___x_2777_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify___redArg(lean_object* v_cmp_2778_, lean_object* v_t_2779_, lean_object* v_a_2780_, lean_object* v_f_2781_){
_start:
{
lean_object* v___x_2782_; 
v___x_2782_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_2778_, v_a_2780_, v_f_2781_, v_t_2779_);
return v___x_2782_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_modify(lean_object* v_00_u03b1_2783_, lean_object* v_00_u03b2_2784_, lean_object* v_cmp_2785_, lean_object* v_inst_2786_, lean_object* v_t_2787_, lean_object* v_a_2788_, lean_object* v_f_2789_){
_start:
{
lean_object* v___x_2790_; 
v___x_2790_ = l_Std_DTreeMap_Internal_Impl_modify___redArg(v_cmp_2785_, v_a_2788_, v_f_2789_, v_t_2787_);
return v___x_2790_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter___redArg(lean_object* v_cmp_2791_, lean_object* v_t_2792_, lean_object* v_a_2793_, lean_object* v_f_2794_){
_start:
{
lean_object* v___x_2795_; 
v___x_2795_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_2791_, v_a_2793_, v_f_2794_, v_t_2792_);
return v___x_2795_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_alter(lean_object* v_00_u03b1_2796_, lean_object* v_00_u03b2_2797_, lean_object* v_cmp_2798_, lean_object* v_inst_2799_, lean_object* v_t_2800_, lean_object* v_a_2801_, lean_object* v_f_2802_){
_start:
{
lean_object* v___x_2803_; 
v___x_2803_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_2798_, v_a_2801_, v_f_2802_, v_t_2800_);
return v___x_2803_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__0(lean_object* v_b_u2082_2804_, lean_object* v_mergeFn_2805_, lean_object* v_a_2806_, lean_object* v_x_2807_){
_start:
{
if (lean_obj_tag(v_x_2807_) == 0)
{
lean_object* v___x_2808_; 
lean_dec(v_a_2806_);
lean_dec(v_mergeFn_2805_);
v___x_2808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2808_, 0, v_b_u2082_2804_);
return v___x_2808_;
}
else
{
lean_object* v_val_2809_; lean_object* v___x_2811_; uint8_t v_isShared_2812_; uint8_t v_isSharedCheck_2817_; 
v_val_2809_ = lean_ctor_get(v_x_2807_, 0);
v_isSharedCheck_2817_ = !lean_is_exclusive(v_x_2807_);
if (v_isSharedCheck_2817_ == 0)
{
v___x_2811_ = v_x_2807_;
v_isShared_2812_ = v_isSharedCheck_2817_;
goto v_resetjp_2810_;
}
else
{
lean_inc(v_val_2809_);
lean_dec(v_x_2807_);
v___x_2811_ = lean_box(0);
v_isShared_2812_ = v_isSharedCheck_2817_;
goto v_resetjp_2810_;
}
v_resetjp_2810_:
{
lean_object* v___x_2813_; lean_object* v___x_2815_; 
v___x_2813_ = lean_apply_3(v_mergeFn_2805_, v_a_2806_, v_val_2809_, v_b_u2082_2804_);
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 0, v___x_2813_);
v___x_2815_ = v___x_2811_;
goto v_reusejp_2814_;
}
else
{
lean_object* v_reuseFailAlloc_2816_; 
v_reuseFailAlloc_2816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2816_, 0, v___x_2813_);
v___x_2815_ = v_reuseFailAlloc_2816_;
goto v_reusejp_2814_;
}
v_reusejp_2814_:
{
return v___x_2815_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg___lam__1(lean_object* v_mergeFn_2818_, lean_object* v_cmp_2819_, lean_object* v_t_2820_, lean_object* v_a_2821_, lean_object* v_b_u2082_2822_){
_start:
{
lean_object* v___f_2823_; lean_object* v___x_2824_; 
lean_inc(v_a_2821_);
v___f_2823_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2823_, 0, v_b_u2082_2822_);
lean_closure_set(v___f_2823_, 1, v_mergeFn_2818_);
lean_closure_set(v___f_2823_, 2, v_a_2821_);
v___x_2824_ = l_Std_DTreeMap_Internal_Impl_alter___redArg(v_cmp_2819_, v_a_2821_, v___f_2823_, v_t_2820_);
return v___x_2824_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith___redArg(lean_object* v_cmp_2825_, lean_object* v_mergeFn_2826_, lean_object* v_t_u2081_2827_, lean_object* v_t_u2082_2828_){
_start:
{
lean_object* v___f_2829_; lean_object* v___x_2830_; 
v___f_2829_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2829_, 0, v_mergeFn_2826_);
lean_closure_set(v___f_2829_, 1, v_cmp_2825_);
v___x_2830_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2829_, v_t_u2081_2827_, v_t_u2082_2828_);
return v___x_2830_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_mergeWith(lean_object* v_00_u03b1_2831_, lean_object* v_00_u03b2_2832_, lean_object* v_cmp_2833_, lean_object* v_inst_2834_, lean_object* v_mergeFn_2835_, lean_object* v_t_u2081_2836_, lean_object* v_t_u2082_2837_){
_start:
{
lean_object* v___f_2838_; lean_object* v___x_2839_; 
v___f_2838_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2838_, 0, v_mergeFn_2835_);
lean_closure_set(v___f_2838_, 1, v_cmp_2833_);
v___x_2839_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2838_, v_t_u2081_2836_, v_t_u2082_2837_);
return v___x_2839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg___lam__0(lean_object* v_x1_2840_, lean_object* v_x2_2841_, lean_object* v_x3_2842_){
_start:
{
lean_object* v___x_2843_; lean_object* v___x_2844_; 
v___x_2843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2843_, 0, v_x1_2840_);
lean_ctor_set(v___x_2843_, 1, v_x2_2841_);
v___x_2844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2844_, 0, v___x_2843_);
lean_ctor_set(v___x_2844_, 1, v_x3_2842_);
return v___x_2844_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___redArg(lean_object* v_t_2846_){
_start:
{
lean_object* v___f_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; lean_object* v___x_2850_; 
v___f_2847_ = ((lean_object*)(l_Std_DTreeMap_Const_toList___redArg___closed__0));
v___x_2848_ = lean_box(0);
v___x_2849_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2850_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2849_, v___f_2847_, v___x_2848_, v_t_2846_);
return v___x_2850_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList(lean_object* v_00_u03b1_2851_, lean_object* v_cmp_2852_, lean_object* v_00_u03b2_2853_, lean_object* v_t_2854_){
_start:
{
lean_object* v___f_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; 
v___f_2855_ = ((lean_object*)(l_Std_DTreeMap_Const_toList___redArg___closed__0));
v___x_2856_ = lean_box(0);
v___x_2857_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_2858_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2857_, v___f_2855_, v___x_2856_, v_t_2854_);
return v___x_2858_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toList___boxed(lean_object* v_00_u03b1_2859_, lean_object* v_cmp_2860_, lean_object* v_00_u03b2_2861_, lean_object* v_t_2862_){
_start:
{
lean_object* v_res_2863_; 
v_res_2863_ = l_Std_DTreeMap_Const_toList(v_00_u03b1_2859_, v_cmp_2860_, v_00_u03b2_2861_, v_t_2862_);
lean_dec_ref(v_cmp_2860_);
return v_res_2863_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_ofList___auto__1(void){
_start:
{
lean_object* v___x_2864_; 
v___x_2864_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_2864_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg___lam__0(lean_object* v_cmp_2865_, lean_object* v_a_2866_, lean_object* v_x_2867_, lean_object* v___y_2868_){
_start:
{
lean_object* v_fst_2869_; lean_object* v_snd_2870_; lean_object* v_r_2871_; lean_object* v___x_2872_; 
v_fst_2869_ = lean_ctor_get(v_a_2866_, 0);
lean_inc(v_fst_2869_);
v_snd_2870_ = lean_ctor_get(v_a_2866_, 1);
lean_inc(v_snd_2870_);
lean_dec_ref(v_a_2866_);
v_r_2871_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2865_, v_fst_2869_, v_snd_2870_, v___y_2868_);
v___x_2872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2872_, 0, v_r_2871_);
return v___x_2872_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList___redArg(lean_object* v_l_2873_, lean_object* v_cmp_2874_){
_start:
{
lean_object* v___f_2875_; lean_object* v___x_2876_; lean_object* v_r_2877_; lean_object* v___x_2878_; 
v___f_2875_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2875_, 0, v_cmp_2874_);
v___x_2876_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2877_ = lean_box(1);
v___x_2878_ = l_List_forIn_x27_loop___redArg(v___x_2876_, v___f_2875_, v_l_2873_, v_r_2877_);
return v___x_2878_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofList(lean_object* v_00_u03b1_2879_, lean_object* v_00_u03b2_2880_, lean_object* v_l_2881_, lean_object* v_cmp_2882_){
_start:
{
lean_object* v___f_2883_; lean_object* v___x_2884_; lean_object* v_r_2885_; lean_object* v___x_2886_; 
v___f_2883_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2883_, 0, v_cmp_2882_);
v___x_2884_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2885_ = lean_box(1);
v___x_2886_ = l_List_forIn_x27_loop___redArg(v___x_2884_, v___f_2883_, v_l_2881_, v_r_2885_);
return v___x_2886_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg___lam__0(lean_object* v_acc_2887_, lean_object* v_k_2888_, lean_object* v_v_2889_){
_start:
{
lean_object* v___x_2890_; lean_object* v___x_2891_; 
v___x_2890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2890_, 0, v_k_2888_);
lean_ctor_set(v___x_2890_, 1, v_v_2889_);
v___x_2891_ = lean_array_push(v_acc_2887_, v___x_2890_);
return v___x_2891_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___redArg(lean_object* v_t_2895_){
_start:
{
lean_object* v___f_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; 
v___f_2896_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__0));
v___x_2897_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__1));
v___x_2898_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2896_, v___x_2897_, v_t_2895_);
return v___x_2898_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray(lean_object* v_00_u03b1_2899_, lean_object* v_cmp_2900_, lean_object* v_00_u03b2_2901_, lean_object* v_t_2902_){
_start:
{
lean_object* v___f_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; 
v___f_2903_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__0));
v___x_2904_ = ((lean_object*)(l_Std_DTreeMap_Const_toArray___redArg___closed__1));
v___x_2905_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2903_, v___x_2904_, v_t_2902_);
return v___x_2905_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_toArray___boxed(lean_object* v_00_u03b1_2906_, lean_object* v_cmp_2907_, lean_object* v_00_u03b2_2908_, lean_object* v_t_2909_){
_start:
{
lean_object* v_res_2910_; 
v_res_2910_ = l_Std_DTreeMap_Const_toArray(v_00_u03b1_2906_, v_cmp_2907_, v_00_u03b2_2908_, v_t_2909_);
lean_dec_ref(v_cmp_2907_);
return v_res_2910_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2911_; 
v___x_2911_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_2911_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray___redArg(lean_object* v_a_2912_, lean_object* v_cmp_2913_){
_start:
{
lean_object* v___f_2914_; lean_object* v___x_2915_; lean_object* v_r_2916_; size_t v_sz_2917_; size_t v___x_2918_; lean_object* v___x_2919_; 
v___f_2914_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2914_, 0, v_cmp_2913_);
v___x_2915_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2916_ = lean_box(1);
v_sz_2917_ = lean_array_size(v_a_2912_);
v___x_2918_ = ((size_t)0ULL);
v___x_2919_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2915_, v_a_2912_, v___f_2914_, v_sz_2917_, v___x_2918_, v_r_2916_);
return v___x_2919_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_ofArray(lean_object* v_00_u03b1_2920_, lean_object* v_00_u03b2_2921_, lean_object* v_a_2922_, lean_object* v_cmp_2923_){
_start:
{
lean_object* v___f_2924_; lean_object* v___x_2925_; lean_object* v_r_2926_; size_t v_sz_2927_; size_t v___x_2928_; lean_object* v___x_2929_; 
v___f_2924_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2924_, 0, v_cmp_2923_);
v___x_2925_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2926_ = lean_box(1);
v_sz_2927_ = lean_array_size(v_a_2922_);
v___x_2928_ = ((size_t)0ULL);
v___x_2929_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2925_, v_a_2922_, v___f_2924_, v_sz_2927_, v___x_2928_, v_r_2926_);
return v___x_2929_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_2930_; 
v___x_2930_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_2930_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg___lam__0(lean_object* v_cmp_2931_, lean_object* v_a_2932_, lean_object* v_x_2933_, lean_object* v___y_2934_){
_start:
{
uint8_t v___x_2935_; 
lean_inc(v___y_2934_);
lean_inc(v_a_2932_);
lean_inc_ref(v_cmp_2931_);
v___x_2935_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_2931_, v_a_2932_, v___y_2934_);
if (v___x_2935_ == 0)
{
lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; 
v___x_2936_ = lean_box(0);
v___x_2937_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2931_, v_a_2932_, v___x_2936_, v___y_2934_);
v___x_2938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2938_, 0, v___x_2937_);
return v___x_2938_;
}
else
{
lean_object* v___x_2939_; 
lean_dec(v_a_2932_);
lean_dec_ref(v_cmp_2931_);
v___x_2939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2939_, 0, v___y_2934_);
return v___x_2939_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList___redArg(lean_object* v_l_2940_, lean_object* v_cmp_2941_){
_start:
{
lean_object* v___f_2942_; lean_object* v___x_2943_; lean_object* v_r_2944_; lean_object* v___x_2945_; 
v___f_2942_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2942_, 0, v_cmp_2941_);
v___x_2943_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2944_ = lean_box(1);
v___x_2945_ = l_List_forIn_x27_loop___redArg(v___x_2943_, v___f_2942_, v_l_2940_, v_r_2944_);
return v___x_2945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfList(lean_object* v_00_u03b1_2946_, lean_object* v_l_2947_, lean_object* v_cmp_2948_){
_start:
{
lean_object* v___f_2949_; lean_object* v___x_2950_; lean_object* v_r_2951_; lean_object* v___x_2952_; 
v___f_2949_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2949_, 0, v_cmp_2948_);
v___x_2950_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2951_ = lean_box(1);
v___x_2952_ = l_List_forIn_x27_loop___redArg(v___x_2950_, v___f_2949_, v_l_2947_, v_r_2951_);
return v___x_2952_;
}
}
static lean_object* _init_l_Std_DTreeMap_Const_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_2953_; 
v___x_2953_ = lean_obj_once(&l_Std_DTreeMap___auto__1___closed__26, &l_Std_DTreeMap___auto__1___closed__26_once, _init_l_Std_DTreeMap___auto__1___closed__26);
return v___x_2953_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray___redArg(lean_object* v_a_2954_, lean_object* v_cmp_2955_){
_start:
{
lean_object* v___f_2956_; lean_object* v___x_2957_; lean_object* v_r_2958_; size_t v_sz_2959_; size_t v___x_2960_; lean_object* v___x_2961_; 
v___f_2956_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2956_, 0, v_cmp_2955_);
v___x_2957_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2958_ = lean_box(1);
v_sz_2959_ = lean_array_size(v_a_2954_);
v___x_2960_ = ((size_t)0ULL);
v___x_2961_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2957_, v_a_2954_, v___f_2956_, v_sz_2959_, v___x_2960_, v_r_2958_);
return v___x_2961_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_unitOfArray(lean_object* v_00_u03b1_2962_, lean_object* v_a_2963_, lean_object* v_cmp_2964_){
_start:
{
lean_object* v___f_2965_; lean_object* v___x_2966_; lean_object* v_r_2967_; size_t v_sz_2968_; size_t v___x_2969_; lean_object* v___x_2970_; 
v___f_2965_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2965_, 0, v_cmp_2964_);
v___x_2966_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v_r_2967_ = lean_box(1);
v_sz_2968_ = lean_array_size(v_a_2963_);
v___x_2969_ = ((size_t)0ULL);
v___x_2970_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2966_, v_a_2963_, v___f_2965_, v_sz_2968_, v___x_2969_, v_r_2967_);
return v___x_2970_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify___redArg(lean_object* v_cmp_2971_, lean_object* v_t_2972_, lean_object* v_a_2973_, lean_object* v_f_2974_){
_start:
{
lean_object* v___x_2975_; 
v___x_2975_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2971_, v_a_2973_, v_f_2974_, v_t_2972_);
return v___x_2975_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_modify(lean_object* v_00_u03b1_2976_, lean_object* v_cmp_2977_, lean_object* v_00_u03b2_2978_, lean_object* v_t_2979_, lean_object* v_a_2980_, lean_object* v_f_2981_){
_start:
{
lean_object* v___x_2982_; 
v___x_2982_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2977_, v_a_2980_, v_f_2981_, v_t_2979_);
return v___x_2982_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter___redArg(lean_object* v_cmp_2983_, lean_object* v_t_2984_, lean_object* v_a_2985_, lean_object* v_f_2986_){
_start:
{
lean_object* v___x_2987_; 
v___x_2987_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_2983_, v_a_2985_, v_f_2986_, v_t_2984_);
return v___x_2987_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_alter(lean_object* v_00_u03b1_2988_, lean_object* v_cmp_2989_, lean_object* v_00_u03b2_2990_, lean_object* v_t_2991_, lean_object* v_a_2992_, lean_object* v_f_2993_){
_start:
{
lean_object* v___x_2994_; 
v___x_2994_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_2989_, v_a_2992_, v_f_2993_, v_t_2991_);
return v___x_2994_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg___lam__1(lean_object* v_mergeFn_2995_, lean_object* v_cmp_2996_, lean_object* v_t_2997_, lean_object* v_a_2998_, lean_object* v_b_u2082_2999_){
_start:
{
lean_object* v___f_3000_; lean_object* v___x_3001_; 
lean_inc(v_a_2998_);
v___f_3000_ = lean_alloc_closure((void*)(l_Std_DTreeMap_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_3000_, 0, v_b_u2082_2999_);
lean_closure_set(v___f_3000_, 1, v_mergeFn_2995_);
lean_closure_set(v___f_3000_, 2, v_a_2998_);
v___x_3001_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_2996_, v_a_2998_, v___f_3000_, v_t_2997_);
return v___x_3001_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith___redArg(lean_object* v_cmp_3002_, lean_object* v_mergeFn_3003_, lean_object* v_t_u2081_3004_, lean_object* v_t_u2082_3005_){
_start:
{
lean_object* v___f_3006_; lean_object* v___x_3007_; 
v___f_3006_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3006_, 0, v_mergeFn_3003_);
lean_closure_set(v___f_3006_, 1, v_cmp_3002_);
v___x_3007_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3006_, v_t_u2081_3004_, v_t_u2082_3005_);
return v___x_3007_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_mergeWith(lean_object* v_00_u03b1_3008_, lean_object* v_cmp_3009_, lean_object* v_00_u03b2_3010_, lean_object* v_mergeFn_3011_, lean_object* v_t_u2081_3012_, lean_object* v_t_u2082_3013_){
_start:
{
lean_object* v___f_3014_; lean_object* v___x_3015_; 
v___f_3014_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_3014_, 0, v_mergeFn_3011_);
lean_closure_set(v___f_3014_, 1, v_cmp_3009_);
v___x_3015_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_3014_, v_t_u2081_3012_, v_t_u2082_3013_);
return v___x_3015_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg___lam__0(lean_object* v_cmp_3016_, lean_object* v_x_3017_, lean_object* v_____s_3018_){
_start:
{
lean_object* v_fst_3019_; lean_object* v_snd_3020_; lean_object* v_r_3021_; lean_object* v___x_3022_; 
v_fst_3019_ = lean_ctor_get(v_x_3017_, 0);
lean_inc(v_fst_3019_);
v_snd_3020_ = lean_ctor_get(v_x_3017_, 1);
lean_inc(v_snd_3020_);
lean_dec_ref(v_x_3017_);
v_r_3021_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3016_, v_fst_3019_, v_snd_3020_, v_____s_3018_);
v___x_3022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3022_, 0, v_r_3021_);
return v___x_3022_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany___redArg(lean_object* v_cmp_3023_, lean_object* v_inst_3024_, lean_object* v_t_3025_, lean_object* v_l_3026_){
_start:
{
lean_object* v___f_3027_; lean_object* v___x_3028_; 
v___f_3027_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3027_, 0, v_cmp_3023_);
v___x_3028_ = lean_apply_4(v_inst_3024_, lean_box(0), v_l_3026_, v_t_3025_, v___f_3027_);
return v___x_3028_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertMany(lean_object* v_00_u03b1_3029_, lean_object* v_00_u03b2_3030_, lean_object* v_cmp_3031_, lean_object* v_00_u03c1_3032_, lean_object* v_inst_3033_, lean_object* v_t_3034_, lean_object* v_l_3035_){
_start:
{
lean_object* v___f_3036_; lean_object* v___x_3037_; 
v___f_3036_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3036_, 0, v_cmp_3031_);
v___x_3037_ = lean_apply_4(v_inst_3033_, lean_box(0), v_l_3035_, v_t_3034_, v___f_3036_);
return v___x_3037_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg___lam__0(lean_object* v_cmp_3038_, lean_object* v_x_3039_, lean_object* v_____s_3040_){
_start:
{
lean_object* v_fst_3041_; lean_object* v_snd_3042_; uint8_t v___x_3043_; 
v_fst_3041_ = lean_ctor_get(v_x_3039_, 0);
lean_inc(v_fst_3041_);
v_snd_3042_ = lean_ctor_get(v_x_3039_, 1);
lean_inc(v_snd_3042_);
lean_dec_ref(v_x_3039_);
lean_inc(v_____s_3040_);
lean_inc(v_fst_3041_);
lean_inc_ref(v_cmp_3038_);
v___x_3043_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_3038_, v_fst_3041_, v_____s_3040_);
if (v___x_3043_ == 0)
{
lean_object* v___x_3044_; lean_object* v___x_3045_; 
v___x_3044_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_3038_, v_fst_3041_, v_snd_3042_, v_____s_3040_);
v___x_3045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3045_, 0, v___x_3044_);
return v___x_3045_;
}
else
{
lean_object* v___x_3046_; 
lean_dec(v_snd_3042_);
lean_dec(v_fst_3041_);
lean_dec_ref(v_cmp_3038_);
v___x_3046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3046_, 0, v_____s_3040_);
return v___x_3046_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew___redArg(lean_object* v_cmp_3047_, lean_object* v_inst_3048_, lean_object* v_t_3049_, lean_object* v_l_3050_){
_start:
{
lean_object* v___f_3051_; lean_object* v___x_3052_; 
v___f_3051_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertManyIfNew___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3051_, 0, v_cmp_3047_);
v___x_3052_ = lean_apply_4(v_inst_3048_, lean_box(0), v_l_3050_, v_t_3049_, v___f_3051_);
return v___x_3052_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_insertManyIfNew(lean_object* v_00_u03b1_3053_, lean_object* v_00_u03b2_3054_, lean_object* v_cmp_3055_, lean_object* v_00_u03c1_3056_, lean_object* v_inst_3057_, lean_object* v_t_3058_, lean_object* v_l_3059_){
_start:
{
lean_object* v___f_3060_; lean_object* v___x_3061_; 
v___f_3060_ = lean_alloc_closure((void*)(l_Std_DTreeMap_insertManyIfNew___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3060_, 0, v_cmp_3055_);
v___x_3061_ = lean_apply_4(v_inst_3057_, lean_box(0), v_l_3059_, v_t_3058_, v___f_3060_);
return v___x_3061_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(lean_object* v_cmp_3062_, lean_object* v_k_3063_, lean_object* v_v_3064_, lean_object* v_t_3065_){
_start:
{
if (lean_obj_tag(v_t_3065_) == 0)
{
lean_object* v_size_3066_; lean_object* v_k_3067_; lean_object* v_v_3068_; lean_object* v_l_3069_; lean_object* v_r_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3351_; 
v_size_3066_ = lean_ctor_get(v_t_3065_, 0);
v_k_3067_ = lean_ctor_get(v_t_3065_, 1);
v_v_3068_ = lean_ctor_get(v_t_3065_, 2);
v_l_3069_ = lean_ctor_get(v_t_3065_, 3);
v_r_3070_ = lean_ctor_get(v_t_3065_, 4);
v_isSharedCheck_3351_ = !lean_is_exclusive(v_t_3065_);
if (v_isSharedCheck_3351_ == 0)
{
v___x_3072_ = v_t_3065_;
v_isShared_3073_ = v_isSharedCheck_3351_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_r_3070_);
lean_inc(v_l_3069_);
lean_inc(v_v_3068_);
lean_inc(v_k_3067_);
lean_inc(v_size_3066_);
lean_dec(v_t_3065_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3351_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v___x_3074_; uint8_t v___x_3075_; 
lean_inc_ref(v_cmp_3062_);
lean_inc(v_k_3067_);
lean_inc(v_k_3063_);
v___x_3074_ = lean_apply_2(v_cmp_3062_, v_k_3063_, v_k_3067_);
v___x_3075_ = lean_unbox(v___x_3074_);
switch(v___x_3075_)
{
case 0:
{
lean_object* v_impl_3076_; lean_object* v___x_3077_; 
lean_dec(v_size_3066_);
v_impl_3076_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3062_, v_k_3063_, v_v_3064_, v_l_3069_);
v___x_3077_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3070_) == 0)
{
lean_object* v_size_3078_; lean_object* v_size_3079_; lean_object* v_k_3080_; lean_object* v_v_3081_; lean_object* v_l_3082_; lean_object* v_r_3083_; lean_object* v___x_3084_; lean_object* v___x_3085_; uint8_t v___x_3086_; 
v_size_3078_ = lean_ctor_get(v_r_3070_, 0);
v_size_3079_ = lean_ctor_get(v_impl_3076_, 0);
lean_inc(v_size_3079_);
v_k_3080_ = lean_ctor_get(v_impl_3076_, 1);
lean_inc(v_k_3080_);
v_v_3081_ = lean_ctor_get(v_impl_3076_, 2);
lean_inc(v_v_3081_);
v_l_3082_ = lean_ctor_get(v_impl_3076_, 3);
lean_inc(v_l_3082_);
v_r_3083_ = lean_ctor_get(v_impl_3076_, 4);
lean_inc(v_r_3083_);
v___x_3084_ = lean_unsigned_to_nat(3u);
v___x_3085_ = lean_nat_mul(v___x_3084_, v_size_3078_);
v___x_3086_ = lean_nat_dec_lt(v___x_3085_, v_size_3079_);
lean_dec(v___x_3085_);
if (v___x_3086_ == 0)
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3090_; 
lean_dec(v_r_3083_);
lean_dec(v_l_3082_);
lean_dec(v_v_3081_);
lean_dec(v_k_3080_);
v___x_3087_ = lean_nat_add(v___x_3077_, v_size_3079_);
lean_dec(v_size_3079_);
v___x_3088_ = lean_nat_add(v___x_3087_, v_size_3078_);
lean_dec(v___x_3087_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 3, v_impl_3076_);
lean_ctor_set(v___x_3072_, 0, v___x_3088_);
v___x_3090_ = v___x_3072_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3091_; 
v_reuseFailAlloc_3091_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3091_, 0, v___x_3088_);
lean_ctor_set(v_reuseFailAlloc_3091_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3091_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3091_, 3, v_impl_3076_);
lean_ctor_set(v_reuseFailAlloc_3091_, 4, v_r_3070_);
v___x_3090_ = v_reuseFailAlloc_3091_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
return v___x_3090_;
}
}
else
{
lean_object* v___x_3093_; uint8_t v_isShared_3094_; uint8_t v_isSharedCheck_3157_; 
v_isSharedCheck_3157_ = !lean_is_exclusive(v_impl_3076_);
if (v_isSharedCheck_3157_ == 0)
{
lean_object* v_unused_3158_; lean_object* v_unused_3159_; lean_object* v_unused_3160_; lean_object* v_unused_3161_; lean_object* v_unused_3162_; 
v_unused_3158_ = lean_ctor_get(v_impl_3076_, 4);
lean_dec(v_unused_3158_);
v_unused_3159_ = lean_ctor_get(v_impl_3076_, 3);
lean_dec(v_unused_3159_);
v_unused_3160_ = lean_ctor_get(v_impl_3076_, 2);
lean_dec(v_unused_3160_);
v_unused_3161_ = lean_ctor_get(v_impl_3076_, 1);
lean_dec(v_unused_3161_);
v_unused_3162_ = lean_ctor_get(v_impl_3076_, 0);
lean_dec(v_unused_3162_);
v___x_3093_ = v_impl_3076_;
v_isShared_3094_ = v_isSharedCheck_3157_;
goto v_resetjp_3092_;
}
else
{
lean_dec(v_impl_3076_);
v___x_3093_ = lean_box(0);
v_isShared_3094_ = v_isSharedCheck_3157_;
goto v_resetjp_3092_;
}
v_resetjp_3092_:
{
lean_object* v_size_3095_; lean_object* v_size_3096_; lean_object* v_k_3097_; lean_object* v_v_3098_; lean_object* v_l_3099_; lean_object* v_r_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; uint8_t v___x_3103_; 
v_size_3095_ = lean_ctor_get(v_l_3082_, 0);
v_size_3096_ = lean_ctor_get(v_r_3083_, 0);
v_k_3097_ = lean_ctor_get(v_r_3083_, 1);
v_v_3098_ = lean_ctor_get(v_r_3083_, 2);
v_l_3099_ = lean_ctor_get(v_r_3083_, 3);
v_r_3100_ = lean_ctor_get(v_r_3083_, 4);
v___x_3101_ = lean_unsigned_to_nat(2u);
v___x_3102_ = lean_nat_mul(v___x_3101_, v_size_3095_);
v___x_3103_ = lean_nat_dec_lt(v_size_3096_, v___x_3102_);
lean_dec(v___x_3102_);
if (v___x_3103_ == 0)
{
lean_object* v___x_3105_; uint8_t v_isShared_3106_; uint8_t v_isSharedCheck_3132_; 
lean_inc(v_r_3100_);
lean_inc(v_l_3099_);
lean_inc(v_v_3098_);
lean_inc(v_k_3097_);
v_isSharedCheck_3132_ = !lean_is_exclusive(v_r_3083_);
if (v_isSharedCheck_3132_ == 0)
{
lean_object* v_unused_3133_; lean_object* v_unused_3134_; lean_object* v_unused_3135_; lean_object* v_unused_3136_; lean_object* v_unused_3137_; 
v_unused_3133_ = lean_ctor_get(v_r_3083_, 4);
lean_dec(v_unused_3133_);
v_unused_3134_ = lean_ctor_get(v_r_3083_, 3);
lean_dec(v_unused_3134_);
v_unused_3135_ = lean_ctor_get(v_r_3083_, 2);
lean_dec(v_unused_3135_);
v_unused_3136_ = lean_ctor_get(v_r_3083_, 1);
lean_dec(v_unused_3136_);
v_unused_3137_ = lean_ctor_get(v_r_3083_, 0);
lean_dec(v_unused_3137_);
v___x_3105_ = v_r_3083_;
v_isShared_3106_ = v_isSharedCheck_3132_;
goto v_resetjp_3104_;
}
else
{
lean_dec(v_r_3083_);
v___x_3105_ = lean_box(0);
v_isShared_3106_ = v_isSharedCheck_3132_;
goto v_resetjp_3104_;
}
v_resetjp_3104_:
{
lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___y_3110_; lean_object* v___y_3111_; lean_object* v___y_3112_; lean_object* v___x_3120_; lean_object* v___y_3122_; 
v___x_3107_ = lean_nat_add(v___x_3077_, v_size_3079_);
lean_dec(v_size_3079_);
v___x_3108_ = lean_nat_add(v___x_3107_, v_size_3078_);
lean_dec(v___x_3107_);
v___x_3120_ = lean_nat_add(v___x_3077_, v_size_3095_);
if (lean_obj_tag(v_l_3099_) == 0)
{
lean_object* v_size_3130_; 
v_size_3130_ = lean_ctor_get(v_l_3099_, 0);
lean_inc(v_size_3130_);
v___y_3122_ = v_size_3130_;
goto v___jp_3121_;
}
else
{
lean_object* v___x_3131_; 
v___x_3131_ = lean_unsigned_to_nat(0u);
v___y_3122_ = v___x_3131_;
goto v___jp_3121_;
}
v___jp_3109_:
{
lean_object* v___x_3113_; lean_object* v___x_3115_; 
v___x_3113_ = lean_nat_add(v___y_3111_, v___y_3112_);
lean_dec(v___y_3112_);
lean_dec(v___y_3111_);
if (v_isShared_3106_ == 0)
{
lean_ctor_set(v___x_3105_, 4, v_r_3070_);
lean_ctor_set(v___x_3105_, 3, v_r_3100_);
lean_ctor_set(v___x_3105_, 2, v_v_3068_);
lean_ctor_set(v___x_3105_, 1, v_k_3067_);
lean_ctor_set(v___x_3105_, 0, v___x_3113_);
v___x_3115_ = v___x_3105_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v___x_3113_);
lean_ctor_set(v_reuseFailAlloc_3119_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3119_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3119_, 3, v_r_3100_);
lean_ctor_set(v_reuseFailAlloc_3119_, 4, v_r_3070_);
v___x_3115_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
lean_object* v___x_3117_; 
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 4, v___x_3115_);
lean_ctor_set(v___x_3093_, 3, v___y_3110_);
lean_ctor_set(v___x_3093_, 2, v_v_3098_);
lean_ctor_set(v___x_3093_, 1, v_k_3097_);
lean_ctor_set(v___x_3093_, 0, v___x_3108_);
v___x_3117_ = v___x_3093_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v___x_3108_);
lean_ctor_set(v_reuseFailAlloc_3118_, 1, v_k_3097_);
lean_ctor_set(v_reuseFailAlloc_3118_, 2, v_v_3098_);
lean_ctor_set(v_reuseFailAlloc_3118_, 3, v___y_3110_);
lean_ctor_set(v_reuseFailAlloc_3118_, 4, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
return v___x_3117_;
}
}
}
v___jp_3121_:
{
lean_object* v___x_3123_; lean_object* v___x_3125_; 
v___x_3123_ = lean_nat_add(v___x_3120_, v___y_3122_);
lean_dec(v___y_3122_);
lean_dec(v___x_3120_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v_l_3099_);
lean_ctor_set(v___x_3072_, 3, v_l_3082_);
lean_ctor_set(v___x_3072_, 2, v_v_3081_);
lean_ctor_set(v___x_3072_, 1, v_k_3080_);
lean_ctor_set(v___x_3072_, 0, v___x_3123_);
v___x_3125_ = v___x_3072_;
goto v_reusejp_3124_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v___x_3123_);
lean_ctor_set(v_reuseFailAlloc_3129_, 1, v_k_3080_);
lean_ctor_set(v_reuseFailAlloc_3129_, 2, v_v_3081_);
lean_ctor_set(v_reuseFailAlloc_3129_, 3, v_l_3082_);
lean_ctor_set(v_reuseFailAlloc_3129_, 4, v_l_3099_);
v___x_3125_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3124_;
}
v_reusejp_3124_:
{
lean_object* v___x_3126_; 
v___x_3126_ = lean_nat_add(v___x_3077_, v_size_3078_);
if (lean_obj_tag(v_r_3100_) == 0)
{
lean_object* v_size_3127_; 
v_size_3127_ = lean_ctor_get(v_r_3100_, 0);
lean_inc(v_size_3127_);
v___y_3110_ = v___x_3125_;
v___y_3111_ = v___x_3126_;
v___y_3112_ = v_size_3127_;
goto v___jp_3109_;
}
else
{
lean_object* v___x_3128_; 
v___x_3128_ = lean_unsigned_to_nat(0u);
v___y_3110_ = v___x_3125_;
v___y_3111_ = v___x_3126_;
v___y_3112_ = v___x_3128_;
goto v___jp_3109_;
}
}
}
}
}
else
{
lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3143_; 
lean_del_object(v___x_3072_);
v___x_3138_ = lean_nat_add(v___x_3077_, v_size_3079_);
lean_dec(v_size_3079_);
v___x_3139_ = lean_nat_add(v___x_3138_, v_size_3078_);
lean_dec(v___x_3138_);
v___x_3140_ = lean_nat_add(v___x_3077_, v_size_3078_);
v___x_3141_ = lean_nat_add(v___x_3140_, v_size_3096_);
lean_dec(v___x_3140_);
lean_inc_ref(v_r_3070_);
if (v_isShared_3094_ == 0)
{
lean_ctor_set(v___x_3093_, 4, v_r_3070_);
lean_ctor_set(v___x_3093_, 3, v_r_3083_);
lean_ctor_set(v___x_3093_, 2, v_v_3068_);
lean_ctor_set(v___x_3093_, 1, v_k_3067_);
lean_ctor_set(v___x_3093_, 0, v___x_3141_);
v___x_3143_ = v___x_3093_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v___x_3141_);
lean_ctor_set(v_reuseFailAlloc_3156_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3156_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3156_, 3, v_r_3083_);
lean_ctor_set(v_reuseFailAlloc_3156_, 4, v_r_3070_);
v___x_3143_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3142_;
}
v_reusejp_3142_:
{
lean_object* v___x_3145_; uint8_t v_isShared_3146_; uint8_t v_isSharedCheck_3150_; 
v_isSharedCheck_3150_ = !lean_is_exclusive(v_r_3070_);
if (v_isSharedCheck_3150_ == 0)
{
lean_object* v_unused_3151_; lean_object* v_unused_3152_; lean_object* v_unused_3153_; lean_object* v_unused_3154_; lean_object* v_unused_3155_; 
v_unused_3151_ = lean_ctor_get(v_r_3070_, 4);
lean_dec(v_unused_3151_);
v_unused_3152_ = lean_ctor_get(v_r_3070_, 3);
lean_dec(v_unused_3152_);
v_unused_3153_ = lean_ctor_get(v_r_3070_, 2);
lean_dec(v_unused_3153_);
v_unused_3154_ = lean_ctor_get(v_r_3070_, 1);
lean_dec(v_unused_3154_);
v_unused_3155_ = lean_ctor_get(v_r_3070_, 0);
lean_dec(v_unused_3155_);
v___x_3145_ = v_r_3070_;
v_isShared_3146_ = v_isSharedCheck_3150_;
goto v_resetjp_3144_;
}
else
{
lean_dec(v_r_3070_);
v___x_3145_ = lean_box(0);
v_isShared_3146_ = v_isSharedCheck_3150_;
goto v_resetjp_3144_;
}
v_resetjp_3144_:
{
lean_object* v___x_3148_; 
if (v_isShared_3146_ == 0)
{
lean_ctor_set(v___x_3145_, 4, v___x_3143_);
lean_ctor_set(v___x_3145_, 3, v_l_3082_);
lean_ctor_set(v___x_3145_, 2, v_v_3081_);
lean_ctor_set(v___x_3145_, 1, v_k_3080_);
lean_ctor_set(v___x_3145_, 0, v___x_3139_);
v___x_3148_ = v___x_3145_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v___x_3139_);
lean_ctor_set(v_reuseFailAlloc_3149_, 1, v_k_3080_);
lean_ctor_set(v_reuseFailAlloc_3149_, 2, v_v_3081_);
lean_ctor_set(v_reuseFailAlloc_3149_, 3, v_l_3082_);
lean_ctor_set(v_reuseFailAlloc_3149_, 4, v___x_3143_);
v___x_3148_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3147_;
}
v_reusejp_3147_:
{
return v___x_3148_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3163_; 
v_l_3163_ = lean_ctor_get(v_impl_3076_, 3);
lean_inc(v_l_3163_);
if (lean_obj_tag(v_l_3163_) == 0)
{
lean_object* v_r_3164_; lean_object* v_k_3165_; lean_object* v_v_3166_; lean_object* v___x_3168_; uint8_t v_isShared_3169_; uint8_t v_isSharedCheck_3177_; 
v_r_3164_ = lean_ctor_get(v_impl_3076_, 4);
v_k_3165_ = lean_ctor_get(v_impl_3076_, 1);
v_v_3166_ = lean_ctor_get(v_impl_3076_, 2);
v_isSharedCheck_3177_ = !lean_is_exclusive(v_impl_3076_);
if (v_isSharedCheck_3177_ == 0)
{
lean_object* v_unused_3178_; lean_object* v_unused_3179_; 
v_unused_3178_ = lean_ctor_get(v_impl_3076_, 3);
lean_dec(v_unused_3178_);
v_unused_3179_ = lean_ctor_get(v_impl_3076_, 0);
lean_dec(v_unused_3179_);
v___x_3168_ = v_impl_3076_;
v_isShared_3169_ = v_isSharedCheck_3177_;
goto v_resetjp_3167_;
}
else
{
lean_inc(v_r_3164_);
lean_inc(v_v_3166_);
lean_inc(v_k_3165_);
lean_dec(v_impl_3076_);
v___x_3168_ = lean_box(0);
v_isShared_3169_ = v_isSharedCheck_3177_;
goto v_resetjp_3167_;
}
v_resetjp_3167_:
{
lean_object* v___x_3170_; lean_object* v___x_3172_; 
v___x_3170_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3164_);
if (v_isShared_3169_ == 0)
{
lean_ctor_set(v___x_3168_, 3, v_r_3164_);
lean_ctor_set(v___x_3168_, 2, v_v_3068_);
lean_ctor_set(v___x_3168_, 1, v_k_3067_);
lean_ctor_set(v___x_3168_, 0, v___x_3077_);
v___x_3172_ = v___x_3168_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3176_; 
v_reuseFailAlloc_3176_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3176_, 0, v___x_3077_);
lean_ctor_set(v_reuseFailAlloc_3176_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3176_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3176_, 3, v_r_3164_);
lean_ctor_set(v_reuseFailAlloc_3176_, 4, v_r_3164_);
v___x_3172_ = v_reuseFailAlloc_3176_;
goto v_reusejp_3171_;
}
v_reusejp_3171_:
{
lean_object* v___x_3174_; 
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v___x_3172_);
lean_ctor_set(v___x_3072_, 3, v_l_3163_);
lean_ctor_set(v___x_3072_, 2, v_v_3166_);
lean_ctor_set(v___x_3072_, 1, v_k_3165_);
lean_ctor_set(v___x_3072_, 0, v___x_3170_);
v___x_3174_ = v___x_3072_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v___x_3170_);
lean_ctor_set(v_reuseFailAlloc_3175_, 1, v_k_3165_);
lean_ctor_set(v_reuseFailAlloc_3175_, 2, v_v_3166_);
lean_ctor_set(v_reuseFailAlloc_3175_, 3, v_l_3163_);
lean_ctor_set(v_reuseFailAlloc_3175_, 4, v___x_3172_);
v___x_3174_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
return v___x_3174_;
}
}
}
}
else
{
lean_object* v_r_3180_; 
v_r_3180_ = lean_ctor_get(v_impl_3076_, 4);
lean_inc(v_r_3180_);
if (lean_obj_tag(v_r_3180_) == 0)
{
lean_object* v_k_3181_; lean_object* v_v_3182_; lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3205_; 
v_k_3181_ = lean_ctor_get(v_impl_3076_, 1);
v_v_3182_ = lean_ctor_get(v_impl_3076_, 2);
v_isSharedCheck_3205_ = !lean_is_exclusive(v_impl_3076_);
if (v_isSharedCheck_3205_ == 0)
{
lean_object* v_unused_3206_; lean_object* v_unused_3207_; lean_object* v_unused_3208_; 
v_unused_3206_ = lean_ctor_get(v_impl_3076_, 4);
lean_dec(v_unused_3206_);
v_unused_3207_ = lean_ctor_get(v_impl_3076_, 3);
lean_dec(v_unused_3207_);
v_unused_3208_ = lean_ctor_get(v_impl_3076_, 0);
lean_dec(v_unused_3208_);
v___x_3184_ = v_impl_3076_;
v_isShared_3185_ = v_isSharedCheck_3205_;
goto v_resetjp_3183_;
}
else
{
lean_inc(v_v_3182_);
lean_inc(v_k_3181_);
lean_dec(v_impl_3076_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3205_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v_k_3186_; lean_object* v_v_3187_; lean_object* v___x_3189_; uint8_t v_isShared_3190_; uint8_t v_isSharedCheck_3201_; 
v_k_3186_ = lean_ctor_get(v_r_3180_, 1);
v_v_3187_ = lean_ctor_get(v_r_3180_, 2);
v_isSharedCheck_3201_ = !lean_is_exclusive(v_r_3180_);
if (v_isSharedCheck_3201_ == 0)
{
lean_object* v_unused_3202_; lean_object* v_unused_3203_; lean_object* v_unused_3204_; 
v_unused_3202_ = lean_ctor_get(v_r_3180_, 4);
lean_dec(v_unused_3202_);
v_unused_3203_ = lean_ctor_get(v_r_3180_, 3);
lean_dec(v_unused_3203_);
v_unused_3204_ = lean_ctor_get(v_r_3180_, 0);
lean_dec(v_unused_3204_);
v___x_3189_ = v_r_3180_;
v_isShared_3190_ = v_isSharedCheck_3201_;
goto v_resetjp_3188_;
}
else
{
lean_inc(v_v_3187_);
lean_inc(v_k_3186_);
lean_dec(v_r_3180_);
v___x_3189_ = lean_box(0);
v_isShared_3190_ = v_isSharedCheck_3201_;
goto v_resetjp_3188_;
}
v_resetjp_3188_:
{
lean_object* v___x_3191_; lean_object* v___x_3193_; 
v___x_3191_ = lean_unsigned_to_nat(3u);
if (v_isShared_3190_ == 0)
{
lean_ctor_set(v___x_3189_, 4, v_l_3163_);
lean_ctor_set(v___x_3189_, 3, v_l_3163_);
lean_ctor_set(v___x_3189_, 2, v_v_3182_);
lean_ctor_set(v___x_3189_, 1, v_k_3181_);
lean_ctor_set(v___x_3189_, 0, v___x_3077_);
v___x_3193_ = v___x_3189_;
goto v_reusejp_3192_;
}
else
{
lean_object* v_reuseFailAlloc_3200_; 
v_reuseFailAlloc_3200_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3200_, 0, v___x_3077_);
lean_ctor_set(v_reuseFailAlloc_3200_, 1, v_k_3181_);
lean_ctor_set(v_reuseFailAlloc_3200_, 2, v_v_3182_);
lean_ctor_set(v_reuseFailAlloc_3200_, 3, v_l_3163_);
lean_ctor_set(v_reuseFailAlloc_3200_, 4, v_l_3163_);
v___x_3193_ = v_reuseFailAlloc_3200_;
goto v_reusejp_3192_;
}
v_reusejp_3192_:
{
lean_object* v___x_3195_; 
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_l_3163_);
lean_ctor_set(v___x_3184_, 2, v_v_3068_);
lean_ctor_set(v___x_3184_, 1, v_k_3067_);
lean_ctor_set(v___x_3184_, 0, v___x_3077_);
v___x_3195_ = v___x_3184_;
goto v_reusejp_3194_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v___x_3077_);
lean_ctor_set(v_reuseFailAlloc_3199_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3199_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3199_, 3, v_l_3163_);
lean_ctor_set(v_reuseFailAlloc_3199_, 4, v_l_3163_);
v___x_3195_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3194_;
}
v_reusejp_3194_:
{
lean_object* v___x_3197_; 
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v___x_3195_);
lean_ctor_set(v___x_3072_, 3, v___x_3193_);
lean_ctor_set(v___x_3072_, 2, v_v_3187_);
lean_ctor_set(v___x_3072_, 1, v_k_3186_);
lean_ctor_set(v___x_3072_, 0, v___x_3191_);
v___x_3197_ = v___x_3072_;
goto v_reusejp_3196_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v___x_3191_);
lean_ctor_set(v_reuseFailAlloc_3198_, 1, v_k_3186_);
lean_ctor_set(v_reuseFailAlloc_3198_, 2, v_v_3187_);
lean_ctor_set(v_reuseFailAlloc_3198_, 3, v___x_3193_);
lean_ctor_set(v_reuseFailAlloc_3198_, 4, v___x_3195_);
v___x_3197_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3196_;
}
v_reusejp_3196_:
{
return v___x_3197_;
}
}
}
}
}
}
else
{
lean_object* v___x_3209_; lean_object* v___x_3211_; 
v___x_3209_ = lean_unsigned_to_nat(2u);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v_r_3180_);
lean_ctor_set(v___x_3072_, 3, v_impl_3076_);
lean_ctor_set(v___x_3072_, 0, v___x_3209_);
v___x_3211_ = v___x_3072_;
goto v_reusejp_3210_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v___x_3209_);
lean_ctor_set(v_reuseFailAlloc_3212_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3212_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3212_, 3, v_impl_3076_);
lean_ctor_set(v_reuseFailAlloc_3212_, 4, v_r_3180_);
v___x_3211_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3210_;
}
v_reusejp_3210_:
{
return v___x_3211_;
}
}
}
}
}
case 1:
{
lean_object* v___x_3214_; 
lean_dec(v_v_3068_);
lean_dec(v_k_3067_);
lean_dec_ref(v_cmp_3062_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 2, v_v_3064_);
lean_ctor_set(v___x_3072_, 1, v_k_3063_);
v___x_3214_ = v___x_3072_;
goto v_reusejp_3213_;
}
else
{
lean_object* v_reuseFailAlloc_3215_; 
v_reuseFailAlloc_3215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3215_, 0, v_size_3066_);
lean_ctor_set(v_reuseFailAlloc_3215_, 1, v_k_3063_);
lean_ctor_set(v_reuseFailAlloc_3215_, 2, v_v_3064_);
lean_ctor_set(v_reuseFailAlloc_3215_, 3, v_l_3069_);
lean_ctor_set(v_reuseFailAlloc_3215_, 4, v_r_3070_);
v___x_3214_ = v_reuseFailAlloc_3215_;
goto v_reusejp_3213_;
}
v_reusejp_3213_:
{
return v___x_3214_;
}
}
default: 
{
lean_object* v_impl_3216_; lean_object* v___x_3217_; 
lean_dec(v_size_3066_);
v_impl_3216_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3062_, v_k_3063_, v_v_3064_, v_r_3070_);
v___x_3217_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3069_) == 0)
{
lean_object* v_size_3218_; lean_object* v_size_3219_; lean_object* v_k_3220_; lean_object* v_v_3221_; lean_object* v_l_3222_; lean_object* v_r_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; uint8_t v___x_3226_; 
v_size_3218_ = lean_ctor_get(v_l_3069_, 0);
v_size_3219_ = lean_ctor_get(v_impl_3216_, 0);
lean_inc(v_size_3219_);
v_k_3220_ = lean_ctor_get(v_impl_3216_, 1);
lean_inc(v_k_3220_);
v_v_3221_ = lean_ctor_get(v_impl_3216_, 2);
lean_inc(v_v_3221_);
v_l_3222_ = lean_ctor_get(v_impl_3216_, 3);
lean_inc(v_l_3222_);
v_r_3223_ = lean_ctor_get(v_impl_3216_, 4);
lean_inc(v_r_3223_);
v___x_3224_ = lean_unsigned_to_nat(3u);
v___x_3225_ = lean_nat_mul(v___x_3224_, v_size_3218_);
v___x_3226_ = lean_nat_dec_lt(v___x_3225_, v_size_3219_);
lean_dec(v___x_3225_);
if (v___x_3226_ == 0)
{
lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3230_; 
lean_dec(v_r_3223_);
lean_dec(v_l_3222_);
lean_dec(v_v_3221_);
lean_dec(v_k_3220_);
v___x_3227_ = lean_nat_add(v___x_3217_, v_size_3218_);
v___x_3228_ = lean_nat_add(v___x_3227_, v_size_3219_);
lean_dec(v_size_3219_);
lean_dec(v___x_3227_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v_impl_3216_);
lean_ctor_set(v___x_3072_, 0, v___x_3228_);
v___x_3230_ = v___x_3072_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v___x_3228_);
lean_ctor_set(v_reuseFailAlloc_3231_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3231_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3231_, 3, v_l_3069_);
lean_ctor_set(v_reuseFailAlloc_3231_, 4, v_impl_3216_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
return v___x_3230_;
}
}
else
{
lean_object* v___x_3233_; uint8_t v_isShared_3234_; uint8_t v_isSharedCheck_3295_; 
v_isSharedCheck_3295_ = !lean_is_exclusive(v_impl_3216_);
if (v_isSharedCheck_3295_ == 0)
{
lean_object* v_unused_3296_; lean_object* v_unused_3297_; lean_object* v_unused_3298_; lean_object* v_unused_3299_; lean_object* v_unused_3300_; 
v_unused_3296_ = lean_ctor_get(v_impl_3216_, 4);
lean_dec(v_unused_3296_);
v_unused_3297_ = lean_ctor_get(v_impl_3216_, 3);
lean_dec(v_unused_3297_);
v_unused_3298_ = lean_ctor_get(v_impl_3216_, 2);
lean_dec(v_unused_3298_);
v_unused_3299_ = lean_ctor_get(v_impl_3216_, 1);
lean_dec(v_unused_3299_);
v_unused_3300_ = lean_ctor_get(v_impl_3216_, 0);
lean_dec(v_unused_3300_);
v___x_3233_ = v_impl_3216_;
v_isShared_3234_ = v_isSharedCheck_3295_;
goto v_resetjp_3232_;
}
else
{
lean_dec(v_impl_3216_);
v___x_3233_ = lean_box(0);
v_isShared_3234_ = v_isSharedCheck_3295_;
goto v_resetjp_3232_;
}
v_resetjp_3232_:
{
lean_object* v_size_3235_; lean_object* v_k_3236_; lean_object* v_v_3237_; lean_object* v_l_3238_; lean_object* v_r_3239_; lean_object* v_size_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; uint8_t v___x_3243_; 
v_size_3235_ = lean_ctor_get(v_l_3222_, 0);
v_k_3236_ = lean_ctor_get(v_l_3222_, 1);
v_v_3237_ = lean_ctor_get(v_l_3222_, 2);
v_l_3238_ = lean_ctor_get(v_l_3222_, 3);
v_r_3239_ = lean_ctor_get(v_l_3222_, 4);
v_size_3240_ = lean_ctor_get(v_r_3223_, 0);
v___x_3241_ = lean_unsigned_to_nat(2u);
v___x_3242_ = lean_nat_mul(v___x_3241_, v_size_3240_);
v___x_3243_ = lean_nat_dec_lt(v_size_3235_, v___x_3242_);
lean_dec(v___x_3242_);
if (v___x_3243_ == 0)
{
lean_object* v___x_3245_; uint8_t v_isShared_3246_; uint8_t v_isSharedCheck_3271_; 
lean_inc(v_r_3239_);
lean_inc(v_l_3238_);
lean_inc(v_v_3237_);
lean_inc(v_k_3236_);
v_isSharedCheck_3271_ = !lean_is_exclusive(v_l_3222_);
if (v_isSharedCheck_3271_ == 0)
{
lean_object* v_unused_3272_; lean_object* v_unused_3273_; lean_object* v_unused_3274_; lean_object* v_unused_3275_; lean_object* v_unused_3276_; 
v_unused_3272_ = lean_ctor_get(v_l_3222_, 4);
lean_dec(v_unused_3272_);
v_unused_3273_ = lean_ctor_get(v_l_3222_, 3);
lean_dec(v_unused_3273_);
v_unused_3274_ = lean_ctor_get(v_l_3222_, 2);
lean_dec(v_unused_3274_);
v_unused_3275_ = lean_ctor_get(v_l_3222_, 1);
lean_dec(v_unused_3275_);
v_unused_3276_ = lean_ctor_get(v_l_3222_, 0);
lean_dec(v_unused_3276_);
v___x_3245_ = v_l_3222_;
v_isShared_3246_ = v_isSharedCheck_3271_;
goto v_resetjp_3244_;
}
else
{
lean_dec(v_l_3222_);
v___x_3245_ = lean_box(0);
v_isShared_3246_ = v_isSharedCheck_3271_;
goto v_resetjp_3244_;
}
v_resetjp_3244_:
{
lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; lean_object* v___y_3261_; 
v___x_3247_ = lean_nat_add(v___x_3217_, v_size_3218_);
v___x_3248_ = lean_nat_add(v___x_3247_, v_size_3219_);
lean_dec(v_size_3219_);
if (lean_obj_tag(v_l_3238_) == 0)
{
lean_object* v_size_3269_; 
v_size_3269_ = lean_ctor_get(v_l_3238_, 0);
lean_inc(v_size_3269_);
v___y_3261_ = v_size_3269_;
goto v___jp_3260_;
}
else
{
lean_object* v___x_3270_; 
v___x_3270_ = lean_unsigned_to_nat(0u);
v___y_3261_ = v___x_3270_;
goto v___jp_3260_;
}
v___jp_3249_:
{
lean_object* v___x_3253_; lean_object* v___x_3255_; 
v___x_3253_ = lean_nat_add(v___y_3250_, v___y_3252_);
lean_dec(v___y_3252_);
lean_dec(v___y_3250_);
if (v_isShared_3246_ == 0)
{
lean_ctor_set(v___x_3245_, 4, v_r_3223_);
lean_ctor_set(v___x_3245_, 3, v_r_3239_);
lean_ctor_set(v___x_3245_, 2, v_v_3221_);
lean_ctor_set(v___x_3245_, 1, v_k_3220_);
lean_ctor_set(v___x_3245_, 0, v___x_3253_);
v___x_3255_ = v___x_3245_;
goto v_reusejp_3254_;
}
else
{
lean_object* v_reuseFailAlloc_3259_; 
v_reuseFailAlloc_3259_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3259_, 0, v___x_3253_);
lean_ctor_set(v_reuseFailAlloc_3259_, 1, v_k_3220_);
lean_ctor_set(v_reuseFailAlloc_3259_, 2, v_v_3221_);
lean_ctor_set(v_reuseFailAlloc_3259_, 3, v_r_3239_);
lean_ctor_set(v_reuseFailAlloc_3259_, 4, v_r_3223_);
v___x_3255_ = v_reuseFailAlloc_3259_;
goto v_reusejp_3254_;
}
v_reusejp_3254_:
{
lean_object* v___x_3257_; 
if (v_isShared_3234_ == 0)
{
lean_ctor_set(v___x_3233_, 4, v___x_3255_);
lean_ctor_set(v___x_3233_, 3, v___y_3251_);
lean_ctor_set(v___x_3233_, 2, v_v_3237_);
lean_ctor_set(v___x_3233_, 1, v_k_3236_);
lean_ctor_set(v___x_3233_, 0, v___x_3248_);
v___x_3257_ = v___x_3233_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v___x_3248_);
lean_ctor_set(v_reuseFailAlloc_3258_, 1, v_k_3236_);
lean_ctor_set(v_reuseFailAlloc_3258_, 2, v_v_3237_);
lean_ctor_set(v_reuseFailAlloc_3258_, 3, v___y_3251_);
lean_ctor_set(v_reuseFailAlloc_3258_, 4, v___x_3255_);
v___x_3257_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
return v___x_3257_;
}
}
}
v___jp_3260_:
{
lean_object* v___x_3262_; lean_object* v___x_3264_; 
v___x_3262_ = lean_nat_add(v___x_3247_, v___y_3261_);
lean_dec(v___y_3261_);
lean_dec(v___x_3247_);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v_l_3238_);
lean_ctor_set(v___x_3072_, 0, v___x_3262_);
v___x_3264_ = v___x_3072_;
goto v_reusejp_3263_;
}
else
{
lean_object* v_reuseFailAlloc_3268_; 
v_reuseFailAlloc_3268_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3268_, 0, v___x_3262_);
lean_ctor_set(v_reuseFailAlloc_3268_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3268_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3268_, 3, v_l_3069_);
lean_ctor_set(v_reuseFailAlloc_3268_, 4, v_l_3238_);
v___x_3264_ = v_reuseFailAlloc_3268_;
goto v_reusejp_3263_;
}
v_reusejp_3263_:
{
lean_object* v___x_3265_; 
v___x_3265_ = lean_nat_add(v___x_3217_, v_size_3240_);
if (lean_obj_tag(v_r_3239_) == 0)
{
lean_object* v_size_3266_; 
v_size_3266_ = lean_ctor_get(v_r_3239_, 0);
lean_inc(v_size_3266_);
v___y_3250_ = v___x_3265_;
v___y_3251_ = v___x_3264_;
v___y_3252_ = v_size_3266_;
goto v___jp_3249_;
}
else
{
lean_object* v___x_3267_; 
v___x_3267_ = lean_unsigned_to_nat(0u);
v___y_3250_ = v___x_3265_;
v___y_3251_ = v___x_3264_;
v___y_3252_ = v___x_3267_;
goto v___jp_3249_;
}
}
}
}
}
else
{
lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3281_; 
lean_del_object(v___x_3072_);
v___x_3277_ = lean_nat_add(v___x_3217_, v_size_3218_);
v___x_3278_ = lean_nat_add(v___x_3277_, v_size_3219_);
lean_dec(v_size_3219_);
v___x_3279_ = lean_nat_add(v___x_3277_, v_size_3235_);
lean_dec(v___x_3277_);
lean_inc_ref(v_l_3069_);
if (v_isShared_3234_ == 0)
{
lean_ctor_set(v___x_3233_, 4, v_l_3222_);
lean_ctor_set(v___x_3233_, 3, v_l_3069_);
lean_ctor_set(v___x_3233_, 2, v_v_3068_);
lean_ctor_set(v___x_3233_, 1, v_k_3067_);
lean_ctor_set(v___x_3233_, 0, v___x_3279_);
v___x_3281_ = v___x_3233_;
goto v_reusejp_3280_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v___x_3279_);
lean_ctor_set(v_reuseFailAlloc_3294_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3294_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3294_, 3, v_l_3069_);
lean_ctor_set(v_reuseFailAlloc_3294_, 4, v_l_3222_);
v___x_3281_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3280_;
}
v_reusejp_3280_:
{
lean_object* v___x_3283_; uint8_t v_isShared_3284_; uint8_t v_isSharedCheck_3288_; 
v_isSharedCheck_3288_ = !lean_is_exclusive(v_l_3069_);
if (v_isSharedCheck_3288_ == 0)
{
lean_object* v_unused_3289_; lean_object* v_unused_3290_; lean_object* v_unused_3291_; lean_object* v_unused_3292_; lean_object* v_unused_3293_; 
v_unused_3289_ = lean_ctor_get(v_l_3069_, 4);
lean_dec(v_unused_3289_);
v_unused_3290_ = lean_ctor_get(v_l_3069_, 3);
lean_dec(v_unused_3290_);
v_unused_3291_ = lean_ctor_get(v_l_3069_, 2);
lean_dec(v_unused_3291_);
v_unused_3292_ = lean_ctor_get(v_l_3069_, 1);
lean_dec(v_unused_3292_);
v_unused_3293_ = lean_ctor_get(v_l_3069_, 0);
lean_dec(v_unused_3293_);
v___x_3283_ = v_l_3069_;
v_isShared_3284_ = v_isSharedCheck_3288_;
goto v_resetjp_3282_;
}
else
{
lean_dec(v_l_3069_);
v___x_3283_ = lean_box(0);
v_isShared_3284_ = v_isSharedCheck_3288_;
goto v_resetjp_3282_;
}
v_resetjp_3282_:
{
lean_object* v___x_3286_; 
if (v_isShared_3284_ == 0)
{
lean_ctor_set(v___x_3283_, 4, v_r_3223_);
lean_ctor_set(v___x_3283_, 3, v___x_3281_);
lean_ctor_set(v___x_3283_, 2, v_v_3221_);
lean_ctor_set(v___x_3283_, 1, v_k_3220_);
lean_ctor_set(v___x_3283_, 0, v___x_3278_);
v___x_3286_ = v___x_3283_;
goto v_reusejp_3285_;
}
else
{
lean_object* v_reuseFailAlloc_3287_; 
v_reuseFailAlloc_3287_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3287_, 0, v___x_3278_);
lean_ctor_set(v_reuseFailAlloc_3287_, 1, v_k_3220_);
lean_ctor_set(v_reuseFailAlloc_3287_, 2, v_v_3221_);
lean_ctor_set(v_reuseFailAlloc_3287_, 3, v___x_3281_);
lean_ctor_set(v_reuseFailAlloc_3287_, 4, v_r_3223_);
v___x_3286_ = v_reuseFailAlloc_3287_;
goto v_reusejp_3285_;
}
v_reusejp_3285_:
{
return v___x_3286_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3301_; 
v_l_3301_ = lean_ctor_get(v_impl_3216_, 3);
lean_inc(v_l_3301_);
if (lean_obj_tag(v_l_3301_) == 0)
{
lean_object* v_r_3302_; lean_object* v_k_3303_; lean_object* v_v_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3327_; 
v_r_3302_ = lean_ctor_get(v_impl_3216_, 4);
v_k_3303_ = lean_ctor_get(v_impl_3216_, 1);
v_v_3304_ = lean_ctor_get(v_impl_3216_, 2);
v_isSharedCheck_3327_ = !lean_is_exclusive(v_impl_3216_);
if (v_isSharedCheck_3327_ == 0)
{
lean_object* v_unused_3328_; lean_object* v_unused_3329_; 
v_unused_3328_ = lean_ctor_get(v_impl_3216_, 3);
lean_dec(v_unused_3328_);
v_unused_3329_ = lean_ctor_get(v_impl_3216_, 0);
lean_dec(v_unused_3329_);
v___x_3306_ = v_impl_3216_;
v_isShared_3307_ = v_isSharedCheck_3327_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_r_3302_);
lean_inc(v_v_3304_);
lean_inc(v_k_3303_);
lean_dec(v_impl_3216_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3327_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v_k_3308_; lean_object* v_v_3309_; lean_object* v___x_3311_; uint8_t v_isShared_3312_; uint8_t v_isSharedCheck_3323_; 
v_k_3308_ = lean_ctor_get(v_l_3301_, 1);
v_v_3309_ = lean_ctor_get(v_l_3301_, 2);
v_isSharedCheck_3323_ = !lean_is_exclusive(v_l_3301_);
if (v_isSharedCheck_3323_ == 0)
{
lean_object* v_unused_3324_; lean_object* v_unused_3325_; lean_object* v_unused_3326_; 
v_unused_3324_ = lean_ctor_get(v_l_3301_, 4);
lean_dec(v_unused_3324_);
v_unused_3325_ = lean_ctor_get(v_l_3301_, 3);
lean_dec(v_unused_3325_);
v_unused_3326_ = lean_ctor_get(v_l_3301_, 0);
lean_dec(v_unused_3326_);
v___x_3311_ = v_l_3301_;
v_isShared_3312_ = v_isSharedCheck_3323_;
goto v_resetjp_3310_;
}
else
{
lean_inc(v_v_3309_);
lean_inc(v_k_3308_);
lean_dec(v_l_3301_);
v___x_3311_ = lean_box(0);
v_isShared_3312_ = v_isSharedCheck_3323_;
goto v_resetjp_3310_;
}
v_resetjp_3310_:
{
lean_object* v___x_3313_; lean_object* v___x_3315_; 
v___x_3313_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3302_, 2);
if (v_isShared_3312_ == 0)
{
lean_ctor_set(v___x_3311_, 4, v_r_3302_);
lean_ctor_set(v___x_3311_, 3, v_r_3302_);
lean_ctor_set(v___x_3311_, 2, v_v_3068_);
lean_ctor_set(v___x_3311_, 1, v_k_3067_);
lean_ctor_set(v___x_3311_, 0, v___x_3217_);
v___x_3315_ = v___x_3311_;
goto v_reusejp_3314_;
}
else
{
lean_object* v_reuseFailAlloc_3322_; 
v_reuseFailAlloc_3322_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3322_, 0, v___x_3217_);
lean_ctor_set(v_reuseFailAlloc_3322_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3322_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3322_, 3, v_r_3302_);
lean_ctor_set(v_reuseFailAlloc_3322_, 4, v_r_3302_);
v___x_3315_ = v_reuseFailAlloc_3322_;
goto v_reusejp_3314_;
}
v_reusejp_3314_:
{
lean_object* v___x_3317_; 
lean_inc(v_r_3302_);
if (v_isShared_3307_ == 0)
{
lean_ctor_set(v___x_3306_, 3, v_r_3302_);
lean_ctor_set(v___x_3306_, 0, v___x_3217_);
v___x_3317_ = v___x_3306_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v___x_3217_);
lean_ctor_set(v_reuseFailAlloc_3321_, 1, v_k_3303_);
lean_ctor_set(v_reuseFailAlloc_3321_, 2, v_v_3304_);
lean_ctor_set(v_reuseFailAlloc_3321_, 3, v_r_3302_);
lean_ctor_set(v_reuseFailAlloc_3321_, 4, v_r_3302_);
v___x_3317_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
lean_object* v___x_3319_; 
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v___x_3317_);
lean_ctor_set(v___x_3072_, 3, v___x_3315_);
lean_ctor_set(v___x_3072_, 2, v_v_3309_);
lean_ctor_set(v___x_3072_, 1, v_k_3308_);
lean_ctor_set(v___x_3072_, 0, v___x_3313_);
v___x_3319_ = v___x_3072_;
goto v_reusejp_3318_;
}
else
{
lean_object* v_reuseFailAlloc_3320_; 
v_reuseFailAlloc_3320_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3320_, 0, v___x_3313_);
lean_ctor_set(v_reuseFailAlloc_3320_, 1, v_k_3308_);
lean_ctor_set(v_reuseFailAlloc_3320_, 2, v_v_3309_);
lean_ctor_set(v_reuseFailAlloc_3320_, 3, v___x_3315_);
lean_ctor_set(v_reuseFailAlloc_3320_, 4, v___x_3317_);
v___x_3319_ = v_reuseFailAlloc_3320_;
goto v_reusejp_3318_;
}
v_reusejp_3318_:
{
return v___x_3319_;
}
}
}
}
}
}
else
{
lean_object* v_r_3330_; 
v_r_3330_ = lean_ctor_get(v_impl_3216_, 4);
lean_inc(v_r_3330_);
if (lean_obj_tag(v_r_3330_) == 0)
{
lean_object* v_k_3331_; lean_object* v_v_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3343_; 
v_k_3331_ = lean_ctor_get(v_impl_3216_, 1);
v_v_3332_ = lean_ctor_get(v_impl_3216_, 2);
v_isSharedCheck_3343_ = !lean_is_exclusive(v_impl_3216_);
if (v_isSharedCheck_3343_ == 0)
{
lean_object* v_unused_3344_; lean_object* v_unused_3345_; lean_object* v_unused_3346_; 
v_unused_3344_ = lean_ctor_get(v_impl_3216_, 4);
lean_dec(v_unused_3344_);
v_unused_3345_ = lean_ctor_get(v_impl_3216_, 3);
lean_dec(v_unused_3345_);
v_unused_3346_ = lean_ctor_get(v_impl_3216_, 0);
lean_dec(v_unused_3346_);
v___x_3334_ = v_impl_3216_;
v_isShared_3335_ = v_isSharedCheck_3343_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_v_3332_);
lean_inc(v_k_3331_);
lean_dec(v_impl_3216_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3343_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v___x_3336_; lean_object* v___x_3338_; 
v___x_3336_ = lean_unsigned_to_nat(3u);
if (v_isShared_3335_ == 0)
{
lean_ctor_set(v___x_3334_, 4, v_l_3301_);
lean_ctor_set(v___x_3334_, 2, v_v_3068_);
lean_ctor_set(v___x_3334_, 1, v_k_3067_);
lean_ctor_set(v___x_3334_, 0, v___x_3217_);
v___x_3338_ = v___x_3334_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3342_; 
v_reuseFailAlloc_3342_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3342_, 0, v___x_3217_);
lean_ctor_set(v_reuseFailAlloc_3342_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3342_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3342_, 3, v_l_3301_);
lean_ctor_set(v_reuseFailAlloc_3342_, 4, v_l_3301_);
v___x_3338_ = v_reuseFailAlloc_3342_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
lean_object* v___x_3340_; 
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v_r_3330_);
lean_ctor_set(v___x_3072_, 3, v___x_3338_);
lean_ctor_set(v___x_3072_, 2, v_v_3332_);
lean_ctor_set(v___x_3072_, 1, v_k_3331_);
lean_ctor_set(v___x_3072_, 0, v___x_3336_);
v___x_3340_ = v___x_3072_;
goto v_reusejp_3339_;
}
else
{
lean_object* v_reuseFailAlloc_3341_; 
v_reuseFailAlloc_3341_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3341_, 0, v___x_3336_);
lean_ctor_set(v_reuseFailAlloc_3341_, 1, v_k_3331_);
lean_ctor_set(v_reuseFailAlloc_3341_, 2, v_v_3332_);
lean_ctor_set(v_reuseFailAlloc_3341_, 3, v___x_3338_);
lean_ctor_set(v_reuseFailAlloc_3341_, 4, v_r_3330_);
v___x_3340_ = v_reuseFailAlloc_3341_;
goto v_reusejp_3339_;
}
v_reusejp_3339_:
{
return v___x_3340_;
}
}
}
}
else
{
lean_object* v___x_3347_; lean_object* v___x_3349_; 
v___x_3347_ = lean_unsigned_to_nat(2u);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 4, v_impl_3216_);
lean_ctor_set(v___x_3072_, 3, v_r_3330_);
lean_ctor_set(v___x_3072_, 0, v___x_3347_);
v___x_3349_ = v___x_3072_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v___x_3347_);
lean_ctor_set(v_reuseFailAlloc_3350_, 1, v_k_3067_);
lean_ctor_set(v_reuseFailAlloc_3350_, 2, v_v_3068_);
lean_ctor_set(v_reuseFailAlloc_3350_, 3, v_r_3330_);
lean_ctor_set(v_reuseFailAlloc_3350_, 4, v_impl_3216_);
v___x_3349_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
return v___x_3349_;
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
lean_object* v___x_3352_; lean_object* v___x_3353_; 
lean_dec_ref(v_cmp_3062_);
v___x_3352_ = lean_unsigned_to_nat(1u);
v___x_3353_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3353_, 0, v___x_3352_);
lean_ctor_set(v___x_3353_, 1, v_k_3063_);
lean_ctor_set(v___x_3353_, 2, v_v_3064_);
lean_ctor_set(v___x_3353_, 3, v_t_3065_);
lean_ctor_set(v___x_3353_, 4, v_t_3065_);
return v___x_3353_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(lean_object* v_cmp_3354_, lean_object* v_init_3355_, lean_object* v_x_3356_){
_start:
{
if (lean_obj_tag(v_x_3356_) == 0)
{
lean_object* v_k_3357_; lean_object* v_v_3358_; lean_object* v_l_3359_; lean_object* v_r_3360_; lean_object* v___x_3361_; lean_object* v_a_3362_; lean_object* v_r_3363_; 
v_k_3357_ = lean_ctor_get(v_x_3356_, 1);
lean_inc(v_k_3357_);
v_v_3358_ = lean_ctor_get(v_x_3356_, 2);
lean_inc(v_v_3358_);
v_l_3359_ = lean_ctor_get(v_x_3356_, 3);
lean_inc(v_l_3359_);
v_r_3360_ = lean_ctor_get(v_x_3356_, 4);
lean_inc(v_r_3360_);
lean_dec_ref(v_x_3356_);
lean_inc_ref(v_cmp_3354_);
v___x_3361_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(v_cmp_3354_, v_init_3355_, v_l_3359_);
v_a_3362_ = lean_ctor_get(v___x_3361_, 0);
lean_inc(v_a_3362_);
lean_dec_ref(v___x_3361_);
lean_inc_ref(v_cmp_3354_);
v_r_3363_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3354_, v_k_3357_, v_v_3358_, v_a_3362_);
v_init_3355_ = v_r_3363_;
v_x_3356_ = v_r_3360_;
goto _start;
}
else
{
lean_object* v___x_3365_; 
lean_dec_ref(v_cmp_3354_);
v___x_3365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3365_, 0, v_init_3355_);
return v___x_3365_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(lean_object* v_cmp_3366_, lean_object* v_k_3367_, lean_object* v_t_3368_){
_start:
{
if (lean_obj_tag(v_t_3368_) == 0)
{
lean_object* v_k_3369_; lean_object* v_l_3370_; lean_object* v_r_3371_; lean_object* v___x_3372_; uint8_t v___x_3373_; 
v_k_3369_ = lean_ctor_get(v_t_3368_, 1);
lean_inc(v_k_3369_);
v_l_3370_ = lean_ctor_get(v_t_3368_, 3);
lean_inc(v_l_3370_);
v_r_3371_ = lean_ctor_get(v_t_3368_, 4);
lean_inc(v_r_3371_);
lean_dec_ref(v_t_3368_);
lean_inc_ref(v_cmp_3366_);
lean_inc(v_k_3367_);
v___x_3372_ = lean_apply_2(v_cmp_3366_, v_k_3367_, v_k_3369_);
v___x_3373_ = lean_unbox(v___x_3372_);
switch(v___x_3373_)
{
case 0:
{
lean_dec(v_r_3371_);
v_t_3368_ = v_l_3370_;
goto _start;
}
case 1:
{
uint8_t v___x_3375_; 
lean_dec(v_r_3371_);
lean_dec(v_l_3370_);
lean_dec(v_k_3367_);
lean_dec_ref(v_cmp_3366_);
v___x_3375_ = 1;
return v___x_3375_;
}
default: 
{
lean_dec(v_l_3370_);
v_t_3368_ = v_r_3371_;
goto _start;
}
}
}
else
{
uint8_t v___x_3377_; 
lean_dec(v_k_3367_);
lean_dec_ref(v_cmp_3366_);
v___x_3377_ = 0;
return v___x_3377_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg___boxed(lean_object* v_cmp_3378_, lean_object* v_k_3379_, lean_object* v_t_3380_){
_start:
{
uint8_t v_res_3381_; lean_object* v_r_3382_; 
v_res_3381_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3378_, v_k_3379_, v_t_3380_);
v_r_3382_ = lean_box(v_res_3381_);
return v_r_3382_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(lean_object* v_cmp_3383_, lean_object* v_init_3384_, lean_object* v_x_3385_){
_start:
{
if (lean_obj_tag(v_x_3385_) == 0)
{
lean_object* v_k_3386_; lean_object* v_v_3387_; lean_object* v_l_3388_; lean_object* v_r_3389_; lean_object* v___x_3390_; lean_object* v_a_3391_; uint8_t v___x_3392_; 
v_k_3386_ = lean_ctor_get(v_x_3385_, 1);
lean_inc(v_k_3386_);
v_v_3387_ = lean_ctor_get(v_x_3385_, 2);
lean_inc(v_v_3387_);
v_l_3388_ = lean_ctor_get(v_x_3385_, 3);
lean_inc(v_l_3388_);
v_r_3389_ = lean_ctor_get(v_x_3385_, 4);
lean_inc(v_r_3389_);
lean_dec_ref(v_x_3385_);
lean_inc_ref(v_cmp_3383_);
v___x_3390_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(v_cmp_3383_, v_init_3384_, v_l_3388_);
v_a_3391_ = lean_ctor_get(v___x_3390_, 0);
lean_inc(v_a_3391_);
lean_dec_ref(v___x_3390_);
lean_inc(v_a_3391_);
lean_inc(v_k_3386_);
lean_inc_ref(v_cmp_3383_);
v___x_3392_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3383_, v_k_3386_, v_a_3391_);
if (v___x_3392_ == 0)
{
lean_object* v___x_3393_; 
lean_inc_ref(v_cmp_3383_);
v___x_3393_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3383_, v_k_3386_, v_v_3387_, v_a_3391_);
v_init_3384_ = v___x_3393_;
v_x_3385_ = v_r_3389_;
goto _start;
}
else
{
lean_dec(v_v_3387_);
lean_dec(v_k_3386_);
v_init_3384_ = v_a_3391_;
v_x_3385_ = v_r_3389_;
goto _start;
}
}
else
{
lean_object* v___x_3396_; 
lean_dec_ref(v_cmp_3383_);
v___x_3396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3396_, 0, v_init_3384_);
return v___x_3396_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object* v_cmp_3397_, lean_object* v_t_u2081_3398_, lean_object* v_t_u2082_3399_){
_start:
{
lean_object* v___y_3401_; lean_object* v___y_3402_; lean_object* v___y_3409_; 
if (lean_obj_tag(v_t_u2081_3398_) == 0)
{
lean_object* v_size_3412_; 
v_size_3412_ = lean_ctor_get(v_t_u2081_3398_, 0);
lean_inc(v_size_3412_);
v___y_3409_ = v_size_3412_;
goto v___jp_3408_;
}
else
{
lean_object* v___x_3413_; 
v___x_3413_ = lean_unsigned_to_nat(0u);
v___y_3409_ = v___x_3413_;
goto v___jp_3408_;
}
v___jp_3400_:
{
uint8_t v___x_3403_; 
v___x_3403_ = lean_nat_dec_le(v___y_3401_, v___y_3402_);
lean_dec(v___y_3402_);
lean_dec(v___y_3401_);
if (v___x_3403_ == 0)
{
lean_object* v___x_3404_; lean_object* v_a_3405_; 
v___x_3404_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(v_cmp_3397_, v_t_u2081_3398_, v_t_u2082_3399_);
v_a_3405_ = lean_ctor_get(v___x_3404_, 0);
lean_inc(v_a_3405_);
lean_dec_ref(v___x_3404_);
return v_a_3405_;
}
else
{
lean_object* v___x_3406_; lean_object* v_a_3407_; 
v___x_3406_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(v_cmp_3397_, v_t_u2082_3399_, v_t_u2081_3398_);
v_a_3407_ = lean_ctor_get(v___x_3406_, 0);
lean_inc(v_a_3407_);
lean_dec_ref(v___x_3406_);
return v_a_3407_;
}
}
v___jp_3408_:
{
if (lean_obj_tag(v_t_u2082_3399_) == 0)
{
lean_object* v_size_3410_; 
v_size_3410_ = lean_ctor_get(v_t_u2082_3399_, 0);
lean_inc(v_size_3410_);
v___y_3401_ = v___y_3409_;
v___y_3402_ = v_size_3410_;
goto v___jp_3400_;
}
else
{
lean_object* v___x_3411_; 
v___x_3411_ = lean_unsigned_to_nat(0u);
v___y_3401_ = v___y_3409_;
v___y_3402_ = v___x_3411_;
goto v___jp_3400_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_union___redArg(lean_object* v_cmp_3414_, lean_object* v_t_u2081_3415_, lean_object* v_t_u2082_3416_){
_start:
{
lean_object* v___x_3417_; 
v___x_3417_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3414_, v_t_u2081_3415_, v_t_u2082_3416_);
return v___x_3417_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_union(lean_object* v_00_u03b1_3418_, lean_object* v_00_u03b2_3419_, lean_object* v_cmp_3420_, lean_object* v_t_u2081_3421_, lean_object* v_t_u2082_3422_){
_start:
{
lean_object* v___x_3423_; 
v___x_3423_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3420_, v_t_u2081_3421_, v_t_u2082_3422_);
return v___x_3423_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0(lean_object* v_00_u03b1_3424_, lean_object* v_cmp_3425_, lean_object* v_00_u03b2_3426_, lean_object* v_t_u2081_3427_, lean_object* v_t_u2082_3428_, lean_object* v_h_u2081_3429_, lean_object* v_h_u2082_3430_){
_start:
{
lean_object* v___x_3431_; 
v___x_3431_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_3425_, v_t_u2081_3427_, v_t_u2082_3428_);
return v___x_3431_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0(lean_object* v_00_u03b1_3432_, lean_object* v_cmp_3433_, lean_object* v_00_u03b2_3434_, lean_object* v_k_3435_, lean_object* v_t_3436_){
_start:
{
uint8_t v___x_3437_; 
v___x_3437_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3433_, v_k_3435_, v_t_3436_);
return v___x_3437_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___boxed(lean_object* v_00_u03b1_3438_, lean_object* v_cmp_3439_, lean_object* v_00_u03b2_3440_, lean_object* v_k_3441_, lean_object* v_t_3442_){
_start:
{
uint8_t v_res_3443_; lean_object* v_r_3444_; 
v_res_3443_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0(v_00_u03b1_3438_, v_cmp_3439_, v_00_u03b2_3440_, v_k_3441_, v_t_3442_);
v_r_3444_ = lean_box(v_res_3443_);
return v_r_3444_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1(lean_object* v_00_u03b1_3445_, lean_object* v_cmp_3446_, lean_object* v_00_u03b2_3447_, lean_object* v_k_3448_, lean_object* v_v_3449_, lean_object* v_t_3450_, lean_object* v_hl_3451_){
_start:
{
lean_object* v___x_3452_; 
v___x_3452_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3446_, v_k_3448_, v_v_3449_, v_t_3450_);
return v___x_3452_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2(lean_object* v_00_u03b1_3453_, lean_object* v_00_u03b2_3454_, lean_object* v_cmp_3455_, lean_object* v_init_3456_, lean_object* v_x_3457_){
_start:
{
lean_object* v___x_3458_; 
v___x_3458_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__2___redArg(v_cmp_3455_, v_init_3456_, v_x_3457_);
return v___x_3458_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3(lean_object* v_00_u03b1_3459_, lean_object* v_00_u03b2_3460_, lean_object* v_cmp_3461_, lean_object* v_init_3462_, lean_object* v_x_3463_){
_start:
{
lean_object* v___x_3464_; 
v___x_3464_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__3___redArg(v_cmp_3461_, v_init_3462_, v_x_3463_);
return v___x_3464_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion___redArg(lean_object* v_cmp_3465_){
_start:
{
lean_object* v___x_3466_; 
v___x_3466_ = lean_alloc_closure((void*)(l_Std_DTreeMap_union), 5, 3);
lean_closure_set(v___x_3466_, 0, lean_box(0));
lean_closure_set(v___x_3466_, 1, lean_box(0));
lean_closure_set(v___x_3466_, 2, v_cmp_3465_);
return v___x_3466_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instUnion(lean_object* v_00_u03b1_3467_, lean_object* v_00_u03b2_3468_, lean_object* v_cmp_3469_){
_start:
{
lean_object* v___x_3470_; 
v___x_3470_ = lean_alloc_closure((void*)(l_Std_DTreeMap_union), 5, 3);
lean_closure_set(v___x_3470_, 0, lean_box(0));
lean_closure_set(v___x_3470_, 1, lean_box(0));
lean_closure_set(v___x_3470_, 2, v_cmp_3469_);
return v___x_3470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(lean_object* v_cmp_3471_, lean_object* v_m_u2082_3472_, lean_object* v_t_3473_){
_start:
{
if (lean_obj_tag(v_t_3473_) == 0)
{
lean_object* v_k_3474_; lean_object* v_v_3475_; lean_object* v_l_3476_; lean_object* v_r_3477_; uint8_t v___x_3478_; 
v_k_3474_ = lean_ctor_get(v_t_3473_, 1);
lean_inc(v_k_3474_);
v_v_3475_ = lean_ctor_get(v_t_3473_, 2);
lean_inc(v_v_3475_);
v_l_3476_ = lean_ctor_get(v_t_3473_, 3);
lean_inc(v_l_3476_);
v_r_3477_ = lean_ctor_get(v_t_3473_, 4);
lean_inc(v_r_3477_);
lean_dec_ref(v_t_3473_);
lean_inc(v_m_u2082_3472_);
lean_inc(v_k_3474_);
lean_inc_ref(v_cmp_3471_);
v___x_3478_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_3471_, v_k_3474_, v_m_u2082_3472_);
if (v___x_3478_ == 0)
{
lean_object* v_impl_3479_; lean_object* v_impl_3480_; lean_object* v___x_3481_; 
lean_dec(v_v_3475_);
lean_dec(v_k_3474_);
lean_inc(v_m_u2082_3472_);
lean_inc_ref(v_cmp_3471_);
v_impl_3479_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3471_, v_m_u2082_3472_, v_l_3476_);
v_impl_3480_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3471_, v_m_u2082_3472_, v_r_3477_);
v___x_3481_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_3479_, v_impl_3480_);
return v___x_3481_;
}
else
{
lean_object* v_impl_3482_; lean_object* v_impl_3483_; lean_object* v___x_3484_; 
lean_inc(v_m_u2082_3472_);
lean_inc_ref(v_cmp_3471_);
v_impl_3482_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3471_, v_m_u2082_3472_, v_l_3476_);
v_impl_3483_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3471_, v_m_u2082_3472_, v_r_3477_);
v___x_3484_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_3474_, v_v_3475_, v_impl_3482_, v_impl_3483_);
return v___x_3484_;
}
}
else
{
lean_dec(v_m_u2082_3472_);
lean_dec_ref(v_cmp_3471_);
return v_t_3473_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(lean_object* v_cmp_3485_, lean_object* v_t_3486_, lean_object* v_k_3487_){
_start:
{
if (lean_obj_tag(v_t_3486_) == 0)
{
lean_object* v_k_3488_; lean_object* v_v_3489_; lean_object* v_l_3490_; lean_object* v_r_3491_; lean_object* v___x_3492_; uint8_t v___x_3493_; 
v_k_3488_ = lean_ctor_get(v_t_3486_, 1);
lean_inc(v_k_3488_);
v_v_3489_ = lean_ctor_get(v_t_3486_, 2);
lean_inc(v_v_3489_);
v_l_3490_ = lean_ctor_get(v_t_3486_, 3);
lean_inc(v_l_3490_);
v_r_3491_ = lean_ctor_get(v_t_3486_, 4);
lean_inc(v_r_3491_);
lean_dec_ref(v_t_3486_);
lean_inc_ref(v_cmp_3485_);
lean_inc(v_k_3488_);
lean_inc(v_k_3487_);
v___x_3492_ = lean_apply_2(v_cmp_3485_, v_k_3487_, v_k_3488_);
v___x_3493_ = lean_unbox(v___x_3492_);
switch(v___x_3493_)
{
case 0:
{
lean_dec(v_r_3491_);
lean_dec(v_v_3489_);
lean_dec(v_k_3488_);
v_t_3486_ = v_l_3490_;
goto _start;
}
case 1:
{
lean_object* v___x_3495_; lean_object* v___x_3496_; 
lean_dec(v_r_3491_);
lean_dec(v_l_3490_);
lean_dec(v_k_3487_);
lean_dec_ref(v_cmp_3485_);
v___x_3495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3495_, 0, v_k_3488_);
lean_ctor_set(v___x_3495_, 1, v_v_3489_);
v___x_3496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3496_, 0, v___x_3495_);
return v___x_3496_;
}
default: 
{
lean_dec(v_l_3490_);
lean_dec(v_v_3489_);
lean_dec(v_k_3488_);
v_t_3486_ = v_r_3491_;
goto _start;
}
}
}
else
{
lean_object* v___x_3498_; 
lean_dec(v_k_3487_);
lean_dec_ref(v_cmp_3485_);
v___x_3498_ = lean_box(0);
return v___x_3498_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(lean_object* v_cmp_3499_, lean_object* v_m_u2081_3500_, lean_object* v_init_3501_, lean_object* v_x_3502_){
_start:
{
if (lean_obj_tag(v_x_3502_) == 0)
{
lean_object* v_k_3503_; lean_object* v_l_3504_; lean_object* v_r_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; 
v_k_3503_ = lean_ctor_get(v_x_3502_, 1);
lean_inc(v_k_3503_);
v_l_3504_ = lean_ctor_get(v_x_3502_, 3);
lean_inc(v_l_3504_);
v_r_3505_ = lean_ctor_get(v_x_3502_, 4);
lean_inc(v_r_3505_);
lean_dec_ref(v_x_3502_);
lean_inc(v_m_u2081_3500_);
lean_inc_ref(v_cmp_3499_);
v___x_3506_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3499_, v_m_u2081_3500_, v_init_3501_, v_l_3504_);
lean_inc(v_m_u2081_3500_);
lean_inc_ref(v_cmp_3499_);
v___x_3507_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(v_cmp_3499_, v_m_u2081_3500_, v_k_3503_);
if (lean_obj_tag(v___x_3507_) == 0)
{
v_init_3501_ = v___x_3506_;
v_x_3502_ = v_r_3505_;
goto _start;
}
else
{
lean_object* v_val_3509_; lean_object* v_fst_3510_; lean_object* v_snd_3511_; lean_object* v_impl_3512_; 
v_val_3509_ = lean_ctor_get(v___x_3507_, 0);
lean_inc(v_val_3509_);
lean_dec_ref(v___x_3507_);
v_fst_3510_ = lean_ctor_get(v_val_3509_, 0);
lean_inc(v_fst_3510_);
v_snd_3511_ = lean_ctor_get(v_val_3509_, 1);
lean_inc(v_snd_3511_);
lean_dec(v_val_3509_);
lean_inc_ref(v_cmp_3499_);
v_impl_3512_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__1___redArg(v_cmp_3499_, v_fst_3510_, v_snd_3511_, v___x_3506_);
v_init_3501_ = v_impl_3512_;
v_x_3502_ = v_r_3505_;
goto _start;
}
}
else
{
lean_dec(v_m_u2081_3500_);
lean_dec_ref(v_cmp_3499_);
return v_init_3501_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(lean_object* v_cmp_3514_, lean_object* v_m_u2081_3515_, lean_object* v_m_u2082_3516_){
_start:
{
lean_object* v___x_3517_; lean_object* v___x_3518_; 
v___x_3517_ = lean_box(1);
v___x_3518_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3514_, v_m_u2081_3515_, v___x_3517_, v_m_u2082_3516_);
return v___x_3518_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object* v_cmp_3519_, lean_object* v_m_u2081_3520_, lean_object* v_m_u2082_3521_){
_start:
{
lean_object* v___y_3523_; lean_object* v___y_3524_; lean_object* v___y_3529_; 
if (lean_obj_tag(v_m_u2081_3520_) == 0)
{
lean_object* v_size_3532_; 
v_size_3532_ = lean_ctor_get(v_m_u2081_3520_, 0);
lean_inc(v_size_3532_);
v___y_3529_ = v_size_3532_;
goto v___jp_3528_;
}
else
{
lean_object* v___x_3533_; 
v___x_3533_ = lean_unsigned_to_nat(0u);
v___y_3529_ = v___x_3533_;
goto v___jp_3528_;
}
v___jp_3522_:
{
uint8_t v___x_3525_; 
v___x_3525_ = lean_nat_dec_le(v___y_3523_, v___y_3524_);
lean_dec(v___y_3524_);
lean_dec(v___y_3523_);
if (v___x_3525_ == 0)
{
lean_object* v___x_3526_; 
v___x_3526_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(v_cmp_3519_, v_m_u2081_3520_, v_m_u2082_3521_);
return v___x_3526_;
}
else
{
lean_object* v___x_3527_; 
v___x_3527_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3519_, v_m_u2082_3521_, v_m_u2081_3520_);
return v___x_3527_;
}
}
v___jp_3528_:
{
if (lean_obj_tag(v_m_u2082_3521_) == 0)
{
lean_object* v_size_3530_; 
v_size_3530_ = lean_ctor_get(v_m_u2082_3521_, 0);
lean_inc(v_size_3530_);
v___y_3523_ = v___y_3529_;
v___y_3524_ = v_size_3530_;
goto v___jp_3522_;
}
else
{
lean_object* v___x_3531_; 
v___x_3531_ = lean_unsigned_to_nat(0u);
v___y_3523_ = v___y_3529_;
v___y_3524_ = v___x_3531_;
goto v___jp_3522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter___redArg(lean_object* v_cmp_3534_, lean_object* v_t_u2081_3535_, lean_object* v_t_u2082_3536_){
_start:
{
lean_object* v___x_3537_; 
v___x_3537_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3534_, v_t_u2081_3535_, v_t_u2082_3536_);
return v___x_3537_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_inter(lean_object* v_00_u03b1_3538_, lean_object* v_00_u03b2_3539_, lean_object* v_cmp_3540_, lean_object* v_t_u2081_3541_, lean_object* v_t_u2082_3542_){
_start:
{
lean_object* v___x_3543_; 
v___x_3543_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3540_, v_t_u2081_3541_, v_t_u2082_3542_);
return v___x_3543_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0(lean_object* v_00_u03b1_3544_, lean_object* v_cmp_3545_, lean_object* v_00_u03b2_3546_, lean_object* v_m_u2081_3547_, lean_object* v_m_u2082_3548_, lean_object* v_h_u2081_3549_){
_start:
{
lean_object* v___x_3550_; 
v___x_3550_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_3545_, v_m_u2081_3547_, v_m_u2082_3548_);
return v___x_3550_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0(lean_object* v_00_u03b1_3551_, lean_object* v_cmp_3552_, lean_object* v_00_u03b2_3553_, lean_object* v_m_u2081_3554_, lean_object* v_m_u2082_3555_){
_start:
{
lean_object* v___x_3556_; 
v___x_3556_ = l_Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0___redArg(v_cmp_3552_, v_m_u2081_3554_, v_m_u2082_3555_);
return v___x_3556_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1(lean_object* v_00_u03b1_3557_, lean_object* v_00_u03b2_3558_, lean_object* v_cmp_3559_, lean_object* v_m_u2082_3560_, lean_object* v_t_3561_, lean_object* v_hl_3562_){
_start:
{
lean_object* v___x_3563_; 
v___x_3563_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__1___redArg(v_cmp_3559_, v_m_u2082_3560_, v_t_3561_);
return v___x_3563_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_3564_, lean_object* v_cmp_3565_, lean_object* v_00_u03b2_3566_, lean_object* v_t_3567_, lean_object* v_k_3568_){
_start:
{
lean_object* v___x_3569_; 
v___x_3569_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__1___redArg(v_cmp_3565_, v_t_3567_, v_k_3568_);
return v___x_3569_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2___redArg(lean_object* v_cmp_3570_, lean_object* v_m_u2081_3571_, lean_object* v_init_3572_, lean_object* v_t_3573_){
_start:
{
lean_object* v___x_3574_; 
v___x_3574_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3570_, v_m_u2081_3571_, v_init_3572_, v_t_3573_);
return v___x_3574_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_3575_, lean_object* v_00_u03b2_3576_, lean_object* v_cmp_3577_, lean_object* v_m_u2081_3578_, lean_object* v_init_3579_, lean_object* v_t_3580_){
_start:
{
lean_object* v___x_3581_; 
v___x_3581_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3577_, v_m_u2081_3578_, v_init_3579_, v_t_3580_);
return v___x_3581_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3(lean_object* v_00_u03b1_3582_, lean_object* v_00_u03b2_3583_, lean_object* v_cmp_3584_, lean_object* v_m_u2081_3585_, lean_object* v_init_3586_, lean_object* v_x_3587_){
_start:
{
lean_object* v___x_3588_; 
v___x_3588_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Std_DTreeMap_Internal_Impl_interSmaller___at___00Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0_spec__0_spec__2_spec__3___redArg(v_cmp_3584_, v_m_u2081_3585_, v_init_3586_, v_x_3587_);
return v___x_3588_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter___redArg(lean_object* v_cmp_3589_){
_start:
{
lean_object* v___x_3590_; 
v___x_3590_ = lean_alloc_closure((void*)(l_Std_DTreeMap_inter), 5, 3);
lean_closure_set(v___x_3590_, 0, lean_box(0));
lean_closure_set(v___x_3590_, 1, lean_box(0));
lean_closure_set(v___x_3590_, 2, v_cmp_3589_);
return v___x_3590_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instInter(lean_object* v_00_u03b1_3591_, lean_object* v_00_u03b2_3592_, lean_object* v_cmp_3593_){
_start:
{
lean_object* v___x_3594_; 
v___x_3594_ = lean_alloc_closure((void*)(l_Std_DTreeMap_inter), 5, 3);
lean_closure_set(v___x_3594_, 0, lean_box(0));
lean_closure_set(v___x_3594_, 1, lean_box(0));
lean_closure_set(v___x_3594_, 2, v_cmp_3593_);
return v___x_3594_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq___redArg(lean_object* v_cmp_3595_, lean_object* v_inst_3596_, lean_object* v_t_u2081_3597_, lean_object* v_t_u2082_3598_){
_start:
{
uint8_t v___x_3599_; 
v___x_3599_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3595_, v_inst_3596_, v_t_u2081_3597_, v_t_u2082_3598_);
return v___x_3599_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___redArg___boxed(lean_object* v_cmp_3600_, lean_object* v_inst_3601_, lean_object* v_t_u2081_3602_, lean_object* v_t_u2082_3603_){
_start:
{
uint8_t v_res_3604_; lean_object* v_r_3605_; 
v_res_3604_ = l_Std_DTreeMap_beq___redArg(v_cmp_3600_, v_inst_3601_, v_t_u2081_3602_, v_t_u2082_3603_);
v_r_3605_ = lean_box(v_res_3604_);
return v_r_3605_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_beq(lean_object* v_00_u03b1_3606_, lean_object* v_00_u03b2_3607_, lean_object* v_cmp_3608_, lean_object* v_inst_3609_, lean_object* v_inst_3610_, lean_object* v_t_u2081_3611_, lean_object* v_t_u2082_3612_){
_start:
{
uint8_t v___x_3613_; 
v___x_3613_ = l_Std_DTreeMap_Internal_Impl_beq___redArg(v_cmp_3608_, v_inst_3610_, v_t_u2081_3611_, v_t_u2082_3612_);
return v___x_3613_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_beq___boxed(lean_object* v_00_u03b1_3614_, lean_object* v_00_u03b2_3615_, lean_object* v_cmp_3616_, lean_object* v_inst_3617_, lean_object* v_inst_3618_, lean_object* v_t_u2081_3619_, lean_object* v_t_u2082_3620_){
_start:
{
uint8_t v_res_3621_; lean_object* v_r_3622_; 
v_res_3621_ = l_Std_DTreeMap_beq(v_00_u03b1_3614_, v_00_u03b2_3615_, v_cmp_3616_, v_inst_3617_, v_inst_3618_, v_t_u2081_3619_, v_t_u2082_3620_);
v_r_3622_ = lean_box(v_res_3621_);
return v_r_3622_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp___redArg(lean_object* v_cmp_3623_, lean_object* v_inst_3624_){
_start:
{
lean_object* v___x_3625_; 
v___x_3625_ = lean_alloc_closure((void*)(l_Std_DTreeMap_beq___boxed), 7, 5);
lean_closure_set(v___x_3625_, 0, lean_box(0));
lean_closure_set(v___x_3625_, 1, lean_box(0));
lean_closure_set(v___x_3625_, 2, v_cmp_3623_);
lean_closure_set(v___x_3625_, 3, lean_box(0));
lean_closure_set(v___x_3625_, 4, v_inst_3624_);
return v___x_3625_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instBEqOfLawfulEqCmp(lean_object* v_00_u03b1_3626_, lean_object* v_00_u03b2_3627_, lean_object* v_cmp_3628_, lean_object* v_inst_3629_, lean_object* v_inst_3630_){
_start:
{
lean_object* v___x_3631_; 
v___x_3631_ = lean_alloc_closure((void*)(l_Std_DTreeMap_beq___boxed), 7, 5);
lean_closure_set(v___x_3631_, 0, lean_box(0));
lean_closure_set(v___x_3631_, 1, lean_box(0));
lean_closure_set(v___x_3631_, 2, v_cmp_3628_);
lean_closure_set(v___x_3631_, 3, lean_box(0));
lean_closure_set(v___x_3631_, 4, v_inst_3630_);
return v___x_3631_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___redArg(lean_object* v_cmp_3632_, lean_object* v_inst_3633_, lean_object* v_t_u2081_3634_, lean_object* v_t_u2082_3635_){
_start:
{
uint8_t v___x_3636_; 
v___x_3636_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_3632_, v_inst_3633_, v_t_u2081_3634_, v_t_u2082_3635_);
return v___x_3636_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___redArg___boxed(lean_object* v_cmp_3637_, lean_object* v_inst_3638_, lean_object* v_t_u2081_3639_, lean_object* v_t_u2082_3640_){
_start:
{
uint8_t v_res_3641_; lean_object* v_r_3642_; 
v_res_3641_ = l_Std_DTreeMap_Const_beq___redArg(v_cmp_3637_, v_inst_3638_, v_t_u2081_3639_, v_t_u2082_3640_);
v_r_3642_ = lean_box(v_res_3641_);
return v_r_3642_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq(lean_object* v_00_u03b1_3643_, lean_object* v_cmp_3644_, lean_object* v_00_u03b2_3645_, lean_object* v_inst_3646_, lean_object* v_t_u2081_3647_, lean_object* v_t_u2082_3648_){
_start:
{
uint8_t v___x_3649_; 
v___x_3649_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_3644_, v_inst_3646_, v_t_u2081_3647_, v_t_u2082_3648_);
return v___x_3649_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___boxed(lean_object* v_00_u03b1_3650_, lean_object* v_cmp_3651_, lean_object* v_00_u03b2_3652_, lean_object* v_inst_3653_, lean_object* v_t_u2081_3654_, lean_object* v_t_u2082_3655_){
_start:
{
uint8_t v_res_3656_; lean_object* v_r_3657_; 
v_res_3656_ = l_Std_DTreeMap_Const_beq(v_00_u03b1_3650_, v_cmp_3651_, v_00_u03b2_3652_, v_inst_3653_, v_t_u2081_3654_, v_t_u2082_3655_);
v_r_3657_ = lean_box(v_res_3656_);
return v_r_3657_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(lean_object* v_cmp_3658_, lean_object* v_k_3659_, lean_object* v_t_3660_){
_start:
{
if (lean_obj_tag(v_t_3660_) == 0)
{
lean_object* v_k_3661_; lean_object* v_v_3662_; lean_object* v_l_3663_; lean_object* v_r_3664_; lean_object* v___x_3666_; uint8_t v_isShared_3667_; uint8_t v_isSharedCheck_4319_; 
v_k_3661_ = lean_ctor_get(v_t_3660_, 1);
v_v_3662_ = lean_ctor_get(v_t_3660_, 2);
v_l_3663_ = lean_ctor_get(v_t_3660_, 3);
v_r_3664_ = lean_ctor_get(v_t_3660_, 4);
v_isSharedCheck_4319_ = !lean_is_exclusive(v_t_3660_);
if (v_isSharedCheck_4319_ == 0)
{
lean_object* v_unused_4320_; 
v_unused_4320_ = lean_ctor_get(v_t_3660_, 0);
lean_dec(v_unused_4320_);
v___x_3666_ = v_t_3660_;
v_isShared_3667_ = v_isSharedCheck_4319_;
goto v_resetjp_3665_;
}
else
{
lean_inc(v_r_3664_);
lean_inc(v_l_3663_);
lean_inc(v_v_3662_);
lean_inc(v_k_3661_);
lean_dec(v_t_3660_);
v___x_3666_ = lean_box(0);
v_isShared_3667_ = v_isSharedCheck_4319_;
goto v_resetjp_3665_;
}
v_resetjp_3665_:
{
lean_object* v___x_3668_; uint8_t v___x_3669_; 
lean_inc_ref(v_cmp_3658_);
lean_inc(v_k_3661_);
lean_inc(v_k_3659_);
v___x_3668_ = lean_apply_2(v_cmp_3658_, v_k_3659_, v_k_3661_);
v___x_3669_ = lean_unbox(v___x_3668_);
switch(v___x_3669_)
{
case 0:
{
lean_object* v_impl_3670_; lean_object* v___x_3671_; 
v_impl_3670_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_3658_, v_k_3659_, v_l_3663_);
v___x_3671_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_3670_) == 0)
{
if (lean_obj_tag(v_r_3664_) == 0)
{
lean_object* v_size_3672_; lean_object* v_size_3673_; lean_object* v_k_3674_; lean_object* v_v_3675_; lean_object* v_l_3676_; lean_object* v_r_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; uint8_t v___x_3680_; 
v_size_3672_ = lean_ctor_get(v_impl_3670_, 0);
lean_inc(v_size_3672_);
v_size_3673_ = lean_ctor_get(v_r_3664_, 0);
v_k_3674_ = lean_ctor_get(v_r_3664_, 1);
v_v_3675_ = lean_ctor_get(v_r_3664_, 2);
v_l_3676_ = lean_ctor_get(v_r_3664_, 3);
lean_inc(v_l_3676_);
v_r_3677_ = lean_ctor_get(v_r_3664_, 4);
v___x_3678_ = lean_unsigned_to_nat(3u);
v___x_3679_ = lean_nat_mul(v___x_3678_, v_size_3672_);
v___x_3680_ = lean_nat_dec_lt(v___x_3679_, v_size_3673_);
lean_dec(v___x_3679_);
if (v___x_3680_ == 0)
{
lean_object* v___x_3681_; lean_object* v___x_3682_; lean_object* v___x_3684_; 
lean_dec(v_l_3676_);
v___x_3681_ = lean_nat_add(v___x_3671_, v_size_3672_);
lean_dec(v_size_3672_);
v___x_3682_ = lean_nat_add(v___x_3681_, v_size_3673_);
lean_dec(v___x_3681_);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 3, v_impl_3670_);
lean_ctor_set(v___x_3666_, 0, v___x_3682_);
v___x_3684_ = v___x_3666_;
goto v_reusejp_3683_;
}
else
{
lean_object* v_reuseFailAlloc_3685_; 
v_reuseFailAlloc_3685_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3685_, 0, v___x_3682_);
lean_ctor_set(v_reuseFailAlloc_3685_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3685_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3685_, 3, v_impl_3670_);
lean_ctor_set(v_reuseFailAlloc_3685_, 4, v_r_3664_);
v___x_3684_ = v_reuseFailAlloc_3685_;
goto v_reusejp_3683_;
}
v_reusejp_3683_:
{
return v___x_3684_;
}
}
else
{
lean_object* v___x_3687_; uint8_t v_isShared_3688_; uint8_t v_isSharedCheck_3749_; 
lean_inc(v_r_3677_);
lean_inc(v_v_3675_);
lean_inc(v_k_3674_);
lean_inc(v_size_3673_);
v_isSharedCheck_3749_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3749_ == 0)
{
lean_object* v_unused_3750_; lean_object* v_unused_3751_; lean_object* v_unused_3752_; lean_object* v_unused_3753_; lean_object* v_unused_3754_; 
v_unused_3750_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3750_);
v_unused_3751_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3751_);
v_unused_3752_ = lean_ctor_get(v_r_3664_, 2);
lean_dec(v_unused_3752_);
v_unused_3753_ = lean_ctor_get(v_r_3664_, 1);
lean_dec(v_unused_3753_);
v_unused_3754_ = lean_ctor_get(v_r_3664_, 0);
lean_dec(v_unused_3754_);
v___x_3687_ = v_r_3664_;
v_isShared_3688_ = v_isSharedCheck_3749_;
goto v_resetjp_3686_;
}
else
{
lean_dec(v_r_3664_);
v___x_3687_ = lean_box(0);
v_isShared_3688_ = v_isSharedCheck_3749_;
goto v_resetjp_3686_;
}
v_resetjp_3686_:
{
lean_object* v_size_3689_; lean_object* v_k_3690_; lean_object* v_v_3691_; lean_object* v_l_3692_; lean_object* v_r_3693_; lean_object* v_size_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; uint8_t v___x_3697_; 
v_size_3689_ = lean_ctor_get(v_l_3676_, 0);
v_k_3690_ = lean_ctor_get(v_l_3676_, 1);
v_v_3691_ = lean_ctor_get(v_l_3676_, 2);
v_l_3692_ = lean_ctor_get(v_l_3676_, 3);
v_r_3693_ = lean_ctor_get(v_l_3676_, 4);
v_size_3694_ = lean_ctor_get(v_r_3677_, 0);
v___x_3695_ = lean_unsigned_to_nat(2u);
v___x_3696_ = lean_nat_mul(v___x_3695_, v_size_3694_);
v___x_3697_ = lean_nat_dec_lt(v_size_3689_, v___x_3696_);
lean_dec(v___x_3696_);
if (v___x_3697_ == 0)
{
lean_object* v___x_3699_; uint8_t v_isShared_3700_; uint8_t v_isSharedCheck_3725_; 
lean_inc(v_r_3693_);
lean_inc(v_l_3692_);
lean_inc(v_v_3691_);
lean_inc(v_k_3690_);
v_isSharedCheck_3725_ = !lean_is_exclusive(v_l_3676_);
if (v_isSharedCheck_3725_ == 0)
{
lean_object* v_unused_3726_; lean_object* v_unused_3727_; lean_object* v_unused_3728_; lean_object* v_unused_3729_; lean_object* v_unused_3730_; 
v_unused_3726_ = lean_ctor_get(v_l_3676_, 4);
lean_dec(v_unused_3726_);
v_unused_3727_ = lean_ctor_get(v_l_3676_, 3);
lean_dec(v_unused_3727_);
v_unused_3728_ = lean_ctor_get(v_l_3676_, 2);
lean_dec(v_unused_3728_);
v_unused_3729_ = lean_ctor_get(v_l_3676_, 1);
lean_dec(v_unused_3729_);
v_unused_3730_ = lean_ctor_get(v_l_3676_, 0);
lean_dec(v_unused_3730_);
v___x_3699_ = v_l_3676_;
v_isShared_3700_ = v_isSharedCheck_3725_;
goto v_resetjp_3698_;
}
else
{
lean_dec(v_l_3676_);
v___x_3699_ = lean_box(0);
v_isShared_3700_ = v_isSharedCheck_3725_;
goto v_resetjp_3698_;
}
v_resetjp_3698_:
{
lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___y_3704_; lean_object* v___y_3705_; lean_object* v___y_3706_; lean_object* v___y_3715_; 
v___x_3701_ = lean_nat_add(v___x_3671_, v_size_3672_);
lean_dec(v_size_3672_);
v___x_3702_ = lean_nat_add(v___x_3701_, v_size_3673_);
lean_dec(v_size_3673_);
if (lean_obj_tag(v_l_3692_) == 0)
{
lean_object* v_size_3723_; 
v_size_3723_ = lean_ctor_get(v_l_3692_, 0);
lean_inc(v_size_3723_);
v___y_3715_ = v_size_3723_;
goto v___jp_3714_;
}
else
{
lean_object* v___x_3724_; 
v___x_3724_ = lean_unsigned_to_nat(0u);
v___y_3715_ = v___x_3724_;
goto v___jp_3714_;
}
v___jp_3703_:
{
lean_object* v___x_3707_; lean_object* v___x_3709_; 
v___x_3707_ = lean_nat_add(v___y_3704_, v___y_3706_);
lean_dec(v___y_3706_);
lean_dec(v___y_3704_);
if (v_isShared_3700_ == 0)
{
lean_ctor_set(v___x_3699_, 4, v_r_3677_);
lean_ctor_set(v___x_3699_, 3, v_r_3693_);
lean_ctor_set(v___x_3699_, 2, v_v_3675_);
lean_ctor_set(v___x_3699_, 1, v_k_3674_);
lean_ctor_set(v___x_3699_, 0, v___x_3707_);
v___x_3709_ = v___x_3699_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3713_; 
v_reuseFailAlloc_3713_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3713_, 0, v___x_3707_);
lean_ctor_set(v_reuseFailAlloc_3713_, 1, v_k_3674_);
lean_ctor_set(v_reuseFailAlloc_3713_, 2, v_v_3675_);
lean_ctor_set(v_reuseFailAlloc_3713_, 3, v_r_3693_);
lean_ctor_set(v_reuseFailAlloc_3713_, 4, v_r_3677_);
v___x_3709_ = v_reuseFailAlloc_3713_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
lean_object* v___x_3711_; 
if (v_isShared_3688_ == 0)
{
lean_ctor_set(v___x_3687_, 4, v___x_3709_);
lean_ctor_set(v___x_3687_, 3, v___y_3705_);
lean_ctor_set(v___x_3687_, 2, v_v_3691_);
lean_ctor_set(v___x_3687_, 1, v_k_3690_);
lean_ctor_set(v___x_3687_, 0, v___x_3702_);
v___x_3711_ = v___x_3687_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3712_; 
v_reuseFailAlloc_3712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3712_, 0, v___x_3702_);
lean_ctor_set(v_reuseFailAlloc_3712_, 1, v_k_3690_);
lean_ctor_set(v_reuseFailAlloc_3712_, 2, v_v_3691_);
lean_ctor_set(v_reuseFailAlloc_3712_, 3, v___y_3705_);
lean_ctor_set(v_reuseFailAlloc_3712_, 4, v___x_3709_);
v___x_3711_ = v_reuseFailAlloc_3712_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
return v___x_3711_;
}
}
}
v___jp_3714_:
{
lean_object* v___x_3716_; lean_object* v___x_3718_; 
v___x_3716_ = lean_nat_add(v___x_3701_, v___y_3715_);
lean_dec(v___y_3715_);
lean_dec(v___x_3701_);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_l_3692_);
lean_ctor_set(v___x_3666_, 3, v_impl_3670_);
lean_ctor_set(v___x_3666_, 0, v___x_3716_);
v___x_3718_ = v___x_3666_;
goto v_reusejp_3717_;
}
else
{
lean_object* v_reuseFailAlloc_3722_; 
v_reuseFailAlloc_3722_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3722_, 0, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3722_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3722_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3722_, 3, v_impl_3670_);
lean_ctor_set(v_reuseFailAlloc_3722_, 4, v_l_3692_);
v___x_3718_ = v_reuseFailAlloc_3722_;
goto v_reusejp_3717_;
}
v_reusejp_3717_:
{
lean_object* v___x_3719_; 
v___x_3719_ = lean_nat_add(v___x_3671_, v_size_3694_);
if (lean_obj_tag(v_r_3693_) == 0)
{
lean_object* v_size_3720_; 
v_size_3720_ = lean_ctor_get(v_r_3693_, 0);
lean_inc(v_size_3720_);
v___y_3704_ = v___x_3719_;
v___y_3705_ = v___x_3718_;
v___y_3706_ = v_size_3720_;
goto v___jp_3703_;
}
else
{
lean_object* v___x_3721_; 
v___x_3721_ = lean_unsigned_to_nat(0u);
v___y_3704_ = v___x_3719_;
v___y_3705_ = v___x_3718_;
v___y_3706_ = v___x_3721_;
goto v___jp_3703_;
}
}
}
}
}
else
{
lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v___x_3735_; 
lean_del_object(v___x_3666_);
v___x_3731_ = lean_nat_add(v___x_3671_, v_size_3672_);
lean_dec(v_size_3672_);
v___x_3732_ = lean_nat_add(v___x_3731_, v_size_3673_);
lean_dec(v_size_3673_);
v___x_3733_ = lean_nat_add(v___x_3731_, v_size_3689_);
lean_dec(v___x_3731_);
lean_inc_ref(v_impl_3670_);
if (v_isShared_3688_ == 0)
{
lean_ctor_set(v___x_3687_, 4, v_l_3676_);
lean_ctor_set(v___x_3687_, 3, v_impl_3670_);
lean_ctor_set(v___x_3687_, 2, v_v_3662_);
lean_ctor_set(v___x_3687_, 1, v_k_3661_);
lean_ctor_set(v___x_3687_, 0, v___x_3733_);
v___x_3735_ = v___x_3687_;
goto v_reusejp_3734_;
}
else
{
lean_object* v_reuseFailAlloc_3748_; 
v_reuseFailAlloc_3748_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3748_, 0, v___x_3733_);
lean_ctor_set(v_reuseFailAlloc_3748_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3748_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3748_, 3, v_impl_3670_);
lean_ctor_set(v_reuseFailAlloc_3748_, 4, v_l_3676_);
v___x_3735_ = v_reuseFailAlloc_3748_;
goto v_reusejp_3734_;
}
v_reusejp_3734_:
{
lean_object* v___x_3737_; uint8_t v_isShared_3738_; uint8_t v_isSharedCheck_3742_; 
v_isSharedCheck_3742_ = !lean_is_exclusive(v_impl_3670_);
if (v_isSharedCheck_3742_ == 0)
{
lean_object* v_unused_3743_; lean_object* v_unused_3744_; lean_object* v_unused_3745_; lean_object* v_unused_3746_; lean_object* v_unused_3747_; 
v_unused_3743_ = lean_ctor_get(v_impl_3670_, 4);
lean_dec(v_unused_3743_);
v_unused_3744_ = lean_ctor_get(v_impl_3670_, 3);
lean_dec(v_unused_3744_);
v_unused_3745_ = lean_ctor_get(v_impl_3670_, 2);
lean_dec(v_unused_3745_);
v_unused_3746_ = lean_ctor_get(v_impl_3670_, 1);
lean_dec(v_unused_3746_);
v_unused_3747_ = lean_ctor_get(v_impl_3670_, 0);
lean_dec(v_unused_3747_);
v___x_3737_ = v_impl_3670_;
v_isShared_3738_ = v_isSharedCheck_3742_;
goto v_resetjp_3736_;
}
else
{
lean_dec(v_impl_3670_);
v___x_3737_ = lean_box(0);
v_isShared_3738_ = v_isSharedCheck_3742_;
goto v_resetjp_3736_;
}
v_resetjp_3736_:
{
lean_object* v___x_3740_; 
if (v_isShared_3738_ == 0)
{
lean_ctor_set(v___x_3737_, 4, v_r_3677_);
lean_ctor_set(v___x_3737_, 3, v___x_3735_);
lean_ctor_set(v___x_3737_, 2, v_v_3675_);
lean_ctor_set(v___x_3737_, 1, v_k_3674_);
lean_ctor_set(v___x_3737_, 0, v___x_3732_);
v___x_3740_ = v___x_3737_;
goto v_reusejp_3739_;
}
else
{
lean_object* v_reuseFailAlloc_3741_; 
v_reuseFailAlloc_3741_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3741_, 0, v___x_3732_);
lean_ctor_set(v_reuseFailAlloc_3741_, 1, v_k_3674_);
lean_ctor_set(v_reuseFailAlloc_3741_, 2, v_v_3675_);
lean_ctor_set(v_reuseFailAlloc_3741_, 3, v___x_3735_);
lean_ctor_set(v_reuseFailAlloc_3741_, 4, v_r_3677_);
v___x_3740_ = v_reuseFailAlloc_3741_;
goto v_reusejp_3739_;
}
v_reusejp_3739_:
{
return v___x_3740_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_3755_; lean_object* v___x_3756_; lean_object* v___x_3758_; 
v_size_3755_ = lean_ctor_get(v_impl_3670_, 0);
lean_inc(v_size_3755_);
v___x_3756_ = lean_nat_add(v___x_3671_, v_size_3755_);
lean_dec(v_size_3755_);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 3, v_impl_3670_);
lean_ctor_set(v___x_3666_, 0, v___x_3756_);
v___x_3758_ = v___x_3666_;
goto v_reusejp_3757_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v___x_3756_);
lean_ctor_set(v_reuseFailAlloc_3759_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3759_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3759_, 3, v_impl_3670_);
lean_ctor_set(v_reuseFailAlloc_3759_, 4, v_r_3664_);
v___x_3758_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3757_;
}
v_reusejp_3757_:
{
return v___x_3758_;
}
}
}
else
{
if (lean_obj_tag(v_r_3664_) == 0)
{
lean_object* v_l_3760_; 
v_l_3760_ = lean_ctor_get(v_r_3664_, 3);
lean_inc(v_l_3760_);
if (lean_obj_tag(v_l_3760_) == 0)
{
lean_object* v_r_3761_; 
v_r_3761_ = lean_ctor_get(v_r_3664_, 4);
lean_inc(v_r_3761_);
if (lean_obj_tag(v_r_3761_) == 0)
{
lean_object* v_size_3762_; lean_object* v_k_3763_; lean_object* v_v_3764_; lean_object* v___x_3766_; uint8_t v_isShared_3767_; uint8_t v_isSharedCheck_3777_; 
v_size_3762_ = lean_ctor_get(v_r_3664_, 0);
v_k_3763_ = lean_ctor_get(v_r_3664_, 1);
v_v_3764_ = lean_ctor_get(v_r_3664_, 2);
v_isSharedCheck_3777_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3777_ == 0)
{
lean_object* v_unused_3778_; lean_object* v_unused_3779_; 
v_unused_3778_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3778_);
v_unused_3779_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3779_);
v___x_3766_ = v_r_3664_;
v_isShared_3767_ = v_isSharedCheck_3777_;
goto v_resetjp_3765_;
}
else
{
lean_inc(v_v_3764_);
lean_inc(v_k_3763_);
lean_inc(v_size_3762_);
lean_dec(v_r_3664_);
v___x_3766_ = lean_box(0);
v_isShared_3767_ = v_isSharedCheck_3777_;
goto v_resetjp_3765_;
}
v_resetjp_3765_:
{
lean_object* v_size_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3772_; 
v_size_3768_ = lean_ctor_get(v_l_3760_, 0);
v___x_3769_ = lean_nat_add(v___x_3671_, v_size_3762_);
lean_dec(v_size_3762_);
v___x_3770_ = lean_nat_add(v___x_3671_, v_size_3768_);
if (v_isShared_3767_ == 0)
{
lean_ctor_set(v___x_3766_, 4, v_l_3760_);
lean_ctor_set(v___x_3766_, 3, v_impl_3670_);
lean_ctor_set(v___x_3766_, 2, v_v_3662_);
lean_ctor_set(v___x_3766_, 1, v_k_3661_);
lean_ctor_set(v___x_3766_, 0, v___x_3770_);
v___x_3772_ = v___x_3766_;
goto v_reusejp_3771_;
}
else
{
lean_object* v_reuseFailAlloc_3776_; 
v_reuseFailAlloc_3776_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3776_, 0, v___x_3770_);
lean_ctor_set(v_reuseFailAlloc_3776_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3776_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3776_, 3, v_impl_3670_);
lean_ctor_set(v_reuseFailAlloc_3776_, 4, v_l_3760_);
v___x_3772_ = v_reuseFailAlloc_3776_;
goto v_reusejp_3771_;
}
v_reusejp_3771_:
{
lean_object* v___x_3774_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_r_3761_);
lean_ctor_set(v___x_3666_, 3, v___x_3772_);
lean_ctor_set(v___x_3666_, 2, v_v_3764_);
lean_ctor_set(v___x_3666_, 1, v_k_3763_);
lean_ctor_set(v___x_3666_, 0, v___x_3769_);
v___x_3774_ = v___x_3666_;
goto v_reusejp_3773_;
}
else
{
lean_object* v_reuseFailAlloc_3775_; 
v_reuseFailAlloc_3775_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3775_, 0, v___x_3769_);
lean_ctor_set(v_reuseFailAlloc_3775_, 1, v_k_3763_);
lean_ctor_set(v_reuseFailAlloc_3775_, 2, v_v_3764_);
lean_ctor_set(v_reuseFailAlloc_3775_, 3, v___x_3772_);
lean_ctor_set(v_reuseFailAlloc_3775_, 4, v_r_3761_);
v___x_3774_ = v_reuseFailAlloc_3775_;
goto v_reusejp_3773_;
}
v_reusejp_3773_:
{
return v___x_3774_;
}
}
}
}
else
{
lean_object* v_k_3780_; lean_object* v_v_3781_; lean_object* v___x_3783_; uint8_t v_isShared_3784_; uint8_t v_isSharedCheck_3804_; 
v_k_3780_ = lean_ctor_get(v_r_3664_, 1);
v_v_3781_ = lean_ctor_get(v_r_3664_, 2);
v_isSharedCheck_3804_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3804_ == 0)
{
lean_object* v_unused_3805_; lean_object* v_unused_3806_; lean_object* v_unused_3807_; 
v_unused_3805_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3805_);
v_unused_3806_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3806_);
v_unused_3807_ = lean_ctor_get(v_r_3664_, 0);
lean_dec(v_unused_3807_);
v___x_3783_ = v_r_3664_;
v_isShared_3784_ = v_isSharedCheck_3804_;
goto v_resetjp_3782_;
}
else
{
lean_inc(v_v_3781_);
lean_inc(v_k_3780_);
lean_dec(v_r_3664_);
v___x_3783_ = lean_box(0);
v_isShared_3784_ = v_isSharedCheck_3804_;
goto v_resetjp_3782_;
}
v_resetjp_3782_:
{
lean_object* v_k_3785_; lean_object* v_v_3786_; lean_object* v___x_3788_; uint8_t v_isShared_3789_; uint8_t v_isSharedCheck_3800_; 
v_k_3785_ = lean_ctor_get(v_l_3760_, 1);
v_v_3786_ = lean_ctor_get(v_l_3760_, 2);
v_isSharedCheck_3800_ = !lean_is_exclusive(v_l_3760_);
if (v_isSharedCheck_3800_ == 0)
{
lean_object* v_unused_3801_; lean_object* v_unused_3802_; lean_object* v_unused_3803_; 
v_unused_3801_ = lean_ctor_get(v_l_3760_, 4);
lean_dec(v_unused_3801_);
v_unused_3802_ = lean_ctor_get(v_l_3760_, 3);
lean_dec(v_unused_3802_);
v_unused_3803_ = lean_ctor_get(v_l_3760_, 0);
lean_dec(v_unused_3803_);
v___x_3788_ = v_l_3760_;
v_isShared_3789_ = v_isSharedCheck_3800_;
goto v_resetjp_3787_;
}
else
{
lean_inc(v_v_3786_);
lean_inc(v_k_3785_);
lean_dec(v_l_3760_);
v___x_3788_ = lean_box(0);
v_isShared_3789_ = v_isSharedCheck_3800_;
goto v_resetjp_3787_;
}
v_resetjp_3787_:
{
lean_object* v___x_3790_; lean_object* v___x_3792_; 
v___x_3790_ = lean_unsigned_to_nat(3u);
if (v_isShared_3789_ == 0)
{
lean_ctor_set(v___x_3788_, 4, v_r_3761_);
lean_ctor_set(v___x_3788_, 3, v_r_3761_);
lean_ctor_set(v___x_3788_, 2, v_v_3662_);
lean_ctor_set(v___x_3788_, 1, v_k_3661_);
lean_ctor_set(v___x_3788_, 0, v___x_3671_);
v___x_3792_ = v___x_3788_;
goto v_reusejp_3791_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3799_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3799_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3799_, 3, v_r_3761_);
lean_ctor_set(v_reuseFailAlloc_3799_, 4, v_r_3761_);
v___x_3792_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3791_;
}
v_reusejp_3791_:
{
lean_object* v___x_3794_; 
if (v_isShared_3784_ == 0)
{
lean_ctor_set(v___x_3783_, 3, v_r_3761_);
lean_ctor_set(v___x_3783_, 0, v___x_3671_);
v___x_3794_ = v___x_3783_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3798_; 
v_reuseFailAlloc_3798_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3798_, 0, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3798_, 1, v_k_3780_);
lean_ctor_set(v_reuseFailAlloc_3798_, 2, v_v_3781_);
lean_ctor_set(v_reuseFailAlloc_3798_, 3, v_r_3761_);
lean_ctor_set(v_reuseFailAlloc_3798_, 4, v_r_3761_);
v___x_3794_ = v_reuseFailAlloc_3798_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
lean_object* v___x_3796_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v___x_3794_);
lean_ctor_set(v___x_3666_, 3, v___x_3792_);
lean_ctor_set(v___x_3666_, 2, v_v_3786_);
lean_ctor_set(v___x_3666_, 1, v_k_3785_);
lean_ctor_set(v___x_3666_, 0, v___x_3790_);
v___x_3796_ = v___x_3666_;
goto v_reusejp_3795_;
}
else
{
lean_object* v_reuseFailAlloc_3797_; 
v_reuseFailAlloc_3797_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3797_, 0, v___x_3790_);
lean_ctor_set(v_reuseFailAlloc_3797_, 1, v_k_3785_);
lean_ctor_set(v_reuseFailAlloc_3797_, 2, v_v_3786_);
lean_ctor_set(v_reuseFailAlloc_3797_, 3, v___x_3792_);
lean_ctor_set(v_reuseFailAlloc_3797_, 4, v___x_3794_);
v___x_3796_ = v_reuseFailAlloc_3797_;
goto v_reusejp_3795_;
}
v_reusejp_3795_:
{
return v___x_3796_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_3808_; 
v_r_3808_ = lean_ctor_get(v_r_3664_, 4);
lean_inc(v_r_3808_);
if (lean_obj_tag(v_r_3808_) == 0)
{
lean_object* v_k_3809_; lean_object* v_v_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3821_; 
v_k_3809_ = lean_ctor_get(v_r_3664_, 1);
v_v_3810_ = lean_ctor_get(v_r_3664_, 2);
v_isSharedCheck_3821_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3821_ == 0)
{
lean_object* v_unused_3822_; lean_object* v_unused_3823_; lean_object* v_unused_3824_; 
v_unused_3822_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3822_);
v_unused_3823_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3823_);
v_unused_3824_ = lean_ctor_get(v_r_3664_, 0);
lean_dec(v_unused_3824_);
v___x_3812_ = v_r_3664_;
v_isShared_3813_ = v_isSharedCheck_3821_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_v_3810_);
lean_inc(v_k_3809_);
lean_dec(v_r_3664_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3821_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v___x_3814_; lean_object* v___x_3816_; 
v___x_3814_ = lean_unsigned_to_nat(3u);
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 4, v_l_3760_);
lean_ctor_set(v___x_3812_, 2, v_v_3662_);
lean_ctor_set(v___x_3812_, 1, v_k_3661_);
lean_ctor_set(v___x_3812_, 0, v___x_3671_);
v___x_3816_ = v___x_3812_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3820_; 
v_reuseFailAlloc_3820_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3820_, 0, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3820_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3820_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3820_, 3, v_l_3760_);
lean_ctor_set(v_reuseFailAlloc_3820_, 4, v_l_3760_);
v___x_3816_ = v_reuseFailAlloc_3820_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
lean_object* v___x_3818_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_r_3808_);
lean_ctor_set(v___x_3666_, 3, v___x_3816_);
lean_ctor_set(v___x_3666_, 2, v_v_3810_);
lean_ctor_set(v___x_3666_, 1, v_k_3809_);
lean_ctor_set(v___x_3666_, 0, v___x_3814_);
v___x_3818_ = v___x_3666_;
goto v_reusejp_3817_;
}
else
{
lean_object* v_reuseFailAlloc_3819_; 
v_reuseFailAlloc_3819_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3819_, 0, v___x_3814_);
lean_ctor_set(v_reuseFailAlloc_3819_, 1, v_k_3809_);
lean_ctor_set(v_reuseFailAlloc_3819_, 2, v_v_3810_);
lean_ctor_set(v_reuseFailAlloc_3819_, 3, v___x_3816_);
lean_ctor_set(v_reuseFailAlloc_3819_, 4, v_r_3808_);
v___x_3818_ = v_reuseFailAlloc_3819_;
goto v_reusejp_3817_;
}
v_reusejp_3817_:
{
return v___x_3818_;
}
}
}
}
else
{
lean_object* v_size_3825_; lean_object* v_k_3826_; lean_object* v_v_3827_; lean_object* v___x_3829_; uint8_t v_isShared_3830_; uint8_t v_isSharedCheck_3838_; 
v_size_3825_ = lean_ctor_get(v_r_3664_, 0);
v_k_3826_ = lean_ctor_get(v_r_3664_, 1);
v_v_3827_ = lean_ctor_get(v_r_3664_, 2);
v_isSharedCheck_3838_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3838_ == 0)
{
lean_object* v_unused_3839_; lean_object* v_unused_3840_; 
v_unused_3839_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3839_);
v_unused_3840_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3840_);
v___x_3829_ = v_r_3664_;
v_isShared_3830_ = v_isSharedCheck_3838_;
goto v_resetjp_3828_;
}
else
{
lean_inc(v_v_3827_);
lean_inc(v_k_3826_);
lean_inc(v_size_3825_);
lean_dec(v_r_3664_);
v___x_3829_ = lean_box(0);
v_isShared_3830_ = v_isSharedCheck_3838_;
goto v_resetjp_3828_;
}
v_resetjp_3828_:
{
lean_object* v___x_3832_; 
if (v_isShared_3830_ == 0)
{
lean_ctor_set(v___x_3829_, 3, v_r_3808_);
v___x_3832_ = v___x_3829_;
goto v_reusejp_3831_;
}
else
{
lean_object* v_reuseFailAlloc_3837_; 
v_reuseFailAlloc_3837_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3837_, 0, v_size_3825_);
lean_ctor_set(v_reuseFailAlloc_3837_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_3837_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_3837_, 3, v_r_3808_);
lean_ctor_set(v_reuseFailAlloc_3837_, 4, v_r_3808_);
v___x_3832_ = v_reuseFailAlloc_3837_;
goto v_reusejp_3831_;
}
v_reusejp_3831_:
{
lean_object* v___x_3833_; lean_object* v___x_3835_; 
v___x_3833_ = lean_unsigned_to_nat(2u);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v___x_3832_);
lean_ctor_set(v___x_3666_, 3, v_r_3808_);
lean_ctor_set(v___x_3666_, 0, v___x_3833_);
v___x_3835_ = v___x_3666_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_3836_; 
v_reuseFailAlloc_3836_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3836_, 0, v___x_3833_);
lean_ctor_set(v_reuseFailAlloc_3836_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3836_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3836_, 3, v_r_3808_);
lean_ctor_set(v_reuseFailAlloc_3836_, 4, v___x_3832_);
v___x_3835_ = v_reuseFailAlloc_3836_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
return v___x_3835_;
}
}
}
}
}
}
else
{
lean_object* v___x_3842_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 3, v_r_3664_);
lean_ctor_set(v___x_3666_, 0, v___x_3671_);
v___x_3842_ = v___x_3666_;
goto v_reusejp_3841_;
}
else
{
lean_object* v_reuseFailAlloc_3843_; 
v_reuseFailAlloc_3843_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3843_, 0, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3843_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3843_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3843_, 3, v_r_3664_);
lean_ctor_set(v_reuseFailAlloc_3843_, 4, v_r_3664_);
v___x_3842_ = v_reuseFailAlloc_3843_;
goto v_reusejp_3841_;
}
v_reusejp_3841_:
{
return v___x_3842_;
}
}
}
}
case 1:
{
lean_del_object(v___x_3666_);
lean_dec(v_v_3662_);
lean_dec(v_k_3661_);
lean_dec(v_k_3659_);
lean_dec_ref(v_cmp_3658_);
if (lean_obj_tag(v_l_3663_) == 0)
{
if (lean_obj_tag(v_r_3664_) == 0)
{
lean_object* v_size_3844_; lean_object* v_k_3845_; lean_object* v_v_3846_; lean_object* v_l_3847_; lean_object* v_r_3848_; lean_object* v_size_3849_; lean_object* v_k_3850_; lean_object* v_v_3851_; lean_object* v_l_3852_; lean_object* v_r_3853_; lean_object* v___x_3854_; uint8_t v___x_3855_; 
v_size_3844_ = lean_ctor_get(v_l_3663_, 0);
v_k_3845_ = lean_ctor_get(v_l_3663_, 1);
v_v_3846_ = lean_ctor_get(v_l_3663_, 2);
v_l_3847_ = lean_ctor_get(v_l_3663_, 3);
v_r_3848_ = lean_ctor_get(v_l_3663_, 4);
lean_inc(v_r_3848_);
v_size_3849_ = lean_ctor_get(v_r_3664_, 0);
v_k_3850_ = lean_ctor_get(v_r_3664_, 1);
v_v_3851_ = lean_ctor_get(v_r_3664_, 2);
v_l_3852_ = lean_ctor_get(v_r_3664_, 3);
lean_inc(v_l_3852_);
v_r_3853_ = lean_ctor_get(v_r_3664_, 4);
v___x_3854_ = lean_unsigned_to_nat(1u);
v___x_3855_ = lean_nat_dec_lt(v_size_3844_, v_size_3849_);
if (v___x_3855_ == 0)
{
lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3991_; 
lean_inc(v_l_3847_);
lean_inc(v_v_3846_);
lean_inc(v_k_3845_);
v_isSharedCheck_3991_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_3991_ == 0)
{
lean_object* v_unused_3992_; lean_object* v_unused_3993_; lean_object* v_unused_3994_; lean_object* v_unused_3995_; lean_object* v_unused_3996_; 
v_unused_3992_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_3992_);
v_unused_3993_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_3993_);
v_unused_3994_ = lean_ctor_get(v_l_3663_, 2);
lean_dec(v_unused_3994_);
v_unused_3995_ = lean_ctor_get(v_l_3663_, 1);
lean_dec(v_unused_3995_);
v_unused_3996_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_3996_);
v___x_3857_ = v_l_3663_;
v_isShared_3858_ = v_isSharedCheck_3991_;
goto v_resetjp_3856_;
}
else
{
lean_dec(v_l_3663_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3991_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3859_; lean_object* v_tree_3860_; 
v___x_3859_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_3845_, v_v_3846_, v_l_3847_, v_r_3848_);
v_tree_3860_ = lean_ctor_get(v___x_3859_, 2);
lean_inc(v_tree_3860_);
if (lean_obj_tag(v_tree_3860_) == 0)
{
lean_object* v_k_3861_; lean_object* v_v_3862_; lean_object* v_size_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; uint8_t v___x_3866_; 
v_k_3861_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_k_3861_);
v_v_3862_ = lean_ctor_get(v___x_3859_, 1);
lean_inc(v_v_3862_);
lean_dec_ref(v___x_3859_);
v_size_3863_ = lean_ctor_get(v_tree_3860_, 0);
v___x_3864_ = lean_unsigned_to_nat(3u);
v___x_3865_ = lean_nat_mul(v___x_3864_, v_size_3863_);
v___x_3866_ = lean_nat_dec_lt(v___x_3865_, v_size_3849_);
lean_dec(v___x_3865_);
if (v___x_3866_ == 0)
{
lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3870_; 
lean_dec(v_l_3852_);
v___x_3867_ = lean_nat_add(v___x_3854_, v_size_3863_);
v___x_3868_ = lean_nat_add(v___x_3867_, v_size_3849_);
lean_dec(v___x_3867_);
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v_r_3664_);
lean_ctor_set(v___x_3857_, 3, v_tree_3860_);
lean_ctor_set(v___x_3857_, 2, v_v_3862_);
lean_ctor_set(v___x_3857_, 1, v_k_3861_);
lean_ctor_set(v___x_3857_, 0, v___x_3868_);
v___x_3870_ = v___x_3857_;
goto v_reusejp_3869_;
}
else
{
lean_object* v_reuseFailAlloc_3871_; 
v_reuseFailAlloc_3871_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3871_, 0, v___x_3868_);
lean_ctor_set(v_reuseFailAlloc_3871_, 1, v_k_3861_);
lean_ctor_set(v_reuseFailAlloc_3871_, 2, v_v_3862_);
lean_ctor_set(v_reuseFailAlloc_3871_, 3, v_tree_3860_);
lean_ctor_set(v_reuseFailAlloc_3871_, 4, v_r_3664_);
v___x_3870_ = v_reuseFailAlloc_3871_;
goto v_reusejp_3869_;
}
v_reusejp_3869_:
{
return v___x_3870_;
}
}
else
{
lean_object* v___x_3873_; uint8_t v_isShared_3874_; uint8_t v_isSharedCheck_3926_; 
lean_inc(v_r_3853_);
lean_inc(v_v_3851_);
lean_inc(v_k_3850_);
lean_inc(v_size_3849_);
v_isSharedCheck_3926_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3926_ == 0)
{
lean_object* v_unused_3927_; lean_object* v_unused_3928_; lean_object* v_unused_3929_; lean_object* v_unused_3930_; lean_object* v_unused_3931_; 
v_unused_3927_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3927_);
v_unused_3928_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3928_);
v_unused_3929_ = lean_ctor_get(v_r_3664_, 2);
lean_dec(v_unused_3929_);
v_unused_3930_ = lean_ctor_get(v_r_3664_, 1);
lean_dec(v_unused_3930_);
v_unused_3931_ = lean_ctor_get(v_r_3664_, 0);
lean_dec(v_unused_3931_);
v___x_3873_ = v_r_3664_;
v_isShared_3874_ = v_isSharedCheck_3926_;
goto v_resetjp_3872_;
}
else
{
lean_dec(v_r_3664_);
v___x_3873_ = lean_box(0);
v_isShared_3874_ = v_isSharedCheck_3926_;
goto v_resetjp_3872_;
}
v_resetjp_3872_:
{
lean_object* v_size_3875_; lean_object* v_k_3876_; lean_object* v_v_3877_; lean_object* v_l_3878_; lean_object* v_r_3879_; lean_object* v_size_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; uint8_t v___x_3883_; 
v_size_3875_ = lean_ctor_get(v_l_3852_, 0);
v_k_3876_ = lean_ctor_get(v_l_3852_, 1);
v_v_3877_ = lean_ctor_get(v_l_3852_, 2);
v_l_3878_ = lean_ctor_get(v_l_3852_, 3);
v_r_3879_ = lean_ctor_get(v_l_3852_, 4);
v_size_3880_ = lean_ctor_get(v_r_3853_, 0);
v___x_3881_ = lean_unsigned_to_nat(2u);
v___x_3882_ = lean_nat_mul(v___x_3881_, v_size_3880_);
v___x_3883_ = lean_nat_dec_lt(v_size_3875_, v___x_3882_);
lean_dec(v___x_3882_);
if (v___x_3883_ == 0)
{
lean_object* v___x_3885_; uint8_t v_isShared_3886_; uint8_t v_isSharedCheck_3911_; 
lean_inc(v_r_3879_);
lean_inc(v_l_3878_);
lean_inc(v_v_3877_);
lean_inc(v_k_3876_);
v_isSharedCheck_3911_ = !lean_is_exclusive(v_l_3852_);
if (v_isSharedCheck_3911_ == 0)
{
lean_object* v_unused_3912_; lean_object* v_unused_3913_; lean_object* v_unused_3914_; lean_object* v_unused_3915_; lean_object* v_unused_3916_; 
v_unused_3912_ = lean_ctor_get(v_l_3852_, 4);
lean_dec(v_unused_3912_);
v_unused_3913_ = lean_ctor_get(v_l_3852_, 3);
lean_dec(v_unused_3913_);
v_unused_3914_ = lean_ctor_get(v_l_3852_, 2);
lean_dec(v_unused_3914_);
v_unused_3915_ = lean_ctor_get(v_l_3852_, 1);
lean_dec(v_unused_3915_);
v_unused_3916_ = lean_ctor_get(v_l_3852_, 0);
lean_dec(v_unused_3916_);
v___x_3885_ = v_l_3852_;
v_isShared_3886_ = v_isSharedCheck_3911_;
goto v_resetjp_3884_;
}
else
{
lean_dec(v_l_3852_);
v___x_3885_ = lean_box(0);
v_isShared_3886_ = v_isSharedCheck_3911_;
goto v_resetjp_3884_;
}
v_resetjp_3884_:
{
lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___y_3890_; lean_object* v___y_3891_; lean_object* v___y_3892_; lean_object* v___y_3901_; 
v___x_3887_ = lean_nat_add(v___x_3854_, v_size_3863_);
v___x_3888_ = lean_nat_add(v___x_3887_, v_size_3849_);
lean_dec(v_size_3849_);
if (lean_obj_tag(v_l_3878_) == 0)
{
lean_object* v_size_3909_; 
v_size_3909_ = lean_ctor_get(v_l_3878_, 0);
lean_inc(v_size_3909_);
v___y_3901_ = v_size_3909_;
goto v___jp_3900_;
}
else
{
lean_object* v___x_3910_; 
v___x_3910_ = lean_unsigned_to_nat(0u);
v___y_3901_ = v___x_3910_;
goto v___jp_3900_;
}
v___jp_3889_:
{
lean_object* v___x_3893_; lean_object* v___x_3895_; 
v___x_3893_ = lean_nat_add(v___y_3891_, v___y_3892_);
lean_dec(v___y_3892_);
lean_dec(v___y_3891_);
if (v_isShared_3886_ == 0)
{
lean_ctor_set(v___x_3885_, 4, v_r_3853_);
lean_ctor_set(v___x_3885_, 3, v_r_3879_);
lean_ctor_set(v___x_3885_, 2, v_v_3851_);
lean_ctor_set(v___x_3885_, 1, v_k_3850_);
lean_ctor_set(v___x_3885_, 0, v___x_3893_);
v___x_3895_ = v___x_3885_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v___x_3893_);
lean_ctor_set(v_reuseFailAlloc_3899_, 1, v_k_3850_);
lean_ctor_set(v_reuseFailAlloc_3899_, 2, v_v_3851_);
lean_ctor_set(v_reuseFailAlloc_3899_, 3, v_r_3879_);
lean_ctor_set(v_reuseFailAlloc_3899_, 4, v_r_3853_);
v___x_3895_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
lean_object* v___x_3897_; 
if (v_isShared_3874_ == 0)
{
lean_ctor_set(v___x_3873_, 4, v___x_3895_);
lean_ctor_set(v___x_3873_, 3, v___y_3890_);
lean_ctor_set(v___x_3873_, 2, v_v_3877_);
lean_ctor_set(v___x_3873_, 1, v_k_3876_);
lean_ctor_set(v___x_3873_, 0, v___x_3888_);
v___x_3897_ = v___x_3873_;
goto v_reusejp_3896_;
}
else
{
lean_object* v_reuseFailAlloc_3898_; 
v_reuseFailAlloc_3898_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3898_, 0, v___x_3888_);
lean_ctor_set(v_reuseFailAlloc_3898_, 1, v_k_3876_);
lean_ctor_set(v_reuseFailAlloc_3898_, 2, v_v_3877_);
lean_ctor_set(v_reuseFailAlloc_3898_, 3, v___y_3890_);
lean_ctor_set(v_reuseFailAlloc_3898_, 4, v___x_3895_);
v___x_3897_ = v_reuseFailAlloc_3898_;
goto v_reusejp_3896_;
}
v_reusejp_3896_:
{
return v___x_3897_;
}
}
}
v___jp_3900_:
{
lean_object* v___x_3902_; lean_object* v___x_3904_; 
v___x_3902_ = lean_nat_add(v___x_3887_, v___y_3901_);
lean_dec(v___y_3901_);
lean_dec(v___x_3887_);
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v_l_3878_);
lean_ctor_set(v___x_3857_, 3, v_tree_3860_);
lean_ctor_set(v___x_3857_, 2, v_v_3862_);
lean_ctor_set(v___x_3857_, 1, v_k_3861_);
lean_ctor_set(v___x_3857_, 0, v___x_3902_);
v___x_3904_ = v___x_3857_;
goto v_reusejp_3903_;
}
else
{
lean_object* v_reuseFailAlloc_3908_; 
v_reuseFailAlloc_3908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3908_, 0, v___x_3902_);
lean_ctor_set(v_reuseFailAlloc_3908_, 1, v_k_3861_);
lean_ctor_set(v_reuseFailAlloc_3908_, 2, v_v_3862_);
lean_ctor_set(v_reuseFailAlloc_3908_, 3, v_tree_3860_);
lean_ctor_set(v_reuseFailAlloc_3908_, 4, v_l_3878_);
v___x_3904_ = v_reuseFailAlloc_3908_;
goto v_reusejp_3903_;
}
v_reusejp_3903_:
{
lean_object* v___x_3905_; 
v___x_3905_ = lean_nat_add(v___x_3854_, v_size_3880_);
if (lean_obj_tag(v_r_3879_) == 0)
{
lean_object* v_size_3906_; 
v_size_3906_ = lean_ctor_get(v_r_3879_, 0);
lean_inc(v_size_3906_);
v___y_3890_ = v___x_3904_;
v___y_3891_ = v___x_3905_;
v___y_3892_ = v_size_3906_;
goto v___jp_3889_;
}
else
{
lean_object* v___x_3907_; 
v___x_3907_ = lean_unsigned_to_nat(0u);
v___y_3890_ = v___x_3904_;
v___y_3891_ = v___x_3905_;
v___y_3892_ = v___x_3907_;
goto v___jp_3889_;
}
}
}
}
}
else
{
lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3921_; 
v___x_3917_ = lean_nat_add(v___x_3854_, v_size_3863_);
v___x_3918_ = lean_nat_add(v___x_3917_, v_size_3849_);
lean_dec(v_size_3849_);
v___x_3919_ = lean_nat_add(v___x_3917_, v_size_3875_);
lean_dec(v___x_3917_);
if (v_isShared_3874_ == 0)
{
lean_ctor_set(v___x_3873_, 4, v_l_3852_);
lean_ctor_set(v___x_3873_, 3, v_tree_3860_);
lean_ctor_set(v___x_3873_, 2, v_v_3862_);
lean_ctor_set(v___x_3873_, 1, v_k_3861_);
lean_ctor_set(v___x_3873_, 0, v___x_3919_);
v___x_3921_ = v___x_3873_;
goto v_reusejp_3920_;
}
else
{
lean_object* v_reuseFailAlloc_3925_; 
v_reuseFailAlloc_3925_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3925_, 0, v___x_3919_);
lean_ctor_set(v_reuseFailAlloc_3925_, 1, v_k_3861_);
lean_ctor_set(v_reuseFailAlloc_3925_, 2, v_v_3862_);
lean_ctor_set(v_reuseFailAlloc_3925_, 3, v_tree_3860_);
lean_ctor_set(v_reuseFailAlloc_3925_, 4, v_l_3852_);
v___x_3921_ = v_reuseFailAlloc_3925_;
goto v_reusejp_3920_;
}
v_reusejp_3920_:
{
lean_object* v___x_3923_; 
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v_r_3853_);
lean_ctor_set(v___x_3857_, 3, v___x_3921_);
lean_ctor_set(v___x_3857_, 2, v_v_3851_);
lean_ctor_set(v___x_3857_, 1, v_k_3850_);
lean_ctor_set(v___x_3857_, 0, v___x_3918_);
v___x_3923_ = v___x_3857_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3924_; 
v_reuseFailAlloc_3924_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3924_, 0, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3924_, 1, v_k_3850_);
lean_ctor_set(v_reuseFailAlloc_3924_, 2, v_v_3851_);
lean_ctor_set(v_reuseFailAlloc_3924_, 3, v___x_3921_);
lean_ctor_set(v_reuseFailAlloc_3924_, 4, v_r_3853_);
v___x_3923_ = v_reuseFailAlloc_3924_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
return v___x_3923_;
}
}
}
}
}
}
else
{
lean_object* v___x_3933_; uint8_t v_isShared_3934_; uint8_t v_isSharedCheck_3985_; 
lean_inc(v_r_3853_);
lean_inc(v_v_3851_);
lean_inc(v_k_3850_);
lean_inc(v_size_3849_);
v_isSharedCheck_3985_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_3985_ == 0)
{
lean_object* v_unused_3986_; lean_object* v_unused_3987_; lean_object* v_unused_3988_; lean_object* v_unused_3989_; lean_object* v_unused_3990_; 
v_unused_3986_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_3986_);
v_unused_3987_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_3987_);
v_unused_3988_ = lean_ctor_get(v_r_3664_, 2);
lean_dec(v_unused_3988_);
v_unused_3989_ = lean_ctor_get(v_r_3664_, 1);
lean_dec(v_unused_3989_);
v_unused_3990_ = lean_ctor_get(v_r_3664_, 0);
lean_dec(v_unused_3990_);
v___x_3933_ = v_r_3664_;
v_isShared_3934_ = v_isSharedCheck_3985_;
goto v_resetjp_3932_;
}
else
{
lean_dec(v_r_3664_);
v___x_3933_ = lean_box(0);
v_isShared_3934_ = v_isSharedCheck_3985_;
goto v_resetjp_3932_;
}
v_resetjp_3932_:
{
if (lean_obj_tag(v_l_3852_) == 0)
{
if (lean_obj_tag(v_r_3853_) == 0)
{
lean_object* v_k_3935_; lean_object* v_v_3936_; lean_object* v_size_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3941_; 
v_k_3935_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_k_3935_);
v_v_3936_ = lean_ctor_get(v___x_3859_, 1);
lean_inc(v_v_3936_);
lean_dec_ref(v___x_3859_);
v_size_3937_ = lean_ctor_get(v_l_3852_, 0);
v___x_3938_ = lean_nat_add(v___x_3854_, v_size_3849_);
lean_dec(v_size_3849_);
v___x_3939_ = lean_nat_add(v___x_3854_, v_size_3937_);
if (v_isShared_3934_ == 0)
{
lean_ctor_set(v___x_3933_, 4, v_l_3852_);
lean_ctor_set(v___x_3933_, 3, v_tree_3860_);
lean_ctor_set(v___x_3933_, 2, v_v_3936_);
lean_ctor_set(v___x_3933_, 1, v_k_3935_);
lean_ctor_set(v___x_3933_, 0, v___x_3939_);
v___x_3941_ = v___x_3933_;
goto v_reusejp_3940_;
}
else
{
lean_object* v_reuseFailAlloc_3945_; 
v_reuseFailAlloc_3945_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3945_, 0, v___x_3939_);
lean_ctor_set(v_reuseFailAlloc_3945_, 1, v_k_3935_);
lean_ctor_set(v_reuseFailAlloc_3945_, 2, v_v_3936_);
lean_ctor_set(v_reuseFailAlloc_3945_, 3, v_tree_3860_);
lean_ctor_set(v_reuseFailAlloc_3945_, 4, v_l_3852_);
v___x_3941_ = v_reuseFailAlloc_3945_;
goto v_reusejp_3940_;
}
v_reusejp_3940_:
{
lean_object* v___x_3943_; 
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v_r_3853_);
lean_ctor_set(v___x_3857_, 3, v___x_3941_);
lean_ctor_set(v___x_3857_, 2, v_v_3851_);
lean_ctor_set(v___x_3857_, 1, v_k_3850_);
lean_ctor_set(v___x_3857_, 0, v___x_3938_);
v___x_3943_ = v___x_3857_;
goto v_reusejp_3942_;
}
else
{
lean_object* v_reuseFailAlloc_3944_; 
v_reuseFailAlloc_3944_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3944_, 0, v___x_3938_);
lean_ctor_set(v_reuseFailAlloc_3944_, 1, v_k_3850_);
lean_ctor_set(v_reuseFailAlloc_3944_, 2, v_v_3851_);
lean_ctor_set(v_reuseFailAlloc_3944_, 3, v___x_3941_);
lean_ctor_set(v_reuseFailAlloc_3944_, 4, v_r_3853_);
v___x_3943_ = v_reuseFailAlloc_3944_;
goto v_reusejp_3942_;
}
v_reusejp_3942_:
{
return v___x_3943_;
}
}
}
else
{
lean_object* v_k_3946_; lean_object* v_v_3947_; lean_object* v_k_3948_; lean_object* v_v_3949_; lean_object* v___x_3951_; uint8_t v_isShared_3952_; uint8_t v_isSharedCheck_3963_; 
lean_dec(v_size_3849_);
v_k_3946_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_k_3946_);
v_v_3947_ = lean_ctor_get(v___x_3859_, 1);
lean_inc(v_v_3947_);
lean_dec_ref(v___x_3859_);
v_k_3948_ = lean_ctor_get(v_l_3852_, 1);
v_v_3949_ = lean_ctor_get(v_l_3852_, 2);
v_isSharedCheck_3963_ = !lean_is_exclusive(v_l_3852_);
if (v_isSharedCheck_3963_ == 0)
{
lean_object* v_unused_3964_; lean_object* v_unused_3965_; lean_object* v_unused_3966_; 
v_unused_3964_ = lean_ctor_get(v_l_3852_, 4);
lean_dec(v_unused_3964_);
v_unused_3965_ = lean_ctor_get(v_l_3852_, 3);
lean_dec(v_unused_3965_);
v_unused_3966_ = lean_ctor_get(v_l_3852_, 0);
lean_dec(v_unused_3966_);
v___x_3951_ = v_l_3852_;
v_isShared_3952_ = v_isSharedCheck_3963_;
goto v_resetjp_3950_;
}
else
{
lean_inc(v_v_3949_);
lean_inc(v_k_3948_);
lean_dec(v_l_3852_);
v___x_3951_ = lean_box(0);
v_isShared_3952_ = v_isSharedCheck_3963_;
goto v_resetjp_3950_;
}
v_resetjp_3950_:
{
lean_object* v___x_3953_; lean_object* v___x_3955_; 
v___x_3953_ = lean_unsigned_to_nat(3u);
if (v_isShared_3952_ == 0)
{
lean_ctor_set(v___x_3951_, 4, v_r_3853_);
lean_ctor_set(v___x_3951_, 3, v_r_3853_);
lean_ctor_set(v___x_3951_, 2, v_v_3947_);
lean_ctor_set(v___x_3951_, 1, v_k_3946_);
lean_ctor_set(v___x_3951_, 0, v___x_3854_);
v___x_3955_ = v___x_3951_;
goto v_reusejp_3954_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v___x_3854_);
lean_ctor_set(v_reuseFailAlloc_3962_, 1, v_k_3946_);
lean_ctor_set(v_reuseFailAlloc_3962_, 2, v_v_3947_);
lean_ctor_set(v_reuseFailAlloc_3962_, 3, v_r_3853_);
lean_ctor_set(v_reuseFailAlloc_3962_, 4, v_r_3853_);
v___x_3955_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3954_;
}
v_reusejp_3954_:
{
lean_object* v___x_3957_; 
if (v_isShared_3934_ == 0)
{
lean_ctor_set(v___x_3933_, 3, v_r_3853_);
lean_ctor_set(v___x_3933_, 0, v___x_3854_);
v___x_3957_ = v___x_3933_;
goto v_reusejp_3956_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v___x_3854_);
lean_ctor_set(v_reuseFailAlloc_3961_, 1, v_k_3850_);
lean_ctor_set(v_reuseFailAlloc_3961_, 2, v_v_3851_);
lean_ctor_set(v_reuseFailAlloc_3961_, 3, v_r_3853_);
lean_ctor_set(v_reuseFailAlloc_3961_, 4, v_r_3853_);
v___x_3957_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3956_;
}
v_reusejp_3956_:
{
lean_object* v___x_3959_; 
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v___x_3957_);
lean_ctor_set(v___x_3857_, 3, v___x_3955_);
lean_ctor_set(v___x_3857_, 2, v_v_3949_);
lean_ctor_set(v___x_3857_, 1, v_k_3948_);
lean_ctor_set(v___x_3857_, 0, v___x_3953_);
v___x_3959_ = v___x_3857_;
goto v_reusejp_3958_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v___x_3953_);
lean_ctor_set(v_reuseFailAlloc_3960_, 1, v_k_3948_);
lean_ctor_set(v_reuseFailAlloc_3960_, 2, v_v_3949_);
lean_ctor_set(v_reuseFailAlloc_3960_, 3, v___x_3955_);
lean_ctor_set(v_reuseFailAlloc_3960_, 4, v___x_3957_);
v___x_3959_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3958_;
}
v_reusejp_3958_:
{
return v___x_3959_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_3853_) == 0)
{
lean_object* v_k_3967_; lean_object* v_v_3968_; lean_object* v___x_3969_; lean_object* v___x_3971_; 
lean_dec(v_size_3849_);
v_k_3967_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_k_3967_);
v_v_3968_ = lean_ctor_get(v___x_3859_, 1);
lean_inc(v_v_3968_);
lean_dec_ref(v___x_3859_);
v___x_3969_ = lean_unsigned_to_nat(3u);
if (v_isShared_3934_ == 0)
{
lean_ctor_set(v___x_3933_, 4, v_l_3852_);
lean_ctor_set(v___x_3933_, 2, v_v_3968_);
lean_ctor_set(v___x_3933_, 1, v_k_3967_);
lean_ctor_set(v___x_3933_, 0, v___x_3854_);
v___x_3971_ = v___x_3933_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3975_; 
v_reuseFailAlloc_3975_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3975_, 0, v___x_3854_);
lean_ctor_set(v_reuseFailAlloc_3975_, 1, v_k_3967_);
lean_ctor_set(v_reuseFailAlloc_3975_, 2, v_v_3968_);
lean_ctor_set(v_reuseFailAlloc_3975_, 3, v_l_3852_);
lean_ctor_set(v_reuseFailAlloc_3975_, 4, v_l_3852_);
v___x_3971_ = v_reuseFailAlloc_3975_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
lean_object* v___x_3973_; 
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v_r_3853_);
lean_ctor_set(v___x_3857_, 3, v___x_3971_);
lean_ctor_set(v___x_3857_, 2, v_v_3851_);
lean_ctor_set(v___x_3857_, 1, v_k_3850_);
lean_ctor_set(v___x_3857_, 0, v___x_3969_);
v___x_3973_ = v___x_3857_;
goto v_reusejp_3972_;
}
else
{
lean_object* v_reuseFailAlloc_3974_; 
v_reuseFailAlloc_3974_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3974_, 0, v___x_3969_);
lean_ctor_set(v_reuseFailAlloc_3974_, 1, v_k_3850_);
lean_ctor_set(v_reuseFailAlloc_3974_, 2, v_v_3851_);
lean_ctor_set(v_reuseFailAlloc_3974_, 3, v___x_3971_);
lean_ctor_set(v_reuseFailAlloc_3974_, 4, v_r_3853_);
v___x_3973_ = v_reuseFailAlloc_3974_;
goto v_reusejp_3972_;
}
v_reusejp_3972_:
{
return v___x_3973_;
}
}
}
else
{
lean_object* v_k_3976_; lean_object* v_v_3977_; lean_object* v___x_3979_; 
v_k_3976_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_k_3976_);
v_v_3977_ = lean_ctor_get(v___x_3859_, 1);
lean_inc(v_v_3977_);
lean_dec_ref(v___x_3859_);
if (v_isShared_3934_ == 0)
{
lean_ctor_set(v___x_3933_, 3, v_r_3853_);
v___x_3979_ = v___x_3933_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3984_; 
v_reuseFailAlloc_3984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3984_, 0, v_size_3849_);
lean_ctor_set(v_reuseFailAlloc_3984_, 1, v_k_3850_);
lean_ctor_set(v_reuseFailAlloc_3984_, 2, v_v_3851_);
lean_ctor_set(v_reuseFailAlloc_3984_, 3, v_r_3853_);
lean_ctor_set(v_reuseFailAlloc_3984_, 4, v_r_3853_);
v___x_3979_ = v_reuseFailAlloc_3984_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
lean_object* v___x_3980_; lean_object* v___x_3982_; 
v___x_3980_ = lean_unsigned_to_nat(2u);
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 4, v___x_3979_);
lean_ctor_set(v___x_3857_, 3, v_r_3853_);
lean_ctor_set(v___x_3857_, 2, v_v_3977_);
lean_ctor_set(v___x_3857_, 1, v_k_3976_);
lean_ctor_set(v___x_3857_, 0, v___x_3980_);
v___x_3982_ = v___x_3857_;
goto v_reusejp_3981_;
}
else
{
lean_object* v_reuseFailAlloc_3983_; 
v_reuseFailAlloc_3983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3983_, 0, v___x_3980_);
lean_ctor_set(v_reuseFailAlloc_3983_, 1, v_k_3976_);
lean_ctor_set(v_reuseFailAlloc_3983_, 2, v_v_3977_);
lean_ctor_set(v_reuseFailAlloc_3983_, 3, v_r_3853_);
lean_ctor_set(v_reuseFailAlloc_3983_, 4, v___x_3979_);
v___x_3982_ = v_reuseFailAlloc_3983_;
goto v_reusejp_3981_;
}
v_reusejp_3981_:
{
return v___x_3982_;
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
lean_object* v___x_3998_; uint8_t v_isShared_3999_; uint8_t v_isSharedCheck_4149_; 
lean_inc(v_r_3853_);
lean_inc(v_v_3851_);
lean_inc(v_k_3850_);
v_isSharedCheck_4149_ = !lean_is_exclusive(v_r_3664_);
if (v_isSharedCheck_4149_ == 0)
{
lean_object* v_unused_4150_; lean_object* v_unused_4151_; lean_object* v_unused_4152_; lean_object* v_unused_4153_; lean_object* v_unused_4154_; 
v_unused_4150_ = lean_ctor_get(v_r_3664_, 4);
lean_dec(v_unused_4150_);
v_unused_4151_ = lean_ctor_get(v_r_3664_, 3);
lean_dec(v_unused_4151_);
v_unused_4152_ = lean_ctor_get(v_r_3664_, 2);
lean_dec(v_unused_4152_);
v_unused_4153_ = lean_ctor_get(v_r_3664_, 1);
lean_dec(v_unused_4153_);
v_unused_4154_ = lean_ctor_get(v_r_3664_, 0);
lean_dec(v_unused_4154_);
v___x_3998_ = v_r_3664_;
v_isShared_3999_ = v_isSharedCheck_4149_;
goto v_resetjp_3997_;
}
else
{
lean_dec(v_r_3664_);
v___x_3998_ = lean_box(0);
v_isShared_3999_ = v_isSharedCheck_4149_;
goto v_resetjp_3997_;
}
v_resetjp_3997_:
{
lean_object* v___x_4000_; lean_object* v_tree_4001_; 
v___x_4000_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_3850_, v_v_3851_, v_l_3852_, v_r_3853_);
v_tree_4001_ = lean_ctor_get(v___x_4000_, 2);
lean_inc(v_tree_4001_);
if (lean_obj_tag(v_tree_4001_) == 0)
{
lean_object* v_k_4002_; lean_object* v_v_4003_; lean_object* v_size_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; uint8_t v___x_4007_; 
v_k_4002_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_k_4002_);
v_v_4003_ = lean_ctor_get(v___x_4000_, 1);
lean_inc(v_v_4003_);
lean_dec_ref(v___x_4000_);
v_size_4004_ = lean_ctor_get(v_tree_4001_, 0);
v___x_4005_ = lean_unsigned_to_nat(3u);
v___x_4006_ = lean_nat_mul(v___x_4005_, v_size_4004_);
v___x_4007_ = lean_nat_dec_lt(v___x_4006_, v_size_3844_);
lean_dec(v___x_4006_);
if (v___x_4007_ == 0)
{
lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4011_; 
lean_dec(v_r_3848_);
v___x_4008_ = lean_nat_add(v___x_3854_, v_size_3844_);
v___x_4009_ = lean_nat_add(v___x_4008_, v_size_4004_);
lean_dec(v___x_4008_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_tree_4001_);
lean_ctor_set(v___x_3998_, 3, v_l_3663_);
lean_ctor_set(v___x_3998_, 2, v_v_4003_);
lean_ctor_set(v___x_3998_, 1, v_k_4002_);
lean_ctor_set(v___x_3998_, 0, v___x_4009_);
v___x_4011_ = v___x_3998_;
goto v_reusejp_4010_;
}
else
{
lean_object* v_reuseFailAlloc_4012_; 
v_reuseFailAlloc_4012_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4012_, 0, v___x_4009_);
lean_ctor_set(v_reuseFailAlloc_4012_, 1, v_k_4002_);
lean_ctor_set(v_reuseFailAlloc_4012_, 2, v_v_4003_);
lean_ctor_set(v_reuseFailAlloc_4012_, 3, v_l_3663_);
lean_ctor_set(v_reuseFailAlloc_4012_, 4, v_tree_4001_);
v___x_4011_ = v_reuseFailAlloc_4012_;
goto v_reusejp_4010_;
}
v_reusejp_4010_:
{
return v___x_4011_;
}
}
else
{
lean_object* v___x_4014_; uint8_t v_isShared_4015_; uint8_t v_isSharedCheck_4078_; 
lean_inc(v_l_3847_);
lean_inc(v_v_3846_);
lean_inc(v_k_3845_);
lean_inc(v_size_3844_);
v_isSharedCheck_4078_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4078_ == 0)
{
lean_object* v_unused_4079_; lean_object* v_unused_4080_; lean_object* v_unused_4081_; lean_object* v_unused_4082_; lean_object* v_unused_4083_; 
v_unused_4079_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4079_);
v_unused_4080_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4080_);
v_unused_4081_ = lean_ctor_get(v_l_3663_, 2);
lean_dec(v_unused_4081_);
v_unused_4082_ = lean_ctor_get(v_l_3663_, 1);
lean_dec(v_unused_4082_);
v_unused_4083_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_4083_);
v___x_4014_ = v_l_3663_;
v_isShared_4015_ = v_isSharedCheck_4078_;
goto v_resetjp_4013_;
}
else
{
lean_dec(v_l_3663_);
v___x_4014_ = lean_box(0);
v_isShared_4015_ = v_isSharedCheck_4078_;
goto v_resetjp_4013_;
}
v_resetjp_4013_:
{
lean_object* v_size_4016_; lean_object* v_size_4017_; lean_object* v_k_4018_; lean_object* v_v_4019_; lean_object* v_l_4020_; lean_object* v_r_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; uint8_t v___x_4024_; 
v_size_4016_ = lean_ctor_get(v_l_3847_, 0);
v_size_4017_ = lean_ctor_get(v_r_3848_, 0);
v_k_4018_ = lean_ctor_get(v_r_3848_, 1);
v_v_4019_ = lean_ctor_get(v_r_3848_, 2);
v_l_4020_ = lean_ctor_get(v_r_3848_, 3);
v_r_4021_ = lean_ctor_get(v_r_3848_, 4);
v___x_4022_ = lean_unsigned_to_nat(2u);
v___x_4023_ = lean_nat_mul(v___x_4022_, v_size_4016_);
v___x_4024_ = lean_nat_dec_lt(v_size_4017_, v___x_4023_);
lean_dec(v___x_4023_);
if (v___x_4024_ == 0)
{
lean_object* v___x_4026_; uint8_t v_isShared_4027_; uint8_t v_isSharedCheck_4062_; 
lean_inc(v_r_4021_);
lean_inc(v_l_4020_);
lean_inc(v_v_4019_);
lean_inc(v_k_4018_);
lean_del_object(v___x_4014_);
v_isSharedCheck_4062_ = !lean_is_exclusive(v_r_3848_);
if (v_isSharedCheck_4062_ == 0)
{
lean_object* v_unused_4063_; lean_object* v_unused_4064_; lean_object* v_unused_4065_; lean_object* v_unused_4066_; lean_object* v_unused_4067_; 
v_unused_4063_ = lean_ctor_get(v_r_3848_, 4);
lean_dec(v_unused_4063_);
v_unused_4064_ = lean_ctor_get(v_r_3848_, 3);
lean_dec(v_unused_4064_);
v_unused_4065_ = lean_ctor_get(v_r_3848_, 2);
lean_dec(v_unused_4065_);
v_unused_4066_ = lean_ctor_get(v_r_3848_, 1);
lean_dec(v_unused_4066_);
v_unused_4067_ = lean_ctor_get(v_r_3848_, 0);
lean_dec(v_unused_4067_);
v___x_4026_ = v_r_3848_;
v_isShared_4027_ = v_isSharedCheck_4062_;
goto v_resetjp_4025_;
}
else
{
lean_dec(v_r_3848_);
v___x_4026_ = lean_box(0);
v_isShared_4027_ = v_isSharedCheck_4062_;
goto v_resetjp_4025_;
}
v_resetjp_4025_:
{
lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___x_4050_; lean_object* v___y_4052_; 
v___x_4028_ = lean_nat_add(v___x_3854_, v_size_3844_);
lean_dec(v_size_3844_);
v___x_4029_ = lean_nat_add(v___x_4028_, v_size_4004_);
lean_dec(v___x_4028_);
v___x_4050_ = lean_nat_add(v___x_3854_, v_size_4016_);
if (lean_obj_tag(v_l_4020_) == 0)
{
lean_object* v_size_4060_; 
v_size_4060_ = lean_ctor_get(v_l_4020_, 0);
lean_inc(v_size_4060_);
v___y_4052_ = v_size_4060_;
goto v___jp_4051_;
}
else
{
lean_object* v___x_4061_; 
v___x_4061_ = lean_unsigned_to_nat(0u);
v___y_4052_ = v___x_4061_;
goto v___jp_4051_;
}
v___jp_4030_:
{
lean_object* v___x_4034_; lean_object* v___x_4036_; 
v___x_4034_ = lean_nat_add(v___y_4032_, v___y_4033_);
lean_dec(v___y_4033_);
lean_dec(v___y_4032_);
lean_inc_ref(v_tree_4001_);
if (v_isShared_4027_ == 0)
{
lean_ctor_set(v___x_4026_, 4, v_tree_4001_);
lean_ctor_set(v___x_4026_, 3, v_r_4021_);
lean_ctor_set(v___x_4026_, 2, v_v_4003_);
lean_ctor_set(v___x_4026_, 1, v_k_4002_);
lean_ctor_set(v___x_4026_, 0, v___x_4034_);
v___x_4036_ = v___x_4026_;
goto v_reusejp_4035_;
}
else
{
lean_object* v_reuseFailAlloc_4049_; 
v_reuseFailAlloc_4049_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4049_, 0, v___x_4034_);
lean_ctor_set(v_reuseFailAlloc_4049_, 1, v_k_4002_);
lean_ctor_set(v_reuseFailAlloc_4049_, 2, v_v_4003_);
lean_ctor_set(v_reuseFailAlloc_4049_, 3, v_r_4021_);
lean_ctor_set(v_reuseFailAlloc_4049_, 4, v_tree_4001_);
v___x_4036_ = v_reuseFailAlloc_4049_;
goto v_reusejp_4035_;
}
v_reusejp_4035_:
{
lean_object* v___x_4038_; uint8_t v_isShared_4039_; uint8_t v_isSharedCheck_4043_; 
v_isSharedCheck_4043_ = !lean_is_exclusive(v_tree_4001_);
if (v_isSharedCheck_4043_ == 0)
{
lean_object* v_unused_4044_; lean_object* v_unused_4045_; lean_object* v_unused_4046_; lean_object* v_unused_4047_; lean_object* v_unused_4048_; 
v_unused_4044_ = lean_ctor_get(v_tree_4001_, 4);
lean_dec(v_unused_4044_);
v_unused_4045_ = lean_ctor_get(v_tree_4001_, 3);
lean_dec(v_unused_4045_);
v_unused_4046_ = lean_ctor_get(v_tree_4001_, 2);
lean_dec(v_unused_4046_);
v_unused_4047_ = lean_ctor_get(v_tree_4001_, 1);
lean_dec(v_unused_4047_);
v_unused_4048_ = lean_ctor_get(v_tree_4001_, 0);
lean_dec(v_unused_4048_);
v___x_4038_ = v_tree_4001_;
v_isShared_4039_ = v_isSharedCheck_4043_;
goto v_resetjp_4037_;
}
else
{
lean_dec(v_tree_4001_);
v___x_4038_ = lean_box(0);
v_isShared_4039_ = v_isSharedCheck_4043_;
goto v_resetjp_4037_;
}
v_resetjp_4037_:
{
lean_object* v___x_4041_; 
if (v_isShared_4039_ == 0)
{
lean_ctor_set(v___x_4038_, 4, v___x_4036_);
lean_ctor_set(v___x_4038_, 3, v___y_4031_);
lean_ctor_set(v___x_4038_, 2, v_v_4019_);
lean_ctor_set(v___x_4038_, 1, v_k_4018_);
lean_ctor_set(v___x_4038_, 0, v___x_4029_);
v___x_4041_ = v___x_4038_;
goto v_reusejp_4040_;
}
else
{
lean_object* v_reuseFailAlloc_4042_; 
v_reuseFailAlloc_4042_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4042_, 0, v___x_4029_);
lean_ctor_set(v_reuseFailAlloc_4042_, 1, v_k_4018_);
lean_ctor_set(v_reuseFailAlloc_4042_, 2, v_v_4019_);
lean_ctor_set(v_reuseFailAlloc_4042_, 3, v___y_4031_);
lean_ctor_set(v_reuseFailAlloc_4042_, 4, v___x_4036_);
v___x_4041_ = v_reuseFailAlloc_4042_;
goto v_reusejp_4040_;
}
v_reusejp_4040_:
{
return v___x_4041_;
}
}
}
}
v___jp_4051_:
{
lean_object* v___x_4053_; lean_object* v___x_4055_; 
v___x_4053_ = lean_nat_add(v___x_4050_, v___y_4052_);
lean_dec(v___y_4052_);
lean_dec(v___x_4050_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_l_4020_);
lean_ctor_set(v___x_3998_, 3, v_l_3847_);
lean_ctor_set(v___x_3998_, 2, v_v_3846_);
lean_ctor_set(v___x_3998_, 1, v_k_3845_);
lean_ctor_set(v___x_3998_, 0, v___x_4053_);
v___x_4055_ = v___x_3998_;
goto v_reusejp_4054_;
}
else
{
lean_object* v_reuseFailAlloc_4059_; 
v_reuseFailAlloc_4059_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4059_, 0, v___x_4053_);
lean_ctor_set(v_reuseFailAlloc_4059_, 1, v_k_3845_);
lean_ctor_set(v_reuseFailAlloc_4059_, 2, v_v_3846_);
lean_ctor_set(v_reuseFailAlloc_4059_, 3, v_l_3847_);
lean_ctor_set(v_reuseFailAlloc_4059_, 4, v_l_4020_);
v___x_4055_ = v_reuseFailAlloc_4059_;
goto v_reusejp_4054_;
}
v_reusejp_4054_:
{
lean_object* v___x_4056_; 
v___x_4056_ = lean_nat_add(v___x_3854_, v_size_4004_);
if (lean_obj_tag(v_r_4021_) == 0)
{
lean_object* v_size_4057_; 
v_size_4057_ = lean_ctor_get(v_r_4021_, 0);
lean_inc(v_size_4057_);
v___y_4031_ = v___x_4055_;
v___y_4032_ = v___x_4056_;
v___y_4033_ = v_size_4057_;
goto v___jp_4030_;
}
else
{
lean_object* v___x_4058_; 
v___x_4058_ = lean_unsigned_to_nat(0u);
v___y_4031_ = v___x_4055_;
v___y_4032_ = v___x_4056_;
v___y_4033_ = v___x_4058_;
goto v___jp_4030_;
}
}
}
}
}
else
{
lean_object* v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4073_; 
v___x_4068_ = lean_nat_add(v___x_3854_, v_size_3844_);
lean_dec(v_size_3844_);
v___x_4069_ = lean_nat_add(v___x_4068_, v_size_4004_);
lean_dec(v___x_4068_);
v___x_4070_ = lean_nat_add(v___x_3854_, v_size_4004_);
v___x_4071_ = lean_nat_add(v___x_4070_, v_size_4017_);
lean_dec(v___x_4070_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_tree_4001_);
lean_ctor_set(v___x_3998_, 3, v_r_3848_);
lean_ctor_set(v___x_3998_, 2, v_v_4003_);
lean_ctor_set(v___x_3998_, 1, v_k_4002_);
lean_ctor_set(v___x_3998_, 0, v___x_4071_);
v___x_4073_ = v___x_3998_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4077_; 
v_reuseFailAlloc_4077_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4077_, 0, v___x_4071_);
lean_ctor_set(v_reuseFailAlloc_4077_, 1, v_k_4002_);
lean_ctor_set(v_reuseFailAlloc_4077_, 2, v_v_4003_);
lean_ctor_set(v_reuseFailAlloc_4077_, 3, v_r_3848_);
lean_ctor_set(v_reuseFailAlloc_4077_, 4, v_tree_4001_);
v___x_4073_ = v_reuseFailAlloc_4077_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
lean_object* v___x_4075_; 
if (v_isShared_4015_ == 0)
{
lean_ctor_set(v___x_4014_, 4, v___x_4073_);
lean_ctor_set(v___x_4014_, 0, v___x_4069_);
v___x_4075_ = v___x_4014_;
goto v_reusejp_4074_;
}
else
{
lean_object* v_reuseFailAlloc_4076_; 
v_reuseFailAlloc_4076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4076_, 0, v___x_4069_);
lean_ctor_set(v_reuseFailAlloc_4076_, 1, v_k_3845_);
lean_ctor_set(v_reuseFailAlloc_4076_, 2, v_v_3846_);
lean_ctor_set(v_reuseFailAlloc_4076_, 3, v_l_3847_);
lean_ctor_set(v_reuseFailAlloc_4076_, 4, v___x_4073_);
v___x_4075_ = v_reuseFailAlloc_4076_;
goto v_reusejp_4074_;
}
v_reusejp_4074_:
{
return v___x_4075_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_3847_) == 0)
{
lean_object* v___x_4085_; uint8_t v_isShared_4086_; uint8_t v_isSharedCheck_4107_; 
lean_inc_ref(v_l_3847_);
lean_inc(v_v_3846_);
lean_inc(v_k_3845_);
lean_inc(v_size_3844_);
v_isSharedCheck_4107_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4107_ == 0)
{
lean_object* v_unused_4108_; lean_object* v_unused_4109_; lean_object* v_unused_4110_; lean_object* v_unused_4111_; lean_object* v_unused_4112_; 
v_unused_4108_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4108_);
v_unused_4109_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4109_);
v_unused_4110_ = lean_ctor_get(v_l_3663_, 2);
lean_dec(v_unused_4110_);
v_unused_4111_ = lean_ctor_get(v_l_3663_, 1);
lean_dec(v_unused_4111_);
v_unused_4112_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_4112_);
v___x_4085_ = v_l_3663_;
v_isShared_4086_ = v_isSharedCheck_4107_;
goto v_resetjp_4084_;
}
else
{
lean_dec(v_l_3663_);
v___x_4085_ = lean_box(0);
v_isShared_4086_ = v_isSharedCheck_4107_;
goto v_resetjp_4084_;
}
v_resetjp_4084_:
{
if (lean_obj_tag(v_r_3848_) == 0)
{
lean_object* v_k_4087_; lean_object* v_v_4088_; lean_object* v_size_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4093_; 
v_k_4087_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_k_4087_);
v_v_4088_ = lean_ctor_get(v___x_4000_, 1);
lean_inc(v_v_4088_);
lean_dec_ref(v___x_4000_);
v_size_4089_ = lean_ctor_get(v_r_3848_, 0);
v___x_4090_ = lean_nat_add(v___x_3854_, v_size_3844_);
lean_dec(v_size_3844_);
v___x_4091_ = lean_nat_add(v___x_3854_, v_size_4089_);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_tree_4001_);
lean_ctor_set(v___x_3998_, 3, v_r_3848_);
lean_ctor_set(v___x_3998_, 2, v_v_4088_);
lean_ctor_set(v___x_3998_, 1, v_k_4087_);
lean_ctor_set(v___x_3998_, 0, v___x_4091_);
v___x_4093_ = v___x_3998_;
goto v_reusejp_4092_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v___x_4091_);
lean_ctor_set(v_reuseFailAlloc_4097_, 1, v_k_4087_);
lean_ctor_set(v_reuseFailAlloc_4097_, 2, v_v_4088_);
lean_ctor_set(v_reuseFailAlloc_4097_, 3, v_r_3848_);
lean_ctor_set(v_reuseFailAlloc_4097_, 4, v_tree_4001_);
v___x_4093_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4092_;
}
v_reusejp_4092_:
{
lean_object* v___x_4095_; 
if (v_isShared_4086_ == 0)
{
lean_ctor_set(v___x_4085_, 4, v___x_4093_);
lean_ctor_set(v___x_4085_, 0, v___x_4090_);
v___x_4095_ = v___x_4085_;
goto v_reusejp_4094_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v___x_4090_);
lean_ctor_set(v_reuseFailAlloc_4096_, 1, v_k_3845_);
lean_ctor_set(v_reuseFailAlloc_4096_, 2, v_v_3846_);
lean_ctor_set(v_reuseFailAlloc_4096_, 3, v_l_3847_);
lean_ctor_set(v_reuseFailAlloc_4096_, 4, v___x_4093_);
v___x_4095_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4094_;
}
v_reusejp_4094_:
{
return v___x_4095_;
}
}
}
else
{
lean_object* v_k_4098_; lean_object* v_v_4099_; lean_object* v___x_4100_; lean_object* v___x_4102_; 
lean_dec(v_size_3844_);
v_k_4098_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_k_4098_);
v_v_4099_ = lean_ctor_get(v___x_4000_, 1);
lean_inc(v_v_4099_);
lean_dec_ref(v___x_4000_);
v___x_4100_ = lean_unsigned_to_nat(3u);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_r_3848_);
lean_ctor_set(v___x_3998_, 3, v_r_3848_);
lean_ctor_set(v___x_3998_, 2, v_v_4099_);
lean_ctor_set(v___x_3998_, 1, v_k_4098_);
lean_ctor_set(v___x_3998_, 0, v___x_3854_);
v___x_4102_ = v___x_3998_;
goto v_reusejp_4101_;
}
else
{
lean_object* v_reuseFailAlloc_4106_; 
v_reuseFailAlloc_4106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4106_, 0, v___x_3854_);
lean_ctor_set(v_reuseFailAlloc_4106_, 1, v_k_4098_);
lean_ctor_set(v_reuseFailAlloc_4106_, 2, v_v_4099_);
lean_ctor_set(v_reuseFailAlloc_4106_, 3, v_r_3848_);
lean_ctor_set(v_reuseFailAlloc_4106_, 4, v_r_3848_);
v___x_4102_ = v_reuseFailAlloc_4106_;
goto v_reusejp_4101_;
}
v_reusejp_4101_:
{
lean_object* v___x_4104_; 
if (v_isShared_4086_ == 0)
{
lean_ctor_set(v___x_4085_, 4, v___x_4102_);
lean_ctor_set(v___x_4085_, 0, v___x_4100_);
v___x_4104_ = v___x_4085_;
goto v_reusejp_4103_;
}
else
{
lean_object* v_reuseFailAlloc_4105_; 
v_reuseFailAlloc_4105_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4105_, 0, v___x_4100_);
lean_ctor_set(v_reuseFailAlloc_4105_, 1, v_k_3845_);
lean_ctor_set(v_reuseFailAlloc_4105_, 2, v_v_3846_);
lean_ctor_set(v_reuseFailAlloc_4105_, 3, v_l_3847_);
lean_ctor_set(v_reuseFailAlloc_4105_, 4, v___x_4102_);
v___x_4104_ = v_reuseFailAlloc_4105_;
goto v_reusejp_4103_;
}
v_reusejp_4103_:
{
return v___x_4104_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_3848_) == 0)
{
lean_object* v___x_4114_; uint8_t v_isShared_4115_; uint8_t v_isSharedCheck_4137_; 
lean_inc(v_l_3847_);
lean_inc(v_v_3846_);
lean_inc(v_k_3845_);
v_isSharedCheck_4137_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4137_ == 0)
{
lean_object* v_unused_4138_; lean_object* v_unused_4139_; lean_object* v_unused_4140_; lean_object* v_unused_4141_; lean_object* v_unused_4142_; 
v_unused_4138_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4138_);
v_unused_4139_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4139_);
v_unused_4140_ = lean_ctor_get(v_l_3663_, 2);
lean_dec(v_unused_4140_);
v_unused_4141_ = lean_ctor_get(v_l_3663_, 1);
lean_dec(v_unused_4141_);
v_unused_4142_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_4142_);
v___x_4114_ = v_l_3663_;
v_isShared_4115_ = v_isSharedCheck_4137_;
goto v_resetjp_4113_;
}
else
{
lean_dec(v_l_3663_);
v___x_4114_ = lean_box(0);
v_isShared_4115_ = v_isSharedCheck_4137_;
goto v_resetjp_4113_;
}
v_resetjp_4113_:
{
lean_object* v_k_4116_; lean_object* v_v_4117_; lean_object* v_k_4118_; lean_object* v_v_4119_; lean_object* v___x_4121_; uint8_t v_isShared_4122_; uint8_t v_isSharedCheck_4133_; 
v_k_4116_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_k_4116_);
v_v_4117_ = lean_ctor_get(v___x_4000_, 1);
lean_inc(v_v_4117_);
lean_dec_ref(v___x_4000_);
v_k_4118_ = lean_ctor_get(v_r_3848_, 1);
v_v_4119_ = lean_ctor_get(v_r_3848_, 2);
v_isSharedCheck_4133_ = !lean_is_exclusive(v_r_3848_);
if (v_isSharedCheck_4133_ == 0)
{
lean_object* v_unused_4134_; lean_object* v_unused_4135_; lean_object* v_unused_4136_; 
v_unused_4134_ = lean_ctor_get(v_r_3848_, 4);
lean_dec(v_unused_4134_);
v_unused_4135_ = lean_ctor_get(v_r_3848_, 3);
lean_dec(v_unused_4135_);
v_unused_4136_ = lean_ctor_get(v_r_3848_, 0);
lean_dec(v_unused_4136_);
v___x_4121_ = v_r_3848_;
v_isShared_4122_ = v_isSharedCheck_4133_;
goto v_resetjp_4120_;
}
else
{
lean_inc(v_v_4119_);
lean_inc(v_k_4118_);
lean_dec(v_r_3848_);
v___x_4121_ = lean_box(0);
v_isShared_4122_ = v_isSharedCheck_4133_;
goto v_resetjp_4120_;
}
v_resetjp_4120_:
{
lean_object* v___x_4123_; lean_object* v___x_4125_; 
v___x_4123_ = lean_unsigned_to_nat(3u);
if (v_isShared_4122_ == 0)
{
lean_ctor_set(v___x_4121_, 4, v_l_3847_);
lean_ctor_set(v___x_4121_, 3, v_l_3847_);
lean_ctor_set(v___x_4121_, 2, v_v_3846_);
lean_ctor_set(v___x_4121_, 1, v_k_3845_);
lean_ctor_set(v___x_4121_, 0, v___x_3854_);
v___x_4125_ = v___x_4121_;
goto v_reusejp_4124_;
}
else
{
lean_object* v_reuseFailAlloc_4132_; 
v_reuseFailAlloc_4132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4132_, 0, v___x_3854_);
lean_ctor_set(v_reuseFailAlloc_4132_, 1, v_k_3845_);
lean_ctor_set(v_reuseFailAlloc_4132_, 2, v_v_3846_);
lean_ctor_set(v_reuseFailAlloc_4132_, 3, v_l_3847_);
lean_ctor_set(v_reuseFailAlloc_4132_, 4, v_l_3847_);
v___x_4125_ = v_reuseFailAlloc_4132_;
goto v_reusejp_4124_;
}
v_reusejp_4124_:
{
lean_object* v___x_4127_; 
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_l_3847_);
lean_ctor_set(v___x_3998_, 3, v_l_3847_);
lean_ctor_set(v___x_3998_, 2, v_v_4117_);
lean_ctor_set(v___x_3998_, 1, v_k_4116_);
lean_ctor_set(v___x_3998_, 0, v___x_3854_);
v___x_4127_ = v___x_3998_;
goto v_reusejp_4126_;
}
else
{
lean_object* v_reuseFailAlloc_4131_; 
v_reuseFailAlloc_4131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4131_, 0, v___x_3854_);
lean_ctor_set(v_reuseFailAlloc_4131_, 1, v_k_4116_);
lean_ctor_set(v_reuseFailAlloc_4131_, 2, v_v_4117_);
lean_ctor_set(v_reuseFailAlloc_4131_, 3, v_l_3847_);
lean_ctor_set(v_reuseFailAlloc_4131_, 4, v_l_3847_);
v___x_4127_ = v_reuseFailAlloc_4131_;
goto v_reusejp_4126_;
}
v_reusejp_4126_:
{
lean_object* v___x_4129_; 
if (v_isShared_4115_ == 0)
{
lean_ctor_set(v___x_4114_, 4, v___x_4127_);
lean_ctor_set(v___x_4114_, 3, v___x_4125_);
lean_ctor_set(v___x_4114_, 2, v_v_4119_);
lean_ctor_set(v___x_4114_, 1, v_k_4118_);
lean_ctor_set(v___x_4114_, 0, v___x_4123_);
v___x_4129_ = v___x_4114_;
goto v_reusejp_4128_;
}
else
{
lean_object* v_reuseFailAlloc_4130_; 
v_reuseFailAlloc_4130_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4130_, 0, v___x_4123_);
lean_ctor_set(v_reuseFailAlloc_4130_, 1, v_k_4118_);
lean_ctor_set(v_reuseFailAlloc_4130_, 2, v_v_4119_);
lean_ctor_set(v_reuseFailAlloc_4130_, 3, v___x_4125_);
lean_ctor_set(v_reuseFailAlloc_4130_, 4, v___x_4127_);
v___x_4129_ = v_reuseFailAlloc_4130_;
goto v_reusejp_4128_;
}
v_reusejp_4128_:
{
return v___x_4129_;
}
}
}
}
}
}
else
{
lean_object* v_k_4143_; lean_object* v_v_4144_; lean_object* v___x_4145_; lean_object* v___x_4147_; 
v_k_4143_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_k_4143_);
v_v_4144_ = lean_ctor_get(v___x_4000_, 1);
lean_inc(v_v_4144_);
lean_dec_ref(v___x_4000_);
v___x_4145_ = lean_unsigned_to_nat(2u);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 4, v_r_3848_);
lean_ctor_set(v___x_3998_, 3, v_l_3663_);
lean_ctor_set(v___x_3998_, 2, v_v_4144_);
lean_ctor_set(v___x_3998_, 1, v_k_4143_);
lean_ctor_set(v___x_3998_, 0, v___x_4145_);
v___x_4147_ = v___x_3998_;
goto v_reusejp_4146_;
}
else
{
lean_object* v_reuseFailAlloc_4148_; 
v_reuseFailAlloc_4148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4148_, 0, v___x_4145_);
lean_ctor_set(v_reuseFailAlloc_4148_, 1, v_k_4143_);
lean_ctor_set(v_reuseFailAlloc_4148_, 2, v_v_4144_);
lean_ctor_set(v_reuseFailAlloc_4148_, 3, v_l_3663_);
lean_ctor_set(v_reuseFailAlloc_4148_, 4, v_r_3848_);
v___x_4147_ = v_reuseFailAlloc_4148_;
goto v_reusejp_4146_;
}
v_reusejp_4146_:
{
return v___x_4147_;
}
}
}
}
}
}
}
else
{
return v_l_3663_;
}
}
else
{
return v_r_3664_;
}
}
default: 
{
lean_object* v_impl_4155_; lean_object* v___x_4156_; 
v_impl_4155_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_3658_, v_k_3659_, v_r_3664_);
v___x_4156_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_4155_) == 0)
{
if (lean_obj_tag(v_l_3663_) == 0)
{
lean_object* v_size_4157_; lean_object* v_size_4158_; lean_object* v_k_4159_; lean_object* v_v_4160_; lean_object* v_l_4161_; lean_object* v_r_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; uint8_t v___x_4165_; 
v_size_4157_ = lean_ctor_get(v_impl_4155_, 0);
lean_inc(v_size_4157_);
v_size_4158_ = lean_ctor_get(v_l_3663_, 0);
v_k_4159_ = lean_ctor_get(v_l_3663_, 1);
v_v_4160_ = lean_ctor_get(v_l_3663_, 2);
v_l_4161_ = lean_ctor_get(v_l_3663_, 3);
v_r_4162_ = lean_ctor_get(v_l_3663_, 4);
lean_inc(v_r_4162_);
v___x_4163_ = lean_unsigned_to_nat(3u);
v___x_4164_ = lean_nat_mul(v___x_4163_, v_size_4157_);
v___x_4165_ = lean_nat_dec_lt(v___x_4164_, v_size_4158_);
lean_dec(v___x_4164_);
if (v___x_4165_ == 0)
{
lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4169_; 
lean_dec(v_r_4162_);
v___x_4166_ = lean_nat_add(v___x_4156_, v_size_4158_);
v___x_4167_ = lean_nat_add(v___x_4166_, v_size_4157_);
lean_dec(v_size_4157_);
lean_dec(v___x_4166_);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_impl_4155_);
lean_ctor_set(v___x_3666_, 0, v___x_4167_);
v___x_4169_ = v___x_3666_;
goto v_reusejp_4168_;
}
else
{
lean_object* v_reuseFailAlloc_4170_; 
v_reuseFailAlloc_4170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4170_, 0, v___x_4167_);
lean_ctor_set(v_reuseFailAlloc_4170_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4170_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4170_, 3, v_l_3663_);
lean_ctor_set(v_reuseFailAlloc_4170_, 4, v_impl_4155_);
v___x_4169_ = v_reuseFailAlloc_4170_;
goto v_reusejp_4168_;
}
v_reusejp_4168_:
{
return v___x_4169_;
}
}
else
{
lean_object* v___x_4172_; uint8_t v_isShared_4173_; uint8_t v_isSharedCheck_4236_; 
lean_inc(v_l_4161_);
lean_inc(v_v_4160_);
lean_inc(v_k_4159_);
lean_inc(v_size_4158_);
v_isSharedCheck_4236_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4236_ == 0)
{
lean_object* v_unused_4237_; lean_object* v_unused_4238_; lean_object* v_unused_4239_; lean_object* v_unused_4240_; lean_object* v_unused_4241_; 
v_unused_4237_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4237_);
v_unused_4238_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4238_);
v_unused_4239_ = lean_ctor_get(v_l_3663_, 2);
lean_dec(v_unused_4239_);
v_unused_4240_ = lean_ctor_get(v_l_3663_, 1);
lean_dec(v_unused_4240_);
v_unused_4241_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_4241_);
v___x_4172_ = v_l_3663_;
v_isShared_4173_ = v_isSharedCheck_4236_;
goto v_resetjp_4171_;
}
else
{
lean_dec(v_l_3663_);
v___x_4172_ = lean_box(0);
v_isShared_4173_ = v_isSharedCheck_4236_;
goto v_resetjp_4171_;
}
v_resetjp_4171_:
{
lean_object* v_size_4174_; lean_object* v_size_4175_; lean_object* v_k_4176_; lean_object* v_v_4177_; lean_object* v_l_4178_; lean_object* v_r_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; uint8_t v___x_4182_; 
v_size_4174_ = lean_ctor_get(v_l_4161_, 0);
v_size_4175_ = lean_ctor_get(v_r_4162_, 0);
v_k_4176_ = lean_ctor_get(v_r_4162_, 1);
v_v_4177_ = lean_ctor_get(v_r_4162_, 2);
v_l_4178_ = lean_ctor_get(v_r_4162_, 3);
v_r_4179_ = lean_ctor_get(v_r_4162_, 4);
v___x_4180_ = lean_unsigned_to_nat(2u);
v___x_4181_ = lean_nat_mul(v___x_4180_, v_size_4174_);
v___x_4182_ = lean_nat_dec_lt(v_size_4175_, v___x_4181_);
lean_dec(v___x_4181_);
if (v___x_4182_ == 0)
{
lean_object* v___x_4184_; uint8_t v_isShared_4185_; uint8_t v_isSharedCheck_4211_; 
lean_inc(v_r_4179_);
lean_inc(v_l_4178_);
lean_inc(v_v_4177_);
lean_inc(v_k_4176_);
v_isSharedCheck_4211_ = !lean_is_exclusive(v_r_4162_);
if (v_isSharedCheck_4211_ == 0)
{
lean_object* v_unused_4212_; lean_object* v_unused_4213_; lean_object* v_unused_4214_; lean_object* v_unused_4215_; lean_object* v_unused_4216_; 
v_unused_4212_ = lean_ctor_get(v_r_4162_, 4);
lean_dec(v_unused_4212_);
v_unused_4213_ = lean_ctor_get(v_r_4162_, 3);
lean_dec(v_unused_4213_);
v_unused_4214_ = lean_ctor_get(v_r_4162_, 2);
lean_dec(v_unused_4214_);
v_unused_4215_ = lean_ctor_get(v_r_4162_, 1);
lean_dec(v_unused_4215_);
v_unused_4216_ = lean_ctor_get(v_r_4162_, 0);
lean_dec(v_unused_4216_);
v___x_4184_ = v_r_4162_;
v_isShared_4185_ = v_isSharedCheck_4211_;
goto v_resetjp_4183_;
}
else
{
lean_dec(v_r_4162_);
v___x_4184_ = lean_box(0);
v_isShared_4185_ = v_isSharedCheck_4211_;
goto v_resetjp_4183_;
}
v_resetjp_4183_:
{
lean_object* v___x_4186_; lean_object* v___x_4187_; lean_object* v___y_4189_; lean_object* v___y_4190_; lean_object* v___y_4191_; lean_object* v___x_4199_; lean_object* v___y_4201_; 
v___x_4186_ = lean_nat_add(v___x_4156_, v_size_4158_);
lean_dec(v_size_4158_);
v___x_4187_ = lean_nat_add(v___x_4186_, v_size_4157_);
lean_dec(v___x_4186_);
v___x_4199_ = lean_nat_add(v___x_4156_, v_size_4174_);
if (lean_obj_tag(v_l_4178_) == 0)
{
lean_object* v_size_4209_; 
v_size_4209_ = lean_ctor_get(v_l_4178_, 0);
lean_inc(v_size_4209_);
v___y_4201_ = v_size_4209_;
goto v___jp_4200_;
}
else
{
lean_object* v___x_4210_; 
v___x_4210_ = lean_unsigned_to_nat(0u);
v___y_4201_ = v___x_4210_;
goto v___jp_4200_;
}
v___jp_4188_:
{
lean_object* v___x_4192_; lean_object* v___x_4194_; 
v___x_4192_ = lean_nat_add(v___y_4190_, v___y_4191_);
lean_dec(v___y_4191_);
lean_dec(v___y_4190_);
if (v_isShared_4185_ == 0)
{
lean_ctor_set(v___x_4184_, 4, v_impl_4155_);
lean_ctor_set(v___x_4184_, 3, v_r_4179_);
lean_ctor_set(v___x_4184_, 2, v_v_3662_);
lean_ctor_set(v___x_4184_, 1, v_k_3661_);
lean_ctor_set(v___x_4184_, 0, v___x_4192_);
v___x_4194_ = v___x_4184_;
goto v_reusejp_4193_;
}
else
{
lean_object* v_reuseFailAlloc_4198_; 
v_reuseFailAlloc_4198_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4198_, 0, v___x_4192_);
lean_ctor_set(v_reuseFailAlloc_4198_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4198_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4198_, 3, v_r_4179_);
lean_ctor_set(v_reuseFailAlloc_4198_, 4, v_impl_4155_);
v___x_4194_ = v_reuseFailAlloc_4198_;
goto v_reusejp_4193_;
}
v_reusejp_4193_:
{
lean_object* v___x_4196_; 
if (v_isShared_4173_ == 0)
{
lean_ctor_set(v___x_4172_, 4, v___x_4194_);
lean_ctor_set(v___x_4172_, 3, v___y_4189_);
lean_ctor_set(v___x_4172_, 2, v_v_4177_);
lean_ctor_set(v___x_4172_, 1, v_k_4176_);
lean_ctor_set(v___x_4172_, 0, v___x_4187_);
v___x_4196_ = v___x_4172_;
goto v_reusejp_4195_;
}
else
{
lean_object* v_reuseFailAlloc_4197_; 
v_reuseFailAlloc_4197_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4197_, 0, v___x_4187_);
lean_ctor_set(v_reuseFailAlloc_4197_, 1, v_k_4176_);
lean_ctor_set(v_reuseFailAlloc_4197_, 2, v_v_4177_);
lean_ctor_set(v_reuseFailAlloc_4197_, 3, v___y_4189_);
lean_ctor_set(v_reuseFailAlloc_4197_, 4, v___x_4194_);
v___x_4196_ = v_reuseFailAlloc_4197_;
goto v_reusejp_4195_;
}
v_reusejp_4195_:
{
return v___x_4196_;
}
}
}
v___jp_4200_:
{
lean_object* v___x_4202_; lean_object* v___x_4204_; 
v___x_4202_ = lean_nat_add(v___x_4199_, v___y_4201_);
lean_dec(v___y_4201_);
lean_dec(v___x_4199_);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_l_4178_);
lean_ctor_set(v___x_3666_, 3, v_l_4161_);
lean_ctor_set(v___x_3666_, 2, v_v_4160_);
lean_ctor_set(v___x_3666_, 1, v_k_4159_);
lean_ctor_set(v___x_3666_, 0, v___x_4202_);
v___x_4204_ = v___x_3666_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v___x_4202_);
lean_ctor_set(v_reuseFailAlloc_4208_, 1, v_k_4159_);
lean_ctor_set(v_reuseFailAlloc_4208_, 2, v_v_4160_);
lean_ctor_set(v_reuseFailAlloc_4208_, 3, v_l_4161_);
lean_ctor_set(v_reuseFailAlloc_4208_, 4, v_l_4178_);
v___x_4204_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
lean_object* v___x_4205_; 
v___x_4205_ = lean_nat_add(v___x_4156_, v_size_4157_);
lean_dec(v_size_4157_);
if (lean_obj_tag(v_r_4179_) == 0)
{
lean_object* v_size_4206_; 
v_size_4206_ = lean_ctor_get(v_r_4179_, 0);
lean_inc(v_size_4206_);
v___y_4189_ = v___x_4204_;
v___y_4190_ = v___x_4205_;
v___y_4191_ = v_size_4206_;
goto v___jp_4188_;
}
else
{
lean_object* v___x_4207_; 
v___x_4207_ = lean_unsigned_to_nat(0u);
v___y_4189_ = v___x_4204_;
v___y_4190_ = v___x_4205_;
v___y_4191_ = v___x_4207_;
goto v___jp_4188_;
}
}
}
}
}
else
{
lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4222_; 
lean_del_object(v___x_3666_);
v___x_4217_ = lean_nat_add(v___x_4156_, v_size_4158_);
lean_dec(v_size_4158_);
v___x_4218_ = lean_nat_add(v___x_4217_, v_size_4157_);
lean_dec(v___x_4217_);
v___x_4219_ = lean_nat_add(v___x_4156_, v_size_4157_);
lean_dec(v_size_4157_);
v___x_4220_ = lean_nat_add(v___x_4219_, v_size_4175_);
lean_dec(v___x_4219_);
lean_inc_ref(v_impl_4155_);
if (v_isShared_4173_ == 0)
{
lean_ctor_set(v___x_4172_, 4, v_impl_4155_);
lean_ctor_set(v___x_4172_, 3, v_r_4162_);
lean_ctor_set(v___x_4172_, 2, v_v_3662_);
lean_ctor_set(v___x_4172_, 1, v_k_3661_);
lean_ctor_set(v___x_4172_, 0, v___x_4220_);
v___x_4222_ = v___x_4172_;
goto v_reusejp_4221_;
}
else
{
lean_object* v_reuseFailAlloc_4235_; 
v_reuseFailAlloc_4235_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4235_, 0, v___x_4220_);
lean_ctor_set(v_reuseFailAlloc_4235_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4235_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4235_, 3, v_r_4162_);
lean_ctor_set(v_reuseFailAlloc_4235_, 4, v_impl_4155_);
v___x_4222_ = v_reuseFailAlloc_4235_;
goto v_reusejp_4221_;
}
v_reusejp_4221_:
{
lean_object* v___x_4224_; uint8_t v_isShared_4225_; uint8_t v_isSharedCheck_4229_; 
v_isSharedCheck_4229_ = !lean_is_exclusive(v_impl_4155_);
if (v_isSharedCheck_4229_ == 0)
{
lean_object* v_unused_4230_; lean_object* v_unused_4231_; lean_object* v_unused_4232_; lean_object* v_unused_4233_; lean_object* v_unused_4234_; 
v_unused_4230_ = lean_ctor_get(v_impl_4155_, 4);
lean_dec(v_unused_4230_);
v_unused_4231_ = lean_ctor_get(v_impl_4155_, 3);
lean_dec(v_unused_4231_);
v_unused_4232_ = lean_ctor_get(v_impl_4155_, 2);
lean_dec(v_unused_4232_);
v_unused_4233_ = lean_ctor_get(v_impl_4155_, 1);
lean_dec(v_unused_4233_);
v_unused_4234_ = lean_ctor_get(v_impl_4155_, 0);
lean_dec(v_unused_4234_);
v___x_4224_ = v_impl_4155_;
v_isShared_4225_ = v_isSharedCheck_4229_;
goto v_resetjp_4223_;
}
else
{
lean_dec(v_impl_4155_);
v___x_4224_ = lean_box(0);
v_isShared_4225_ = v_isSharedCheck_4229_;
goto v_resetjp_4223_;
}
v_resetjp_4223_:
{
lean_object* v___x_4227_; 
if (v_isShared_4225_ == 0)
{
lean_ctor_set(v___x_4224_, 4, v___x_4222_);
lean_ctor_set(v___x_4224_, 3, v_l_4161_);
lean_ctor_set(v___x_4224_, 2, v_v_4160_);
lean_ctor_set(v___x_4224_, 1, v_k_4159_);
lean_ctor_set(v___x_4224_, 0, v___x_4218_);
v___x_4227_ = v___x_4224_;
goto v_reusejp_4226_;
}
else
{
lean_object* v_reuseFailAlloc_4228_; 
v_reuseFailAlloc_4228_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4228_, 0, v___x_4218_);
lean_ctor_set(v_reuseFailAlloc_4228_, 1, v_k_4159_);
lean_ctor_set(v_reuseFailAlloc_4228_, 2, v_v_4160_);
lean_ctor_set(v_reuseFailAlloc_4228_, 3, v_l_4161_);
lean_ctor_set(v_reuseFailAlloc_4228_, 4, v___x_4222_);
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
lean_object* v_size_4242_; lean_object* v___x_4243_; lean_object* v___x_4245_; 
v_size_4242_ = lean_ctor_get(v_impl_4155_, 0);
lean_inc(v_size_4242_);
v___x_4243_ = lean_nat_add(v___x_4156_, v_size_4242_);
lean_dec(v_size_4242_);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_impl_4155_);
lean_ctor_set(v___x_3666_, 0, v___x_4243_);
v___x_4245_ = v___x_3666_;
goto v_reusejp_4244_;
}
else
{
lean_object* v_reuseFailAlloc_4246_; 
v_reuseFailAlloc_4246_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4246_, 0, v___x_4243_);
lean_ctor_set(v_reuseFailAlloc_4246_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4246_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4246_, 3, v_l_3663_);
lean_ctor_set(v_reuseFailAlloc_4246_, 4, v_impl_4155_);
v___x_4245_ = v_reuseFailAlloc_4246_;
goto v_reusejp_4244_;
}
v_reusejp_4244_:
{
return v___x_4245_;
}
}
}
else
{
if (lean_obj_tag(v_l_3663_) == 0)
{
lean_object* v_l_4247_; 
v_l_4247_ = lean_ctor_get(v_l_3663_, 3);
if (lean_obj_tag(v_l_4247_) == 0)
{
lean_object* v_r_4248_; 
lean_inc_ref(v_l_4247_);
v_r_4248_ = lean_ctor_get(v_l_3663_, 4);
lean_inc(v_r_4248_);
if (lean_obj_tag(v_r_4248_) == 0)
{
lean_object* v_size_4249_; lean_object* v_k_4250_; lean_object* v_v_4251_; lean_object* v___x_4253_; uint8_t v_isShared_4254_; uint8_t v_isSharedCheck_4264_; 
v_size_4249_ = lean_ctor_get(v_l_3663_, 0);
v_k_4250_ = lean_ctor_get(v_l_3663_, 1);
v_v_4251_ = lean_ctor_get(v_l_3663_, 2);
v_isSharedCheck_4264_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4264_ == 0)
{
lean_object* v_unused_4265_; lean_object* v_unused_4266_; 
v_unused_4265_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4265_);
v_unused_4266_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4266_);
v___x_4253_ = v_l_3663_;
v_isShared_4254_ = v_isSharedCheck_4264_;
goto v_resetjp_4252_;
}
else
{
lean_inc(v_v_4251_);
lean_inc(v_k_4250_);
lean_inc(v_size_4249_);
lean_dec(v_l_3663_);
v___x_4253_ = lean_box(0);
v_isShared_4254_ = v_isSharedCheck_4264_;
goto v_resetjp_4252_;
}
v_resetjp_4252_:
{
lean_object* v_size_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4259_; 
v_size_4255_ = lean_ctor_get(v_r_4248_, 0);
v___x_4256_ = lean_nat_add(v___x_4156_, v_size_4249_);
lean_dec(v_size_4249_);
v___x_4257_ = lean_nat_add(v___x_4156_, v_size_4255_);
if (v_isShared_4254_ == 0)
{
lean_ctor_set(v___x_4253_, 4, v_impl_4155_);
lean_ctor_set(v___x_4253_, 3, v_r_4248_);
lean_ctor_set(v___x_4253_, 2, v_v_3662_);
lean_ctor_set(v___x_4253_, 1, v_k_3661_);
lean_ctor_set(v___x_4253_, 0, v___x_4257_);
v___x_4259_ = v___x_4253_;
goto v_reusejp_4258_;
}
else
{
lean_object* v_reuseFailAlloc_4263_; 
v_reuseFailAlloc_4263_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4263_, 0, v___x_4257_);
lean_ctor_set(v_reuseFailAlloc_4263_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4263_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4263_, 3, v_r_4248_);
lean_ctor_set(v_reuseFailAlloc_4263_, 4, v_impl_4155_);
v___x_4259_ = v_reuseFailAlloc_4263_;
goto v_reusejp_4258_;
}
v_reusejp_4258_:
{
lean_object* v___x_4261_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v___x_4259_);
lean_ctor_set(v___x_3666_, 3, v_l_4247_);
lean_ctor_set(v___x_3666_, 2, v_v_4251_);
lean_ctor_set(v___x_3666_, 1, v_k_4250_);
lean_ctor_set(v___x_3666_, 0, v___x_4256_);
v___x_4261_ = v___x_3666_;
goto v_reusejp_4260_;
}
else
{
lean_object* v_reuseFailAlloc_4262_; 
v_reuseFailAlloc_4262_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4262_, 0, v___x_4256_);
lean_ctor_set(v_reuseFailAlloc_4262_, 1, v_k_4250_);
lean_ctor_set(v_reuseFailAlloc_4262_, 2, v_v_4251_);
lean_ctor_set(v_reuseFailAlloc_4262_, 3, v_l_4247_);
lean_ctor_set(v_reuseFailAlloc_4262_, 4, v___x_4259_);
v___x_4261_ = v_reuseFailAlloc_4262_;
goto v_reusejp_4260_;
}
v_reusejp_4260_:
{
return v___x_4261_;
}
}
}
}
else
{
lean_object* v_k_4267_; lean_object* v_v_4268_; lean_object* v___x_4270_; uint8_t v_isShared_4271_; uint8_t v_isSharedCheck_4279_; 
v_k_4267_ = lean_ctor_get(v_l_3663_, 1);
v_v_4268_ = lean_ctor_get(v_l_3663_, 2);
v_isSharedCheck_4279_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4279_ == 0)
{
lean_object* v_unused_4280_; lean_object* v_unused_4281_; lean_object* v_unused_4282_; 
v_unused_4280_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4280_);
v_unused_4281_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4281_);
v_unused_4282_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_4282_);
v___x_4270_ = v_l_3663_;
v_isShared_4271_ = v_isSharedCheck_4279_;
goto v_resetjp_4269_;
}
else
{
lean_inc(v_v_4268_);
lean_inc(v_k_4267_);
lean_dec(v_l_3663_);
v___x_4270_ = lean_box(0);
v_isShared_4271_ = v_isSharedCheck_4279_;
goto v_resetjp_4269_;
}
v_resetjp_4269_:
{
lean_object* v___x_4272_; lean_object* v___x_4274_; 
v___x_4272_ = lean_unsigned_to_nat(3u);
if (v_isShared_4271_ == 0)
{
lean_ctor_set(v___x_4270_, 3, v_r_4248_);
lean_ctor_set(v___x_4270_, 2, v_v_3662_);
lean_ctor_set(v___x_4270_, 1, v_k_3661_);
lean_ctor_set(v___x_4270_, 0, v___x_4156_);
v___x_4274_ = v___x_4270_;
goto v_reusejp_4273_;
}
else
{
lean_object* v_reuseFailAlloc_4278_; 
v_reuseFailAlloc_4278_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4278_, 0, v___x_4156_);
lean_ctor_set(v_reuseFailAlloc_4278_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4278_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4278_, 3, v_r_4248_);
lean_ctor_set(v_reuseFailAlloc_4278_, 4, v_r_4248_);
v___x_4274_ = v_reuseFailAlloc_4278_;
goto v_reusejp_4273_;
}
v_reusejp_4273_:
{
lean_object* v___x_4276_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v___x_4274_);
lean_ctor_set(v___x_3666_, 3, v_l_4247_);
lean_ctor_set(v___x_3666_, 2, v_v_4268_);
lean_ctor_set(v___x_3666_, 1, v_k_4267_);
lean_ctor_set(v___x_3666_, 0, v___x_4272_);
v___x_4276_ = v___x_3666_;
goto v_reusejp_4275_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v___x_4272_);
lean_ctor_set(v_reuseFailAlloc_4277_, 1, v_k_4267_);
lean_ctor_set(v_reuseFailAlloc_4277_, 2, v_v_4268_);
lean_ctor_set(v_reuseFailAlloc_4277_, 3, v_l_4247_);
lean_ctor_set(v_reuseFailAlloc_4277_, 4, v___x_4274_);
v___x_4276_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4275_;
}
v_reusejp_4275_:
{
return v___x_4276_;
}
}
}
}
}
else
{
lean_object* v_r_4283_; 
v_r_4283_ = lean_ctor_get(v_l_3663_, 4);
lean_inc(v_r_4283_);
if (lean_obj_tag(v_r_4283_) == 0)
{
lean_object* v_k_4284_; lean_object* v_v_4285_; lean_object* v___x_4287_; uint8_t v_isShared_4288_; uint8_t v_isSharedCheck_4308_; 
lean_inc(v_l_4247_);
v_k_4284_ = lean_ctor_get(v_l_3663_, 1);
v_v_4285_ = lean_ctor_get(v_l_3663_, 2);
v_isSharedCheck_4308_ = !lean_is_exclusive(v_l_3663_);
if (v_isSharedCheck_4308_ == 0)
{
lean_object* v_unused_4309_; lean_object* v_unused_4310_; lean_object* v_unused_4311_; 
v_unused_4309_ = lean_ctor_get(v_l_3663_, 4);
lean_dec(v_unused_4309_);
v_unused_4310_ = lean_ctor_get(v_l_3663_, 3);
lean_dec(v_unused_4310_);
v_unused_4311_ = lean_ctor_get(v_l_3663_, 0);
lean_dec(v_unused_4311_);
v___x_4287_ = v_l_3663_;
v_isShared_4288_ = v_isSharedCheck_4308_;
goto v_resetjp_4286_;
}
else
{
lean_inc(v_v_4285_);
lean_inc(v_k_4284_);
lean_dec(v_l_3663_);
v___x_4287_ = lean_box(0);
v_isShared_4288_ = v_isSharedCheck_4308_;
goto v_resetjp_4286_;
}
v_resetjp_4286_:
{
lean_object* v_k_4289_; lean_object* v_v_4290_; lean_object* v___x_4292_; uint8_t v_isShared_4293_; uint8_t v_isSharedCheck_4304_; 
v_k_4289_ = lean_ctor_get(v_r_4283_, 1);
v_v_4290_ = lean_ctor_get(v_r_4283_, 2);
v_isSharedCheck_4304_ = !lean_is_exclusive(v_r_4283_);
if (v_isSharedCheck_4304_ == 0)
{
lean_object* v_unused_4305_; lean_object* v_unused_4306_; lean_object* v_unused_4307_; 
v_unused_4305_ = lean_ctor_get(v_r_4283_, 4);
lean_dec(v_unused_4305_);
v_unused_4306_ = lean_ctor_get(v_r_4283_, 3);
lean_dec(v_unused_4306_);
v_unused_4307_ = lean_ctor_get(v_r_4283_, 0);
lean_dec(v_unused_4307_);
v___x_4292_ = v_r_4283_;
v_isShared_4293_ = v_isSharedCheck_4304_;
goto v_resetjp_4291_;
}
else
{
lean_inc(v_v_4290_);
lean_inc(v_k_4289_);
lean_dec(v_r_4283_);
v___x_4292_ = lean_box(0);
v_isShared_4293_ = v_isSharedCheck_4304_;
goto v_resetjp_4291_;
}
v_resetjp_4291_:
{
lean_object* v___x_4294_; lean_object* v___x_4296_; 
v___x_4294_ = lean_unsigned_to_nat(3u);
if (v_isShared_4293_ == 0)
{
lean_ctor_set(v___x_4292_, 4, v_l_4247_);
lean_ctor_set(v___x_4292_, 3, v_l_4247_);
lean_ctor_set(v___x_4292_, 2, v_v_4285_);
lean_ctor_set(v___x_4292_, 1, v_k_4284_);
lean_ctor_set(v___x_4292_, 0, v___x_4156_);
v___x_4296_ = v___x_4292_;
goto v_reusejp_4295_;
}
else
{
lean_object* v_reuseFailAlloc_4303_; 
v_reuseFailAlloc_4303_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4303_, 0, v___x_4156_);
lean_ctor_set(v_reuseFailAlloc_4303_, 1, v_k_4284_);
lean_ctor_set(v_reuseFailAlloc_4303_, 2, v_v_4285_);
lean_ctor_set(v_reuseFailAlloc_4303_, 3, v_l_4247_);
lean_ctor_set(v_reuseFailAlloc_4303_, 4, v_l_4247_);
v___x_4296_ = v_reuseFailAlloc_4303_;
goto v_reusejp_4295_;
}
v_reusejp_4295_:
{
lean_object* v___x_4298_; 
if (v_isShared_4288_ == 0)
{
lean_ctor_set(v___x_4287_, 4, v_l_4247_);
lean_ctor_set(v___x_4287_, 2, v_v_3662_);
lean_ctor_set(v___x_4287_, 1, v_k_3661_);
lean_ctor_set(v___x_4287_, 0, v___x_4156_);
v___x_4298_ = v___x_4287_;
goto v_reusejp_4297_;
}
else
{
lean_object* v_reuseFailAlloc_4302_; 
v_reuseFailAlloc_4302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4302_, 0, v___x_4156_);
lean_ctor_set(v_reuseFailAlloc_4302_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4302_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4302_, 3, v_l_4247_);
lean_ctor_set(v_reuseFailAlloc_4302_, 4, v_l_4247_);
v___x_4298_ = v_reuseFailAlloc_4302_;
goto v_reusejp_4297_;
}
v_reusejp_4297_:
{
lean_object* v___x_4300_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v___x_4298_);
lean_ctor_set(v___x_3666_, 3, v___x_4296_);
lean_ctor_set(v___x_3666_, 2, v_v_4290_);
lean_ctor_set(v___x_3666_, 1, v_k_4289_);
lean_ctor_set(v___x_3666_, 0, v___x_4294_);
v___x_4300_ = v___x_3666_;
goto v_reusejp_4299_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v___x_4294_);
lean_ctor_set(v_reuseFailAlloc_4301_, 1, v_k_4289_);
lean_ctor_set(v_reuseFailAlloc_4301_, 2, v_v_4290_);
lean_ctor_set(v_reuseFailAlloc_4301_, 3, v___x_4296_);
lean_ctor_set(v_reuseFailAlloc_4301_, 4, v___x_4298_);
v___x_4300_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4299_;
}
v_reusejp_4299_:
{
return v___x_4300_;
}
}
}
}
}
}
else
{
lean_object* v___x_4312_; lean_object* v___x_4314_; 
v___x_4312_ = lean_unsigned_to_nat(2u);
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_r_4283_);
lean_ctor_set(v___x_3666_, 0, v___x_4312_);
v___x_4314_ = v___x_3666_;
goto v_reusejp_4313_;
}
else
{
lean_object* v_reuseFailAlloc_4315_; 
v_reuseFailAlloc_4315_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4315_, 0, v___x_4312_);
lean_ctor_set(v_reuseFailAlloc_4315_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4315_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4315_, 3, v_l_3663_);
lean_ctor_set(v_reuseFailAlloc_4315_, 4, v_r_4283_);
v___x_4314_ = v_reuseFailAlloc_4315_;
goto v_reusejp_4313_;
}
v_reusejp_4313_:
{
return v___x_4314_;
}
}
}
}
else
{
lean_object* v___x_4317_; 
if (v_isShared_3667_ == 0)
{
lean_ctor_set(v___x_3666_, 4, v_l_3663_);
lean_ctor_set(v___x_3666_, 0, v___x_4156_);
v___x_4317_ = v___x_3666_;
goto v_reusejp_4316_;
}
else
{
lean_object* v_reuseFailAlloc_4318_; 
v_reuseFailAlloc_4318_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4318_, 0, v___x_4156_);
lean_ctor_set(v_reuseFailAlloc_4318_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_4318_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_4318_, 3, v_l_3663_);
lean_ctor_set(v_reuseFailAlloc_4318_, 4, v_l_3663_);
v___x_4317_ = v_reuseFailAlloc_4318_;
goto v_reusejp_4316_;
}
v_reusejp_4316_:
{
return v___x_4317_;
}
}
}
}
}
}
}
else
{
lean_dec(v_k_3659_);
lean_dec_ref(v_cmp_3658_);
return v_t_3660_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(lean_object* v_cmp_4321_, lean_object* v_init_4322_, lean_object* v_x_4323_){
_start:
{
if (lean_obj_tag(v_x_4323_) == 0)
{
lean_object* v_k_4324_; lean_object* v_l_4325_; lean_object* v_r_4326_; lean_object* v___x_4327_; lean_object* v_a_4328_; lean_object* v_r_4329_; 
v_k_4324_ = lean_ctor_get(v_x_4323_, 1);
lean_inc(v_k_4324_);
v_l_4325_ = lean_ctor_get(v_x_4323_, 3);
lean_inc(v_l_4325_);
v_r_4326_ = lean_ctor_get(v_x_4323_, 4);
lean_inc(v_r_4326_);
lean_dec_ref(v_x_4323_);
lean_inc_ref(v_cmp_4321_);
v___x_4327_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(v_cmp_4321_, v_init_4322_, v_l_4325_);
v_a_4328_ = lean_ctor_get(v___x_4327_, 0);
lean_inc(v_a_4328_);
lean_dec_ref(v___x_4327_);
lean_inc_ref(v_cmp_4321_);
v_r_4329_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_4321_, v_k_4324_, v_a_4328_);
v_init_4322_ = v_r_4329_;
v_x_4323_ = v_r_4326_;
goto _start;
}
else
{
lean_object* v___x_4331_; 
lean_dec_ref(v_cmp_4321_);
v___x_4331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4331_, 0, v_init_4322_);
return v___x_4331_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(lean_object* v_cmp_4332_, lean_object* v_t_u2082_4333_, lean_object* v_t_4334_){
_start:
{
if (lean_obj_tag(v_t_4334_) == 0)
{
lean_object* v_k_4335_; lean_object* v_v_4336_; lean_object* v_l_4337_; lean_object* v_r_4338_; uint8_t v___x_4339_; 
v_k_4335_ = lean_ctor_get(v_t_4334_, 1);
lean_inc(v_k_4335_);
v_v_4336_ = lean_ctor_get(v_t_4334_, 2);
lean_inc(v_v_4336_);
v_l_4337_ = lean_ctor_get(v_t_4334_, 3);
lean_inc(v_l_4337_);
v_r_4338_ = lean_ctor_get(v_t_4334_, 4);
lean_inc(v_r_4338_);
lean_dec_ref(v_t_4334_);
lean_inc(v_t_u2082_4333_);
lean_inc(v_k_4335_);
lean_inc_ref(v_cmp_4332_);
v___x_4339_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0_spec__0___redArg(v_cmp_4332_, v_k_4335_, v_t_u2082_4333_);
if (v___x_4339_ == 0)
{
lean_object* v_impl_4340_; lean_object* v_impl_4341_; lean_object* v___x_4342_; 
lean_inc(v_t_u2082_4333_);
lean_inc_ref(v_cmp_4332_);
v_impl_4340_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4332_, v_t_u2082_4333_, v_l_4337_);
v_impl_4341_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4332_, v_t_u2082_4333_, v_r_4338_);
v___x_4342_ = l_Std_DTreeMap_Internal_Impl_link___redArg(v_k_4335_, v_v_4336_, v_impl_4340_, v_impl_4341_);
return v___x_4342_;
}
else
{
lean_object* v_impl_4343_; lean_object* v_impl_4344_; lean_object* v___x_4345_; 
lean_dec(v_v_4336_);
lean_dec(v_k_4335_);
lean_inc(v_t_u2082_4333_);
lean_inc_ref(v_cmp_4332_);
v_impl_4343_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4332_, v_t_u2082_4333_, v_l_4337_);
v_impl_4344_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4332_, v_t_u2082_4333_, v_r_4338_);
v___x_4345_ = l_Std_DTreeMap_Internal_Impl_link2___redArg(v_impl_4343_, v_impl_4344_);
return v___x_4345_;
}
}
else
{
lean_dec(v_t_u2082_4333_);
lean_dec_ref(v_cmp_4332_);
return v_t_4334_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object* v_cmp_4346_, lean_object* v_t_u2081_4347_, lean_object* v_t_u2082_4348_){
_start:
{
lean_object* v___y_4350_; lean_object* v___y_4351_; lean_object* v___y_4357_; 
if (lean_obj_tag(v_t_u2081_4347_) == 0)
{
lean_object* v_size_4360_; 
v_size_4360_ = lean_ctor_get(v_t_u2081_4347_, 0);
lean_inc(v_size_4360_);
v___y_4357_ = v_size_4360_;
goto v___jp_4356_;
}
else
{
lean_object* v___x_4361_; 
v___x_4361_ = lean_unsigned_to_nat(0u);
v___y_4357_ = v___x_4361_;
goto v___jp_4356_;
}
v___jp_4349_:
{
uint8_t v___x_4352_; 
v___x_4352_ = lean_nat_dec_le(v___y_4350_, v___y_4351_);
lean_dec(v___y_4351_);
lean_dec(v___y_4350_);
if (v___x_4352_ == 0)
{
lean_object* v___x_4353_; lean_object* v_a_4354_; 
v___x_4353_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(v_cmp_4346_, v_t_u2081_4347_, v_t_u2082_4348_);
v_a_4354_ = lean_ctor_get(v___x_4353_, 0);
lean_inc(v_a_4354_);
lean_dec_ref(v___x_4353_);
return v_a_4354_;
}
else
{
lean_object* v___x_4355_; 
v___x_4355_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4346_, v_t_u2082_4348_, v_t_u2081_4347_);
return v___x_4355_;
}
}
v___jp_4356_:
{
if (lean_obj_tag(v_t_u2082_4348_) == 0)
{
lean_object* v_size_4358_; 
v_size_4358_ = lean_ctor_get(v_t_u2082_4348_, 0);
lean_inc(v_size_4358_);
v___y_4350_ = v___y_4357_;
v___y_4351_ = v_size_4358_;
goto v___jp_4349_;
}
else
{
lean_object* v___x_4359_; 
v___x_4359_ = lean_unsigned_to_nat(0u);
v___y_4350_ = v___y_4357_;
v___y_4351_ = v___x_4359_;
goto v___jp_4349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff___redArg(lean_object* v_cmp_4362_, lean_object* v_t_u2081_4363_, lean_object* v_t_u2082_4364_){
_start:
{
lean_object* v___x_4365_; 
v___x_4365_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_4362_, v_t_u2081_4363_, v_t_u2082_4364_);
return v___x_4365_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_diff(lean_object* v_00_u03b1_4366_, lean_object* v_00_u03b2_4367_, lean_object* v_cmp_4368_, lean_object* v_t_u2081_4369_, lean_object* v_t_u2082_4370_){
_start:
{
lean_object* v___x_4371_; 
v___x_4371_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_4368_, v_t_u2081_4369_, v_t_u2082_4370_);
return v___x_4371_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0(lean_object* v_00_u03b1_4372_, lean_object* v_cmp_4373_, lean_object* v_00_u03b2_4374_, lean_object* v_t_u2081_4375_, lean_object* v_t_u2082_4376_, lean_object* v_h_u2081_4377_){
_start:
{
lean_object* v___x_4378_; 
v___x_4378_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_4373_, v_t_u2081_4375_, v_t_u2082_4376_);
return v___x_4378_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0(lean_object* v_00_u03b1_4379_, lean_object* v_cmp_4380_, lean_object* v_00_u03b2_4381_, lean_object* v_k_4382_, lean_object* v_t_4383_, lean_object* v_h_4384_){
_start:
{
lean_object* v___x_4385_; 
v___x_4385_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__0___redArg(v_cmp_4380_, v_k_4382_, v_t_4383_);
return v___x_4385_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1(lean_object* v_00_u03b1_4386_, lean_object* v_00_u03b2_4387_, lean_object* v_cmp_4388_, lean_object* v_init_4389_, lean_object* v_x_4390_){
_start:
{
lean_object* v___x_4391_; 
v___x_4391_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__1___redArg(v_cmp_4388_, v_init_4389_, v_x_4390_);
return v___x_4391_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2(lean_object* v_00_u03b1_4392_, lean_object* v_00_u03b2_4393_, lean_object* v_cmp_4394_, lean_object* v_t_u2082_4395_, lean_object* v_t_4396_, lean_object* v_hl_4397_){
_start:
{
lean_object* v___x_4398_; 
v___x_4398_ = l_Std_DTreeMap_Internal_Impl_filter___at___00Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0_spec__2___redArg(v_cmp_4394_, v_t_u2082_4395_, v_t_4396_);
return v___x_4398_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff___redArg(lean_object* v_cmp_4399_){
_start:
{
lean_object* v___x_4400_; 
v___x_4400_ = lean_alloc_closure((void*)(l_Std_DTreeMap_diff), 5, 3);
lean_closure_set(v___x_4400_, 0, lean_box(0));
lean_closure_set(v___x_4400_, 1, lean_box(0));
lean_closure_set(v___x_4400_, 2, v_cmp_4399_);
return v___x_4400_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instSDiff(lean_object* v_00_u03b1_4401_, lean_object* v_00_u03b2_4402_, lean_object* v_cmp_4403_){
_start:
{
lean_object* v___x_4404_; 
v___x_4404_ = lean_alloc_closure((void*)(l_Std_DTreeMap_diff), 5, 3);
lean_closure_set(v___x_4404_, 0, lean_box(0));
lean_closure_set(v___x_4404_, 1, lean_box(0));
lean_closure_set(v___x_4404_, 2, v_cmp_4403_);
return v___x_4404_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg___lam__0(lean_object* v_cmp_4405_, lean_object* v_a_4406_, lean_object* v_____s_4407_){
_start:
{
lean_object* v_r_4408_; lean_object* v___x_4409_; 
v_r_4408_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_4405_, v_a_4406_, v_____s_4407_);
v___x_4409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4409_, 0, v_r_4408_);
return v___x_4409_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany___redArg(lean_object* v_cmp_4410_, lean_object* v_inst_4411_, lean_object* v_t_4412_, lean_object* v_l_4413_){
_start:
{
lean_object* v___f_4414_; lean_object* v___x_4415_; 
v___f_4414_ = lean_alloc_closure((void*)(l_Std_DTreeMap_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4414_, 0, v_cmp_4410_);
v___x_4415_ = lean_apply_4(v_inst_4411_, lean_box(0), v_l_4413_, v_t_4412_, v___f_4414_);
return v___x_4415_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_eraseMany(lean_object* v_00_u03b1_4416_, lean_object* v_00_u03b2_4417_, lean_object* v_cmp_4418_, lean_object* v_00_u03c1_4419_, lean_object* v_inst_4420_, lean_object* v_t_4421_, lean_object* v_l_4422_){
_start:
{
lean_object* v___f_4423_; lean_object* v___x_4424_; 
v___f_4423_ = lean_alloc_closure((void*)(l_Std_DTreeMap_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4423_, 0, v_cmp_4418_);
v___x_4424_ = lean_apply_4(v_inst_4420_, lean_box(0), v_l_4422_, v_t_4421_, v___f_4423_);
return v___x_4424_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg___lam__0(lean_object* v_cmp_4425_, lean_object* v_x_4426_, lean_object* v_____s_4427_){
_start:
{
lean_object* v_fst_4428_; lean_object* v_snd_4429_; lean_object* v_r_4430_; lean_object* v___x_4431_; 
v_fst_4428_ = lean_ctor_get(v_x_4426_, 0);
lean_inc(v_fst_4428_);
v_snd_4429_ = lean_ctor_get(v_x_4426_, 1);
lean_inc(v_snd_4429_);
lean_dec_ref(v_x_4426_);
v_r_4430_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_4425_, v_fst_4428_, v_snd_4429_, v_____s_4427_);
v___x_4431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4431_, 0, v_r_4430_);
return v___x_4431_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany___redArg(lean_object* v_cmp_4432_, lean_object* v_inst_4433_, lean_object* v_t_4434_, lean_object* v_l_4435_){
_start:
{
lean_object* v___f_4436_; lean_object* v___x_4437_; 
v___f_4436_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4436_, 0, v_cmp_4432_);
v___x_4437_ = lean_apply_4(v_inst_4433_, lean_box(0), v_l_4435_, v_t_4434_, v___f_4436_);
return v___x_4437_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertMany(lean_object* v_00_u03b1_4438_, lean_object* v_cmp_4439_, lean_object* v_00_u03b2_4440_, lean_object* v_00_u03c1_4441_, lean_object* v_inst_4442_, lean_object* v_t_4443_, lean_object* v_l_4444_){
_start:
{
lean_object* v___f_4445_; lean_object* v___x_4446_; 
v___f_4445_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4445_, 0, v_cmp_4439_);
v___x_4446_ = lean_apply_4(v_inst_4442_, lean_box(0), v_l_4444_, v_t_4443_, v___f_4445_);
return v___x_4446_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_4447_, lean_object* v_a_4448_, lean_object* v_____s_4449_){
_start:
{
uint8_t v___x_4450_; 
lean_inc(v_____s_4449_);
lean_inc(v_a_4448_);
lean_inc_ref(v_cmp_4447_);
v___x_4450_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_4447_, v_a_4448_, v_____s_4449_);
if (v___x_4450_ == 0)
{
lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; 
v___x_4451_ = lean_box(0);
v___x_4452_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_4447_, v_a_4448_, v___x_4451_, v_____s_4449_);
v___x_4453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4453_, 0, v___x_4452_);
return v___x_4453_;
}
else
{
lean_object* v___x_4454_; 
lean_dec(v_a_4448_);
lean_dec_ref(v_cmp_4447_);
v___x_4454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4454_, 0, v_____s_4449_);
return v___x_4454_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg(lean_object* v_cmp_4455_, lean_object* v_inst_4456_, lean_object* v_t_4457_, lean_object* v_l_4458_){
_start:
{
lean_object* v___f_4459_; lean_object* v___x_4460_; 
v___f_4459_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4459_, 0, v_cmp_4455_);
v___x_4460_ = lean_apply_4(v_inst_4456_, lean_box(0), v_l_4458_, v_t_4457_, v___f_4459_);
return v___x_4460_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_insertManyIfNewUnit(lean_object* v_00_u03b1_4461_, lean_object* v_cmp_4462_, lean_object* v_00_u03c1_4463_, lean_object* v_inst_4464_, lean_object* v_t_4465_, lean_object* v_l_4466_){
_start:
{
lean_object* v___f_4467_; lean_object* v___x_4468_; 
v___f_4467_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Const_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4467_, 0, v_cmp_4462_);
v___x_4468_ = lean_apply_4(v_inst_4464_, lean_box(0), v_l_4466_, v_t_4465_, v___f_4467_);
return v___x_4468_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1(lean_object* v___f_4472_, lean_object* v___x_4473_, lean_object* v_m_4474_, lean_object* v_prec_4475_){
_start:
{
lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; 
v___x_4476_ = ((lean_object*)(l_Std_DTreeMap_instRepr___redArg___lam__1___closed__1));
v___x_4477_ = lean_box(0);
v___x_4478_ = ((lean_object*)(l_Std_DTreeMap_foldr___redArg___closed__9));
v___x_4479_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_4478_, v___f_4472_, v___x_4477_, v_m_4474_);
v___x_4480_ = l_List_repr___redArg(v___x_4473_, v___x_4479_);
v___x_4481_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4481_, 0, v___x_4476_);
lean_ctor_set(v___x_4481_, 1, v___x_4480_);
v___x_4482_ = l_Repr_addAppParen(v___x_4481_, v_prec_4475_);
return v___x_4482_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg___lam__1___boxed(lean_object* v___f_4483_, lean_object* v___x_4484_, lean_object* v_m_4485_, lean_object* v_prec_4486_){
_start:
{
lean_object* v_res_4487_; 
v_res_4487_ = l_Std_DTreeMap_instRepr___redArg___lam__1(v___f_4483_, v___x_4484_, v_m_4485_, v_prec_4486_);
lean_dec(v_prec_4486_);
return v_res_4487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___redArg(lean_object* v_inst_4488_, lean_object* v_inst_4489_){
_start:
{
lean_object* v___f_4490_; lean_object* v___x_4491_; lean_object* v___f_4492_; 
v___f_4490_ = ((lean_object*)(l_Std_DTreeMap_toList___redArg___closed__0));
v___x_4491_ = lean_alloc_closure((void*)(l_Sigma_repr___boxed), 6, 4);
lean_closure_set(v___x_4491_, 0, lean_box(0));
lean_closure_set(v___x_4491_, 1, lean_box(0));
lean_closure_set(v___x_4491_, 2, v_inst_4488_);
lean_closure_set(v___x_4491_, 3, v_inst_4489_);
v___f_4492_ = lean_alloc_closure((void*)(l_Std_DTreeMap_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4492_, 0, v___f_4490_);
lean_closure_set(v___f_4492_, 1, v___x_4491_);
return v___f_4492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr(lean_object* v_00_u03b1_4493_, lean_object* v_00_u03b2_4494_, lean_object* v_cmp_4495_, lean_object* v_inst_4496_, lean_object* v_inst_4497_){
_start:
{
lean_object* v___x_4498_; 
v___x_4498_ = l_Std_DTreeMap_instRepr___redArg(v_inst_4496_, v_inst_4497_);
return v___x_4498_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_instRepr___boxed(lean_object* v_00_u03b1_4499_, lean_object* v_00_u03b2_4500_, lean_object* v_cmp_4501_, lean_object* v_inst_4502_, lean_object* v_inst_4503_){
_start:
{
lean_object* v_res_4504_; 
v_res_4504_ = l_Std_DTreeMap_instRepr(v_00_u03b1_4499_, v_00_u03b2_4500_, v_cmp_4501_, v_inst_4502_, v_inst_4503_);
lean_dec_ref(v_cmp_4501_);
return v_res_4504_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_WF_Defs(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Std_Data_DTreeMap_Internal_WF_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_DTreeMap___auto__1 = _init_l_Std_DTreeMap___auto__1();
lean_mark_persistent(l_Std_DTreeMap___auto__1);
l_Std_DTreeMap_ofList___auto__1 = _init_l_Std_DTreeMap_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_ofList___auto__1);
l_Std_DTreeMap_ofArray___auto__1 = _init_l_Std_DTreeMap_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_ofArray___auto__1);
l_Std_DTreeMap_Const_ofList___auto__1 = _init_l_Std_DTreeMap_Const_ofList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_ofList___auto__1);
l_Std_DTreeMap_Const_ofArray___auto__1 = _init_l_Std_DTreeMap_Const_ofArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_ofArray___auto__1);
l_Std_DTreeMap_Const_unitOfList___auto__1 = _init_l_Std_DTreeMap_Const_unitOfList___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_unitOfList___auto__1);
l_Std_DTreeMap_Const_unitOfArray___auto__1 = _init_l_Std_DTreeMap_Const_unitOfArray___auto__1();
lean_mark_persistent(l_Std_DTreeMap_Const_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Internal_WF_Defs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DTreeMap_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Internal_WF_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DTreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DTreeMap_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
