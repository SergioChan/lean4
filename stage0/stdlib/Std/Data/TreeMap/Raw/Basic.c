// Lean compiler output
// Module: Std.Data.TreeMap.Raw.Basic
// Imports: public import Std.Data.DTreeMap.Raw.Basic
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
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__3 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__3_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__4 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__4_value;
static const lean_array_object l_Std_TreeMap_Raw___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__5 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__5_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__6 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__6_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__7 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__7_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__8 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__8_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__9 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__9_value;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__10 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__10_value;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__11 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__11_value;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__12;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__13;
static const lean_string_object l_Std_TreeMap_Raw___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__14 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__14_value;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__15;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__16;
static const lean_ctor_object l_Std_TreeMap_Raw___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_TreeMap_Raw___auto__1___closed__17 = (const lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__17_value;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__18;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__19;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__20;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__21;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__22;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__23;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__24;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__25;
static lean_once_cell_t l_Std_TreeMap_Raw___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___auto__1___closed__26;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TreeMap"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Raw"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__2 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__3 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__3_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(198, 52, 198, 157, 19, 230, 196, 235)}};
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(253, 144, 163, 182, 151, 123, 142, 126)}};
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(255, 99, 107, 130, 189, 13, 49, 97)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__4 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__5 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__5_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__6 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__6_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__7 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__7_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__7_value)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__8 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__8_value;
static const lean_string_object l_Std_TreeMap_Raw_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__9 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__9_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__10 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__10_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__11 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__6_value),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__8_value),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__12 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_TreeMap_Raw_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__4_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_TreeMap_Raw_term___x7em___00__closed__13 = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__13_value;
LEAN_EXPORT const lean_object* l_Std_TreeMap_Raw_term___x7em__ = (const lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__13_value;
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(198, 52, 198, 157, 19, 230, 196, 235)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_TreeMap_Raw_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(253, 144, 163, 182, 151, 123, 142, 126)}};
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value_aux_2),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(190, 41, 117, 30, 103, 140, 131, 94)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__7_value),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__2 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__3 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__4 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__5 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_TreeMap_Raw_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__6 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_TreeMap_Raw_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__0_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__7 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__7_value;
static const lean_ctor_object l_Std_TreeMap_Raw_foldr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__7_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__2_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__3_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__4_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__8 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__8_value;
static const lean_ctor_object l_Std_TreeMap_Raw_foldr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__8_value),((lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_TreeMap_Raw_foldr___redArg___closed__9 = (const lean_object*)&l_Std_TreeMap_Raw_foldr___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeMap_Raw_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw_partition___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeMap_Raw_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeMap_Raw_any___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_keys___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_values___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_toList___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeMap_Raw_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeMap_Raw_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeMap_Raw_toArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Std.TreeMap.Raw.ofList "};
static const lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__12, &l_Std_TreeMap_Raw___auto__1___closed__12_once, _init_l_Std_TreeMap_Raw___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__15(void){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__14));
v___x_34_ = lean_string_utf8_byte_size(v___x_33_);
return v___x_34_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__16(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_35_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__15, &l_Std_TreeMap_Raw___auto__1___closed__15_once, _init_l_Std_TreeMap_Raw___auto__1___closed__15);
v___x_36_ = lean_unsigned_to_nat(0u);
v___x_37_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__14));
v___x_38_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
lean_ctor_set(v___x_38_, 1, v___x_36_);
lean_ctor_set(v___x_38_, 2, v___x_35_);
return v___x_38_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__18(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_41_ = lean_box(0);
v___x_42_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__17));
v___x_43_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__16, &l_Std_TreeMap_Raw___auto__1___closed__16_once, _init_l_Std_TreeMap_Raw___auto__1___closed__16);
v___x_44_ = lean_box(2);
v___x_45_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
lean_ctor_set(v___x_45_, 1, v___x_43_);
lean_ctor_set(v___x_45_, 2, v___x_42_);
lean_ctor_set(v___x_45_, 3, v___x_41_);
return v___x_45_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__19(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__18, &l_Std_TreeMap_Raw___auto__1___closed__18_once, _init_l_Std_TreeMap_Raw___auto__1___closed__18);
v___x_47_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__13, &l_Std_TreeMap_Raw___auto__1___closed__13_once, _init_l_Std_TreeMap_Raw___auto__1___closed__13);
v___x_48_ = lean_array_push(v___x_47_, v___x_46_);
return v___x_48_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__20(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_49_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__19, &l_Std_TreeMap_Raw___auto__1___closed__19_once, _init_l_Std_TreeMap_Raw___auto__1___closed__19);
v___x_50_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__11));
v___x_51_ = lean_box(2);
v___x_52_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_52_, 0, v___x_51_);
lean_ctor_set(v___x_52_, 1, v___x_50_);
lean_ctor_set(v___x_52_, 2, v___x_49_);
return v___x_52_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__21(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__20, &l_Std_TreeMap_Raw___auto__1___closed__20_once, _init_l_Std_TreeMap_Raw___auto__1___closed__20);
v___x_54_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_55_ = lean_array_push(v___x_54_, v___x_53_);
return v___x_55_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__22(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_56_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__21, &l_Std_TreeMap_Raw___auto__1___closed__21_once, _init_l_Std_TreeMap_Raw___auto__1___closed__21);
v___x_57_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__9));
v___x_58_ = lean_box(2);
v___x_59_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
lean_ctor_set(v___x_59_, 1, v___x_57_);
lean_ctor_set(v___x_59_, 2, v___x_56_);
return v___x_59_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__23(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__22, &l_Std_TreeMap_Raw___auto__1___closed__22_once, _init_l_Std_TreeMap_Raw___auto__1___closed__22);
v___x_61_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_62_ = lean_array_push(v___x_61_, v___x_60_);
return v___x_62_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__24(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_63_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__23, &l_Std_TreeMap_Raw___auto__1___closed__23_once, _init_l_Std_TreeMap_Raw___auto__1___closed__23);
v___x_64_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__7));
v___x_65_ = lean_box(2);
v___x_66_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
lean_ctor_set(v___x_66_, 1, v___x_64_);
lean_ctor_set(v___x_66_, 2, v___x_63_);
return v___x_66_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__25(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_67_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__24, &l_Std_TreeMap_Raw___auto__1___closed__24_once, _init_l_Std_TreeMap_Raw___auto__1___closed__24);
v___x_68_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__5));
v___x_69_ = lean_array_push(v___x_68_, v___x_67_);
return v___x_69_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1___closed__26(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_70_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__25, &l_Std_TreeMap_Raw___auto__1___closed__25_once, _init_l_Std_TreeMap_Raw___auto__1___closed__25);
v___x_71_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__4));
v___x_72_ = lean_box(2);
v___x_73_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_71_);
lean_ctor_set(v___x_73_, 2, v___x_70_);
return v___x_73_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___auto__1(void){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__26, &l_Std_TreeMap_Raw___auto__1___closed__26_once, _init_l_Std_TreeMap_Raw___auto__1___closed__26);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner(lean_object* v_00_u03b1_75_, lean_object* v_00_u03b2_76_, lean_object* v_cmp_77_, lean_object* v_t_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = lean_box(0);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instCoeWFWFInner___boxed(lean_object* v_00_u03b1_80_, lean_object* v_00_u03b2_81_, lean_object* v_cmp_82_, lean_object* v_t_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Std_TreeMap_Raw_instCoeWFWFInner(v_00_u03b1_80_, v_00_u03b2_81_, v_cmp_82_, v_t_83_);
lean_dec(v_t_83_);
lean_dec_ref(v_cmp_82_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty(lean_object* v_00_u03b1_85_, lean_object* v_00_u03b2_86_, lean_object* v_cmp_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = lean_box(1);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_empty___boxed(lean_object* v_00_u03b1_89_, lean_object* v_00_u03b2_90_, lean_object* v_cmp_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_TreeMap_Raw_empty(v_00_u03b1_89_, v_00_u03b2_90_, v_cmp_91_);
lean_dec_ref(v_cmp_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection(lean_object* v_00_u03b1_93_, lean_object* v_00_u03b2_94_, lean_object* v_cmp_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = lean_box(1);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instEmptyCollection___boxed(lean_object* v_00_u03b1_97_, lean_object* v_00_u03b2_98_, lean_object* v_cmp_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Std_TreeMap_Raw_instEmptyCollection(v_00_u03b1_97_, v_00_u03b2_98_, v_cmp_99_);
lean_dec_ref(v_cmp_99_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited(lean_object* v_00_u03b1_101_, lean_object* v_00_u03b2_102_, lean_object* v_cmp_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = lean_box(1);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInhabited___boxed(lean_object* v_00_u03b1_105_, lean_object* v_00_u03b2_106_, lean_object* v_cmp_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Std_TreeMap_Raw_instInhabited(v_00_u03b1_105_, v_00_u03b2_106_, v_cmp_107_);
lean_dec_ref(v_cmp_107_);
return v_res_108_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__3));
v___x_149_ = l_String_toRawSubstring_x27(v___x_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1(lean_object* v_x_168_, lean_object* v_a_169_, lean_object* v_a_170_){
_start:
{
lean_object* v___x_171_; uint8_t v___x_172_; 
v___x_171_ = ((lean_object*)(l_Std_TreeMap_Raw_term___x7em___00__closed__4));
lean_inc(v_x_168_);
v___x_172_ = l_Lean_Syntax_isOfKind(v_x_168_, v___x_171_);
if (v___x_172_ == 0)
{
lean_object* v___x_173_; lean_object* v___x_174_; 
lean_dec(v_x_168_);
v___x_173_ = lean_box(1);
v___x_174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_174_, 0, v___x_173_);
lean_ctor_set(v___x_174_, 1, v_a_170_);
return v___x_174_;
}
else
{
lean_object* v_quotContext_175_; lean_object* v_currMacroScope_176_; lean_object* v_ref_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; uint8_t v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v_quotContext_175_ = lean_ctor_get(v_a_169_, 1);
v_currMacroScope_176_ = lean_ctor_get(v_a_169_, 2);
v_ref_177_ = lean_ctor_get(v_a_169_, 5);
v___x_178_ = lean_unsigned_to_nat(0u);
v___x_179_ = l_Lean_Syntax_getArg(v_x_168_, v___x_178_);
v___x_180_ = lean_unsigned_to_nat(2u);
v___x_181_ = l_Lean_Syntax_getArg(v_x_168_, v___x_180_);
lean_dec(v_x_168_);
v___x_182_ = 0;
v___x_183_ = l_Lean_SourceInfo_fromRef(v_ref_177_, v___x_182_);
v___x_184_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2));
v___x_185_ = lean_obj_once(&l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4, &l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4_once, _init_l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__4);
v___x_186_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_176_);
lean_inc(v_quotContext_175_);
v___x_187_ = l_Lean_addMacroScope(v_quotContext_175_, v___x_186_, v_currMacroScope_176_);
v___x_188_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__10));
lean_inc(v___x_183_);
v___x_189_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_189_, 0, v___x_183_);
lean_ctor_set(v___x_189_, 1, v___x_185_);
lean_ctor_set(v___x_189_, 2, v___x_187_);
lean_ctor_set(v___x_189_, 3, v___x_188_);
v___x_190_ = ((lean_object*)(l_Std_TreeMap_Raw___auto__1___closed__9));
lean_inc(v___x_183_);
v___x_191_ = l_Lean_Syntax_node2(v___x_183_, v___x_190_, v___x_179_, v___x_181_);
v___x_192_ = l_Lean_Syntax_node2(v___x_183_, v___x_184_, v___x_189_, v___x_191_);
v___x_193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_193_, 0, v___x_192_);
lean_ctor_set(v___x_193_, 1, v_a_170_);
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___boxed(lean_object* v_x_194_, lean_object* v_a_195_, lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1(v_x_194_, v_a_195_, v_a_196_);
lean_dec_ref(v_a_195_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1(lean_object* v_x_201_, lean_object* v_a_202_, lean_object* v_a_203_){
_start:
{
lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_204_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______macroRules__Std__TreeMap__Raw__term___x7em____1___closed__2));
lean_inc(v_x_201_);
v___x_205_ = l_Lean_Syntax_isOfKind(v_x_201_, v___x_204_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; lean_object* v___x_207_; 
lean_dec(v_x_201_);
v___x_206_ = lean_box(0);
v___x_207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
lean_ctor_set(v___x_207_, 1, v_a_203_);
return v___x_207_;
}
else
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_208_ = lean_unsigned_to_nat(0u);
v___x_209_ = l_Lean_Syntax_getArg(v_x_201_, v___x_208_);
v___x_210_ = ((lean_object*)(l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___closed__1));
lean_inc(v___x_209_);
v___x_211_ = l_Lean_Syntax_isOfKind(v___x_209_, v___x_210_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; lean_object* v___x_213_; 
lean_dec(v___x_209_);
lean_dec(v_x_201_);
v___x_212_ = lean_box(0);
v___x_213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
lean_ctor_set(v___x_213_, 1, v_a_203_);
return v___x_213_;
}
else
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_214_ = lean_unsigned_to_nat(1u);
v___x_215_ = l_Lean_Syntax_getArg(v_x_201_, v___x_214_);
lean_dec(v_x_201_);
v___x_216_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_215_);
v___x_217_ = l_Lean_Syntax_matchesNull(v___x_215_, v___x_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; 
lean_dec(v___x_215_);
lean_dec(v___x_209_);
v___x_218_ = lean_box(0);
v___x_219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_219_, 0, v___x_218_);
lean_ctor_set(v___x_219_, 1, v_a_203_);
return v___x_219_;
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v_ref_222_; uint8_t v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_220_ = l_Lean_Syntax_getArg(v___x_215_, v___x_208_);
v___x_221_ = l_Lean_Syntax_getArg(v___x_215_, v___x_214_);
lean_dec(v___x_215_);
v_ref_222_ = l_Lean_replaceRef(v___x_209_, v_a_202_);
lean_dec(v___x_209_);
v___x_223_ = 0;
v___x_224_ = l_Lean_SourceInfo_fromRef(v_ref_222_, v___x_223_);
lean_dec(v_ref_222_);
v___x_225_ = ((lean_object*)(l_Std_TreeMap_Raw_term___x7em___00__closed__4));
v___x_226_ = ((lean_object*)(l_Std_TreeMap_Raw_term___x7em___00__closed__7));
lean_inc(v___x_224_);
v___x_227_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_224_);
lean_ctor_set(v___x_227_, 1, v___x_226_);
v___x_228_ = l_Lean_Syntax_node3(v___x_224_, v___x_225_, v___x_220_, v___x_227_, v___x_221_);
v___x_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v_a_203_);
return v___x_229_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1___boxed(lean_object* v_x_230_, lean_object* v_a_231_, lean_object* v_a_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Std_TreeMap_Raw___aux__Std__Data__TreeMap__Raw__Basic______unexpand__Std__TreeMap__Raw__Equiv__1(v_x_230_, v_a_231_, v_a_232_);
lean_dec(v_a_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert___redArg(lean_object* v_cmp_234_, lean_object* v_l_235_, lean_object* v_a_236_, lean_object* v_b_237_){
_start:
{
lean_object* v___x_238_; 
v___x_238_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_234_, v_a_236_, v_b_237_, v_l_235_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insert(lean_object* v_00_u03b1_239_, lean_object* v_00_u03b2_240_, lean_object* v_cmp_241_, lean_object* v_l_242_, lean_object* v_a_243_, lean_object* v_b_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_241_, v_a_243_, v_b_244_, v_l_242_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0(lean_object* v_cmp_246_, lean_object* v_e_247_){
_start:
{
lean_object* v_fst_248_; lean_object* v_snd_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v_fst_248_ = lean_ctor_get(v_e_247_, 0);
lean_inc(v_fst_248_);
v_snd_249_ = lean_ctor_get(v_e_247_, 1);
lean_inc(v_snd_249_);
lean_dec_ref(v_e_247_);
v___x_250_ = lean_box(1);
v___x_251_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_246_, v_fst_248_, v_snd_249_, v___x_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd___redArg(lean_object* v_cmp_252_){
_start:
{
lean_object* v___f_253_; 
v___f_253_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0), 2, 1);
lean_closure_set(v___f_253_, 0, v_cmp_252_);
return v___f_253_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSingletonProd(lean_object* v_00_u03b1_254_, lean_object* v_00_u03b2_255_, lean_object* v_cmp_256_){
_start:
{
lean_object* v___f_257_; 
v___f_257_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instSingletonProd___redArg___lam__0), 2, 1);
lean_closure_set(v___f_257_, 0, v_cmp_256_);
return v___f_257_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0(lean_object* v_cmp_258_, lean_object* v_e_259_, lean_object* v_s_260_){
_start:
{
lean_object* v_fst_261_; lean_object* v_snd_262_; lean_object* v___x_263_; 
v_fst_261_ = lean_ctor_get(v_e_259_, 0);
lean_inc(v_fst_261_);
v_snd_262_ = lean_ctor_get(v_e_259_, 1);
lean_inc(v_snd_262_);
lean_dec_ref(v_e_259_);
v___x_263_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_258_, v_fst_261_, v_snd_262_, v_s_260_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd___redArg(lean_object* v_cmp_264_){
_start:
{
lean_object* v___f_265_; 
v___f_265_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0), 3, 1);
lean_closure_set(v___f_265_, 0, v_cmp_264_);
return v___f_265_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInsertProd(lean_object* v_00_u03b1_266_, lean_object* v_00_u03b2_267_, lean_object* v_cmp_268_){
_start:
{
lean_object* v___f_269_; 
v___f_269_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instInsertProd___redArg___lam__0), 3, 1);
lean_closure_set(v___f_269_, 0, v_cmp_268_);
return v___f_269_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew___redArg(lean_object* v_cmp_270_, lean_object* v_t_271_, lean_object* v_a_272_, lean_object* v_b_273_){
_start:
{
uint8_t v___x_274_; 
lean_inc(v_t_271_);
lean_inc(v_a_272_);
lean_inc_ref(v_cmp_270_);
v___x_274_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_270_, v_a_272_, v_t_271_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
v___x_275_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_270_, v_a_272_, v_b_273_, v_t_271_);
return v___x_275_;
}
else
{
lean_dec(v_b_273_);
lean_dec(v_a_272_);
lean_dec_ref(v_cmp_270_);
return v_t_271_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertIfNew(lean_object* v_00_u03b1_276_, lean_object* v_00_u03b2_277_, lean_object* v_cmp_278_, lean_object* v_t_279_, lean_object* v_a_280_, lean_object* v_b_281_){
_start:
{
uint8_t v___x_282_; 
lean_inc(v_t_279_);
lean_inc(v_a_280_);
lean_inc_ref(v_cmp_278_);
v___x_282_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_278_, v_a_280_, v_t_279_);
if (v___x_282_ == 0)
{
lean_object* v___x_283_; 
v___x_283_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_278_, v_a_280_, v_b_281_, v_t_279_);
return v___x_283_;
}
else
{
lean_dec(v_b_281_);
lean_dec(v_a_280_);
lean_dec_ref(v_cmp_278_);
return v_t_279_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert___redArg(lean_object* v_cmp_284_, lean_object* v_t_285_, lean_object* v_a_286_, lean_object* v_b_287_){
_start:
{
lean_object* v_sz_288_; lean_object* v_m_289_; lean_object* v___y_291_; 
v_sz_288_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_285_);
v_m_289_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_284_, v_a_286_, v_b_287_, v_t_285_);
if (lean_obj_tag(v_m_289_) == 0)
{
lean_object* v_size_295_; 
v_size_295_ = lean_ctor_get(v_m_289_, 0);
lean_inc(v_size_295_);
v___y_291_ = v_size_295_;
goto v___jp_290_;
}
else
{
lean_object* v___x_296_; 
v___x_296_ = lean_unsigned_to_nat(0u);
v___y_291_ = v___x_296_;
goto v___jp_290_;
}
v___jp_290_:
{
uint8_t v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_292_ = lean_nat_dec_eq(v_sz_288_, v___y_291_);
lean_dec(v___y_291_);
lean_dec(v_sz_288_);
v___x_293_ = lean_box(v___x_292_);
v___x_294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_293_);
lean_ctor_set(v___x_294_, 1, v_m_289_);
return v___x_294_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsert(lean_object* v_00_u03b1_297_, lean_object* v_00_u03b2_298_, lean_object* v_cmp_299_, lean_object* v_t_300_, lean_object* v_a_301_, lean_object* v_b_302_){
_start:
{
lean_object* v_sz_303_; lean_object* v_m_304_; lean_object* v___y_306_; 
v_sz_303_ = l_Std_DTreeMap_Internal_Impl_containsThenInsert_x21_size___redArg(v_t_300_);
v_m_304_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_299_, v_a_301_, v_b_302_, v_t_300_);
if (lean_obj_tag(v_m_304_) == 0)
{
lean_object* v_size_310_; 
v_size_310_ = lean_ctor_get(v_m_304_, 0);
lean_inc(v_size_310_);
v___y_306_ = v_size_310_;
goto v___jp_305_;
}
else
{
lean_object* v___x_311_; 
v___x_311_ = lean_unsigned_to_nat(0u);
v___y_306_ = v___x_311_;
goto v___jp_305_;
}
v___jp_305_:
{
uint8_t v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_307_ = lean_nat_dec_eq(v_sz_303_, v___y_306_);
lean_dec(v___y_306_);
lean_dec(v_sz_303_);
v___x_308_ = lean_box(v___x_307_);
v___x_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
lean_ctor_set(v___x_309_, 1, v_m_304_);
return v___x_309_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew___redArg(lean_object* v_cmp_312_, lean_object* v_t_313_, lean_object* v_a_314_, lean_object* v_b_315_){
_start:
{
uint8_t v___x_316_; 
lean_inc(v_t_313_);
lean_inc(v_a_314_);
lean_inc_ref(v_cmp_312_);
v___x_316_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_312_, v_a_314_, v_t_313_);
if (v___x_316_ == 0)
{
lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_317_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_312_, v_a_314_, v_b_315_, v_t_313_);
v___x_318_ = lean_box(v___x_316_);
v___x_319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_319_, 0, v___x_318_);
lean_ctor_set(v___x_319_, 1, v___x_317_);
return v___x_319_;
}
else
{
lean_object* v___x_320_; lean_object* v___x_321_; 
lean_dec(v_b_315_);
lean_dec(v_a_314_);
lean_dec_ref(v_cmp_312_);
v___x_320_ = lean_box(v___x_316_);
v___x_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_320_);
lean_ctor_set(v___x_321_, 1, v_t_313_);
return v___x_321_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_containsThenInsertIfNew(lean_object* v_00_u03b1_322_, lean_object* v_00_u03b2_323_, lean_object* v_cmp_324_, lean_object* v_t_325_, lean_object* v_a_326_, lean_object* v_b_327_){
_start:
{
uint8_t v___x_328_; 
lean_inc(v_t_325_);
lean_inc(v_a_326_);
lean_inc_ref(v_cmp_324_);
v___x_328_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_324_, v_a_326_, v_t_325_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_324_, v_a_326_, v_b_327_, v_t_325_);
v___x_330_ = lean_box(v___x_328_);
v___x_331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_330_);
lean_ctor_set(v___x_331_, 1, v___x_329_);
return v___x_331_;
}
else
{
lean_object* v___x_332_; lean_object* v___x_333_; 
lean_dec(v_b_327_);
lean_dec(v_a_326_);
lean_dec_ref(v_cmp_324_);
v___x_332_ = lean_box(v___x_328_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v_t_325_);
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f___redArg(lean_object* v_cmp_334_, lean_object* v_t_335_, lean_object* v_a_336_, lean_object* v_b_337_){
_start:
{
lean_object* v___x_338_; 
lean_inc(v_a_336_);
lean_inc(v_t_335_);
lean_inc_ref(v_cmp_334_);
v___x_338_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_334_, v_t_335_, v_a_336_);
if (lean_obj_tag(v___x_338_) == 0)
{
uint8_t v___x_339_; 
lean_inc(v_t_335_);
lean_inc(v_a_336_);
lean_inc_ref(v_cmp_334_);
v___x_339_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_334_, v_a_336_, v_t_335_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_340_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_334_, v_a_336_, v_b_337_, v_t_335_);
v___x_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_341_, 0, v___x_338_);
lean_ctor_set(v___x_341_, 1, v___x_340_);
return v___x_341_;
}
else
{
lean_object* v___x_342_; 
lean_dec(v_b_337_);
lean_dec(v_a_336_);
lean_dec_ref(v_cmp_334_);
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_338_);
lean_ctor_set(v___x_342_, 1, v_t_335_);
return v___x_342_;
}
}
else
{
lean_object* v___x_343_; 
lean_dec(v_b_337_);
lean_dec(v_a_336_);
lean_dec_ref(v_cmp_334_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v___x_338_);
lean_ctor_set(v___x_343_, 1, v_t_335_);
return v___x_343_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_344_, lean_object* v_00_u03b2_345_, lean_object* v_cmp_346_, lean_object* v_t_347_, lean_object* v_a_348_, lean_object* v_b_349_){
_start:
{
lean_object* v___x_350_; 
lean_inc(v_a_348_);
lean_inc(v_t_347_);
lean_inc_ref(v_cmp_346_);
v___x_350_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_346_, v_t_347_, v_a_348_);
if (lean_obj_tag(v___x_350_) == 0)
{
uint8_t v___x_351_; 
lean_inc(v_t_347_);
lean_inc(v_a_348_);
lean_inc_ref(v_cmp_346_);
v___x_351_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_346_, v_a_348_, v_t_347_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; lean_object* v___x_353_; 
v___x_352_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_346_, v_a_348_, v_b_349_, v_t_347_);
v___x_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_353_, 0, v___x_350_);
lean_ctor_set(v___x_353_, 1, v___x_352_);
return v___x_353_;
}
else
{
lean_object* v___x_354_; 
lean_dec(v_b_349_);
lean_dec(v_a_348_);
lean_dec_ref(v_cmp_346_);
v___x_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_350_);
lean_ctor_set(v___x_354_, 1, v_t_347_);
return v___x_354_;
}
}
else
{
lean_object* v___x_355_; 
lean_dec(v_b_349_);
lean_dec(v_a_348_);
lean_dec_ref(v_cmp_346_);
v___x_355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_355_, 0, v___x_350_);
lean_ctor_set(v___x_355_, 1, v_t_347_);
return v___x_355_;
}
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains___redArg(lean_object* v_cmp_356_, lean_object* v_l_357_, lean_object* v_a_358_){
_start:
{
uint8_t v___x_359_; 
v___x_359_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_356_, v_a_358_, v_l_357_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___redArg___boxed(lean_object* v_cmp_360_, lean_object* v_l_361_, lean_object* v_a_362_){
_start:
{
uint8_t v_res_363_; lean_object* v_r_364_; 
v_res_363_ = l_Std_TreeMap_Raw_contains___redArg(v_cmp_360_, v_l_361_, v_a_362_);
v_r_364_ = lean_box(v_res_363_);
return v_r_364_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_contains(lean_object* v_00_u03b1_365_, lean_object* v_00_u03b2_366_, lean_object* v_cmp_367_, lean_object* v_l_368_, lean_object* v_a_369_){
_start:
{
uint8_t v___x_370_; 
v___x_370_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_367_, v_a_369_, v_l_368_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_contains___boxed(lean_object* v_00_u03b1_371_, lean_object* v_00_u03b2_372_, lean_object* v_cmp_373_, lean_object* v_l_374_, lean_object* v_a_375_){
_start:
{
uint8_t v_res_376_; lean_object* v_r_377_; 
v_res_376_ = l_Std_TreeMap_Raw_contains(v_00_u03b1_371_, v_00_u03b2_372_, v_cmp_373_, v_l_374_, v_a_375_);
v_r_377_ = lean_box(v_res_376_);
return v_r_377_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership(lean_object* v_00_u03b1_378_, lean_object* v_00_u03b2_379_, lean_object* v_cmp_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = lean_box(0);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instMembership___boxed(lean_object* v_00_u03b1_382_, lean_object* v_00_u03b2_383_, lean_object* v_cmp_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Std_TreeMap_Raw_instMembership(v_00_u03b1_382_, v_00_u03b2_383_, v_cmp_384_);
lean_dec_ref(v_cmp_384_);
return v_res_385_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem___redArg(lean_object* v_cmp_386_, lean_object* v_t_387_, lean_object* v_a_388_){
_start:
{
uint8_t v___x_389_; 
v___x_389_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_386_, v_a_388_, v_t_387_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___redArg___boxed(lean_object* v_cmp_390_, lean_object* v_t_391_, lean_object* v_a_392_){
_start:
{
uint8_t v_res_393_; lean_object* v_r_394_; 
v_res_393_ = l_Std_TreeMap_Raw_instDecidableMem___redArg(v_cmp_390_, v_t_391_, v_a_392_);
v_r_394_ = lean_box(v_res_393_);
return v_r_394_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_instDecidableMem(lean_object* v_00_u03b1_395_, lean_object* v_00_u03b2_396_, lean_object* v_cmp_397_, lean_object* v_t_398_, lean_object* v_a_399_){
_start:
{
uint8_t v___x_400_; 
v___x_400_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_397_, v_a_399_, v_t_398_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instDecidableMem___boxed(lean_object* v_00_u03b1_401_, lean_object* v_00_u03b2_402_, lean_object* v_cmp_403_, lean_object* v_t_404_, lean_object* v_a_405_){
_start:
{
uint8_t v_res_406_; lean_object* v_r_407_; 
v_res_406_ = l_Std_TreeMap_Raw_instDecidableMem(v_00_u03b1_401_, v_00_u03b2_402_, v_cmp_403_, v_t_404_, v_a_405_);
v_r_407_ = lean_box(v_res_406_);
return v_r_407_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg(lean_object* v_t_408_){
_start:
{
if (lean_obj_tag(v_t_408_) == 0)
{
lean_object* v_size_409_; 
v_size_409_ = lean_ctor_get(v_t_408_, 0);
lean_inc(v_size_409_);
return v_size_409_;
}
else
{
lean_object* v___x_410_; 
v___x_410_ = lean_unsigned_to_nat(0u);
return v___x_410_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___redArg___boxed(lean_object* v_t_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Std_TreeMap_Raw_size___redArg(v_t_411_);
lean_dec(v_t_411_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size(lean_object* v_00_u03b1_413_, lean_object* v_00_u03b2_414_, lean_object* v_cmp_415_, lean_object* v_t_416_){
_start:
{
if (lean_obj_tag(v_t_416_) == 0)
{
lean_object* v_size_417_; 
v_size_417_ = lean_ctor_get(v_t_416_, 0);
lean_inc(v_size_417_);
return v_size_417_;
}
else
{
lean_object* v___x_418_; 
v___x_418_ = lean_unsigned_to_nat(0u);
return v___x_418_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_size___boxed(lean_object* v_00_u03b1_419_, lean_object* v_00_u03b2_420_, lean_object* v_cmp_421_, lean_object* v_t_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Std_TreeMap_Raw_size(v_00_u03b1_419_, v_00_u03b2_420_, v_cmp_421_, v_t_422_);
lean_dec(v_t_422_);
lean_dec_ref(v_cmp_421_);
return v_res_423_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty___redArg(lean_object* v_t_424_){
_start:
{
if (lean_obj_tag(v_t_424_) == 0)
{
uint8_t v___x_425_; 
v___x_425_ = 0;
return v___x_425_;
}
else
{
uint8_t v___x_426_; 
v___x_426_ = 1;
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___redArg___boxed(lean_object* v_t_427_){
_start:
{
uint8_t v_res_428_; lean_object* v_r_429_; 
v_res_428_ = l_Std_TreeMap_Raw_isEmpty___redArg(v_t_427_);
lean_dec(v_t_427_);
v_r_429_ = lean_box(v_res_428_);
return v_r_429_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_isEmpty(lean_object* v_00_u03b1_430_, lean_object* v_00_u03b2_431_, lean_object* v_cmp_432_, lean_object* v_t_433_){
_start:
{
if (lean_obj_tag(v_t_433_) == 0)
{
uint8_t v___x_434_; 
v___x_434_ = 0;
return v___x_434_;
}
else
{
uint8_t v___x_435_; 
v___x_435_ = 1;
return v___x_435_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_isEmpty___boxed(lean_object* v_00_u03b1_436_, lean_object* v_00_u03b2_437_, lean_object* v_cmp_438_, lean_object* v_t_439_){
_start:
{
uint8_t v_res_440_; lean_object* v_r_441_; 
v_res_440_ = l_Std_TreeMap_Raw_isEmpty(v_00_u03b1_436_, v_00_u03b2_437_, v_cmp_438_, v_t_439_);
lean_dec(v_t_439_);
lean_dec_ref(v_cmp_438_);
v_r_441_ = lean_box(v_res_440_);
return v_r_441_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase___redArg(lean_object* v_cmp_442_, lean_object* v_t_443_, lean_object* v_a_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_442_, v_a_444_, v_t_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_erase(lean_object* v_00_u03b1_446_, lean_object* v_00_u03b2_447_, lean_object* v_cmp_448_, lean_object* v_t_449_, lean_object* v_a_450_){
_start:
{
lean_object* v___x_451_; 
v___x_451_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_448_, v_a_450_, v_t_449_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f___redArg(lean_object* v_cmp_452_, lean_object* v_t_453_, lean_object* v_a_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_452_, v_t_453_, v_a_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x3f(lean_object* v_00_u03b1_456_, lean_object* v_00_u03b2_457_, lean_object* v_cmp_458_, lean_object* v_t_459_, lean_object* v_a_460_){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_458_, v_t_459_, v_a_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get___redArg(lean_object* v_cmp_462_, lean_object* v_t_463_, lean_object* v_a_464_){
_start:
{
lean_object* v___x_465_; 
v___x_465_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_462_, v_t_463_, v_a_464_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get(lean_object* v_00_u03b1_466_, lean_object* v_00_u03b2_467_, lean_object* v_cmp_468_, lean_object* v_t_469_, lean_object* v_a_470_, lean_object* v_h_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_468_, v_t_469_, v_a_470_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21___redArg(lean_object* v_cmp_473_, lean_object* v_inst_474_, lean_object* v_t_475_, lean_object* v_a_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_473_, v_inst_474_, v_t_475_, v_a_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_get_x21(lean_object* v_00_u03b1_478_, lean_object* v_00_u03b2_479_, lean_object* v_cmp_480_, lean_object* v_inst_481_, lean_object* v_t_482_, lean_object* v_a_483_){
_start:
{
lean_object* v___x_484_; 
v___x_484_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_480_, v_inst_481_, v_t_482_, v_a_483_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg(lean_object* v_cmp_485_, lean_object* v_t_486_, lean_object* v_a_487_, lean_object* v_fallback_488_){
_start:
{
lean_object* v___x_489_; 
v___x_489_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_485_, v_t_486_, v_a_487_, v_fallback_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___redArg___boxed(lean_object* v_cmp_490_, lean_object* v_t_491_, lean_object* v_a_492_, lean_object* v_fallback_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l_Std_TreeMap_Raw_getD___redArg(v_cmp_490_, v_t_491_, v_a_492_, v_fallback_493_);
lean_dec(v_fallback_493_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD(lean_object* v_00_u03b1_495_, lean_object* v_00_u03b2_496_, lean_object* v_cmp_497_, lean_object* v_t_498_, lean_object* v_a_499_, lean_object* v_fallback_500_){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_cmp_497_, v_t_498_, v_a_499_, v_fallback_500_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getD___boxed(lean_object* v_00_u03b1_502_, lean_object* v_00_u03b2_503_, lean_object* v_cmp_504_, lean_object* v_t_505_, lean_object* v_a_506_, lean_object* v_fallback_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Std_TreeMap_Raw_getD(v_00_u03b1_502_, v_00_u03b2_503_, v_cmp_504_, v_t_505_, v_a_506_, v_fallback_507_);
lean_dec(v_fallback_507_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__0(lean_object* v_cmp_509_, lean_object* v_m_510_, lean_object* v_a_511_, lean_object* v_h_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_cmp_509_, v_m_510_, v_a_511_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__1(lean_object* v_cmp_514_, lean_object* v_m_515_, lean_object* v_a_516_){
_start:
{
lean_object* v___x_517_; 
v___x_517_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_cmp_514_, v_m_515_, v_a_516_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2(lean_object* v_cmp_518_, lean_object* v_inst_519_, lean_object* v_m_520_, lean_object* v_a_521_){
_start:
{
lean_object* v___x_522_; 
v___x_522_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_cmp_518_, v_inst_519_, v_m_520_, v_a_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg(lean_object* v_cmp_523_){
_start:
{
lean_object* v___f_524_; lean_object* v___f_525_; lean_object* v___f_526_; lean_object* v___x_527_; 
lean_inc_ref(v_cmp_523_);
v___f_524_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__0), 4, 1);
lean_closure_set(v___f_524_, 0, v_cmp_523_);
lean_inc_ref(v_cmp_523_);
v___f_525_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__1), 3, 1);
lean_closure_set(v___f_525_, 0, v_cmp_523_);
v___f_526_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg___lam__2), 4, 1);
lean_closure_set(v___f_526_, 0, v_cmp_523_);
v___x_527_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_527_, 0, v___f_524_);
lean_ctor_set(v___x_527_, 1, v___f_525_);
lean_ctor_set(v___x_527_, 2, v___f_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instGetElem_x3fMem(lean_object* v_00_u03b1_528_, lean_object* v_00_u03b2_529_, lean_object* v_cmp_530_){
_start:
{
lean_object* v___x_531_; 
v___x_531_ = l_Std_TreeMap_Raw_instGetElem_x3fMem___redArg(v_cmp_530_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f___redArg(lean_object* v_cmp_532_, lean_object* v_t_533_, lean_object* v_a_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_532_, v_t_533_, v_a_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x3f(lean_object* v_00_u03b1_536_, lean_object* v_00_u03b2_537_, lean_object* v_cmp_538_, lean_object* v_t_539_, lean_object* v_a_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_538_, v_t_539_, v_a_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey___redArg(lean_object* v_cmp_542_, lean_object* v_t_543_, lean_object* v_a_544_){
_start:
{
lean_object* v___x_545_; 
v___x_545_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_542_, v_t_543_, v_a_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey(lean_object* v_00_u03b1_546_, lean_object* v_00_u03b2_547_, lean_object* v_cmp_548_, lean_object* v_t_549_, lean_object* v_a_550_, lean_object* v_h_551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_548_, v_t_549_, v_a_550_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21___redArg(lean_object* v_cmp_553_, lean_object* v_inst_554_, lean_object* v_t_555_, lean_object* v_a_556_){
_start:
{
lean_object* v___x_557_; 
v___x_557_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_553_, v_t_555_, v_a_556_, v_inst_554_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKey_x21(lean_object* v_00_u03b1_558_, lean_object* v_00_u03b2_559_, lean_object* v_cmp_560_, lean_object* v_inst_561_, lean_object* v_t_562_, lean_object* v_a_563_){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_560_, v_t_562_, v_a_563_, v_inst_561_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg(lean_object* v_cmp_565_, lean_object* v_t_566_, lean_object* v_a_567_, lean_object* v_fallback_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_565_, v_t_566_, v_a_567_, v_fallback_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___redArg___boxed(lean_object* v_cmp_570_, lean_object* v_t_571_, lean_object* v_a_572_, lean_object* v_fallback_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l_Std_TreeMap_Raw_getKeyD___redArg(v_cmp_570_, v_t_571_, v_a_572_, v_fallback_573_);
lean_dec(v_fallback_573_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD(lean_object* v_00_u03b1_575_, lean_object* v_00_u03b2_576_, lean_object* v_cmp_577_, lean_object* v_t_578_, lean_object* v_a_579_, lean_object* v_fallback_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_577_, v_t_578_, v_a_579_, v_fallback_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyD___boxed(lean_object* v_00_u03b1_582_, lean_object* v_00_u03b2_583_, lean_object* v_cmp_584_, lean_object* v_t_585_, lean_object* v_a_586_, lean_object* v_fallback_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l_Std_TreeMap_Raw_getKeyD(v_00_u03b1_582_, v_00_u03b2_583_, v_cmp_584_, v_t_585_, v_a_586_, v_fallback_587_);
lean_dec(v_fallback_587_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg(lean_object* v_t_589_){
_start:
{
lean_object* v___x_590_; 
v___x_590_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_589_);
return v___x_590_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___redArg___boxed(lean_object* v_t_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Std_TreeMap_Raw_minEntry_x3f___redArg(v_t_591_);
lean_dec(v_t_591_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f(lean_object* v_00_u03b1_593_, lean_object* v_00_u03b2_594_, lean_object* v_cmp_595_, lean_object* v_t_596_){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_t_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x3f___boxed(lean_object* v_00_u03b1_598_, lean_object* v_00_u03b2_599_, lean_object* v_cmp_600_, lean_object* v_t_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_Std_TreeMap_Raw_minEntry_x3f(v_00_u03b1_598_, v_00_u03b2_599_, v_cmp_600_, v_t_601_);
lean_dec(v_t_601_);
lean_dec_ref(v_cmp_600_);
return v_res_602_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg(lean_object* v_inst_603_, lean_object* v_t_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_603_, v_t_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___redArg___boxed(lean_object* v_inst_606_, lean_object* v_t_607_){
_start:
{
lean_object* v_res_608_; 
v_res_608_ = l_Std_TreeMap_Raw_minEntry_x21___redArg(v_inst_606_, v_t_607_);
lean_dec(v_t_607_);
return v_res_608_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21(lean_object* v_00_u03b1_609_, lean_object* v_00_u03b2_610_, lean_object* v_cmp_611_, lean_object* v_inst_612_, lean_object* v_t_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_612_, v_t_613_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntry_x21___boxed(lean_object* v_00_u03b1_615_, lean_object* v_00_u03b2_616_, lean_object* v_cmp_617_, lean_object* v_inst_618_, lean_object* v_t_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l_Std_TreeMap_Raw_minEntry_x21(v_00_u03b1_615_, v_00_u03b2_616_, v_cmp_617_, v_inst_618_, v_t_619_);
lean_dec(v_t_619_);
lean_dec_ref(v_cmp_617_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg(lean_object* v_t_621_, lean_object* v_fallback_622_){
_start:
{
lean_object* v___x_623_; 
v___x_623_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_621_, v_fallback_622_);
return v___x_623_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___redArg___boxed(lean_object* v_t_624_, lean_object* v_fallback_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l_Std_TreeMap_Raw_minEntryD___redArg(v_t_624_, v_fallback_625_);
lean_dec_ref(v_fallback_625_);
lean_dec(v_t_624_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD(lean_object* v_00_u03b1_627_, lean_object* v_00_u03b2_628_, lean_object* v_cmp_629_, lean_object* v_t_630_, lean_object* v_fallback_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_t_630_, v_fallback_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minEntryD___boxed(lean_object* v_00_u03b1_633_, lean_object* v_00_u03b2_634_, lean_object* v_cmp_635_, lean_object* v_t_636_, lean_object* v_fallback_637_){
_start:
{
lean_object* v_res_638_; 
v_res_638_ = l_Std_TreeMap_Raw_minEntryD(v_00_u03b1_633_, v_00_u03b2_634_, v_cmp_635_, v_t_636_, v_fallback_637_);
lean_dec_ref(v_fallback_637_);
lean_dec(v_t_636_);
lean_dec_ref(v_cmp_635_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg(lean_object* v_t_639_){
_start:
{
lean_object* v___x_640_; 
v___x_640_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___redArg___boxed(lean_object* v_t_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_Std_TreeMap_Raw_maxEntry_x3f___redArg(v_t_641_);
lean_dec(v_t_641_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f(lean_object* v_00_u03b1_643_, lean_object* v_00_u03b2_644_, lean_object* v_cmp_645_, lean_object* v_t_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_t_646_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x3f___boxed(lean_object* v_00_u03b1_648_, lean_object* v_00_u03b2_649_, lean_object* v_cmp_650_, lean_object* v_t_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Std_TreeMap_Raw_maxEntry_x3f(v_00_u03b1_648_, v_00_u03b2_649_, v_cmp_650_, v_t_651_);
lean_dec(v_t_651_);
lean_dec_ref(v_cmp_650_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg(lean_object* v_inst_653_, lean_object* v_t_654_){
_start:
{
lean_object* v___x_655_; 
v___x_655_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_653_, v_t_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___redArg___boxed(lean_object* v_inst_656_, lean_object* v_t_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Std_TreeMap_Raw_maxEntry_x21___redArg(v_inst_656_, v_t_657_);
lean_dec(v_t_657_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21(lean_object* v_00_u03b1_659_, lean_object* v_00_u03b2_660_, lean_object* v_cmp_661_, lean_object* v_inst_662_, lean_object* v_t_663_){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_662_, v_t_663_);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntry_x21___boxed(lean_object* v_00_u03b1_665_, lean_object* v_00_u03b2_666_, lean_object* v_cmp_667_, lean_object* v_inst_668_, lean_object* v_t_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l_Std_TreeMap_Raw_maxEntry_x21(v_00_u03b1_665_, v_00_u03b2_666_, v_cmp_667_, v_inst_668_, v_t_669_);
lean_dec(v_t_669_);
lean_dec_ref(v_cmp_667_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg(lean_object* v_t_671_, lean_object* v_fallback_672_){
_start:
{
lean_object* v___x_673_; 
v___x_673_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_671_, v_fallback_672_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___redArg___boxed(lean_object* v_t_674_, lean_object* v_fallback_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_Std_TreeMap_Raw_maxEntryD___redArg(v_t_674_, v_fallback_675_);
lean_dec_ref(v_fallback_675_);
lean_dec(v_t_674_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD(lean_object* v_00_u03b1_677_, lean_object* v_00_u03b2_678_, lean_object* v_cmp_679_, lean_object* v_t_680_, lean_object* v_fallback_681_){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_t_680_, v_fallback_681_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxEntryD___boxed(lean_object* v_00_u03b1_683_, lean_object* v_00_u03b2_684_, lean_object* v_cmp_685_, lean_object* v_t_686_, lean_object* v_fallback_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_Std_TreeMap_Raw_maxEntryD(v_00_u03b1_683_, v_00_u03b2_684_, v_cmp_685_, v_t_686_, v_fallback_687_);
lean_dec_ref(v_fallback_687_);
lean_dec(v_t_686_);
lean_dec_ref(v_cmp_685_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg(lean_object* v_t_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___redArg___boxed(lean_object* v_t_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l_Std_TreeMap_Raw_minKey_x3f___redArg(v_t_691_);
lean_dec(v_t_691_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f(lean_object* v_00_u03b1_693_, lean_object* v_00_u03b2_694_, lean_object* v_cmp_695_, lean_object* v_t_696_){
_start:
{
lean_object* v___x_697_; 
v___x_697_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_696_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x3f___boxed(lean_object* v_00_u03b1_698_, lean_object* v_00_u03b2_699_, lean_object* v_cmp_700_, lean_object* v_t_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l_Std_TreeMap_Raw_minKey_x3f(v_00_u03b1_698_, v_00_u03b2_699_, v_cmp_700_, v_t_701_);
lean_dec(v_t_701_);
lean_dec_ref(v_cmp_700_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg(lean_object* v_inst_703_, lean_object* v_t_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_703_, v_t_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___redArg___boxed(lean_object* v_inst_706_, lean_object* v_t_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Std_TreeMap_Raw_minKey_x21___redArg(v_inst_706_, v_t_707_);
lean_dec(v_t_707_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21(lean_object* v_00_u03b1_709_, lean_object* v_00_u03b2_710_, lean_object* v_cmp_711_, lean_object* v_inst_712_, lean_object* v_t_713_){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_712_, v_t_713_);
return v___x_714_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKey_x21___boxed(lean_object* v_00_u03b1_715_, lean_object* v_00_u03b2_716_, lean_object* v_cmp_717_, lean_object* v_inst_718_, lean_object* v_t_719_){
_start:
{
lean_object* v_res_720_; 
v_res_720_ = l_Std_TreeMap_Raw_minKey_x21(v_00_u03b1_715_, v_00_u03b2_716_, v_cmp_717_, v_inst_718_, v_t_719_);
lean_dec(v_t_719_);
lean_dec_ref(v_cmp_717_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg(lean_object* v_t_721_, lean_object* v_fallback_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_721_, v_fallback_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___redArg___boxed(lean_object* v_t_724_, lean_object* v_fallback_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Std_TreeMap_Raw_minKeyD___redArg(v_t_724_, v_fallback_725_);
lean_dec(v_fallback_725_);
lean_dec(v_t_724_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD(lean_object* v_00_u03b1_727_, lean_object* v_00_u03b2_728_, lean_object* v_cmp_729_, lean_object* v_t_730_, lean_object* v_fallback_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_730_, v_fallback_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_minKeyD___boxed(lean_object* v_00_u03b1_733_, lean_object* v_00_u03b2_734_, lean_object* v_cmp_735_, lean_object* v_t_736_, lean_object* v_fallback_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Std_TreeMap_Raw_minKeyD(v_00_u03b1_733_, v_00_u03b2_734_, v_cmp_735_, v_t_736_, v_fallback_737_);
lean_dec(v_fallback_737_);
lean_dec(v_t_736_);
lean_dec_ref(v_cmp_735_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg(lean_object* v_t_739_){
_start:
{
lean_object* v___x_740_; 
v___x_740_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_739_);
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___redArg___boxed(lean_object* v_t_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l_Std_TreeMap_Raw_maxKey_x3f___redArg(v_t_741_);
lean_dec(v_t_741_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f(lean_object* v_00_u03b1_743_, lean_object* v_00_u03b2_744_, lean_object* v_cmp_745_, lean_object* v_t_746_){
_start:
{
lean_object* v___x_747_; 
v___x_747_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_746_);
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x3f___boxed(lean_object* v_00_u03b1_748_, lean_object* v_00_u03b2_749_, lean_object* v_cmp_750_, lean_object* v_t_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Std_TreeMap_Raw_maxKey_x3f(v_00_u03b1_748_, v_00_u03b2_749_, v_cmp_750_, v_t_751_);
lean_dec(v_t_751_);
lean_dec_ref(v_cmp_750_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg(lean_object* v_inst_753_, lean_object* v_t_754_){
_start:
{
lean_object* v___x_755_; 
v___x_755_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_753_, v_t_754_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___redArg___boxed(lean_object* v_inst_756_, lean_object* v_t_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Std_TreeMap_Raw_maxKey_x21___redArg(v_inst_756_, v_t_757_);
lean_dec(v_t_757_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21(lean_object* v_00_u03b1_759_, lean_object* v_00_u03b2_760_, lean_object* v_cmp_761_, lean_object* v_inst_762_, lean_object* v_t_763_){
_start:
{
lean_object* v___x_764_; 
v___x_764_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_762_, v_t_763_);
return v___x_764_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKey_x21___boxed(lean_object* v_00_u03b1_765_, lean_object* v_00_u03b2_766_, lean_object* v_cmp_767_, lean_object* v_inst_768_, lean_object* v_t_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l_Std_TreeMap_Raw_maxKey_x21(v_00_u03b1_765_, v_00_u03b2_766_, v_cmp_767_, v_inst_768_, v_t_769_);
lean_dec(v_t_769_);
lean_dec_ref(v_cmp_767_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg(lean_object* v_t_771_, lean_object* v_fallback_772_){
_start:
{
lean_object* v___x_773_; 
v___x_773_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_771_, v_fallback_772_);
return v___x_773_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___redArg___boxed(lean_object* v_t_774_, lean_object* v_fallback_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l_Std_TreeMap_Raw_maxKeyD___redArg(v_t_774_, v_fallback_775_);
lean_dec(v_fallback_775_);
lean_dec(v_t_774_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD(lean_object* v_00_u03b1_777_, lean_object* v_00_u03b2_778_, lean_object* v_cmp_779_, lean_object* v_t_780_, lean_object* v_fallback_781_){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_780_, v_fallback_781_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_maxKeyD___boxed(lean_object* v_00_u03b1_783_, lean_object* v_00_u03b2_784_, lean_object* v_cmp_785_, lean_object* v_t_786_, lean_object* v_fallback_787_){
_start:
{
lean_object* v_res_788_; 
v_res_788_ = l_Std_TreeMap_Raw_maxKeyD(v_00_u03b1_783_, v_00_u03b2_784_, v_cmp_785_, v_t_786_, v_fallback_787_);
lean_dec(v_fallback_787_);
lean_dec(v_t_786_);
lean_dec_ref(v_cmp_785_);
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg(lean_object* v_t_789_, lean_object* v_n_790_){
_start:
{
lean_object* v___x_791_; 
v___x_791_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_789_, v_n_790_);
return v___x_791_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg___boxed(lean_object* v_t_792_, lean_object* v_n_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Std_TreeMap_Raw_entryAtIdx_x3f___redArg(v_t_792_, v_n_793_);
lean_dec(v_t_792_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f(lean_object* v_00_u03b1_795_, lean_object* v_00_u03b2_796_, lean_object* v_cmp_797_, lean_object* v_t_798_, lean_object* v_n_799_){
_start:
{
lean_object* v___x_800_; 
v___x_800_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_t_798_, v_n_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_801_, lean_object* v_00_u03b2_802_, lean_object* v_cmp_803_, lean_object* v_t_804_, lean_object* v_n_805_){
_start:
{
lean_object* v_res_806_; 
v_res_806_ = l_Std_TreeMap_Raw_entryAtIdx_x3f(v_00_u03b1_801_, v_00_u03b2_802_, v_cmp_803_, v_t_804_, v_n_805_);
lean_dec(v_t_804_);
lean_dec_ref(v_cmp_803_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg(lean_object* v_inst_807_, lean_object* v_t_808_, lean_object* v_n_809_){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_807_, v_t_808_, v_n_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_811_, lean_object* v_t_812_, lean_object* v_n_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_Std_TreeMap_Raw_entryAtIdx_x21___redArg(v_inst_811_, v_t_812_, v_n_813_);
lean_dec(v_t_812_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21(lean_object* v_00_u03b1_815_, lean_object* v_00_u03b2_816_, lean_object* v_cmp_817_, lean_object* v_inst_818_, lean_object* v_t_819_, lean_object* v_n_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_818_, v_t_819_, v_n_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_822_, lean_object* v_00_u03b2_823_, lean_object* v_cmp_824_, lean_object* v_inst_825_, lean_object* v_t_826_, lean_object* v_n_827_){
_start:
{
lean_object* v_res_828_; 
v_res_828_ = l_Std_TreeMap_Raw_entryAtIdx_x21(v_00_u03b1_822_, v_00_u03b2_823_, v_cmp_824_, v_inst_825_, v_t_826_, v_n_827_);
lean_dec(v_t_826_);
lean_dec_ref(v_cmp_824_);
return v_res_828_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg(lean_object* v_t_829_, lean_object* v_n_830_, lean_object* v_fallback_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_829_, v_n_830_, v_fallback_831_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___redArg___boxed(lean_object* v_t_833_, lean_object* v_n_834_, lean_object* v_fallback_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_Std_TreeMap_Raw_entryAtIdxD___redArg(v_t_833_, v_n_834_, v_fallback_835_);
lean_dec_ref(v_fallback_835_);
lean_dec(v_t_833_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD(lean_object* v_00_u03b1_837_, lean_object* v_00_u03b2_838_, lean_object* v_cmp_839_, lean_object* v_t_840_, lean_object* v_n_841_, lean_object* v_fallback_842_){
_start:
{
lean_object* v___x_843_; 
v___x_843_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_t_840_, v_n_841_, v_fallback_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_entryAtIdxD___boxed(lean_object* v_00_u03b1_844_, lean_object* v_00_u03b2_845_, lean_object* v_cmp_846_, lean_object* v_t_847_, lean_object* v_n_848_, lean_object* v_fallback_849_){
_start:
{
lean_object* v_res_850_; 
v_res_850_ = l_Std_TreeMap_Raw_entryAtIdxD(v_00_u03b1_844_, v_00_u03b2_845_, v_cmp_846_, v_t_847_, v_n_848_, v_fallback_849_);
lean_dec_ref(v_fallback_849_);
lean_dec(v_t_847_);
lean_dec_ref(v_cmp_846_);
return v_res_850_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg(lean_object* v_t_851_, lean_object* v_n_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_851_, v_n_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg___boxed(lean_object* v_t_854_, lean_object* v_n_855_){
_start:
{
lean_object* v_res_856_; 
v_res_856_ = l_Std_TreeMap_Raw_keyAtIdx_x3f___redArg(v_t_854_, v_n_855_);
lean_dec(v_t_854_);
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f(lean_object* v_00_u03b1_857_, lean_object* v_00_u03b2_858_, lean_object* v_cmp_859_, lean_object* v_t_860_, lean_object* v_n_861_){
_start:
{
lean_object* v___x_862_; 
v___x_862_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_860_, v_n_861_);
return v___x_862_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_863_, lean_object* v_00_u03b2_864_, lean_object* v_cmp_865_, lean_object* v_t_866_, lean_object* v_n_867_){
_start:
{
lean_object* v_res_868_; 
v_res_868_ = l_Std_TreeMap_Raw_keyAtIdx_x3f(v_00_u03b1_863_, v_00_u03b2_864_, v_cmp_865_, v_t_866_, v_n_867_);
lean_dec(v_t_866_);
lean_dec_ref(v_cmp_865_);
return v_res_868_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg(lean_object* v_inst_869_, lean_object* v_t_870_, lean_object* v_n_871_){
_start:
{
lean_object* v___x_872_; 
v___x_872_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_869_, v_t_870_, v_n_871_);
return v___x_872_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_873_, lean_object* v_t_874_, lean_object* v_n_875_){
_start:
{
lean_object* v_res_876_; 
v_res_876_ = l_Std_TreeMap_Raw_keyAtIdx_x21___redArg(v_inst_873_, v_t_874_, v_n_875_);
lean_dec(v_t_874_);
return v_res_876_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21(lean_object* v_00_u03b1_877_, lean_object* v_00_u03b2_878_, lean_object* v_cmp_879_, lean_object* v_inst_880_, lean_object* v_t_881_, lean_object* v_n_882_){
_start:
{
lean_object* v___x_883_; 
v___x_883_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_880_, v_t_881_, v_n_882_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_884_, lean_object* v_00_u03b2_885_, lean_object* v_cmp_886_, lean_object* v_inst_887_, lean_object* v_t_888_, lean_object* v_n_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Std_TreeMap_Raw_keyAtIdx_x21(v_00_u03b1_884_, v_00_u03b2_885_, v_cmp_886_, v_inst_887_, v_t_888_, v_n_889_);
lean_dec(v_t_888_);
lean_dec_ref(v_cmp_886_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg(lean_object* v_t_891_, lean_object* v_n_892_, lean_object* v_fallback_893_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_891_, v_n_892_, v_fallback_893_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___redArg___boxed(lean_object* v_t_895_, lean_object* v_n_896_, lean_object* v_fallback_897_){
_start:
{
lean_object* v_res_898_; 
v_res_898_ = l_Std_TreeMap_Raw_keyAtIdxD___redArg(v_t_895_, v_n_896_, v_fallback_897_);
lean_dec(v_fallback_897_);
lean_dec(v_t_895_);
return v_res_898_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD(lean_object* v_00_u03b1_899_, lean_object* v_00_u03b2_900_, lean_object* v_cmp_901_, lean_object* v_t_902_, lean_object* v_n_903_, lean_object* v_fallback_904_){
_start:
{
lean_object* v___x_905_; 
v___x_905_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_902_, v_n_903_, v_fallback_904_);
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keyAtIdxD___boxed(lean_object* v_00_u03b1_906_, lean_object* v_00_u03b2_907_, lean_object* v_cmp_908_, lean_object* v_t_909_, lean_object* v_n_910_, lean_object* v_fallback_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l_Std_TreeMap_Raw_keyAtIdxD(v_00_u03b1_906_, v_00_u03b2_907_, v_cmp_908_, v_t_909_, v_n_910_, v_fallback_911_);
lean_dec(v_fallback_911_);
lean_dec(v_t_909_);
lean_dec_ref(v_cmp_908_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f___redArg(lean_object* v_cmp_913_, lean_object* v_t_914_, lean_object* v_k_915_){
_start:
{
lean_object* v___x_916_; lean_object* v___x_917_; 
v___x_916_ = lean_box(0);
v___x_917_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_913_, v_k_915_, v___x_916_, v_t_914_);
return v___x_917_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x3f(lean_object* v_00_u03b1_918_, lean_object* v_00_u03b2_919_, lean_object* v_cmp_920_, lean_object* v_t_921_, lean_object* v_k_922_){
_start:
{
lean_object* v___x_923_; lean_object* v___x_924_; 
v___x_923_ = lean_box(0);
v___x_924_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_920_, v_k_922_, v___x_923_, v_t_921_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f___redArg(lean_object* v_cmp_925_, lean_object* v_t_926_, lean_object* v_k_927_){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; 
v___x_928_ = lean_box(0);
v___x_929_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_925_, v_k_927_, v___x_928_, v_t_926_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x3f(lean_object* v_00_u03b1_930_, lean_object* v_00_u03b2_931_, lean_object* v_cmp_932_, lean_object* v_t_933_, lean_object* v_k_934_){
_start:
{
lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_935_ = lean_box(0);
v___x_936_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_932_, v_k_934_, v___x_935_, v_t_933_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f___redArg(lean_object* v_cmp_937_, lean_object* v_t_938_, lean_object* v_k_939_){
_start:
{
lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_940_ = lean_box(0);
v___x_941_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_937_, v_k_939_, v___x_940_, v_t_938_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x3f(lean_object* v_00_u03b1_942_, lean_object* v_00_u03b2_943_, lean_object* v_cmp_944_, lean_object* v_t_945_, lean_object* v_k_946_){
_start:
{
lean_object* v___x_947_; lean_object* v___x_948_; 
v___x_947_ = lean_box(0);
v___x_948_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_944_, v_k_946_, v___x_947_, v_t_945_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f___redArg(lean_object* v_cmp_949_, lean_object* v_t_950_, lean_object* v_k_951_){
_start:
{
lean_object* v___x_952_; lean_object* v___x_953_; 
v___x_952_ = lean_box(0);
v___x_953_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_949_, v_k_951_, v___x_952_, v_t_950_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x3f(lean_object* v_00_u03b1_954_, lean_object* v_00_u03b2_955_, lean_object* v_cmp_956_, lean_object* v_t_957_, lean_object* v_k_958_){
_start:
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_box(0);
v___x_960_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_956_, v_k_958_, v___x_959_, v_t_957_);
return v___x_960_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v___x_964_ = ((lean_object*)(l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__2));
v___x_965_ = lean_unsigned_to_nat(14u);
v___x_966_ = lean_unsigned_to_nat(22u);
v___x_967_ = ((lean_object*)(l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__1));
v___x_968_ = ((lean_object*)(l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__0));
v___x_969_ = l_mkPanicMessageWithDecl(v___x_968_, v___x_967_, v___x_966_, v___x_965_, v___x_964_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21___redArg(lean_object* v_cmp_970_, lean_object* v_inst_971_, lean_object* v_t_972_, lean_object* v_k_973_){
_start:
{
lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_974_ = lean_box(0);
v___x_975_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_970_, v_k_973_, v___x_974_, v_t_972_);
if (lean_obj_tag(v___x_975_) == 0)
{
lean_object* v___x_976_; lean_object* v___x_977_; 
v___x_976_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_977_ = l_panic___redArg(v_inst_971_, v___x_976_);
return v___x_977_;
}
else
{
lean_object* v_val_978_; 
lean_dec_ref(v_inst_971_);
v_val_978_ = lean_ctor_get(v___x_975_, 0);
lean_inc(v_val_978_);
lean_dec_ref(v___x_975_);
return v_val_978_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGE_x21(lean_object* v_00_u03b1_979_, lean_object* v_00_u03b2_980_, lean_object* v_cmp_981_, lean_object* v_inst_982_, lean_object* v_t_983_, lean_object* v_k_984_){
_start:
{
lean_object* v___x_985_; lean_object* v___x_986_; 
v___x_985_ = lean_box(0);
v___x_986_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_981_, v_k_984_, v___x_985_, v_t_983_);
if (lean_obj_tag(v___x_986_) == 0)
{
lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_987_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_988_ = l_panic___redArg(v_inst_982_, v___x_987_);
return v___x_988_;
}
else
{
lean_object* v_val_989_; 
lean_dec_ref(v_inst_982_);
v_val_989_ = lean_ctor_get(v___x_986_, 0);
lean_inc(v_val_989_);
lean_dec_ref(v___x_986_);
return v_val_989_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21___redArg(lean_object* v_cmp_990_, lean_object* v_inst_991_, lean_object* v_t_992_, lean_object* v_k_993_){
_start:
{
lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_994_ = lean_box(0);
v___x_995_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_990_, v_k_993_, v___x_994_, v_t_992_);
if (lean_obj_tag(v___x_995_) == 0)
{
lean_object* v___x_996_; lean_object* v___x_997_; 
v___x_996_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_997_ = l_panic___redArg(v_inst_991_, v___x_996_);
return v___x_997_;
}
else
{
lean_object* v_val_998_; 
lean_dec_ref(v_inst_991_);
v_val_998_ = lean_ctor_get(v___x_995_, 0);
lean_inc(v_val_998_);
lean_dec_ref(v___x_995_);
return v_val_998_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGT_x21(lean_object* v_00_u03b1_999_, lean_object* v_00_u03b2_1000_, lean_object* v_cmp_1001_, lean_object* v_inst_1002_, lean_object* v_t_1003_, lean_object* v_k_1004_){
_start:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1005_ = lean_box(0);
v___x_1006_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1001_, v_k_1004_, v___x_1005_, v_t_1003_);
if (lean_obj_tag(v___x_1006_) == 0)
{
lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_1007_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1008_ = l_panic___redArg(v_inst_1002_, v___x_1007_);
return v___x_1008_;
}
else
{
lean_object* v_val_1009_; 
lean_dec_ref(v_inst_1002_);
v_val_1009_ = lean_ctor_get(v___x_1006_, 0);
lean_inc(v_val_1009_);
lean_dec_ref(v___x_1006_);
return v_val_1009_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21___redArg(lean_object* v_cmp_1010_, lean_object* v_inst_1011_, lean_object* v_t_1012_, lean_object* v_k_1013_){
_start:
{
lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1014_ = lean_box(0);
v___x_1015_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1010_, v_k_1013_, v___x_1014_, v_t_1012_);
if (lean_obj_tag(v___x_1015_) == 0)
{
lean_object* v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1017_ = l_panic___redArg(v_inst_1011_, v___x_1016_);
return v___x_1017_;
}
else
{
lean_object* v_val_1018_; 
lean_dec_ref(v_inst_1011_);
v_val_1018_ = lean_ctor_get(v___x_1015_, 0);
lean_inc(v_val_1018_);
lean_dec_ref(v___x_1015_);
return v_val_1018_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLE_x21(lean_object* v_00_u03b1_1019_, lean_object* v_00_u03b2_1020_, lean_object* v_cmp_1021_, lean_object* v_inst_1022_, lean_object* v_t_1023_, lean_object* v_k_1024_){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = lean_box(0);
v___x_1026_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1021_, v_k_1024_, v___x_1025_, v_t_1023_);
if (lean_obj_tag(v___x_1026_) == 0)
{
lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1027_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1028_ = l_panic___redArg(v_inst_1022_, v___x_1027_);
return v___x_1028_;
}
else
{
lean_object* v_val_1029_; 
lean_dec_ref(v_inst_1022_);
v_val_1029_ = lean_ctor_get(v___x_1026_, 0);
lean_inc(v_val_1029_);
lean_dec_ref(v___x_1026_);
return v_val_1029_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21___redArg(lean_object* v_cmp_1030_, lean_object* v_inst_1031_, lean_object* v_t_1032_, lean_object* v_k_1033_){
_start:
{
lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1034_ = lean_box(0);
v___x_1035_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1030_, v_k_1033_, v___x_1034_, v_t_1032_);
if (lean_obj_tag(v___x_1035_) == 0)
{
lean_object* v___x_1036_; lean_object* v___x_1037_; 
v___x_1036_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1037_ = l_panic___redArg(v_inst_1031_, v___x_1036_);
return v___x_1037_;
}
else
{
lean_object* v_val_1038_; 
lean_dec_ref(v_inst_1031_);
v_val_1038_ = lean_ctor_get(v___x_1035_, 0);
lean_inc(v_val_1038_);
lean_dec_ref(v___x_1035_);
return v_val_1038_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLT_x21(lean_object* v_00_u03b1_1039_, lean_object* v_00_u03b2_1040_, lean_object* v_cmp_1041_, lean_object* v_inst_1042_, lean_object* v_t_1043_, lean_object* v_k_1044_){
_start:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = lean_box(0);
v___x_1046_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1041_, v_k_1044_, v___x_1045_, v_t_1043_);
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_object* v___x_1047_; lean_object* v___x_1048_; 
v___x_1047_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1048_ = l_panic___redArg(v_inst_1042_, v___x_1047_);
return v___x_1048_;
}
else
{
lean_object* v_val_1049_; 
lean_dec_ref(v_inst_1042_);
v_val_1049_ = lean_ctor_get(v___x_1046_, 0);
lean_inc(v_val_1049_);
lean_dec_ref(v___x_1046_);
return v_val_1049_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg(lean_object* v_cmp_1050_, lean_object* v_t_1051_, lean_object* v_k_1052_, lean_object* v_fallback_1053_){
_start:
{
lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1054_ = lean_box(0);
v___x_1055_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1050_, v_k_1052_, v___x_1054_, v_t_1051_);
if (lean_obj_tag(v___x_1055_) == 0)
{
lean_inc_ref(v_fallback_1053_);
return v_fallback_1053_;
}
else
{
lean_object* v_val_1056_; 
v_val_1056_ = lean_ctor_get(v___x_1055_, 0);
lean_inc(v_val_1056_);
lean_dec_ref(v___x_1055_);
return v_val_1056_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___redArg___boxed(lean_object* v_cmp_1057_, lean_object* v_t_1058_, lean_object* v_k_1059_, lean_object* v_fallback_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_Std_TreeMap_Raw_getEntryGED___redArg(v_cmp_1057_, v_t_1058_, v_k_1059_, v_fallback_1060_);
lean_dec_ref(v_fallback_1060_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED(lean_object* v_00_u03b1_1062_, lean_object* v_00_u03b2_1063_, lean_object* v_cmp_1064_, lean_object* v_t_1065_, lean_object* v_k_1066_, lean_object* v_fallback_1067_){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1068_ = lean_box(0);
v___x_1069_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_cmp_1064_, v_k_1066_, v___x_1068_, v_t_1065_);
if (lean_obj_tag(v___x_1069_) == 0)
{
lean_inc_ref(v_fallback_1067_);
return v_fallback_1067_;
}
else
{
lean_object* v_val_1070_; 
v_val_1070_ = lean_ctor_get(v___x_1069_, 0);
lean_inc(v_val_1070_);
lean_dec_ref(v___x_1069_);
return v_val_1070_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGED___boxed(lean_object* v_00_u03b1_1071_, lean_object* v_00_u03b2_1072_, lean_object* v_cmp_1073_, lean_object* v_t_1074_, lean_object* v_k_1075_, lean_object* v_fallback_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l_Std_TreeMap_Raw_getEntryGED(v_00_u03b1_1071_, v_00_u03b2_1072_, v_cmp_1073_, v_t_1074_, v_k_1075_, v_fallback_1076_);
lean_dec_ref(v_fallback_1076_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg(lean_object* v_cmp_1078_, lean_object* v_t_1079_, lean_object* v_k_1080_, lean_object* v_fallback_1081_){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; 
v___x_1082_ = lean_box(0);
v___x_1083_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1078_, v_k_1080_, v___x_1082_, v_t_1079_);
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_inc_ref(v_fallback_1081_);
return v_fallback_1081_;
}
else
{
lean_object* v_val_1084_; 
v_val_1084_ = lean_ctor_get(v___x_1083_, 0);
lean_inc(v_val_1084_);
lean_dec_ref(v___x_1083_);
return v_val_1084_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___redArg___boxed(lean_object* v_cmp_1085_, lean_object* v_t_1086_, lean_object* v_k_1087_, lean_object* v_fallback_1088_){
_start:
{
lean_object* v_res_1089_; 
v_res_1089_ = l_Std_TreeMap_Raw_getEntryGTD___redArg(v_cmp_1085_, v_t_1086_, v_k_1087_, v_fallback_1088_);
lean_dec_ref(v_fallback_1088_);
return v_res_1089_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD(lean_object* v_00_u03b1_1090_, lean_object* v_00_u03b2_1091_, lean_object* v_cmp_1092_, lean_object* v_t_1093_, lean_object* v_k_1094_, lean_object* v_fallback_1095_){
_start:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = lean_box(0);
v___x_1097_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_cmp_1092_, v_k_1094_, v___x_1096_, v_t_1093_);
if (lean_obj_tag(v___x_1097_) == 0)
{
lean_inc_ref(v_fallback_1095_);
return v_fallback_1095_;
}
else
{
lean_object* v_val_1098_; 
v_val_1098_ = lean_ctor_get(v___x_1097_, 0);
lean_inc(v_val_1098_);
lean_dec_ref(v___x_1097_);
return v_val_1098_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryGTD___boxed(lean_object* v_00_u03b1_1099_, lean_object* v_00_u03b2_1100_, lean_object* v_cmp_1101_, lean_object* v_t_1102_, lean_object* v_k_1103_, lean_object* v_fallback_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Std_TreeMap_Raw_getEntryGTD(v_00_u03b1_1099_, v_00_u03b2_1100_, v_cmp_1101_, v_t_1102_, v_k_1103_, v_fallback_1104_);
lean_dec_ref(v_fallback_1104_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg(lean_object* v_cmp_1106_, lean_object* v_t_1107_, lean_object* v_k_1108_, lean_object* v_fallback_1109_){
_start:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1110_ = lean_box(0);
v___x_1111_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1106_, v_k_1108_, v___x_1110_, v_t_1107_);
if (lean_obj_tag(v___x_1111_) == 0)
{
lean_inc_ref(v_fallback_1109_);
return v_fallback_1109_;
}
else
{
lean_object* v_val_1112_; 
v_val_1112_ = lean_ctor_get(v___x_1111_, 0);
lean_inc(v_val_1112_);
lean_dec_ref(v___x_1111_);
return v_val_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___redArg___boxed(lean_object* v_cmp_1113_, lean_object* v_t_1114_, lean_object* v_k_1115_, lean_object* v_fallback_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = l_Std_TreeMap_Raw_getEntryLED___redArg(v_cmp_1113_, v_t_1114_, v_k_1115_, v_fallback_1116_);
lean_dec_ref(v_fallback_1116_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED(lean_object* v_00_u03b1_1118_, lean_object* v_00_u03b2_1119_, lean_object* v_cmp_1120_, lean_object* v_t_1121_, lean_object* v_k_1122_, lean_object* v_fallback_1123_){
_start:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; 
v___x_1124_ = lean_box(0);
v___x_1125_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_cmp_1120_, v_k_1122_, v___x_1124_, v_t_1121_);
if (lean_obj_tag(v___x_1125_) == 0)
{
lean_inc_ref(v_fallback_1123_);
return v_fallback_1123_;
}
else
{
lean_object* v_val_1126_; 
v_val_1126_ = lean_ctor_get(v___x_1125_, 0);
lean_inc(v_val_1126_);
lean_dec_ref(v___x_1125_);
return v_val_1126_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLED___boxed(lean_object* v_00_u03b1_1127_, lean_object* v_00_u03b2_1128_, lean_object* v_cmp_1129_, lean_object* v_t_1130_, lean_object* v_k_1131_, lean_object* v_fallback_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l_Std_TreeMap_Raw_getEntryLED(v_00_u03b1_1127_, v_00_u03b2_1128_, v_cmp_1129_, v_t_1130_, v_k_1131_, v_fallback_1132_);
lean_dec_ref(v_fallback_1132_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg(lean_object* v_cmp_1134_, lean_object* v_t_1135_, lean_object* v_k_1136_, lean_object* v_fallback_1137_){
_start:
{
lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___x_1138_ = lean_box(0);
v___x_1139_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1134_, v_k_1136_, v___x_1138_, v_t_1135_);
if (lean_obj_tag(v___x_1139_) == 0)
{
lean_inc_ref(v_fallback_1137_);
return v_fallback_1137_;
}
else
{
lean_object* v_val_1140_; 
v_val_1140_ = lean_ctor_get(v___x_1139_, 0);
lean_inc(v_val_1140_);
lean_dec_ref(v___x_1139_);
return v_val_1140_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___redArg___boxed(lean_object* v_cmp_1141_, lean_object* v_t_1142_, lean_object* v_k_1143_, lean_object* v_fallback_1144_){
_start:
{
lean_object* v_res_1145_; 
v_res_1145_ = l_Std_TreeMap_Raw_getEntryLTD___redArg(v_cmp_1141_, v_t_1142_, v_k_1143_, v_fallback_1144_);
lean_dec_ref(v_fallback_1144_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD(lean_object* v_00_u03b1_1146_, lean_object* v_00_u03b2_1147_, lean_object* v_cmp_1148_, lean_object* v_t_1149_, lean_object* v_k_1150_, lean_object* v_fallback_1151_){
_start:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1152_ = lean_box(0);
v___x_1153_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_cmp_1148_, v_k_1150_, v___x_1152_, v_t_1149_);
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_inc_ref(v_fallback_1151_);
return v_fallback_1151_;
}
else
{
lean_object* v_val_1154_; 
v_val_1154_ = lean_ctor_get(v___x_1153_, 0);
lean_inc(v_val_1154_);
lean_dec_ref(v___x_1153_);
return v_val_1154_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getEntryLTD___boxed(lean_object* v_00_u03b1_1155_, lean_object* v_00_u03b2_1156_, lean_object* v_cmp_1157_, lean_object* v_t_1158_, lean_object* v_k_1159_, lean_object* v_fallback_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l_Std_TreeMap_Raw_getEntryLTD(v_00_u03b1_1155_, v_00_u03b2_1156_, v_cmp_1157_, v_t_1158_, v_k_1159_, v_fallback_1160_);
lean_dec_ref(v_fallback_1160_);
return v_res_1161_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f___redArg(lean_object* v_cmp_1162_, lean_object* v_t_1163_, lean_object* v_k_1164_){
_start:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; 
v___x_1165_ = lean_box(0);
v___x_1166_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1162_, v_k_1164_, v___x_1165_, v_t_1163_);
return v___x_1166_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x3f(lean_object* v_00_u03b1_1167_, lean_object* v_00_u03b2_1168_, lean_object* v_cmp_1169_, lean_object* v_t_1170_, lean_object* v_k_1171_){
_start:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1172_ = lean_box(0);
v___x_1173_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1169_, v_k_1171_, v___x_1172_, v_t_1170_);
return v___x_1173_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f___redArg(lean_object* v_cmp_1174_, lean_object* v_t_1175_, lean_object* v_k_1176_){
_start:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1177_ = lean_box(0);
v___x_1178_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1174_, v_k_1176_, v___x_1177_, v_t_1175_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x3f(lean_object* v_00_u03b1_1179_, lean_object* v_00_u03b2_1180_, lean_object* v_cmp_1181_, lean_object* v_t_1182_, lean_object* v_k_1183_){
_start:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1184_ = lean_box(0);
v___x_1185_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1181_, v_k_1183_, v___x_1184_, v_t_1182_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f___redArg(lean_object* v_cmp_1186_, lean_object* v_t_1187_, lean_object* v_k_1188_){
_start:
{
lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1189_ = lean_box(0);
v___x_1190_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1186_, v_k_1188_, v___x_1189_, v_t_1187_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x3f(lean_object* v_00_u03b1_1191_, lean_object* v_00_u03b2_1192_, lean_object* v_cmp_1193_, lean_object* v_t_1194_, lean_object* v_k_1195_){
_start:
{
lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1196_ = lean_box(0);
v___x_1197_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1193_, v_k_1195_, v___x_1196_, v_t_1194_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f___redArg(lean_object* v_cmp_1198_, lean_object* v_t_1199_, lean_object* v_k_1200_){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1201_ = lean_box(0);
v___x_1202_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1198_, v_k_1200_, v___x_1201_, v_t_1199_);
return v___x_1202_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x3f(lean_object* v_00_u03b1_1203_, lean_object* v_00_u03b2_1204_, lean_object* v_cmp_1205_, lean_object* v_t_1206_, lean_object* v_k_1207_){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = lean_box(0);
v___x_1209_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1205_, v_k_1207_, v___x_1208_, v_t_1206_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21___redArg(lean_object* v_cmp_1210_, lean_object* v_inst_1211_, lean_object* v_t_1212_, lean_object* v_k_1213_){
_start:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1214_ = lean_box(0);
v___x_1215_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1210_, v_k_1213_, v___x_1214_, v_t_1212_);
if (lean_obj_tag(v___x_1215_) == 0)
{
lean_object* v___x_1216_; lean_object* v___x_1217_; 
v___x_1216_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1217_ = l_panic___redArg(v_inst_1211_, v___x_1216_);
return v___x_1217_;
}
else
{
lean_object* v_val_1218_; 
lean_dec(v_inst_1211_);
v_val_1218_ = lean_ctor_get(v___x_1215_, 0);
lean_inc(v_val_1218_);
lean_dec_ref(v___x_1215_);
return v_val_1218_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGE_x21(lean_object* v_00_u03b1_1219_, lean_object* v_00_u03b2_1220_, lean_object* v_cmp_1221_, lean_object* v_inst_1222_, lean_object* v_t_1223_, lean_object* v_k_1224_){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = lean_box(0);
v___x_1226_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1221_, v_k_1224_, v___x_1225_, v_t_1223_);
if (lean_obj_tag(v___x_1226_) == 0)
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1228_ = l_panic___redArg(v_inst_1222_, v___x_1227_);
return v___x_1228_;
}
else
{
lean_object* v_val_1229_; 
lean_dec(v_inst_1222_);
v_val_1229_ = lean_ctor_get(v___x_1226_, 0);
lean_inc(v_val_1229_);
lean_dec_ref(v___x_1226_);
return v_val_1229_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21___redArg(lean_object* v_cmp_1230_, lean_object* v_inst_1231_, lean_object* v_t_1232_, lean_object* v_k_1233_){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1234_ = lean_box(0);
v___x_1235_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1230_, v_k_1233_, v___x_1234_, v_t_1232_);
if (lean_obj_tag(v___x_1235_) == 0)
{
lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1236_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1237_ = l_panic___redArg(v_inst_1231_, v___x_1236_);
return v___x_1237_;
}
else
{
lean_object* v_val_1238_; 
lean_dec(v_inst_1231_);
v_val_1238_ = lean_ctor_get(v___x_1235_, 0);
lean_inc(v_val_1238_);
lean_dec_ref(v___x_1235_);
return v_val_1238_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGT_x21(lean_object* v_00_u03b1_1239_, lean_object* v_00_u03b2_1240_, lean_object* v_cmp_1241_, lean_object* v_inst_1242_, lean_object* v_t_1243_, lean_object* v_k_1244_){
_start:
{
lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1245_ = lean_box(0);
v___x_1246_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1241_, v_k_1244_, v___x_1245_, v_t_1243_);
if (lean_obj_tag(v___x_1246_) == 0)
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1247_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1248_ = l_panic___redArg(v_inst_1242_, v___x_1247_);
return v___x_1248_;
}
else
{
lean_object* v_val_1249_; 
lean_dec(v_inst_1242_);
v_val_1249_ = lean_ctor_get(v___x_1246_, 0);
lean_inc(v_val_1249_);
lean_dec_ref(v___x_1246_);
return v_val_1249_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21___redArg(lean_object* v_cmp_1250_, lean_object* v_inst_1251_, lean_object* v_t_1252_, lean_object* v_k_1253_){
_start:
{
lean_object* v___x_1254_; lean_object* v___x_1255_; 
v___x_1254_ = lean_box(0);
v___x_1255_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1250_, v_k_1253_, v___x_1254_, v_t_1252_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1256_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1257_ = l_panic___redArg(v_inst_1251_, v___x_1256_);
return v___x_1257_;
}
else
{
lean_object* v_val_1258_; 
lean_dec(v_inst_1251_);
v_val_1258_ = lean_ctor_get(v___x_1255_, 0);
lean_inc(v_val_1258_);
lean_dec_ref(v___x_1255_);
return v_val_1258_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLE_x21(lean_object* v_00_u03b1_1259_, lean_object* v_00_u03b2_1260_, lean_object* v_cmp_1261_, lean_object* v_inst_1262_, lean_object* v_t_1263_, lean_object* v_k_1264_){
_start:
{
lean_object* v___x_1265_; lean_object* v___x_1266_; 
v___x_1265_ = lean_box(0);
v___x_1266_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1261_, v_k_1264_, v___x_1265_, v_t_1263_);
if (lean_obj_tag(v___x_1266_) == 0)
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___x_1267_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1268_ = l_panic___redArg(v_inst_1262_, v___x_1267_);
return v___x_1268_;
}
else
{
lean_object* v_val_1269_; 
lean_dec(v_inst_1262_);
v_val_1269_ = lean_ctor_get(v___x_1266_, 0);
lean_inc(v_val_1269_);
lean_dec_ref(v___x_1266_);
return v_val_1269_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21___redArg(lean_object* v_cmp_1270_, lean_object* v_inst_1271_, lean_object* v_t_1272_, lean_object* v_k_1273_){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_box(0);
v___x_1275_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1270_, v_k_1273_, v___x_1274_, v_t_1272_);
if (lean_obj_tag(v___x_1275_) == 0)
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1277_ = l_panic___redArg(v_inst_1271_, v___x_1276_);
return v___x_1277_;
}
else
{
lean_object* v_val_1278_; 
lean_dec(v_inst_1271_);
v_val_1278_ = lean_ctor_get(v___x_1275_, 0);
lean_inc(v_val_1278_);
lean_dec_ref(v___x_1275_);
return v_val_1278_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLT_x21(lean_object* v_00_u03b1_1279_, lean_object* v_00_u03b2_1280_, lean_object* v_cmp_1281_, lean_object* v_inst_1282_, lean_object* v_t_1283_, lean_object* v_k_1284_){
_start:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___x_1285_ = lean_box(0);
v___x_1286_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1281_, v_k_1284_, v___x_1285_, v_t_1283_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_object* v___x_1287_; lean_object* v___x_1288_; 
v___x_1287_ = lean_obj_once(&l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3, &l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_TreeMap_Raw_getEntryGE_x21___redArg___closed__3);
v___x_1288_ = l_panic___redArg(v_inst_1282_, v___x_1287_);
return v___x_1288_;
}
else
{
lean_object* v_val_1289_; 
lean_dec(v_inst_1282_);
v_val_1289_ = lean_ctor_get(v___x_1286_, 0);
lean_inc(v_val_1289_);
lean_dec_ref(v___x_1286_);
return v_val_1289_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg(lean_object* v_cmp_1290_, lean_object* v_t_1291_, lean_object* v_k_1292_, lean_object* v_fallback_1293_){
_start:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; 
v___x_1294_ = lean_box(0);
v___x_1295_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1290_, v_k_1292_, v___x_1294_, v_t_1291_);
if (lean_obj_tag(v___x_1295_) == 0)
{
lean_inc(v_fallback_1293_);
return v_fallback_1293_;
}
else
{
lean_object* v_val_1296_; 
v_val_1296_ = lean_ctor_get(v___x_1295_, 0);
lean_inc(v_val_1296_);
lean_dec_ref(v___x_1295_);
return v_val_1296_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___redArg___boxed(lean_object* v_cmp_1297_, lean_object* v_t_1298_, lean_object* v_k_1299_, lean_object* v_fallback_1300_){
_start:
{
lean_object* v_res_1301_; 
v_res_1301_ = l_Std_TreeMap_Raw_getKeyGED___redArg(v_cmp_1297_, v_t_1298_, v_k_1299_, v_fallback_1300_);
lean_dec(v_fallback_1300_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED(lean_object* v_00_u03b1_1302_, lean_object* v_00_u03b2_1303_, lean_object* v_cmp_1304_, lean_object* v_t_1305_, lean_object* v_k_1306_, lean_object* v_fallback_1307_){
_start:
{
lean_object* v___x_1308_; lean_object* v___x_1309_; 
v___x_1308_ = lean_box(0);
v___x_1309_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_1304_, v_k_1306_, v___x_1308_, v_t_1305_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_inc(v_fallback_1307_);
return v_fallback_1307_;
}
else
{
lean_object* v_val_1310_; 
v_val_1310_ = lean_ctor_get(v___x_1309_, 0);
lean_inc(v_val_1310_);
lean_dec_ref(v___x_1309_);
return v_val_1310_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGED___boxed(lean_object* v_00_u03b1_1311_, lean_object* v_00_u03b2_1312_, lean_object* v_cmp_1313_, lean_object* v_t_1314_, lean_object* v_k_1315_, lean_object* v_fallback_1316_){
_start:
{
lean_object* v_res_1317_; 
v_res_1317_ = l_Std_TreeMap_Raw_getKeyGED(v_00_u03b1_1311_, v_00_u03b2_1312_, v_cmp_1313_, v_t_1314_, v_k_1315_, v_fallback_1316_);
lean_dec(v_fallback_1316_);
return v_res_1317_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg(lean_object* v_cmp_1318_, lean_object* v_t_1319_, lean_object* v_k_1320_, lean_object* v_fallback_1321_){
_start:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; 
v___x_1322_ = lean_box(0);
v___x_1323_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1318_, v_k_1320_, v___x_1322_, v_t_1319_);
if (lean_obj_tag(v___x_1323_) == 0)
{
lean_inc(v_fallback_1321_);
return v_fallback_1321_;
}
else
{
lean_object* v_val_1324_; 
v_val_1324_ = lean_ctor_get(v___x_1323_, 0);
lean_inc(v_val_1324_);
lean_dec_ref(v___x_1323_);
return v_val_1324_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___redArg___boxed(lean_object* v_cmp_1325_, lean_object* v_t_1326_, lean_object* v_k_1327_, lean_object* v_fallback_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_Std_TreeMap_Raw_getKeyGTD___redArg(v_cmp_1325_, v_t_1326_, v_k_1327_, v_fallback_1328_);
lean_dec(v_fallback_1328_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD(lean_object* v_00_u03b1_1330_, lean_object* v_00_u03b2_1331_, lean_object* v_cmp_1332_, lean_object* v_t_1333_, lean_object* v_k_1334_, lean_object* v_fallback_1335_){
_start:
{
lean_object* v___x_1336_; lean_object* v___x_1337_; 
v___x_1336_ = lean_box(0);
v___x_1337_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_1332_, v_k_1334_, v___x_1336_, v_t_1333_);
if (lean_obj_tag(v___x_1337_) == 0)
{
lean_inc(v_fallback_1335_);
return v_fallback_1335_;
}
else
{
lean_object* v_val_1338_; 
v_val_1338_ = lean_ctor_get(v___x_1337_, 0);
lean_inc(v_val_1338_);
lean_dec_ref(v___x_1337_);
return v_val_1338_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyGTD___boxed(lean_object* v_00_u03b1_1339_, lean_object* v_00_u03b2_1340_, lean_object* v_cmp_1341_, lean_object* v_t_1342_, lean_object* v_k_1343_, lean_object* v_fallback_1344_){
_start:
{
lean_object* v_res_1345_; 
v_res_1345_ = l_Std_TreeMap_Raw_getKeyGTD(v_00_u03b1_1339_, v_00_u03b2_1340_, v_cmp_1341_, v_t_1342_, v_k_1343_, v_fallback_1344_);
lean_dec(v_fallback_1344_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg(lean_object* v_cmp_1346_, lean_object* v_t_1347_, lean_object* v_k_1348_, lean_object* v_fallback_1349_){
_start:
{
lean_object* v___x_1350_; lean_object* v___x_1351_; 
v___x_1350_ = lean_box(0);
v___x_1351_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1346_, v_k_1348_, v___x_1350_, v_t_1347_);
if (lean_obj_tag(v___x_1351_) == 0)
{
lean_inc(v_fallback_1349_);
return v_fallback_1349_;
}
else
{
lean_object* v_val_1352_; 
v_val_1352_ = lean_ctor_get(v___x_1351_, 0);
lean_inc(v_val_1352_);
lean_dec_ref(v___x_1351_);
return v_val_1352_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___redArg___boxed(lean_object* v_cmp_1353_, lean_object* v_t_1354_, lean_object* v_k_1355_, lean_object* v_fallback_1356_){
_start:
{
lean_object* v_res_1357_; 
v_res_1357_ = l_Std_TreeMap_Raw_getKeyLED___redArg(v_cmp_1353_, v_t_1354_, v_k_1355_, v_fallback_1356_);
lean_dec(v_fallback_1356_);
return v_res_1357_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED(lean_object* v_00_u03b1_1358_, lean_object* v_00_u03b2_1359_, lean_object* v_cmp_1360_, lean_object* v_t_1361_, lean_object* v_k_1362_, lean_object* v_fallback_1363_){
_start:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; 
v___x_1364_ = lean_box(0);
v___x_1365_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_1360_, v_k_1362_, v___x_1364_, v_t_1361_);
if (lean_obj_tag(v___x_1365_) == 0)
{
lean_inc(v_fallback_1363_);
return v_fallback_1363_;
}
else
{
lean_object* v_val_1366_; 
v_val_1366_ = lean_ctor_get(v___x_1365_, 0);
lean_inc(v_val_1366_);
lean_dec_ref(v___x_1365_);
return v_val_1366_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLED___boxed(lean_object* v_00_u03b1_1367_, lean_object* v_00_u03b2_1368_, lean_object* v_cmp_1369_, lean_object* v_t_1370_, lean_object* v_k_1371_, lean_object* v_fallback_1372_){
_start:
{
lean_object* v_res_1373_; 
v_res_1373_ = l_Std_TreeMap_Raw_getKeyLED(v_00_u03b1_1367_, v_00_u03b2_1368_, v_cmp_1369_, v_t_1370_, v_k_1371_, v_fallback_1372_);
lean_dec(v_fallback_1372_);
return v_res_1373_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg(lean_object* v_cmp_1374_, lean_object* v_t_1375_, lean_object* v_k_1376_, lean_object* v_fallback_1377_){
_start:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1378_ = lean_box(0);
v___x_1379_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1374_, v_k_1376_, v___x_1378_, v_t_1375_);
if (lean_obj_tag(v___x_1379_) == 0)
{
lean_inc(v_fallback_1377_);
return v_fallback_1377_;
}
else
{
lean_object* v_val_1380_; 
v_val_1380_ = lean_ctor_get(v___x_1379_, 0);
lean_inc(v_val_1380_);
lean_dec_ref(v___x_1379_);
return v_val_1380_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___redArg___boxed(lean_object* v_cmp_1381_, lean_object* v_t_1382_, lean_object* v_k_1383_, lean_object* v_fallback_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_Std_TreeMap_Raw_getKeyLTD___redArg(v_cmp_1381_, v_t_1382_, v_k_1383_, v_fallback_1384_);
lean_dec(v_fallback_1384_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD(lean_object* v_00_u03b1_1386_, lean_object* v_00_u03b2_1387_, lean_object* v_cmp_1388_, lean_object* v_t_1389_, lean_object* v_k_1390_, lean_object* v_fallback_1391_){
_start:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1392_ = lean_box(0);
v___x_1393_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_1388_, v_k_1390_, v___x_1392_, v_t_1389_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_inc(v_fallback_1391_);
return v_fallback_1391_;
}
else
{
lean_object* v_val_1394_; 
v_val_1394_ = lean_ctor_get(v___x_1393_, 0);
lean_inc(v_val_1394_);
lean_dec_ref(v___x_1393_);
return v_val_1394_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_getKeyLTD___boxed(lean_object* v_00_u03b1_1395_, lean_object* v_00_u03b2_1396_, lean_object* v_cmp_1397_, lean_object* v_t_1398_, lean_object* v_k_1399_, lean_object* v_fallback_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l_Std_TreeMap_Raw_getKeyLTD(v_00_u03b1_1395_, v_00_u03b2_1396_, v_cmp_1397_, v_t_1398_, v_k_1399_, v_fallback_1400_);
lean_dec(v_fallback_1400_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___redArg(lean_object* v_f_1402_, lean_object* v_t_1403_){
_start:
{
lean_object* v___x_1404_; 
v___x_1404_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_1402_, v_t_1403_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter(lean_object* v_00_u03b1_1405_, lean_object* v_00_u03b2_1406_, lean_object* v_cmp_1407_, lean_object* v_f_1408_, lean_object* v_t_1409_){
_start:
{
lean_object* v___x_1410_; 
v___x_1410_ = l_Std_DTreeMap_Internal_Impl_filter_x21___redArg(v_f_1408_, v_t_1409_);
return v___x_1410_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_filter___boxed(lean_object* v_00_u03b1_1411_, lean_object* v_00_u03b2_1412_, lean_object* v_cmp_1413_, lean_object* v_f_1414_, lean_object* v_t_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l_Std_TreeMap_Raw_filter(v_00_u03b1_1411_, v_00_u03b2_1412_, v_cmp_1413_, v_f_1414_, v_t_1415_);
lean_dec_ref(v_cmp_1413_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___redArg(lean_object* v_inst_1417_, lean_object* v_f_1418_, lean_object* v_init_1419_, lean_object* v_t_1420_){
_start:
{
lean_object* v___x_1421_; 
v___x_1421_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1417_, v_f_1418_, v_init_1419_, v_t_1420_);
return v___x_1421_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM(lean_object* v_00_u03b1_1422_, lean_object* v_00_u03b2_1423_, lean_object* v_cmp_1424_, lean_object* v_00_u03b4_1425_, lean_object* v_m_1426_, lean_object* v_inst_1427_, lean_object* v_f_1428_, lean_object* v_init_1429_, lean_object* v_t_1430_){
_start:
{
lean_object* v___x_1431_; 
v___x_1431_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1427_, v_f_1428_, v_init_1429_, v_t_1430_);
return v___x_1431_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldlM___boxed(lean_object* v_00_u03b1_1432_, lean_object* v_00_u03b2_1433_, lean_object* v_cmp_1434_, lean_object* v_00_u03b4_1435_, lean_object* v_m_1436_, lean_object* v_inst_1437_, lean_object* v_f_1438_, lean_object* v_init_1439_, lean_object* v_t_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l_Std_TreeMap_Raw_foldlM(v_00_u03b1_1432_, v_00_u03b2_1433_, v_cmp_1434_, v_00_u03b4_1435_, v_m_1436_, v_inst_1437_, v_f_1438_, v_init_1439_, v_t_1440_);
lean_dec_ref(v_cmp_1434_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___redArg(lean_object* v_f_1442_, lean_object* v_init_1443_, lean_object* v_t_1444_){
_start:
{
lean_object* v___x_1445_; 
v___x_1445_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_1442_, v_init_1443_, v_t_1444_);
return v___x_1445_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl(lean_object* v_00_u03b1_1446_, lean_object* v_00_u03b2_1447_, lean_object* v_cmp_1448_, lean_object* v_00_u03b4_1449_, lean_object* v_f_1450_, lean_object* v_init_1451_, lean_object* v_t_1452_){
_start:
{
lean_object* v___x_1453_; 
v___x_1453_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_1450_, v_init_1451_, v_t_1452_);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldl___boxed(lean_object* v_00_u03b1_1454_, lean_object* v_00_u03b2_1455_, lean_object* v_cmp_1456_, lean_object* v_00_u03b4_1457_, lean_object* v_f_1458_, lean_object* v_init_1459_, lean_object* v_t_1460_){
_start:
{
lean_object* v_res_1461_; 
v_res_1461_ = l_Std_TreeMap_Raw_foldl(v_00_u03b1_1454_, v_00_u03b2_1455_, v_cmp_1456_, v_00_u03b4_1457_, v_f_1458_, v_init_1459_, v_t_1460_);
lean_dec_ref(v_cmp_1456_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___redArg(lean_object* v_inst_1462_, lean_object* v_f_1463_, lean_object* v_init_1464_, lean_object* v_t_1465_){
_start:
{
lean_object* v___x_1466_; 
v___x_1466_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_1462_, v_f_1463_, v_init_1464_, v_t_1465_);
return v___x_1466_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM(lean_object* v_00_u03b1_1467_, lean_object* v_00_u03b2_1468_, lean_object* v_cmp_1469_, lean_object* v_00_u03b4_1470_, lean_object* v_m_1471_, lean_object* v_inst_1472_, lean_object* v_f_1473_, lean_object* v_init_1474_, lean_object* v_t_1475_){
_start:
{
lean_object* v___x_1476_; 
v___x_1476_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_1472_, v_f_1473_, v_init_1474_, v_t_1475_);
return v___x_1476_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldrM___boxed(lean_object* v_00_u03b1_1477_, lean_object* v_00_u03b2_1478_, lean_object* v_cmp_1479_, lean_object* v_00_u03b4_1480_, lean_object* v_m_1481_, lean_object* v_inst_1482_, lean_object* v_f_1483_, lean_object* v_init_1484_, lean_object* v_t_1485_){
_start:
{
lean_object* v_res_1486_; 
v_res_1486_ = l_Std_TreeMap_Raw_foldrM(v_00_u03b1_1477_, v_00_u03b2_1478_, v_cmp_1479_, v_00_u03b4_1480_, v_m_1481_, v_inst_1482_, v_f_1483_, v_init_1484_, v_t_1485_);
lean_dec_ref(v_cmp_1479_);
return v_res_1486_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg___lam__0(lean_object* v_f_1487_, lean_object* v_x1_1488_, lean_object* v_x2_1489_, lean_object* v_x3_1490_){
_start:
{
lean_object* v___x_1491_; 
v___x_1491_ = lean_apply_3(v_f_1487_, v_x1_1488_, v_x2_1489_, v_x3_1490_);
return v___x_1491_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___redArg(lean_object* v_f_1511_, lean_object* v_init_1512_, lean_object* v_t_1513_){
_start:
{
lean_object* v___f_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___f_1514_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1514_, 0, v_f_1511_);
v___x_1515_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1516_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1515_, v___f_1514_, v_init_1512_, v_t_1513_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr(lean_object* v_00_u03b1_1517_, lean_object* v_00_u03b2_1518_, lean_object* v_cmp_1519_, lean_object* v_00_u03b4_1520_, lean_object* v_f_1521_, lean_object* v_init_1522_, lean_object* v_t_1523_){
_start:
{
lean_object* v___f_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___f_1524_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1524_, 0, v_f_1521_);
v___x_1525_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1526_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1525_, v___f_1524_, v_init_1522_, v_t_1523_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_foldr___boxed(lean_object* v_00_u03b1_1527_, lean_object* v_00_u03b2_1528_, lean_object* v_cmp_1529_, lean_object* v_00_u03b4_1530_, lean_object* v_f_1531_, lean_object* v_init_1532_, lean_object* v_t_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l_Std_TreeMap_Raw_foldr(v_00_u03b1_1527_, v_00_u03b2_1528_, v_cmp_1529_, v_00_u03b4_1530_, v_f_1531_, v_init_1532_, v_t_1533_);
lean_dec_ref(v_cmp_1529_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg___lam__0(lean_object* v_f_1535_, lean_object* v_cmp_1536_, lean_object* v_x_1537_, lean_object* v_a_1538_, lean_object* v_b_1539_){
_start:
{
lean_object* v_fst_1540_; lean_object* v_snd_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1555_; 
v_fst_1540_ = lean_ctor_get(v_x_1537_, 0);
v_snd_1541_ = lean_ctor_get(v_x_1537_, 1);
v_isSharedCheck_1555_ = !lean_is_exclusive(v_x_1537_);
if (v_isSharedCheck_1555_ == 0)
{
v___x_1543_ = v_x_1537_;
v_isShared_1544_ = v_isSharedCheck_1555_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_snd_1541_);
lean_inc(v_fst_1540_);
lean_dec(v_x_1537_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1555_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v___x_1545_; uint8_t v___x_1546_; 
lean_inc(v_b_1539_);
lean_inc(v_a_1538_);
v___x_1545_ = lean_apply_2(v_f_1535_, v_a_1538_, v_b_1539_);
v___x_1546_ = lean_unbox(v___x_1545_);
if (v___x_1546_ == 0)
{
lean_object* v___x_1547_; lean_object* v___x_1549_; 
v___x_1547_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1536_, v_a_1538_, v_b_1539_, v_snd_1541_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 1, v___x_1547_);
v___x_1549_ = v___x_1543_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_fst_1540_);
lean_ctor_set(v_reuseFailAlloc_1550_, 1, v___x_1547_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
else
{
lean_object* v___x_1551_; lean_object* v___x_1553_; 
v___x_1551_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_1536_, v_a_1538_, v_b_1539_, v_fst_1540_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 0, v___x_1551_);
v___x_1553_ = v___x_1543_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v___x_1551_);
lean_ctor_set(v_reuseFailAlloc_1554_, 1, v_snd_1541_);
v___x_1553_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
return v___x_1553_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition___redArg(lean_object* v_cmp_1558_, lean_object* v_f_1559_, lean_object* v_t_1560_){
_start:
{
lean_object* v___f_1561_; lean_object* v___x_1562_; lean_object* v_p_1563_; lean_object* v_fst_1564_; lean_object* v_snd_1565_; lean_object* v___x_1567_; uint8_t v_isShared_1568_; uint8_t v_isSharedCheck_1572_; 
v___f_1561_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1561_, 0, v_f_1559_);
lean_closure_set(v___f_1561_, 1, v_cmp_1558_);
v___x_1562_ = ((lean_object*)(l_Std_TreeMap_Raw_partition___redArg___closed__0));
v_p_1563_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1561_, v___x_1562_, v_t_1560_);
v_fst_1564_ = lean_ctor_get(v_p_1563_, 0);
v_snd_1565_ = lean_ctor_get(v_p_1563_, 1);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_p_1563_);
if (v_isSharedCheck_1572_ == 0)
{
v___x_1567_ = v_p_1563_;
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
else
{
lean_inc(v_snd_1565_);
lean_inc(v_fst_1564_);
lean_dec(v_p_1563_);
v___x_1567_ = lean_box(0);
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
v_resetjp_1566_:
{
lean_object* v___x_1570_; 
if (v_isShared_1568_ == 0)
{
v___x_1570_ = v___x_1567_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_fst_1564_);
lean_ctor_set(v_reuseFailAlloc_1571_, 1, v_snd_1565_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
return v___x_1570_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_partition(lean_object* v_00_u03b1_1573_, lean_object* v_00_u03b2_1574_, lean_object* v_cmp_1575_, lean_object* v_f_1576_, lean_object* v_t_1577_){
_start:
{
lean_object* v___f_1578_; lean_object* v___x_1579_; lean_object* v_p_1580_; lean_object* v_fst_1581_; lean_object* v_snd_1582_; lean_object* v___x_1584_; uint8_t v_isShared_1585_; uint8_t v_isSharedCheck_1589_; 
v___f_1578_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1578_, 0, v_f_1576_);
lean_closure_set(v___f_1578_, 1, v_cmp_1575_);
v___x_1579_ = ((lean_object*)(l_Std_TreeMap_Raw_partition___redArg___closed__0));
v_p_1580_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1578_, v___x_1579_, v_t_1577_);
v_fst_1581_ = lean_ctor_get(v_p_1580_, 0);
v_snd_1582_ = lean_ctor_get(v_p_1580_, 1);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_p_1580_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1584_ = v_p_1580_;
v_isShared_1585_ = v_isSharedCheck_1589_;
goto v_resetjp_1583_;
}
else
{
lean_inc(v_snd_1582_);
lean_inc(v_fst_1581_);
lean_dec(v_p_1580_);
v___x_1584_ = lean_box(0);
v_isShared_1585_ = v_isSharedCheck_1589_;
goto v_resetjp_1583_;
}
v_resetjp_1583_:
{
lean_object* v___x_1587_; 
if (v_isShared_1585_ == 0)
{
v___x_1587_ = v___x_1584_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v_fst_1581_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v_snd_1582_);
v___x_1587_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
return v___x_1587_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg___lam__0(lean_object* v_f_1590_, lean_object* v_x_1591_, lean_object* v_k_1592_, lean_object* v_v_1593_){
_start:
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_apply_2(v_f_1590_, v_k_1592_, v_v_1593_);
return v___x_1594_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___redArg(lean_object* v_inst_1595_, lean_object* v_f_1596_, lean_object* v_t_1597_){
_start:
{
lean_object* v___f_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; 
v___f_1598_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1598_, 0, v_f_1596_);
v___x_1599_ = lean_box(0);
v___x_1600_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1595_, v___f_1598_, v___x_1599_, v_t_1597_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM(lean_object* v_00_u03b1_1601_, lean_object* v_00_u03b2_1602_, lean_object* v_cmp_1603_, lean_object* v_m_1604_, lean_object* v_inst_1605_, lean_object* v_f_1606_, lean_object* v_t_1607_){
_start:
{
lean_object* v___f_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; 
v___f_1608_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1608_, 0, v_f_1606_);
v___x_1609_ = lean_box(0);
v___x_1610_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1605_, v___f_1608_, v___x_1609_, v_t_1607_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forM___boxed(lean_object* v_00_u03b1_1611_, lean_object* v_00_u03b2_1612_, lean_object* v_cmp_1613_, lean_object* v_m_1614_, lean_object* v_inst_1615_, lean_object* v_f_1616_, lean_object* v_t_1617_){
_start:
{
lean_object* v_res_1618_; 
v_res_1618_ = l_Std_TreeMap_Raw_forM(v_00_u03b1_1611_, v_00_u03b2_1612_, v_cmp_1613_, v_m_1614_, v_inst_1615_, v_f_1616_, v_t_1617_);
lean_dec_ref(v_cmp_1613_);
return v_res_1618_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__0(lean_object* v_f_1619_, lean_object* v_a_1620_, lean_object* v_b_1621_, lean_object* v_c_1622_){
_start:
{
lean_object* v___x_1623_; 
v___x_1623_ = lean_apply_3(v_f_1619_, v_a_1620_, v_b_1621_, v_c_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg___lam__1(lean_object* v_toPure_1624_, lean_object* v_____do__lift_1625_){
_start:
{
lean_object* v_a_1626_; lean_object* v___x_1627_; 
v_a_1626_ = lean_ctor_get(v_____do__lift_1625_, 0);
lean_inc(v_a_1626_);
lean_dec_ref(v_____do__lift_1625_);
v___x_1627_ = lean_apply_2(v_toPure_1624_, lean_box(0), v_a_1626_);
return v___x_1627_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___redArg(lean_object* v_inst_1628_, lean_object* v_f_1629_, lean_object* v_init_1630_, lean_object* v_t_1631_){
_start:
{
lean_object* v_toApplicative_1632_; lean_object* v_toBind_1633_; lean_object* v_toPure_1634_; lean_object* v___f_1635_; lean_object* v___x_1636_; lean_object* v___f_1637_; lean_object* v___x_1638_; 
v_toApplicative_1632_ = lean_ctor_get(v_inst_1628_, 0);
v_toBind_1633_ = lean_ctor_get(v_inst_1628_, 1);
lean_inc(v_toBind_1633_);
v_toPure_1634_ = lean_ctor_get(v_toApplicative_1632_, 1);
lean_inc(v_toPure_1634_);
v___f_1635_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1635_, 0, v_f_1629_);
v___x_1636_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_1628_, v___f_1635_, v_init_1630_, v_t_1631_);
v___f_1637_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1637_, 0, v_toPure_1634_);
v___x_1638_ = lean_apply_4(v_toBind_1633_, lean_box(0), lean_box(0), v___x_1636_, v___f_1637_);
return v___x_1638_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn(lean_object* v_00_u03b1_1639_, lean_object* v_00_u03b2_1640_, lean_object* v_cmp_1641_, lean_object* v_00_u03b4_1642_, lean_object* v_m_1643_, lean_object* v_inst_1644_, lean_object* v_f_1645_, lean_object* v_init_1646_, lean_object* v_t_1647_){
_start:
{
lean_object* v_toApplicative_1648_; lean_object* v_toBind_1649_; lean_object* v_toPure_1650_; lean_object* v___f_1651_; lean_object* v___x_1652_; lean_object* v___f_1653_; lean_object* v___x_1654_; 
v_toApplicative_1648_ = lean_ctor_get(v_inst_1644_, 0);
v_toBind_1649_ = lean_ctor_get(v_inst_1644_, 1);
lean_inc(v_toBind_1649_);
v_toPure_1650_ = lean_ctor_get(v_toApplicative_1648_, 1);
lean_inc(v_toPure_1650_);
v___f_1651_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1651_, 0, v_f_1645_);
v___x_1652_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_1644_, v___f_1651_, v_init_1646_, v_t_1647_);
v___f_1653_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1653_, 0, v_toPure_1650_);
v___x_1654_ = lean_apply_4(v_toBind_1649_, lean_box(0), lean_box(0), v___x_1652_, v___f_1653_);
return v___x_1654_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_forIn___boxed(lean_object* v_00_u03b1_1655_, lean_object* v_00_u03b2_1656_, lean_object* v_cmp_1657_, lean_object* v_00_u03b4_1658_, lean_object* v_m_1659_, lean_object* v_inst_1660_, lean_object* v_f_1661_, lean_object* v_init_1662_, lean_object* v_t_1663_){
_start:
{
lean_object* v_res_1664_; 
v_res_1664_ = l_Std_TreeMap_Raw_forIn(v_00_u03b1_1655_, v_00_u03b2_1656_, v_cmp_1657_, v_00_u03b4_1658_, v_m_1659_, v_inst_1660_, v_f_1661_, v_init_1662_, v_t_1663_);
lean_dec_ref(v_cmp_1657_);
return v_res_1664_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__0(lean_object* v_f_1665_, lean_object* v_x_1666_, lean_object* v_k_1667_, lean_object* v_v_1668_){
_start:
{
lean_object* v___x_1669_; lean_object* v___x_1670_; 
v___x_1669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1669_, 0, v_k_1667_);
lean_ctor_set(v___x_1669_, 1, v_v_1668_);
v___x_1670_ = lean_apply_1(v_f_1665_, v___x_1669_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1(lean_object* v_inst_1671_, lean_object* v_t_1672_, lean_object* v_f_1673_){
_start:
{
lean_object* v___f_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; 
v___f_1674_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1674_, 0, v_f_1673_);
v___x_1675_ = lean_box(0);
v___x_1676_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1671_, v___f_1674_, v___x_1675_, v_t_1672_);
return v___x_1676_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___redArg(lean_object* v_inst_1677_){
_start:
{
lean_object* v___f_1678_; 
v___f_1678_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1678_, 0, v_inst_1677_);
return v___f_1678_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad(lean_object* v_00_u03b1_1679_, lean_object* v_00_u03b2_1680_, lean_object* v_cmp_1681_, lean_object* v_m_1682_, lean_object* v_inst_1683_){
_start:
{
lean_object* v___f_1684_; 
v___f_1684_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForMProdOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1684_, 0, v_inst_1683_);
return v___f_1684_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForMProdOfMonad___boxed(lean_object* v_00_u03b1_1685_, lean_object* v_00_u03b2_1686_, lean_object* v_cmp_1687_, lean_object* v_m_1688_, lean_object* v_inst_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l_Std_TreeMap_Raw_instForMProdOfMonad(v_00_u03b1_1685_, v_00_u03b2_1686_, v_cmp_1687_, v_m_1688_, v_inst_1689_);
lean_dec_ref(v_cmp_1687_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__0(lean_object* v_f_1691_, lean_object* v_a_1692_, lean_object* v_b_1693_, lean_object* v_c_1694_){
_start:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
v___x_1695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1695_, 0, v_a_1692_);
lean_ctor_set(v___x_1695_, 1, v_b_1693_);
v___x_1696_ = lean_apply_2(v_f_1691_, v___x_1695_, v_c_1694_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2(lean_object* v_inst_1697_, lean_object* v_00_u03b2_1698_, lean_object* v_t_1699_, lean_object* v_init_1700_, lean_object* v_f_1701_){
_start:
{
lean_object* v_toApplicative_1702_; lean_object* v_toBind_1703_; lean_object* v_toPure_1704_; lean_object* v___f_1705_; lean_object* v___x_1706_; lean_object* v___f_1707_; lean_object* v___x_1708_; 
v_toApplicative_1702_ = lean_ctor_get(v_inst_1697_, 0);
v_toBind_1703_ = lean_ctor_get(v_inst_1697_, 1);
lean_inc(v_toBind_1703_);
v_toPure_1704_ = lean_ctor_get(v_toApplicative_1702_, 1);
lean_inc(v_toPure_1704_);
v___f_1705_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1705_, 0, v_f_1701_);
v___x_1706_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_1697_, v___f_1705_, v_init_1700_, v_t_1699_);
v___f_1707_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1707_, 0, v_toPure_1704_);
v___x_1708_ = lean_apply_4(v_toBind_1703_, lean_box(0), lean_box(0), v___x_1706_, v___f_1707_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___redArg(lean_object* v_inst_1709_){
_start:
{
lean_object* v___f_1710_; 
v___f_1710_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1710_, 0, v_inst_1709_);
return v___f_1710_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad(lean_object* v_00_u03b1_1711_, lean_object* v_00_u03b2_1712_, lean_object* v_cmp_1713_, lean_object* v_m_1714_, lean_object* v_inst_1715_){
_start:
{
lean_object* v___f_1716_; 
v___f_1716_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instForInProdOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1716_, 0, v_inst_1715_);
return v___f_1716_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instForInProdOfMonad___boxed(lean_object* v_00_u03b1_1717_, lean_object* v_00_u03b2_1718_, lean_object* v_cmp_1719_, lean_object* v_m_1720_, lean_object* v_inst_1721_){
_start:
{
lean_object* v_res_1722_; 
v_res_1722_ = l_Std_TreeMap_Raw_instForInProdOfMonad(v_00_u03b1_1717_, v_00_u03b2_1718_, v_cmp_1719_, v_m_1720_, v_inst_1721_);
lean_dec_ref(v_cmp_1719_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0(lean_object* v_p_1723_, lean_object* v___x_1724_, lean_object* v___x_1725_, lean_object* v_a_1726_, lean_object* v_b_1727_, lean_object* v_acc_1728_){
_start:
{
lean_object* v___x_1729_; uint8_t v___x_1730_; 
v___x_1729_ = lean_apply_2(v_p_1723_, v_a_1726_, v_b_1727_);
v___x_1730_ = lean_unbox(v___x_1729_);
if (v___x_1730_ == 0)
{
lean_object* v___x_1731_; 
v___x_1731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1731_, 0, v___x_1724_);
return v___x_1731_;
}
else
{
lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; 
lean_dec_ref(v___x_1724_);
v___x_1732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1729_);
v___x_1733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1733_, 0, v___x_1732_);
lean_ctor_set(v___x_1733_, 1, v___x_1725_);
v___x_1734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1734_, 0, v___x_1733_);
return v___x_1734_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___lam__0___boxed(lean_object* v_p_1735_, lean_object* v___x_1736_, lean_object* v___x_1737_, lean_object* v_a_1738_, lean_object* v_b_1739_, lean_object* v_acc_1740_){
_start:
{
lean_object* v_res_1741_; 
v_res_1741_ = l_Std_TreeMap_Raw_any___redArg___lam__0(v_p_1735_, v___x_1736_, v___x_1737_, v_a_1738_, v_b_1739_, v_acc_1740_);
lean_dec_ref(v_acc_1740_);
return v_res_1741_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any___redArg(lean_object* v_t_1745_, lean_object* v_p_1746_){
_start:
{
lean_object* v___y_1748_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___f_1756_; lean_object* v___x_1757_; lean_object* v_a_1758_; 
v___x_1753_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1754_ = lean_box(0);
v___x_1755_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_1756_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1756_, 0, v_p_1746_);
lean_closure_set(v___f_1756_, 1, v___x_1755_);
lean_closure_set(v___f_1756_, 2, v___x_1754_);
v___x_1757_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1753_, v___f_1756_, v___x_1755_, v_t_1745_);
v_a_1758_ = lean_ctor_get(v___x_1757_, 0);
lean_inc(v_a_1758_);
lean_dec(v___x_1757_);
v___y_1748_ = v_a_1758_;
goto v___jp_1747_;
v___jp_1747_:
{
lean_object* v_fst_1749_; 
v_fst_1749_ = lean_ctor_get(v___y_1748_, 0);
lean_inc(v_fst_1749_);
lean_dec_ref(v___y_1748_);
if (lean_obj_tag(v_fst_1749_) == 0)
{
uint8_t v___x_1750_; 
v___x_1750_ = 0;
return v___x_1750_;
}
else
{
lean_object* v_val_1751_; uint8_t v___x_1752_; 
v_val_1751_ = lean_ctor_get(v_fst_1749_, 0);
lean_inc(v_val_1751_);
lean_dec_ref(v_fst_1749_);
v___x_1752_ = lean_unbox(v_val_1751_);
lean_dec(v_val_1751_);
return v___x_1752_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___redArg___boxed(lean_object* v_t_1759_, lean_object* v_p_1760_){
_start:
{
uint8_t v_res_1761_; lean_object* v_r_1762_; 
v_res_1761_ = l_Std_TreeMap_Raw_any___redArg(v_t_1759_, v_p_1760_);
v_r_1762_ = lean_box(v_res_1761_);
return v_r_1762_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_any(lean_object* v_00_u03b1_1763_, lean_object* v_00_u03b2_1764_, lean_object* v_cmp_1765_, lean_object* v_t_1766_, lean_object* v_p_1767_){
_start:
{
lean_object* v___y_1769_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___f_1777_; lean_object* v___x_1778_; lean_object* v_a_1779_; 
v___x_1774_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1775_ = lean_box(0);
v___x_1776_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_1777_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1777_, 0, v_p_1767_);
lean_closure_set(v___f_1777_, 1, v___x_1776_);
lean_closure_set(v___f_1777_, 2, v___x_1775_);
v___x_1778_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1774_, v___f_1777_, v___x_1776_, v_t_1766_);
v_a_1779_ = lean_ctor_get(v___x_1778_, 0);
lean_inc(v_a_1779_);
lean_dec(v___x_1778_);
v___y_1769_ = v_a_1779_;
goto v___jp_1768_;
v___jp_1768_:
{
lean_object* v_fst_1770_; 
v_fst_1770_ = lean_ctor_get(v___y_1769_, 0);
lean_inc(v_fst_1770_);
lean_dec_ref(v___y_1769_);
if (lean_obj_tag(v_fst_1770_) == 0)
{
uint8_t v___x_1771_; 
v___x_1771_ = 0;
return v___x_1771_;
}
else
{
lean_object* v_val_1772_; uint8_t v___x_1773_; 
v_val_1772_ = lean_ctor_get(v_fst_1770_, 0);
lean_inc(v_val_1772_);
lean_dec_ref(v_fst_1770_);
v___x_1773_ = lean_unbox(v_val_1772_);
lean_dec(v_val_1772_);
return v___x_1773_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_any___boxed(lean_object* v_00_u03b1_1780_, lean_object* v_00_u03b2_1781_, lean_object* v_cmp_1782_, lean_object* v_t_1783_, lean_object* v_p_1784_){
_start:
{
uint8_t v_res_1785_; lean_object* v_r_1786_; 
v_res_1785_ = l_Std_TreeMap_Raw_any(v_00_u03b1_1780_, v_00_u03b2_1781_, v_cmp_1782_, v_t_1783_, v_p_1784_);
lean_dec_ref(v_cmp_1782_);
v_r_1786_ = lean_box(v_res_1785_);
return v_r_1786_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0(lean_object* v_p_1787_, lean_object* v___x_1788_, lean_object* v___x_1789_, lean_object* v_a_1790_, lean_object* v_b_1791_, lean_object* v_acc_1792_){
_start:
{
lean_object* v___x_1793_; uint8_t v___x_1794_; 
v___x_1793_ = lean_apply_2(v_p_1787_, v_a_1790_, v_b_1791_);
v___x_1794_ = lean_unbox(v___x_1793_);
if (v___x_1794_ == 0)
{
lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; 
lean_dec_ref(v___x_1789_);
v___x_1795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1795_, 0, v___x_1793_);
v___x_1796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1795_);
lean_ctor_set(v___x_1796_, 1, v___x_1788_);
v___x_1797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1796_);
return v___x_1797_;
}
else
{
lean_object* v___x_1798_; 
v___x_1798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1798_, 0, v___x_1789_);
return v___x_1798_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___lam__0___boxed(lean_object* v_p_1799_, lean_object* v___x_1800_, lean_object* v___x_1801_, lean_object* v_a_1802_, lean_object* v_b_1803_, lean_object* v_acc_1804_){
_start:
{
lean_object* v_res_1805_; 
v_res_1805_ = l_Std_TreeMap_Raw_all___redArg___lam__0(v_p_1799_, v___x_1800_, v___x_1801_, v_a_1802_, v_b_1803_, v_acc_1804_);
lean_dec_ref(v_acc_1804_);
return v_res_1805_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all___redArg(lean_object* v_t_1806_, lean_object* v_p_1807_){
_start:
{
lean_object* v___y_1809_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___f_1817_; lean_object* v___x_1818_; lean_object* v_a_1819_; 
v___x_1814_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1815_ = lean_box(0);
v___x_1816_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_1817_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1817_, 0, v_p_1807_);
lean_closure_set(v___f_1817_, 1, v___x_1815_);
lean_closure_set(v___f_1817_, 2, v___x_1816_);
v___x_1818_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1814_, v___f_1817_, v___x_1816_, v_t_1806_);
v_a_1819_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_a_1819_);
lean_dec(v___x_1818_);
v___y_1809_ = v_a_1819_;
goto v___jp_1808_;
v___jp_1808_:
{
lean_object* v_fst_1810_; 
v_fst_1810_ = lean_ctor_get(v___y_1809_, 0);
lean_inc(v_fst_1810_);
lean_dec_ref(v___y_1809_);
if (lean_obj_tag(v_fst_1810_) == 0)
{
uint8_t v___x_1811_; 
v___x_1811_ = 1;
return v___x_1811_;
}
else
{
lean_object* v_val_1812_; uint8_t v___x_1813_; 
v_val_1812_ = lean_ctor_get(v_fst_1810_, 0);
lean_inc(v_val_1812_);
lean_dec_ref(v_fst_1810_);
v___x_1813_ = lean_unbox(v_val_1812_);
lean_dec(v_val_1812_);
return v___x_1813_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___redArg___boxed(lean_object* v_t_1820_, lean_object* v_p_1821_){
_start:
{
uint8_t v_res_1822_; lean_object* v_r_1823_; 
v_res_1822_ = l_Std_TreeMap_Raw_all___redArg(v_t_1820_, v_p_1821_);
v_r_1823_ = lean_box(v_res_1822_);
return v_r_1823_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_all(lean_object* v_00_u03b1_1824_, lean_object* v_00_u03b2_1825_, lean_object* v_cmp_1826_, lean_object* v_t_1827_, lean_object* v_p_1828_){
_start:
{
lean_object* v___y_1830_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___f_1838_; lean_object* v___x_1839_; lean_object* v_a_1840_; 
v___x_1835_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1836_ = lean_box(0);
v___x_1837_ = ((lean_object*)(l_Std_TreeMap_Raw_any___redArg___closed__0));
v___f_1838_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1838_, 0, v_p_1828_);
lean_closure_set(v___f_1838_, 1, v___x_1836_);
lean_closure_set(v___f_1838_, 2, v___x_1837_);
v___x_1839_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1835_, v___f_1838_, v___x_1837_, v_t_1827_);
v_a_1840_ = lean_ctor_get(v___x_1839_, 0);
lean_inc(v_a_1840_);
lean_dec(v___x_1839_);
v___y_1830_ = v_a_1840_;
goto v___jp_1829_;
v___jp_1829_:
{
lean_object* v_fst_1831_; 
v_fst_1831_ = lean_ctor_get(v___y_1830_, 0);
lean_inc(v_fst_1831_);
lean_dec_ref(v___y_1830_);
if (lean_obj_tag(v_fst_1831_) == 0)
{
uint8_t v___x_1832_; 
v___x_1832_ = 1;
return v___x_1832_;
}
else
{
lean_object* v_val_1833_; uint8_t v___x_1834_; 
v_val_1833_ = lean_ctor_get(v_fst_1831_, 0);
lean_inc(v_val_1833_);
lean_dec_ref(v_fst_1831_);
v___x_1834_ = lean_unbox(v_val_1833_);
lean_dec(v_val_1833_);
return v___x_1834_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_all___boxed(lean_object* v_00_u03b1_1841_, lean_object* v_00_u03b2_1842_, lean_object* v_cmp_1843_, lean_object* v_t_1844_, lean_object* v_p_1845_){
_start:
{
uint8_t v_res_1846_; lean_object* v_r_1847_; 
v_res_1846_ = l_Std_TreeMap_Raw_all(v_00_u03b1_1841_, v_00_u03b2_1842_, v_cmp_1843_, v_t_1844_, v_p_1845_);
lean_dec_ref(v_cmp_1843_);
v_r_1847_ = lean_box(v_res_1846_);
return v_r_1847_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0(lean_object* v_x1_1848_, lean_object* v_x2_1849_, lean_object* v_x3_1850_){
_start:
{
lean_object* v___x_1851_; 
v___x_1851_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1851_, 0, v_x1_1848_);
lean_ctor_set(v___x_1851_, 1, v_x3_1850_);
return v___x_1851_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg___lam__0___boxed(lean_object* v_x1_1852_, lean_object* v_x2_1853_, lean_object* v_x3_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l_Std_TreeMap_Raw_keys___redArg___lam__0(v_x1_1852_, v_x2_1853_, v_x3_1854_);
lean_dec(v_x2_1853_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___redArg(lean_object* v_t_1857_){
_start:
{
lean_object* v___f_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
v___f_1858_ = ((lean_object*)(l_Std_TreeMap_Raw_keys___redArg___closed__0));
v___x_1859_ = lean_box(0);
v___x_1860_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1861_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1860_, v___f_1858_, v___x_1859_, v_t_1857_);
return v___x_1861_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys(lean_object* v_00_u03b1_1862_, lean_object* v_00_u03b2_1863_, lean_object* v_cmp_1864_, lean_object* v_t_1865_){
_start:
{
lean_object* v___f_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___f_1866_ = ((lean_object*)(l_Std_TreeMap_Raw_keys___redArg___closed__0));
v___x_1867_ = lean_box(0);
v___x_1868_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1869_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1868_, v___f_1866_, v___x_1867_, v_t_1865_);
return v___x_1869_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keys___boxed(lean_object* v_00_u03b1_1870_, lean_object* v_00_u03b2_1871_, lean_object* v_cmp_1872_, lean_object* v_t_1873_){
_start:
{
lean_object* v_res_1874_; 
v_res_1874_ = l_Std_TreeMap_Raw_keys(v_00_u03b1_1870_, v_00_u03b2_1871_, v_cmp_1872_, v_t_1873_);
lean_dec_ref(v_cmp_1872_);
return v_res_1874_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0(lean_object* v_l_1875_, lean_object* v_k_1876_, lean_object* v_x_1877_){
_start:
{
lean_object* v___x_1878_; 
v___x_1878_ = lean_array_push(v_l_1875_, v_k_1876_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg___lam__0___boxed(lean_object* v_l_1879_, lean_object* v_k_1880_, lean_object* v_x_1881_){
_start:
{
lean_object* v_res_1882_; 
v_res_1882_ = l_Std_TreeMap_Raw_keysArray___redArg___lam__0(v_l_1879_, v_k_1880_, v_x_1881_);
lean_dec(v_x_1881_);
return v_res_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___redArg(lean_object* v_t_1884_){
_start:
{
lean_object* v___f_1885_; lean_object* v___y_1887_; 
v___f_1885_ = ((lean_object*)(l_Std_TreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_1884_) == 0)
{
lean_object* v_size_1890_; 
v_size_1890_ = lean_ctor_get(v_t_1884_, 0);
lean_inc(v_size_1890_);
v___y_1887_ = v_size_1890_;
goto v___jp_1886_;
}
else
{
lean_object* v___x_1891_; 
v___x_1891_ = lean_unsigned_to_nat(0u);
v___y_1887_ = v___x_1891_;
goto v___jp_1886_;
}
v___jp_1886_:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; 
v___x_1888_ = lean_mk_empty_array_with_capacity(v___y_1887_);
lean_dec(v___y_1887_);
v___x_1889_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1885_, v___x_1888_, v_t_1884_);
return v___x_1889_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray(lean_object* v_00_u03b1_1892_, lean_object* v_00_u03b2_1893_, lean_object* v_cmp_1894_, lean_object* v_t_1895_){
_start:
{
lean_object* v___f_1896_; lean_object* v___y_1898_; 
v___f_1896_ = ((lean_object*)(l_Std_TreeMap_Raw_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_1895_) == 0)
{
lean_object* v_size_1901_; 
v_size_1901_ = lean_ctor_get(v_t_1895_, 0);
lean_inc(v_size_1901_);
v___y_1898_ = v_size_1901_;
goto v___jp_1897_;
}
else
{
lean_object* v___x_1902_; 
v___x_1902_ = lean_unsigned_to_nat(0u);
v___y_1898_ = v___x_1902_;
goto v___jp_1897_;
}
v___jp_1897_:
{
lean_object* v___x_1899_; lean_object* v___x_1900_; 
v___x_1899_ = lean_mk_empty_array_with_capacity(v___y_1898_);
lean_dec(v___y_1898_);
v___x_1900_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1896_, v___x_1899_, v_t_1895_);
return v___x_1900_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_keysArray___boxed(lean_object* v_00_u03b1_1903_, lean_object* v_00_u03b2_1904_, lean_object* v_cmp_1905_, lean_object* v_t_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_Std_TreeMap_Raw_keysArray(v_00_u03b1_1903_, v_00_u03b2_1904_, v_cmp_1905_, v_t_1906_);
lean_dec_ref(v_cmp_1905_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0(lean_object* v_x1_1908_, lean_object* v_x2_1909_, lean_object* v_x3_1910_){
_start:
{
lean_object* v___x_1911_; 
v___x_1911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1911_, 0, v_x2_1909_);
lean_ctor_set(v___x_1911_, 1, v_x3_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg___lam__0___boxed(lean_object* v_x1_1912_, lean_object* v_x2_1913_, lean_object* v_x3_1914_){
_start:
{
lean_object* v_res_1915_; 
v_res_1915_ = l_Std_TreeMap_Raw_values___redArg___lam__0(v_x1_1912_, v_x2_1913_, v_x3_1914_);
lean_dec(v_x1_1912_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___redArg(lean_object* v_t_1917_){
_start:
{
lean_object* v___f_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___f_1918_ = ((lean_object*)(l_Std_TreeMap_Raw_values___redArg___closed__0));
v___x_1919_ = lean_box(0);
v___x_1920_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1921_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1920_, v___f_1918_, v___x_1919_, v_t_1917_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values(lean_object* v_00_u03b1_1922_, lean_object* v_00_u03b2_1923_, lean_object* v_cmp_1924_, lean_object* v_t_1925_){
_start:
{
lean_object* v___f_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; 
v___f_1926_ = ((lean_object*)(l_Std_TreeMap_Raw_values___redArg___closed__0));
v___x_1927_ = lean_box(0);
v___x_1928_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1929_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1928_, v___f_1926_, v___x_1927_, v_t_1925_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_values___boxed(lean_object* v_00_u03b1_1930_, lean_object* v_00_u03b2_1931_, lean_object* v_cmp_1932_, lean_object* v_t_1933_){
_start:
{
lean_object* v_res_1934_; 
v_res_1934_ = l_Std_TreeMap_Raw_values(v_00_u03b1_1930_, v_00_u03b2_1931_, v_cmp_1932_, v_t_1933_);
lean_dec_ref(v_cmp_1932_);
return v_res_1934_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0(lean_object* v_l_1935_, lean_object* v_x_1936_, lean_object* v_v_1937_){
_start:
{
lean_object* v___x_1938_; 
v___x_1938_ = lean_array_push(v_l_1935_, v_v_1937_);
return v___x_1938_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg___lam__0___boxed(lean_object* v_l_1939_, lean_object* v_x_1940_, lean_object* v_v_1941_){
_start:
{
lean_object* v_res_1942_; 
v_res_1942_ = l_Std_TreeMap_Raw_valuesArray___redArg___lam__0(v_l_1939_, v_x_1940_, v_v_1941_);
lean_dec(v_x_1940_);
return v_res_1942_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___redArg(lean_object* v_t_1944_){
_start:
{
lean_object* v___f_1945_; lean_object* v___y_1947_; 
v___f_1945_ = ((lean_object*)(l_Std_TreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_1944_) == 0)
{
lean_object* v_size_1950_; 
v_size_1950_ = lean_ctor_get(v_t_1944_, 0);
lean_inc(v_size_1950_);
v___y_1947_ = v_size_1950_;
goto v___jp_1946_;
}
else
{
lean_object* v___x_1951_; 
v___x_1951_ = lean_unsigned_to_nat(0u);
v___y_1947_ = v___x_1951_;
goto v___jp_1946_;
}
v___jp_1946_:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1948_ = lean_mk_empty_array_with_capacity(v___y_1947_);
lean_dec(v___y_1947_);
v___x_1949_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1945_, v___x_1948_, v_t_1944_);
return v___x_1949_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray(lean_object* v_00_u03b1_1952_, lean_object* v_00_u03b2_1953_, lean_object* v_cmp_1954_, lean_object* v_t_1955_){
_start:
{
lean_object* v___f_1956_; lean_object* v___y_1958_; 
v___f_1956_ = ((lean_object*)(l_Std_TreeMap_Raw_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_1955_) == 0)
{
lean_object* v_size_1961_; 
v_size_1961_ = lean_ctor_get(v_t_1955_, 0);
lean_inc(v_size_1961_);
v___y_1958_ = v_size_1961_;
goto v___jp_1957_;
}
else
{
lean_object* v___x_1962_; 
v___x_1962_ = lean_unsigned_to_nat(0u);
v___y_1958_ = v___x_1962_;
goto v___jp_1957_;
}
v___jp_1957_:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1959_ = lean_mk_empty_array_with_capacity(v___y_1958_);
lean_dec(v___y_1958_);
v___x_1960_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1956_, v___x_1959_, v_t_1955_);
return v___x_1960_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_valuesArray___boxed(lean_object* v_00_u03b1_1963_, lean_object* v_00_u03b2_1964_, lean_object* v_cmp_1965_, lean_object* v_t_1966_){
_start:
{
lean_object* v_res_1967_; 
v_res_1967_ = l_Std_TreeMap_Raw_valuesArray(v_00_u03b1_1963_, v_00_u03b2_1964_, v_cmp_1965_, v_t_1966_);
lean_dec_ref(v_cmp_1965_);
return v_res_1967_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg___lam__0(lean_object* v_x1_1968_, lean_object* v_x2_1969_, lean_object* v_x3_1970_){
_start:
{
lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1971_, 0, v_x1_1968_);
lean_ctor_set(v___x_1971_, 1, v_x2_1969_);
v___x_1972_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1972_, 0, v___x_1971_);
lean_ctor_set(v___x_1972_, 1, v_x3_1970_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___redArg(lean_object* v_t_1974_){
_start:
{
lean_object* v___f_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; 
v___f_1975_ = ((lean_object*)(l_Std_TreeMap_Raw_toList___redArg___closed__0));
v___x_1976_ = lean_box(0);
v___x_1977_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1978_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1977_, v___f_1975_, v___x_1976_, v_t_1974_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList(lean_object* v_00_u03b1_1979_, lean_object* v_00_u03b2_1980_, lean_object* v_cmp_1981_, lean_object* v_t_1982_){
_start:
{
lean_object* v___f_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___f_1983_ = ((lean_object*)(l_Std_TreeMap_Raw_toList___redArg___closed__0));
v___x_1984_ = lean_box(0);
v___x_1985_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_1986_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1985_, v___f_1983_, v___x_1984_, v_t_1982_);
return v___x_1986_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toList___boxed(lean_object* v_00_u03b1_1987_, lean_object* v_00_u03b2_1988_, lean_object* v_cmp_1989_, lean_object* v_t_1990_){
_start:
{
lean_object* v_res_1991_; 
v_res_1991_ = l_Std_TreeMap_Raw_toList(v_00_u03b1_1987_, v_00_u03b2_1988_, v_cmp_1989_, v_t_1990_);
lean_dec_ref(v_cmp_1989_);
return v_res_1991_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_ofList___auto__1(void){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__26, &l_Std_TreeMap_Raw___auto__1___closed__26_once, _init_l_Std_TreeMap_Raw___auto__1___closed__26);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg___lam__0(lean_object* v_cmp_1993_, lean_object* v_a_1994_, lean_object* v_x_1995_, lean_object* v___y_1996_){
_start:
{
lean_object* v_fst_1997_; lean_object* v_snd_1998_; lean_object* v_r_1999_; lean_object* v___x_2000_; 
v_fst_1997_ = lean_ctor_get(v_a_1994_, 0);
lean_inc(v_fst_1997_);
v_snd_1998_ = lean_ctor_get(v_a_1994_, 1);
lean_inc(v_snd_1998_);
lean_dec_ref(v_a_1994_);
v_r_1999_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1993_, v_fst_1997_, v_snd_1998_, v___y_1996_);
v___x_2000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2000_, 0, v_r_1999_);
return v___x_2000_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList___redArg(lean_object* v_l_2001_, lean_object* v_cmp_2002_){
_start:
{
lean_object* v___f_2003_; lean_object* v___x_2004_; lean_object* v_r_2005_; lean_object* v___x_2006_; 
v___f_2003_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2003_, 0, v_cmp_2002_);
v___x_2004_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2005_ = lean_box(1);
v___x_2006_ = l_List_forIn_x27_loop___redArg(v___x_2004_, v___f_2003_, v_l_2001_, v_r_2005_);
return v___x_2006_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofList(lean_object* v_00_u03b1_2007_, lean_object* v_00_u03b2_2008_, lean_object* v_l_2009_, lean_object* v_cmp_2010_){
_start:
{
lean_object* v___f_2011_; lean_object* v___x_2012_; lean_object* v_r_2013_; lean_object* v___x_2014_; 
v___f_2011_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2011_, 0, v_cmp_2010_);
v___x_2012_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2013_ = lean_box(1);
v___x_2014_ = l_List_forIn_x27_loop___redArg(v___x_2012_, v___f_2011_, v_l_2009_, v_r_2013_);
return v___x_2014_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_unitOfList___auto__1(void){
_start:
{
lean_object* v___x_2015_; 
v___x_2015_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__26, &l_Std_TreeMap_Raw___auto__1___closed__26_once, _init_l_Std_TreeMap_Raw___auto__1___closed__26);
return v___x_2015_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg___lam__0(lean_object* v_cmp_2016_, lean_object* v_a_2017_, lean_object* v_x_2018_, lean_object* v___y_2019_){
_start:
{
uint8_t v___x_2020_; 
lean_inc(v___y_2019_);
lean_inc(v_a_2017_);
lean_inc_ref(v_cmp_2016_);
v___x_2020_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_2016_, v_a_2017_, v___y_2019_);
if (v___x_2020_ == 0)
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2021_ = lean_box(0);
v___x_2022_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_2016_, v_a_2017_, v___x_2021_, v___y_2019_);
v___x_2023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2023_, 0, v___x_2022_);
return v___x_2023_;
}
else
{
lean_object* v___x_2024_; 
lean_dec(v_a_2017_);
lean_dec_ref(v_cmp_2016_);
v___x_2024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2024_, 0, v___y_2019_);
return v___x_2024_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList___redArg(lean_object* v_l_2025_, lean_object* v_cmp_2026_){
_start:
{
lean_object* v___f_2027_; lean_object* v___x_2028_; lean_object* v_r_2029_; lean_object* v___x_2030_; 
v___f_2027_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2027_, 0, v_cmp_2026_);
v___x_2028_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2029_ = lean_box(1);
v___x_2030_ = l_List_forIn_x27_loop___redArg(v___x_2028_, v___f_2027_, v_l_2025_, v_r_2029_);
return v___x_2030_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfList(lean_object* v_00_u03b1_2031_, lean_object* v_l_2032_, lean_object* v_cmp_2033_){
_start:
{
lean_object* v___f_2034_; lean_object* v___x_2035_; lean_object* v_r_2036_; lean_object* v___x_2037_; 
v___f_2034_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2034_, 0, v_cmp_2033_);
v___x_2035_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2036_ = lean_box(1);
v___x_2037_ = l_List_forIn_x27_loop___redArg(v___x_2035_, v___f_2034_, v_l_2032_, v_r_2036_);
return v___x_2037_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg___lam__0(lean_object* v_l_2038_, lean_object* v_k_2039_, lean_object* v_v_2040_){
_start:
{
lean_object* v___x_2041_; lean_object* v___x_2042_; 
v___x_2041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2041_, 0, v_k_2039_);
lean_ctor_set(v___x_2041_, 1, v_v_2040_);
v___x_2042_ = lean_array_push(v_l_2038_, v___x_2041_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___redArg(lean_object* v_t_2044_){
_start:
{
lean_object* v___f_2045_; lean_object* v___y_2047_; 
v___f_2045_ = ((lean_object*)(l_Std_TreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2044_) == 0)
{
lean_object* v_size_2050_; 
v_size_2050_ = lean_ctor_get(v_t_2044_, 0);
lean_inc(v_size_2050_);
v___y_2047_ = v_size_2050_;
goto v___jp_2046_;
}
else
{
lean_object* v___x_2051_; 
v___x_2051_ = lean_unsigned_to_nat(0u);
v___y_2047_ = v___x_2051_;
goto v___jp_2046_;
}
v___jp_2046_:
{
lean_object* v___x_2048_; lean_object* v___x_2049_; 
v___x_2048_ = lean_mk_empty_array_with_capacity(v___y_2047_);
lean_dec(v___y_2047_);
v___x_2049_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2045_, v___x_2048_, v_t_2044_);
return v___x_2049_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray(lean_object* v_00_u03b1_2052_, lean_object* v_00_u03b2_2053_, lean_object* v_cmp_2054_, lean_object* v_t_2055_){
_start:
{
lean_object* v___f_2056_; lean_object* v___y_2058_; 
v___f_2056_ = ((lean_object*)(l_Std_TreeMap_Raw_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_2055_) == 0)
{
lean_object* v_size_2061_; 
v_size_2061_ = lean_ctor_get(v_t_2055_, 0);
lean_inc(v_size_2061_);
v___y_2058_ = v_size_2061_;
goto v___jp_2057_;
}
else
{
lean_object* v___x_2062_; 
v___x_2062_ = lean_unsigned_to_nat(0u);
v___y_2058_ = v___x_2062_;
goto v___jp_2057_;
}
v___jp_2057_:
{
lean_object* v___x_2059_; lean_object* v___x_2060_; 
v___x_2059_ = lean_mk_empty_array_with_capacity(v___y_2058_);
lean_dec(v___y_2058_);
v___x_2060_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2056_, v___x_2059_, v_t_2055_);
return v___x_2060_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_toArray___boxed(lean_object* v_00_u03b1_2063_, lean_object* v_00_u03b2_2064_, lean_object* v_cmp_2065_, lean_object* v_t_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_Std_TreeMap_Raw_toArray(v_00_u03b1_2063_, v_00_u03b2_2064_, v_cmp_2065_, v_t_2066_);
lean_dec_ref(v_cmp_2065_);
return v_res_2067_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_ofArray___auto__1(void){
_start:
{
lean_object* v___x_2068_; 
v___x_2068_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__26, &l_Std_TreeMap_Raw___auto__1___closed__26_once, _init_l_Std_TreeMap_Raw___auto__1___closed__26);
return v___x_2068_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray___redArg(lean_object* v_a_2069_, lean_object* v_cmp_2070_){
_start:
{
lean_object* v___f_2071_; lean_object* v___x_2072_; lean_object* v_r_2073_; size_t v_sz_2074_; size_t v___x_2075_; lean_object* v___x_2076_; 
v___f_2071_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2071_, 0, v_cmp_2070_);
v___x_2072_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2073_ = lean_box(1);
v_sz_2074_ = lean_array_size(v_a_2069_);
v___x_2075_ = ((size_t)0ULL);
v___x_2076_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2072_, v_a_2069_, v___f_2071_, v_sz_2074_, v___x_2075_, v_r_2073_);
return v___x_2076_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_ofArray(lean_object* v_00_u03b1_2077_, lean_object* v_00_u03b2_2078_, lean_object* v_a_2079_, lean_object* v_cmp_2080_){
_start:
{
lean_object* v___f_2081_; lean_object* v___x_2082_; lean_object* v_r_2083_; size_t v_sz_2084_; size_t v___x_2085_; lean_object* v___x_2086_; 
v___f_2081_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_ofList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2081_, 0, v_cmp_2080_);
v___x_2082_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2083_ = lean_box(1);
v_sz_2084_ = lean_array_size(v_a_2079_);
v___x_2085_ = ((size_t)0ULL);
v___x_2086_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2082_, v_a_2079_, v___f_2081_, v_sz_2084_, v___x_2085_, v_r_2083_);
return v___x_2086_;
}
}
static lean_object* _init_l_Std_TreeMap_Raw_unitOfArray___auto__1(void){
_start:
{
lean_object* v___x_2087_; 
v___x_2087_ = lean_obj_once(&l_Std_TreeMap_Raw___auto__1___closed__26, &l_Std_TreeMap_Raw___auto__1___closed__26_once, _init_l_Std_TreeMap_Raw___auto__1___closed__26);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray___redArg(lean_object* v_a_2088_, lean_object* v_cmp_2089_){
_start:
{
lean_object* v___f_2090_; lean_object* v___x_2091_; lean_object* v_r_2092_; size_t v_sz_2093_; size_t v___x_2094_; lean_object* v___x_2095_; 
v___f_2090_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2090_, 0, v_cmp_2089_);
v___x_2091_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2092_ = lean_box(1);
v_sz_2093_ = lean_array_size(v_a_2088_);
v___x_2094_ = ((size_t)0ULL);
v___x_2095_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2091_, v_a_2088_, v___f_2090_, v_sz_2093_, v___x_2094_, v_r_2092_);
return v___x_2095_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_unitOfArray(lean_object* v_00_u03b1_2096_, lean_object* v_a_2097_, lean_object* v_cmp_2098_){
_start:
{
lean_object* v___f_2099_; lean_object* v___x_2100_; lean_object* v_r_2101_; size_t v_sz_2102_; size_t v___x_2103_; lean_object* v___x_2104_; 
v___f_2099_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_unitOfList___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2099_, 0, v_cmp_2098_);
v___x_2100_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v_r_2101_ = lean_box(1);
v_sz_2102_ = lean_array_size(v_a_2097_);
v___x_2103_ = ((size_t)0ULL);
v___x_2104_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_2100_, v_a_2097_, v___f_2099_, v_sz_2102_, v___x_2103_, v_r_2101_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify___redArg(lean_object* v_cmp_2105_, lean_object* v_t_2106_, lean_object* v_a_2107_, lean_object* v_f_2108_){
_start:
{
lean_object* v___x_2109_; 
v___x_2109_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2105_, v_a_2107_, v_f_2108_, v_t_2106_);
return v___x_2109_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_modify(lean_object* v_00_u03b1_2110_, lean_object* v_00_u03b2_2111_, lean_object* v_cmp_2112_, lean_object* v_t_2113_, lean_object* v_a_2114_, lean_object* v_f_2115_){
_start:
{
lean_object* v___x_2116_; 
v___x_2116_ = l_Std_DTreeMap_Internal_Impl_Const_modify___redArg(v_cmp_2112_, v_a_2114_, v_f_2115_, v_t_2113_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter___redArg(lean_object* v_cmp_2117_, lean_object* v_t_2118_, lean_object* v_a_2119_, lean_object* v_f_2120_){
_start:
{
lean_object* v___x_2121_; 
v___x_2121_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2117_, v_a_2119_, v_f_2120_, v_t_2118_);
return v___x_2121_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_alter(lean_object* v_00_u03b1_2122_, lean_object* v_00_u03b2_2123_, lean_object* v_cmp_2124_, lean_object* v_t_2125_, lean_object* v_a_2126_, lean_object* v_f_2127_){
_start:
{
lean_object* v___x_2128_; 
v___x_2128_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2124_, v_a_2126_, v_f_2127_, v_t_2125_);
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__0(lean_object* v_b_u2082_2129_, lean_object* v_mergeFn_2130_, lean_object* v_a_2131_, lean_object* v_x_2132_){
_start:
{
if (lean_obj_tag(v_x_2132_) == 0)
{
lean_object* v___x_2133_; 
lean_dec(v_a_2131_);
lean_dec(v_mergeFn_2130_);
v___x_2133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2133_, 0, v_b_u2082_2129_);
return v___x_2133_;
}
else
{
lean_object* v_val_2134_; lean_object* v___x_2136_; uint8_t v_isShared_2137_; uint8_t v_isSharedCheck_2142_; 
v_val_2134_ = lean_ctor_get(v_x_2132_, 0);
v_isSharedCheck_2142_ = !lean_is_exclusive(v_x_2132_);
if (v_isSharedCheck_2142_ == 0)
{
v___x_2136_ = v_x_2132_;
v_isShared_2137_ = v_isSharedCheck_2142_;
goto v_resetjp_2135_;
}
else
{
lean_inc(v_val_2134_);
lean_dec(v_x_2132_);
v___x_2136_ = lean_box(0);
v_isShared_2137_ = v_isSharedCheck_2142_;
goto v_resetjp_2135_;
}
v_resetjp_2135_:
{
lean_object* v___x_2138_; lean_object* v___x_2140_; 
v___x_2138_ = lean_apply_3(v_mergeFn_2130_, v_a_2131_, v_val_2134_, v_b_u2082_2129_);
if (v_isShared_2137_ == 0)
{
lean_ctor_set(v___x_2136_, 0, v___x_2138_);
v___x_2140_ = v___x_2136_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v___x_2138_);
v___x_2140_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
return v___x_2140_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg___lam__1(lean_object* v_mergeFn_2143_, lean_object* v_cmp_2144_, lean_object* v_t_2145_, lean_object* v_a_2146_, lean_object* v_b_u2082_2147_){
_start:
{
lean_object* v___f_2148_; lean_object* v___x_2149_; 
lean_inc(v_a_2146_);
v___f_2148_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_mergeWith___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2148_, 0, v_b_u2082_2147_);
lean_closure_set(v___f_2148_, 1, v_mergeFn_2143_);
lean_closure_set(v___f_2148_, 2, v_a_2146_);
v___x_2149_ = l_Std_DTreeMap_Internal_Impl_Const_alter_x21___redArg(v_cmp_2144_, v_a_2146_, v___f_2148_, v_t_2145_);
return v___x_2149_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith___redArg(lean_object* v_cmp_2150_, lean_object* v_mergeFn_2151_, lean_object* v_t_u2081_2152_, lean_object* v_t_u2082_2153_){
_start:
{
lean_object* v___f_2154_; lean_object* v___x_2155_; 
v___f_2154_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2154_, 0, v_mergeFn_2151_);
lean_closure_set(v___f_2154_, 1, v_cmp_2150_);
v___x_2155_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2154_, v_t_u2081_2152_, v_t_u2082_2153_);
return v___x_2155_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_mergeWith(lean_object* v_00_u03b1_2156_, lean_object* v_00_u03b2_2157_, lean_object* v_cmp_2158_, lean_object* v_mergeFn_2159_, lean_object* v_t_u2081_2160_, lean_object* v_t_u2082_2161_){
_start:
{
lean_object* v___f_2162_; lean_object* v___x_2163_; 
v___f_2162_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_mergeWith___redArg___lam__1), 5, 2);
lean_closure_set(v___f_2162_, 0, v_mergeFn_2159_);
lean_closure_set(v___f_2162_, 1, v_cmp_2158_);
v___x_2163_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_2162_, v_t_u2081_2160_, v_t_u2082_2161_);
return v___x_2163_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg___lam__0(lean_object* v_cmp_2164_, lean_object* v_x_2165_, lean_object* v_____s_2166_){
_start:
{
lean_object* v_fst_2167_; lean_object* v_snd_2168_; lean_object* v_r_2169_; lean_object* v___x_2170_; 
v_fst_2167_ = lean_ctor_get(v_x_2165_, 0);
lean_inc(v_fst_2167_);
v_snd_2168_ = lean_ctor_get(v_x_2165_, 1);
lean_inc(v_snd_2168_);
lean_dec_ref(v_x_2165_);
v_r_2169_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2164_, v_fst_2167_, v_snd_2168_, v_____s_2166_);
v___x_2170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2170_, 0, v_r_2169_);
return v___x_2170_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany___redArg(lean_object* v_cmp_2171_, lean_object* v_inst_2172_, lean_object* v_t_2173_, lean_object* v_l_2174_){
_start:
{
lean_object* v___f_2175_; lean_object* v___x_2176_; 
v___f_2175_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2175_, 0, v_cmp_2171_);
v___x_2176_ = lean_apply_4(v_inst_2172_, lean_box(0), v_l_2174_, v_t_2173_, v___f_2175_);
return v___x_2176_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertMany(lean_object* v_00_u03b1_2177_, lean_object* v_00_u03b2_2178_, lean_object* v_cmp_2179_, lean_object* v_00_u03c1_2180_, lean_object* v_inst_2181_, lean_object* v_t_2182_, lean_object* v_l_2183_){
_start:
{
lean_object* v___f_2184_; lean_object* v___x_2185_; 
v___f_2184_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2184_, 0, v_cmp_2179_);
v___x_2185_ = lean_apply_4(v_inst_2181_, lean_box(0), v_l_2183_, v_t_2182_, v___f_2184_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union___redArg(lean_object* v_cmp_2186_, lean_object* v_t_u2081_2187_, lean_object* v_t_u2082_2188_){
_start:
{
lean_object* v___x_2189_; 
v___x_2189_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_2186_, v_t_u2081_2187_, v_t_u2082_2188_);
return v___x_2189_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_union(lean_object* v_00_u03b1_2190_, lean_object* v_00_u03b2_2191_, lean_object* v_cmp_2192_, lean_object* v_t_u2081_2193_, lean_object* v_t_u2082_2194_){
_start:
{
lean_object* v___x_2195_; 
v___x_2195_ = l_Std_DTreeMap_Internal_Impl_union_x21___at___00Std_DTreeMap_Raw_union_spec__0___redArg(v_cmp_2192_, v_t_u2081_2193_, v_t_u2082_2194_);
return v___x_2195_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion___redArg(lean_object* v_cmp_2196_){
_start:
{
lean_object* v___x_2197_; 
v___x_2197_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_2197_, 0, lean_box(0));
lean_closure_set(v___x_2197_, 1, lean_box(0));
lean_closure_set(v___x_2197_, 2, v_cmp_2196_);
return v___x_2197_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instUnion(lean_object* v_00_u03b1_2198_, lean_object* v_00_u03b2_2199_, lean_object* v_cmp_2200_){
_start:
{
lean_object* v___x_2201_; 
v___x_2201_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_union), 5, 3);
lean_closure_set(v___x_2201_, 0, lean_box(0));
lean_closure_set(v___x_2201_, 1, lean_box(0));
lean_closure_set(v___x_2201_, 2, v_cmp_2200_);
return v___x_2201_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter___redArg(lean_object* v_cmp_2202_, lean_object* v_t_u2081_2203_, lean_object* v_t_u2082_2204_){
_start:
{
lean_object* v___x_2205_; 
v___x_2205_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_2202_, v_t_u2081_2203_, v_t_u2082_2204_);
return v___x_2205_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_inter(lean_object* v_00_u03b1_2206_, lean_object* v_00_u03b2_2207_, lean_object* v_cmp_2208_, lean_object* v_t_u2081_2209_, lean_object* v_t_u2082_2210_){
_start:
{
lean_object* v___x_2211_; 
v___x_2211_ = l_Std_DTreeMap_Internal_Impl_inter_x21___at___00Std_DTreeMap_Raw_inter_spec__0___redArg(v_cmp_2208_, v_t_u2081_2209_, v_t_u2082_2210_);
return v___x_2211_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter___redArg(lean_object* v_cmp_2212_){
_start:
{
lean_object* v___x_2213_; 
v___x_2213_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_2213_, 0, lean_box(0));
lean_closure_set(v___x_2213_, 1, lean_box(0));
lean_closure_set(v___x_2213_, 2, v_cmp_2212_);
return v___x_2213_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instInter(lean_object* v_00_u03b1_2214_, lean_object* v_00_u03b2_2215_, lean_object* v_cmp_2216_){
_start:
{
lean_object* v___x_2217_; 
v___x_2217_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_inter), 5, 3);
lean_closure_set(v___x_2217_, 0, lean_box(0));
lean_closure_set(v___x_2217_, 1, lean_box(0));
lean_closure_set(v___x_2217_, 2, v_cmp_2216_);
return v___x_2217_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq___redArg(lean_object* v_cmp_2218_, lean_object* v_inst_2219_, lean_object* v_t_u2081_2220_, lean_object* v_t_u2082_2221_){
_start:
{
uint8_t v___x_2222_; 
v___x_2222_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_2218_, v_inst_2219_, v_t_u2081_2220_, v_t_u2082_2221_);
return v___x_2222_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___redArg___boxed(lean_object* v_cmp_2223_, lean_object* v_inst_2224_, lean_object* v_t_u2081_2225_, lean_object* v_t_u2082_2226_){
_start:
{
uint8_t v_res_2227_; lean_object* v_r_2228_; 
v_res_2227_ = l_Std_TreeMap_Raw_beq___redArg(v_cmp_2223_, v_inst_2224_, v_t_u2081_2225_, v_t_u2082_2226_);
v_r_2228_ = lean_box(v_res_2227_);
return v_r_2228_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_Raw_beq(lean_object* v_00_u03b1_2229_, lean_object* v_00_u03b2_2230_, lean_object* v_cmp_2231_, lean_object* v_inst_2232_, lean_object* v_t_u2081_2233_, lean_object* v_t_u2082_2234_){
_start:
{
uint8_t v___x_2235_; 
v___x_2235_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v_cmp_2231_, v_inst_2232_, v_t_u2081_2233_, v_t_u2082_2234_);
return v___x_2235_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_beq___boxed(lean_object* v_00_u03b1_2236_, lean_object* v_00_u03b2_2237_, lean_object* v_cmp_2238_, lean_object* v_inst_2239_, lean_object* v_t_u2081_2240_, lean_object* v_t_u2082_2241_){
_start:
{
uint8_t v_res_2242_; lean_object* v_r_2243_; 
v_res_2242_ = l_Std_TreeMap_Raw_beq(v_00_u03b1_2236_, v_00_u03b2_2237_, v_cmp_2238_, v_inst_2239_, v_t_u2081_2240_, v_t_u2082_2241_);
v_r_2243_ = lean_box(v_res_2242_);
return v_r_2243_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq___redArg(lean_object* v_cmp_2244_, lean_object* v_inst_2245_){
_start:
{
lean_object* v___x_2246_; 
v___x_2246_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_beq___boxed), 6, 4);
lean_closure_set(v___x_2246_, 0, lean_box(0));
lean_closure_set(v___x_2246_, 1, lean_box(0));
lean_closure_set(v___x_2246_, 2, v_cmp_2244_);
lean_closure_set(v___x_2246_, 3, v_inst_2245_);
return v___x_2246_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instBEq(lean_object* v_00_u03b1_2247_, lean_object* v_00_u03b2_2248_, lean_object* v_cmp_2249_, lean_object* v_inst_2250_){
_start:
{
lean_object* v___x_2251_; 
v___x_2251_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_beq___boxed), 6, 4);
lean_closure_set(v___x_2251_, 0, lean_box(0));
lean_closure_set(v___x_2251_, 1, lean_box(0));
lean_closure_set(v___x_2251_, 2, v_cmp_2249_);
lean_closure_set(v___x_2251_, 3, v_inst_2250_);
return v___x_2251_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff___redArg(lean_object* v_cmp_2252_, lean_object* v_t_u2081_2253_, lean_object* v_t_u2082_2254_){
_start:
{
lean_object* v___x_2255_; 
v___x_2255_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_2252_, v_t_u2081_2253_, v_t_u2082_2254_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_diff(lean_object* v_00_u03b1_2256_, lean_object* v_00_u03b2_2257_, lean_object* v_cmp_2258_, lean_object* v_t_u2081_2259_, lean_object* v_t_u2082_2260_){
_start:
{
lean_object* v___x_2261_; 
v___x_2261_ = l_Std_DTreeMap_Internal_Impl_diff_x21___at___00Std_DTreeMap_Raw_diff_spec__0___redArg(v_cmp_2258_, v_t_u2081_2259_, v_t_u2082_2260_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff___redArg(lean_object* v_cmp_2262_){
_start:
{
lean_object* v___x_2263_; 
v___x_2263_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_2263_, 0, lean_box(0));
lean_closure_set(v___x_2263_, 1, lean_box(0));
lean_closure_set(v___x_2263_, 2, v_cmp_2262_);
return v___x_2263_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instSDiff(lean_object* v_00_u03b1_2264_, lean_object* v_00_u03b2_2265_, lean_object* v_cmp_2266_){
_start:
{
lean_object* v___x_2267_; 
v___x_2267_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_diff), 5, 3);
lean_closure_set(v___x_2267_, 0, lean_box(0));
lean_closure_set(v___x_2267_, 1, lean_box(0));
lean_closure_set(v___x_2267_, 2, v_cmp_2266_);
return v___x_2267_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0(lean_object* v_cmp_2268_, lean_object* v_a_2269_, lean_object* v_____s_2270_){
_start:
{
uint8_t v___x_2271_; 
lean_inc(v_____s_2270_);
lean_inc(v_a_2269_);
lean_inc_ref(v_cmp_2268_);
v___x_2271_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_2268_, v_a_2269_, v_____s_2270_);
if (v___x_2271_ == 0)
{
lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v___x_2272_ = lean_box(0);
v___x_2273_ = l_Std_DTreeMap_Internal_Impl_insert_x21___redArg(v_cmp_2268_, v_a_2269_, v___x_2272_, v_____s_2270_);
v___x_2274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2274_, 0, v___x_2273_);
return v___x_2274_;
}
else
{
lean_object* v___x_2275_; 
lean_dec(v_a_2269_);
lean_dec_ref(v_cmp_2268_);
v___x_2275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2275_, 0, v_____s_2270_);
return v___x_2275_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg(lean_object* v_cmp_2276_, lean_object* v_inst_2277_, lean_object* v_t_2278_, lean_object* v_l_2279_){
_start:
{
lean_object* v___f_2280_; lean_object* v___x_2281_; 
v___f_2280_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2280_, 0, v_cmp_2276_);
v___x_2281_ = lean_apply_4(v_inst_2277_, lean_box(0), v_l_2279_, v_t_2278_, v___f_2280_);
return v___x_2281_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_insertManyIfNewUnit(lean_object* v_00_u03b1_2282_, lean_object* v_cmp_2283_, lean_object* v_00_u03c1_2284_, lean_object* v_inst_2285_, lean_object* v_t_2286_, lean_object* v_l_2287_){
_start:
{
lean_object* v___f_2288_; lean_object* v___x_2289_; 
v___f_2288_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_insertManyIfNewUnit___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2288_, 0, v_cmp_2283_);
v___x_2289_ = lean_apply_4(v_inst_2285_, lean_box(0), v_l_2287_, v_t_2286_, v___f_2288_);
return v___x_2289_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg___lam__0(lean_object* v_cmp_2290_, lean_object* v_a_2291_, lean_object* v_____s_2292_){
_start:
{
lean_object* v_r_2293_; lean_object* v___x_2294_; 
v_r_2293_ = l_Std_DTreeMap_Internal_Impl_erase_x21___redArg(v_cmp_2290_, v_a_2291_, v_____s_2292_);
v___x_2294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2294_, 0, v_r_2293_);
return v___x_2294_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany___redArg(lean_object* v_cmp_2295_, lean_object* v_inst_2296_, lean_object* v_t_2297_, lean_object* v_l_2298_){
_start:
{
lean_object* v___f_2299_; lean_object* v___x_2300_; 
v___f_2299_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2299_, 0, v_cmp_2295_);
v___x_2300_ = lean_apply_4(v_inst_2296_, lean_box(0), v_l_2298_, v_t_2297_, v___f_2299_);
return v___x_2300_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_eraseMany(lean_object* v_00_u03b1_2301_, lean_object* v_00_u03b2_2302_, lean_object* v_cmp_2303_, lean_object* v_00_u03c1_2304_, lean_object* v_inst_2305_, lean_object* v_t_2306_, lean_object* v_l_2307_){
_start:
{
lean_object* v___f_2308_; lean_object* v___x_2309_; 
v___f_2308_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2308_, 0, v_cmp_2303_);
v___x_2309_ = lean_apply_4(v_inst_2305_, lean_box(0), v_l_2307_, v_t_2306_, v___f_2308_);
return v___x_2309_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1(lean_object* v___f_2313_, lean_object* v___x_2314_, lean_object* v_m_2315_, lean_object* v_prec_2316_){
_start:
{
lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; 
v___x_2317_ = ((lean_object*)(l_Std_TreeMap_Raw_instRepr___redArg___lam__1___closed__1));
v___x_2318_ = lean_box(0);
v___x_2319_ = ((lean_object*)(l_Std_TreeMap_Raw_foldr___redArg___closed__9));
v___x_2320_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2319_, v___f_2313_, v___x_2318_, v_m_2315_);
v___x_2321_ = l_List_repr___redArg(v___x_2314_, v___x_2320_);
v___x_2322_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2317_);
lean_ctor_set(v___x_2322_, 1, v___x_2321_);
v___x_2323_ = l_Repr_addAppParen(v___x_2322_, v_prec_2316_);
return v___x_2323_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg___lam__1___boxed(lean_object* v___f_2324_, lean_object* v___x_2325_, lean_object* v_m_2326_, lean_object* v_prec_2327_){
_start:
{
lean_object* v_res_2328_; 
v_res_2328_ = l_Std_TreeMap_Raw_instRepr___redArg___lam__1(v___f_2324_, v___x_2325_, v_m_2326_, v_prec_2327_);
lean_dec(v_prec_2327_);
return v_res_2328_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___redArg(lean_object* v_inst_2329_, lean_object* v_inst_2330_){
_start:
{
lean_object* v___f_2331_; lean_object* v___f_2332_; lean_object* v___x_2333_; lean_object* v___f_2334_; 
v___f_2331_ = ((lean_object*)(l_Std_TreeMap_Raw_toList___redArg___closed__0));
v___f_2332_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2332_, 0, v_inst_2330_);
v___x_2333_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_2333_, 0, lean_box(0));
lean_closure_set(v___x_2333_, 1, lean_box(0));
lean_closure_set(v___x_2333_, 2, v_inst_2329_);
lean_closure_set(v___x_2333_, 3, v___f_2332_);
v___f_2334_ = lean_alloc_closure((void*)(l_Std_TreeMap_Raw_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2334_, 0, v___f_2331_);
lean_closure_set(v___f_2334_, 1, v___x_2333_);
return v___f_2334_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr(lean_object* v_00_u03b1_2335_, lean_object* v_00_u03b2_2336_, lean_object* v_cmp_2337_, lean_object* v_inst_2338_, lean_object* v_inst_2339_){
_start:
{
lean_object* v___x_2340_; 
v___x_2340_ = l_Std_TreeMap_Raw_instRepr___redArg(v_inst_2338_, v_inst_2339_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_Raw_instRepr___boxed(lean_object* v_00_u03b1_2341_, lean_object* v_00_u03b2_2342_, lean_object* v_cmp_2343_, lean_object* v_inst_2344_, lean_object* v_inst_2345_){
_start:
{
lean_object* v_res_2346_; 
v_res_2346_ = l_Std_TreeMap_Raw_instRepr(v_00_u03b1_2341_, v_00_u03b2_2342_, v_cmp_2343_, v_inst_2344_, v_inst_2345_);
lean_dec_ref(v_cmp_2343_);
return v_res_2346_;
}
}
lean_object* runtime_initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_TreeMap_Raw___auto__1 = _init_l_Std_TreeMap_Raw___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw___auto__1);
l_Std_TreeMap_Raw_ofList___auto__1 = _init_l_Std_TreeMap_Raw_ofList___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_ofList___auto__1);
l_Std_TreeMap_Raw_unitOfList___auto__1 = _init_l_Std_TreeMap_Raw_unitOfList___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_unitOfList___auto__1);
l_Std_TreeMap_Raw_ofArray___auto__1 = _init_l_Std_TreeMap_Raw_ofArray___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_ofArray___auto__1);
l_Std_TreeMap_Raw_unitOfArray___auto__1 = _init_l_Std_TreeMap_Raw_unitOfArray___auto__1();
lean_mark_persistent(l_Std_TreeMap_Raw_unitOfArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DTreeMap_Raw_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DTreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_TreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_TreeMap_Raw_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
