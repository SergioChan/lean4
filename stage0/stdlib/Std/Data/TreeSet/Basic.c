// Lean compiler output
// Module: Std.Data.TreeSet.Basic
// Imports: public import Std.Data.TreeMap.Basic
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
lean_object* l_Std_DTreeMap_Internal_Impl_filter___redArg(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_TreeSet___auto__1___closed__0 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__0_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_TreeSet___auto__1___closed__1 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__1_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_TreeSet___auto__1___closed__2 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__2_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_TreeSet___auto__1___closed__3 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__3_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_TreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_TreeSet___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__4 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__4_value;
static const lean_array_object l_Std_TreeSet___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_TreeSet___auto__1___closed__5 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__5_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_TreeSet___auto__1___closed__6 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__6_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_TreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_TreeSet___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__7 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__7_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_TreeSet___auto__1___closed__8 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__8_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__9 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__9_value;
static const lean_string_object l_Std_TreeSet___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_TreeSet___auto__1___closed__10 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__10_value;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_TreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_TreeSet___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__11 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__11_value;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__12;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__13;
static const lean_string_object l_Std_TreeSet___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_TreeSet___auto__1___closed__14 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__14_value;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__15;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__16;
static const lean_ctor_object l_Std_TreeSet___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_TreeSet___auto__1___closed__17 = (const lean_object*)&l_Std_TreeSet___auto__1___closed__17_value;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__18;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__19;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__20;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__21;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__22;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__23;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__24;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__25;
static lean_once_cell_t l_Std_TreeSet___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___auto__1___closed__26;
LEAN_EXPORT lean_object* l_Std_TreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_TreeSet_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__0 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TreeSet"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__1 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__2 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__2_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value_aux_0),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 231, 51, 117, 79, 92, 223, 2)}};
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value_aux_1),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(232, 2, 11, 18, 255, 172, 132, 253)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__3 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__4 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__5 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__6 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__6_value)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__7 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_TreeSet_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__8 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__9 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__9_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__9_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__10 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__5_value),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__7_value),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__10_value)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__11 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_TreeSet_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__3_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__11_value)}};
static const lean_object* l_Std_TreeSet_term___x7em___00__closed__12 = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__12_value;
LEAN_EXPORT const lean_object* l_Std_TreeSet_term___x7em__ = (const lean_object*)&l_Std_TreeSet_term___x7em___00__closed__12_value;
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_0),((lean_object*)&l_Std_TreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_1),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value_aux_2),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value;
static lean_once_cell_t l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_0),((lean_object*)&l_Std_TreeSet_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 231, 51, 117, 79, 92, 223, 2)}};
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value_aux_1),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(209, 137, 51, 121, 82, 223, 84, 209)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__6_value)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__7_value),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__9_value)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1 = (const lean_object*)&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_contains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet_getGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_getGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_TreeSet_getGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_TreeSet_getGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_TreeSet_getGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_TreeSet_getGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_TreeSet_getGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_TreeSet_getGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__0_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__1 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__1_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__2 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__2_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__3 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__3_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__4 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__4_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__5 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__5_value;
static const lean_closure_object l_Std_TreeSet_foldr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__6 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__6_value;
static const lean_ctor_object l_Std_TreeSet_foldr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__0_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__1_value)}};
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__7 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__7_value;
static const lean_ctor_object l_Std_TreeSet_foldr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__7_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__2_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__3_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__4_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__5_value)}};
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__8 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__8_value;
static const lean_ctor_object l_Std_TreeSet_foldr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__8_value),((lean_object*)&l_Std_TreeSet_foldr___redArg___closed__6_value)}};
static const lean_object* l_Std_TreeSet_foldr___redArg___closed__9 = (const lean_object*)&l_Std_TreeSet_foldr___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeSet_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_partition___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_partition(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeSet_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_any___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_TreeSet_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeSet_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeSet_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_toList___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___auto__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_TreeSet_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_TreeSet_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_TreeSet_toArray___redArg___closed__0 = (const lean_object*)&l_Std_TreeSet_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___auto__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_TreeSet_merge___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_TreeSet_merge___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_TreeSet_merge___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_merge(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_union___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_union(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_inter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_inter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeSet_beq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_diff___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_diff(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_TreeSet_instRepr___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeSet.ofList "};
static const lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___closed__0 = (const lean_object*)&l_Std_TreeSet_instRepr___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Std_TreeSet_instRepr___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_TreeSet_instRepr___redArg___lam__1___closed__0_value)}};
static const lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___closed__1 = (const lean_object*)&l_Std_TreeSet_instRepr___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_TreeSet___auto__1___closed__12(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__10));
v___x_28_ = l_Lean_mkAtom(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__13(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__12, &l_Std_TreeSet___auto__1___closed__12_once, _init_l_Std_TreeSet___auto__1___closed__12);
v___x_30_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_31_ = lean_array_push(v___x_30_, v___x_29_);
return v___x_31_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__15(void){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__14));
v___x_34_ = lean_string_utf8_byte_size(v___x_33_);
return v___x_34_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__16(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_35_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__15, &l_Std_TreeSet___auto__1___closed__15_once, _init_l_Std_TreeSet___auto__1___closed__15);
v___x_36_ = lean_unsigned_to_nat(0u);
v___x_37_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__14));
v___x_38_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
lean_ctor_set(v___x_38_, 1, v___x_36_);
lean_ctor_set(v___x_38_, 2, v___x_35_);
return v___x_38_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__18(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_41_ = lean_box(0);
v___x_42_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__17));
v___x_43_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__16, &l_Std_TreeSet___auto__1___closed__16_once, _init_l_Std_TreeSet___auto__1___closed__16);
v___x_44_ = lean_box(2);
v___x_45_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
lean_ctor_set(v___x_45_, 1, v___x_43_);
lean_ctor_set(v___x_45_, 2, v___x_42_);
lean_ctor_set(v___x_45_, 3, v___x_41_);
return v___x_45_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__19(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__18, &l_Std_TreeSet___auto__1___closed__18_once, _init_l_Std_TreeSet___auto__1___closed__18);
v___x_47_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__13, &l_Std_TreeSet___auto__1___closed__13_once, _init_l_Std_TreeSet___auto__1___closed__13);
v___x_48_ = lean_array_push(v___x_47_, v___x_46_);
return v___x_48_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__20(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_49_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__19, &l_Std_TreeSet___auto__1___closed__19_once, _init_l_Std_TreeSet___auto__1___closed__19);
v___x_50_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__11));
v___x_51_ = lean_box(2);
v___x_52_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_52_, 0, v___x_51_);
lean_ctor_set(v___x_52_, 1, v___x_50_);
lean_ctor_set(v___x_52_, 2, v___x_49_);
return v___x_52_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__21(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__20, &l_Std_TreeSet___auto__1___closed__20_once, _init_l_Std_TreeSet___auto__1___closed__20);
v___x_54_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_55_ = lean_array_push(v___x_54_, v___x_53_);
return v___x_55_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__22(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_56_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__21, &l_Std_TreeSet___auto__1___closed__21_once, _init_l_Std_TreeSet___auto__1___closed__21);
v___x_57_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__9));
v___x_58_ = lean_box(2);
v___x_59_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
lean_ctor_set(v___x_59_, 1, v___x_57_);
lean_ctor_set(v___x_59_, 2, v___x_56_);
return v___x_59_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__23(void){
_start:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__22, &l_Std_TreeSet___auto__1___closed__22_once, _init_l_Std_TreeSet___auto__1___closed__22);
v___x_61_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_62_ = lean_array_push(v___x_61_, v___x_60_);
return v___x_62_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__24(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_63_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__23, &l_Std_TreeSet___auto__1___closed__23_once, _init_l_Std_TreeSet___auto__1___closed__23);
v___x_64_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__7));
v___x_65_ = lean_box(2);
v___x_66_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
lean_ctor_set(v___x_66_, 1, v___x_64_);
lean_ctor_set(v___x_66_, 2, v___x_63_);
return v___x_66_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__25(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_67_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__24, &l_Std_TreeSet___auto__1___closed__24_once, _init_l_Std_TreeSet___auto__1___closed__24);
v___x_68_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__5));
v___x_69_ = lean_array_push(v___x_68_, v___x_67_);
return v___x_69_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1___closed__26(void){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_70_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__25, &l_Std_TreeSet___auto__1___closed__25_once, _init_l_Std_TreeSet___auto__1___closed__25);
v___x_71_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__4));
v___x_72_ = lean_box(2);
v___x_73_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set(v___x_73_, 1, v___x_71_);
lean_ctor_set(v___x_73_, 2, v___x_70_);
return v___x_73_;
}
}
static lean_object* _init_l_Std_TreeSet___auto__1(void){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__26, &l_Std_TreeSet___auto__1___closed__26_once, _init_l_Std_TreeSet___auto__1___closed__26);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_empty(lean_object* v_00_u03b1_75_, lean_object* v_cmp_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = lean_box(1);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_empty___boxed(lean_object* v_00_u03b1_78_, lean_object* v_cmp_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_Std_TreeSet_empty(v_00_u03b1_78_, v_cmp_79_);
lean_dec_ref(v_cmp_79_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection(lean_object* v_00_u03b1_81_, lean_object* v_cmp_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = lean_box(1);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instEmptyCollection___boxed(lean_object* v_00_u03b1_84_, lean_object* v_cmp_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_TreeSet_instEmptyCollection(v_00_u03b1_84_, v_cmp_85_);
lean_dec_ref(v_cmp_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited(lean_object* v_00_u03b1_87_, lean_object* v_cmp_88_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = lean_box(1);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInhabited___boxed(lean_object* v_00_u03b1_90_, lean_object* v_cmp_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Std_TreeSet_instInhabited(v_00_u03b1_90_, v_cmp_91_);
lean_dec_ref(v_cmp_91_);
return v_res_92_;
}
}
static lean_object* _init_l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4(void){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__3));
v___x_131_ = l_String_toRawSubstring_x27(v___x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1(lean_object* v_x_149_, lean_object* v_a_150_, lean_object* v_a_151_){
_start:
{
lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_152_ = ((lean_object*)(l_Std_TreeSet_term___x7em___00__closed__3));
lean_inc(v_x_149_);
v___x_153_ = l_Lean_Syntax_isOfKind(v_x_149_, v___x_152_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; lean_object* v___x_155_; 
lean_dec(v_x_149_);
v___x_154_ = lean_box(1);
v___x_155_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_155_, 0, v___x_154_);
lean_ctor_set(v___x_155_, 1, v_a_151_);
return v___x_155_;
}
else
{
lean_object* v_quotContext_156_; lean_object* v_currMacroScope_157_; lean_object* v_ref_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v_quotContext_156_ = lean_ctor_get(v_a_150_, 1);
v_currMacroScope_157_ = lean_ctor_get(v_a_150_, 2);
v_ref_158_ = lean_ctor_get(v_a_150_, 5);
v___x_159_ = lean_unsigned_to_nat(0u);
v___x_160_ = l_Lean_Syntax_getArg(v_x_149_, v___x_159_);
v___x_161_ = lean_unsigned_to_nat(2u);
v___x_162_ = l_Lean_Syntax_getArg(v_x_149_, v___x_161_);
lean_dec(v_x_149_);
v___x_163_ = 0;
v___x_164_ = l_Lean_SourceInfo_fromRef(v_ref_158_, v___x_163_);
v___x_165_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2));
v___x_166_ = lean_obj_once(&l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4, &l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4_once, _init_l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__4);
v___x_167_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__5));
lean_inc(v_currMacroScope_157_);
lean_inc(v_quotContext_156_);
v___x_168_ = l_Lean_addMacroScope(v_quotContext_156_, v___x_167_, v_currMacroScope_157_);
v___x_169_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__10));
lean_inc(v___x_164_);
v___x_170_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_170_, 0, v___x_164_);
lean_ctor_set(v___x_170_, 1, v___x_166_);
lean_ctor_set(v___x_170_, 2, v___x_168_);
lean_ctor_set(v___x_170_, 3, v___x_169_);
v___x_171_ = ((lean_object*)(l_Std_TreeSet___auto__1___closed__9));
lean_inc(v___x_164_);
v___x_172_ = l_Lean_Syntax_node2(v___x_164_, v___x_171_, v___x_160_, v___x_162_);
v___x_173_ = l_Lean_Syntax_node2(v___x_164_, v___x_165_, v___x_170_, v___x_172_);
v___x_174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_174_, 0, v___x_173_);
lean_ctor_set(v___x_174_, 1, v_a_151_);
return v___x_174_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___boxed(lean_object* v_x_175_, lean_object* v_a_176_, lean_object* v_a_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1(v_x_175_, v_a_176_, v_a_177_);
lean_dec_ref(v_a_176_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1(lean_object* v_x_182_, lean_object* v_a_183_, lean_object* v_a_184_){
_start:
{
lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_185_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______macroRules__Std__TreeSet__term___x7em____1___closed__2));
lean_inc(v_x_182_);
v___x_186_ = l_Lean_Syntax_isOfKind(v_x_182_, v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; lean_object* v___x_188_; 
lean_dec(v_x_182_);
v___x_187_ = lean_box(0);
v___x_188_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
lean_ctor_set(v___x_188_, 1, v_a_184_);
return v___x_188_;
}
else
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_189_ = lean_unsigned_to_nat(0u);
v___x_190_ = l_Lean_Syntax_getArg(v_x_182_, v___x_189_);
v___x_191_ = ((lean_object*)(l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___closed__1));
lean_inc(v___x_190_);
v___x_192_ = l_Lean_Syntax_isOfKind(v___x_190_, v___x_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; lean_object* v___x_194_; 
lean_dec(v___x_190_);
lean_dec(v_x_182_);
v___x_193_ = lean_box(0);
v___x_194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
lean_ctor_set(v___x_194_, 1, v_a_184_);
return v___x_194_;
}
else
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_195_ = lean_unsigned_to_nat(1u);
v___x_196_ = l_Lean_Syntax_getArg(v_x_182_, v___x_195_);
lean_dec(v_x_182_);
v___x_197_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_196_);
v___x_198_ = l_Lean_Syntax_matchesNull(v___x_196_, v___x_197_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; 
lean_dec(v___x_196_);
lean_dec(v___x_190_);
v___x_199_ = lean_box(0);
v___x_200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_200_, 0, v___x_199_);
lean_ctor_set(v___x_200_, 1, v_a_184_);
return v___x_200_;
}
else
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v_ref_203_; uint8_t v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_201_ = l_Lean_Syntax_getArg(v___x_196_, v___x_189_);
v___x_202_ = l_Lean_Syntax_getArg(v___x_196_, v___x_195_);
lean_dec(v___x_196_);
v_ref_203_ = l_Lean_replaceRef(v___x_190_, v_a_183_);
lean_dec(v___x_190_);
v___x_204_ = 0;
v___x_205_ = l_Lean_SourceInfo_fromRef(v_ref_203_, v___x_204_);
lean_dec(v_ref_203_);
v___x_206_ = ((lean_object*)(l_Std_TreeSet_term___x7em___00__closed__3));
v___x_207_ = ((lean_object*)(l_Std_TreeSet_term___x7em___00__closed__6));
lean_inc(v___x_205_);
v___x_208_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_205_);
lean_ctor_set(v___x_208_, 1, v___x_207_);
v___x_209_ = l_Lean_Syntax_node3(v___x_205_, v___x_206_, v___x_201_, v___x_208_, v___x_202_);
v___x_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v_a_184_);
return v___x_210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1___boxed(lean_object* v_x_211_, lean_object* v_a_212_, lean_object* v_a_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l_Std_TreeSet___aux__Std__Data__TreeSet__Basic______unexpand__Std__TreeSet__Equiv__1(v_x_211_, v_a_212_, v_a_213_);
lean_dec(v_a_212_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insert___redArg(lean_object* v_cmp_215_, lean_object* v_l_216_, lean_object* v_a_217_){
_start:
{
uint8_t v___x_218_; 
lean_inc(v_l_216_);
lean_inc(v_a_217_);
lean_inc_ref(v_cmp_215_);
v___x_218_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_215_, v_a_217_, v_l_216_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_box(0);
v___x_220_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_215_, v_a_217_, v___x_219_, v_l_216_);
return v___x_220_;
}
else
{
lean_dec(v_a_217_);
lean_dec_ref(v_cmp_215_);
return v_l_216_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insert(lean_object* v_00_u03b1_221_, lean_object* v_cmp_222_, lean_object* v_l_223_, lean_object* v_a_224_){
_start:
{
uint8_t v___x_225_; 
lean_inc(v_l_223_);
lean_inc(v_a_224_);
lean_inc_ref(v_cmp_222_);
v___x_225_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_222_, v_a_224_, v_l_223_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_box(0);
v___x_227_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_222_, v_a_224_, v___x_226_, v_l_223_);
return v___x_227_;
}
else
{
lean_dec(v_a_224_);
lean_dec_ref(v_cmp_222_);
return v_l_223_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg___lam__0(lean_object* v_cmp_228_, lean_object* v_e_229_){
_start:
{
lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_230_ = lean_box(1);
lean_inc(v_e_229_);
lean_inc_ref(v_cmp_228_);
v___x_231_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_228_, v_e_229_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = lean_box(0);
v___x_233_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_228_, v_e_229_, v___x_232_, v___x_230_);
return v___x_233_;
}
else
{
lean_dec(v_e_229_);
lean_dec_ref(v_cmp_228_);
return v___x_230_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton___redArg(lean_object* v_cmp_234_){
_start:
{
lean_object* v___f_235_; 
v___f_235_ = lean_alloc_closure((void*)(l_Std_TreeSet_instSingleton___redArg___lam__0), 2, 1);
lean_closure_set(v___f_235_, 0, v_cmp_234_);
return v___f_235_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSingleton(lean_object* v_00_u03b1_236_, lean_object* v_cmp_237_){
_start:
{
lean_object* v___f_238_; 
v___f_238_ = lean_alloc_closure((void*)(l_Std_TreeSet_instSingleton___redArg___lam__0), 2, 1);
lean_closure_set(v___f_238_, 0, v_cmp_237_);
return v___f_238_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg___lam__0(lean_object* v_cmp_239_, lean_object* v_e_240_, lean_object* v_s_241_){
_start:
{
uint8_t v___x_242_; 
lean_inc(v_s_241_);
lean_inc(v_e_240_);
lean_inc_ref(v_cmp_239_);
v___x_242_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_239_, v_e_240_, v_s_241_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_243_ = lean_box(0);
v___x_244_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_239_, v_e_240_, v___x_243_, v_s_241_);
return v___x_244_;
}
else
{
lean_dec(v_e_240_);
lean_dec_ref(v_cmp_239_);
return v_s_241_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert___redArg(lean_object* v_cmp_245_){
_start:
{
lean_object* v___f_246_; 
v___f_246_ = lean_alloc_closure((void*)(l_Std_TreeSet_instInsert___redArg___lam__0), 3, 1);
lean_closure_set(v___f_246_, 0, v_cmp_245_);
return v___f_246_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInsert(lean_object* v_00_u03b1_247_, lean_object* v_cmp_248_){
_start:
{
lean_object* v___f_249_; 
v___f_249_ = lean_alloc_closure((void*)(l_Std_TreeSet_instInsert___redArg___lam__0), 3, 1);
lean_closure_set(v___f_249_, 0, v_cmp_248_);
return v___f_249_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert___redArg(lean_object* v_cmp_250_, lean_object* v_t_251_, lean_object* v_a_252_){
_start:
{
uint8_t v___x_253_; 
lean_inc(v_t_251_);
lean_inc(v_a_252_);
lean_inc_ref(v_cmp_250_);
v___x_253_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_250_, v_a_252_, v_t_251_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_254_ = lean_box(0);
v___x_255_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_250_, v_a_252_, v___x_254_, v_t_251_);
v___x_256_ = lean_box(v___x_253_);
v___x_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_256_);
lean_ctor_set(v___x_257_, 1, v___x_255_);
return v___x_257_;
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec(v_a_252_);
lean_dec_ref(v_cmp_250_);
v___x_258_ = lean_box(v___x_253_);
v___x_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_258_);
lean_ctor_set(v___x_259_, 1, v_t_251_);
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_containsThenInsert(lean_object* v_00_u03b1_260_, lean_object* v_cmp_261_, lean_object* v_t_262_, lean_object* v_a_263_){
_start:
{
uint8_t v___x_264_; 
lean_inc(v_t_262_);
lean_inc(v_a_263_);
lean_inc_ref(v_cmp_261_);
v___x_264_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_261_, v_a_263_, v_t_262_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_265_ = lean_box(0);
v___x_266_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_261_, v_a_263_, v___x_265_, v_t_262_);
v___x_267_ = lean_box(v___x_264_);
v___x_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_268_, 0, v___x_267_);
lean_ctor_set(v___x_268_, 1, v___x_266_);
return v___x_268_;
}
else
{
lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec(v_a_263_);
lean_dec_ref(v_cmp_261_);
v___x_269_ = lean_box(v___x_264_);
v___x_270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
lean_ctor_set(v___x_270_, 1, v_t_262_);
return v___x_270_;
}
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_contains___redArg(lean_object* v_cmp_271_, lean_object* v_l_272_, lean_object* v_a_273_){
_start:
{
uint8_t v___x_274_; 
v___x_274_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_271_, v_a_273_, v_l_272_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___redArg___boxed(lean_object* v_cmp_275_, lean_object* v_l_276_, lean_object* v_a_277_){
_start:
{
uint8_t v_res_278_; lean_object* v_r_279_; 
v_res_278_ = l_Std_TreeSet_contains___redArg(v_cmp_275_, v_l_276_, v_a_277_);
v_r_279_ = lean_box(v_res_278_);
return v_r_279_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_contains(lean_object* v_00_u03b1_280_, lean_object* v_cmp_281_, lean_object* v_l_282_, lean_object* v_a_283_){
_start:
{
uint8_t v___x_284_; 
v___x_284_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_281_, v_a_283_, v_l_282_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_contains___boxed(lean_object* v_00_u03b1_285_, lean_object* v_cmp_286_, lean_object* v_l_287_, lean_object* v_a_288_){
_start:
{
uint8_t v_res_289_; lean_object* v_r_290_; 
v_res_289_ = l_Std_TreeSet_contains(v_00_u03b1_285_, v_cmp_286_, v_l_287_, v_a_288_);
v_r_290_ = lean_box(v_res_289_);
return v_r_290_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership(lean_object* v_00_u03b1_291_, lean_object* v_cmp_292_){
_start:
{
lean_object* v___x_293_; 
v___x_293_ = lean_box(0);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instMembership___boxed(lean_object* v_00_u03b1_294_, lean_object* v_cmp_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l_Std_TreeSet_instMembership(v_00_u03b1_294_, v_cmp_295_);
lean_dec_ref(v_cmp_295_);
return v_res_296_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem___redArg(lean_object* v_cmp_297_, lean_object* v_m_298_, lean_object* v_a_299_){
_start:
{
uint8_t v___x_300_; 
v___x_300_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_297_, v_a_299_, v_m_298_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___redArg___boxed(lean_object* v_cmp_301_, lean_object* v_m_302_, lean_object* v_a_303_){
_start:
{
uint8_t v_res_304_; lean_object* v_r_305_; 
v_res_304_ = l_Std_TreeSet_instDecidableMem___redArg(v_cmp_301_, v_m_302_, v_a_303_);
v_r_305_ = lean_box(v_res_304_);
return v_r_305_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_instDecidableMem(lean_object* v_00_u03b1_306_, lean_object* v_cmp_307_, lean_object* v_m_308_, lean_object* v_a_309_){
_start:
{
uint8_t v___x_310_; 
v___x_310_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_307_, v_a_309_, v_m_308_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instDecidableMem___boxed(lean_object* v_00_u03b1_311_, lean_object* v_cmp_312_, lean_object* v_m_313_, lean_object* v_a_314_){
_start:
{
uint8_t v_res_315_; lean_object* v_r_316_; 
v_res_315_ = l_Std_TreeSet_instDecidableMem(v_00_u03b1_311_, v_cmp_312_, v_m_313_, v_a_314_);
v_r_316_ = lean_box(v_res_315_);
return v_r_316_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg(lean_object* v_t_317_){
_start:
{
if (lean_obj_tag(v_t_317_) == 0)
{
lean_object* v_size_318_; 
v_size_318_ = lean_ctor_get(v_t_317_, 0);
lean_inc(v_size_318_);
return v_size_318_;
}
else
{
lean_object* v___x_319_; 
v___x_319_ = lean_unsigned_to_nat(0u);
return v___x_319_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size___redArg___boxed(lean_object* v_t_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Std_TreeSet_size___redArg(v_t_320_);
lean_dec(v_t_320_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size(lean_object* v_00_u03b1_322_, lean_object* v_cmp_323_, lean_object* v_t_324_){
_start:
{
if (lean_obj_tag(v_t_324_) == 0)
{
lean_object* v_size_325_; 
v_size_325_ = lean_ctor_get(v_t_324_, 0);
lean_inc(v_size_325_);
return v_size_325_;
}
else
{
lean_object* v___x_326_; 
v___x_326_ = lean_unsigned_to_nat(0u);
return v___x_326_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_size___boxed(lean_object* v_00_u03b1_327_, lean_object* v_cmp_328_, lean_object* v_t_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Std_TreeSet_size(v_00_u03b1_327_, v_cmp_328_, v_t_329_);
lean_dec(v_t_329_);
lean_dec_ref(v_cmp_328_);
return v_res_330_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty___redArg(lean_object* v_t_331_){
_start:
{
if (lean_obj_tag(v_t_331_) == 0)
{
uint8_t v___x_332_; 
v___x_332_ = 0;
return v___x_332_;
}
else
{
uint8_t v___x_333_; 
v___x_333_ = 1;
return v___x_333_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___redArg___boxed(lean_object* v_t_334_){
_start:
{
uint8_t v_res_335_; lean_object* v_r_336_; 
v_res_335_ = l_Std_TreeSet_isEmpty___redArg(v_t_334_);
lean_dec(v_t_334_);
v_r_336_ = lean_box(v_res_335_);
return v_r_336_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_isEmpty(lean_object* v_00_u03b1_337_, lean_object* v_cmp_338_, lean_object* v_t_339_){
_start:
{
if (lean_obj_tag(v_t_339_) == 0)
{
uint8_t v___x_340_; 
v___x_340_ = 0;
return v___x_340_;
}
else
{
uint8_t v___x_341_; 
v___x_341_ = 1;
return v___x_341_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_isEmpty___boxed(lean_object* v_00_u03b1_342_, lean_object* v_cmp_343_, lean_object* v_t_344_){
_start:
{
uint8_t v_res_345_; lean_object* v_r_346_; 
v_res_345_ = l_Std_TreeSet_isEmpty(v_00_u03b1_342_, v_cmp_343_, v_t_344_);
lean_dec(v_t_344_);
lean_dec_ref(v_cmp_343_);
v_r_346_ = lean_box(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_erase___redArg(lean_object* v_cmp_347_, lean_object* v_t_348_, lean_object* v_a_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_347_, v_a_349_, v_t_348_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_erase(lean_object* v_00_u03b1_351_, lean_object* v_cmp_352_, lean_object* v_t_353_, lean_object* v_a_354_){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_352_, v_a_354_, v_t_353_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f___redArg(lean_object* v_cmp_356_, lean_object* v_t_357_, lean_object* v_a_358_){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_356_, v_t_357_, v_a_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x3f(lean_object* v_00_u03b1_360_, lean_object* v_cmp_361_, lean_object* v_t_362_, lean_object* v_a_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_cmp_361_, v_t_362_, v_a_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get___redArg(lean_object* v_cmp_365_, lean_object* v_t_366_, lean_object* v_a_367_){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_365_, v_t_366_, v_a_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get(lean_object* v_00_u03b1_369_, lean_object* v_cmp_370_, lean_object* v_t_371_, lean_object* v_a_372_, lean_object* v_h_373_){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_cmp_370_, v_t_371_, v_a_372_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21___redArg(lean_object* v_cmp_375_, lean_object* v_inst_376_, lean_object* v_t_377_, lean_object* v_a_378_){
_start:
{
lean_object* v___x_379_; 
v___x_379_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_375_, v_t_377_, v_a_378_, v_inst_376_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_get_x21(lean_object* v_00_u03b1_380_, lean_object* v_cmp_381_, lean_object* v_inst_382_, lean_object* v_t_383_, lean_object* v_a_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_cmp_381_, v_t_383_, v_a_384_, v_inst_382_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg(lean_object* v_cmp_386_, lean_object* v_t_387_, lean_object* v_a_388_, lean_object* v_fallback_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_386_, v_t_387_, v_a_388_, v_fallback_389_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___redArg___boxed(lean_object* v_cmp_391_, lean_object* v_t_392_, lean_object* v_a_393_, lean_object* v_fallback_394_){
_start:
{
lean_object* v_res_395_; 
v_res_395_ = l_Std_TreeSet_getD___redArg(v_cmp_391_, v_t_392_, v_a_393_, v_fallback_394_);
lean_dec(v_fallback_394_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD(lean_object* v_00_u03b1_396_, lean_object* v_cmp_397_, lean_object* v_t_398_, lean_object* v_a_399_, lean_object* v_fallback_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_cmp_397_, v_t_398_, v_a_399_, v_fallback_400_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getD___boxed(lean_object* v_00_u03b1_402_, lean_object* v_cmp_403_, lean_object* v_t_404_, lean_object* v_a_405_, lean_object* v_fallback_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_Std_TreeSet_getD(v_00_u03b1_402_, v_cmp_403_, v_t_404_, v_a_405_, v_fallback_406_);
lean_dec(v_fallback_406_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg(lean_object* v_t_408_){
_start:
{
lean_object* v___x_409_; 
v___x_409_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___redArg___boxed(lean_object* v_t_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Std_TreeSet_min_x3f___redArg(v_t_410_);
lean_dec(v_t_410_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f(lean_object* v_00_u03b1_412_, lean_object* v_cmp_413_, lean_object* v_t_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_t_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x3f___boxed(lean_object* v_00_u03b1_416_, lean_object* v_cmp_417_, lean_object* v_t_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Std_TreeSet_min_x3f(v_00_u03b1_416_, v_cmp_417_, v_t_418_);
lean_dec(v_t_418_);
lean_dec_ref(v_cmp_417_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg(lean_object* v_t_420_){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min___redArg___boxed(lean_object* v_t_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Std_TreeSet_min___redArg(v_t_422_);
lean_dec(v_t_422_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min(lean_object* v_00_u03b1_424_, lean_object* v_cmp_425_, lean_object* v_t_426_, lean_object* v_h_427_){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_t_426_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min___boxed(lean_object* v_00_u03b1_429_, lean_object* v_cmp_430_, lean_object* v_t_431_, lean_object* v_h_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Std_TreeSet_min(v_00_u03b1_429_, v_cmp_430_, v_t_431_, v_h_432_);
lean_dec(v_t_431_);
lean_dec_ref(v_cmp_430_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg(lean_object* v_inst_434_, lean_object* v_t_435_){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_434_, v_t_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___redArg___boxed(lean_object* v_inst_437_, lean_object* v_t_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = l_Std_TreeSet_min_x21___redArg(v_inst_437_, v_t_438_);
lean_dec(v_t_438_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21(lean_object* v_00_u03b1_440_, lean_object* v_cmp_441_, lean_object* v_inst_442_, lean_object* v_t_443_){
_start:
{
lean_object* v___x_444_; 
v___x_444_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_442_, v_t_443_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_min_x21___boxed(lean_object* v_00_u03b1_445_, lean_object* v_cmp_446_, lean_object* v_inst_447_, lean_object* v_t_448_){
_start:
{
lean_object* v_res_449_; 
v_res_449_ = l_Std_TreeSet_min_x21(v_00_u03b1_445_, v_cmp_446_, v_inst_447_, v_t_448_);
lean_dec(v_t_448_);
lean_dec_ref(v_cmp_446_);
return v_res_449_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg(lean_object* v_t_450_, lean_object* v_fallback_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_450_, v_fallback_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___redArg___boxed(lean_object* v_t_453_, lean_object* v_fallback_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_Std_TreeSet_minD___redArg(v_t_453_, v_fallback_454_);
lean_dec(v_fallback_454_);
lean_dec(v_t_453_);
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD(lean_object* v_00_u03b1_456_, lean_object* v_cmp_457_, lean_object* v_t_458_, lean_object* v_fallback_459_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_t_458_, v_fallback_459_);
return v___x_460_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_minD___boxed(lean_object* v_00_u03b1_461_, lean_object* v_cmp_462_, lean_object* v_t_463_, lean_object* v_fallback_464_){
_start:
{
lean_object* v_res_465_; 
v_res_465_ = l_Std_TreeSet_minD(v_00_u03b1_461_, v_cmp_462_, v_t_463_, v_fallback_464_);
lean_dec(v_fallback_464_);
lean_dec(v_t_463_);
lean_dec_ref(v_cmp_462_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg(lean_object* v_t_466_){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_466_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___redArg___boxed(lean_object* v_t_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l_Std_TreeSet_max_x3f___redArg(v_t_468_);
lean_dec(v_t_468_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f(lean_object* v_00_u03b1_470_, lean_object* v_cmp_471_, lean_object* v_t_472_){
_start:
{
lean_object* v___x_473_; 
v___x_473_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_t_472_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x3f___boxed(lean_object* v_00_u03b1_474_, lean_object* v_cmp_475_, lean_object* v_t_476_){
_start:
{
lean_object* v_res_477_; 
v_res_477_ = l_Std_TreeSet_max_x3f(v_00_u03b1_474_, v_cmp_475_, v_t_476_);
lean_dec(v_t_476_);
lean_dec_ref(v_cmp_475_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg(lean_object* v_t_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max___redArg___boxed(lean_object* v_t_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Std_TreeSet_max___redArg(v_t_480_);
lean_dec(v_t_480_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max(lean_object* v_00_u03b1_482_, lean_object* v_cmp_483_, lean_object* v_t_484_, lean_object* v_h_485_){
_start:
{
lean_object* v___x_486_; 
v___x_486_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_t_484_);
return v___x_486_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max___boxed(lean_object* v_00_u03b1_487_, lean_object* v_cmp_488_, lean_object* v_t_489_, lean_object* v_h_490_){
_start:
{
lean_object* v_res_491_; 
v_res_491_ = l_Std_TreeSet_max(v_00_u03b1_487_, v_cmp_488_, v_t_489_, v_h_490_);
lean_dec(v_t_489_);
lean_dec_ref(v_cmp_488_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg(lean_object* v_inst_492_, lean_object* v_t_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_492_, v_t_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___redArg___boxed(lean_object* v_inst_495_, lean_object* v_t_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_Std_TreeSet_max_x21___redArg(v_inst_495_, v_t_496_);
lean_dec(v_t_496_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21(lean_object* v_00_u03b1_498_, lean_object* v_cmp_499_, lean_object* v_inst_500_, lean_object* v_t_501_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_500_, v_t_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_max_x21___boxed(lean_object* v_00_u03b1_503_, lean_object* v_cmp_504_, lean_object* v_inst_505_, lean_object* v_t_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_Std_TreeSet_max_x21(v_00_u03b1_503_, v_cmp_504_, v_inst_505_, v_t_506_);
lean_dec(v_t_506_);
lean_dec_ref(v_cmp_504_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg(lean_object* v_t_508_, lean_object* v_fallback_509_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_508_, v_fallback_509_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___redArg___boxed(lean_object* v_t_511_, lean_object* v_fallback_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Std_TreeSet_maxD___redArg(v_t_511_, v_fallback_512_);
lean_dec(v_fallback_512_);
lean_dec(v_t_511_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD(lean_object* v_00_u03b1_514_, lean_object* v_cmp_515_, lean_object* v_t_516_, lean_object* v_fallback_517_){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_t_516_, v_fallback_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_maxD___boxed(lean_object* v_00_u03b1_519_, lean_object* v_cmp_520_, lean_object* v_t_521_, lean_object* v_fallback_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l_Std_TreeSet_maxD(v_00_u03b1_519_, v_cmp_520_, v_t_521_, v_fallback_522_);
lean_dec(v_fallback_522_);
lean_dec(v_t_521_);
lean_dec_ref(v_cmp_520_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg(lean_object* v_t_524_, lean_object* v_n_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_524_, v_n_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___redArg___boxed(lean_object* v_t_527_, lean_object* v_n_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_Std_TreeSet_atIdx_x3f___redArg(v_t_527_, v_n_528_);
lean_dec(v_t_527_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f(lean_object* v_00_u03b1_530_, lean_object* v_cmp_531_, lean_object* v_t_532_, lean_object* v_n_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_t_532_, v_n_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x3f___boxed(lean_object* v_00_u03b1_535_, lean_object* v_cmp_536_, lean_object* v_t_537_, lean_object* v_n_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_Std_TreeSet_atIdx_x3f(v_00_u03b1_535_, v_cmp_536_, v_t_537_, v_n_538_);
lean_dec(v_t_537_);
lean_dec_ref(v_cmp_536_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg(lean_object* v_t_540_, lean_object* v_n_541_){
_start:
{
lean_object* v___x_542_; 
v___x_542_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_540_, v_n_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___redArg___boxed(lean_object* v_t_543_, lean_object* v_n_544_){
_start:
{
lean_object* v_res_545_; 
v_res_545_ = l_Std_TreeSet_atIdx___redArg(v_t_543_, v_n_544_);
lean_dec(v_t_543_);
return v_res_545_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx(lean_object* v_00_u03b1_546_, lean_object* v_cmp_547_, lean_object* v_t_548_, lean_object* v_n_549_, lean_object* v_h_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_t_548_, v_n_549_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx___boxed(lean_object* v_00_u03b1_552_, lean_object* v_cmp_553_, lean_object* v_t_554_, lean_object* v_n_555_, lean_object* v_h_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l_Std_TreeSet_atIdx(v_00_u03b1_552_, v_cmp_553_, v_t_554_, v_n_555_, v_h_556_);
lean_dec(v_t_554_);
lean_dec_ref(v_cmp_553_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg(lean_object* v_inst_558_, lean_object* v_t_559_, lean_object* v_n_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_558_, v_t_559_, v_n_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___redArg___boxed(lean_object* v_inst_562_, lean_object* v_t_563_, lean_object* v_n_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Std_TreeSet_atIdx_x21___redArg(v_inst_562_, v_t_563_, v_n_564_);
lean_dec(v_t_563_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21(lean_object* v_00_u03b1_566_, lean_object* v_cmp_567_, lean_object* v_inst_568_, lean_object* v_t_569_, lean_object* v_n_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_568_, v_t_569_, v_n_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdx_x21___boxed(lean_object* v_00_u03b1_572_, lean_object* v_cmp_573_, lean_object* v_inst_574_, lean_object* v_t_575_, lean_object* v_n_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = l_Std_TreeSet_atIdx_x21(v_00_u03b1_572_, v_cmp_573_, v_inst_574_, v_t_575_, v_n_576_);
lean_dec(v_t_575_);
lean_dec_ref(v_cmp_573_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg(lean_object* v_t_578_, lean_object* v_n_579_, lean_object* v_fallback_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_578_, v_n_579_, v_fallback_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___redArg___boxed(lean_object* v_t_582_, lean_object* v_n_583_, lean_object* v_fallback_584_){
_start:
{
lean_object* v_res_585_; 
v_res_585_ = l_Std_TreeSet_atIdxD___redArg(v_t_582_, v_n_583_, v_fallback_584_);
lean_dec(v_fallback_584_);
lean_dec(v_t_582_);
return v_res_585_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD(lean_object* v_00_u03b1_586_, lean_object* v_cmp_587_, lean_object* v_t_588_, lean_object* v_n_589_, lean_object* v_fallback_590_){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_t_588_, v_n_589_, v_fallback_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_atIdxD___boxed(lean_object* v_00_u03b1_592_, lean_object* v_cmp_593_, lean_object* v_t_594_, lean_object* v_n_595_, lean_object* v_fallback_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l_Std_TreeSet_atIdxD(v_00_u03b1_592_, v_cmp_593_, v_t_594_, v_n_595_, v_fallback_596_);
lean_dec(v_fallback_596_);
lean_dec(v_t_594_);
lean_dec_ref(v_cmp_593_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f___redArg(lean_object* v_cmp_598_, lean_object* v_t_599_, lean_object* v_k_600_){
_start:
{
lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_601_ = lean_box(0);
v___x_602_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_598_, v_k_600_, v___x_601_, v_t_599_);
return v___x_602_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x3f(lean_object* v_00_u03b1_603_, lean_object* v_cmp_604_, lean_object* v_t_605_, lean_object* v_k_606_){
_start:
{
lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_607_ = lean_box(0);
v___x_608_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_604_, v_k_606_, v___x_607_, v_t_605_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f___redArg(lean_object* v_cmp_609_, lean_object* v_t_610_, lean_object* v_k_611_){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_612_ = lean_box(0);
v___x_613_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_609_, v_k_611_, v___x_612_, v_t_610_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x3f(lean_object* v_00_u03b1_614_, lean_object* v_cmp_615_, lean_object* v_t_616_, lean_object* v_k_617_){
_start:
{
lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_618_ = lean_box(0);
v___x_619_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_615_, v_k_617_, v___x_618_, v_t_616_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f___redArg(lean_object* v_cmp_620_, lean_object* v_t_621_, lean_object* v_k_622_){
_start:
{
lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_623_ = lean_box(0);
v___x_624_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_620_, v_k_622_, v___x_623_, v_t_621_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x3f(lean_object* v_00_u03b1_625_, lean_object* v_cmp_626_, lean_object* v_t_627_, lean_object* v_k_628_){
_start:
{
lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_629_ = lean_box(0);
v___x_630_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_626_, v_k_628_, v___x_629_, v_t_627_);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f___redArg(lean_object* v_cmp_631_, lean_object* v_t_632_, lean_object* v_k_633_){
_start:
{
lean_object* v___x_634_; lean_object* v___x_635_; 
v___x_634_ = lean_box(0);
v___x_635_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_631_, v_k_633_, v___x_634_, v_t_632_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x3f(lean_object* v_00_u03b1_636_, lean_object* v_cmp_637_, lean_object* v_t_638_, lean_object* v_k_639_){
_start:
{
lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_640_ = lean_box(0);
v___x_641_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_637_, v_k_639_, v___x_640_, v_t_638_);
return v___x_641_;
}
}
static lean_object* _init_l_Std_TreeSet_getGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v___x_645_ = ((lean_object*)(l_Std_TreeSet_getGE_x21___redArg___closed__2));
v___x_646_ = lean_unsigned_to_nat(14u);
v___x_647_ = lean_unsigned_to_nat(22u);
v___x_648_ = ((lean_object*)(l_Std_TreeSet_getGE_x21___redArg___closed__1));
v___x_649_ = ((lean_object*)(l_Std_TreeSet_getGE_x21___redArg___closed__0));
v___x_650_ = l_mkPanicMessageWithDecl(v___x_649_, v___x_648_, v___x_647_, v___x_646_, v___x_645_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21___redArg(lean_object* v_cmp_651_, lean_object* v_inst_652_, lean_object* v_t_653_, lean_object* v_k_654_){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_655_ = lean_box(0);
v___x_656_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_651_, v_k_654_, v___x_655_, v_t_653_);
if (lean_obj_tag(v___x_656_) == 0)
{
lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_657_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_658_ = l_panic___redArg(v_inst_652_, v___x_657_);
return v___x_658_;
}
else
{
lean_object* v_val_659_; 
lean_dec(v_inst_652_);
v_val_659_ = lean_ctor_get(v___x_656_, 0);
lean_inc(v_val_659_);
lean_dec_ref(v___x_656_);
return v_val_659_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGE_x21(lean_object* v_00_u03b1_660_, lean_object* v_cmp_661_, lean_object* v_inst_662_, lean_object* v_t_663_, lean_object* v_k_664_){
_start:
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_box(0);
v___x_666_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_661_, v_k_664_, v___x_665_, v_t_663_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v___x_667_; lean_object* v___x_668_; 
v___x_667_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_668_ = l_panic___redArg(v_inst_662_, v___x_667_);
return v___x_668_;
}
else
{
lean_object* v_val_669_; 
lean_dec(v_inst_662_);
v_val_669_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_val_669_);
lean_dec_ref(v___x_666_);
return v_val_669_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21___redArg(lean_object* v_cmp_670_, lean_object* v_inst_671_, lean_object* v_t_672_, lean_object* v_k_673_){
_start:
{
lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_674_ = lean_box(0);
v___x_675_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_670_, v_k_673_, v___x_674_, v_t_672_);
if (lean_obj_tag(v___x_675_) == 0)
{
lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_676_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_677_ = l_panic___redArg(v_inst_671_, v___x_676_);
return v___x_677_;
}
else
{
lean_object* v_val_678_; 
lean_dec(v_inst_671_);
v_val_678_ = lean_ctor_get(v___x_675_, 0);
lean_inc(v_val_678_);
lean_dec_ref(v___x_675_);
return v_val_678_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGT_x21(lean_object* v_00_u03b1_679_, lean_object* v_cmp_680_, lean_object* v_inst_681_, lean_object* v_t_682_, lean_object* v_k_683_){
_start:
{
lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_684_ = lean_box(0);
v___x_685_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_680_, v_k_683_, v___x_684_, v_t_682_);
if (lean_obj_tag(v___x_685_) == 0)
{
lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_686_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_687_ = l_panic___redArg(v_inst_681_, v___x_686_);
return v___x_687_;
}
else
{
lean_object* v_val_688_; 
lean_dec(v_inst_681_);
v_val_688_ = lean_ctor_get(v___x_685_, 0);
lean_inc(v_val_688_);
lean_dec_ref(v___x_685_);
return v_val_688_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21___redArg(lean_object* v_cmp_689_, lean_object* v_inst_690_, lean_object* v_t_691_, lean_object* v_k_692_){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = lean_box(0);
v___x_694_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_689_, v_k_692_, v___x_693_, v_t_691_);
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_695_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_696_ = l_panic___redArg(v_inst_690_, v___x_695_);
return v___x_696_;
}
else
{
lean_object* v_val_697_; 
lean_dec(v_inst_690_);
v_val_697_ = lean_ctor_get(v___x_694_, 0);
lean_inc(v_val_697_);
lean_dec_ref(v___x_694_);
return v_val_697_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLE_x21(lean_object* v_00_u03b1_698_, lean_object* v_cmp_699_, lean_object* v_inst_700_, lean_object* v_t_701_, lean_object* v_k_702_){
_start:
{
lean_object* v___x_703_; lean_object* v___x_704_; 
v___x_703_ = lean_box(0);
v___x_704_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_699_, v_k_702_, v___x_703_, v_t_701_);
if (lean_obj_tag(v___x_704_) == 0)
{
lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_705_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_706_ = l_panic___redArg(v_inst_700_, v___x_705_);
return v___x_706_;
}
else
{
lean_object* v_val_707_; 
lean_dec(v_inst_700_);
v_val_707_ = lean_ctor_get(v___x_704_, 0);
lean_inc(v_val_707_);
lean_dec_ref(v___x_704_);
return v_val_707_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21___redArg(lean_object* v_cmp_708_, lean_object* v_inst_709_, lean_object* v_t_710_, lean_object* v_k_711_){
_start:
{
lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_712_ = lean_box(0);
v___x_713_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_708_, v_k_711_, v___x_712_, v_t_710_);
if (lean_obj_tag(v___x_713_) == 0)
{
lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_715_ = l_panic___redArg(v_inst_709_, v___x_714_);
return v___x_715_;
}
else
{
lean_object* v_val_716_; 
lean_dec(v_inst_709_);
v_val_716_ = lean_ctor_get(v___x_713_, 0);
lean_inc(v_val_716_);
lean_dec_ref(v___x_713_);
return v_val_716_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLT_x21(lean_object* v_00_u03b1_717_, lean_object* v_cmp_718_, lean_object* v_inst_719_, lean_object* v_t_720_, lean_object* v_k_721_){
_start:
{
lean_object* v___x_722_; lean_object* v___x_723_; 
v___x_722_ = lean_box(0);
v___x_723_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_718_, v_k_721_, v___x_722_, v_t_720_);
if (lean_obj_tag(v___x_723_) == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_724_ = lean_obj_once(&l_Std_TreeSet_getGE_x21___redArg___closed__3, &l_Std_TreeSet_getGE_x21___redArg___closed__3_once, _init_l_Std_TreeSet_getGE_x21___redArg___closed__3);
v___x_725_ = l_panic___redArg(v_inst_719_, v___x_724_);
return v___x_725_;
}
else
{
lean_object* v_val_726_; 
lean_dec(v_inst_719_);
v_val_726_ = lean_ctor_get(v___x_723_, 0);
lean_inc(v_val_726_);
lean_dec_ref(v___x_723_);
return v_val_726_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg(lean_object* v_cmp_727_, lean_object* v_t_728_, lean_object* v_k_729_, lean_object* v_fallback_730_){
_start:
{
lean_object* v___x_731_; lean_object* v___x_732_; 
v___x_731_ = lean_box(0);
v___x_732_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_727_, v_k_729_, v___x_731_, v_t_728_);
if (lean_obj_tag(v___x_732_) == 0)
{
lean_inc(v_fallback_730_);
return v_fallback_730_;
}
else
{
lean_object* v_val_733_; 
v_val_733_ = lean_ctor_get(v___x_732_, 0);
lean_inc(v_val_733_);
lean_dec_ref(v___x_732_);
return v_val_733_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___redArg___boxed(lean_object* v_cmp_734_, lean_object* v_t_735_, lean_object* v_k_736_, lean_object* v_fallback_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Std_TreeSet_getGED___redArg(v_cmp_734_, v_t_735_, v_k_736_, v_fallback_737_);
lean_dec(v_fallback_737_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED(lean_object* v_00_u03b1_739_, lean_object* v_cmp_740_, lean_object* v_t_741_, lean_object* v_k_742_, lean_object* v_fallback_743_){
_start:
{
lean_object* v___x_744_; lean_object* v___x_745_; 
v___x_744_ = lean_box(0);
v___x_745_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_cmp_740_, v_k_742_, v___x_744_, v_t_741_);
if (lean_obj_tag(v___x_745_) == 0)
{
lean_inc(v_fallback_743_);
return v_fallback_743_;
}
else
{
lean_object* v_val_746_; 
v_val_746_ = lean_ctor_get(v___x_745_, 0);
lean_inc(v_val_746_);
lean_dec_ref(v___x_745_);
return v_val_746_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGED___boxed(lean_object* v_00_u03b1_747_, lean_object* v_cmp_748_, lean_object* v_t_749_, lean_object* v_k_750_, lean_object* v_fallback_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_Std_TreeSet_getGED(v_00_u03b1_747_, v_cmp_748_, v_t_749_, v_k_750_, v_fallback_751_);
lean_dec(v_fallback_751_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg(lean_object* v_cmp_753_, lean_object* v_t_754_, lean_object* v_k_755_, lean_object* v_fallback_756_){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; 
v___x_757_ = lean_box(0);
v___x_758_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_753_, v_k_755_, v___x_757_, v_t_754_);
if (lean_obj_tag(v___x_758_) == 0)
{
lean_inc(v_fallback_756_);
return v_fallback_756_;
}
else
{
lean_object* v_val_759_; 
v_val_759_ = lean_ctor_get(v___x_758_, 0);
lean_inc(v_val_759_);
lean_dec_ref(v___x_758_);
return v_val_759_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___redArg___boxed(lean_object* v_cmp_760_, lean_object* v_t_761_, lean_object* v_k_762_, lean_object* v_fallback_763_){
_start:
{
lean_object* v_res_764_; 
v_res_764_ = l_Std_TreeSet_getGTD___redArg(v_cmp_760_, v_t_761_, v_k_762_, v_fallback_763_);
lean_dec(v_fallback_763_);
return v_res_764_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD(lean_object* v_00_u03b1_765_, lean_object* v_cmp_766_, lean_object* v_t_767_, lean_object* v_k_768_, lean_object* v_fallback_769_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; 
v___x_770_ = lean_box(0);
v___x_771_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_cmp_766_, v_k_768_, v___x_770_, v_t_767_);
if (lean_obj_tag(v___x_771_) == 0)
{
lean_inc(v_fallback_769_);
return v_fallback_769_;
}
else
{
lean_object* v_val_772_; 
v_val_772_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_val_772_);
lean_dec_ref(v___x_771_);
return v_val_772_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getGTD___boxed(lean_object* v_00_u03b1_773_, lean_object* v_cmp_774_, lean_object* v_t_775_, lean_object* v_k_776_, lean_object* v_fallback_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l_Std_TreeSet_getGTD(v_00_u03b1_773_, v_cmp_774_, v_t_775_, v_k_776_, v_fallback_777_);
lean_dec(v_fallback_777_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg(lean_object* v_cmp_779_, lean_object* v_t_780_, lean_object* v_k_781_, lean_object* v_fallback_782_){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = lean_box(0);
v___x_784_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_779_, v_k_781_, v___x_783_, v_t_780_);
if (lean_obj_tag(v___x_784_) == 0)
{
lean_inc(v_fallback_782_);
return v_fallback_782_;
}
else
{
lean_object* v_val_785_; 
v_val_785_ = lean_ctor_get(v___x_784_, 0);
lean_inc(v_val_785_);
lean_dec_ref(v___x_784_);
return v_val_785_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___redArg___boxed(lean_object* v_cmp_786_, lean_object* v_t_787_, lean_object* v_k_788_, lean_object* v_fallback_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l_Std_TreeSet_getLED___redArg(v_cmp_786_, v_t_787_, v_k_788_, v_fallback_789_);
lean_dec(v_fallback_789_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED(lean_object* v_00_u03b1_791_, lean_object* v_cmp_792_, lean_object* v_t_793_, lean_object* v_k_794_, lean_object* v_fallback_795_){
_start:
{
lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_796_ = lean_box(0);
v___x_797_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_cmp_792_, v_k_794_, v___x_796_, v_t_793_);
if (lean_obj_tag(v___x_797_) == 0)
{
lean_inc(v_fallback_795_);
return v_fallback_795_;
}
else
{
lean_object* v_val_798_; 
v_val_798_ = lean_ctor_get(v___x_797_, 0);
lean_inc(v_val_798_);
lean_dec_ref(v___x_797_);
return v_val_798_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLED___boxed(lean_object* v_00_u03b1_799_, lean_object* v_cmp_800_, lean_object* v_t_801_, lean_object* v_k_802_, lean_object* v_fallback_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_Std_TreeSet_getLED(v_00_u03b1_799_, v_cmp_800_, v_t_801_, v_k_802_, v_fallback_803_);
lean_dec(v_fallback_803_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg(lean_object* v_cmp_805_, lean_object* v_t_806_, lean_object* v_k_807_, lean_object* v_fallback_808_){
_start:
{
lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_809_ = lean_box(0);
v___x_810_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_805_, v_k_807_, v___x_809_, v_t_806_);
if (lean_obj_tag(v___x_810_) == 0)
{
lean_inc(v_fallback_808_);
return v_fallback_808_;
}
else
{
lean_object* v_val_811_; 
v_val_811_ = lean_ctor_get(v___x_810_, 0);
lean_inc(v_val_811_);
lean_dec_ref(v___x_810_);
return v_val_811_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___redArg___boxed(lean_object* v_cmp_812_, lean_object* v_t_813_, lean_object* v_k_814_, lean_object* v_fallback_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_Std_TreeSet_getLTD___redArg(v_cmp_812_, v_t_813_, v_k_814_, v_fallback_815_);
lean_dec(v_fallback_815_);
return v_res_816_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD(lean_object* v_00_u03b1_817_, lean_object* v_cmp_818_, lean_object* v_t_819_, lean_object* v_k_820_, lean_object* v_fallback_821_){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = lean_box(0);
v___x_823_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_cmp_818_, v_k_820_, v___x_822_, v_t_819_);
if (lean_obj_tag(v___x_823_) == 0)
{
lean_inc(v_fallback_821_);
return v_fallback_821_;
}
else
{
lean_object* v_val_824_; 
v_val_824_ = lean_ctor_get(v___x_823_, 0);
lean_inc(v_val_824_);
lean_dec_ref(v___x_823_);
return v_val_824_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_getLTD___boxed(lean_object* v_00_u03b1_825_, lean_object* v_cmp_826_, lean_object* v_t_827_, lean_object* v_k_828_, lean_object* v_fallback_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l_Std_TreeSet_getLTD(v_00_u03b1_825_, v_cmp_826_, v_t_827_, v_k_828_, v_fallback_829_);
lean_dec(v_fallback_829_);
return v_res_830_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_filter___redArg___lam__0(lean_object* v_f_831_, lean_object* v_a_832_, lean_object* v_x_833_){
_start:
{
lean_object* v___x_834_; uint8_t v___x_835_; 
v___x_834_ = lean_apply_1(v_f_831_, v_a_832_);
v___x_835_ = lean_unbox(v___x_834_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg___lam__0___boxed(lean_object* v_f_836_, lean_object* v_a_837_, lean_object* v_x_838_){
_start:
{
uint8_t v_res_839_; lean_object* v_r_840_; 
v_res_839_ = l_Std_TreeSet_filter___redArg___lam__0(v_f_836_, v_a_837_, v_x_838_);
v_r_840_ = lean_box(v_res_839_);
return v_r_840_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___redArg(lean_object* v_f_841_, lean_object* v_m_842_){
_start:
{
lean_object* v___f_843_; lean_object* v___x_844_; 
v___f_843_ = lean_alloc_closure((void*)(l_Std_TreeSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_843_, 0, v_f_841_);
v___x_844_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v___f_843_, v_m_842_);
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter(lean_object* v_00_u03b1_845_, lean_object* v_cmp_846_, lean_object* v_f_847_, lean_object* v_m_848_){
_start:
{
lean_object* v___f_849_; lean_object* v___x_850_; 
v___f_849_ = lean_alloc_closure((void*)(l_Std_TreeSet_filter___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_849_, 0, v_f_847_);
v___x_850_ = l_Std_DTreeMap_Internal_Impl_filter___redArg(v___f_849_, v_m_848_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_filter___boxed(lean_object* v_00_u03b1_851_, lean_object* v_cmp_852_, lean_object* v_f_853_, lean_object* v_m_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = l_Std_TreeSet_filter(v_00_u03b1_851_, v_cmp_852_, v_f_853_, v_m_854_);
lean_dec_ref(v_cmp_852_);
return v_res_855_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg___lam__0(lean_object* v_f_856_, lean_object* v_c_857_, lean_object* v_a_858_, lean_object* v_x_859_){
_start:
{
lean_object* v___x_860_; 
v___x_860_ = lean_apply_2(v_f_856_, v_c_857_, v_a_858_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___redArg(lean_object* v_inst_861_, lean_object* v_f_862_, lean_object* v_init_863_, lean_object* v_t_864_){
_start:
{
lean_object* v___f_865_; lean_object* v___x_866_; 
v___f_865_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_865_, 0, v_f_862_);
v___x_866_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_861_, v___f_865_, v_init_863_, v_t_864_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM(lean_object* v_00_u03b1_867_, lean_object* v_cmp_868_, lean_object* v_m_869_, lean_object* v_00_u03b4_870_, lean_object* v_inst_871_, lean_object* v_f_872_, lean_object* v_init_873_, lean_object* v_t_874_){
_start:
{
lean_object* v___f_875_; lean_object* v___x_876_; 
v___f_875_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_875_, 0, v_f_872_);
v___x_876_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_871_, v___f_875_, v_init_873_, v_t_874_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldlM___boxed(lean_object* v_00_u03b1_877_, lean_object* v_cmp_878_, lean_object* v_m_879_, lean_object* v_00_u03b4_880_, lean_object* v_inst_881_, lean_object* v_f_882_, lean_object* v_init_883_, lean_object* v_t_884_){
_start:
{
lean_object* v_res_885_; 
v_res_885_ = l_Std_TreeSet_foldlM(v_00_u03b1_877_, v_cmp_878_, v_m_879_, v_00_u03b4_880_, v_inst_881_, v_f_882_, v_init_883_, v_t_884_);
lean_dec_ref(v_cmp_878_);
return v_res_885_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___redArg(lean_object* v_f_886_, lean_object* v_init_887_, lean_object* v_t_888_){
_start:
{
lean_object* v___f_889_; lean_object* v___x_890_; 
v___f_889_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_889_, 0, v_f_886_);
v___x_890_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_889_, v_init_887_, v_t_888_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl(lean_object* v_00_u03b1_891_, lean_object* v_cmp_892_, lean_object* v_00_u03b4_893_, lean_object* v_f_894_, lean_object* v_init_895_, lean_object* v_t_896_){
_start:
{
lean_object* v___f_897_; lean_object* v___x_898_; 
v___f_897_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldlM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_897_, 0, v_f_894_);
v___x_898_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_897_, v_init_895_, v_t_896_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldl___boxed(lean_object* v_00_u03b1_899_, lean_object* v_cmp_900_, lean_object* v_00_u03b4_901_, lean_object* v_f_902_, lean_object* v_init_903_, lean_object* v_t_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l_Std_TreeSet_foldl(v_00_u03b1_899_, v_cmp_900_, v_00_u03b4_901_, v_f_902_, v_init_903_, v_t_904_);
lean_dec_ref(v_cmp_900_);
return v_res_905_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg___lam__0(lean_object* v_f_906_, lean_object* v_a_907_, lean_object* v_x_908_, lean_object* v_acc_909_){
_start:
{
lean_object* v___x_910_; 
v___x_910_ = lean_apply_2(v_f_906_, v_a_907_, v_acc_909_);
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___redArg(lean_object* v_inst_911_, lean_object* v_f_912_, lean_object* v_init_913_, lean_object* v_t_914_){
_start:
{
lean_object* v___f_915_; lean_object* v___x_916_; 
v___f_915_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldrM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_915_, 0, v_f_912_);
v___x_916_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_911_, v___f_915_, v_init_913_, v_t_914_);
return v___x_916_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM(lean_object* v_00_u03b1_917_, lean_object* v_cmp_918_, lean_object* v_m_919_, lean_object* v_00_u03b4_920_, lean_object* v_inst_921_, lean_object* v_f_922_, lean_object* v_init_923_, lean_object* v_t_924_){
_start:
{
lean_object* v___f_925_; lean_object* v___x_926_; 
v___f_925_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldrM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_925_, 0, v_f_922_);
v___x_926_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_921_, v___f_925_, v_init_923_, v_t_924_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldrM___boxed(lean_object* v_00_u03b1_927_, lean_object* v_cmp_928_, lean_object* v_m_929_, lean_object* v_00_u03b4_930_, lean_object* v_inst_931_, lean_object* v_f_932_, lean_object* v_init_933_, lean_object* v_t_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l_Std_TreeSet_foldrM(v_00_u03b1_927_, v_cmp_928_, v_m_929_, v_00_u03b4_930_, v_inst_931_, v_f_932_, v_init_933_, v_t_934_);
lean_dec_ref(v_cmp_928_);
return v_res_935_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg___lam__0(lean_object* v_f_936_, lean_object* v_x1_937_, lean_object* v_x2_938_, lean_object* v_x3_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = lean_apply_2(v_f_936_, v_x1_937_, v_x3_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___redArg(lean_object* v_f_960_, lean_object* v_init_961_, lean_object* v_t_962_){
_start:
{
lean_object* v___f_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v___f_963_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_963_, 0, v_f_960_);
v___x_964_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_965_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_964_, v___f_963_, v_init_961_, v_t_962_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr(lean_object* v_00_u03b1_966_, lean_object* v_cmp_967_, lean_object* v_00_u03b4_968_, lean_object* v_f_969_, lean_object* v_init_970_, lean_object* v_t_971_){
_start:
{
lean_object* v___f_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___f_972_ = lean_alloc_closure((void*)(l_Std_TreeSet_foldr___redArg___lam__0), 4, 1);
lean_closure_set(v___f_972_, 0, v_f_969_);
v___x_973_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_974_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_973_, v___f_972_, v_init_970_, v_t_971_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_foldr___boxed(lean_object* v_00_u03b1_975_, lean_object* v_cmp_976_, lean_object* v_00_u03b4_977_, lean_object* v_f_978_, lean_object* v_init_979_, lean_object* v_t_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l_Std_TreeSet_foldr(v_00_u03b1_975_, v_cmp_976_, v_00_u03b4_977_, v_f_978_, v_init_979_, v_t_980_);
lean_dec_ref(v_cmp_976_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg___lam__0(lean_object* v_f_982_, lean_object* v_cmp_983_, lean_object* v_x_984_, lean_object* v_a_985_, lean_object* v_b_986_){
_start:
{
lean_object* v_fst_987_; lean_object* v_snd_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_1002_; 
v_fst_987_ = lean_ctor_get(v_x_984_, 0);
v_snd_988_ = lean_ctor_get(v_x_984_, 1);
v_isSharedCheck_1002_ = !lean_is_exclusive(v_x_984_);
if (v_isSharedCheck_1002_ == 0)
{
v___x_990_ = v_x_984_;
v_isShared_991_ = v_isSharedCheck_1002_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_snd_988_);
lean_inc(v_fst_987_);
lean_dec(v_x_984_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_1002_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___x_992_; uint8_t v___x_993_; 
lean_inc(v_a_985_);
v___x_992_ = lean_apply_1(v_f_982_, v_a_985_);
v___x_993_ = lean_unbox(v___x_992_);
if (v___x_993_ == 0)
{
lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_994_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_983_, v_a_985_, v_b_986_, v_snd_988_);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 1, v___x_994_);
v___x_996_ = v___x_990_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v_fst_987_);
lean_ctor_set(v_reuseFailAlloc_997_, 1, v___x_994_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
return v___x_996_;
}
}
else
{
lean_object* v___x_998_; lean_object* v___x_1000_; 
v___x_998_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_983_, v_a_985_, v_b_986_, v_fst_987_);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 0, v___x_998_);
v___x_1000_ = v___x_990_;
goto v_reusejp_999_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v___x_998_);
lean_ctor_set(v_reuseFailAlloc_1001_, 1, v_snd_988_);
v___x_1000_ = v_reuseFailAlloc_1001_;
goto v_reusejp_999_;
}
v_reusejp_999_:
{
return v___x_1000_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_partition___redArg(lean_object* v_cmp_1005_, lean_object* v_f_1006_, lean_object* v_t_1007_){
_start:
{
lean_object* v___f_1008_; lean_object* v___x_1009_; lean_object* v_p_1010_; lean_object* v_fst_1011_; lean_object* v_snd_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1019_; 
v___f_1008_ = lean_alloc_closure((void*)(l_Std_TreeSet_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1008_, 0, v_f_1006_);
lean_closure_set(v___f_1008_, 1, v_cmp_1005_);
v___x_1009_ = ((lean_object*)(l_Std_TreeSet_partition___redArg___closed__0));
v_p_1010_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1008_, v___x_1009_, v_t_1007_);
v_fst_1011_ = lean_ctor_get(v_p_1010_, 0);
v_snd_1012_ = lean_ctor_get(v_p_1010_, 1);
v_isSharedCheck_1019_ = !lean_is_exclusive(v_p_1010_);
if (v_isSharedCheck_1019_ == 0)
{
v___x_1014_ = v_p_1010_;
v_isShared_1015_ = v_isSharedCheck_1019_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_snd_1012_);
lean_inc(v_fst_1011_);
lean_dec(v_p_1010_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1019_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v___x_1017_; 
if (v_isShared_1015_ == 0)
{
v___x_1017_ = v___x_1014_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v_fst_1011_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v_snd_1012_);
v___x_1017_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
return v___x_1017_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_partition(lean_object* v_00_u03b1_1020_, lean_object* v_cmp_1021_, lean_object* v_f_1022_, lean_object* v_t_1023_){
_start:
{
lean_object* v___f_1024_; lean_object* v___x_1025_; lean_object* v_p_1026_; lean_object* v_fst_1027_; lean_object* v_snd_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1035_; 
v___f_1024_ = lean_alloc_closure((void*)(l_Std_TreeSet_partition___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1024_, 0, v_f_1022_);
lean_closure_set(v___f_1024_, 1, v_cmp_1021_);
v___x_1025_ = ((lean_object*)(l_Std_TreeSet_partition___redArg___closed__0));
v_p_1026_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1024_, v___x_1025_, v_t_1023_);
v_fst_1027_ = lean_ctor_get(v_p_1026_, 0);
v_snd_1028_ = lean_ctor_get(v_p_1026_, 1);
v_isSharedCheck_1035_ = !lean_is_exclusive(v_p_1026_);
if (v_isSharedCheck_1035_ == 0)
{
v___x_1030_ = v_p_1026_;
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_snd_1028_);
lean_inc(v_fst_1027_);
lean_dec(v_p_1026_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1035_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1033_; 
if (v_isShared_1031_ == 0)
{
v___x_1033_ = v___x_1030_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_fst_1027_);
lean_ctor_set(v_reuseFailAlloc_1034_, 1, v_snd_1028_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg___lam__0(lean_object* v_f_1036_, lean_object* v_x_1037_, lean_object* v_k_1038_, lean_object* v_v_1039_){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_apply_1(v_f_1036_, v_k_1038_);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___redArg(lean_object* v_inst_1041_, lean_object* v_f_1042_, lean_object* v_t_1043_){
_start:
{
lean_object* v___f_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___f_1044_ = lean_alloc_closure((void*)(l_Std_TreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1044_, 0, v_f_1042_);
v___x_1045_ = lean_box(0);
v___x_1046_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1041_, v___f_1044_, v___x_1045_, v_t_1043_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM(lean_object* v_00_u03b1_1047_, lean_object* v_cmp_1048_, lean_object* v_m_1049_, lean_object* v_inst_1050_, lean_object* v_f_1051_, lean_object* v_t_1052_){
_start:
{
lean_object* v___f_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___f_1053_ = lean_alloc_closure((void*)(l_Std_TreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1053_, 0, v_f_1051_);
v___x_1054_ = lean_box(0);
v___x_1055_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1050_, v___f_1053_, v___x_1054_, v_t_1052_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forM___boxed(lean_object* v_00_u03b1_1056_, lean_object* v_cmp_1057_, lean_object* v_m_1058_, lean_object* v_inst_1059_, lean_object* v_f_1060_, lean_object* v_t_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_Std_TreeSet_forM(v_00_u03b1_1056_, v_cmp_1057_, v_m_1058_, v_inst_1059_, v_f_1060_, v_t_1061_);
lean_dec_ref(v_cmp_1057_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__0(lean_object* v_f_1063_, lean_object* v_a_1064_, lean_object* v_b_1065_, lean_object* v_c_1066_){
_start:
{
lean_object* v___x_1067_; 
v___x_1067_ = lean_apply_2(v_f_1063_, v_a_1064_, v_c_1066_);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg___lam__1(lean_object* v_toPure_1068_, lean_object* v_____do__lift_1069_){
_start:
{
lean_object* v_a_1070_; lean_object* v___x_1071_; 
v_a_1070_ = lean_ctor_get(v_____do__lift_1069_, 0);
lean_inc(v_a_1070_);
lean_dec_ref(v_____do__lift_1069_);
v___x_1071_ = lean_apply_2(v_toPure_1068_, lean_box(0), v_a_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___redArg(lean_object* v_inst_1072_, lean_object* v_f_1073_, lean_object* v_init_1074_, lean_object* v_t_1075_){
_start:
{
lean_object* v_toApplicative_1076_; lean_object* v_toBind_1077_; lean_object* v_toPure_1078_; lean_object* v___f_1079_; lean_object* v___x_1080_; lean_object* v___f_1081_; lean_object* v___x_1082_; 
v_toApplicative_1076_ = lean_ctor_get(v_inst_1072_, 0);
v_toBind_1077_ = lean_ctor_get(v_inst_1072_, 1);
lean_inc(v_toBind_1077_);
v_toPure_1078_ = lean_ctor_get(v_toApplicative_1076_, 1);
lean_inc(v_toPure_1078_);
v___f_1079_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1079_, 0, v_f_1073_);
v___x_1080_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_1072_, v___f_1079_, v_init_1074_, v_t_1075_);
v___f_1081_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1081_, 0, v_toPure_1078_);
v___x_1082_ = lean_apply_4(v_toBind_1077_, lean_box(0), lean_box(0), v___x_1080_, v___f_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn(lean_object* v_00_u03b1_1083_, lean_object* v_cmp_1084_, lean_object* v_00_u03b4_1085_, lean_object* v_m_1086_, lean_object* v_inst_1087_, lean_object* v_f_1088_, lean_object* v_init_1089_, lean_object* v_t_1090_){
_start:
{
lean_object* v_toApplicative_1091_; lean_object* v_toBind_1092_; lean_object* v_toPure_1093_; lean_object* v___f_1094_; lean_object* v___x_1095_; lean_object* v___f_1096_; lean_object* v___x_1097_; 
v_toApplicative_1091_ = lean_ctor_get(v_inst_1087_, 0);
v_toBind_1092_ = lean_ctor_get(v_inst_1087_, 1);
lean_inc(v_toBind_1092_);
v_toPure_1093_ = lean_ctor_get(v_toApplicative_1091_, 1);
lean_inc(v_toPure_1093_);
v___f_1094_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1094_, 0, v_f_1088_);
v___x_1095_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_1087_, v___f_1094_, v_init_1089_, v_t_1090_);
v___f_1096_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1096_, 0, v_toPure_1093_);
v___x_1097_ = lean_apply_4(v_toBind_1092_, lean_box(0), lean_box(0), v___x_1095_, v___f_1096_);
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_forIn___boxed(lean_object* v_00_u03b1_1098_, lean_object* v_cmp_1099_, lean_object* v_00_u03b4_1100_, lean_object* v_m_1101_, lean_object* v_inst_1102_, lean_object* v_f_1103_, lean_object* v_init_1104_, lean_object* v_t_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l_Std_TreeSet_forIn(v_00_u03b1_1098_, v_cmp_1099_, v_00_u03b4_1100_, v_m_1101_, v_inst_1102_, v_f_1103_, v_init_1104_, v_t_1105_);
lean_dec_ref(v_cmp_1099_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg___lam__1(lean_object* v_inst_1107_, lean_object* v_t_1108_, lean_object* v_f_1109_){
_start:
{
lean_object* v___f_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v___f_1110_ = lean_alloc_closure((void*)(l_Std_TreeSet_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1110_, 0, v_f_1109_);
v___x_1111_ = lean_box(0);
v___x_1112_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_1107_, v___f_1110_, v___x_1111_, v_t_1108_);
return v___x_1112_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___redArg(lean_object* v_inst_1113_){
_start:
{
lean_object* v___f_1114_; 
v___f_1114_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1114_, 0, v_inst_1113_);
return v___f_1114_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad(lean_object* v_00_u03b1_1115_, lean_object* v_cmp_1116_, lean_object* v_m_1117_, lean_object* v_inst_1118_){
_start:
{
lean_object* v___f_1119_; 
v___f_1119_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1119_, 0, v_inst_1118_);
return v___f_1119_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForMOfMonad___boxed(lean_object* v_00_u03b1_1120_, lean_object* v_cmp_1121_, lean_object* v_m_1122_, lean_object* v_inst_1123_){
_start:
{
lean_object* v_res_1124_; 
v_res_1124_ = l_Std_TreeSet_instForMOfMonad(v_00_u03b1_1120_, v_cmp_1121_, v_m_1122_, v_inst_1123_);
lean_dec_ref(v_cmp_1121_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg___lam__2(lean_object* v_inst_1125_, lean_object* v_00_u03b2_1126_, lean_object* v_m_1127_, lean_object* v_init_1128_, lean_object* v_f_1129_){
_start:
{
lean_object* v_toApplicative_1130_; lean_object* v_toBind_1131_; lean_object* v_toPure_1132_; lean_object* v___f_1133_; lean_object* v___x_1134_; lean_object* v___f_1135_; lean_object* v___x_1136_; 
v_toApplicative_1130_ = lean_ctor_get(v_inst_1125_, 0);
v_toBind_1131_ = lean_ctor_get(v_inst_1125_, 1);
lean_inc(v_toBind_1131_);
v_toPure_1132_ = lean_ctor_get(v_toApplicative_1130_, 1);
lean_inc(v_toPure_1132_);
v___f_1133_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1133_, 0, v_f_1129_);
v___x_1134_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_1125_, v___f_1133_, v_init_1128_, v_m_1127_);
v___f_1135_ = lean_alloc_closure((void*)(l_Std_TreeSet_forIn___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1135_, 0, v_toPure_1132_);
v___x_1136_ = lean_apply_4(v_toBind_1131_, lean_box(0), lean_box(0), v___x_1134_, v___f_1135_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___redArg(lean_object* v_inst_1137_){
_start:
{
lean_object* v___f_1138_; 
v___f_1138_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1138_, 0, v_inst_1137_);
return v___f_1138_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad(lean_object* v_00_u03b1_1139_, lean_object* v_cmp_1140_, lean_object* v_m_1141_, lean_object* v_inst_1142_){
_start:
{
lean_object* v___f_1143_; 
v___f_1143_ = lean_alloc_closure((void*)(l_Std_TreeSet_instForInOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1143_, 0, v_inst_1142_);
return v___f_1143_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instForInOfMonad___boxed(lean_object* v_00_u03b1_1144_, lean_object* v_cmp_1145_, lean_object* v_m_1146_, lean_object* v_inst_1147_){
_start:
{
lean_object* v_res_1148_; 
v_res_1148_ = l_Std_TreeSet_instForInOfMonad(v_00_u03b1_1144_, v_cmp_1145_, v_m_1146_, v_inst_1147_);
lean_dec_ref(v_cmp_1145_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0(lean_object* v_p_1149_, lean_object* v___x_1150_, lean_object* v___x_1151_, lean_object* v_a_1152_, lean_object* v_b_1153_, lean_object* v_acc_1154_){
_start:
{
lean_object* v___x_1155_; uint8_t v___x_1156_; 
v___x_1155_ = lean_apply_1(v_p_1149_, v_a_1152_);
v___x_1156_ = lean_unbox(v___x_1155_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; 
v___x_1157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1157_, 0, v___x_1150_);
return v___x_1157_;
}
else
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; 
lean_dec_ref(v___x_1150_);
v___x_1158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1158_, 0, v___x_1155_);
v___x_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1158_);
lean_ctor_set(v___x_1159_, 1, v___x_1151_);
v___x_1160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1160_, 0, v___x_1159_);
return v___x_1160_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___lam__0___boxed(lean_object* v_p_1161_, lean_object* v___x_1162_, lean_object* v___x_1163_, lean_object* v_a_1164_, lean_object* v_b_1165_, lean_object* v_acc_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l_Std_TreeSet_any___redArg___lam__0(v_p_1161_, v___x_1162_, v___x_1163_, v_a_1164_, v_b_1165_, v_acc_1166_);
lean_dec_ref(v_acc_1166_);
return v_res_1167_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_any___redArg(lean_object* v_t_1171_, lean_object* v_p_1172_){
_start:
{
lean_object* v___y_1174_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___f_1182_; lean_object* v___x_1183_; lean_object* v_a_1184_; 
v___x_1179_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_1180_ = lean_box(0);
v___x_1181_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1182_ = lean_alloc_closure((void*)(l_Std_TreeSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1182_, 0, v_p_1172_);
lean_closure_set(v___f_1182_, 1, v___x_1181_);
lean_closure_set(v___f_1182_, 2, v___x_1180_);
v___x_1183_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1179_, v___f_1182_, v___x_1181_, v_t_1171_);
v_a_1184_ = lean_ctor_get(v___x_1183_, 0);
lean_inc(v_a_1184_);
lean_dec(v___x_1183_);
v___y_1174_ = v_a_1184_;
goto v___jp_1173_;
v___jp_1173_:
{
lean_object* v_fst_1175_; 
v_fst_1175_ = lean_ctor_get(v___y_1174_, 0);
lean_inc(v_fst_1175_);
lean_dec_ref(v___y_1174_);
if (lean_obj_tag(v_fst_1175_) == 0)
{
uint8_t v___x_1176_; 
v___x_1176_ = 0;
return v___x_1176_;
}
else
{
lean_object* v_val_1177_; uint8_t v___x_1178_; 
v_val_1177_ = lean_ctor_get(v_fst_1175_, 0);
lean_inc(v_val_1177_);
lean_dec_ref(v_fst_1175_);
v___x_1178_ = lean_unbox(v_val_1177_);
lean_dec(v_val_1177_);
return v___x_1178_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___redArg___boxed(lean_object* v_t_1185_, lean_object* v_p_1186_){
_start:
{
uint8_t v_res_1187_; lean_object* v_r_1188_; 
v_res_1187_ = l_Std_TreeSet_any___redArg(v_t_1185_, v_p_1186_);
v_r_1188_ = lean_box(v_res_1187_);
return v_r_1188_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_any(lean_object* v_00_u03b1_1189_, lean_object* v_cmp_1190_, lean_object* v_t_1191_, lean_object* v_p_1192_){
_start:
{
lean_object* v___y_1194_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___f_1202_; lean_object* v___x_1203_; lean_object* v_a_1204_; 
v___x_1199_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_1200_ = lean_box(0);
v___x_1201_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1202_ = lean_alloc_closure((void*)(l_Std_TreeSet_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1202_, 0, v_p_1192_);
lean_closure_set(v___f_1202_, 1, v___x_1201_);
lean_closure_set(v___f_1202_, 2, v___x_1200_);
v___x_1203_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1199_, v___f_1202_, v___x_1201_, v_t_1191_);
v_a_1204_ = lean_ctor_get(v___x_1203_, 0);
lean_inc(v_a_1204_);
lean_dec(v___x_1203_);
v___y_1194_ = v_a_1204_;
goto v___jp_1193_;
v___jp_1193_:
{
lean_object* v_fst_1195_; 
v_fst_1195_ = lean_ctor_get(v___y_1194_, 0);
lean_inc(v_fst_1195_);
lean_dec_ref(v___y_1194_);
if (lean_obj_tag(v_fst_1195_) == 0)
{
uint8_t v___x_1196_; 
v___x_1196_ = 0;
return v___x_1196_;
}
else
{
lean_object* v_val_1197_; uint8_t v___x_1198_; 
v_val_1197_ = lean_ctor_get(v_fst_1195_, 0);
lean_inc(v_val_1197_);
lean_dec_ref(v_fst_1195_);
v___x_1198_ = lean_unbox(v_val_1197_);
lean_dec(v_val_1197_);
return v___x_1198_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_any___boxed(lean_object* v_00_u03b1_1205_, lean_object* v_cmp_1206_, lean_object* v_t_1207_, lean_object* v_p_1208_){
_start:
{
uint8_t v_res_1209_; lean_object* v_r_1210_; 
v_res_1209_ = l_Std_TreeSet_any(v_00_u03b1_1205_, v_cmp_1206_, v_t_1207_, v_p_1208_);
lean_dec_ref(v_cmp_1206_);
v_r_1210_ = lean_box(v_res_1209_);
return v_r_1210_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0(lean_object* v_p_1211_, lean_object* v___x_1212_, lean_object* v___x_1213_, lean_object* v_a_1214_, lean_object* v_b_1215_, lean_object* v_acc_1216_){
_start:
{
lean_object* v___x_1217_; uint8_t v___x_1218_; 
v___x_1217_ = lean_apply_1(v_p_1211_, v_a_1214_);
v___x_1218_ = lean_unbox(v___x_1217_);
if (v___x_1218_ == 0)
{
lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
lean_dec_ref(v___x_1213_);
v___x_1219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1219_, 0, v___x_1217_);
v___x_1220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1220_, 0, v___x_1219_);
lean_ctor_set(v___x_1220_, 1, v___x_1212_);
v___x_1221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1220_);
return v___x_1221_;
}
else
{
lean_object* v___x_1222_; 
v___x_1222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1222_, 0, v___x_1213_);
return v___x_1222_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___lam__0___boxed(lean_object* v_p_1223_, lean_object* v___x_1224_, lean_object* v___x_1225_, lean_object* v_a_1226_, lean_object* v_b_1227_, lean_object* v_acc_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l_Std_TreeSet_all___redArg___lam__0(v_p_1223_, v___x_1224_, v___x_1225_, v_a_1226_, v_b_1227_, v_acc_1228_);
lean_dec_ref(v_acc_1228_);
return v_res_1229_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_all___redArg(lean_object* v_t_1230_, lean_object* v_p_1231_){
_start:
{
lean_object* v___y_1233_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___f_1241_; lean_object* v___x_1242_; lean_object* v_a_1243_; 
v___x_1238_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_1239_ = lean_box(0);
v___x_1240_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1241_ = lean_alloc_closure((void*)(l_Std_TreeSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1241_, 0, v_p_1231_);
lean_closure_set(v___f_1241_, 1, v___x_1239_);
lean_closure_set(v___f_1241_, 2, v___x_1240_);
v___x_1242_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1238_, v___f_1241_, v___x_1240_, v_t_1230_);
v_a_1243_ = lean_ctor_get(v___x_1242_, 0);
lean_inc(v_a_1243_);
lean_dec(v___x_1242_);
v___y_1233_ = v_a_1243_;
goto v___jp_1232_;
v___jp_1232_:
{
lean_object* v_fst_1234_; 
v_fst_1234_ = lean_ctor_get(v___y_1233_, 0);
lean_inc(v_fst_1234_);
lean_dec_ref(v___y_1233_);
if (lean_obj_tag(v_fst_1234_) == 0)
{
uint8_t v___x_1235_; 
v___x_1235_ = 1;
return v___x_1235_;
}
else
{
lean_object* v_val_1236_; uint8_t v___x_1237_; 
v_val_1236_ = lean_ctor_get(v_fst_1234_, 0);
lean_inc(v_val_1236_);
lean_dec_ref(v_fst_1234_);
v___x_1237_ = lean_unbox(v_val_1236_);
lean_dec(v_val_1236_);
return v___x_1237_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___redArg___boxed(lean_object* v_t_1244_, lean_object* v_p_1245_){
_start:
{
uint8_t v_res_1246_; lean_object* v_r_1247_; 
v_res_1246_ = l_Std_TreeSet_all___redArg(v_t_1244_, v_p_1245_);
v_r_1247_ = lean_box(v_res_1246_);
return v_r_1247_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_all(lean_object* v_00_u03b1_1248_, lean_object* v_cmp_1249_, lean_object* v_t_1250_, lean_object* v_p_1251_){
_start:
{
lean_object* v___y_1253_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___f_1261_; lean_object* v___x_1262_; lean_object* v_a_1263_; 
v___x_1258_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_1259_ = lean_box(0);
v___x_1260_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___f_1261_ = lean_alloc_closure((void*)(l_Std_TreeSet_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1261_, 0, v_p_1251_);
lean_closure_set(v___f_1261_, 1, v___x_1259_);
lean_closure_set(v___f_1261_, 2, v___x_1260_);
v___x_1262_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1258_, v___f_1261_, v___x_1260_, v_t_1250_);
v_a_1263_ = lean_ctor_get(v___x_1262_, 0);
lean_inc(v_a_1263_);
lean_dec(v___x_1262_);
v___y_1253_ = v_a_1263_;
goto v___jp_1252_;
v___jp_1252_:
{
lean_object* v_fst_1254_; 
v_fst_1254_ = lean_ctor_get(v___y_1253_, 0);
lean_inc(v_fst_1254_);
lean_dec_ref(v___y_1253_);
if (lean_obj_tag(v_fst_1254_) == 0)
{
uint8_t v___x_1255_; 
v___x_1255_ = 1;
return v___x_1255_;
}
else
{
lean_object* v_val_1256_; uint8_t v___x_1257_; 
v_val_1256_ = lean_ctor_get(v_fst_1254_, 0);
lean_inc(v_val_1256_);
lean_dec_ref(v_fst_1254_);
v___x_1257_ = lean_unbox(v_val_1256_);
lean_dec(v_val_1256_);
return v___x_1257_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_all___boxed(lean_object* v_00_u03b1_1264_, lean_object* v_cmp_1265_, lean_object* v_t_1266_, lean_object* v_p_1267_){
_start:
{
uint8_t v_res_1268_; lean_object* v_r_1269_; 
v_res_1268_ = l_Std_TreeSet_all(v_00_u03b1_1264_, v_cmp_1265_, v_t_1266_, v_p_1267_);
lean_dec_ref(v_cmp_1265_);
v_r_1269_ = lean_box(v_res_1268_);
return v_r_1269_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg___lam__0(lean_object* v_x1_1270_, lean_object* v_x2_1271_, lean_object* v_x3_1272_){
_start:
{
lean_object* v___x_1273_; 
v___x_1273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1273_, 0, v_x1_1270_);
lean_ctor_set(v___x_1273_, 1, v_x3_1272_);
return v___x_1273_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___redArg(lean_object* v_t_1275_){
_start:
{
lean_object* v___f_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___f_1276_ = ((lean_object*)(l_Std_TreeSet_toList___redArg___closed__0));
v___x_1277_ = lean_box(0);
v___x_1278_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_1279_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1278_, v___f_1276_, v___x_1277_, v_t_1275_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList(lean_object* v_00_u03b1_1280_, lean_object* v_cmp_1281_, lean_object* v_t_1282_){
_start:
{
lean_object* v___f_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___f_1283_ = ((lean_object*)(l_Std_TreeSet_toList___redArg___closed__0));
v___x_1284_ = lean_box(0);
v___x_1285_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_1286_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1285_, v___f_1283_, v___x_1284_, v_t_1282_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toList___boxed(lean_object* v_00_u03b1_1287_, lean_object* v_cmp_1288_, lean_object* v_t_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = l_Std_TreeSet_toList(v_00_u03b1_1287_, v_cmp_1288_, v_t_1289_);
lean_dec_ref(v_cmp_1288_);
return v_res_1290_;
}
}
static lean_object* _init_l_Std_TreeSet_ofList___auto__1(void){
_start:
{
lean_object* v___x_1291_; 
v___x_1291_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__26, &l_Std_TreeSet___auto__1___closed__26_once, _init_l_Std_TreeSet___auto__1___closed__26);
return v___x_1291_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(lean_object* v_cmp_1292_, lean_object* v_k_1293_, lean_object* v_v_1294_, lean_object* v_t_1295_){
_start:
{
if (lean_obj_tag(v_t_1295_) == 0)
{
lean_object* v_size_1296_; lean_object* v_k_1297_; lean_object* v_v_1298_; lean_object* v_l_1299_; lean_object* v_r_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1581_; 
v_size_1296_ = lean_ctor_get(v_t_1295_, 0);
v_k_1297_ = lean_ctor_get(v_t_1295_, 1);
v_v_1298_ = lean_ctor_get(v_t_1295_, 2);
v_l_1299_ = lean_ctor_get(v_t_1295_, 3);
v_r_1300_ = lean_ctor_get(v_t_1295_, 4);
v_isSharedCheck_1581_ = !lean_is_exclusive(v_t_1295_);
if (v_isSharedCheck_1581_ == 0)
{
v___x_1302_ = v_t_1295_;
v_isShared_1303_ = v_isSharedCheck_1581_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_r_1300_);
lean_inc(v_l_1299_);
lean_inc(v_v_1298_);
lean_inc(v_k_1297_);
lean_inc(v_size_1296_);
lean_dec(v_t_1295_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1581_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1304_; uint8_t v___x_1305_; 
lean_inc_ref(v_cmp_1292_);
lean_inc(v_k_1297_);
lean_inc(v_k_1293_);
v___x_1304_ = lean_apply_2(v_cmp_1292_, v_k_1293_, v_k_1297_);
v___x_1305_ = lean_unbox(v___x_1304_);
switch(v___x_1305_)
{
case 0:
{
lean_object* v_impl_1306_; lean_object* v___x_1307_; 
lean_dec(v_size_1296_);
v_impl_1306_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1292_, v_k_1293_, v_v_1294_, v_l_1299_);
v___x_1307_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1300_) == 0)
{
lean_object* v_size_1308_; lean_object* v_size_1309_; lean_object* v_k_1310_; lean_object* v_v_1311_; lean_object* v_l_1312_; lean_object* v_r_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; uint8_t v___x_1316_; 
v_size_1308_ = lean_ctor_get(v_r_1300_, 0);
v_size_1309_ = lean_ctor_get(v_impl_1306_, 0);
lean_inc(v_size_1309_);
v_k_1310_ = lean_ctor_get(v_impl_1306_, 1);
lean_inc(v_k_1310_);
v_v_1311_ = lean_ctor_get(v_impl_1306_, 2);
lean_inc(v_v_1311_);
v_l_1312_ = lean_ctor_get(v_impl_1306_, 3);
lean_inc(v_l_1312_);
v_r_1313_ = lean_ctor_get(v_impl_1306_, 4);
lean_inc(v_r_1313_);
v___x_1314_ = lean_unsigned_to_nat(3u);
v___x_1315_ = lean_nat_mul(v___x_1314_, v_size_1308_);
v___x_1316_ = lean_nat_dec_lt(v___x_1315_, v_size_1309_);
lean_dec(v___x_1315_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1320_; 
lean_dec(v_r_1313_);
lean_dec(v_l_1312_);
lean_dec(v_v_1311_);
lean_dec(v_k_1310_);
v___x_1317_ = lean_nat_add(v___x_1307_, v_size_1309_);
lean_dec(v_size_1309_);
v___x_1318_ = lean_nat_add(v___x_1317_, v_size_1308_);
lean_dec(v___x_1317_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 3, v_impl_1306_);
lean_ctor_set(v___x_1302_, 0, v___x_1318_);
v___x_1320_ = v___x_1302_;
goto v_reusejp_1319_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v___x_1318_);
lean_ctor_set(v_reuseFailAlloc_1321_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1321_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1321_, 3, v_impl_1306_);
lean_ctor_set(v_reuseFailAlloc_1321_, 4, v_r_1300_);
v___x_1320_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1319_;
}
v_reusejp_1319_:
{
return v___x_1320_;
}
}
else
{
lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1387_; 
v_isSharedCheck_1387_ = !lean_is_exclusive(v_impl_1306_);
if (v_isSharedCheck_1387_ == 0)
{
lean_object* v_unused_1388_; lean_object* v_unused_1389_; lean_object* v_unused_1390_; lean_object* v_unused_1391_; lean_object* v_unused_1392_; 
v_unused_1388_ = lean_ctor_get(v_impl_1306_, 4);
lean_dec(v_unused_1388_);
v_unused_1389_ = lean_ctor_get(v_impl_1306_, 3);
lean_dec(v_unused_1389_);
v_unused_1390_ = lean_ctor_get(v_impl_1306_, 2);
lean_dec(v_unused_1390_);
v_unused_1391_ = lean_ctor_get(v_impl_1306_, 1);
lean_dec(v_unused_1391_);
v_unused_1392_ = lean_ctor_get(v_impl_1306_, 0);
lean_dec(v_unused_1392_);
v___x_1323_ = v_impl_1306_;
v_isShared_1324_ = v_isSharedCheck_1387_;
goto v_resetjp_1322_;
}
else
{
lean_dec(v_impl_1306_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1387_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
lean_object* v_size_1325_; lean_object* v_size_1326_; lean_object* v_k_1327_; lean_object* v_v_1328_; lean_object* v_l_1329_; lean_object* v_r_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; uint8_t v___x_1333_; 
v_size_1325_ = lean_ctor_get(v_l_1312_, 0);
v_size_1326_ = lean_ctor_get(v_r_1313_, 0);
v_k_1327_ = lean_ctor_get(v_r_1313_, 1);
v_v_1328_ = lean_ctor_get(v_r_1313_, 2);
v_l_1329_ = lean_ctor_get(v_r_1313_, 3);
v_r_1330_ = lean_ctor_get(v_r_1313_, 4);
v___x_1331_ = lean_unsigned_to_nat(2u);
v___x_1332_ = lean_nat_mul(v___x_1331_, v_size_1325_);
v___x_1333_ = lean_nat_dec_lt(v_size_1326_, v___x_1332_);
lean_dec(v___x_1332_);
if (v___x_1333_ == 0)
{
lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1362_; 
lean_inc(v_r_1330_);
lean_inc(v_l_1329_);
lean_inc(v_v_1328_);
lean_inc(v_k_1327_);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_r_1313_);
if (v_isSharedCheck_1362_ == 0)
{
lean_object* v_unused_1363_; lean_object* v_unused_1364_; lean_object* v_unused_1365_; lean_object* v_unused_1366_; lean_object* v_unused_1367_; 
v_unused_1363_ = lean_ctor_get(v_r_1313_, 4);
lean_dec(v_unused_1363_);
v_unused_1364_ = lean_ctor_get(v_r_1313_, 3);
lean_dec(v_unused_1364_);
v_unused_1365_ = lean_ctor_get(v_r_1313_, 2);
lean_dec(v_unused_1365_);
v_unused_1366_ = lean_ctor_get(v_r_1313_, 1);
lean_dec(v_unused_1366_);
v_unused_1367_ = lean_ctor_get(v_r_1313_, 0);
lean_dec(v_unused_1367_);
v___x_1335_ = v_r_1313_;
v_isShared_1336_ = v_isSharedCheck_1362_;
goto v_resetjp_1334_;
}
else
{
lean_dec(v_r_1313_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1362_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___y_1340_; lean_object* v___y_1341_; lean_object* v___y_1342_; lean_object* v___x_1350_; lean_object* v___y_1352_; 
v___x_1337_ = lean_nat_add(v___x_1307_, v_size_1309_);
lean_dec(v_size_1309_);
v___x_1338_ = lean_nat_add(v___x_1337_, v_size_1308_);
lean_dec(v___x_1337_);
v___x_1350_ = lean_nat_add(v___x_1307_, v_size_1325_);
if (lean_obj_tag(v_l_1329_) == 0)
{
lean_object* v_size_1360_; 
v_size_1360_ = lean_ctor_get(v_l_1329_, 0);
lean_inc(v_size_1360_);
v___y_1352_ = v_size_1360_;
goto v___jp_1351_;
}
else
{
lean_object* v___x_1361_; 
v___x_1361_ = lean_unsigned_to_nat(0u);
v___y_1352_ = v___x_1361_;
goto v___jp_1351_;
}
v___jp_1339_:
{
lean_object* v___x_1343_; lean_object* v___x_1345_; 
v___x_1343_ = lean_nat_add(v___y_1340_, v___y_1342_);
lean_dec(v___y_1342_);
lean_dec(v___y_1340_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set(v___x_1335_, 4, v_r_1300_);
lean_ctor_set(v___x_1335_, 3, v_r_1330_);
lean_ctor_set(v___x_1335_, 2, v_v_1298_);
lean_ctor_set(v___x_1335_, 1, v_k_1297_);
lean_ctor_set(v___x_1335_, 0, v___x_1343_);
v___x_1345_ = v___x_1335_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v___x_1343_);
lean_ctor_set(v_reuseFailAlloc_1349_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1349_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1349_, 3, v_r_1330_);
lean_ctor_set(v_reuseFailAlloc_1349_, 4, v_r_1300_);
v___x_1345_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
lean_object* v___x_1347_; 
if (v_isShared_1324_ == 0)
{
lean_ctor_set(v___x_1323_, 4, v___x_1345_);
lean_ctor_set(v___x_1323_, 3, v___y_1341_);
lean_ctor_set(v___x_1323_, 2, v_v_1328_);
lean_ctor_set(v___x_1323_, 1, v_k_1327_);
lean_ctor_set(v___x_1323_, 0, v___x_1338_);
v___x_1347_ = v___x_1323_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v___x_1338_);
lean_ctor_set(v_reuseFailAlloc_1348_, 1, v_k_1327_);
lean_ctor_set(v_reuseFailAlloc_1348_, 2, v_v_1328_);
lean_ctor_set(v_reuseFailAlloc_1348_, 3, v___y_1341_);
lean_ctor_set(v_reuseFailAlloc_1348_, 4, v___x_1345_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
v___jp_1351_:
{
lean_object* v___x_1353_; lean_object* v___x_1355_; 
v___x_1353_ = lean_nat_add(v___x_1350_, v___y_1352_);
lean_dec(v___y_1352_);
lean_dec(v___x_1350_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v_l_1329_);
lean_ctor_set(v___x_1302_, 3, v_l_1312_);
lean_ctor_set(v___x_1302_, 2, v_v_1311_);
lean_ctor_set(v___x_1302_, 1, v_k_1310_);
lean_ctor_set(v___x_1302_, 0, v___x_1353_);
v___x_1355_ = v___x_1302_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v___x_1353_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v_k_1310_);
lean_ctor_set(v_reuseFailAlloc_1359_, 2, v_v_1311_);
lean_ctor_set(v_reuseFailAlloc_1359_, 3, v_l_1312_);
lean_ctor_set(v_reuseFailAlloc_1359_, 4, v_l_1329_);
v___x_1355_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_nat_add(v___x_1307_, v_size_1308_);
if (lean_obj_tag(v_r_1330_) == 0)
{
lean_object* v_size_1357_; 
v_size_1357_ = lean_ctor_get(v_r_1330_, 0);
lean_inc(v_size_1357_);
v___y_1340_ = v___x_1356_;
v___y_1341_ = v___x_1355_;
v___y_1342_ = v_size_1357_;
goto v___jp_1339_;
}
else
{
lean_object* v___x_1358_; 
v___x_1358_ = lean_unsigned_to_nat(0u);
v___y_1340_ = v___x_1356_;
v___y_1341_ = v___x_1355_;
v___y_1342_ = v___x_1358_;
goto v___jp_1339_;
}
}
}
}
}
else
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1373_; 
lean_del_object(v___x_1302_);
v___x_1368_ = lean_nat_add(v___x_1307_, v_size_1309_);
lean_dec(v_size_1309_);
v___x_1369_ = lean_nat_add(v___x_1368_, v_size_1308_);
lean_dec(v___x_1368_);
v___x_1370_ = lean_nat_add(v___x_1307_, v_size_1308_);
v___x_1371_ = lean_nat_add(v___x_1370_, v_size_1326_);
lean_dec(v___x_1370_);
lean_inc_ref(v_r_1300_);
if (v_isShared_1324_ == 0)
{
lean_ctor_set(v___x_1323_, 4, v_r_1300_);
lean_ctor_set(v___x_1323_, 3, v_r_1313_);
lean_ctor_set(v___x_1323_, 2, v_v_1298_);
lean_ctor_set(v___x_1323_, 1, v_k_1297_);
lean_ctor_set(v___x_1323_, 0, v___x_1371_);
v___x_1373_ = v___x_1323_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v___x_1371_);
lean_ctor_set(v_reuseFailAlloc_1386_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1386_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1386_, 3, v_r_1313_);
lean_ctor_set(v_reuseFailAlloc_1386_, 4, v_r_1300_);
v___x_1373_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
lean_object* v___x_1375_; uint8_t v_isShared_1376_; uint8_t v_isSharedCheck_1380_; 
v_isSharedCheck_1380_ = !lean_is_exclusive(v_r_1300_);
if (v_isSharedCheck_1380_ == 0)
{
lean_object* v_unused_1381_; lean_object* v_unused_1382_; lean_object* v_unused_1383_; lean_object* v_unused_1384_; lean_object* v_unused_1385_; 
v_unused_1381_ = lean_ctor_get(v_r_1300_, 4);
lean_dec(v_unused_1381_);
v_unused_1382_ = lean_ctor_get(v_r_1300_, 3);
lean_dec(v_unused_1382_);
v_unused_1383_ = lean_ctor_get(v_r_1300_, 2);
lean_dec(v_unused_1383_);
v_unused_1384_ = lean_ctor_get(v_r_1300_, 1);
lean_dec(v_unused_1384_);
v_unused_1385_ = lean_ctor_get(v_r_1300_, 0);
lean_dec(v_unused_1385_);
v___x_1375_ = v_r_1300_;
v_isShared_1376_ = v_isSharedCheck_1380_;
goto v_resetjp_1374_;
}
else
{
lean_dec(v_r_1300_);
v___x_1375_ = lean_box(0);
v_isShared_1376_ = v_isSharedCheck_1380_;
goto v_resetjp_1374_;
}
v_resetjp_1374_:
{
lean_object* v___x_1378_; 
if (v_isShared_1376_ == 0)
{
lean_ctor_set(v___x_1375_, 4, v___x_1373_);
lean_ctor_set(v___x_1375_, 3, v_l_1312_);
lean_ctor_set(v___x_1375_, 2, v_v_1311_);
lean_ctor_set(v___x_1375_, 1, v_k_1310_);
lean_ctor_set(v___x_1375_, 0, v___x_1369_);
v___x_1378_ = v___x_1375_;
goto v_reusejp_1377_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v___x_1369_);
lean_ctor_set(v_reuseFailAlloc_1379_, 1, v_k_1310_);
lean_ctor_set(v_reuseFailAlloc_1379_, 2, v_v_1311_);
lean_ctor_set(v_reuseFailAlloc_1379_, 3, v_l_1312_);
lean_ctor_set(v_reuseFailAlloc_1379_, 4, v___x_1373_);
v___x_1378_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1377_;
}
v_reusejp_1377_:
{
return v___x_1378_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1393_; 
v_l_1393_ = lean_ctor_get(v_impl_1306_, 3);
lean_inc(v_l_1393_);
if (lean_obj_tag(v_l_1393_) == 0)
{
lean_object* v_r_1394_; lean_object* v_k_1395_; lean_object* v_v_1396_; lean_object* v___x_1398_; uint8_t v_isShared_1399_; uint8_t v_isSharedCheck_1407_; 
v_r_1394_ = lean_ctor_get(v_impl_1306_, 4);
v_k_1395_ = lean_ctor_get(v_impl_1306_, 1);
v_v_1396_ = lean_ctor_get(v_impl_1306_, 2);
v_isSharedCheck_1407_ = !lean_is_exclusive(v_impl_1306_);
if (v_isSharedCheck_1407_ == 0)
{
lean_object* v_unused_1408_; lean_object* v_unused_1409_; 
v_unused_1408_ = lean_ctor_get(v_impl_1306_, 3);
lean_dec(v_unused_1408_);
v_unused_1409_ = lean_ctor_get(v_impl_1306_, 0);
lean_dec(v_unused_1409_);
v___x_1398_ = v_impl_1306_;
v_isShared_1399_ = v_isSharedCheck_1407_;
goto v_resetjp_1397_;
}
else
{
lean_inc(v_r_1394_);
lean_inc(v_v_1396_);
lean_inc(v_k_1395_);
lean_dec(v_impl_1306_);
v___x_1398_ = lean_box(0);
v_isShared_1399_ = v_isSharedCheck_1407_;
goto v_resetjp_1397_;
}
v_resetjp_1397_:
{
lean_object* v___x_1400_; lean_object* v___x_1402_; 
v___x_1400_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1394_);
if (v_isShared_1399_ == 0)
{
lean_ctor_set(v___x_1398_, 3, v_r_1394_);
lean_ctor_set(v___x_1398_, 2, v_v_1298_);
lean_ctor_set(v___x_1398_, 1, v_k_1297_);
lean_ctor_set(v___x_1398_, 0, v___x_1307_);
v___x_1402_ = v___x_1398_;
goto v_reusejp_1401_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1406_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1406_, 3, v_r_1394_);
lean_ctor_set(v_reuseFailAlloc_1406_, 4, v_r_1394_);
v___x_1402_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1401_;
}
v_reusejp_1401_:
{
lean_object* v___x_1404_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v___x_1402_);
lean_ctor_set(v___x_1302_, 3, v_l_1393_);
lean_ctor_set(v___x_1302_, 2, v_v_1396_);
lean_ctor_set(v___x_1302_, 1, v_k_1395_);
lean_ctor_set(v___x_1302_, 0, v___x_1400_);
v___x_1404_ = v___x_1302_;
goto v_reusejp_1403_;
}
else
{
lean_object* v_reuseFailAlloc_1405_; 
v_reuseFailAlloc_1405_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1405_, 0, v___x_1400_);
lean_ctor_set(v_reuseFailAlloc_1405_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1405_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1405_, 3, v_l_1393_);
lean_ctor_set(v_reuseFailAlloc_1405_, 4, v___x_1402_);
v___x_1404_ = v_reuseFailAlloc_1405_;
goto v_reusejp_1403_;
}
v_reusejp_1403_:
{
return v___x_1404_;
}
}
}
}
else
{
lean_object* v_r_1410_; 
v_r_1410_ = lean_ctor_get(v_impl_1306_, 4);
lean_inc(v_r_1410_);
if (lean_obj_tag(v_r_1410_) == 0)
{
lean_object* v_k_1411_; lean_object* v_v_1412_; lean_object* v___x_1414_; uint8_t v_isShared_1415_; uint8_t v_isSharedCheck_1435_; 
v_k_1411_ = lean_ctor_get(v_impl_1306_, 1);
v_v_1412_ = lean_ctor_get(v_impl_1306_, 2);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_impl_1306_);
if (v_isSharedCheck_1435_ == 0)
{
lean_object* v_unused_1436_; lean_object* v_unused_1437_; lean_object* v_unused_1438_; 
v_unused_1436_ = lean_ctor_get(v_impl_1306_, 4);
lean_dec(v_unused_1436_);
v_unused_1437_ = lean_ctor_get(v_impl_1306_, 3);
lean_dec(v_unused_1437_);
v_unused_1438_ = lean_ctor_get(v_impl_1306_, 0);
lean_dec(v_unused_1438_);
v___x_1414_ = v_impl_1306_;
v_isShared_1415_ = v_isSharedCheck_1435_;
goto v_resetjp_1413_;
}
else
{
lean_inc(v_v_1412_);
lean_inc(v_k_1411_);
lean_dec(v_impl_1306_);
v___x_1414_ = lean_box(0);
v_isShared_1415_ = v_isSharedCheck_1435_;
goto v_resetjp_1413_;
}
v_resetjp_1413_:
{
lean_object* v_k_1416_; lean_object* v_v_1417_; lean_object* v___x_1419_; uint8_t v_isShared_1420_; uint8_t v_isSharedCheck_1431_; 
v_k_1416_ = lean_ctor_get(v_r_1410_, 1);
v_v_1417_ = lean_ctor_get(v_r_1410_, 2);
v_isSharedCheck_1431_ = !lean_is_exclusive(v_r_1410_);
if (v_isSharedCheck_1431_ == 0)
{
lean_object* v_unused_1432_; lean_object* v_unused_1433_; lean_object* v_unused_1434_; 
v_unused_1432_ = lean_ctor_get(v_r_1410_, 4);
lean_dec(v_unused_1432_);
v_unused_1433_ = lean_ctor_get(v_r_1410_, 3);
lean_dec(v_unused_1433_);
v_unused_1434_ = lean_ctor_get(v_r_1410_, 0);
lean_dec(v_unused_1434_);
v___x_1419_ = v_r_1410_;
v_isShared_1420_ = v_isSharedCheck_1431_;
goto v_resetjp_1418_;
}
else
{
lean_inc(v_v_1417_);
lean_inc(v_k_1416_);
lean_dec(v_r_1410_);
v___x_1419_ = lean_box(0);
v_isShared_1420_ = v_isSharedCheck_1431_;
goto v_resetjp_1418_;
}
v_resetjp_1418_:
{
lean_object* v___x_1421_; lean_object* v___x_1423_; 
v___x_1421_ = lean_unsigned_to_nat(3u);
if (v_isShared_1420_ == 0)
{
lean_ctor_set(v___x_1419_, 4, v_l_1393_);
lean_ctor_set(v___x_1419_, 3, v_l_1393_);
lean_ctor_set(v___x_1419_, 2, v_v_1412_);
lean_ctor_set(v___x_1419_, 1, v_k_1411_);
lean_ctor_set(v___x_1419_, 0, v___x_1307_);
v___x_1423_ = v___x_1419_;
goto v_reusejp_1422_;
}
else
{
lean_object* v_reuseFailAlloc_1430_; 
v_reuseFailAlloc_1430_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1430_, 0, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1430_, 1, v_k_1411_);
lean_ctor_set(v_reuseFailAlloc_1430_, 2, v_v_1412_);
lean_ctor_set(v_reuseFailAlloc_1430_, 3, v_l_1393_);
lean_ctor_set(v_reuseFailAlloc_1430_, 4, v_l_1393_);
v___x_1423_ = v_reuseFailAlloc_1430_;
goto v_reusejp_1422_;
}
v_reusejp_1422_:
{
lean_object* v___x_1425_; 
if (v_isShared_1415_ == 0)
{
lean_ctor_set(v___x_1414_, 4, v_l_1393_);
lean_ctor_set(v___x_1414_, 2, v_v_1298_);
lean_ctor_set(v___x_1414_, 1, v_k_1297_);
lean_ctor_set(v___x_1414_, 0, v___x_1307_);
v___x_1425_ = v___x_1414_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1429_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1429_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1429_, 3, v_l_1393_);
lean_ctor_set(v_reuseFailAlloc_1429_, 4, v_l_1393_);
v___x_1425_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
lean_object* v___x_1427_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v___x_1425_);
lean_ctor_set(v___x_1302_, 3, v___x_1423_);
lean_ctor_set(v___x_1302_, 2, v_v_1417_);
lean_ctor_set(v___x_1302_, 1, v_k_1416_);
lean_ctor_set(v___x_1302_, 0, v___x_1421_);
v___x_1427_ = v___x_1302_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v___x_1421_);
lean_ctor_set(v_reuseFailAlloc_1428_, 1, v_k_1416_);
lean_ctor_set(v_reuseFailAlloc_1428_, 2, v_v_1417_);
lean_ctor_set(v_reuseFailAlloc_1428_, 3, v___x_1423_);
lean_ctor_set(v_reuseFailAlloc_1428_, 4, v___x_1425_);
v___x_1427_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
return v___x_1427_;
}
}
}
}
}
}
else
{
lean_object* v___x_1439_; lean_object* v___x_1441_; 
v___x_1439_ = lean_unsigned_to_nat(2u);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v_r_1410_);
lean_ctor_set(v___x_1302_, 3, v_impl_1306_);
lean_ctor_set(v___x_1302_, 0, v___x_1439_);
v___x_1441_ = v___x_1302_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v___x_1439_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1442_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1442_, 3, v_impl_1306_);
lean_ctor_set(v_reuseFailAlloc_1442_, 4, v_r_1410_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1444_; 
lean_dec(v_v_1298_);
lean_dec(v_k_1297_);
lean_dec_ref(v_cmp_1292_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 2, v_v_1294_);
lean_ctor_set(v___x_1302_, 1, v_k_1293_);
v___x_1444_ = v___x_1302_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v_size_1296_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v_k_1293_);
lean_ctor_set(v_reuseFailAlloc_1445_, 2, v_v_1294_);
lean_ctor_set(v_reuseFailAlloc_1445_, 3, v_l_1299_);
lean_ctor_set(v_reuseFailAlloc_1445_, 4, v_r_1300_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
return v___x_1444_;
}
}
default: 
{
lean_object* v_impl_1446_; lean_object* v___x_1447_; 
lean_dec(v_size_1296_);
v_impl_1446_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1292_, v_k_1293_, v_v_1294_, v_r_1300_);
v___x_1447_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1299_) == 0)
{
lean_object* v_size_1448_; lean_object* v_size_1449_; lean_object* v_k_1450_; lean_object* v_v_1451_; lean_object* v_l_1452_; lean_object* v_r_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; 
v_size_1448_ = lean_ctor_get(v_l_1299_, 0);
v_size_1449_ = lean_ctor_get(v_impl_1446_, 0);
lean_inc(v_size_1449_);
v_k_1450_ = lean_ctor_get(v_impl_1446_, 1);
lean_inc(v_k_1450_);
v_v_1451_ = lean_ctor_get(v_impl_1446_, 2);
lean_inc(v_v_1451_);
v_l_1452_ = lean_ctor_get(v_impl_1446_, 3);
lean_inc(v_l_1452_);
v_r_1453_ = lean_ctor_get(v_impl_1446_, 4);
lean_inc(v_r_1453_);
v___x_1454_ = lean_unsigned_to_nat(3u);
v___x_1455_ = lean_nat_mul(v___x_1454_, v_size_1448_);
v___x_1456_ = lean_nat_dec_lt(v___x_1455_, v_size_1449_);
lean_dec(v___x_1455_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1460_; 
lean_dec(v_r_1453_);
lean_dec(v_l_1452_);
lean_dec(v_v_1451_);
lean_dec(v_k_1450_);
v___x_1457_ = lean_nat_add(v___x_1447_, v_size_1448_);
v___x_1458_ = lean_nat_add(v___x_1457_, v_size_1449_);
lean_dec(v_size_1449_);
lean_dec(v___x_1457_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v_impl_1446_);
lean_ctor_set(v___x_1302_, 0, v___x_1458_);
v___x_1460_ = v___x_1302_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v___x_1458_);
lean_ctor_set(v_reuseFailAlloc_1461_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1461_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1461_, 3, v_l_1299_);
lean_ctor_set(v_reuseFailAlloc_1461_, 4, v_impl_1446_);
v___x_1460_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
return v___x_1460_;
}
}
else
{
lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1525_; 
v_isSharedCheck_1525_ = !lean_is_exclusive(v_impl_1446_);
if (v_isSharedCheck_1525_ == 0)
{
lean_object* v_unused_1526_; lean_object* v_unused_1527_; lean_object* v_unused_1528_; lean_object* v_unused_1529_; lean_object* v_unused_1530_; 
v_unused_1526_ = lean_ctor_get(v_impl_1446_, 4);
lean_dec(v_unused_1526_);
v_unused_1527_ = lean_ctor_get(v_impl_1446_, 3);
lean_dec(v_unused_1527_);
v_unused_1528_ = lean_ctor_get(v_impl_1446_, 2);
lean_dec(v_unused_1528_);
v_unused_1529_ = lean_ctor_get(v_impl_1446_, 1);
lean_dec(v_unused_1529_);
v_unused_1530_ = lean_ctor_get(v_impl_1446_, 0);
lean_dec(v_unused_1530_);
v___x_1463_ = v_impl_1446_;
v_isShared_1464_ = v_isSharedCheck_1525_;
goto v_resetjp_1462_;
}
else
{
lean_dec(v_impl_1446_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1525_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v_size_1465_; lean_object* v_k_1466_; lean_object* v_v_1467_; lean_object* v_l_1468_; lean_object* v_r_1469_; lean_object* v_size_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; uint8_t v___x_1473_; 
v_size_1465_ = lean_ctor_get(v_l_1452_, 0);
v_k_1466_ = lean_ctor_get(v_l_1452_, 1);
v_v_1467_ = lean_ctor_get(v_l_1452_, 2);
v_l_1468_ = lean_ctor_get(v_l_1452_, 3);
v_r_1469_ = lean_ctor_get(v_l_1452_, 4);
v_size_1470_ = lean_ctor_get(v_r_1453_, 0);
v___x_1471_ = lean_unsigned_to_nat(2u);
v___x_1472_ = lean_nat_mul(v___x_1471_, v_size_1470_);
v___x_1473_ = lean_nat_dec_lt(v_size_1465_, v___x_1472_);
lean_dec(v___x_1472_);
if (v___x_1473_ == 0)
{
lean_object* v___x_1475_; uint8_t v_isShared_1476_; uint8_t v_isSharedCheck_1501_; 
lean_inc(v_r_1469_);
lean_inc(v_l_1468_);
lean_inc(v_v_1467_);
lean_inc(v_k_1466_);
v_isSharedCheck_1501_ = !lean_is_exclusive(v_l_1452_);
if (v_isSharedCheck_1501_ == 0)
{
lean_object* v_unused_1502_; lean_object* v_unused_1503_; lean_object* v_unused_1504_; lean_object* v_unused_1505_; lean_object* v_unused_1506_; 
v_unused_1502_ = lean_ctor_get(v_l_1452_, 4);
lean_dec(v_unused_1502_);
v_unused_1503_ = lean_ctor_get(v_l_1452_, 3);
lean_dec(v_unused_1503_);
v_unused_1504_ = lean_ctor_get(v_l_1452_, 2);
lean_dec(v_unused_1504_);
v_unused_1505_ = lean_ctor_get(v_l_1452_, 1);
lean_dec(v_unused_1505_);
v_unused_1506_ = lean_ctor_get(v_l_1452_, 0);
lean_dec(v_unused_1506_);
v___x_1475_ = v_l_1452_;
v_isShared_1476_ = v_isSharedCheck_1501_;
goto v_resetjp_1474_;
}
else
{
lean_dec(v_l_1452_);
v___x_1475_ = lean_box(0);
v_isShared_1476_ = v_isSharedCheck_1501_;
goto v_resetjp_1474_;
}
v_resetjp_1474_:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___y_1480_; lean_object* v___y_1481_; lean_object* v___y_1482_; lean_object* v___y_1491_; 
v___x_1477_ = lean_nat_add(v___x_1447_, v_size_1448_);
v___x_1478_ = lean_nat_add(v___x_1477_, v_size_1449_);
lean_dec(v_size_1449_);
if (lean_obj_tag(v_l_1468_) == 0)
{
lean_object* v_size_1499_; 
v_size_1499_ = lean_ctor_get(v_l_1468_, 0);
lean_inc(v_size_1499_);
v___y_1491_ = v_size_1499_;
goto v___jp_1490_;
}
else
{
lean_object* v___x_1500_; 
v___x_1500_ = lean_unsigned_to_nat(0u);
v___y_1491_ = v___x_1500_;
goto v___jp_1490_;
}
v___jp_1479_:
{
lean_object* v___x_1483_; lean_object* v___x_1485_; 
v___x_1483_ = lean_nat_add(v___y_1480_, v___y_1482_);
lean_dec(v___y_1482_);
lean_dec(v___y_1480_);
if (v_isShared_1476_ == 0)
{
lean_ctor_set(v___x_1475_, 4, v_r_1453_);
lean_ctor_set(v___x_1475_, 3, v_r_1469_);
lean_ctor_set(v___x_1475_, 2, v_v_1451_);
lean_ctor_set(v___x_1475_, 1, v_k_1450_);
lean_ctor_set(v___x_1475_, 0, v___x_1483_);
v___x_1485_ = v___x_1475_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v___x_1483_);
lean_ctor_set(v_reuseFailAlloc_1489_, 1, v_k_1450_);
lean_ctor_set(v_reuseFailAlloc_1489_, 2, v_v_1451_);
lean_ctor_set(v_reuseFailAlloc_1489_, 3, v_r_1469_);
lean_ctor_set(v_reuseFailAlloc_1489_, 4, v_r_1453_);
v___x_1485_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
lean_object* v___x_1487_; 
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v___x_1485_);
lean_ctor_set(v___x_1463_, 3, v___y_1481_);
lean_ctor_set(v___x_1463_, 2, v_v_1467_);
lean_ctor_set(v___x_1463_, 1, v_k_1466_);
lean_ctor_set(v___x_1463_, 0, v___x_1478_);
v___x_1487_ = v___x_1463_;
goto v_reusejp_1486_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v___x_1478_);
lean_ctor_set(v_reuseFailAlloc_1488_, 1, v_k_1466_);
lean_ctor_set(v_reuseFailAlloc_1488_, 2, v_v_1467_);
lean_ctor_set(v_reuseFailAlloc_1488_, 3, v___y_1481_);
lean_ctor_set(v_reuseFailAlloc_1488_, 4, v___x_1485_);
v___x_1487_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1486_;
}
v_reusejp_1486_:
{
return v___x_1487_;
}
}
}
v___jp_1490_:
{
lean_object* v___x_1492_; lean_object* v___x_1494_; 
v___x_1492_ = lean_nat_add(v___x_1477_, v___y_1491_);
lean_dec(v___y_1491_);
lean_dec(v___x_1477_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v_l_1468_);
lean_ctor_set(v___x_1302_, 0, v___x_1492_);
v___x_1494_ = v___x_1302_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v___x_1492_);
lean_ctor_set(v_reuseFailAlloc_1498_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1498_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1498_, 3, v_l_1299_);
lean_ctor_set(v_reuseFailAlloc_1498_, 4, v_l_1468_);
v___x_1494_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
lean_object* v___x_1495_; 
v___x_1495_ = lean_nat_add(v___x_1447_, v_size_1470_);
if (lean_obj_tag(v_r_1469_) == 0)
{
lean_object* v_size_1496_; 
v_size_1496_ = lean_ctor_get(v_r_1469_, 0);
lean_inc(v_size_1496_);
v___y_1480_ = v___x_1495_;
v___y_1481_ = v___x_1494_;
v___y_1482_ = v_size_1496_;
goto v___jp_1479_;
}
else
{
lean_object* v___x_1497_; 
v___x_1497_ = lean_unsigned_to_nat(0u);
v___y_1480_ = v___x_1495_;
v___y_1481_ = v___x_1494_;
v___y_1482_ = v___x_1497_;
goto v___jp_1479_;
}
}
}
}
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1511_; 
lean_del_object(v___x_1302_);
v___x_1507_ = lean_nat_add(v___x_1447_, v_size_1448_);
v___x_1508_ = lean_nat_add(v___x_1507_, v_size_1449_);
lean_dec(v_size_1449_);
v___x_1509_ = lean_nat_add(v___x_1507_, v_size_1465_);
lean_dec(v___x_1507_);
lean_inc_ref(v_l_1299_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 4, v_l_1452_);
lean_ctor_set(v___x_1463_, 3, v_l_1299_);
lean_ctor_set(v___x_1463_, 2, v_v_1298_);
lean_ctor_set(v___x_1463_, 1, v_k_1297_);
lean_ctor_set(v___x_1463_, 0, v___x_1509_);
v___x_1511_ = v___x_1463_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v___x_1509_);
lean_ctor_set(v_reuseFailAlloc_1524_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1524_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1524_, 3, v_l_1299_);
lean_ctor_set(v_reuseFailAlloc_1524_, 4, v_l_1452_);
v___x_1511_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1518_; 
v_isSharedCheck_1518_ = !lean_is_exclusive(v_l_1299_);
if (v_isSharedCheck_1518_ == 0)
{
lean_object* v_unused_1519_; lean_object* v_unused_1520_; lean_object* v_unused_1521_; lean_object* v_unused_1522_; lean_object* v_unused_1523_; 
v_unused_1519_ = lean_ctor_get(v_l_1299_, 4);
lean_dec(v_unused_1519_);
v_unused_1520_ = lean_ctor_get(v_l_1299_, 3);
lean_dec(v_unused_1520_);
v_unused_1521_ = lean_ctor_get(v_l_1299_, 2);
lean_dec(v_unused_1521_);
v_unused_1522_ = lean_ctor_get(v_l_1299_, 1);
lean_dec(v_unused_1522_);
v_unused_1523_ = lean_ctor_get(v_l_1299_, 0);
lean_dec(v_unused_1523_);
v___x_1513_ = v_l_1299_;
v_isShared_1514_ = v_isSharedCheck_1518_;
goto v_resetjp_1512_;
}
else
{
lean_dec(v_l_1299_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1518_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
lean_object* v___x_1516_; 
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 4, v_r_1453_);
lean_ctor_set(v___x_1513_, 3, v___x_1511_);
lean_ctor_set(v___x_1513_, 2, v_v_1451_);
lean_ctor_set(v___x_1513_, 1, v_k_1450_);
lean_ctor_set(v___x_1513_, 0, v___x_1508_);
v___x_1516_ = v___x_1513_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v___x_1508_);
lean_ctor_set(v_reuseFailAlloc_1517_, 1, v_k_1450_);
lean_ctor_set(v_reuseFailAlloc_1517_, 2, v_v_1451_);
lean_ctor_set(v_reuseFailAlloc_1517_, 3, v___x_1511_);
lean_ctor_set(v_reuseFailAlloc_1517_, 4, v_r_1453_);
v___x_1516_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
return v___x_1516_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1531_; 
v_l_1531_ = lean_ctor_get(v_impl_1446_, 3);
lean_inc(v_l_1531_);
if (lean_obj_tag(v_l_1531_) == 0)
{
lean_object* v_r_1532_; lean_object* v_k_1533_; lean_object* v_v_1534_; lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1557_; 
v_r_1532_ = lean_ctor_get(v_impl_1446_, 4);
v_k_1533_ = lean_ctor_get(v_impl_1446_, 1);
v_v_1534_ = lean_ctor_get(v_impl_1446_, 2);
v_isSharedCheck_1557_ = !lean_is_exclusive(v_impl_1446_);
if (v_isSharedCheck_1557_ == 0)
{
lean_object* v_unused_1558_; lean_object* v_unused_1559_; 
v_unused_1558_ = lean_ctor_get(v_impl_1446_, 3);
lean_dec(v_unused_1558_);
v_unused_1559_ = lean_ctor_get(v_impl_1446_, 0);
lean_dec(v_unused_1559_);
v___x_1536_ = v_impl_1446_;
v_isShared_1537_ = v_isSharedCheck_1557_;
goto v_resetjp_1535_;
}
else
{
lean_inc(v_r_1532_);
lean_inc(v_v_1534_);
lean_inc(v_k_1533_);
lean_dec(v_impl_1446_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1557_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v_k_1538_; lean_object* v_v_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1553_; 
v_k_1538_ = lean_ctor_get(v_l_1531_, 1);
v_v_1539_ = lean_ctor_get(v_l_1531_, 2);
v_isSharedCheck_1553_ = !lean_is_exclusive(v_l_1531_);
if (v_isSharedCheck_1553_ == 0)
{
lean_object* v_unused_1554_; lean_object* v_unused_1555_; lean_object* v_unused_1556_; 
v_unused_1554_ = lean_ctor_get(v_l_1531_, 4);
lean_dec(v_unused_1554_);
v_unused_1555_ = lean_ctor_get(v_l_1531_, 3);
lean_dec(v_unused_1555_);
v_unused_1556_ = lean_ctor_get(v_l_1531_, 0);
lean_dec(v_unused_1556_);
v___x_1541_ = v_l_1531_;
v_isShared_1542_ = v_isSharedCheck_1553_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_v_1539_);
lean_inc(v_k_1538_);
lean_dec(v_l_1531_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1553_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v___x_1543_; lean_object* v___x_1545_; 
v___x_1543_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1532_, 2);
if (v_isShared_1542_ == 0)
{
lean_ctor_set(v___x_1541_, 4, v_r_1532_);
lean_ctor_set(v___x_1541_, 3, v_r_1532_);
lean_ctor_set(v___x_1541_, 2, v_v_1298_);
lean_ctor_set(v___x_1541_, 1, v_k_1297_);
lean_ctor_set(v___x_1541_, 0, v___x_1447_);
v___x_1545_ = v___x_1541_;
goto v_reusejp_1544_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v___x_1447_);
lean_ctor_set(v_reuseFailAlloc_1552_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1552_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1552_, 3, v_r_1532_);
lean_ctor_set(v_reuseFailAlloc_1552_, 4, v_r_1532_);
v___x_1545_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1544_;
}
v_reusejp_1544_:
{
lean_object* v___x_1547_; 
lean_inc(v_r_1532_);
if (v_isShared_1537_ == 0)
{
lean_ctor_set(v___x_1536_, 3, v_r_1532_);
lean_ctor_set(v___x_1536_, 0, v___x_1447_);
v___x_1547_ = v___x_1536_;
goto v_reusejp_1546_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v___x_1447_);
lean_ctor_set(v_reuseFailAlloc_1551_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1551_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1551_, 3, v_r_1532_);
lean_ctor_set(v_reuseFailAlloc_1551_, 4, v_r_1532_);
v___x_1547_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1546_;
}
v_reusejp_1546_:
{
lean_object* v___x_1549_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v___x_1547_);
lean_ctor_set(v___x_1302_, 3, v___x_1545_);
lean_ctor_set(v___x_1302_, 2, v_v_1539_);
lean_ctor_set(v___x_1302_, 1, v_k_1538_);
lean_ctor_set(v___x_1302_, 0, v___x_1543_);
v___x_1549_ = v___x_1302_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v___x_1543_);
lean_ctor_set(v_reuseFailAlloc_1550_, 1, v_k_1538_);
lean_ctor_set(v_reuseFailAlloc_1550_, 2, v_v_1539_);
lean_ctor_set(v_reuseFailAlloc_1550_, 3, v___x_1545_);
lean_ctor_set(v_reuseFailAlloc_1550_, 4, v___x_1547_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
}
}
}
}
else
{
lean_object* v_r_1560_; 
v_r_1560_ = lean_ctor_get(v_impl_1446_, 4);
lean_inc(v_r_1560_);
if (lean_obj_tag(v_r_1560_) == 0)
{
lean_object* v_k_1561_; lean_object* v_v_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1573_; 
v_k_1561_ = lean_ctor_get(v_impl_1446_, 1);
v_v_1562_ = lean_ctor_get(v_impl_1446_, 2);
v_isSharedCheck_1573_ = !lean_is_exclusive(v_impl_1446_);
if (v_isSharedCheck_1573_ == 0)
{
lean_object* v_unused_1574_; lean_object* v_unused_1575_; lean_object* v_unused_1576_; 
v_unused_1574_ = lean_ctor_get(v_impl_1446_, 4);
lean_dec(v_unused_1574_);
v_unused_1575_ = lean_ctor_get(v_impl_1446_, 3);
lean_dec(v_unused_1575_);
v_unused_1576_ = lean_ctor_get(v_impl_1446_, 0);
lean_dec(v_unused_1576_);
v___x_1564_ = v_impl_1446_;
v_isShared_1565_ = v_isSharedCheck_1573_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_v_1562_);
lean_inc(v_k_1561_);
lean_dec(v_impl_1446_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1573_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v___x_1566_; lean_object* v___x_1568_; 
v___x_1566_ = lean_unsigned_to_nat(3u);
if (v_isShared_1565_ == 0)
{
lean_ctor_set(v___x_1564_, 4, v_l_1531_);
lean_ctor_set(v___x_1564_, 2, v_v_1298_);
lean_ctor_set(v___x_1564_, 1, v_k_1297_);
lean_ctor_set(v___x_1564_, 0, v___x_1447_);
v___x_1568_ = v___x_1564_;
goto v_reusejp_1567_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v___x_1447_);
lean_ctor_set(v_reuseFailAlloc_1572_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1572_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1572_, 3, v_l_1531_);
lean_ctor_set(v_reuseFailAlloc_1572_, 4, v_l_1531_);
v___x_1568_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1567_;
}
v_reusejp_1567_:
{
lean_object* v___x_1570_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v_r_1560_);
lean_ctor_set(v___x_1302_, 3, v___x_1568_);
lean_ctor_set(v___x_1302_, 2, v_v_1562_);
lean_ctor_set(v___x_1302_, 1, v_k_1561_);
lean_ctor_set(v___x_1302_, 0, v___x_1566_);
v___x_1570_ = v___x_1302_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v___x_1566_);
lean_ctor_set(v_reuseFailAlloc_1571_, 1, v_k_1561_);
lean_ctor_set(v_reuseFailAlloc_1571_, 2, v_v_1562_);
lean_ctor_set(v_reuseFailAlloc_1571_, 3, v___x_1568_);
lean_ctor_set(v_reuseFailAlloc_1571_, 4, v_r_1560_);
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
else
{
lean_object* v___x_1577_; lean_object* v___x_1579_; 
v___x_1577_ = lean_unsigned_to_nat(2u);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 4, v_impl_1446_);
lean_ctor_set(v___x_1302_, 3, v_r_1560_);
lean_ctor_set(v___x_1302_, 0, v___x_1577_);
v___x_1579_ = v___x_1302_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1580_; 
v_reuseFailAlloc_1580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1580_, 0, v___x_1577_);
lean_ctor_set(v_reuseFailAlloc_1580_, 1, v_k_1297_);
lean_ctor_set(v_reuseFailAlloc_1580_, 2, v_v_1298_);
lean_ctor_set(v_reuseFailAlloc_1580_, 3, v_r_1560_);
lean_ctor_set(v_reuseFailAlloc_1580_, 4, v_impl_1446_);
v___x_1579_ = v_reuseFailAlloc_1580_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
return v___x_1579_;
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
lean_object* v___x_1582_; lean_object* v___x_1583_; 
lean_dec_ref(v_cmp_1292_);
v___x_1582_ = lean_unsigned_to_nat(1u);
v___x_1583_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1582_);
lean_ctor_set(v___x_1583_, 1, v_k_1293_);
lean_ctor_set(v___x_1583_, 2, v_v_1294_);
lean_ctor_set(v___x_1583_, 3, v_t_1295_);
lean_ctor_set(v___x_1583_, 4, v_t_1295_);
return v___x_1583_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(lean_object* v_cmp_1584_, lean_object* v_k_1585_, lean_object* v_t_1586_){
_start:
{
if (lean_obj_tag(v_t_1586_) == 0)
{
lean_object* v_k_1587_; lean_object* v_l_1588_; lean_object* v_r_1589_; lean_object* v___x_1590_; uint8_t v___x_1591_; 
v_k_1587_ = lean_ctor_get(v_t_1586_, 1);
lean_inc(v_k_1587_);
v_l_1588_ = lean_ctor_get(v_t_1586_, 3);
lean_inc(v_l_1588_);
v_r_1589_ = lean_ctor_get(v_t_1586_, 4);
lean_inc(v_r_1589_);
lean_dec_ref(v_t_1586_);
lean_inc_ref(v_cmp_1584_);
lean_inc(v_k_1585_);
v___x_1590_ = lean_apply_2(v_cmp_1584_, v_k_1585_, v_k_1587_);
v___x_1591_ = lean_unbox(v___x_1590_);
switch(v___x_1591_)
{
case 0:
{
lean_dec(v_r_1589_);
v_t_1586_ = v_l_1588_;
goto _start;
}
case 1:
{
uint8_t v___x_1593_; 
lean_dec(v_r_1589_);
lean_dec(v_l_1588_);
lean_dec(v_k_1585_);
lean_dec_ref(v_cmp_1584_);
v___x_1593_ = 1;
return v___x_1593_;
}
default: 
{
lean_dec(v_l_1588_);
v_t_1586_ = v_r_1589_;
goto _start;
}
}
}
else
{
uint8_t v___x_1595_; 
lean_dec(v_k_1585_);
lean_dec_ref(v_cmp_1584_);
v___x_1595_ = 0;
return v___x_1595_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg___boxed(lean_object* v_cmp_1596_, lean_object* v_k_1597_, lean_object* v_t_1598_){
_start:
{
uint8_t v_res_1599_; lean_object* v_r_1600_; 
v_res_1599_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1596_, v_k_1597_, v_t_1598_);
v_r_1600_ = lean_box(v_res_1599_);
return v_r_1600_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(lean_object* v_cmp_1601_, lean_object* v_as_x27_1602_, lean_object* v_b_1603_){
_start:
{
if (lean_obj_tag(v_as_x27_1602_) == 0)
{
lean_dec_ref(v_cmp_1601_);
return v_b_1603_;
}
else
{
lean_object* v_head_1604_; lean_object* v_tail_1605_; uint8_t v___x_1606_; 
v_head_1604_ = lean_ctor_get(v_as_x27_1602_, 0);
lean_inc(v_head_1604_);
v_tail_1605_ = lean_ctor_get(v_as_x27_1602_, 1);
lean_inc(v_tail_1605_);
lean_dec_ref(v_as_x27_1602_);
lean_inc(v_b_1603_);
lean_inc(v_head_1604_);
lean_inc_ref(v_cmp_1601_);
v___x_1606_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1601_, v_head_1604_, v_b_1603_);
if (v___x_1606_ == 0)
{
lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1607_ = lean_box(0);
lean_inc_ref(v_cmp_1601_);
v___x_1608_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1601_, v_head_1604_, v___x_1607_, v_b_1603_);
v_as_x27_1602_ = v_tail_1605_;
v_b_1603_ = v___x_1608_;
goto _start;
}
else
{
lean_dec(v_head_1604_);
v_as_x27_1602_ = v_tail_1605_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList___redArg(lean_object* v_l_1611_, lean_object* v_cmp_1612_){
_start:
{
lean_object* v_r_1613_; lean_object* v___x_1614_; 
v_r_1613_ = lean_box(1);
v___x_1614_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(v_cmp_1612_, v_l_1611_, v_r_1613_);
return v___x_1614_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofList(lean_object* v_00_u03b1_1615_, lean_object* v_l_1616_, lean_object* v_cmp_1617_){
_start:
{
lean_object* v___x_1618_; 
v___x_1618_ = l_Std_TreeSet_ofList___redArg(v_l_1616_, v_cmp_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0(lean_object* v_00_u03b1_1619_, lean_object* v_cmp_1620_, lean_object* v_00_u03b2_1621_, lean_object* v_k_1622_, lean_object* v_t_1623_){
_start:
{
uint8_t v___x_1624_; 
v___x_1624_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1620_, v_k_1622_, v_t_1623_);
return v___x_1624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___boxed(lean_object* v_00_u03b1_1625_, lean_object* v_cmp_1626_, lean_object* v_00_u03b2_1627_, lean_object* v_k_1628_, lean_object* v_t_1629_){
_start:
{
uint8_t v_res_1630_; lean_object* v_r_1631_; 
v_res_1630_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0(v_00_u03b1_1625_, v_cmp_1626_, v_00_u03b2_1627_, v_k_1628_, v_t_1629_);
v_r_1631_ = lean_box(v_res_1630_);
return v_r_1631_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1(lean_object* v_00_u03b1_1632_, lean_object* v_cmp_1633_, lean_object* v_00_u03b2_1634_, lean_object* v_k_1635_, lean_object* v_v_1636_, lean_object* v_t_1637_, lean_object* v_hl_1638_){
_start:
{
lean_object* v___x_1639_; 
v___x_1639_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1633_, v_k_1635_, v_v_1636_, v_t_1637_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2(lean_object* v_00_u03b1_1640_, lean_object* v_cmp_1641_, lean_object* v_as_1642_, lean_object* v_as_x27_1643_, lean_object* v_b_1644_, lean_object* v_a_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___redArg(v_cmp_1641_, v_as_x27_1643_, v_b_1644_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2___boxed(lean_object* v_00_u03b1_1647_, lean_object* v_cmp_1648_, lean_object* v_as_1649_, lean_object* v_as_x27_1650_, lean_object* v_b_1651_, lean_object* v_a_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l_List_forIn_x27_loop___at___00Std_TreeSet_ofList_spec__2(v_00_u03b1_1647_, v_cmp_1648_, v_as_1649_, v_as_x27_1650_, v_b_1651_, v_a_1652_);
lean_dec(v_as_1649_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg___lam__0(lean_object* v_l_1654_, lean_object* v_k_1655_, lean_object* v_x_1656_){
_start:
{
lean_object* v___x_1657_; 
v___x_1657_ = lean_array_push(v_l_1654_, v_k_1655_);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___redArg(lean_object* v_t_1659_){
_start:
{
lean_object* v___f_1660_; lean_object* v___y_1662_; 
v___f_1660_ = ((lean_object*)(l_Std_TreeSet_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1659_) == 0)
{
lean_object* v_size_1665_; 
v_size_1665_ = lean_ctor_get(v_t_1659_, 0);
lean_inc(v_size_1665_);
v___y_1662_ = v_size_1665_;
goto v___jp_1661_;
}
else
{
lean_object* v___x_1666_; 
v___x_1666_ = lean_unsigned_to_nat(0u);
v___y_1662_ = v___x_1666_;
goto v___jp_1661_;
}
v___jp_1661_:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = lean_mk_empty_array_with_capacity(v___y_1662_);
lean_dec(v___y_1662_);
v___x_1664_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1660_, v___x_1663_, v_t_1659_);
return v___x_1664_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray(lean_object* v_00_u03b1_1667_, lean_object* v_cmp_1668_, lean_object* v_t_1669_){
_start:
{
lean_object* v___f_1670_; lean_object* v___y_1672_; 
v___f_1670_ = ((lean_object*)(l_Std_TreeSet_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1669_) == 0)
{
lean_object* v_size_1675_; 
v_size_1675_ = lean_ctor_get(v_t_1669_, 0);
lean_inc(v_size_1675_);
v___y_1672_ = v_size_1675_;
goto v___jp_1671_;
}
else
{
lean_object* v___x_1676_; 
v___x_1676_ = lean_unsigned_to_nat(0u);
v___y_1672_ = v___x_1676_;
goto v___jp_1671_;
}
v___jp_1671_:
{
lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1673_ = lean_mk_empty_array_with_capacity(v___y_1672_);
lean_dec(v___y_1672_);
v___x_1674_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1670_, v___x_1673_, v_t_1669_);
return v___x_1674_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_toArray___boxed(lean_object* v_00_u03b1_1677_, lean_object* v_cmp_1678_, lean_object* v_t_1679_){
_start:
{
lean_object* v_res_1680_; 
v_res_1680_ = l_Std_TreeSet_toArray(v_00_u03b1_1677_, v_cmp_1678_, v_t_1679_);
lean_dec_ref(v_cmp_1678_);
return v_res_1680_;
}
}
static lean_object* _init_l_Std_TreeSet_ofArray___auto__1(void){
_start:
{
lean_object* v___x_1681_; 
v___x_1681_ = lean_obj_once(&l_Std_TreeSet___auto__1___closed__26, &l_Std_TreeSet___auto__1___closed__26_once, _init_l_Std_TreeSet___auto__1___closed__26);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(lean_object* v_cmp_1682_, lean_object* v_as_1683_, size_t v_sz_1684_, size_t v_i_1685_, lean_object* v_b_1686_){
_start:
{
lean_object* v___y_1688_; uint8_t v___x_1692_; 
v___x_1692_ = lean_usize_dec_lt(v_i_1685_, v_sz_1684_);
if (v___x_1692_ == 0)
{
lean_dec_ref(v_cmp_1682_);
return v_b_1686_;
}
else
{
lean_object* v_a_1693_; uint8_t v___x_1694_; 
v_a_1693_ = lean_array_uget_borrowed(v_as_1683_, v_i_1685_);
lean_inc(v_b_1686_);
lean_inc(v_a_1693_);
lean_inc_ref(v_cmp_1682_);
v___x_1694_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Std_TreeSet_ofList_spec__0___redArg(v_cmp_1682_, v_a_1693_, v_b_1686_);
if (v___x_1694_ == 0)
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
v___x_1695_ = lean_box(0);
lean_inc(v_a_1693_);
lean_inc_ref(v_cmp_1682_);
v___x_1696_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Std_TreeSet_ofList_spec__1___redArg(v_cmp_1682_, v_a_1693_, v___x_1695_, v_b_1686_);
v___y_1688_ = v___x_1696_;
goto v___jp_1687_;
}
else
{
v___y_1688_ = v_b_1686_;
goto v___jp_1687_;
}
}
v___jp_1687_:
{
size_t v___x_1689_; size_t v___x_1690_; 
v___x_1689_ = ((size_t)1ULL);
v___x_1690_ = lean_usize_add(v_i_1685_, v___x_1689_);
v_i_1685_ = v___x_1690_;
v_b_1686_ = v___y_1688_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg___boxed(lean_object* v_cmp_1697_, lean_object* v_as_1698_, lean_object* v_sz_1699_, lean_object* v_i_1700_, lean_object* v_b_1701_){
_start:
{
size_t v_sz_boxed_1702_; size_t v_i_boxed_1703_; lean_object* v_res_1704_; 
v_sz_boxed_1702_ = lean_unbox_usize(v_sz_1699_);
lean_dec(v_sz_1699_);
v_i_boxed_1703_ = lean_unbox_usize(v_i_1700_);
lean_dec(v_i_1700_);
v_res_1704_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(v_cmp_1697_, v_as_1698_, v_sz_boxed_1702_, v_i_boxed_1703_, v_b_1701_);
lean_dec_ref(v_as_1698_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg(lean_object* v_a_1705_, lean_object* v_cmp_1706_){
_start:
{
lean_object* v_r_1707_; size_t v_sz_1708_; size_t v___x_1709_; lean_object* v___x_1710_; 
v_r_1707_ = lean_box(1);
v_sz_1708_ = lean_array_size(v_a_1705_);
v___x_1709_ = ((size_t)0ULL);
v___x_1710_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(v_cmp_1706_, v_a_1705_, v_sz_1708_, v___x_1709_, v_r_1707_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___redArg___boxed(lean_object* v_a_1711_, lean_object* v_cmp_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l_Std_TreeSet_ofArray___redArg(v_a_1711_, v_cmp_1712_);
lean_dec_ref(v_a_1711_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray(lean_object* v_00_u03b1_1714_, lean_object* v_a_1715_, lean_object* v_cmp_1716_){
_start:
{
lean_object* v___x_1717_; 
v___x_1717_ = l_Std_TreeSet_ofArray___redArg(v_a_1715_, v_cmp_1716_);
return v___x_1717_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_ofArray___boxed(lean_object* v_00_u03b1_1718_, lean_object* v_a_1719_, lean_object* v_cmp_1720_){
_start:
{
lean_object* v_res_1721_; 
v_res_1721_ = l_Std_TreeSet_ofArray(v_00_u03b1_1718_, v_a_1719_, v_cmp_1720_);
lean_dec_ref(v_a_1719_);
return v_res_1721_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0(lean_object* v_00_u03b1_1722_, lean_object* v_cmp_1723_, lean_object* v_as_1724_, size_t v_sz_1725_, size_t v_i_1726_, lean_object* v_b_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___redArg(v_cmp_1723_, v_as_1724_, v_sz_1725_, v_i_1726_, v_b_1727_);
return v___x_1728_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0___boxed(lean_object* v_00_u03b1_1729_, lean_object* v_cmp_1730_, lean_object* v_as_1731_, lean_object* v_sz_1732_, lean_object* v_i_1733_, lean_object* v_b_1734_){
_start:
{
size_t v_sz_boxed_1735_; size_t v_i_boxed_1736_; lean_object* v_res_1737_; 
v_sz_boxed_1735_ = lean_unbox_usize(v_sz_1732_);
lean_dec(v_sz_1732_);
v_i_boxed_1736_ = lean_unbox_usize(v_i_1733_);
lean_dec(v_i_1733_);
v_res_1737_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_TreeSet_ofArray_spec__0(v_00_u03b1_1729_, v_cmp_1730_, v_as_1731_, v_sz_boxed_1735_, v_i_boxed_1736_, v_b_1734_);
lean_dec_ref(v_as_1731_);
return v_res_1737_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0(lean_object* v_b_u2082_1740_, lean_object* v_x_1741_){
_start:
{
if (lean_obj_tag(v_x_1741_) == 0)
{
lean_object* v___x_1742_; 
v___x_1742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1742_, 0, v_b_u2082_1740_);
return v___x_1742_;
}
else
{
lean_object* v___x_1743_; 
v___x_1743_ = ((lean_object*)(l_Std_TreeSet_merge___redArg___lam__0___closed__0));
return v___x_1743_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__0___boxed(lean_object* v_b_u2082_1744_, lean_object* v_x_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = l_Std_TreeSet_merge___redArg___lam__0(v_b_u2082_1744_, v_x_1745_);
lean_dec(v_x_1745_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg___lam__1(lean_object* v_cmp_1747_, lean_object* v_t_1748_, lean_object* v_a_1749_, lean_object* v_b_u2082_1750_){
_start:
{
lean_object* v___f_1751_; lean_object* v___x_1752_; 
v___f_1751_ = lean_alloc_closure((void*)(l_Std_TreeSet_merge___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1751_, 0, v_b_u2082_1750_);
v___x_1752_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v_cmp_1747_, v_a_1749_, v___f_1751_, v_t_1748_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge___redArg(lean_object* v_cmp_1753_, lean_object* v_t_u2081_1754_, lean_object* v_t_u2082_1755_){
_start:
{
lean_object* v___f_1756_; lean_object* v___x_1757_; 
v___f_1756_ = lean_alloc_closure((void*)(l_Std_TreeSet_merge___redArg___lam__1), 4, 1);
lean_closure_set(v___f_1756_, 0, v_cmp_1753_);
v___x_1757_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1756_, v_t_u2081_1754_, v_t_u2082_1755_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_merge(lean_object* v_00_u03b1_1758_, lean_object* v_cmp_1759_, lean_object* v_t_u2081_1760_, lean_object* v_t_u2082_1761_){
_start:
{
lean_object* v___f_1762_; lean_object* v___x_1763_; 
v___f_1762_ = lean_alloc_closure((void*)(l_Std_TreeSet_merge___redArg___lam__1), 4, 1);
lean_closure_set(v___f_1762_, 0, v_cmp_1759_);
v___x_1763_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1762_, v_t_u2081_1760_, v_t_u2082_1761_);
return v___x_1763_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg___lam__0(lean_object* v_cmp_1764_, lean_object* v_a_1765_, lean_object* v_____s_1766_){
_start:
{
uint8_t v___x_1767_; 
lean_inc(v_____s_1766_);
lean_inc(v_a_1765_);
lean_inc_ref(v_cmp_1764_);
v___x_1767_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_1764_, v_a_1765_, v_____s_1766_);
if (v___x_1767_ == 0)
{
lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1768_ = lean_box(0);
v___x_1769_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_1764_, v_a_1765_, v___x_1768_, v_____s_1766_);
v___x_1770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1770_, 0, v___x_1769_);
return v___x_1770_;
}
else
{
lean_object* v___x_1771_; 
lean_dec(v_a_1765_);
lean_dec_ref(v_cmp_1764_);
v___x_1771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1771_, 0, v_____s_1766_);
return v___x_1771_;
}
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany___redArg(lean_object* v_cmp_1772_, lean_object* v_inst_1773_, lean_object* v_t_1774_, lean_object* v_l_1775_){
_start:
{
lean_object* v___f_1776_; lean_object* v___x_1777_; 
v___f_1776_ = lean_alloc_closure((void*)(l_Std_TreeSet_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1776_, 0, v_cmp_1772_);
v___x_1777_ = lean_apply_4(v_inst_1773_, lean_box(0), v_l_1775_, v_t_1774_, v___f_1776_);
return v___x_1777_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_insertMany(lean_object* v_00_u03b1_1778_, lean_object* v_cmp_1779_, lean_object* v_00_u03c1_1780_, lean_object* v_inst_1781_, lean_object* v_t_1782_, lean_object* v_l_1783_){
_start:
{
lean_object* v___f_1784_; lean_object* v___x_1785_; 
v___f_1784_ = lean_alloc_closure((void*)(l_Std_TreeSet_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1784_, 0, v_cmp_1779_);
v___x_1785_ = lean_apply_4(v_inst_1781_, lean_box(0), v_l_1783_, v_t_1782_, v___f_1784_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_union___redArg(lean_object* v_cmp_1786_, lean_object* v_t_u2081_1787_, lean_object* v_t_u2082_1788_){
_start:
{
lean_object* v___x_1789_; 
v___x_1789_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_1786_, v_t_u2081_1787_, v_t_u2082_1788_);
return v___x_1789_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_union(lean_object* v_00_u03b1_1790_, lean_object* v_cmp_1791_, lean_object* v_t_u2081_1792_, lean_object* v_t_u2082_1793_){
_start:
{
lean_object* v___x_1794_; 
v___x_1794_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v_cmp_1791_, v_t_u2081_1792_, v_t_u2082_1793_);
return v___x_1794_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion___redArg(lean_object* v_cmp_1795_){
_start:
{
lean_object* v___x_1796_; 
v___x_1796_ = lean_alloc_closure((void*)(l_Std_TreeSet_union), 4, 2);
lean_closure_set(v___x_1796_, 0, lean_box(0));
lean_closure_set(v___x_1796_, 1, v_cmp_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instUnion(lean_object* v_00_u03b1_1797_, lean_object* v_cmp_1798_){
_start:
{
lean_object* v___x_1799_; 
v___x_1799_ = lean_alloc_closure((void*)(l_Std_TreeSet_union), 4, 2);
lean_closure_set(v___x_1799_, 0, lean_box(0));
lean_closure_set(v___x_1799_, 1, v_cmp_1798_);
return v___x_1799_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_inter___redArg(lean_object* v_cmp_1800_, lean_object* v_t_u2081_1801_, lean_object* v_t_u2082_1802_){
_start:
{
lean_object* v___x_1803_; 
v___x_1803_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_1800_, v_t_u2081_1801_, v_t_u2082_1802_);
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_inter(lean_object* v_00_u03b1_1804_, lean_object* v_cmp_1805_, lean_object* v_t_u2081_1806_, lean_object* v_t_u2082_1807_){
_start:
{
lean_object* v___x_1808_; 
v___x_1808_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v_cmp_1805_, v_t_u2081_1806_, v_t_u2082_1807_);
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter___redArg(lean_object* v_cmp_1809_){
_start:
{
lean_object* v___x_1810_; 
v___x_1810_ = lean_alloc_closure((void*)(l_Std_TreeSet_inter), 4, 2);
lean_closure_set(v___x_1810_, 0, lean_box(0));
lean_closure_set(v___x_1810_, 1, v_cmp_1809_);
return v___x_1810_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instInter(lean_object* v_00_u03b1_1811_, lean_object* v_cmp_1812_){
_start:
{
lean_object* v___x_1813_; 
v___x_1813_ = lean_alloc_closure((void*)(l_Std_TreeSet_inter), 4, 2);
lean_closure_set(v___x_1813_, 0, lean_box(0));
lean_closure_set(v___x_1813_, 1, v_cmp_1812_);
return v___x_1813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_cmp_1814_, lean_object* v_t_1815_, lean_object* v_k_1816_){
_start:
{
if (lean_obj_tag(v_t_1815_) == 0)
{
lean_object* v_k_1817_; lean_object* v_v_1818_; lean_object* v_l_1819_; lean_object* v_r_1820_; lean_object* v___x_1821_; uint8_t v___x_1822_; 
v_k_1817_ = lean_ctor_get(v_t_1815_, 1);
lean_inc(v_k_1817_);
v_v_1818_ = lean_ctor_get(v_t_1815_, 2);
lean_inc(v_v_1818_);
v_l_1819_ = lean_ctor_get(v_t_1815_, 3);
lean_inc(v_l_1819_);
v_r_1820_ = lean_ctor_get(v_t_1815_, 4);
lean_inc(v_r_1820_);
lean_dec_ref(v_t_1815_);
lean_inc_ref(v_cmp_1814_);
lean_inc(v_k_1816_);
v___x_1821_ = lean_apply_2(v_cmp_1814_, v_k_1816_, v_k_1817_);
v___x_1822_ = lean_unbox(v___x_1821_);
switch(v___x_1822_)
{
case 0:
{
lean_dec(v_r_1820_);
lean_dec(v_v_1818_);
v_t_1815_ = v_l_1819_;
goto _start;
}
case 1:
{
lean_object* v___x_1824_; 
lean_dec(v_r_1820_);
lean_dec(v_l_1819_);
lean_dec(v_k_1816_);
lean_dec_ref(v_cmp_1814_);
v___x_1824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1824_, 0, v_v_1818_);
return v___x_1824_;
}
default: 
{
lean_dec(v_l_1819_);
lean_dec(v_v_1818_);
v_t_1815_ = v_r_1820_;
goto _start;
}
}
}
else
{
lean_object* v___x_1826_; 
lean_dec(v_k_1816_);
lean_dec_ref(v_cmp_1814_);
v___x_1826_ = lean_box(0);
return v___x_1826_;
}
}
}
LEAN_EXPORT uint8_t l_Option_instBEq_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_1827_, lean_object* v_x_1828_){
_start:
{
if (lean_obj_tag(v_x_1827_) == 0)
{
if (lean_obj_tag(v_x_1828_) == 0)
{
uint8_t v___x_1829_; 
v___x_1829_ = 1;
return v___x_1829_;
}
else
{
uint8_t v___x_1830_; 
v___x_1830_ = 0;
return v___x_1830_;
}
}
else
{
if (lean_obj_tag(v_x_1828_) == 0)
{
uint8_t v___x_1831_; 
v___x_1831_ = 0;
return v___x_1831_;
}
else
{
uint8_t v___x_1832_; 
v___x_1832_ = 1;
return v___x_1832_;
}
}
}
}
LEAN_EXPORT lean_object* l_Option_instBEq_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_x_1833_, lean_object* v_x_1834_){
_start:
{
uint8_t v_res_1835_; lean_object* v_r_1836_; 
v_res_1835_ = l_Option_instBEq_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(v_x_1833_, v_x_1834_);
lean_dec(v_x_1834_);
lean_dec(v_x_1833_);
v_r_1836_ = lean_box(v_res_1835_);
return v_r_1836_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_cmp_1837_, lean_object* v_t_u2082_1838_, lean_object* v_init_1839_, lean_object* v_x_1840_){
_start:
{
if (lean_obj_tag(v_x_1840_) == 0)
{
lean_object* v_k_1841_; lean_object* v_v_1842_; lean_object* v_l_1843_; lean_object* v_r_1844_; lean_object* v___x_1845_; 
v_k_1841_ = lean_ctor_get(v_x_1840_, 1);
lean_inc(v_k_1841_);
v_v_1842_ = lean_ctor_get(v_x_1840_, 2);
lean_inc(v_v_1842_);
v_l_1843_ = lean_ctor_get(v_x_1840_, 3);
lean_inc(v_l_1843_);
v_r_1844_ = lean_ctor_get(v_x_1840_, 4);
lean_inc(v_r_1844_);
lean_dec_ref(v_x_1840_);
lean_inc(v_t_u2082_1838_);
lean_inc_ref(v_cmp_1837_);
v___x_1845_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v_cmp_1837_, v_t_u2082_1838_, v_init_1839_, v_l_1843_);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_dec(v_r_1844_);
lean_dec(v_v_1842_);
lean_dec(v_k_1841_);
lean_dec(v_t_u2082_1838_);
lean_dec_ref(v_cmp_1837_);
return v___x_1845_;
}
else
{
lean_object* v___x_1847_; uint8_t v_isShared_1848_; uint8_t v_isSharedCheck_1861_; 
v_isSharedCheck_1861_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1861_ == 0)
{
lean_object* v_unused_1862_; 
v_unused_1862_ = lean_ctor_get(v___x_1845_, 0);
lean_dec(v_unused_1862_);
v___x_1847_ = v___x_1845_;
v_isShared_1848_ = v_isSharedCheck_1861_;
goto v_resetjp_1846_;
}
else
{
lean_dec(v___x_1845_);
v___x_1847_ = lean_box(0);
v_isShared_1848_ = v_isSharedCheck_1861_;
goto v_resetjp_1846_;
}
v_resetjp_1846_:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; uint8_t v___x_1852_; 
v___x_1849_ = lean_box(0);
lean_inc(v_t_u2082_1838_);
lean_inc_ref(v_cmp_1837_);
v___x_1850_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(v_cmp_1837_, v_t_u2082_1838_, v_k_1841_);
v___x_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1851_, 0, v_v_1842_);
v___x_1852_ = l_Option_instBEq_beq___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__3(v___x_1850_, v___x_1851_);
lean_dec_ref(v___x_1851_);
lean_dec(v___x_1850_);
if (v___x_1852_ == 0)
{
lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1857_; 
lean_dec(v_r_1844_);
lean_dec(v_t_u2082_1838_);
lean_dec_ref(v_cmp_1837_);
v___x_1853_ = lean_box(v___x_1852_);
v___x_1854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1854_, 0, v___x_1853_);
v___x_1855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1855_, 0, v___x_1854_);
lean_ctor_set(v___x_1855_, 1, v___x_1849_);
if (v_isShared_1848_ == 0)
{
lean_ctor_set_tag(v___x_1847_, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1855_);
v___x_1857_ = v___x_1847_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1858_; 
v_reuseFailAlloc_1858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1858_, 0, v___x_1855_);
v___x_1857_ = v_reuseFailAlloc_1858_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
return v___x_1857_;
}
}
else
{
lean_object* v___x_1859_; 
lean_del_object(v___x_1847_);
v___x_1859_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v_init_1839_ = v___x_1859_;
v_x_1840_ = v_r_1844_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1863_; 
lean_dec(v_t_u2082_1838_);
lean_dec_ref(v_cmp_1837_);
v___x_1863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1863_, 0, v_init_1839_);
return v___x_1863_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(lean_object* v_cmp_1864_, lean_object* v_t_u2081_1865_, lean_object* v_t_u2082_1866_){
_start:
{
lean_object* v___y_1868_; lean_object* v___y_1874_; lean_object* v___y_1875_; lean_object* v___y_1881_; 
if (lean_obj_tag(v_t_u2081_1865_) == 0)
{
lean_object* v_size_1884_; 
v_size_1884_ = lean_ctor_get(v_t_u2081_1865_, 0);
lean_inc(v_size_1884_);
v___y_1881_ = v_size_1884_;
goto v___jp_1880_;
}
else
{
lean_object* v___x_1885_; 
v___x_1885_ = lean_unsigned_to_nat(0u);
v___y_1881_ = v___x_1885_;
goto v___jp_1880_;
}
v___jp_1867_:
{
lean_object* v_fst_1869_; 
v_fst_1869_ = lean_ctor_get(v___y_1868_, 0);
lean_inc(v_fst_1869_);
lean_dec_ref(v___y_1868_);
if (lean_obj_tag(v_fst_1869_) == 0)
{
uint8_t v___x_1870_; 
v___x_1870_ = 1;
return v___x_1870_;
}
else
{
lean_object* v_val_1871_; uint8_t v___x_1872_; 
v_val_1871_ = lean_ctor_get(v_fst_1869_, 0);
lean_inc(v_val_1871_);
lean_dec_ref(v_fst_1869_);
v___x_1872_ = lean_unbox(v_val_1871_);
lean_dec(v_val_1871_);
return v___x_1872_;
}
}
v___jp_1873_:
{
uint8_t v___x_1876_; 
v___x_1876_ = lean_nat_dec_eq(v___y_1874_, v___y_1875_);
lean_dec(v___y_1875_);
lean_dec(v___y_1874_);
if (v___x_1876_ == 0)
{
lean_dec(v_t_u2082_1866_);
lean_dec(v_t_u2081_1865_);
lean_dec_ref(v_cmp_1864_);
return v___x_1876_;
}
else
{
lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v_a_1879_; 
v___x_1877_ = ((lean_object*)(l_Std_TreeSet_any___redArg___closed__0));
v___x_1878_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v_cmp_1864_, v_t_u2082_1866_, v___x_1877_, v_t_u2081_1865_);
v_a_1879_ = lean_ctor_get(v___x_1878_, 0);
lean_inc(v_a_1879_);
lean_dec_ref(v___x_1878_);
v___y_1868_ = v_a_1879_;
goto v___jp_1867_;
}
}
v___jp_1880_:
{
if (lean_obj_tag(v_t_u2082_1866_) == 0)
{
lean_object* v_size_1882_; 
v_size_1882_ = lean_ctor_get(v_t_u2082_1866_, 0);
lean_inc(v_size_1882_);
v___y_1874_ = v___y_1881_;
v___y_1875_ = v_size_1882_;
goto v___jp_1873_;
}
else
{
lean_object* v___x_1883_; 
v___x_1883_ = lean_unsigned_to_nat(0u);
v___y_1874_ = v___y_1881_;
v___y_1875_ = v___x_1883_;
goto v___jp_1873_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_cmp_1886_, lean_object* v_t_u2081_1887_, lean_object* v_t_u2082_1888_){
_start:
{
uint8_t v_res_1889_; lean_object* v_r_1890_; 
v_res_1889_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1886_, v_t_u2081_1887_, v_t_u2082_1888_);
v_r_1890_ = lean_box(v_res_1889_);
return v_r_1890_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_beq___redArg(lean_object* v_cmp_1891_, lean_object* v_t_u2081_1892_, lean_object* v_t_u2082_1893_){
_start:
{
uint8_t v___x_1894_; 
v___x_1894_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1891_, v_t_u2081_1892_, v_t_u2082_1893_);
return v___x_1894_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___redArg___boxed(lean_object* v_cmp_1895_, lean_object* v_t_u2081_1896_, lean_object* v_t_u2082_1897_){
_start:
{
uint8_t v_res_1898_; lean_object* v_r_1899_; 
v_res_1898_ = l_Std_TreeSet_beq___redArg(v_cmp_1895_, v_t_u2081_1896_, v_t_u2082_1897_);
v_r_1899_ = lean_box(v_res_1898_);
return v_r_1899_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeSet_beq(lean_object* v_00_u03b1_1900_, lean_object* v_cmp_1901_, lean_object* v_t_u2081_1902_, lean_object* v_t_u2082_1903_){
_start:
{
uint8_t v___x_1904_; 
v___x_1904_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1901_, v_t_u2081_1902_, v_t_u2082_1903_);
return v___x_1904_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_beq___boxed(lean_object* v_00_u03b1_1905_, lean_object* v_cmp_1906_, lean_object* v_t_u2081_1907_, lean_object* v_t_u2082_1908_){
_start:
{
uint8_t v_res_1909_; lean_object* v_r_1910_; 
v_res_1909_ = l_Std_TreeSet_beq(v_00_u03b1_1905_, v_cmp_1906_, v_t_u2081_1907_, v_t_u2082_1908_);
v_r_1910_ = lean_box(v_res_1909_);
return v_r_1910_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg(lean_object* v_cmp_1911_, lean_object* v_t_u2081_1912_, lean_object* v_t_u2082_1913_){
_start:
{
uint8_t v___x_1914_; 
v___x_1914_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1911_, v_t_u2081_1912_, v_t_u2082_1913_);
return v___x_1914_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg___boxed(lean_object* v_cmp_1915_, lean_object* v_t_u2081_1916_, lean_object* v_t_u2082_1917_){
_start:
{
uint8_t v_res_1918_; lean_object* v_r_1919_; 
v_res_1918_ = l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___redArg(v_cmp_1915_, v_t_u2081_1916_, v_t_u2082_1917_);
v_r_1919_ = lean_box(v_res_1918_);
return v_r_1919_;
}
}
LEAN_EXPORT uint8_t l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0(lean_object* v_00_u03b1_1920_, lean_object* v_cmp_1921_, lean_object* v_t_u2081_1922_, lean_object* v_t_u2082_1923_){
_start:
{
uint8_t v___x_1924_; 
v___x_1924_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1921_, v_t_u2081_1922_, v_t_u2082_1923_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0___boxed(lean_object* v_00_u03b1_1925_, lean_object* v_cmp_1926_, lean_object* v_t_u2081_1927_, lean_object* v_t_u2082_1928_){
_start:
{
uint8_t v_res_1929_; lean_object* v_r_1930_; 
v_res_1929_ = l_Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0(v_00_u03b1_1925_, v_cmp_1926_, v_t_u2081_1927_, v_t_u2082_1928_);
v_r_1930_ = lean_box(v_res_1929_);
return v_r_1930_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg(lean_object* v_cmp_1931_, lean_object* v_t_u2081_1932_, lean_object* v_t_u2082_1933_){
_start:
{
uint8_t v___x_1934_; 
v___x_1934_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1931_, v_t_u2081_1932_, v_t_u2082_1933_);
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg___boxed(lean_object* v_cmp_1935_, lean_object* v_t_u2081_1936_, lean_object* v_t_u2082_1937_){
_start:
{
uint8_t v_res_1938_; lean_object* v_r_1939_; 
v_res_1938_ = l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___redArg(v_cmp_1935_, v_t_u2081_1936_, v_t_u2082_1937_);
v_r_1939_ = lean_box(v_res_1938_);
return v_r_1939_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0(lean_object* v_00_u03b1_1940_, lean_object* v_cmp_1941_, lean_object* v_t_u2081_1942_, lean_object* v_t_u2082_1943_){
_start:
{
uint8_t v___x_1944_; 
v___x_1944_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1941_, v_t_u2081_1942_, v_t_u2082_1943_);
return v___x_1944_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1945_, lean_object* v_cmp_1946_, lean_object* v_t_u2081_1947_, lean_object* v_t_u2082_1948_){
_start:
{
uint8_t v_res_1949_; lean_object* v_r_1950_; 
v_res_1949_ = l_Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0(v_00_u03b1_1945_, v_cmp_1946_, v_t_u2081_1947_, v_t_u2082_1948_);
v_r_1950_ = lean_box(v_res_1949_);
return v_r_1950_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_1951_, lean_object* v_cmp_1952_, lean_object* v_t_u2081_1953_, lean_object* v_t_u2082_1954_){
_start:
{
uint8_t v___x_1955_; 
v___x_1955_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___redArg(v_cmp_1952_, v_t_u2081_1953_, v_t_u2082_1954_);
return v___x_1955_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1956_, lean_object* v_cmp_1957_, lean_object* v_t_u2081_1958_, lean_object* v_t_u2082_1959_){
_start:
{
uint8_t v_res_1960_; lean_object* v_r_1961_; 
v_res_1960_ = l_Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1(v_00_u03b1_1956_, v_cmp_1957_, v_t_u2081_1958_, v_t_u2082_1959_);
v_r_1961_ = lean_box(v_res_1960_);
return v_r_1961_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_1962_, lean_object* v_cmp_1963_, lean_object* v_00_u03b4_1964_, lean_object* v_t_1965_, lean_object* v_k_1966_){
_start:
{
lean_object* v___x_1967_; 
v___x_1967_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__2___redArg(v_cmp_1963_, v_t_1965_, v_k_1966_);
return v___x_1967_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_1968_, lean_object* v_cmp_1969_, lean_object* v_t_u2082_1970_, lean_object* v_init_1971_, lean_object* v_x_1972_){
_start:
{
lean_object* v___x_1973_; 
v___x_1973_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Std_DTreeMap_Internal_Impl_Const_beq___at___00Std_DTreeMap_Const_beq___at___00Std_TreeMap_beq___at___00Std_TreeSet_beq_spec__0_spec__0_spec__1_spec__4___redArg(v_cmp_1969_, v_t_u2082_1970_, v_init_1971_, v_x_1972_);
return v___x_1973_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq___redArg(lean_object* v_cmp_1974_){
_start:
{
lean_object* v___x_1975_; 
v___x_1975_ = lean_alloc_closure((void*)(l_Std_TreeSet_beq___boxed), 4, 2);
lean_closure_set(v___x_1975_, 0, lean_box(0));
lean_closure_set(v___x_1975_, 1, v_cmp_1974_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instBEq(lean_object* v_00_u03b1_1976_, lean_object* v_cmp_1977_){
_start:
{
lean_object* v___x_1978_; 
v___x_1978_ = lean_alloc_closure((void*)(l_Std_TreeSet_beq___boxed), 4, 2);
lean_closure_set(v___x_1978_, 0, lean_box(0));
lean_closure_set(v___x_1978_, 1, v_cmp_1977_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_diff___redArg(lean_object* v_cmp_1979_, lean_object* v_t_u2081_1980_, lean_object* v_t_u2082_1981_){
_start:
{
lean_object* v___x_1982_; 
v___x_1982_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_1979_, v_t_u2081_1980_, v_t_u2082_1981_);
return v___x_1982_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_diff(lean_object* v_00_u03b1_1983_, lean_object* v_cmp_1984_, lean_object* v_t_u2081_1985_, lean_object* v_t_u2082_1986_){
_start:
{
lean_object* v___x_1987_; 
v___x_1987_ = l_Std_DTreeMap_Internal_Impl_diff___at___00Std_DTreeMap_diff_spec__0___redArg(v_cmp_1984_, v_t_u2081_1985_, v_t_u2082_1986_);
return v___x_1987_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff___redArg(lean_object* v_cmp_1988_){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = lean_alloc_closure((void*)(l_Std_TreeSet_diff), 4, 2);
lean_closure_set(v___x_1989_, 0, lean_box(0));
lean_closure_set(v___x_1989_, 1, v_cmp_1988_);
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instSDiff(lean_object* v_00_u03b1_1990_, lean_object* v_cmp_1991_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = lean_alloc_closure((void*)(l_Std_TreeSet_diff), 4, 2);
lean_closure_set(v___x_1992_, 0, lean_box(0));
lean_closure_set(v___x_1992_, 1, v_cmp_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg___lam__0(lean_object* v_cmp_1993_, lean_object* v_a_1994_, lean_object* v_____s_1995_){
_start:
{
lean_object* v_r_1996_; lean_object* v___x_1997_; 
v_r_1996_ = l_Std_DTreeMap_Internal_Impl_erase___redArg(v_cmp_1993_, v_a_1994_, v_____s_1995_);
v___x_1997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1997_, 0, v_r_1996_);
return v___x_1997_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany___redArg(lean_object* v_cmp_1998_, lean_object* v_inst_1999_, lean_object* v_t_2000_, lean_object* v_l_2001_){
_start:
{
lean_object* v___f_2002_; lean_object* v___x_2003_; 
v___f_2002_ = lean_alloc_closure((void*)(l_Std_TreeSet_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2002_, 0, v_cmp_1998_);
v___x_2003_ = lean_apply_4(v_inst_1999_, lean_box(0), v_l_2001_, v_t_2000_, v___f_2002_);
return v___x_2003_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_eraseMany(lean_object* v_00_u03b1_2004_, lean_object* v_cmp_2005_, lean_object* v_00_u03c1_2006_, lean_object* v_inst_2007_, lean_object* v_t_2008_, lean_object* v_l_2009_){
_start:
{
lean_object* v___f_2010_; lean_object* v___x_2011_; 
v___f_2010_ = lean_alloc_closure((void*)(l_Std_TreeSet_eraseMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2010_, 0, v_cmp_2005_);
v___x_2011_ = lean_apply_4(v_inst_2007_, lean_box(0), v_l_2009_, v_t_2008_, v___f_2010_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1(lean_object* v___f_2015_, lean_object* v_inst_2016_, lean_object* v_m_2017_, lean_object* v_prec_2018_){
_start:
{
lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; 
v___x_2019_ = ((lean_object*)(l_Std_TreeSet_instRepr___redArg___lam__1___closed__1));
v___x_2020_ = lean_box(0);
v___x_2021_ = ((lean_object*)(l_Std_TreeSet_foldr___redArg___closed__9));
v___x_2022_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_2021_, v___f_2015_, v___x_2020_, v_m_2017_);
v___x_2023_ = l_List_repr___redArg(v_inst_2016_, v___x_2022_);
v___x_2024_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2019_);
lean_ctor_set(v___x_2024_, 1, v___x_2023_);
v___x_2025_ = l_Repr_addAppParen(v___x_2024_, v_prec_2018_);
return v___x_2025_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg___lam__1___boxed(lean_object* v___f_2026_, lean_object* v_inst_2027_, lean_object* v_m_2028_, lean_object* v_prec_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l_Std_TreeSet_instRepr___redArg___lam__1(v___f_2026_, v_inst_2027_, v_m_2028_, v_prec_2029_);
lean_dec(v_prec_2029_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___redArg(lean_object* v_inst_2031_){
_start:
{
lean_object* v___f_2032_; lean_object* v___f_2033_; 
v___f_2032_ = ((lean_object*)(l_Std_TreeSet_toList___redArg___closed__0));
v___f_2033_ = lean_alloc_closure((void*)(l_Std_TreeSet_instRepr___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_2033_, 0, v___f_2032_);
lean_closure_set(v___f_2033_, 1, v_inst_2031_);
return v___f_2033_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr(lean_object* v_00_u03b1_2034_, lean_object* v_cmp_2035_, lean_object* v_inst_2036_){
_start:
{
lean_object* v___x_2037_; 
v___x_2037_ = l_Std_TreeSet_instRepr___redArg(v_inst_2036_);
return v___x_2037_;
}
}
LEAN_EXPORT lean_object* l_Std_TreeSet_instRepr___boxed(lean_object* v_00_u03b1_2038_, lean_object* v_cmp_2039_, lean_object* v_inst_2040_){
_start:
{
lean_object* v_res_2041_; 
v_res_2041_ = l_Std_TreeSet_instRepr(v_00_u03b1_2038_, v_cmp_2039_, v_inst_2040_);
lean_dec_ref(v_cmp_2039_);
return v_res_2041_;
}
}
lean_object* runtime_initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_TreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_TreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_TreeSet___auto__1 = _init_l_Std_TreeSet___auto__1();
lean_mark_persistent(l_Std_TreeSet___auto__1);
l_Std_TreeSet_ofList___auto__1 = _init_l_Std_TreeSet_ofList___auto__1();
lean_mark_persistent(l_Std_TreeSet_ofList___auto__1);
l_Std_TreeSet_ofArray___auto__1 = _init_l_Std_TreeSet_ofArray___auto__1();
lean_mark_persistent(l_Std_TreeSet_ofArray___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_TreeSet_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_TreeSet_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
