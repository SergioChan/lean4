// Lean compiler output
// Module: Std.Data.DTreeMap.Internal.Queries
// Imports: public import Init.Data.Nat.Compare public import Std.Data.DTreeMap.Internal.Balanced public import Std.Data.DTreeMap.Internal.Ordered public import Init.BinderPredicates public import Init.Data.Option.BasicAux import Init.Data.Nat.Lemmas import Init.Data.Nat.Linear import Init.Omega import Init.RCases import Init.WFTactics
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_instDecidableEqOrdering(uint8_t, uint8_t);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DTreeMap"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Internal"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Impl"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_0),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_1),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(27, 108, 102, 221, 169, 83, 94, 148)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_2),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(7, 90, 101, 118, 142, 120, 198, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_3),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(173, 252, 101, 70, 173, 83, 175, 204)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14_value;
LEAN_EXPORT const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em__ = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_0),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_1),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(27, 108, 102, 221, 169, 83, 94, 148)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_2),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(7, 90, 101, 118, 142, 120, 198, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_3),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(108, 66, 18, 64, 176, 254, 8, 146)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Data.DTreeMap.Internal.Queries"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.DTreeMap.Internal.Impl.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Key is not present in map"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.getEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.DTreeMap.Internal.Impl.getKey!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Std.DTreeMap.Internal.Impl.Const.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__8 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__8_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.minEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Map is empty"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.maxEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.DTreeMap.Internal.Impl.minKey!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.DTreeMap.Internal.Impl.maxKey!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Std.DTreeMap.Internal.Impl.entryAtIdx!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Out-of-bounds access"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.keyAtIdx!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.DTreeMap.Internal.Impl.Const.minEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.DTreeMap.Internal.Impl.Const.maxEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Std.DTreeMap.Internal.Impl.Const.entryAtIdx!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall(lean_object* v_00_u03b1_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6(void){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_46_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5));
v___x_47_ = l_String_toRawSubstring_x27(v___x_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1(lean_object* v_x_70_, lean_object* v_a_71_, lean_object* v_a_72_){
_start:
{
lean_object* v___x_73_; uint8_t v___x_74_; 
v___x_73_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5));
lean_inc(v_x_70_);
v___x_74_ = l_Lean_Syntax_isOfKind(v_x_70_, v___x_73_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; lean_object* v___x_76_; 
lean_dec(v_x_70_);
v___x_75_ = lean_box(1);
v___x_76_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
lean_ctor_set(v___x_76_, 1, v_a_72_);
return v___x_76_;
}
else
{
lean_object* v_quotContext_77_; lean_object* v_currMacroScope_78_; lean_object* v_ref_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; uint8_t v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v_quotContext_77_ = lean_ctor_get(v_a_71_, 1);
v_currMacroScope_78_ = lean_ctor_get(v_a_71_, 2);
v_ref_79_ = lean_ctor_get(v_a_71_, 5);
v___x_80_ = lean_unsigned_to_nat(0u);
v___x_81_ = l_Lean_Syntax_getArg(v_x_70_, v___x_80_);
v___x_82_ = lean_unsigned_to_nat(2u);
v___x_83_ = l_Lean_Syntax_getArg(v_x_70_, v___x_82_);
lean_dec(v_x_70_);
v___x_84_ = 0;
v___x_85_ = l_Lean_SourceInfo_fromRef(v_ref_79_, v___x_84_);
v___x_86_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4));
v___x_87_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6, &l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6_once, _init_l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6);
v___x_88_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7));
lean_inc(v_currMacroScope_78_);
lean_inc(v_quotContext_77_);
v___x_89_ = l_Lean_addMacroScope(v_quotContext_77_, v___x_88_, v_currMacroScope_78_);
v___x_90_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12));
lean_inc(v___x_85_);
v___x_91_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_91_, 0, v___x_85_);
lean_ctor_set(v___x_91_, 1, v___x_87_);
lean_ctor_set(v___x_91_, 2, v___x_89_);
lean_ctor_set(v___x_91_, 3, v___x_90_);
v___x_92_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14));
lean_inc(v___x_85_);
v___x_93_ = l_Lean_Syntax_node2(v___x_85_, v___x_92_, v___x_81_, v___x_83_);
v___x_94_ = l_Lean_Syntax_node2(v___x_85_, v___x_86_, v___x_91_, v___x_93_);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
lean_ctor_set(v___x_95_, 1, v_a_72_);
return v___x_95_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___boxed(lean_object* v_x_96_, lean_object* v_a_97_, lean_object* v_a_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1(v_x_96_, v_a_97_, v_a_98_);
lean_dec_ref(v_a_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1(lean_object* v_x_103_, lean_object* v_a_104_, lean_object* v_a_105_){
_start:
{
lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_106_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4));
lean_inc(v_x_103_);
v___x_107_ = l_Lean_Syntax_isOfKind(v_x_103_, v___x_106_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec(v_x_103_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v_a_105_);
return v___x_109_;
}
else
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_110_ = lean_unsigned_to_nat(0u);
v___x_111_ = l_Lean_Syntax_getArg(v_x_103_, v___x_110_);
v___x_112_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1));
lean_inc(v___x_111_);
v___x_113_ = l_Lean_Syntax_isOfKind(v___x_111_, v___x_112_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; lean_object* v___x_115_; 
lean_dec(v___x_111_);
lean_dec(v_x_103_);
v___x_114_ = lean_box(0);
v___x_115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_114_);
lean_ctor_set(v___x_115_, 1, v_a_105_);
return v___x_115_;
}
else
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_116_ = lean_unsigned_to_nat(1u);
v___x_117_ = l_Lean_Syntax_getArg(v_x_103_, v___x_116_);
lean_dec(v_x_103_);
v___x_118_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_117_);
v___x_119_ = l_Lean_Syntax_matchesNull(v___x_117_, v___x_118_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; lean_object* v___x_121_; 
lean_dec(v___x_117_);
lean_dec(v___x_111_);
v___x_120_ = lean_box(0);
v___x_121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
lean_ctor_set(v___x_121_, 1, v_a_105_);
return v___x_121_;
}
else
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v_ref_124_; uint8_t v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_122_ = l_Lean_Syntax_getArg(v___x_117_, v___x_110_);
v___x_123_ = l_Lean_Syntax_getArg(v___x_117_, v___x_116_);
lean_dec(v___x_117_);
v_ref_124_ = l_Lean_replaceRef(v___x_111_, v_a_104_);
lean_dec(v___x_111_);
v___x_125_ = 0;
v___x_126_ = l_Lean_SourceInfo_fromRef(v_ref_124_, v___x_125_);
lean_dec(v_ref_124_);
v___x_127_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5));
v___x_128_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8));
lean_inc(v___x_126_);
v___x_129_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_126_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = l_Lean_Syntax_node3(v___x_126_, v___x_127_, v___x_122_, v___x_129_, v___x_123_);
v___x_131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
lean_ctor_set(v___x_131_, 1, v_a_105_);
return v___x_131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___boxed(lean_object* v_x_132_, lean_object* v_a_133_, lean_object* v_a_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1(v_x_132_, v_a_133_, v_a_134_);
lean_dec(v_a_133_);
return v_res_135_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object* v_inst_136_, lean_object* v_k_137_, lean_object* v_t_138_){
_start:
{
if (lean_obj_tag(v_t_138_) == 0)
{
lean_object* v_k_139_; lean_object* v_l_140_; lean_object* v_r_141_; lean_object* v___x_142_; uint8_t v___x_143_; 
v_k_139_ = lean_ctor_get(v_t_138_, 1);
lean_inc(v_k_139_);
v_l_140_ = lean_ctor_get(v_t_138_, 3);
lean_inc(v_l_140_);
v_r_141_ = lean_ctor_get(v_t_138_, 4);
lean_inc(v_r_141_);
lean_dec_ref(v_t_138_);
lean_inc_ref(v_inst_136_);
lean_inc(v_k_137_);
v___x_142_ = lean_apply_2(v_inst_136_, v_k_137_, v_k_139_);
v___x_143_ = lean_unbox(v___x_142_);
switch(v___x_143_)
{
case 0:
{
lean_dec(v_r_141_);
v_t_138_ = v_l_140_;
goto _start;
}
case 1:
{
uint8_t v___x_145_; 
lean_dec(v_r_141_);
lean_dec(v_l_140_);
lean_dec(v_k_137_);
lean_dec_ref(v_inst_136_);
v___x_145_ = 1;
return v___x_145_;
}
default: 
{
lean_dec(v_l_140_);
v_t_138_ = v_r_141_;
goto _start;
}
}
}
else
{
uint8_t v___x_147_; 
lean_dec(v_k_137_);
lean_dec_ref(v_inst_136_);
v___x_147_ = 0;
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___redArg___boxed(lean_object* v_inst_148_, lean_object* v_k_149_, lean_object* v_t_150_){
_start:
{
uint8_t v_res_151_; lean_object* v_r_152_; 
v_res_151_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_148_, v_k_149_, v_t_150_);
v_r_152_ = lean_box(v_res_151_);
return v_r_152_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains(lean_object* v_00_u03b1_153_, lean_object* v_00_u03b2_154_, lean_object* v_inst_155_, lean_object* v_k_156_, lean_object* v_t_157_){
_start:
{
uint8_t v___x_158_; 
v___x_158_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_155_, v_k_156_, v_t_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___boxed(lean_object* v_00_u03b1_159_, lean_object* v_00_u03b2_160_, lean_object* v_inst_161_, lean_object* v_k_162_, lean_object* v_t_163_){
_start:
{
uint8_t v_res_164_; lean_object* v_r_165_; 
v_res_164_ = l_Std_DTreeMap_Internal_Impl_contains(v_00_u03b1_159_, v_00_u03b2_160_, v_inst_161_, v_k_162_, v_t_163_);
v_r_165_ = lean_box(v_res_164_);
return v_r_165_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd(lean_object* v_00_u03b1_166_, lean_object* v_00_u03b2_167_, lean_object* v_inst_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = lean_box(0);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___boxed(lean_object* v_00_u03b1_170_, lean_object* v_00_u03b2_171_, lean_object* v_inst_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd(v_00_u03b1_170_, v_00_u03b2_171_, v_inst_172_);
lean_dec_ref(v_inst_172_);
return v_res_173_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg(lean_object* v_inst_174_, lean_object* v_m_175_, lean_object* v_a_176_){
_start:
{
uint8_t v___x_177_; 
v___x_177_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_174_, v_a_176_, v_m_175_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg___boxed(lean_object* v_inst_178_, lean_object* v_m_179_, lean_object* v_a_180_){
_start:
{
uint8_t v_res_181_; lean_object* v_r_182_; 
v_res_181_ = l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg(v_inst_178_, v_m_179_, v_a_180_);
v_r_182_ = lean_box(v_res_181_);
return v_r_182_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem(lean_object* v_00_u03b1_183_, lean_object* v_00_u03b2_184_, lean_object* v_inst_185_, lean_object* v_m_186_, lean_object* v_a_187_){
_start:
{
uint8_t v___x_188_; 
v___x_188_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_185_, v_a_187_, v_m_186_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___boxed(lean_object* v_00_u03b1_189_, lean_object* v_00_u03b2_190_, lean_object* v_inst_191_, lean_object* v_m_192_, lean_object* v_a_193_){
_start:
{
uint8_t v_res_194_; lean_object* v_r_195_; 
v_res_194_ = l_Std_DTreeMap_Internal_Impl_instDecidableMem(v_00_u03b1_189_, v_00_u03b2_190_, v_inst_191_, v_m_192_, v_a_193_);
v_r_195_ = lean_box(v_res_194_);
return v_r_195_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter___redArg(lean_object* v_t_196_, lean_object* v_h__1_197_, lean_object* v_h__2_198_){
_start:
{
if (lean_obj_tag(v_t_196_) == 0)
{
lean_object* v_size_199_; lean_object* v_k_200_; lean_object* v_v_201_; lean_object* v_l_202_; lean_object* v_r_203_; lean_object* v___x_204_; 
lean_dec(v_h__1_197_);
v_size_199_ = lean_ctor_get(v_t_196_, 0);
lean_inc(v_size_199_);
v_k_200_ = lean_ctor_get(v_t_196_, 1);
lean_inc(v_k_200_);
v_v_201_ = lean_ctor_get(v_t_196_, 2);
lean_inc(v_v_201_);
v_l_202_ = lean_ctor_get(v_t_196_, 3);
lean_inc(v_l_202_);
v_r_203_ = lean_ctor_get(v_t_196_, 4);
lean_inc(v_r_203_);
lean_dec_ref(v_t_196_);
v___x_204_ = lean_apply_5(v_h__2_198_, v_size_199_, v_k_200_, v_v_201_, v_l_202_, v_r_203_);
return v___x_204_;
}
else
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec(v_h__2_198_);
v___x_205_ = lean_box(0);
v___x_206_ = lean_apply_1(v_h__1_197_, v___x_205_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter(lean_object* v_00_u03b1_207_, lean_object* v_00_u03b2_208_, lean_object* v_motive_209_, lean_object* v_t_210_, lean_object* v_h__1_211_, lean_object* v_h__2_212_){
_start:
{
if (lean_obj_tag(v_t_210_) == 0)
{
lean_object* v_size_213_; lean_object* v_k_214_; lean_object* v_v_215_; lean_object* v_l_216_; lean_object* v_r_217_; lean_object* v___x_218_; 
lean_dec(v_h__1_211_);
v_size_213_ = lean_ctor_get(v_t_210_, 0);
lean_inc(v_size_213_);
v_k_214_ = lean_ctor_get(v_t_210_, 1);
lean_inc(v_k_214_);
v_v_215_ = lean_ctor_get(v_t_210_, 2);
lean_inc(v_v_215_);
v_l_216_ = lean_ctor_get(v_t_210_, 3);
lean_inc(v_l_216_);
v_r_217_ = lean_ctor_get(v_t_210_, 4);
lean_inc(v_r_217_);
lean_dec_ref(v_t_210_);
v___x_218_ = lean_apply_5(v_h__2_212_, v_size_213_, v_k_214_, v_v_215_, v_l_216_, v_r_217_);
return v___x_218_;
}
else
{
lean_object* v___x_219_; lean_object* v___x_220_; 
lean_dec(v_h__2_212_);
v___x_219_ = lean_box(0);
v___x_220_ = lean_apply_1(v_h__1_211_, v___x_219_);
return v___x_220_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg(uint8_t v_x_221_, lean_object* v_h__1_222_, lean_object* v_h__2_223_, lean_object* v_h__3_224_){
_start:
{
switch(v_x_221_)
{
case 0:
{
lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec(v_h__3_224_);
lean_dec(v_h__2_223_);
v___x_225_ = lean_box(0);
v___x_226_ = lean_apply_1(v_h__1_222_, v___x_225_);
return v___x_226_;
}
case 1:
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec(v_h__2_223_);
lean_dec(v_h__1_222_);
v___x_227_ = lean_box(0);
v___x_228_ = lean_apply_1(v_h__3_224_, v___x_227_);
return v___x_228_;
}
default: 
{
lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec(v_h__3_224_);
lean_dec(v_h__1_222_);
v___x_229_ = lean_box(0);
v___x_230_ = lean_apply_1(v_h__2_223_, v___x_229_);
return v___x_230_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg___boxed(lean_object* v_x_231_, lean_object* v_h__1_232_, lean_object* v_h__2_233_, lean_object* v_h__3_234_){
_start:
{
uint8_t v_x_36__boxed_235_; lean_object* v_res_236_; 
v_x_36__boxed_235_ = lean_unbox(v_x_231_);
v_res_236_ = l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg(v_x_36__boxed_235_, v_h__1_232_, v_h__2_233_, v_h__3_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter(lean_object* v_motive_237_, uint8_t v_x_238_, lean_object* v_h__1_239_, lean_object* v_h__2_240_, lean_object* v_h__3_241_){
_start:
{
switch(v_x_238_)
{
case 0:
{
lean_object* v___x_242_; lean_object* v___x_243_; 
lean_dec(v_h__3_241_);
lean_dec(v_h__2_240_);
v___x_242_ = lean_box(0);
v___x_243_ = lean_apply_1(v_h__1_239_, v___x_242_);
return v___x_243_;
}
case 1:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec(v_h__2_240_);
lean_dec(v_h__1_239_);
v___x_244_ = lean_box(0);
v___x_245_ = lean_apply_1(v_h__3_241_, v___x_244_);
return v___x_245_;
}
default: 
{
lean_object* v___x_246_; lean_object* v___x_247_; 
lean_dec(v_h__3_241_);
lean_dec(v_h__1_239_);
v___x_246_ = lean_box(0);
v___x_247_ = lean_apply_1(v_h__2_240_, v___x_246_);
return v___x_247_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___boxed(lean_object* v_motive_248_, lean_object* v_x_249_, lean_object* v_h__1_250_, lean_object* v_h__2_251_, lean_object* v_h__3_252_){
_start:
{
uint8_t v_x_51__boxed_253_; lean_object* v_res_254_; 
v_x_51__boxed_253_ = lean_unbox(v_x_249_);
v_res_254_ = l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter(v_motive_248_, v_x_51__boxed_253_, v_h__1_250_, v_h__2_251_, v_h__3_252_);
return v_res_254_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty___redArg(lean_object* v_t_255_){
_start:
{
if (lean_obj_tag(v_t_255_) == 0)
{
uint8_t v___x_256_; 
v___x_256_ = 0;
return v___x_256_;
}
else
{
uint8_t v___x_257_; 
v___x_257_ = 1;
return v___x_257_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___redArg___boxed(lean_object* v_t_258_){
_start:
{
uint8_t v_res_259_; lean_object* v_r_260_; 
v_res_259_ = l_Std_DTreeMap_Internal_Impl_isEmpty___redArg(v_t_258_);
lean_dec(v_t_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty(lean_object* v_00_u03b1_261_, lean_object* v_00_u03b2_262_, lean_object* v_t_263_){
_start:
{
if (lean_obj_tag(v_t_263_) == 0)
{
uint8_t v___x_264_; 
v___x_264_ = 0;
return v___x_264_;
}
else
{
uint8_t v___x_265_; 
v___x_265_ = 1;
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___boxed(lean_object* v_00_u03b1_266_, lean_object* v_00_u03b2_267_, lean_object* v_t_268_){
_start:
{
uint8_t v_res_269_; lean_object* v_r_270_; 
v_res_269_ = l_Std_DTreeMap_Internal_Impl_isEmpty(v_00_u03b1_266_, v_00_u03b2_267_, v_t_268_);
lean_dec(v_t_268_);
v_r_270_ = lean_box(v_res_269_);
return v_r_270_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object* v_inst_271_, lean_object* v_t_272_, lean_object* v_k_273_){
_start:
{
if (lean_obj_tag(v_t_272_) == 0)
{
lean_object* v_k_274_; lean_object* v_v_275_; lean_object* v_l_276_; lean_object* v_r_277_; lean_object* v___x_278_; uint8_t v___x_279_; 
v_k_274_ = lean_ctor_get(v_t_272_, 1);
lean_inc(v_k_274_);
v_v_275_ = lean_ctor_get(v_t_272_, 2);
lean_inc(v_v_275_);
v_l_276_ = lean_ctor_get(v_t_272_, 3);
lean_inc(v_l_276_);
v_r_277_ = lean_ctor_get(v_t_272_, 4);
lean_inc(v_r_277_);
lean_dec_ref(v_t_272_);
lean_inc_ref(v_inst_271_);
lean_inc(v_k_273_);
v___x_278_ = lean_apply_2(v_inst_271_, v_k_273_, v_k_274_);
v___x_279_ = lean_unbox(v___x_278_);
switch(v___x_279_)
{
case 0:
{
lean_dec(v_r_277_);
lean_dec(v_v_275_);
v_t_272_ = v_l_276_;
goto _start;
}
case 1:
{
lean_object* v___x_281_; 
lean_dec(v_r_277_);
lean_dec(v_l_276_);
lean_dec(v_k_273_);
lean_dec_ref(v_inst_271_);
v___x_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_281_, 0, v_v_275_);
return v___x_281_;
}
default: 
{
lean_dec(v_l_276_);
lean_dec(v_v_275_);
v_t_272_ = v_r_277_;
goto _start;
}
}
}
else
{
lean_object* v___x_283_; 
lean_dec(v_k_273_);
lean_dec_ref(v_inst_271_);
v___x_283_ = lean_box(0);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f(lean_object* v_00_u03b1_284_, lean_object* v_00_u03b2_285_, lean_object* v_inst_286_, lean_object* v_inst_287_, lean_object* v_t_288_, lean_object* v_k_289_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_inst_286_, v_t_288_, v_k_289_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object* v_inst_291_, lean_object* v_t_292_, lean_object* v_k_293_){
_start:
{
lean_object* v_k_294_; lean_object* v_v_295_; lean_object* v_l_296_; lean_object* v_r_297_; lean_object* v___x_298_; uint8_t v___x_299_; 
v_k_294_ = lean_ctor_get(v_t_292_, 1);
lean_inc(v_k_294_);
v_v_295_ = lean_ctor_get(v_t_292_, 2);
lean_inc(v_v_295_);
v_l_296_ = lean_ctor_get(v_t_292_, 3);
lean_inc(v_l_296_);
v_r_297_ = lean_ctor_get(v_t_292_, 4);
lean_inc(v_r_297_);
lean_dec(v_t_292_);
lean_inc_ref(v_inst_291_);
lean_inc(v_k_293_);
v___x_298_ = lean_apply_2(v_inst_291_, v_k_293_, v_k_294_);
v___x_299_ = lean_unbox(v___x_298_);
switch(v___x_299_)
{
case 0:
{
lean_dec(v_r_297_);
lean_dec(v_v_295_);
v_t_292_ = v_l_296_;
goto _start;
}
case 1:
{
lean_dec(v_r_297_);
lean_dec(v_l_296_);
lean_dec(v_k_293_);
lean_dec_ref(v_inst_291_);
return v_v_295_;
}
default: 
{
lean_dec(v_l_296_);
lean_dec(v_v_295_);
v_t_292_ = v_r_297_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get(lean_object* v_00_u03b1_302_, lean_object* v_00_u03b2_303_, lean_object* v_inst_304_, lean_object* v_inst_305_, lean_object* v_t_306_, lean_object* v_k_307_, lean_object* v_hlk_308_){
_start:
{
lean_object* v___x_309_; 
v___x_309_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_inst_304_, v_t_306_, v_k_307_);
return v___x_309_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_313_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_314_ = lean_unsigned_to_nat(13u);
v___x_315_ = lean_unsigned_to_nat(108u);
v___x_316_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1));
v___x_317_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_318_ = l_mkPanicMessageWithDecl(v___x_317_, v___x_316_, v___x_315_, v___x_314_, v___x_313_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object* v_inst_319_, lean_object* v_t_320_, lean_object* v_k_321_, lean_object* v_inst_322_){
_start:
{
if (lean_obj_tag(v_t_320_) == 0)
{
lean_object* v_k_323_; lean_object* v_v_324_; lean_object* v_l_325_; lean_object* v_r_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v_k_323_ = lean_ctor_get(v_t_320_, 1);
lean_inc(v_k_323_);
v_v_324_ = lean_ctor_get(v_t_320_, 2);
lean_inc(v_v_324_);
v_l_325_ = lean_ctor_get(v_t_320_, 3);
lean_inc(v_l_325_);
v_r_326_ = lean_ctor_get(v_t_320_, 4);
lean_inc(v_r_326_);
lean_dec_ref(v_t_320_);
lean_inc_ref(v_inst_319_);
lean_inc(v_k_321_);
v___x_327_ = lean_apply_2(v_inst_319_, v_k_321_, v_k_323_);
v___x_328_ = lean_unbox(v___x_327_);
switch(v___x_328_)
{
case 0:
{
lean_dec(v_r_326_);
lean_dec(v_v_324_);
v_t_320_ = v_l_325_;
goto _start;
}
case 1:
{
lean_dec(v_r_326_);
lean_dec(v_l_325_);
lean_dec(v_inst_322_);
lean_dec(v_k_321_);
lean_dec_ref(v_inst_319_);
return v_v_324_;
}
default: 
{
lean_dec(v_l_325_);
lean_dec(v_v_324_);
v_t_320_ = v_r_326_;
goto _start;
}
}
}
else
{
lean_object* v___x_331_; lean_object* v___x_332_; 
lean_dec(v_k_321_);
lean_dec_ref(v_inst_319_);
v___x_331_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3);
v___x_332_ = l_panic___redArg(v_inst_322_, v___x_331_);
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21(lean_object* v_00_u03b1_333_, lean_object* v_00_u03b2_334_, lean_object* v_inst_335_, lean_object* v_inst_336_, lean_object* v_t_337_, lean_object* v_k_338_, lean_object* v_inst_339_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_inst_335_, v_t_337_, v_k_338_, v_inst_339_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object* v_inst_341_, lean_object* v_t_342_, lean_object* v_k_343_, lean_object* v_fallback_344_){
_start:
{
if (lean_obj_tag(v_t_342_) == 0)
{
lean_object* v_k_345_; lean_object* v_v_346_; lean_object* v_l_347_; lean_object* v_r_348_; lean_object* v___x_349_; uint8_t v___x_350_; 
v_k_345_ = lean_ctor_get(v_t_342_, 1);
lean_inc(v_k_345_);
v_v_346_ = lean_ctor_get(v_t_342_, 2);
lean_inc(v_v_346_);
v_l_347_ = lean_ctor_get(v_t_342_, 3);
lean_inc(v_l_347_);
v_r_348_ = lean_ctor_get(v_t_342_, 4);
lean_inc(v_r_348_);
lean_dec_ref(v_t_342_);
lean_inc_ref(v_inst_341_);
lean_inc(v_k_343_);
v___x_349_ = lean_apply_2(v_inst_341_, v_k_343_, v_k_345_);
v___x_350_ = lean_unbox(v___x_349_);
switch(v___x_350_)
{
case 0:
{
lean_dec(v_r_348_);
lean_dec(v_v_346_);
v_t_342_ = v_l_347_;
goto _start;
}
case 1:
{
lean_dec(v_r_348_);
lean_dec(v_l_347_);
lean_dec(v_k_343_);
lean_dec_ref(v_inst_341_);
return v_v_346_;
}
default: 
{
lean_dec(v_l_347_);
lean_dec(v_v_346_);
v_t_342_ = v_r_348_;
goto _start;
}
}
}
else
{
lean_dec(v_k_343_);
lean_dec_ref(v_inst_341_);
lean_inc(v_fallback_344_);
return v_fallback_344_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg___boxed(lean_object* v_inst_353_, lean_object* v_t_354_, lean_object* v_k_355_, lean_object* v_fallback_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_inst_353_, v_t_354_, v_k_355_, v_fallback_356_);
lean_dec(v_fallback_356_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD(lean_object* v_00_u03b1_358_, lean_object* v_00_u03b2_359_, lean_object* v_inst_360_, lean_object* v_inst_361_, lean_object* v_t_362_, lean_object* v_k_363_, lean_object* v_fallback_364_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_inst_360_, v_t_362_, v_k_363_, v_fallback_364_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___boxed(lean_object* v_00_u03b1_366_, lean_object* v_00_u03b2_367_, lean_object* v_inst_368_, lean_object* v_inst_369_, lean_object* v_t_370_, lean_object* v_k_371_, lean_object* v_fallback_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Std_DTreeMap_Internal_Impl_getD(v_00_u03b1_366_, v_00_u03b2_367_, v_inst_368_, v_inst_369_, v_t_370_, v_k_371_, v_fallback_372_);
lean_dec(v_fallback_372_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object* v_inst_374_, lean_object* v_t_375_, lean_object* v_k_376_){
_start:
{
if (lean_obj_tag(v_t_375_) == 0)
{
lean_object* v_k_377_; lean_object* v_v_378_; lean_object* v_l_379_; lean_object* v_r_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v_k_377_ = lean_ctor_get(v_t_375_, 1);
lean_inc(v_k_377_);
v_v_378_ = lean_ctor_get(v_t_375_, 2);
lean_inc(v_v_378_);
v_l_379_ = lean_ctor_get(v_t_375_, 3);
lean_inc(v_l_379_);
v_r_380_ = lean_ctor_get(v_t_375_, 4);
lean_inc(v_r_380_);
lean_dec_ref(v_t_375_);
lean_inc_ref(v_inst_374_);
lean_inc(v_k_377_);
lean_inc(v_k_376_);
v___x_381_ = lean_apply_2(v_inst_374_, v_k_376_, v_k_377_);
v___x_382_ = lean_unbox(v___x_381_);
switch(v___x_382_)
{
case 0:
{
lean_dec(v_r_380_);
lean_dec(v_v_378_);
lean_dec(v_k_377_);
v_t_375_ = v_l_379_;
goto _start;
}
case 1:
{
lean_object* v___x_384_; lean_object* v___x_385_; 
lean_dec(v_r_380_);
lean_dec(v_l_379_);
lean_dec(v_k_376_);
lean_dec_ref(v_inst_374_);
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v_k_377_);
lean_ctor_set(v___x_384_, 1, v_v_378_);
v___x_385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
return v___x_385_;
}
default: 
{
lean_dec(v_l_379_);
lean_dec(v_v_378_);
lean_dec(v_k_377_);
v_t_375_ = v_r_380_;
goto _start;
}
}
}
else
{
lean_object* v___x_387_; 
lean_dec(v_k_376_);
lean_dec_ref(v_inst_374_);
v___x_387_ = lean_box(0);
return v___x_387_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f(lean_object* v_00_u03b1_388_, lean_object* v_00_u03b2_389_, lean_object* v_inst_390_, lean_object* v_t_391_, lean_object* v_k_392_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_inst_390_, v_t_391_, v_k_392_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object* v_inst_394_, lean_object* v_t_395_, lean_object* v_k_396_){
_start:
{
lean_object* v_k_397_; lean_object* v_v_398_; lean_object* v_l_399_; lean_object* v_r_400_; lean_object* v___x_401_; uint8_t v___x_402_; 
v_k_397_ = lean_ctor_get(v_t_395_, 1);
lean_inc(v_k_397_);
v_v_398_ = lean_ctor_get(v_t_395_, 2);
lean_inc(v_v_398_);
v_l_399_ = lean_ctor_get(v_t_395_, 3);
lean_inc(v_l_399_);
v_r_400_ = lean_ctor_get(v_t_395_, 4);
lean_inc(v_r_400_);
lean_dec(v_t_395_);
lean_inc_ref(v_inst_394_);
lean_inc(v_k_397_);
lean_inc(v_k_396_);
v___x_401_ = lean_apply_2(v_inst_394_, v_k_396_, v_k_397_);
v___x_402_ = lean_unbox(v___x_401_);
switch(v___x_402_)
{
case 0:
{
lean_dec(v_r_400_);
lean_dec(v_v_398_);
lean_dec(v_k_397_);
v_t_395_ = v_l_399_;
goto _start;
}
case 1:
{
lean_object* v___x_404_; 
lean_dec(v_r_400_);
lean_dec(v_l_399_);
lean_dec(v_k_396_);
lean_dec_ref(v_inst_394_);
v___x_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_404_, 0, v_k_397_);
lean_ctor_set(v___x_404_, 1, v_v_398_);
return v___x_404_;
}
default: 
{
lean_dec(v_l_399_);
lean_dec(v_v_398_);
lean_dec(v_k_397_);
v_t_395_ = v_r_400_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry(lean_object* v_00_u03b1_406_, lean_object* v_00_u03b2_407_, lean_object* v_inst_408_, lean_object* v_t_409_, lean_object* v_k_410_, lean_object* v_hlk_411_){
_start:
{
lean_object* v___x_412_; 
v___x_412_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_inst_408_, v_t_409_, v_k_410_);
return v___x_412_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_414_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_415_ = lean_unsigned_to_nat(13u);
v___x_416_ = lean_unsigned_to_nat(147u);
v___x_417_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0));
v___x_418_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_419_ = l_mkPanicMessageWithDecl(v___x_418_, v___x_417_, v___x_416_, v___x_415_, v___x_414_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object* v_inst_420_, lean_object* v_inst_421_, lean_object* v_t_422_, lean_object* v_k_423_){
_start:
{
if (lean_obj_tag(v_t_422_) == 0)
{
lean_object* v_k_424_; lean_object* v_v_425_; lean_object* v_l_426_; lean_object* v_r_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_k_424_ = lean_ctor_get(v_t_422_, 1);
lean_inc(v_k_424_);
v_v_425_ = lean_ctor_get(v_t_422_, 2);
lean_inc(v_v_425_);
v_l_426_ = lean_ctor_get(v_t_422_, 3);
lean_inc(v_l_426_);
v_r_427_ = lean_ctor_get(v_t_422_, 4);
lean_inc(v_r_427_);
lean_dec_ref(v_t_422_);
lean_inc_ref(v_inst_420_);
lean_inc(v_k_424_);
lean_inc(v_k_423_);
v___x_428_ = lean_apply_2(v_inst_420_, v_k_423_, v_k_424_);
v___x_429_ = lean_unbox(v___x_428_);
switch(v___x_429_)
{
case 0:
{
lean_dec(v_r_427_);
lean_dec(v_v_425_);
lean_dec(v_k_424_);
v_t_422_ = v_l_426_;
goto _start;
}
case 1:
{
lean_object* v___x_431_; 
lean_dec(v_r_427_);
lean_dec(v_l_426_);
lean_dec(v_k_423_);
lean_dec_ref(v_inst_421_);
lean_dec_ref(v_inst_420_);
v___x_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_431_, 0, v_k_424_);
lean_ctor_set(v___x_431_, 1, v_v_425_);
return v___x_431_;
}
default: 
{
lean_dec(v_l_426_);
lean_dec(v_v_425_);
lean_dec(v_k_424_);
v_t_422_ = v_r_427_;
goto _start;
}
}
}
else
{
lean_object* v___x_433_; lean_object* v___x_434_; 
lean_dec(v_k_423_);
lean_dec_ref(v_inst_420_);
v___x_433_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1);
v___x_434_ = l_panic___redArg(v_inst_421_, v___x_433_);
return v___x_434_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21(lean_object* v_00_u03b1_435_, lean_object* v_00_u03b2_436_, lean_object* v_inst_437_, lean_object* v_inst_438_, lean_object* v_t_439_, lean_object* v_k_440_){
_start:
{
lean_object* v___x_441_; 
v___x_441_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_inst_437_, v_inst_438_, v_t_439_, v_k_440_);
return v___x_441_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object* v_inst_442_, lean_object* v_t_443_, lean_object* v_k_444_, lean_object* v_fallback_445_){
_start:
{
if (lean_obj_tag(v_t_443_) == 0)
{
lean_object* v_k_446_; lean_object* v_v_447_; lean_object* v_l_448_; lean_object* v_r_449_; lean_object* v___x_450_; uint8_t v___x_451_; 
v_k_446_ = lean_ctor_get(v_t_443_, 1);
lean_inc(v_k_446_);
v_v_447_ = lean_ctor_get(v_t_443_, 2);
lean_inc(v_v_447_);
v_l_448_ = lean_ctor_get(v_t_443_, 3);
lean_inc(v_l_448_);
v_r_449_ = lean_ctor_get(v_t_443_, 4);
lean_inc(v_r_449_);
lean_dec_ref(v_t_443_);
lean_inc_ref(v_inst_442_);
lean_inc(v_k_446_);
lean_inc(v_k_444_);
v___x_450_ = lean_apply_2(v_inst_442_, v_k_444_, v_k_446_);
v___x_451_ = lean_unbox(v___x_450_);
switch(v___x_451_)
{
case 0:
{
lean_dec(v_r_449_);
lean_dec(v_v_447_);
lean_dec(v_k_446_);
v_t_443_ = v_l_448_;
goto _start;
}
case 1:
{
lean_object* v___x_453_; 
lean_dec(v_r_449_);
lean_dec(v_l_448_);
lean_dec(v_k_444_);
lean_dec_ref(v_inst_442_);
v___x_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_453_, 0, v_k_446_);
lean_ctor_set(v___x_453_, 1, v_v_447_);
return v___x_453_;
}
default: 
{
lean_dec(v_l_448_);
lean_dec(v_v_447_);
lean_dec(v_k_446_);
v_t_443_ = v_r_449_;
goto _start;
}
}
}
else
{
lean_dec(v_k_444_);
lean_dec_ref(v_inst_442_);
lean_inc_ref(v_fallback_445_);
return v_fallback_445_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg___boxed(lean_object* v_inst_455_, lean_object* v_t_456_, lean_object* v_k_457_, lean_object* v_fallback_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_inst_455_, v_t_456_, v_k_457_, v_fallback_458_);
lean_dec_ref(v_fallback_458_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD(lean_object* v_00_u03b1_460_, lean_object* v_00_u03b2_461_, lean_object* v_inst_462_, lean_object* v_t_463_, lean_object* v_k_464_, lean_object* v_fallback_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_inst_462_, v_t_463_, v_k_464_, v_fallback_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___boxed(lean_object* v_00_u03b1_467_, lean_object* v_00_u03b2_468_, lean_object* v_inst_469_, lean_object* v_t_470_, lean_object* v_k_471_, lean_object* v_fallback_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l_Std_DTreeMap_Internal_Impl_getEntryD(v_00_u03b1_467_, v_00_u03b2_468_, v_inst_469_, v_t_470_, v_k_471_, v_fallback_472_);
lean_dec_ref(v_fallback_472_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object* v_inst_474_, lean_object* v_t_475_, lean_object* v_k_476_){
_start:
{
if (lean_obj_tag(v_t_475_) == 0)
{
lean_object* v_k_477_; lean_object* v_l_478_; lean_object* v_r_479_; lean_object* v___x_480_; uint8_t v___x_481_; 
v_k_477_ = lean_ctor_get(v_t_475_, 1);
lean_inc(v_k_477_);
v_l_478_ = lean_ctor_get(v_t_475_, 3);
lean_inc(v_l_478_);
v_r_479_ = lean_ctor_get(v_t_475_, 4);
lean_inc(v_r_479_);
lean_dec_ref(v_t_475_);
lean_inc_ref(v_inst_474_);
lean_inc(v_k_477_);
lean_inc(v_k_476_);
v___x_480_ = lean_apply_2(v_inst_474_, v_k_476_, v_k_477_);
v___x_481_ = lean_unbox(v___x_480_);
switch(v___x_481_)
{
case 0:
{
lean_dec(v_r_479_);
lean_dec(v_k_477_);
v_t_475_ = v_l_478_;
goto _start;
}
case 1:
{
lean_object* v___x_483_; 
lean_dec(v_r_479_);
lean_dec(v_l_478_);
lean_dec(v_k_476_);
lean_dec_ref(v_inst_474_);
v___x_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_483_, 0, v_k_477_);
return v___x_483_;
}
default: 
{
lean_dec(v_l_478_);
lean_dec(v_k_477_);
v_t_475_ = v_r_479_;
goto _start;
}
}
}
else
{
lean_object* v___x_485_; 
lean_dec(v_k_476_);
lean_dec_ref(v_inst_474_);
v___x_485_ = lean_box(0);
return v___x_485_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f(lean_object* v_00_u03b1_486_, lean_object* v_00_u03b2_487_, lean_object* v_inst_488_, lean_object* v_t_489_, lean_object* v_k_490_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_inst_488_, v_t_489_, v_k_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object* v_inst_492_, lean_object* v_t_493_, lean_object* v_k_494_){
_start:
{
lean_object* v_k_495_; lean_object* v_l_496_; lean_object* v_r_497_; lean_object* v___x_498_; uint8_t v___x_499_; 
v_k_495_ = lean_ctor_get(v_t_493_, 1);
lean_inc(v_k_495_);
v_l_496_ = lean_ctor_get(v_t_493_, 3);
lean_inc(v_l_496_);
v_r_497_ = lean_ctor_get(v_t_493_, 4);
lean_inc(v_r_497_);
lean_dec(v_t_493_);
lean_inc_ref(v_inst_492_);
lean_inc(v_k_495_);
lean_inc(v_k_494_);
v___x_498_ = lean_apply_2(v_inst_492_, v_k_494_, v_k_495_);
v___x_499_ = lean_unbox(v___x_498_);
switch(v___x_499_)
{
case 0:
{
lean_dec(v_r_497_);
lean_dec(v_k_495_);
v_t_493_ = v_l_496_;
goto _start;
}
case 1:
{
lean_dec(v_r_497_);
lean_dec(v_l_496_);
lean_dec(v_k_494_);
lean_dec_ref(v_inst_492_);
return v_k_495_;
}
default: 
{
lean_dec(v_l_496_);
lean_dec(v_k_495_);
v_t_493_ = v_r_497_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey(lean_object* v_00_u03b1_502_, lean_object* v_00_u03b2_503_, lean_object* v_inst_504_, lean_object* v_t_505_, lean_object* v_k_506_, lean_object* v_hlk_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_inst_504_, v_t_505_, v_k_506_);
return v___x_508_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v___x_510_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_511_ = lean_unsigned_to_nat(13u);
v___x_512_ = lean_unsigned_to_nat(186u);
v___x_513_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0));
v___x_514_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_515_ = l_mkPanicMessageWithDecl(v___x_514_, v___x_513_, v___x_512_, v___x_511_, v___x_510_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object* v_inst_516_, lean_object* v_t_517_, lean_object* v_k_518_, lean_object* v_inst_519_){
_start:
{
if (lean_obj_tag(v_t_517_) == 0)
{
lean_object* v_k_520_; lean_object* v_l_521_; lean_object* v_r_522_; lean_object* v___x_523_; uint8_t v___x_524_; 
v_k_520_ = lean_ctor_get(v_t_517_, 1);
lean_inc(v_k_520_);
v_l_521_ = lean_ctor_get(v_t_517_, 3);
lean_inc(v_l_521_);
v_r_522_ = lean_ctor_get(v_t_517_, 4);
lean_inc(v_r_522_);
lean_dec_ref(v_t_517_);
lean_inc_ref(v_inst_516_);
lean_inc(v_k_520_);
lean_inc(v_k_518_);
v___x_523_ = lean_apply_2(v_inst_516_, v_k_518_, v_k_520_);
v___x_524_ = lean_unbox(v___x_523_);
switch(v___x_524_)
{
case 0:
{
lean_dec(v_r_522_);
lean_dec(v_k_520_);
v_t_517_ = v_l_521_;
goto _start;
}
case 1:
{
lean_dec(v_r_522_);
lean_dec(v_l_521_);
lean_dec(v_inst_519_);
lean_dec(v_k_518_);
lean_dec_ref(v_inst_516_);
return v_k_520_;
}
default: 
{
lean_dec(v_l_521_);
lean_dec(v_k_520_);
v_t_517_ = v_r_522_;
goto _start;
}
}
}
else
{
lean_object* v___x_527_; lean_object* v___x_528_; 
lean_dec(v_k_518_);
lean_dec_ref(v_inst_516_);
v___x_527_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1);
v___x_528_ = l_panic___redArg(v_inst_519_, v___x_527_);
return v___x_528_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21(lean_object* v_00_u03b1_529_, lean_object* v_00_u03b2_530_, lean_object* v_inst_531_, lean_object* v_t_532_, lean_object* v_k_533_, lean_object* v_inst_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_inst_531_, v_t_532_, v_k_533_, v_inst_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object* v_inst_536_, lean_object* v_t_537_, lean_object* v_k_538_, lean_object* v_fallback_539_){
_start:
{
if (lean_obj_tag(v_t_537_) == 0)
{
lean_object* v_k_540_; lean_object* v_l_541_; lean_object* v_r_542_; lean_object* v___x_543_; uint8_t v___x_544_; 
v_k_540_ = lean_ctor_get(v_t_537_, 1);
lean_inc(v_k_540_);
v_l_541_ = lean_ctor_get(v_t_537_, 3);
lean_inc(v_l_541_);
v_r_542_ = lean_ctor_get(v_t_537_, 4);
lean_inc(v_r_542_);
lean_dec_ref(v_t_537_);
lean_inc_ref(v_inst_536_);
lean_inc(v_k_540_);
lean_inc(v_k_538_);
v___x_543_ = lean_apply_2(v_inst_536_, v_k_538_, v_k_540_);
v___x_544_ = lean_unbox(v___x_543_);
switch(v___x_544_)
{
case 0:
{
lean_dec(v_r_542_);
lean_dec(v_k_540_);
v_t_537_ = v_l_541_;
goto _start;
}
case 1:
{
lean_dec(v_r_542_);
lean_dec(v_l_541_);
lean_dec(v_k_538_);
lean_dec_ref(v_inst_536_);
return v_k_540_;
}
default: 
{
lean_dec(v_l_541_);
lean_dec(v_k_540_);
v_t_537_ = v_r_542_;
goto _start;
}
}
}
else
{
lean_dec(v_k_538_);
lean_dec_ref(v_inst_536_);
lean_inc(v_fallback_539_);
return v_fallback_539_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg___boxed(lean_object* v_inst_547_, lean_object* v_t_548_, lean_object* v_k_549_, lean_object* v_fallback_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_inst_547_, v_t_548_, v_k_549_, v_fallback_550_);
lean_dec(v_fallback_550_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD(lean_object* v_00_u03b1_552_, lean_object* v_00_u03b2_553_, lean_object* v_inst_554_, lean_object* v_t_555_, lean_object* v_k_556_, lean_object* v_fallback_557_){
_start:
{
lean_object* v___x_558_; 
v___x_558_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_inst_554_, v_t_555_, v_k_556_, v_fallback_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___boxed(lean_object* v_00_u03b1_559_, lean_object* v_00_u03b2_560_, lean_object* v_inst_561_, lean_object* v_t_562_, lean_object* v_k_563_, lean_object* v_fallback_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Std_DTreeMap_Internal_Impl_getKeyD(v_00_u03b1_559_, v_00_u03b2_560_, v_inst_561_, v_t_562_, v_k_563_, v_fallback_564_);
lean_dec(v_fallback_564_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object* v_inst_566_, lean_object* v_t_567_, lean_object* v_k_568_){
_start:
{
if (lean_obj_tag(v_t_567_) == 0)
{
lean_object* v_k_569_; lean_object* v_v_570_; lean_object* v_l_571_; lean_object* v_r_572_; lean_object* v___x_573_; uint8_t v___x_574_; 
v_k_569_ = lean_ctor_get(v_t_567_, 1);
lean_inc(v_k_569_);
v_v_570_ = lean_ctor_get(v_t_567_, 2);
lean_inc(v_v_570_);
v_l_571_ = lean_ctor_get(v_t_567_, 3);
lean_inc(v_l_571_);
v_r_572_ = lean_ctor_get(v_t_567_, 4);
lean_inc(v_r_572_);
lean_dec_ref(v_t_567_);
lean_inc_ref(v_inst_566_);
lean_inc(v_k_568_);
v___x_573_ = lean_apply_2(v_inst_566_, v_k_568_, v_k_569_);
v___x_574_ = lean_unbox(v___x_573_);
switch(v___x_574_)
{
case 0:
{
lean_dec(v_r_572_);
lean_dec(v_v_570_);
v_t_567_ = v_l_571_;
goto _start;
}
case 1:
{
lean_object* v___x_576_; 
lean_dec(v_r_572_);
lean_dec(v_l_571_);
lean_dec(v_k_568_);
lean_dec_ref(v_inst_566_);
v___x_576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_576_, 0, v_v_570_);
return v___x_576_;
}
default: 
{
lean_dec(v_l_571_);
lean_dec(v_v_570_);
v_t_567_ = v_r_572_;
goto _start;
}
}
}
else
{
lean_object* v___x_578_; 
lean_dec(v_k_568_);
lean_dec_ref(v_inst_566_);
v___x_578_ = lean_box(0);
return v___x_578_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f(lean_object* v_00_u03b1_579_, lean_object* v_00_u03b4_580_, lean_object* v_inst_581_, lean_object* v_t_582_, lean_object* v_k_583_){
_start:
{
lean_object* v___x_584_; 
v___x_584_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_inst_581_, v_t_582_, v_k_583_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object* v_inst_585_, lean_object* v_t_586_, lean_object* v_k_587_){
_start:
{
lean_object* v_k_588_; lean_object* v_v_589_; lean_object* v_l_590_; lean_object* v_r_591_; lean_object* v___x_592_; uint8_t v___x_593_; 
v_k_588_ = lean_ctor_get(v_t_586_, 1);
lean_inc(v_k_588_);
v_v_589_ = lean_ctor_get(v_t_586_, 2);
lean_inc(v_v_589_);
v_l_590_ = lean_ctor_get(v_t_586_, 3);
lean_inc(v_l_590_);
v_r_591_ = lean_ctor_get(v_t_586_, 4);
lean_inc(v_r_591_);
lean_dec(v_t_586_);
lean_inc_ref(v_inst_585_);
lean_inc(v_k_587_);
v___x_592_ = lean_apply_2(v_inst_585_, v_k_587_, v_k_588_);
v___x_593_ = lean_unbox(v___x_592_);
switch(v___x_593_)
{
case 0:
{
lean_dec(v_r_591_);
lean_dec(v_v_589_);
v_t_586_ = v_l_590_;
goto _start;
}
case 1:
{
lean_dec(v_r_591_);
lean_dec(v_l_590_);
lean_dec(v_k_587_);
lean_dec_ref(v_inst_585_);
return v_v_589_;
}
default: 
{
lean_dec(v_l_590_);
lean_dec(v_v_589_);
v_t_586_ = v_r_591_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get(lean_object* v_00_u03b1_596_, lean_object* v_00_u03b4_597_, lean_object* v_inst_598_, lean_object* v_t_599_, lean_object* v_k_600_, lean_object* v_hlk_601_){
_start:
{
lean_object* v___x_602_; 
v___x_602_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_inst_598_, v_t_599_, v_k_600_);
return v___x_602_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_604_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_605_ = lean_unsigned_to_nat(13u);
v___x_606_ = lean_unsigned_to_nat(227u);
v___x_607_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0));
v___x_608_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_609_ = l_mkPanicMessageWithDecl(v___x_608_, v___x_607_, v___x_606_, v___x_605_, v___x_604_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object* v_inst_610_, lean_object* v_inst_611_, lean_object* v_t_612_, lean_object* v_k_613_){
_start:
{
if (lean_obj_tag(v_t_612_) == 0)
{
lean_object* v_k_614_; lean_object* v_v_615_; lean_object* v_l_616_; lean_object* v_r_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_k_614_ = lean_ctor_get(v_t_612_, 1);
lean_inc(v_k_614_);
v_v_615_ = lean_ctor_get(v_t_612_, 2);
lean_inc(v_v_615_);
v_l_616_ = lean_ctor_get(v_t_612_, 3);
lean_inc(v_l_616_);
v_r_617_ = lean_ctor_get(v_t_612_, 4);
lean_inc(v_r_617_);
lean_dec_ref(v_t_612_);
lean_inc_ref(v_inst_610_);
lean_inc(v_k_613_);
v___x_618_ = lean_apply_2(v_inst_610_, v_k_613_, v_k_614_);
v___x_619_ = lean_unbox(v___x_618_);
switch(v___x_619_)
{
case 0:
{
lean_dec(v_r_617_);
lean_dec(v_v_615_);
v_t_612_ = v_l_616_;
goto _start;
}
case 1:
{
lean_dec(v_r_617_);
lean_dec(v_l_616_);
lean_dec(v_k_613_);
lean_dec(v_inst_611_);
lean_dec_ref(v_inst_610_);
return v_v_615_;
}
default: 
{
lean_dec(v_l_616_);
lean_dec(v_v_615_);
v_t_612_ = v_r_617_;
goto _start;
}
}
}
else
{
lean_object* v___x_622_; lean_object* v___x_623_; 
lean_dec(v_k_613_);
lean_dec_ref(v_inst_610_);
v___x_622_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1);
v___x_623_ = l_panic___redArg(v_inst_611_, v___x_622_);
return v___x_623_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21(lean_object* v_00_u03b1_624_, lean_object* v_00_u03b4_625_, lean_object* v_inst_626_, lean_object* v_inst_627_, lean_object* v_t_628_, lean_object* v_k_629_){
_start:
{
lean_object* v___x_630_; 
v___x_630_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_inst_626_, v_inst_627_, v_t_628_, v_k_629_);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object* v_inst_631_, lean_object* v_t_632_, lean_object* v_k_633_, lean_object* v_fallback_634_){
_start:
{
if (lean_obj_tag(v_t_632_) == 0)
{
lean_object* v_k_635_; lean_object* v_v_636_; lean_object* v_l_637_; lean_object* v_r_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
v_k_635_ = lean_ctor_get(v_t_632_, 1);
lean_inc(v_k_635_);
v_v_636_ = lean_ctor_get(v_t_632_, 2);
lean_inc(v_v_636_);
v_l_637_ = lean_ctor_get(v_t_632_, 3);
lean_inc(v_l_637_);
v_r_638_ = lean_ctor_get(v_t_632_, 4);
lean_inc(v_r_638_);
lean_dec_ref(v_t_632_);
lean_inc_ref(v_inst_631_);
lean_inc(v_k_633_);
v___x_639_ = lean_apply_2(v_inst_631_, v_k_633_, v_k_635_);
v___x_640_ = lean_unbox(v___x_639_);
switch(v___x_640_)
{
case 0:
{
lean_dec(v_r_638_);
lean_dec(v_v_636_);
v_t_632_ = v_l_637_;
goto _start;
}
case 1:
{
lean_dec(v_r_638_);
lean_dec(v_l_637_);
lean_dec(v_k_633_);
lean_dec_ref(v_inst_631_);
return v_v_636_;
}
default: 
{
lean_dec(v_l_637_);
lean_dec(v_v_636_);
v_t_632_ = v_r_638_;
goto _start;
}
}
}
else
{
lean_dec(v_k_633_);
lean_dec_ref(v_inst_631_);
lean_inc(v_fallback_634_);
return v_fallback_634_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg___boxed(lean_object* v_inst_643_, lean_object* v_t_644_, lean_object* v_k_645_, lean_object* v_fallback_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_inst_643_, v_t_644_, v_k_645_, v_fallback_646_);
lean_dec(v_fallback_646_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD(lean_object* v_00_u03b1_648_, lean_object* v_00_u03b4_649_, lean_object* v_inst_650_, lean_object* v_t_651_, lean_object* v_k_652_, lean_object* v_fallback_653_){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_inst_650_, v_t_651_, v_k_652_, v_fallback_653_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___boxed(lean_object* v_00_u03b1_655_, lean_object* v_00_u03b4_656_, lean_object* v_inst_657_, lean_object* v_t_658_, lean_object* v_k_659_, lean_object* v_fallback_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Std_DTreeMap_Internal_Impl_Const_getD(v_00_u03b1_655_, v_00_u03b4_656_, v_inst_657_, v_t_658_, v_k_659_, v_fallback_660_);
lean_dec(v_fallback_660_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg___lam__1(lean_object* v_f_662_, lean_object* v_k_663_, lean_object* v_v_664_, lean_object* v_toBind_665_, lean_object* v___f_666_, lean_object* v_left_667_){
_start:
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = lean_apply_3(v_f_662_, v_left_667_, v_k_663_, v_v_664_);
v___x_669_ = lean_apply_4(v_toBind_665_, lean_box(0), lean_box(0), v___x_668_, v___f_666_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg(lean_object* v_inst_670_, lean_object* v_f_671_, lean_object* v_init_672_, lean_object* v_x_673_){
_start:
{
if (lean_obj_tag(v_x_673_) == 0)
{
lean_object* v_toBind_674_; lean_object* v_k_675_; lean_object* v_v_676_; lean_object* v_l_677_; lean_object* v_r_678_; lean_object* v___f_679_; lean_object* v___f_680_; lean_object* v___x_681_; lean_object* v___x_682_; 
v_toBind_674_ = lean_ctor_get(v_inst_670_, 1);
lean_inc(v_toBind_674_);
v_k_675_ = lean_ctor_get(v_x_673_, 1);
lean_inc(v_k_675_);
v_v_676_ = lean_ctor_get(v_x_673_, 2);
lean_inc(v_v_676_);
v_l_677_ = lean_ctor_get(v_x_673_, 3);
lean_inc(v_l_677_);
v_r_678_ = lean_ctor_get(v_x_673_, 4);
lean_inc(v_r_678_);
lean_dec_ref(v_x_673_);
lean_inc(v_f_671_);
lean_inc_ref(v_inst_670_);
v___f_679_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldlM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_679_, 0, v_inst_670_);
lean_closure_set(v___f_679_, 1, v_f_671_);
lean_closure_set(v___f_679_, 2, v_r_678_);
lean_inc(v_toBind_674_);
lean_inc(v_f_671_);
v___f_680_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldlM___redArg___lam__1), 6, 5);
lean_closure_set(v___f_680_, 0, v_f_671_);
lean_closure_set(v___f_680_, 1, v_k_675_);
lean_closure_set(v___f_680_, 2, v_v_676_);
lean_closure_set(v___f_680_, 3, v_toBind_674_);
lean_closure_set(v___f_680_, 4, v___f_679_);
v___x_681_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_670_, v_f_671_, v_init_672_, v_l_677_);
v___x_682_ = lean_apply_4(v_toBind_674_, lean_box(0), lean_box(0), v___x_681_, v___f_680_);
return v___x_682_;
}
else
{
lean_object* v_toApplicative_683_; lean_object* v_toPure_684_; lean_object* v___x_685_; 
v_toApplicative_683_ = lean_ctor_get(v_inst_670_, 0);
lean_inc_ref(v_toApplicative_683_);
lean_dec(v_f_671_);
lean_dec_ref(v_inst_670_);
v_toPure_684_ = lean_ctor_get(v_toApplicative_683_, 1);
lean_inc(v_toPure_684_);
lean_dec_ref(v_toApplicative_683_);
v___x_685_ = lean_apply_2(v_toPure_684_, lean_box(0), v_init_672_);
return v___x_685_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___redArg___lam__0(lean_object* v_inst_686_, lean_object* v_f_687_, lean_object* v_r_688_, lean_object* v_middle_689_){
_start:
{
lean_object* v___x_690_; 
v___x_690_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_686_, v_f_687_, v_middle_689_, v_r_688_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM(lean_object* v_00_u03b1_691_, lean_object* v_00_u03b2_692_, lean_object* v_00_u03b4_693_, lean_object* v_m_694_, lean_object* v_inst_695_, lean_object* v_f_696_, lean_object* v_init_697_, lean_object* v_x_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_695_, v_f_696_, v_init_697_, v_x_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0(lean_object* v_f_700_, lean_object* v_x1_701_, lean_object* v_x2_702_, lean_object* v_x3_703_){
_start:
{
lean_object* v___x_704_; 
v___x_704_ = lean_apply_3(v_f_700_, v_x1_701_, v_x2_702_, v_x3_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object* v_f_724_, lean_object* v_init_725_, lean_object* v_t_726_){
_start:
{
lean_object* v___f_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v___f_727_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_727_, 0, v_f_724_);
v___x_728_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_729_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v___x_728_, v___f_727_, v_init_725_, v_t_726_);
return v___x_729_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl(lean_object* v_00_u03b1_730_, lean_object* v_00_u03b2_731_, lean_object* v_00_u03b4_732_, lean_object* v_f_733_, lean_object* v_init_734_, lean_object* v_t_735_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_733_, v_init_734_, v_t_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg___lam__1(lean_object* v_f_737_, lean_object* v_k_738_, lean_object* v_v_739_, lean_object* v_toBind_740_, lean_object* v___f_741_, lean_object* v_right_742_){
_start:
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = lean_apply_3(v_f_737_, v_k_738_, v_v_739_, v_right_742_);
v___x_744_ = lean_apply_4(v_toBind_740_, lean_box(0), lean_box(0), v___x_743_, v___f_741_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg(lean_object* v_inst_745_, lean_object* v_f_746_, lean_object* v_init_747_, lean_object* v_x_748_){
_start:
{
if (lean_obj_tag(v_x_748_) == 0)
{
lean_object* v_toBind_749_; lean_object* v_k_750_; lean_object* v_v_751_; lean_object* v_l_752_; lean_object* v_r_753_; lean_object* v___f_754_; lean_object* v___f_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v_toBind_749_ = lean_ctor_get(v_inst_745_, 1);
lean_inc(v_toBind_749_);
v_k_750_ = lean_ctor_get(v_x_748_, 1);
lean_inc(v_k_750_);
v_v_751_ = lean_ctor_get(v_x_748_, 2);
lean_inc(v_v_751_);
v_l_752_ = lean_ctor_get(v_x_748_, 3);
lean_inc(v_l_752_);
v_r_753_ = lean_ctor_get(v_x_748_, 4);
lean_inc(v_r_753_);
lean_dec_ref(v_x_748_);
lean_inc(v_f_746_);
lean_inc_ref(v_inst_745_);
v___f_754_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldrM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_754_, 0, v_inst_745_);
lean_closure_set(v___f_754_, 1, v_f_746_);
lean_closure_set(v___f_754_, 2, v_l_752_);
lean_inc(v_toBind_749_);
lean_inc(v_f_746_);
v___f_755_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldrM___redArg___lam__1), 6, 5);
lean_closure_set(v___f_755_, 0, v_f_746_);
lean_closure_set(v___f_755_, 1, v_k_750_);
lean_closure_set(v___f_755_, 2, v_v_751_);
lean_closure_set(v___f_755_, 3, v_toBind_749_);
lean_closure_set(v___f_755_, 4, v___f_754_);
v___x_756_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_745_, v_f_746_, v_init_747_, v_r_753_);
v___x_757_ = lean_apply_4(v_toBind_749_, lean_box(0), lean_box(0), v___x_756_, v___f_755_);
return v___x_757_;
}
else
{
lean_object* v_toApplicative_758_; lean_object* v_toPure_759_; lean_object* v___x_760_; 
v_toApplicative_758_ = lean_ctor_get(v_inst_745_, 0);
lean_inc_ref(v_toApplicative_758_);
lean_dec(v_f_746_);
lean_dec_ref(v_inst_745_);
v_toPure_759_ = lean_ctor_get(v_toApplicative_758_, 1);
lean_inc(v_toPure_759_);
lean_dec_ref(v_toApplicative_758_);
v___x_760_ = lean_apply_2(v_toPure_759_, lean_box(0), v_init_747_);
return v___x_760_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___redArg___lam__0(lean_object* v_inst_761_, lean_object* v_f_762_, lean_object* v_l_763_, lean_object* v_middle_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_761_, v_f_762_, v_middle_764_, v_l_763_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM(lean_object* v_00_u03b1_766_, lean_object* v_00_u03b2_767_, lean_object* v_00_u03b4_768_, lean_object* v_m_769_, lean_object* v_inst_770_, lean_object* v_f_771_, lean_object* v_init_772_, lean_object* v_x_773_){
_start:
{
lean_object* v___x_774_; 
v___x_774_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v_inst_770_, v_f_771_, v_init_772_, v_x_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr___redArg(lean_object* v_f_775_, lean_object* v_init_776_, lean_object* v_t_777_){
_start:
{
lean_object* v___f_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___f_778_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_778_, 0, v_f_775_);
v___x_779_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_780_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_779_, v___f_778_, v_init_776_, v_t_777_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr(lean_object* v_00_u03b1_781_, lean_object* v_00_u03b2_782_, lean_object* v_00_u03b4_783_, lean_object* v_f_784_, lean_object* v_init_785_, lean_object* v_t_786_){
_start:
{
lean_object* v___f_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v___f_787_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_787_, 0, v_f_784_);
v___x_788_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_789_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_788_, v___f_787_, v_init_785_, v_t_786_);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0(lean_object* v_f_790_, lean_object* v_x_791_, lean_object* v_k_792_, lean_object* v_v_793_){
_start:
{
lean_object* v___x_794_; 
v___x_794_ = lean_apply_2(v_f_790_, v_k_792_, v_v_793_);
return v___x_794_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg(lean_object* v_inst_795_, lean_object* v_f_796_, lean_object* v_t_797_){
_start:
{
lean_object* v___f_798_; lean_object* v___x_799_; lean_object* v___x_800_; 
v___f_798_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_798_, 0, v_f_796_);
v___x_799_ = lean_box(0);
v___x_800_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_795_, v___f_798_, v___x_799_, v_t_797_);
return v___x_800_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM(lean_object* v_00_u03b1_801_, lean_object* v_00_u03b2_802_, lean_object* v_m_803_, lean_object* v_inst_804_, lean_object* v_f_805_, lean_object* v_t_806_){
_start:
{
lean_object* v___f_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v___f_807_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_807_, 0, v_f_805_);
v___x_808_ = lean_box(0);
v___x_809_ = l_Std_DTreeMap_Internal_Impl_foldlM___redArg(v_inst_804_, v___f_807_, v___x_808_, v_t_806_);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__0(lean_object* v_toPure_810_, lean_object* v_d_811_){
_start:
{
lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_812_, 0, v_d_811_);
v___x_813_ = lean_apply_2(v_toPure_810_, lean_box(0), v___x_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__2(lean_object* v___f_814_, lean_object* v_f_815_, lean_object* v_k_816_, lean_object* v_v_817_, lean_object* v_toBind_818_, lean_object* v___f_819_, lean_object* v_____do__lift_820_){
_start:
{
if (lean_obj_tag(v_____do__lift_820_) == 0)
{
lean_object* v_a_821_; lean_object* v___x_822_; 
lean_dec(v___f_819_);
lean_dec(v_toBind_818_);
lean_dec(v_v_817_);
lean_dec(v_k_816_);
lean_dec(v_f_815_);
v_a_821_ = lean_ctor_get(v_____do__lift_820_, 0);
lean_inc(v_a_821_);
lean_dec_ref(v_____do__lift_820_);
v___x_822_ = lean_apply_1(v___f_814_, v_a_821_);
return v___x_822_;
}
else
{
lean_object* v_a_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
lean_dec(v___f_814_);
v_a_823_ = lean_ctor_get(v_____do__lift_820_, 0);
lean_inc(v_a_823_);
lean_dec_ref(v_____do__lift_820_);
v___x_824_ = lean_apply_3(v_f_815_, v_k_816_, v_v_817_, v_a_823_);
v___x_825_ = lean_apply_4(v_toBind_818_, lean_box(0), lean_box(0), v___x_824_, v___f_819_);
return v___x_825_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg(lean_object* v_inst_826_, lean_object* v_f_827_, lean_object* v_init_828_, lean_object* v_x_829_){
_start:
{
if (lean_obj_tag(v_x_829_) == 0)
{
lean_object* v_toApplicative_830_; lean_object* v_toBind_831_; lean_object* v_toPure_832_; lean_object* v_k_833_; lean_object* v_v_834_; lean_object* v_l_835_; lean_object* v_r_836_; lean_object* v___f_837_; lean_object* v___f_838_; lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v_toApplicative_830_ = lean_ctor_get(v_inst_826_, 0);
v_toBind_831_ = lean_ctor_get(v_inst_826_, 1);
lean_inc(v_toBind_831_);
v_toPure_832_ = lean_ctor_get(v_toApplicative_830_, 1);
v_k_833_ = lean_ctor_get(v_x_829_, 1);
lean_inc(v_k_833_);
v_v_834_ = lean_ctor_get(v_x_829_, 2);
lean_inc(v_v_834_);
v_l_835_ = lean_ctor_get(v_x_829_, 3);
lean_inc(v_l_835_);
v_r_836_ = lean_ctor_get(v_x_829_, 4);
lean_inc(v_r_836_);
lean_dec_ref(v_x_829_);
lean_inc(v_toPure_832_);
v___f_837_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__0), 2, 1);
lean_closure_set(v___f_837_, 0, v_toPure_832_);
lean_inc(v_f_827_);
lean_inc_ref(v_inst_826_);
lean_inc_ref(v___f_837_);
v___f_838_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__1), 5, 4);
lean_closure_set(v___f_838_, 0, v___f_837_);
lean_closure_set(v___f_838_, 1, v_inst_826_);
lean_closure_set(v___f_838_, 2, v_f_827_);
lean_closure_set(v___f_838_, 3, v_r_836_);
lean_inc(v_toBind_831_);
lean_inc(v_f_827_);
v___f_839_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__2), 7, 6);
lean_closure_set(v___f_839_, 0, v___f_837_);
lean_closure_set(v___f_839_, 1, v_f_827_);
lean_closure_set(v___f_839_, 2, v_k_833_);
lean_closure_set(v___f_839_, 3, v_v_834_);
lean_closure_set(v___f_839_, 4, v_toBind_831_);
lean_closure_set(v___f_839_, 5, v___f_838_);
v___x_840_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_826_, v_f_827_, v_init_828_, v_l_835_);
v___x_841_ = lean_apply_4(v_toBind_831_, lean_box(0), lean_box(0), v___x_840_, v___f_839_);
return v___x_841_;
}
else
{
lean_object* v_toApplicative_842_; lean_object* v_toPure_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
v_toApplicative_842_ = lean_ctor_get(v_inst_826_, 0);
lean_inc_ref(v_toApplicative_842_);
lean_dec(v_f_827_);
lean_dec_ref(v_inst_826_);
v_toPure_843_ = lean_ctor_get(v_toApplicative_842_, 1);
lean_inc(v_toPure_843_);
lean_dec_ref(v_toApplicative_842_);
v___x_844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_844_, 0, v_init_828_);
v___x_845_ = lean_apply_2(v_toPure_843_, lean_box(0), v___x_844_);
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___redArg___lam__1(lean_object* v___f_846_, lean_object* v_inst_847_, lean_object* v_f_848_, lean_object* v_r_849_, lean_object* v_____do__lift_850_){
_start:
{
if (lean_obj_tag(v_____do__lift_850_) == 0)
{
lean_object* v_a_851_; lean_object* v___x_852_; 
lean_dec(v_r_849_);
lean_dec(v_f_848_);
lean_dec_ref(v_inst_847_);
v_a_851_ = lean_ctor_get(v_____do__lift_850_, 0);
lean_inc(v_a_851_);
lean_dec_ref(v_____do__lift_850_);
v___x_852_ = lean_apply_1(v___f_846_, v_a_851_);
return v___x_852_;
}
else
{
lean_object* v_a_853_; lean_object* v___x_854_; 
lean_dec(v___f_846_);
v_a_853_ = lean_ctor_get(v_____do__lift_850_, 0);
lean_inc(v_a_853_);
lean_dec_ref(v_____do__lift_850_);
v___x_854_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_847_, v_f_848_, v_a_853_, v_r_849_);
return v___x_854_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep(lean_object* v_00_u03b1_855_, lean_object* v_00_u03b2_856_, lean_object* v_00_u03b4_857_, lean_object* v_m_858_, lean_object* v_inst_859_, lean_object* v_f_860_, lean_object* v_init_861_, lean_object* v_x_862_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_859_, v_f_860_, v_init_861_, v_x_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0(lean_object* v_toPure_864_, lean_object* v_____do__lift_865_){
_start:
{
lean_object* v_a_866_; lean_object* v___x_867_; 
v_a_866_ = lean_ctor_get(v_____do__lift_865_, 0);
lean_inc(v_a_866_);
lean_dec_ref(v_____do__lift_865_);
v___x_867_ = lean_apply_2(v_toPure_864_, lean_box(0), v_a_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg(lean_object* v_inst_868_, lean_object* v_f_869_, lean_object* v_init_870_, lean_object* v_t_871_){
_start:
{
lean_object* v_toApplicative_872_; lean_object* v_toBind_873_; lean_object* v_toPure_874_; lean_object* v___x_875_; lean_object* v___f_876_; lean_object* v___x_877_; 
v_toApplicative_872_ = lean_ctor_get(v_inst_868_, 0);
v_toBind_873_ = lean_ctor_get(v_inst_868_, 1);
lean_inc(v_toBind_873_);
v_toPure_874_ = lean_ctor_get(v_toApplicative_872_, 1);
lean_inc(v_toPure_874_);
v___x_875_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_868_, v_f_869_, v_init_870_, v_t_871_);
v___f_876_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_876_, 0, v_toPure_874_);
v___x_877_ = lean_apply_4(v_toBind_873_, lean_box(0), lean_box(0), v___x_875_, v___f_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn(lean_object* v_00_u03b1_878_, lean_object* v_00_u03b2_879_, lean_object* v_00_u03b4_880_, lean_object* v_m_881_, lean_object* v_inst_882_, lean_object* v_f_883_, lean_object* v_init_884_, lean_object* v_t_885_){
_start:
{
lean_object* v_toApplicative_886_; lean_object* v_toBind_887_; lean_object* v_toPure_888_; lean_object* v___x_889_; lean_object* v___f_890_; lean_object* v___x_891_; 
v_toApplicative_886_ = lean_ctor_get(v_inst_882_, 0);
v_toBind_887_ = lean_ctor_get(v_inst_882_, 1);
lean_inc(v_toBind_887_);
v_toPure_888_ = lean_ctor_get(v_toApplicative_886_, 1);
lean_inc(v_toPure_888_);
v___x_889_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_882_, v_f_883_, v_init_884_, v_t_885_);
v___f_890_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_890_, 0, v_toPure_888_);
v___x_891_ = lean_apply_4(v_toBind_887_, lean_box(0), lean_box(0), v___x_889_, v___f_890_);
return v___x_891_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_892_, lean_object* v_a_893_, lean_object* v_b_894_, lean_object* v_acc_895_){
_start:
{
lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_896_, 0, v_a_893_);
lean_ctor_set(v___x_896_, 1, v_b_894_);
v___x_897_ = lean_apply_2(v_f_892_, v___x_896_, v_acc_895_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_898_, lean_object* v_00_u03b2_899_, lean_object* v_m_900_, lean_object* v_init_901_, lean_object* v_f_902_){
_start:
{
lean_object* v_toApplicative_903_; lean_object* v_toBind_904_; lean_object* v_toPure_905_; lean_object* v___f_906_; lean_object* v___x_907_; lean_object* v___f_908_; lean_object* v___x_909_; 
v_toApplicative_903_ = lean_ctor_get(v_inst_898_, 0);
v_toBind_904_ = lean_ctor_get(v_inst_898_, 1);
lean_inc(v_toBind_904_);
v_toPure_905_ = lean_ctor_get(v_toApplicative_903_, 1);
lean_inc(v_toPure_905_);
v___f_906_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_906_, 0, v_f_902_);
v___x_907_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v_inst_898_, v___f_906_, v_init_901_, v_m_900_);
v___f_908_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_908_, 0, v_toPure_905_);
v___x_909_ = lean_apply_4(v_toBind_904_, lean_box(0), lean_box(0), v___x_907_, v___f_908_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg(lean_object* v_inst_910_){
_start:
{
lean_object* v___f_911_; 
v___f_911_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_911_, 0, v_inst_910_);
return v___f_911_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad(lean_object* v_00_u03b1_912_, lean_object* v_00_u03b2_913_, lean_object* v_m_914_, lean_object* v_inst_915_){
_start:
{
lean_object* v___f_916_; 
v___f_916_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_916_, 0, v_inst_915_);
return v___f_916_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0(lean_object* v_p_917_, lean_object* v___x_918_, lean_object* v___x_919_, lean_object* v_a_920_, lean_object* v_b_921_, lean_object* v_acc_922_){
_start:
{
lean_object* v___x_923_; uint8_t v___x_924_; 
v___x_923_ = lean_apply_2(v_p_917_, v_a_920_, v_b_921_);
v___x_924_ = lean_unbox(v___x_923_);
if (v___x_924_ == 0)
{
lean_object* v___x_925_; 
v___x_925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_925_, 0, v___x_918_);
return v___x_925_;
}
else
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
lean_dec_ref(v___x_918_);
v___x_926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_926_, 0, v___x_923_);
v___x_927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_927_, 0, v___x_926_);
lean_ctor_set(v___x_927_, 1, v___x_919_);
v___x_928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_928_, 0, v___x_927_);
return v___x_928_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed(lean_object* v_p_929_, lean_object* v___x_930_, lean_object* v___x_931_, lean_object* v_a_932_, lean_object* v_b_933_, lean_object* v_acc_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0(v_p_929_, v___x_930_, v___x_931_, v_a_932_, v_b_933_, v_acc_934_);
lean_dec_ref(v_acc_934_);
return v_res_935_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any___redArg(lean_object* v_t_939_, lean_object* v_p_940_){
_start:
{
lean_object* v___y_942_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___f_950_; lean_object* v___x_951_; lean_object* v_a_952_; 
v___x_947_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_948_ = lean_box(0);
v___x_949_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_950_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_950_, 0, v_p_940_);
lean_closure_set(v___f_950_, 1, v___x_949_);
lean_closure_set(v___f_950_, 2, v___x_948_);
v___x_951_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_947_, v___f_950_, v___x_949_, v_t_939_);
v_a_952_ = lean_ctor_get(v___x_951_, 0);
lean_inc(v_a_952_);
lean_dec(v___x_951_);
v___y_942_ = v_a_952_;
goto v___jp_941_;
v___jp_941_:
{
lean_object* v_fst_943_; 
v_fst_943_ = lean_ctor_get(v___y_942_, 0);
lean_inc(v_fst_943_);
lean_dec_ref(v___y_942_);
if (lean_obj_tag(v_fst_943_) == 0)
{
uint8_t v___x_944_; 
v___x_944_ = 0;
return v___x_944_;
}
else
{
lean_object* v_val_945_; uint8_t v___x_946_; 
v_val_945_ = lean_ctor_get(v_fst_943_, 0);
lean_inc(v_val_945_);
lean_dec_ref(v_fst_943_);
v___x_946_ = lean_unbox(v_val_945_);
lean_dec(v_val_945_);
return v___x_946_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___boxed(lean_object* v_t_953_, lean_object* v_p_954_){
_start:
{
uint8_t v_res_955_; lean_object* v_r_956_; 
v_res_955_ = l_Std_DTreeMap_Internal_Impl_any___redArg(v_t_953_, v_p_954_);
v_r_956_ = lean_box(v_res_955_);
return v_r_956_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any(lean_object* v_00_u03b1_957_, lean_object* v_00_u03b2_958_, lean_object* v_t_959_, lean_object* v_p_960_){
_start:
{
lean_object* v___y_962_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___f_970_; lean_object* v___x_971_; lean_object* v_a_972_; 
v___x_967_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_968_ = lean_box(0);
v___x_969_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_970_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_970_, 0, v_p_960_);
lean_closure_set(v___f_970_, 1, v___x_969_);
lean_closure_set(v___f_970_, 2, v___x_968_);
v___x_971_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_967_, v___f_970_, v___x_969_, v_t_959_);
v_a_972_ = lean_ctor_get(v___x_971_, 0);
lean_inc(v_a_972_);
lean_dec(v___x_971_);
v___y_962_ = v_a_972_;
goto v___jp_961_;
v___jp_961_:
{
lean_object* v_fst_963_; 
v_fst_963_ = lean_ctor_get(v___y_962_, 0);
lean_inc(v_fst_963_);
lean_dec_ref(v___y_962_);
if (lean_obj_tag(v_fst_963_) == 0)
{
uint8_t v___x_964_; 
v___x_964_ = 0;
return v___x_964_;
}
else
{
lean_object* v_val_965_; uint8_t v___x_966_; 
v_val_965_ = lean_ctor_get(v_fst_963_, 0);
lean_inc(v_val_965_);
lean_dec_ref(v_fst_963_);
v___x_966_ = lean_unbox(v_val_965_);
lean_dec(v_val_965_);
return v___x_966_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___boxed(lean_object* v_00_u03b1_973_, lean_object* v_00_u03b2_974_, lean_object* v_t_975_, lean_object* v_p_976_){
_start:
{
uint8_t v_res_977_; lean_object* v_r_978_; 
v_res_977_ = l_Std_DTreeMap_Internal_Impl_any(v_00_u03b1_973_, v_00_u03b2_974_, v_t_975_, v_p_976_);
v_r_978_ = lean_box(v_res_977_);
return v_r_978_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0(lean_object* v_p_979_, lean_object* v___x_980_, lean_object* v___x_981_, lean_object* v_a_982_, lean_object* v_b_983_, lean_object* v_acc_984_){
_start:
{
lean_object* v___x_985_; uint8_t v___x_986_; 
v___x_985_ = lean_apply_2(v_p_979_, v_a_982_, v_b_983_);
v___x_986_ = lean_unbox(v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
lean_dec_ref(v___x_981_);
v___x_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_987_, 0, v___x_985_);
v___x_988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_988_, 0, v___x_987_);
lean_ctor_set(v___x_988_, 1, v___x_980_);
v___x_989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_989_, 0, v___x_988_);
return v___x_989_;
}
else
{
lean_object* v___x_990_; 
v___x_990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_990_, 0, v___x_981_);
return v___x_990_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed(lean_object* v_p_991_, lean_object* v___x_992_, lean_object* v___x_993_, lean_object* v_a_994_, lean_object* v_b_995_, lean_object* v_acc_996_){
_start:
{
lean_object* v_res_997_; 
v_res_997_ = l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0(v_p_991_, v___x_992_, v___x_993_, v_a_994_, v_b_995_, v_acc_996_);
lean_dec_ref(v_acc_996_);
return v_res_997_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all___redArg(lean_object* v_t_998_, lean_object* v_p_999_){
_start:
{
lean_object* v___y_1001_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___f_1009_; lean_object* v___x_1010_; lean_object* v_a_1011_; 
v___x_1006_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1007_ = lean_box(0);
v___x_1008_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_1009_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1009_, 0, v_p_999_);
lean_closure_set(v___f_1009_, 1, v___x_1007_);
lean_closure_set(v___f_1009_, 2, v___x_1008_);
v___x_1010_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1006_, v___f_1009_, v___x_1008_, v_t_998_);
v_a_1011_ = lean_ctor_get(v___x_1010_, 0);
lean_inc(v_a_1011_);
lean_dec(v___x_1010_);
v___y_1001_ = v_a_1011_;
goto v___jp_1000_;
v___jp_1000_:
{
lean_object* v_fst_1002_; 
v_fst_1002_ = lean_ctor_get(v___y_1001_, 0);
lean_inc(v_fst_1002_);
lean_dec_ref(v___y_1001_);
if (lean_obj_tag(v_fst_1002_) == 0)
{
uint8_t v___x_1003_; 
v___x_1003_ = 1;
return v___x_1003_;
}
else
{
lean_object* v_val_1004_; uint8_t v___x_1005_; 
v_val_1004_ = lean_ctor_get(v_fst_1002_, 0);
lean_inc(v_val_1004_);
lean_dec_ref(v_fst_1002_);
v___x_1005_ = lean_unbox(v_val_1004_);
lean_dec(v_val_1004_);
return v___x_1005_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___boxed(lean_object* v_t_1012_, lean_object* v_p_1013_){
_start:
{
uint8_t v_res_1014_; lean_object* v_r_1015_; 
v_res_1014_ = l_Std_DTreeMap_Internal_Impl_all___redArg(v_t_1012_, v_p_1013_);
v_r_1015_ = lean_box(v_res_1014_);
return v_r_1015_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all(lean_object* v_00_u03b1_1016_, lean_object* v_00_u03b2_1017_, lean_object* v_t_1018_, lean_object* v_p_1019_){
_start:
{
lean_object* v___y_1021_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___f_1029_; lean_object* v___x_1030_; lean_object* v_a_1031_; 
v___x_1026_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1027_ = lean_box(0);
v___x_1028_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_1029_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1029_, 0, v_p_1019_);
lean_closure_set(v___f_1029_, 1, v___x_1027_);
lean_closure_set(v___f_1029_, 2, v___x_1028_);
v___x_1030_ = l_Std_DTreeMap_Internal_Impl_forInStep___redArg(v___x_1026_, v___f_1029_, v___x_1028_, v_t_1018_);
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1031_);
lean_dec(v___x_1030_);
v___y_1021_ = v_a_1031_;
goto v___jp_1020_;
v___jp_1020_:
{
lean_object* v_fst_1022_; 
v_fst_1022_ = lean_ctor_get(v___y_1021_, 0);
lean_inc(v_fst_1022_);
lean_dec_ref(v___y_1021_);
if (lean_obj_tag(v_fst_1022_) == 0)
{
uint8_t v___x_1023_; 
v___x_1023_ = 1;
return v___x_1023_;
}
else
{
lean_object* v_val_1024_; uint8_t v___x_1025_; 
v_val_1024_ = lean_ctor_get(v_fst_1022_, 0);
lean_inc(v_val_1024_);
lean_dec_ref(v_fst_1022_);
v___x_1025_ = lean_unbox(v_val_1024_);
lean_dec(v_val_1024_);
return v___x_1025_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___boxed(lean_object* v_00_u03b1_1032_, lean_object* v_00_u03b2_1033_, lean_object* v_t_1034_, lean_object* v_p_1035_){
_start:
{
uint8_t v_res_1036_; lean_object* v_r_1037_; 
v_res_1036_ = l_Std_DTreeMap_Internal_Impl_all(v_00_u03b1_1032_, v_00_u03b2_1033_, v_t_1034_, v_p_1035_);
v_r_1037_ = lean_box(v_res_1036_);
return v_r_1037_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0(lean_object* v_x1_1038_, lean_object* v_x2_1039_, lean_object* v_x3_1040_){
_start:
{
lean_object* v___x_1041_; 
v___x_1041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1041_, 0, v_x1_1038_);
lean_ctor_set(v___x_1041_, 1, v_x3_1040_);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0___boxed(lean_object* v_x1_1042_, lean_object* v_x2_1043_, lean_object* v_x3_1044_){
_start:
{
lean_object* v_res_1045_; 
v_res_1045_ = l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0(v_x1_1042_, v_x2_1043_, v_x3_1044_);
lean_dec(v_x2_1043_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg(lean_object* v_t_1047_){
_start:
{
lean_object* v___f_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___f_1048_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0));
v___x_1049_ = lean_box(0);
v___x_1050_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1051_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1050_, v___f_1048_, v___x_1049_, v_t_1047_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys(lean_object* v_00_u03b1_1052_, lean_object* v_00_u03b2_1053_, lean_object* v_t_1054_){
_start:
{
lean_object* v___f_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___f_1055_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0));
v___x_1056_ = lean_box(0);
v___x_1057_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1058_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1057_, v___f_1055_, v___x_1056_, v_t_1054_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0(lean_object* v_l_1059_, lean_object* v_k_1060_, lean_object* v_x_1061_){
_start:
{
lean_object* v___x_1062_; 
v___x_1062_ = lean_array_push(v_l_1059_, v_k_1060_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0___boxed(lean_object* v_l_1063_, lean_object* v_k_1064_, lean_object* v_x_1065_){
_start:
{
lean_object* v_res_1066_; 
v_res_1066_ = l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0(v_l_1063_, v_k_1064_, v_x_1065_);
lean_dec(v_x_1065_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg(lean_object* v_t_1068_){
_start:
{
lean_object* v___f_1069_; lean_object* v___y_1071_; 
v___f_1069_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_1068_) == 0)
{
lean_object* v_size_1074_; 
v_size_1074_ = lean_ctor_get(v_t_1068_, 0);
lean_inc(v_size_1074_);
v___y_1071_ = v_size_1074_;
goto v___jp_1070_;
}
else
{
lean_object* v___x_1075_; 
v___x_1075_ = lean_unsigned_to_nat(0u);
v___y_1071_ = v___x_1075_;
goto v___jp_1070_;
}
v___jp_1070_:
{
lean_object* v___x_1072_; lean_object* v___x_1073_; 
v___x_1072_ = lean_mk_empty_array_with_capacity(v___y_1071_);
lean_dec(v___y_1071_);
v___x_1073_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1069_, v___x_1072_, v_t_1068_);
return v___x_1073_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray(lean_object* v_00_u03b1_1076_, lean_object* v_00_u03b2_1077_, lean_object* v_t_1078_){
_start:
{
lean_object* v___f_1079_; lean_object* v___y_1081_; 
v___f_1079_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_1078_) == 0)
{
lean_object* v_size_1084_; 
v_size_1084_ = lean_ctor_get(v_t_1078_, 0);
lean_inc(v_size_1084_);
v___y_1081_ = v_size_1084_;
goto v___jp_1080_;
}
else
{
lean_object* v___x_1085_; 
v___x_1085_ = lean_unsigned_to_nat(0u);
v___y_1081_ = v___x_1085_;
goto v___jp_1080_;
}
v___jp_1080_:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; 
v___x_1082_ = lean_mk_empty_array_with_capacity(v___y_1081_);
lean_dec(v___y_1081_);
v___x_1083_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1079_, v___x_1082_, v_t_1078_);
return v___x_1083_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0(lean_object* v_x1_1086_, lean_object* v_x2_1087_, lean_object* v_x3_1088_){
_start:
{
lean_object* v___x_1089_; 
v___x_1089_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1089_, 0, v_x2_1087_);
lean_ctor_set(v___x_1089_, 1, v_x3_1088_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0___boxed(lean_object* v_x1_1090_, lean_object* v_x2_1091_, lean_object* v_x3_1092_){
_start:
{
lean_object* v_res_1093_; 
v_res_1093_ = l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0(v_x1_1090_, v_x2_1091_, v_x3_1092_);
lean_dec(v_x1_1090_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg(lean_object* v_t_1095_){
_start:
{
lean_object* v___f_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
v___f_1096_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0));
v___x_1097_ = lean_box(0);
v___x_1098_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1099_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1098_, v___f_1096_, v___x_1097_, v_t_1095_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values(lean_object* v_00_u03b1_1100_, lean_object* v_00_u03b2_1101_, lean_object* v_t_1102_){
_start:
{
lean_object* v___f_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v___f_1103_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0));
v___x_1104_ = lean_box(0);
v___x_1105_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1106_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1105_, v___f_1103_, v___x_1104_, v_t_1102_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0(lean_object* v_l_1107_, lean_object* v_x_1108_, lean_object* v_v_1109_){
_start:
{
lean_object* v___x_1110_; 
v___x_1110_ = lean_array_push(v_l_1107_, v_v_1109_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0___boxed(lean_object* v_l_1111_, lean_object* v_x_1112_, lean_object* v_v_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0(v_l_1111_, v_x_1112_, v_v_1113_);
lean_dec(v_x_1112_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg(lean_object* v_t_1116_){
_start:
{
lean_object* v___f_1117_; lean_object* v___y_1119_; 
v___f_1117_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_1116_) == 0)
{
lean_object* v_size_1122_; 
v_size_1122_ = lean_ctor_get(v_t_1116_, 0);
lean_inc(v_size_1122_);
v___y_1119_ = v_size_1122_;
goto v___jp_1118_;
}
else
{
lean_object* v___x_1123_; 
v___x_1123_ = lean_unsigned_to_nat(0u);
v___y_1119_ = v___x_1123_;
goto v___jp_1118_;
}
v___jp_1118_:
{
lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_mk_empty_array_with_capacity(v___y_1119_);
lean_dec(v___y_1119_);
v___x_1121_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1117_, v___x_1120_, v_t_1116_);
return v___x_1121_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray(lean_object* v_00_u03b1_1124_, lean_object* v_00_u03b2_1125_, lean_object* v_t_1126_){
_start:
{
lean_object* v___f_1127_; lean_object* v___y_1129_; 
v___f_1127_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_1126_) == 0)
{
lean_object* v_size_1132_; 
v_size_1132_ = lean_ctor_get(v_t_1126_, 0);
lean_inc(v_size_1132_);
v___y_1129_ = v_size_1132_;
goto v___jp_1128_;
}
else
{
lean_object* v___x_1133_; 
v___x_1133_ = lean_unsigned_to_nat(0u);
v___y_1129_ = v___x_1133_;
goto v___jp_1128_;
}
v___jp_1128_:
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1130_ = lean_mk_empty_array_with_capacity(v___y_1129_);
lean_dec(v___y_1129_);
v___x_1131_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1127_, v___x_1130_, v_t_1126_);
return v___x_1131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg___lam__0(lean_object* v_x1_1134_, lean_object* v_x2_1135_, lean_object* v_x3_1136_){
_start:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; 
v___x_1137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1137_, 0, v_x1_1134_);
lean_ctor_set(v___x_1137_, 1, v_x2_1135_);
v___x_1138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1138_, 0, v___x_1137_);
lean_ctor_set(v___x_1138_, 1, v_x3_1136_);
return v___x_1138_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg(lean_object* v_t_1140_){
_start:
{
lean_object* v___f_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___f_1141_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0));
v___x_1142_ = lean_box(0);
v___x_1143_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1144_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1143_, v___f_1141_, v___x_1142_, v_t_1140_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList(lean_object* v_00_u03b1_1145_, lean_object* v_00_u03b2_1146_, lean_object* v_t_1147_){
_start:
{
lean_object* v___f_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v___f_1148_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0));
v___x_1149_ = lean_box(0);
v___x_1150_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1151_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1150_, v___f_1148_, v___x_1149_, v_t_1147_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg___lam__0(lean_object* v_l_1152_, lean_object* v_k_1153_, lean_object* v_v_1154_){
_start:
{
lean_object* v___x_1155_; lean_object* v___x_1156_; 
v___x_1155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1155_, 0, v_k_1153_);
lean_ctor_set(v___x_1155_, 1, v_v_1154_);
v___x_1156_ = lean_array_push(v_l_1152_, v___x_1155_);
return v___x_1156_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg(lean_object* v_t_1158_){
_start:
{
lean_object* v___f_1159_; lean_object* v___y_1161_; 
v___f_1159_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1158_) == 0)
{
lean_object* v_size_1164_; 
v_size_1164_ = lean_ctor_get(v_t_1158_, 0);
lean_inc(v_size_1164_);
v___y_1161_ = v_size_1164_;
goto v___jp_1160_;
}
else
{
lean_object* v___x_1165_; 
v___x_1165_ = lean_unsigned_to_nat(0u);
v___y_1161_ = v___x_1165_;
goto v___jp_1160_;
}
v___jp_1160_:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1162_ = lean_mk_empty_array_with_capacity(v___y_1161_);
lean_dec(v___y_1161_);
v___x_1163_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1159_, v___x_1162_, v_t_1158_);
return v___x_1163_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray(lean_object* v_00_u03b1_1166_, lean_object* v_00_u03b2_1167_, lean_object* v_t_1168_){
_start:
{
lean_object* v___f_1169_; lean_object* v___y_1171_; 
v___f_1169_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1168_) == 0)
{
lean_object* v_size_1174_; 
v_size_1174_ = lean_ctor_get(v_t_1168_, 0);
lean_inc(v_size_1174_);
v___y_1171_ = v_size_1174_;
goto v___jp_1170_;
}
else
{
lean_object* v___x_1175_; 
v___x_1175_ = lean_unsigned_to_nat(0u);
v___y_1171_ = v___x_1175_;
goto v___jp_1170_;
}
v___jp_1170_:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1172_ = lean_mk_empty_array_with_capacity(v___y_1171_);
lean_dec(v___y_1171_);
v___x_1173_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1169_, v___x_1172_, v_t_1168_);
return v___x_1173_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___lam__0(lean_object* v_x1_1176_, lean_object* v_x2_1177_, lean_object* v_x3_1178_){
_start:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; 
v___x_1179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1179_, 0, v_x1_1176_);
lean_ctor_set(v___x_1179_, 1, v_x2_1177_);
v___x_1180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1179_);
lean_ctor_set(v___x_1180_, 1, v_x3_1178_);
return v___x_1180_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg(lean_object* v_t_1182_){
_start:
{
lean_object* v___f_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v___f_1183_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0));
v___x_1184_ = lean_box(0);
v___x_1185_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1186_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1185_, v___f_1183_, v___x_1184_, v_t_1182_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList(lean_object* v_00_u03b1_1187_, lean_object* v_00_u03b2_1188_, lean_object* v_t_1189_){
_start:
{
lean_object* v___f_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___f_1190_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0));
v___x_1191_ = lean_box(0);
v___x_1192_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__9));
v___x_1193_ = l_Std_DTreeMap_Internal_Impl_foldrM___redArg(v___x_1192_, v___f_1190_, v___x_1191_, v_t_1189_);
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___lam__0(lean_object* v_l_1194_, lean_object* v_k_1195_, lean_object* v_v_1196_){
_start:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1197_, 0, v_k_1195_);
lean_ctor_set(v___x_1197_, 1, v_v_1196_);
v___x_1198_ = lean_array_push(v_l_1194_, v___x_1197_);
return v___x_1198_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg(lean_object* v_t_1200_){
_start:
{
lean_object* v___f_1201_; lean_object* v___y_1203_; 
v___f_1201_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1200_) == 0)
{
lean_object* v_size_1206_; 
v_size_1206_ = lean_ctor_get(v_t_1200_, 0);
lean_inc(v_size_1206_);
v___y_1203_ = v_size_1206_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1207_; 
v___x_1207_ = lean_unsigned_to_nat(0u);
v___y_1203_ = v___x_1207_;
goto v___jp_1202_;
}
v___jp_1202_:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1204_ = lean_mk_empty_array_with_capacity(v___y_1203_);
lean_dec(v___y_1203_);
v___x_1205_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1201_, v___x_1204_, v_t_1200_);
return v___x_1205_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray(lean_object* v_00_u03b1_1208_, lean_object* v_00_u03b2_1209_, lean_object* v_t_1210_){
_start:
{
lean_object* v___f_1211_; lean_object* v___y_1213_; 
v___f_1211_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1210_) == 0)
{
lean_object* v_size_1216_; 
v_size_1216_ = lean_ctor_get(v_t_1210_, 0);
lean_inc(v_size_1216_);
v___y_1213_ = v_size_1216_;
goto v___jp_1212_;
}
else
{
lean_object* v___x_1217_; 
v___x_1217_ = lean_unsigned_to_nat(0u);
v___y_1213_ = v___x_1217_;
goto v___jp_1212_;
}
v___jp_1212_:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1214_ = lean_mk_empty_array_with_capacity(v___y_1213_);
lean_dec(v___y_1213_);
v___x_1215_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1211_, v___x_1214_, v_t_1210_);
return v___x_1215_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object* v_x_1218_){
_start:
{
if (lean_obj_tag(v_x_1218_) == 0)
{
lean_object* v_l_1219_; 
v_l_1219_ = lean_ctor_get(v_x_1218_, 3);
if (lean_obj_tag(v_l_1219_) == 0)
{
v_x_1218_ = v_l_1219_;
goto _start;
}
else
{
lean_object* v_k_1221_; lean_object* v_v_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v_k_1221_ = lean_ctor_get(v_x_1218_, 1);
v_v_1222_ = lean_ctor_get(v_x_1218_, 2);
lean_inc(v_v_1222_);
lean_inc(v_k_1221_);
v___x_1223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1223_, 0, v_k_1221_);
lean_ctor_set(v___x_1223_, 1, v_v_1222_);
v___x_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1223_);
return v___x_1224_;
}
}
else
{
lean_object* v___x_1225_; 
v___x_1225_ = lean_box(0);
return v___x_1225_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg___boxed(lean_object* v_x_1226_){
_start:
{
lean_object* v_res_1227_; 
v_res_1227_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_x_1226_);
lean_dec(v_x_1226_);
return v_res_1227_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f(lean_object* v_00_u03b1_1228_, lean_object* v_00_u03b2_1229_, lean_object* v_x_1230_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_x_1230_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___boxed(lean_object* v_00_u03b1_1232_, lean_object* v_00_u03b2_1233_, lean_object* v_x_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f(v_00_u03b1_1232_, v_00_u03b2_1233_, v_x_1234_);
lean_dec(v_x_1234_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter___redArg(lean_object* v_x_1236_, lean_object* v_h__1_1237_, lean_object* v_h__2_1238_, lean_object* v_h__3_1239_){
_start:
{
if (lean_obj_tag(v_x_1236_) == 0)
{
lean_object* v_l_1240_; 
lean_dec(v_h__1_1237_);
v_l_1240_ = lean_ctor_get(v_x_1236_, 3);
if (lean_obj_tag(v_l_1240_) == 0)
{
lean_object* v_size_1241_; lean_object* v_k_1242_; lean_object* v_v_1243_; lean_object* v_r_1244_; lean_object* v_size_1245_; lean_object* v_k_1246_; lean_object* v_v_1247_; lean_object* v_l_1248_; lean_object* v_r_1249_; lean_object* v___x_1250_; 
lean_inc_ref(v_l_1240_);
lean_dec(v_h__2_1238_);
v_size_1241_ = lean_ctor_get(v_x_1236_, 0);
lean_inc(v_size_1241_);
v_k_1242_ = lean_ctor_get(v_x_1236_, 1);
lean_inc(v_k_1242_);
v_v_1243_ = lean_ctor_get(v_x_1236_, 2);
lean_inc(v_v_1243_);
v_r_1244_ = lean_ctor_get(v_x_1236_, 4);
lean_inc(v_r_1244_);
lean_dec_ref(v_x_1236_);
v_size_1245_ = lean_ctor_get(v_l_1240_, 0);
lean_inc(v_size_1245_);
v_k_1246_ = lean_ctor_get(v_l_1240_, 1);
lean_inc(v_k_1246_);
v_v_1247_ = lean_ctor_get(v_l_1240_, 2);
lean_inc(v_v_1247_);
v_l_1248_ = lean_ctor_get(v_l_1240_, 3);
lean_inc(v_l_1248_);
v_r_1249_ = lean_ctor_get(v_l_1240_, 4);
lean_inc(v_r_1249_);
lean_dec_ref(v_l_1240_);
v___x_1250_ = lean_apply_9(v_h__3_1239_, v_size_1241_, v_k_1242_, v_v_1243_, v_size_1245_, v_k_1246_, v_v_1247_, v_l_1248_, v_r_1249_, v_r_1244_);
return v___x_1250_;
}
else
{
lean_object* v_size_1251_; lean_object* v_k_1252_; lean_object* v_v_1253_; lean_object* v_r_1254_; lean_object* v___x_1255_; 
lean_dec(v_h__3_1239_);
v_size_1251_ = lean_ctor_get(v_x_1236_, 0);
lean_inc(v_size_1251_);
v_k_1252_ = lean_ctor_get(v_x_1236_, 1);
lean_inc(v_k_1252_);
v_v_1253_ = lean_ctor_get(v_x_1236_, 2);
lean_inc(v_v_1253_);
v_r_1254_ = lean_ctor_get(v_x_1236_, 4);
lean_inc(v_r_1254_);
lean_dec_ref(v_x_1236_);
v___x_1255_ = lean_apply_4(v_h__2_1238_, v_size_1251_, v_k_1252_, v_v_1253_, v_r_1254_);
return v___x_1255_;
}
}
else
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
lean_dec(v_h__3_1239_);
lean_dec(v_h__2_1238_);
v___x_1256_ = lean_box(0);
v___x_1257_ = lean_apply_1(v_h__1_1237_, v___x_1256_);
return v___x_1257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_1258_, lean_object* v_00_u03b2_1259_, lean_object* v_motive_1260_, lean_object* v_x_1261_, lean_object* v_h__1_1262_, lean_object* v_h__2_1263_, lean_object* v_h__3_1264_){
_start:
{
if (lean_obj_tag(v_x_1261_) == 0)
{
lean_object* v_l_1265_; 
lean_dec(v_h__1_1262_);
v_l_1265_ = lean_ctor_get(v_x_1261_, 3);
if (lean_obj_tag(v_l_1265_) == 0)
{
lean_object* v_size_1266_; lean_object* v_k_1267_; lean_object* v_v_1268_; lean_object* v_r_1269_; lean_object* v_size_1270_; lean_object* v_k_1271_; lean_object* v_v_1272_; lean_object* v_l_1273_; lean_object* v_r_1274_; lean_object* v___x_1275_; 
lean_inc_ref(v_l_1265_);
lean_dec(v_h__2_1263_);
v_size_1266_ = lean_ctor_get(v_x_1261_, 0);
lean_inc(v_size_1266_);
v_k_1267_ = lean_ctor_get(v_x_1261_, 1);
lean_inc(v_k_1267_);
v_v_1268_ = lean_ctor_get(v_x_1261_, 2);
lean_inc(v_v_1268_);
v_r_1269_ = lean_ctor_get(v_x_1261_, 4);
lean_inc(v_r_1269_);
lean_dec_ref(v_x_1261_);
v_size_1270_ = lean_ctor_get(v_l_1265_, 0);
lean_inc(v_size_1270_);
v_k_1271_ = lean_ctor_get(v_l_1265_, 1);
lean_inc(v_k_1271_);
v_v_1272_ = lean_ctor_get(v_l_1265_, 2);
lean_inc(v_v_1272_);
v_l_1273_ = lean_ctor_get(v_l_1265_, 3);
lean_inc(v_l_1273_);
v_r_1274_ = lean_ctor_get(v_l_1265_, 4);
lean_inc(v_r_1274_);
lean_dec_ref(v_l_1265_);
v___x_1275_ = lean_apply_9(v_h__3_1264_, v_size_1266_, v_k_1267_, v_v_1268_, v_size_1270_, v_k_1271_, v_v_1272_, v_l_1273_, v_r_1274_, v_r_1269_);
return v___x_1275_;
}
else
{
lean_object* v_size_1276_; lean_object* v_k_1277_; lean_object* v_v_1278_; lean_object* v_r_1279_; lean_object* v___x_1280_; 
lean_dec(v_h__3_1264_);
v_size_1276_ = lean_ctor_get(v_x_1261_, 0);
lean_inc(v_size_1276_);
v_k_1277_ = lean_ctor_get(v_x_1261_, 1);
lean_inc(v_k_1277_);
v_v_1278_ = lean_ctor_get(v_x_1261_, 2);
lean_inc(v_v_1278_);
v_r_1279_ = lean_ctor_get(v_x_1261_, 4);
lean_inc(v_r_1279_);
lean_dec_ref(v_x_1261_);
v___x_1280_ = lean_apply_4(v_h__2_1263_, v_size_1276_, v_k_1277_, v_v_1278_, v_r_1279_);
return v___x_1280_;
}
}
else
{
lean_object* v___x_1281_; lean_object* v___x_1282_; 
lean_dec(v_h__3_1264_);
lean_dec(v_h__2_1263_);
v___x_1281_ = lean_box(0);
v___x_1282_ = lean_apply_1(v_h__1_1262_, v___x_1281_);
return v___x_1282_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object* v_x_1283_){
_start:
{
lean_object* v_l_1284_; 
v_l_1284_ = lean_ctor_get(v_x_1283_, 3);
if (lean_obj_tag(v_l_1284_) == 0)
{
v_x_1283_ = v_l_1284_;
goto _start;
}
else
{
lean_object* v_k_1286_; lean_object* v_v_1287_; lean_object* v___x_1288_; 
v_k_1286_ = lean_ctor_get(v_x_1283_, 1);
v_v_1287_ = lean_ctor_get(v_x_1283_, 2);
lean_inc(v_v_1287_);
lean_inc(v_k_1286_);
v___x_1288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1288_, 0, v_k_1286_);
lean_ctor_set(v___x_1288_, 1, v_v_1287_);
return v___x_1288_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg___boxed(lean_object* v_x_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_x_1289_);
lean_dec(v_x_1289_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry(lean_object* v_00_u03b1_1291_, lean_object* v_00_u03b2_1292_, lean_object* v_x_1293_, lean_object* v_x_1294_){
_start:
{
lean_object* v___x_1295_; 
v___x_1295_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_x_1293_);
return v___x_1295_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___boxed(lean_object* v_00_u03b1_1296_, lean_object* v_00_u03b2_1297_, lean_object* v_x_1298_, lean_object* v_x_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l_Std_DTreeMap_Internal_Impl_minEntry(v_00_u03b1_1296_, v_00_u03b2_1297_, v_x_1298_, v_x_1299_);
lean_dec(v_x_1298_);
return v_res_1300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter___redArg(lean_object* v_x_1301_, lean_object* v_h__1_1302_, lean_object* v_h__2_1303_){
_start:
{
lean_object* v_l_1304_; 
v_l_1304_ = lean_ctor_get(v_x_1301_, 3);
if (lean_obj_tag(v_l_1304_) == 0)
{
lean_object* v_size_1305_; lean_object* v_k_1306_; lean_object* v_v_1307_; lean_object* v_r_1308_; lean_object* v_size_1309_; lean_object* v_k_1310_; lean_object* v_v_1311_; lean_object* v_l_1312_; lean_object* v_r_1313_; lean_object* v___x_1314_; 
lean_inc_ref(v_l_1304_);
lean_dec(v_h__1_1302_);
v_size_1305_ = lean_ctor_get(v_x_1301_, 0);
lean_inc(v_size_1305_);
v_k_1306_ = lean_ctor_get(v_x_1301_, 1);
lean_inc(v_k_1306_);
v_v_1307_ = lean_ctor_get(v_x_1301_, 2);
lean_inc(v_v_1307_);
v_r_1308_ = lean_ctor_get(v_x_1301_, 4);
lean_inc(v_r_1308_);
lean_dec(v_x_1301_);
v_size_1309_ = lean_ctor_get(v_l_1304_, 0);
lean_inc(v_size_1309_);
v_k_1310_ = lean_ctor_get(v_l_1304_, 1);
lean_inc(v_k_1310_);
v_v_1311_ = lean_ctor_get(v_l_1304_, 2);
lean_inc(v_v_1311_);
v_l_1312_ = lean_ctor_get(v_l_1304_, 3);
lean_inc(v_l_1312_);
v_r_1313_ = lean_ctor_get(v_l_1304_, 4);
lean_inc(v_r_1313_);
lean_dec_ref(v_l_1304_);
v___x_1314_ = lean_apply_10(v_h__2_1303_, v_size_1305_, v_k_1306_, v_v_1307_, v_size_1309_, v_k_1310_, v_v_1311_, v_l_1312_, v_r_1313_, v_r_1308_, lean_box(0));
return v___x_1314_;
}
else
{
lean_object* v_size_1315_; lean_object* v_k_1316_; lean_object* v_v_1317_; lean_object* v_r_1318_; lean_object* v___x_1319_; 
lean_dec(v_h__2_1303_);
v_size_1315_ = lean_ctor_get(v_x_1301_, 0);
lean_inc(v_size_1315_);
v_k_1316_ = lean_ctor_get(v_x_1301_, 1);
lean_inc(v_k_1316_);
v_v_1317_ = lean_ctor_get(v_x_1301_, 2);
lean_inc(v_v_1317_);
v_r_1318_ = lean_ctor_get(v_x_1301_, 4);
lean_inc(v_r_1318_);
lean_dec(v_x_1301_);
v___x_1319_ = lean_apply_5(v_h__1_1302_, v_size_1315_, v_k_1316_, v_v_1317_, v_r_1318_, lean_box(0));
return v___x_1319_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter(lean_object* v_00_u03b1_1320_, lean_object* v_00_u03b2_1321_, lean_object* v_motive_1322_, lean_object* v_x_1323_, lean_object* v_x_1324_, lean_object* v_h__1_1325_, lean_object* v_h__2_1326_){
_start:
{
lean_object* v_l_1327_; 
v_l_1327_ = lean_ctor_get(v_x_1323_, 3);
if (lean_obj_tag(v_l_1327_) == 0)
{
lean_object* v_size_1328_; lean_object* v_k_1329_; lean_object* v_v_1330_; lean_object* v_r_1331_; lean_object* v_size_1332_; lean_object* v_k_1333_; lean_object* v_v_1334_; lean_object* v_l_1335_; lean_object* v_r_1336_; lean_object* v___x_1337_; 
lean_inc_ref(v_l_1327_);
lean_dec(v_h__1_1325_);
v_size_1328_ = lean_ctor_get(v_x_1323_, 0);
lean_inc(v_size_1328_);
v_k_1329_ = lean_ctor_get(v_x_1323_, 1);
lean_inc(v_k_1329_);
v_v_1330_ = lean_ctor_get(v_x_1323_, 2);
lean_inc(v_v_1330_);
v_r_1331_ = lean_ctor_get(v_x_1323_, 4);
lean_inc(v_r_1331_);
lean_dec(v_x_1323_);
v_size_1332_ = lean_ctor_get(v_l_1327_, 0);
lean_inc(v_size_1332_);
v_k_1333_ = lean_ctor_get(v_l_1327_, 1);
lean_inc(v_k_1333_);
v_v_1334_ = lean_ctor_get(v_l_1327_, 2);
lean_inc(v_v_1334_);
v_l_1335_ = lean_ctor_get(v_l_1327_, 3);
lean_inc(v_l_1335_);
v_r_1336_ = lean_ctor_get(v_l_1327_, 4);
lean_inc(v_r_1336_);
lean_dec_ref(v_l_1327_);
v___x_1337_ = lean_apply_10(v_h__2_1326_, v_size_1328_, v_k_1329_, v_v_1330_, v_size_1332_, v_k_1333_, v_v_1334_, v_l_1335_, v_r_1336_, v_r_1331_, lean_box(0));
return v___x_1337_;
}
else
{
lean_object* v_size_1338_; lean_object* v_k_1339_; lean_object* v_v_1340_; lean_object* v_r_1341_; lean_object* v___x_1342_; 
lean_dec(v_h__2_1326_);
v_size_1338_ = lean_ctor_get(v_x_1323_, 0);
lean_inc(v_size_1338_);
v_k_1339_ = lean_ctor_get(v_x_1323_, 1);
lean_inc(v_k_1339_);
v_v_1340_ = lean_ctor_get(v_x_1323_, 2);
lean_inc(v_v_1340_);
v_r_1341_ = lean_ctor_get(v_x_1323_, 4);
lean_inc(v_r_1341_);
lean_dec(v_x_1323_);
v___x_1342_ = lean_apply_5(v_h__1_1325_, v_size_1338_, v_k_1339_, v_v_1340_, v_r_1341_, lean_box(0));
return v___x_1342_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1345_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1346_ = lean_unsigned_to_nat(13u);
v___x_1347_ = lean_unsigned_to_nat(367u);
v___x_1348_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0));
v___x_1349_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1350_ = l_mkPanicMessageWithDecl(v___x_1349_, v___x_1348_, v___x_1347_, v___x_1346_, v___x_1345_);
return v___x_1350_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object* v_inst_1351_, lean_object* v_x_1352_){
_start:
{
if (lean_obj_tag(v_x_1352_) == 0)
{
lean_object* v_l_1353_; 
v_l_1353_ = lean_ctor_get(v_x_1352_, 3);
if (lean_obj_tag(v_l_1353_) == 0)
{
v_x_1352_ = v_l_1353_;
goto _start;
}
else
{
lean_object* v_k_1355_; lean_object* v_v_1356_; lean_object* v___x_1357_; 
lean_dec_ref(v_inst_1351_);
v_k_1355_ = lean_ctor_get(v_x_1352_, 1);
v_v_1356_ = lean_ctor_get(v_x_1352_, 2);
lean_inc(v_v_1356_);
lean_inc(v_k_1355_);
v___x_1357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1357_, 0, v_k_1355_);
lean_ctor_set(v___x_1357_, 1, v_v_1356_);
return v___x_1357_;
}
}
else
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2, &l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2);
v___x_1359_ = l_panic___redArg(v_inst_1351_, v___x_1358_);
return v___x_1359_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___boxed(lean_object* v_inst_1360_, lean_object* v_x_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_1360_, v_x_1361_);
lean_dec(v_x_1361_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21(lean_object* v_00_u03b1_1363_, lean_object* v_00_u03b2_1364_, lean_object* v_inst_1365_, lean_object* v_x_1366_){
_start:
{
lean_object* v___x_1367_; 
v___x_1367_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_1365_, v_x_1366_);
return v___x_1367_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___boxed(lean_object* v_00_u03b1_1368_, lean_object* v_00_u03b2_1369_, lean_object* v_inst_1370_, lean_object* v_x_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21(v_00_u03b1_1368_, v_00_u03b2_1369_, v_inst_1370_, v_x_1371_);
lean_dec(v_x_1371_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object* v_x_1373_, lean_object* v_x_1374_){
_start:
{
if (lean_obj_tag(v_x_1373_) == 0)
{
lean_object* v_l_1375_; 
v_l_1375_ = lean_ctor_get(v_x_1373_, 3);
if (lean_obj_tag(v_l_1375_) == 0)
{
v_x_1373_ = v_l_1375_;
goto _start;
}
else
{
lean_object* v_k_1377_; lean_object* v_v_1378_; lean_object* v___x_1379_; 
v_k_1377_ = lean_ctor_get(v_x_1373_, 1);
v_v_1378_ = lean_ctor_get(v_x_1373_, 2);
lean_inc(v_v_1378_);
lean_inc(v_k_1377_);
v___x_1379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1379_, 0, v_k_1377_);
lean_ctor_set(v___x_1379_, 1, v_v_1378_);
return v___x_1379_;
}
}
else
{
lean_inc_ref(v_x_1374_);
return v_x_1374_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg___boxed(lean_object* v_x_1380_, lean_object* v_x_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_x_1380_, v_x_1381_);
lean_dec_ref(v_x_1381_);
lean_dec(v_x_1380_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD(lean_object* v_00_u03b1_1383_, lean_object* v_00_u03b2_1384_, lean_object* v_x_1385_, lean_object* v_x_1386_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_x_1385_, v_x_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___boxed(lean_object* v_00_u03b1_1388_, lean_object* v_00_u03b2_1389_, lean_object* v_x_1390_, lean_object* v_x_1391_){
_start:
{
lean_object* v_res_1392_; 
v_res_1392_ = l_Std_DTreeMap_Internal_Impl_minEntryD(v_00_u03b1_1388_, v_00_u03b2_1389_, v_x_1390_, v_x_1391_);
lean_dec_ref(v_x_1391_);
lean_dec(v_x_1390_);
return v_res_1392_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter___redArg(lean_object* v_x_1393_, lean_object* v_x_1394_, lean_object* v_h__1_1395_, lean_object* v_h__2_1396_, lean_object* v_h__3_1397_){
_start:
{
if (lean_obj_tag(v_x_1393_) == 0)
{
lean_object* v_l_1398_; 
lean_dec(v_h__1_1395_);
v_l_1398_ = lean_ctor_get(v_x_1393_, 3);
if (lean_obj_tag(v_l_1398_) == 0)
{
lean_object* v_size_1399_; lean_object* v_k_1400_; lean_object* v_v_1401_; lean_object* v_r_1402_; lean_object* v_size_1403_; lean_object* v_k_1404_; lean_object* v_v_1405_; lean_object* v_l_1406_; lean_object* v_r_1407_; lean_object* v___x_1408_; 
lean_inc_ref(v_l_1398_);
lean_dec(v_h__2_1396_);
v_size_1399_ = lean_ctor_get(v_x_1393_, 0);
lean_inc(v_size_1399_);
v_k_1400_ = lean_ctor_get(v_x_1393_, 1);
lean_inc(v_k_1400_);
v_v_1401_ = lean_ctor_get(v_x_1393_, 2);
lean_inc(v_v_1401_);
v_r_1402_ = lean_ctor_get(v_x_1393_, 4);
lean_inc(v_r_1402_);
lean_dec_ref(v_x_1393_);
v_size_1403_ = lean_ctor_get(v_l_1398_, 0);
lean_inc(v_size_1403_);
v_k_1404_ = lean_ctor_get(v_l_1398_, 1);
lean_inc(v_k_1404_);
v_v_1405_ = lean_ctor_get(v_l_1398_, 2);
lean_inc(v_v_1405_);
v_l_1406_ = lean_ctor_get(v_l_1398_, 3);
lean_inc(v_l_1406_);
v_r_1407_ = lean_ctor_get(v_l_1398_, 4);
lean_inc(v_r_1407_);
lean_dec_ref(v_l_1398_);
v___x_1408_ = lean_apply_10(v_h__3_1397_, v_size_1399_, v_k_1400_, v_v_1401_, v_size_1403_, v_k_1404_, v_v_1405_, v_l_1406_, v_r_1407_, v_r_1402_, v_x_1394_);
return v___x_1408_;
}
else
{
lean_object* v_size_1409_; lean_object* v_k_1410_; lean_object* v_v_1411_; lean_object* v_r_1412_; lean_object* v___x_1413_; 
lean_dec(v_h__3_1397_);
v_size_1409_ = lean_ctor_get(v_x_1393_, 0);
lean_inc(v_size_1409_);
v_k_1410_ = lean_ctor_get(v_x_1393_, 1);
lean_inc(v_k_1410_);
v_v_1411_ = lean_ctor_get(v_x_1393_, 2);
lean_inc(v_v_1411_);
v_r_1412_ = lean_ctor_get(v_x_1393_, 4);
lean_inc(v_r_1412_);
lean_dec_ref(v_x_1393_);
v___x_1413_ = lean_apply_5(v_h__2_1396_, v_size_1409_, v_k_1410_, v_v_1411_, v_r_1412_, v_x_1394_);
return v___x_1413_;
}
}
else
{
lean_object* v___x_1414_; 
lean_dec(v_h__3_1397_);
lean_dec(v_h__2_1396_);
v___x_1414_ = lean_apply_1(v_h__1_1395_, v_x_1394_);
return v___x_1414_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter(lean_object* v_00_u03b1_1415_, lean_object* v_00_u03b2_1416_, lean_object* v_motive_1417_, lean_object* v_x_1418_, lean_object* v_x_1419_, lean_object* v_h__1_1420_, lean_object* v_h__2_1421_, lean_object* v_h__3_1422_){
_start:
{
if (lean_obj_tag(v_x_1418_) == 0)
{
lean_object* v_l_1423_; 
lean_dec(v_h__1_1420_);
v_l_1423_ = lean_ctor_get(v_x_1418_, 3);
if (lean_obj_tag(v_l_1423_) == 0)
{
lean_object* v_size_1424_; lean_object* v_k_1425_; lean_object* v_v_1426_; lean_object* v_r_1427_; lean_object* v_size_1428_; lean_object* v_k_1429_; lean_object* v_v_1430_; lean_object* v_l_1431_; lean_object* v_r_1432_; lean_object* v___x_1433_; 
lean_inc_ref(v_l_1423_);
lean_dec(v_h__2_1421_);
v_size_1424_ = lean_ctor_get(v_x_1418_, 0);
lean_inc(v_size_1424_);
v_k_1425_ = lean_ctor_get(v_x_1418_, 1);
lean_inc(v_k_1425_);
v_v_1426_ = lean_ctor_get(v_x_1418_, 2);
lean_inc(v_v_1426_);
v_r_1427_ = lean_ctor_get(v_x_1418_, 4);
lean_inc(v_r_1427_);
lean_dec_ref(v_x_1418_);
v_size_1428_ = lean_ctor_get(v_l_1423_, 0);
lean_inc(v_size_1428_);
v_k_1429_ = lean_ctor_get(v_l_1423_, 1);
lean_inc(v_k_1429_);
v_v_1430_ = lean_ctor_get(v_l_1423_, 2);
lean_inc(v_v_1430_);
v_l_1431_ = lean_ctor_get(v_l_1423_, 3);
lean_inc(v_l_1431_);
v_r_1432_ = lean_ctor_get(v_l_1423_, 4);
lean_inc(v_r_1432_);
lean_dec_ref(v_l_1423_);
v___x_1433_ = lean_apply_10(v_h__3_1422_, v_size_1424_, v_k_1425_, v_v_1426_, v_size_1428_, v_k_1429_, v_v_1430_, v_l_1431_, v_r_1432_, v_r_1427_, v_x_1419_);
return v___x_1433_;
}
else
{
lean_object* v_size_1434_; lean_object* v_k_1435_; lean_object* v_v_1436_; lean_object* v_r_1437_; lean_object* v___x_1438_; 
lean_dec(v_h__3_1422_);
v_size_1434_ = lean_ctor_get(v_x_1418_, 0);
lean_inc(v_size_1434_);
v_k_1435_ = lean_ctor_get(v_x_1418_, 1);
lean_inc(v_k_1435_);
v_v_1436_ = lean_ctor_get(v_x_1418_, 2);
lean_inc(v_v_1436_);
v_r_1437_ = lean_ctor_get(v_x_1418_, 4);
lean_inc(v_r_1437_);
lean_dec_ref(v_x_1418_);
v___x_1438_ = lean_apply_5(v_h__2_1421_, v_size_1434_, v_k_1435_, v_v_1436_, v_r_1437_, v_x_1419_);
return v___x_1438_;
}
}
else
{
lean_object* v___x_1439_; 
lean_dec(v_h__3_1422_);
lean_dec(v_h__2_1421_);
v___x_1439_ = lean_apply_1(v_h__1_1420_, v_x_1419_);
return v___x_1439_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object* v_x_1440_){
_start:
{
if (lean_obj_tag(v_x_1440_) == 0)
{
lean_object* v_r_1441_; 
v_r_1441_ = lean_ctor_get(v_x_1440_, 4);
if (lean_obj_tag(v_r_1441_) == 0)
{
v_x_1440_ = v_r_1441_;
goto _start;
}
else
{
lean_object* v_k_1443_; lean_object* v_v_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; 
v_k_1443_ = lean_ctor_get(v_x_1440_, 1);
v_v_1444_ = lean_ctor_get(v_x_1440_, 2);
lean_inc(v_v_1444_);
lean_inc(v_k_1443_);
v___x_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1445_, 0, v_k_1443_);
lean_ctor_set(v___x_1445_, 1, v_v_1444_);
v___x_1446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1446_, 0, v___x_1445_);
return v___x_1446_;
}
}
else
{
lean_object* v___x_1447_; 
v___x_1447_ = lean_box(0);
return v___x_1447_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg___boxed(lean_object* v_x_1448_){
_start:
{
lean_object* v_res_1449_; 
v_res_1449_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_x_1448_);
lean_dec(v_x_1448_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f(lean_object* v_00_u03b1_1450_, lean_object* v_00_u03b2_1451_, lean_object* v_x_1452_){
_start:
{
lean_object* v___x_1453_; 
v___x_1453_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_x_1452_);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1454_, lean_object* v_00_u03b2_1455_, lean_object* v_x_1456_){
_start:
{
lean_object* v_res_1457_; 
v_res_1457_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f(v_00_u03b1_1454_, v_00_u03b2_1455_, v_x_1456_);
lean_dec(v_x_1456_);
return v_res_1457_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter___redArg(lean_object* v_x_1458_, lean_object* v_h__1_1459_, lean_object* v_h__2_1460_, lean_object* v_h__3_1461_){
_start:
{
if (lean_obj_tag(v_x_1458_) == 0)
{
lean_object* v_r_1462_; 
lean_dec(v_h__1_1459_);
v_r_1462_ = lean_ctor_get(v_x_1458_, 4);
if (lean_obj_tag(v_r_1462_) == 0)
{
lean_object* v_size_1463_; lean_object* v_k_1464_; lean_object* v_v_1465_; lean_object* v_l_1466_; lean_object* v_size_1467_; lean_object* v_k_1468_; lean_object* v_v_1469_; lean_object* v_l_1470_; lean_object* v_r_1471_; lean_object* v___x_1472_; 
lean_inc_ref(v_r_1462_);
lean_dec(v_h__2_1460_);
v_size_1463_ = lean_ctor_get(v_x_1458_, 0);
lean_inc(v_size_1463_);
v_k_1464_ = lean_ctor_get(v_x_1458_, 1);
lean_inc(v_k_1464_);
v_v_1465_ = lean_ctor_get(v_x_1458_, 2);
lean_inc(v_v_1465_);
v_l_1466_ = lean_ctor_get(v_x_1458_, 3);
lean_inc(v_l_1466_);
lean_dec_ref(v_x_1458_);
v_size_1467_ = lean_ctor_get(v_r_1462_, 0);
lean_inc(v_size_1467_);
v_k_1468_ = lean_ctor_get(v_r_1462_, 1);
lean_inc(v_k_1468_);
v_v_1469_ = lean_ctor_get(v_r_1462_, 2);
lean_inc(v_v_1469_);
v_l_1470_ = lean_ctor_get(v_r_1462_, 3);
lean_inc(v_l_1470_);
v_r_1471_ = lean_ctor_get(v_r_1462_, 4);
lean_inc(v_r_1471_);
lean_dec_ref(v_r_1462_);
v___x_1472_ = lean_apply_9(v_h__3_1461_, v_size_1463_, v_k_1464_, v_v_1465_, v_l_1466_, v_size_1467_, v_k_1468_, v_v_1469_, v_l_1470_, v_r_1471_);
return v___x_1472_;
}
else
{
lean_object* v_size_1473_; lean_object* v_k_1474_; lean_object* v_v_1475_; lean_object* v_l_1476_; lean_object* v___x_1477_; 
lean_dec(v_h__3_1461_);
v_size_1473_ = lean_ctor_get(v_x_1458_, 0);
lean_inc(v_size_1473_);
v_k_1474_ = lean_ctor_get(v_x_1458_, 1);
lean_inc(v_k_1474_);
v_v_1475_ = lean_ctor_get(v_x_1458_, 2);
lean_inc(v_v_1475_);
v_l_1476_ = lean_ctor_get(v_x_1458_, 3);
lean_inc(v_l_1476_);
lean_dec_ref(v_x_1458_);
v___x_1477_ = lean_apply_4(v_h__2_1460_, v_size_1473_, v_k_1474_, v_v_1475_, v_l_1476_);
return v___x_1477_;
}
}
else
{
lean_object* v___x_1478_; lean_object* v___x_1479_; 
lean_dec(v_h__3_1461_);
lean_dec(v_h__2_1460_);
v___x_1478_ = lean_box(0);
v___x_1479_ = lean_apply_1(v_h__1_1459_, v___x_1478_);
return v___x_1479_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_1480_, lean_object* v_00_u03b2_1481_, lean_object* v_motive_1482_, lean_object* v_x_1483_, lean_object* v_h__1_1484_, lean_object* v_h__2_1485_, lean_object* v_h__3_1486_){
_start:
{
if (lean_obj_tag(v_x_1483_) == 0)
{
lean_object* v_r_1487_; 
lean_dec(v_h__1_1484_);
v_r_1487_ = lean_ctor_get(v_x_1483_, 4);
if (lean_obj_tag(v_r_1487_) == 0)
{
lean_object* v_size_1488_; lean_object* v_k_1489_; lean_object* v_v_1490_; lean_object* v_l_1491_; lean_object* v_size_1492_; lean_object* v_k_1493_; lean_object* v_v_1494_; lean_object* v_l_1495_; lean_object* v_r_1496_; lean_object* v___x_1497_; 
lean_inc_ref(v_r_1487_);
lean_dec(v_h__2_1485_);
v_size_1488_ = lean_ctor_get(v_x_1483_, 0);
lean_inc(v_size_1488_);
v_k_1489_ = lean_ctor_get(v_x_1483_, 1);
lean_inc(v_k_1489_);
v_v_1490_ = lean_ctor_get(v_x_1483_, 2);
lean_inc(v_v_1490_);
v_l_1491_ = lean_ctor_get(v_x_1483_, 3);
lean_inc(v_l_1491_);
lean_dec_ref(v_x_1483_);
v_size_1492_ = lean_ctor_get(v_r_1487_, 0);
lean_inc(v_size_1492_);
v_k_1493_ = lean_ctor_get(v_r_1487_, 1);
lean_inc(v_k_1493_);
v_v_1494_ = lean_ctor_get(v_r_1487_, 2);
lean_inc(v_v_1494_);
v_l_1495_ = lean_ctor_get(v_r_1487_, 3);
lean_inc(v_l_1495_);
v_r_1496_ = lean_ctor_get(v_r_1487_, 4);
lean_inc(v_r_1496_);
lean_dec_ref(v_r_1487_);
v___x_1497_ = lean_apply_9(v_h__3_1486_, v_size_1488_, v_k_1489_, v_v_1490_, v_l_1491_, v_size_1492_, v_k_1493_, v_v_1494_, v_l_1495_, v_r_1496_);
return v___x_1497_;
}
else
{
lean_object* v_size_1498_; lean_object* v_k_1499_; lean_object* v_v_1500_; lean_object* v_l_1501_; lean_object* v___x_1502_; 
lean_dec(v_h__3_1486_);
v_size_1498_ = lean_ctor_get(v_x_1483_, 0);
lean_inc(v_size_1498_);
v_k_1499_ = lean_ctor_get(v_x_1483_, 1);
lean_inc(v_k_1499_);
v_v_1500_ = lean_ctor_get(v_x_1483_, 2);
lean_inc(v_v_1500_);
v_l_1501_ = lean_ctor_get(v_x_1483_, 3);
lean_inc(v_l_1501_);
lean_dec_ref(v_x_1483_);
v___x_1502_ = lean_apply_4(v_h__2_1485_, v_size_1498_, v_k_1499_, v_v_1500_, v_l_1501_);
return v___x_1502_;
}
}
else
{
lean_object* v___x_1503_; lean_object* v___x_1504_; 
lean_dec(v_h__3_1486_);
lean_dec(v_h__2_1485_);
v___x_1503_ = lean_box(0);
v___x_1504_ = lean_apply_1(v_h__1_1484_, v___x_1503_);
return v___x_1504_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object* v_x_1505_){
_start:
{
lean_object* v_r_1506_; 
v_r_1506_ = lean_ctor_get(v_x_1505_, 4);
if (lean_obj_tag(v_r_1506_) == 0)
{
v_x_1505_ = v_r_1506_;
goto _start;
}
else
{
lean_object* v_k_1508_; lean_object* v_v_1509_; lean_object* v___x_1510_; 
v_k_1508_ = lean_ctor_get(v_x_1505_, 1);
v_v_1509_ = lean_ctor_get(v_x_1505_, 2);
lean_inc(v_v_1509_);
lean_inc(v_k_1508_);
v___x_1510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1510_, 0, v_k_1508_);
lean_ctor_set(v___x_1510_, 1, v_v_1509_);
return v___x_1510_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg___boxed(lean_object* v_x_1511_){
_start:
{
lean_object* v_res_1512_; 
v_res_1512_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_x_1511_);
lean_dec(v_x_1511_);
return v_res_1512_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry(lean_object* v_00_u03b1_1513_, lean_object* v_00_u03b2_1514_, lean_object* v_x_1515_, lean_object* v_x_1516_){
_start:
{
lean_object* v___x_1517_; 
v___x_1517_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_x_1515_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___boxed(lean_object* v_00_u03b1_1518_, lean_object* v_00_u03b2_1519_, lean_object* v_x_1520_, lean_object* v_x_1521_){
_start:
{
lean_object* v_res_1522_; 
v_res_1522_ = l_Std_DTreeMap_Internal_Impl_maxEntry(v_00_u03b1_1518_, v_00_u03b2_1519_, v_x_1520_, v_x_1521_);
lean_dec(v_x_1520_);
return v_res_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter___redArg(lean_object* v_x_1523_, lean_object* v_h__1_1524_, lean_object* v_h__2_1525_){
_start:
{
lean_object* v_r_1526_; 
v_r_1526_ = lean_ctor_get(v_x_1523_, 4);
if (lean_obj_tag(v_r_1526_) == 0)
{
lean_object* v_size_1527_; lean_object* v_k_1528_; lean_object* v_v_1529_; lean_object* v_l_1530_; lean_object* v_size_1531_; lean_object* v_k_1532_; lean_object* v_v_1533_; lean_object* v_l_1534_; lean_object* v_r_1535_; lean_object* v___x_1536_; 
lean_inc_ref(v_r_1526_);
lean_dec(v_h__1_1524_);
v_size_1527_ = lean_ctor_get(v_x_1523_, 0);
lean_inc(v_size_1527_);
v_k_1528_ = lean_ctor_get(v_x_1523_, 1);
lean_inc(v_k_1528_);
v_v_1529_ = lean_ctor_get(v_x_1523_, 2);
lean_inc(v_v_1529_);
v_l_1530_ = lean_ctor_get(v_x_1523_, 3);
lean_inc(v_l_1530_);
lean_dec(v_x_1523_);
v_size_1531_ = lean_ctor_get(v_r_1526_, 0);
lean_inc(v_size_1531_);
v_k_1532_ = lean_ctor_get(v_r_1526_, 1);
lean_inc(v_k_1532_);
v_v_1533_ = lean_ctor_get(v_r_1526_, 2);
lean_inc(v_v_1533_);
v_l_1534_ = lean_ctor_get(v_r_1526_, 3);
lean_inc(v_l_1534_);
v_r_1535_ = lean_ctor_get(v_r_1526_, 4);
lean_inc(v_r_1535_);
lean_dec_ref(v_r_1526_);
v___x_1536_ = lean_apply_10(v_h__2_1525_, v_size_1527_, v_k_1528_, v_v_1529_, v_l_1530_, v_size_1531_, v_k_1532_, v_v_1533_, v_l_1534_, v_r_1535_, lean_box(0));
return v___x_1536_;
}
else
{
lean_object* v_size_1537_; lean_object* v_k_1538_; lean_object* v_v_1539_; lean_object* v_l_1540_; lean_object* v___x_1541_; 
lean_dec(v_h__2_1525_);
v_size_1537_ = lean_ctor_get(v_x_1523_, 0);
lean_inc(v_size_1537_);
v_k_1538_ = lean_ctor_get(v_x_1523_, 1);
lean_inc(v_k_1538_);
v_v_1539_ = lean_ctor_get(v_x_1523_, 2);
lean_inc(v_v_1539_);
v_l_1540_ = lean_ctor_get(v_x_1523_, 3);
lean_inc(v_l_1540_);
lean_dec(v_x_1523_);
v___x_1541_ = lean_apply_5(v_h__1_1524_, v_size_1537_, v_k_1538_, v_v_1539_, v_l_1540_, lean_box(0));
return v___x_1541_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter(lean_object* v_00_u03b1_1542_, lean_object* v_00_u03b2_1543_, lean_object* v_motive_1544_, lean_object* v_x_1545_, lean_object* v_x_1546_, lean_object* v_h__1_1547_, lean_object* v_h__2_1548_){
_start:
{
lean_object* v_r_1549_; 
v_r_1549_ = lean_ctor_get(v_x_1545_, 4);
if (lean_obj_tag(v_r_1549_) == 0)
{
lean_object* v_size_1550_; lean_object* v_k_1551_; lean_object* v_v_1552_; lean_object* v_l_1553_; lean_object* v_size_1554_; lean_object* v_k_1555_; lean_object* v_v_1556_; lean_object* v_l_1557_; lean_object* v_r_1558_; lean_object* v___x_1559_; 
lean_inc_ref(v_r_1549_);
lean_dec(v_h__1_1547_);
v_size_1550_ = lean_ctor_get(v_x_1545_, 0);
lean_inc(v_size_1550_);
v_k_1551_ = lean_ctor_get(v_x_1545_, 1);
lean_inc(v_k_1551_);
v_v_1552_ = lean_ctor_get(v_x_1545_, 2);
lean_inc(v_v_1552_);
v_l_1553_ = lean_ctor_get(v_x_1545_, 3);
lean_inc(v_l_1553_);
lean_dec(v_x_1545_);
v_size_1554_ = lean_ctor_get(v_r_1549_, 0);
lean_inc(v_size_1554_);
v_k_1555_ = lean_ctor_get(v_r_1549_, 1);
lean_inc(v_k_1555_);
v_v_1556_ = lean_ctor_get(v_r_1549_, 2);
lean_inc(v_v_1556_);
v_l_1557_ = lean_ctor_get(v_r_1549_, 3);
lean_inc(v_l_1557_);
v_r_1558_ = lean_ctor_get(v_r_1549_, 4);
lean_inc(v_r_1558_);
lean_dec_ref(v_r_1549_);
v___x_1559_ = lean_apply_10(v_h__2_1548_, v_size_1550_, v_k_1551_, v_v_1552_, v_l_1553_, v_size_1554_, v_k_1555_, v_v_1556_, v_l_1557_, v_r_1558_, lean_box(0));
return v___x_1559_;
}
else
{
lean_object* v_size_1560_; lean_object* v_k_1561_; lean_object* v_v_1562_; lean_object* v_l_1563_; lean_object* v___x_1564_; 
lean_dec(v_h__2_1548_);
v_size_1560_ = lean_ctor_get(v_x_1545_, 0);
lean_inc(v_size_1560_);
v_k_1561_ = lean_ctor_get(v_x_1545_, 1);
lean_inc(v_k_1561_);
v_v_1562_ = lean_ctor_get(v_x_1545_, 2);
lean_inc(v_v_1562_);
v_l_1563_ = lean_ctor_get(v_x_1545_, 3);
lean_inc(v_l_1563_);
lean_dec(v_x_1545_);
v___x_1564_ = lean_apply_5(v_h__1_1547_, v_size_1560_, v_k_1561_, v_v_1562_, v_l_1563_, lean_box(0));
return v___x_1564_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; 
v___x_1566_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1567_ = lean_unsigned_to_nat(13u);
v___x_1568_ = lean_unsigned_to_nat(390u);
v___x_1569_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0));
v___x_1570_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1571_ = l_mkPanicMessageWithDecl(v___x_1570_, v___x_1569_, v___x_1568_, v___x_1567_, v___x_1566_);
return v___x_1571_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object* v_inst_1572_, lean_object* v_x_1573_){
_start:
{
if (lean_obj_tag(v_x_1573_) == 0)
{
lean_object* v_r_1574_; 
v_r_1574_ = lean_ctor_get(v_x_1573_, 4);
if (lean_obj_tag(v_r_1574_) == 0)
{
v_x_1573_ = v_r_1574_;
goto _start;
}
else
{
lean_object* v_k_1576_; lean_object* v_v_1577_; lean_object* v___x_1578_; 
lean_dec_ref(v_inst_1572_);
v_k_1576_ = lean_ctor_get(v_x_1573_, 1);
v_v_1577_ = lean_ctor_get(v_x_1573_, 2);
lean_inc(v_v_1577_);
lean_inc(v_k_1576_);
v___x_1578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1578_, 0, v_k_1576_);
lean_ctor_set(v___x_1578_, 1, v_v_1577_);
return v___x_1578_;
}
}
else
{
lean_object* v___x_1579_; lean_object* v___x_1580_; 
v___x_1579_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1);
v___x_1580_ = l_panic___redArg(v_inst_1572_, v___x_1579_);
return v___x_1580_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___boxed(lean_object* v_inst_1581_, lean_object* v_x_1582_){
_start:
{
lean_object* v_res_1583_; 
v_res_1583_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_1581_, v_x_1582_);
lean_dec(v_x_1582_);
return v_res_1583_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21(lean_object* v_00_u03b1_1584_, lean_object* v_00_u03b2_1585_, lean_object* v_inst_1586_, lean_object* v_x_1587_){
_start:
{
lean_object* v___x_1588_; 
v___x_1588_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_1586_, v_x_1587_);
return v___x_1588_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___boxed(lean_object* v_00_u03b1_1589_, lean_object* v_00_u03b2_1590_, lean_object* v_inst_1591_, lean_object* v_x_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21(v_00_u03b1_1589_, v_00_u03b2_1590_, v_inst_1591_, v_x_1592_);
lean_dec(v_x_1592_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object* v_x_1594_, lean_object* v_x_1595_){
_start:
{
if (lean_obj_tag(v_x_1594_) == 0)
{
lean_object* v_r_1596_; 
v_r_1596_ = lean_ctor_get(v_x_1594_, 4);
if (lean_obj_tag(v_r_1596_) == 0)
{
v_x_1594_ = v_r_1596_;
goto _start;
}
else
{
lean_object* v_k_1598_; lean_object* v_v_1599_; lean_object* v___x_1600_; 
v_k_1598_ = lean_ctor_get(v_x_1594_, 1);
v_v_1599_ = lean_ctor_get(v_x_1594_, 2);
lean_inc(v_v_1599_);
lean_inc(v_k_1598_);
v___x_1600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1600_, 0, v_k_1598_);
lean_ctor_set(v___x_1600_, 1, v_v_1599_);
return v___x_1600_;
}
}
else
{
lean_inc_ref(v_x_1595_);
return v_x_1595_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg___boxed(lean_object* v_x_1601_, lean_object* v_x_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_x_1601_, v_x_1602_);
lean_dec_ref(v_x_1602_);
lean_dec(v_x_1601_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD(lean_object* v_00_u03b1_1604_, lean_object* v_00_u03b2_1605_, lean_object* v_x_1606_, lean_object* v_x_1607_){
_start:
{
lean_object* v___x_1608_; 
v___x_1608_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_x_1606_, v_x_1607_);
return v___x_1608_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___boxed(lean_object* v_00_u03b1_1609_, lean_object* v_00_u03b2_1610_, lean_object* v_x_1611_, lean_object* v_x_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Std_DTreeMap_Internal_Impl_maxEntryD(v_00_u03b1_1609_, v_00_u03b2_1610_, v_x_1611_, v_x_1612_);
lean_dec_ref(v_x_1612_);
lean_dec(v_x_1611_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter___redArg(lean_object* v_x_1614_, lean_object* v_x_1615_, lean_object* v_h__1_1616_, lean_object* v_h__2_1617_, lean_object* v_h__3_1618_){
_start:
{
if (lean_obj_tag(v_x_1614_) == 0)
{
lean_object* v_r_1619_; 
lean_dec(v_h__1_1616_);
v_r_1619_ = lean_ctor_get(v_x_1614_, 4);
if (lean_obj_tag(v_r_1619_) == 0)
{
lean_object* v_size_1620_; lean_object* v_k_1621_; lean_object* v_v_1622_; lean_object* v_l_1623_; lean_object* v_size_1624_; lean_object* v_k_1625_; lean_object* v_v_1626_; lean_object* v_l_1627_; lean_object* v_r_1628_; lean_object* v___x_1629_; 
lean_inc_ref(v_r_1619_);
lean_dec(v_h__2_1617_);
v_size_1620_ = lean_ctor_get(v_x_1614_, 0);
lean_inc(v_size_1620_);
v_k_1621_ = lean_ctor_get(v_x_1614_, 1);
lean_inc(v_k_1621_);
v_v_1622_ = lean_ctor_get(v_x_1614_, 2);
lean_inc(v_v_1622_);
v_l_1623_ = lean_ctor_get(v_x_1614_, 3);
lean_inc(v_l_1623_);
lean_dec_ref(v_x_1614_);
v_size_1624_ = lean_ctor_get(v_r_1619_, 0);
lean_inc(v_size_1624_);
v_k_1625_ = lean_ctor_get(v_r_1619_, 1);
lean_inc(v_k_1625_);
v_v_1626_ = lean_ctor_get(v_r_1619_, 2);
lean_inc(v_v_1626_);
v_l_1627_ = lean_ctor_get(v_r_1619_, 3);
lean_inc(v_l_1627_);
v_r_1628_ = lean_ctor_get(v_r_1619_, 4);
lean_inc(v_r_1628_);
lean_dec_ref(v_r_1619_);
v___x_1629_ = lean_apply_10(v_h__3_1618_, v_size_1620_, v_k_1621_, v_v_1622_, v_l_1623_, v_size_1624_, v_k_1625_, v_v_1626_, v_l_1627_, v_r_1628_, v_x_1615_);
return v___x_1629_;
}
else
{
lean_object* v_size_1630_; lean_object* v_k_1631_; lean_object* v_v_1632_; lean_object* v_l_1633_; lean_object* v___x_1634_; 
lean_dec(v_h__3_1618_);
v_size_1630_ = lean_ctor_get(v_x_1614_, 0);
lean_inc(v_size_1630_);
v_k_1631_ = lean_ctor_get(v_x_1614_, 1);
lean_inc(v_k_1631_);
v_v_1632_ = lean_ctor_get(v_x_1614_, 2);
lean_inc(v_v_1632_);
v_l_1633_ = lean_ctor_get(v_x_1614_, 3);
lean_inc(v_l_1633_);
lean_dec_ref(v_x_1614_);
v___x_1634_ = lean_apply_5(v_h__2_1617_, v_size_1630_, v_k_1631_, v_v_1632_, v_l_1633_, v_x_1615_);
return v___x_1634_;
}
}
else
{
lean_object* v___x_1635_; 
lean_dec(v_h__3_1618_);
lean_dec(v_h__2_1617_);
v___x_1635_ = lean_apply_1(v_h__1_1616_, v_x_1615_);
return v___x_1635_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter(lean_object* v_00_u03b1_1636_, lean_object* v_00_u03b2_1637_, lean_object* v_motive_1638_, lean_object* v_x_1639_, lean_object* v_x_1640_, lean_object* v_h__1_1641_, lean_object* v_h__2_1642_, lean_object* v_h__3_1643_){
_start:
{
if (lean_obj_tag(v_x_1639_) == 0)
{
lean_object* v_r_1644_; 
lean_dec(v_h__1_1641_);
v_r_1644_ = lean_ctor_get(v_x_1639_, 4);
if (lean_obj_tag(v_r_1644_) == 0)
{
lean_object* v_size_1645_; lean_object* v_k_1646_; lean_object* v_v_1647_; lean_object* v_l_1648_; lean_object* v_size_1649_; lean_object* v_k_1650_; lean_object* v_v_1651_; lean_object* v_l_1652_; lean_object* v_r_1653_; lean_object* v___x_1654_; 
lean_inc_ref(v_r_1644_);
lean_dec(v_h__2_1642_);
v_size_1645_ = lean_ctor_get(v_x_1639_, 0);
lean_inc(v_size_1645_);
v_k_1646_ = lean_ctor_get(v_x_1639_, 1);
lean_inc(v_k_1646_);
v_v_1647_ = lean_ctor_get(v_x_1639_, 2);
lean_inc(v_v_1647_);
v_l_1648_ = lean_ctor_get(v_x_1639_, 3);
lean_inc(v_l_1648_);
lean_dec_ref(v_x_1639_);
v_size_1649_ = lean_ctor_get(v_r_1644_, 0);
lean_inc(v_size_1649_);
v_k_1650_ = lean_ctor_get(v_r_1644_, 1);
lean_inc(v_k_1650_);
v_v_1651_ = lean_ctor_get(v_r_1644_, 2);
lean_inc(v_v_1651_);
v_l_1652_ = lean_ctor_get(v_r_1644_, 3);
lean_inc(v_l_1652_);
v_r_1653_ = lean_ctor_get(v_r_1644_, 4);
lean_inc(v_r_1653_);
lean_dec_ref(v_r_1644_);
v___x_1654_ = lean_apply_10(v_h__3_1643_, v_size_1645_, v_k_1646_, v_v_1647_, v_l_1648_, v_size_1649_, v_k_1650_, v_v_1651_, v_l_1652_, v_r_1653_, v_x_1640_);
return v___x_1654_;
}
else
{
lean_object* v_size_1655_; lean_object* v_k_1656_; lean_object* v_v_1657_; lean_object* v_l_1658_; lean_object* v___x_1659_; 
lean_dec(v_h__3_1643_);
v_size_1655_ = lean_ctor_get(v_x_1639_, 0);
lean_inc(v_size_1655_);
v_k_1656_ = lean_ctor_get(v_x_1639_, 1);
lean_inc(v_k_1656_);
v_v_1657_ = lean_ctor_get(v_x_1639_, 2);
lean_inc(v_v_1657_);
v_l_1658_ = lean_ctor_get(v_x_1639_, 3);
lean_inc(v_l_1658_);
lean_dec_ref(v_x_1639_);
v___x_1659_ = lean_apply_5(v_h__2_1642_, v_size_1655_, v_k_1656_, v_v_1657_, v_l_1658_, v_x_1640_);
return v___x_1659_;
}
}
else
{
lean_object* v___x_1660_; 
lean_dec(v_h__3_1643_);
lean_dec(v_h__2_1642_);
v___x_1660_ = lean_apply_1(v_h__1_1641_, v_x_1640_);
return v___x_1660_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object* v_x_1661_){
_start:
{
if (lean_obj_tag(v_x_1661_) == 0)
{
lean_object* v_l_1662_; 
v_l_1662_ = lean_ctor_get(v_x_1661_, 3);
if (lean_obj_tag(v_l_1662_) == 0)
{
v_x_1661_ = v_l_1662_;
goto _start;
}
else
{
lean_object* v_k_1664_; lean_object* v___x_1665_; 
v_k_1664_ = lean_ctor_get(v_x_1661_, 1);
lean_inc(v_k_1664_);
v___x_1665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1665_, 0, v_k_1664_);
return v___x_1665_;
}
}
else
{
lean_object* v___x_1666_; 
v___x_1666_ = lean_box(0);
return v___x_1666_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg___boxed(lean_object* v_x_1667_){
_start:
{
lean_object* v_res_1668_; 
v_res_1668_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_x_1667_);
lean_dec(v_x_1667_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f(lean_object* v_00_u03b1_1669_, lean_object* v_00_u03b2_1670_, lean_object* v_x_1671_){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___boxed(lean_object* v_00_u03b1_1673_, lean_object* v_00_u03b2_1674_, lean_object* v_x_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f(v_00_u03b1_1673_, v_00_u03b2_1674_, v_x_1675_);
lean_dec(v_x_1675_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object* v_x_1677_){
_start:
{
lean_object* v_l_1678_; 
v_l_1678_ = lean_ctor_get(v_x_1677_, 3);
if (lean_obj_tag(v_l_1678_) == 0)
{
v_x_1677_ = v_l_1678_;
goto _start;
}
else
{
lean_object* v_k_1680_; 
v_k_1680_ = lean_ctor_get(v_x_1677_, 1);
lean_inc(v_k_1680_);
return v_k_1680_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg___boxed(lean_object* v_x_1681_){
_start:
{
lean_object* v_res_1682_; 
v_res_1682_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_x_1681_);
lean_dec(v_x_1681_);
return v_res_1682_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey(lean_object* v_00_u03b1_1683_, lean_object* v_00_u03b2_1684_, lean_object* v_x_1685_, lean_object* v_x_1686_){
_start:
{
lean_object* v___x_1687_; 
v___x_1687_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_x_1685_);
return v___x_1687_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___boxed(lean_object* v_00_u03b1_1688_, lean_object* v_00_u03b2_1689_, lean_object* v_x_1690_, lean_object* v_x_1691_){
_start:
{
lean_object* v_res_1692_; 
v_res_1692_ = l_Std_DTreeMap_Internal_Impl_minKey(v_00_u03b1_1688_, v_00_u03b2_1689_, v_x_1690_, v_x_1691_);
lean_dec(v_x_1690_);
return v_res_1692_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; 
v___x_1694_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1695_ = lean_unsigned_to_nat(13u);
v___x_1696_ = lean_unsigned_to_nat(413u);
v___x_1697_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0));
v___x_1698_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1699_ = l_mkPanicMessageWithDecl(v___x_1698_, v___x_1697_, v___x_1696_, v___x_1695_, v___x_1694_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object* v_inst_1700_, lean_object* v_x_1701_){
_start:
{
if (lean_obj_tag(v_x_1701_) == 0)
{
lean_object* v_l_1702_; 
v_l_1702_ = lean_ctor_get(v_x_1701_, 3);
if (lean_obj_tag(v_l_1702_) == 0)
{
v_x_1701_ = v_l_1702_;
goto _start;
}
else
{
lean_object* v_k_1704_; 
lean_dec(v_inst_1700_);
v_k_1704_ = lean_ctor_get(v_x_1701_, 1);
lean_inc(v_k_1704_);
return v_k_1704_;
}
}
else
{
lean_object* v___x_1705_; lean_object* v___x_1706_; 
v___x_1705_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1);
v___x_1706_ = l_panic___redArg(v_inst_1700_, v___x_1705_);
return v___x_1706_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___boxed(lean_object* v_inst_1707_, lean_object* v_x_1708_){
_start:
{
lean_object* v_res_1709_; 
v_res_1709_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_1707_, v_x_1708_);
lean_dec(v_x_1708_);
return v_res_1709_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21(lean_object* v_00_u03b1_1710_, lean_object* v_00_u03b2_1711_, lean_object* v_inst_1712_, lean_object* v_x_1713_){
_start:
{
lean_object* v___x_1714_; 
v___x_1714_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_1712_, v_x_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___boxed(lean_object* v_00_u03b1_1715_, lean_object* v_00_u03b2_1716_, lean_object* v_inst_1717_, lean_object* v_x_1718_){
_start:
{
lean_object* v_res_1719_; 
v_res_1719_ = l_Std_DTreeMap_Internal_Impl_minKey_x21(v_00_u03b1_1715_, v_00_u03b2_1716_, v_inst_1717_, v_x_1718_);
lean_dec(v_x_1718_);
return v_res_1719_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object* v_x_1720_, lean_object* v_x_1721_){
_start:
{
if (lean_obj_tag(v_x_1720_) == 0)
{
lean_object* v_l_1722_; 
v_l_1722_ = lean_ctor_get(v_x_1720_, 3);
if (lean_obj_tag(v_l_1722_) == 0)
{
v_x_1720_ = v_l_1722_;
goto _start;
}
else
{
lean_object* v_k_1724_; 
v_k_1724_ = lean_ctor_get(v_x_1720_, 1);
lean_inc(v_k_1724_);
return v_k_1724_;
}
}
else
{
lean_inc(v_x_1721_);
return v_x_1721_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg___boxed(lean_object* v_x_1725_, lean_object* v_x_1726_){
_start:
{
lean_object* v_res_1727_; 
v_res_1727_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_x_1725_, v_x_1726_);
lean_dec(v_x_1726_);
lean_dec(v_x_1725_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD(lean_object* v_00_u03b1_1728_, lean_object* v_00_u03b2_1729_, lean_object* v_x_1730_, lean_object* v_x_1731_){
_start:
{
lean_object* v___x_1732_; 
v___x_1732_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_x_1730_, v_x_1731_);
return v___x_1732_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___boxed(lean_object* v_00_u03b1_1733_, lean_object* v_00_u03b2_1734_, lean_object* v_x_1735_, lean_object* v_x_1736_){
_start:
{
lean_object* v_res_1737_; 
v_res_1737_ = l_Std_DTreeMap_Internal_Impl_minKeyD(v_00_u03b1_1733_, v_00_u03b2_1734_, v_x_1735_, v_x_1736_);
lean_dec(v_x_1736_);
lean_dec(v_x_1735_);
return v_res_1737_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter___redArg(lean_object* v_x_1738_, lean_object* v_x_1739_, lean_object* v_h__1_1740_, lean_object* v_h__2_1741_, lean_object* v_h__3_1742_){
_start:
{
if (lean_obj_tag(v_x_1738_) == 0)
{
lean_object* v_l_1743_; 
lean_dec(v_h__1_1740_);
v_l_1743_ = lean_ctor_get(v_x_1738_, 3);
if (lean_obj_tag(v_l_1743_) == 0)
{
lean_object* v_size_1744_; lean_object* v_k_1745_; lean_object* v_v_1746_; lean_object* v_r_1747_; lean_object* v_size_1748_; lean_object* v_k_1749_; lean_object* v_v_1750_; lean_object* v_l_1751_; lean_object* v_r_1752_; lean_object* v___x_1753_; 
lean_inc_ref(v_l_1743_);
lean_dec(v_h__2_1741_);
v_size_1744_ = lean_ctor_get(v_x_1738_, 0);
lean_inc(v_size_1744_);
v_k_1745_ = lean_ctor_get(v_x_1738_, 1);
lean_inc(v_k_1745_);
v_v_1746_ = lean_ctor_get(v_x_1738_, 2);
lean_inc(v_v_1746_);
v_r_1747_ = lean_ctor_get(v_x_1738_, 4);
lean_inc(v_r_1747_);
lean_dec_ref(v_x_1738_);
v_size_1748_ = lean_ctor_get(v_l_1743_, 0);
lean_inc(v_size_1748_);
v_k_1749_ = lean_ctor_get(v_l_1743_, 1);
lean_inc(v_k_1749_);
v_v_1750_ = lean_ctor_get(v_l_1743_, 2);
lean_inc(v_v_1750_);
v_l_1751_ = lean_ctor_get(v_l_1743_, 3);
lean_inc(v_l_1751_);
v_r_1752_ = lean_ctor_get(v_l_1743_, 4);
lean_inc(v_r_1752_);
lean_dec_ref(v_l_1743_);
v___x_1753_ = lean_apply_10(v_h__3_1742_, v_size_1744_, v_k_1745_, v_v_1746_, v_size_1748_, v_k_1749_, v_v_1750_, v_l_1751_, v_r_1752_, v_r_1747_, v_x_1739_);
return v___x_1753_;
}
else
{
lean_object* v_size_1754_; lean_object* v_k_1755_; lean_object* v_v_1756_; lean_object* v_r_1757_; lean_object* v___x_1758_; 
lean_dec(v_h__3_1742_);
v_size_1754_ = lean_ctor_get(v_x_1738_, 0);
lean_inc(v_size_1754_);
v_k_1755_ = lean_ctor_get(v_x_1738_, 1);
lean_inc(v_k_1755_);
v_v_1756_ = lean_ctor_get(v_x_1738_, 2);
lean_inc(v_v_1756_);
v_r_1757_ = lean_ctor_get(v_x_1738_, 4);
lean_inc(v_r_1757_);
lean_dec_ref(v_x_1738_);
v___x_1758_ = lean_apply_5(v_h__2_1741_, v_size_1754_, v_k_1755_, v_v_1756_, v_r_1757_, v_x_1739_);
return v___x_1758_;
}
}
else
{
lean_object* v___x_1759_; 
lean_dec(v_h__3_1742_);
lean_dec(v_h__2_1741_);
v___x_1759_ = lean_apply_1(v_h__1_1740_, v_x_1739_);
return v___x_1759_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter(lean_object* v_00_u03b1_1760_, lean_object* v_00_u03b2_1761_, lean_object* v_motive_1762_, lean_object* v_x_1763_, lean_object* v_x_1764_, lean_object* v_h__1_1765_, lean_object* v_h__2_1766_, lean_object* v_h__3_1767_){
_start:
{
if (lean_obj_tag(v_x_1763_) == 0)
{
lean_object* v_l_1768_; 
lean_dec(v_h__1_1765_);
v_l_1768_ = lean_ctor_get(v_x_1763_, 3);
if (lean_obj_tag(v_l_1768_) == 0)
{
lean_object* v_size_1769_; lean_object* v_k_1770_; lean_object* v_v_1771_; lean_object* v_r_1772_; lean_object* v_size_1773_; lean_object* v_k_1774_; lean_object* v_v_1775_; lean_object* v_l_1776_; lean_object* v_r_1777_; lean_object* v___x_1778_; 
lean_inc_ref(v_l_1768_);
lean_dec(v_h__2_1766_);
v_size_1769_ = lean_ctor_get(v_x_1763_, 0);
lean_inc(v_size_1769_);
v_k_1770_ = lean_ctor_get(v_x_1763_, 1);
lean_inc(v_k_1770_);
v_v_1771_ = lean_ctor_get(v_x_1763_, 2);
lean_inc(v_v_1771_);
v_r_1772_ = lean_ctor_get(v_x_1763_, 4);
lean_inc(v_r_1772_);
lean_dec_ref(v_x_1763_);
v_size_1773_ = lean_ctor_get(v_l_1768_, 0);
lean_inc(v_size_1773_);
v_k_1774_ = lean_ctor_get(v_l_1768_, 1);
lean_inc(v_k_1774_);
v_v_1775_ = lean_ctor_get(v_l_1768_, 2);
lean_inc(v_v_1775_);
v_l_1776_ = lean_ctor_get(v_l_1768_, 3);
lean_inc(v_l_1776_);
v_r_1777_ = lean_ctor_get(v_l_1768_, 4);
lean_inc(v_r_1777_);
lean_dec_ref(v_l_1768_);
v___x_1778_ = lean_apply_10(v_h__3_1767_, v_size_1769_, v_k_1770_, v_v_1771_, v_size_1773_, v_k_1774_, v_v_1775_, v_l_1776_, v_r_1777_, v_r_1772_, v_x_1764_);
return v___x_1778_;
}
else
{
lean_object* v_size_1779_; lean_object* v_k_1780_; lean_object* v_v_1781_; lean_object* v_r_1782_; lean_object* v___x_1783_; 
lean_dec(v_h__3_1767_);
v_size_1779_ = lean_ctor_get(v_x_1763_, 0);
lean_inc(v_size_1779_);
v_k_1780_ = lean_ctor_get(v_x_1763_, 1);
lean_inc(v_k_1780_);
v_v_1781_ = lean_ctor_get(v_x_1763_, 2);
lean_inc(v_v_1781_);
v_r_1782_ = lean_ctor_get(v_x_1763_, 4);
lean_inc(v_r_1782_);
lean_dec_ref(v_x_1763_);
v___x_1783_ = lean_apply_5(v_h__2_1766_, v_size_1779_, v_k_1780_, v_v_1781_, v_r_1782_, v_x_1764_);
return v___x_1783_;
}
}
else
{
lean_object* v___x_1784_; 
lean_dec(v_h__3_1767_);
lean_dec(v_h__2_1766_);
v___x_1784_ = lean_apply_1(v_h__1_1765_, v_x_1764_);
return v___x_1784_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object* v_x_1785_){
_start:
{
if (lean_obj_tag(v_x_1785_) == 0)
{
lean_object* v_r_1786_; 
v_r_1786_ = lean_ctor_get(v_x_1785_, 4);
if (lean_obj_tag(v_r_1786_) == 0)
{
v_x_1785_ = v_r_1786_;
goto _start;
}
else
{
lean_object* v_k_1788_; lean_object* v___x_1789_; 
v_k_1788_ = lean_ctor_get(v_x_1785_, 1);
lean_inc(v_k_1788_);
v___x_1789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1789_, 0, v_k_1788_);
return v___x_1789_;
}
}
else
{
lean_object* v___x_1790_; 
v___x_1790_ = lean_box(0);
return v___x_1790_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg___boxed(lean_object* v_x_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_x_1791_);
lean_dec(v_x_1791_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f(lean_object* v_00_u03b1_1793_, lean_object* v_00_u03b2_1794_, lean_object* v_x_1795_){
_start:
{
lean_object* v___x_1796_; 
v___x_1796_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_x_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___boxed(lean_object* v_00_u03b1_1797_, lean_object* v_00_u03b2_1798_, lean_object* v_x_1799_){
_start:
{
lean_object* v_res_1800_; 
v_res_1800_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f(v_00_u03b1_1797_, v_00_u03b2_1798_, v_x_1799_);
lean_dec(v_x_1799_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object* v_x_1801_){
_start:
{
lean_object* v_r_1802_; 
v_r_1802_ = lean_ctor_get(v_x_1801_, 4);
if (lean_obj_tag(v_r_1802_) == 0)
{
v_x_1801_ = v_r_1802_;
goto _start;
}
else
{
lean_object* v_k_1804_; 
v_k_1804_ = lean_ctor_get(v_x_1801_, 1);
lean_inc(v_k_1804_);
return v_k_1804_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg___boxed(lean_object* v_x_1805_){
_start:
{
lean_object* v_res_1806_; 
v_res_1806_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_x_1805_);
lean_dec(v_x_1805_);
return v_res_1806_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey(lean_object* v_00_u03b1_1807_, lean_object* v_00_u03b2_1808_, lean_object* v_x_1809_, lean_object* v_x_1810_){
_start:
{
lean_object* v___x_1811_; 
v___x_1811_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_x_1809_);
return v___x_1811_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___boxed(lean_object* v_00_u03b1_1812_, lean_object* v_00_u03b2_1813_, lean_object* v_x_1814_, lean_object* v_x_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l_Std_DTreeMap_Internal_Impl_maxKey(v_00_u03b1_1812_, v_00_u03b2_1813_, v_x_1814_, v_x_1815_);
lean_dec(v_x_1814_);
return v_res_1816_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1818_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1819_ = lean_unsigned_to_nat(13u);
v___x_1820_ = lean_unsigned_to_nat(436u);
v___x_1821_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0));
v___x_1822_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1823_ = l_mkPanicMessageWithDecl(v___x_1822_, v___x_1821_, v___x_1820_, v___x_1819_, v___x_1818_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object* v_inst_1824_, lean_object* v_x_1825_){
_start:
{
if (lean_obj_tag(v_x_1825_) == 0)
{
lean_object* v_r_1826_; 
v_r_1826_ = lean_ctor_get(v_x_1825_, 4);
if (lean_obj_tag(v_r_1826_) == 0)
{
v_x_1825_ = v_r_1826_;
goto _start;
}
else
{
lean_object* v_k_1828_; 
lean_dec(v_inst_1824_);
v_k_1828_ = lean_ctor_get(v_x_1825_, 1);
lean_inc(v_k_1828_);
return v_k_1828_;
}
}
else
{
lean_object* v___x_1829_; lean_object* v___x_1830_; 
v___x_1829_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1);
v___x_1830_ = l_panic___redArg(v_inst_1824_, v___x_1829_);
return v___x_1830_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___boxed(lean_object* v_inst_1831_, lean_object* v_x_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_1831_, v_x_1832_);
lean_dec(v_x_1832_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21(lean_object* v_00_u03b1_1834_, lean_object* v_00_u03b2_1835_, lean_object* v_inst_1836_, lean_object* v_x_1837_){
_start:
{
lean_object* v___x_1838_; 
v___x_1838_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_1836_, v_x_1837_);
return v___x_1838_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___boxed(lean_object* v_00_u03b1_1839_, lean_object* v_00_u03b2_1840_, lean_object* v_inst_1841_, lean_object* v_x_1842_){
_start:
{
lean_object* v_res_1843_; 
v_res_1843_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21(v_00_u03b1_1839_, v_00_u03b2_1840_, v_inst_1841_, v_x_1842_);
lean_dec(v_x_1842_);
return v_res_1843_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object* v_x_1844_, lean_object* v_x_1845_){
_start:
{
if (lean_obj_tag(v_x_1844_) == 0)
{
lean_object* v_r_1846_; 
v_r_1846_ = lean_ctor_get(v_x_1844_, 4);
if (lean_obj_tag(v_r_1846_) == 0)
{
v_x_1844_ = v_r_1846_;
goto _start;
}
else
{
lean_object* v_k_1848_; 
v_k_1848_ = lean_ctor_get(v_x_1844_, 1);
lean_inc(v_k_1848_);
return v_k_1848_;
}
}
else
{
lean_inc(v_x_1845_);
return v_x_1845_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg___boxed(lean_object* v_x_1849_, lean_object* v_x_1850_){
_start:
{
lean_object* v_res_1851_; 
v_res_1851_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_x_1849_, v_x_1850_);
lean_dec(v_x_1850_);
lean_dec(v_x_1849_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD(lean_object* v_00_u03b1_1852_, lean_object* v_00_u03b2_1853_, lean_object* v_x_1854_, lean_object* v_x_1855_){
_start:
{
lean_object* v___x_1856_; 
v___x_1856_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_x_1854_, v_x_1855_);
return v___x_1856_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___boxed(lean_object* v_00_u03b1_1857_, lean_object* v_00_u03b2_1858_, lean_object* v_x_1859_, lean_object* v_x_1860_){
_start:
{
lean_object* v_res_1861_; 
v_res_1861_ = l_Std_DTreeMap_Internal_Impl_maxKeyD(v_00_u03b1_1857_, v_00_u03b2_1858_, v_x_1859_, v_x_1860_);
lean_dec(v_x_1860_);
lean_dec(v_x_1859_);
return v_res_1861_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter___redArg(lean_object* v_x_1862_, lean_object* v_x_1863_, lean_object* v_h__1_1864_, lean_object* v_h__2_1865_, lean_object* v_h__3_1866_){
_start:
{
if (lean_obj_tag(v_x_1862_) == 0)
{
lean_object* v_r_1867_; 
lean_dec(v_h__1_1864_);
v_r_1867_ = lean_ctor_get(v_x_1862_, 4);
if (lean_obj_tag(v_r_1867_) == 0)
{
lean_object* v_size_1868_; lean_object* v_k_1869_; lean_object* v_v_1870_; lean_object* v_l_1871_; lean_object* v_size_1872_; lean_object* v_k_1873_; lean_object* v_v_1874_; lean_object* v_l_1875_; lean_object* v_r_1876_; lean_object* v___x_1877_; 
lean_inc_ref(v_r_1867_);
lean_dec(v_h__2_1865_);
v_size_1868_ = lean_ctor_get(v_x_1862_, 0);
lean_inc(v_size_1868_);
v_k_1869_ = lean_ctor_get(v_x_1862_, 1);
lean_inc(v_k_1869_);
v_v_1870_ = lean_ctor_get(v_x_1862_, 2);
lean_inc(v_v_1870_);
v_l_1871_ = lean_ctor_get(v_x_1862_, 3);
lean_inc(v_l_1871_);
lean_dec_ref(v_x_1862_);
v_size_1872_ = lean_ctor_get(v_r_1867_, 0);
lean_inc(v_size_1872_);
v_k_1873_ = lean_ctor_get(v_r_1867_, 1);
lean_inc(v_k_1873_);
v_v_1874_ = lean_ctor_get(v_r_1867_, 2);
lean_inc(v_v_1874_);
v_l_1875_ = lean_ctor_get(v_r_1867_, 3);
lean_inc(v_l_1875_);
v_r_1876_ = lean_ctor_get(v_r_1867_, 4);
lean_inc(v_r_1876_);
lean_dec_ref(v_r_1867_);
v___x_1877_ = lean_apply_10(v_h__3_1866_, v_size_1868_, v_k_1869_, v_v_1870_, v_l_1871_, v_size_1872_, v_k_1873_, v_v_1874_, v_l_1875_, v_r_1876_, v_x_1863_);
return v___x_1877_;
}
else
{
lean_object* v_size_1878_; lean_object* v_k_1879_; lean_object* v_v_1880_; lean_object* v_l_1881_; lean_object* v___x_1882_; 
lean_dec(v_h__3_1866_);
v_size_1878_ = lean_ctor_get(v_x_1862_, 0);
lean_inc(v_size_1878_);
v_k_1879_ = lean_ctor_get(v_x_1862_, 1);
lean_inc(v_k_1879_);
v_v_1880_ = lean_ctor_get(v_x_1862_, 2);
lean_inc(v_v_1880_);
v_l_1881_ = lean_ctor_get(v_x_1862_, 3);
lean_inc(v_l_1881_);
lean_dec_ref(v_x_1862_);
v___x_1882_ = lean_apply_5(v_h__2_1865_, v_size_1878_, v_k_1879_, v_v_1880_, v_l_1881_, v_x_1863_);
return v___x_1882_;
}
}
else
{
lean_object* v___x_1883_; 
lean_dec(v_h__3_1866_);
lean_dec(v_h__2_1865_);
v___x_1883_ = lean_apply_1(v_h__1_1864_, v_x_1863_);
return v___x_1883_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter(lean_object* v_00_u03b1_1884_, lean_object* v_00_u03b2_1885_, lean_object* v_motive_1886_, lean_object* v_x_1887_, lean_object* v_x_1888_, lean_object* v_h__1_1889_, lean_object* v_h__2_1890_, lean_object* v_h__3_1891_){
_start:
{
if (lean_obj_tag(v_x_1887_) == 0)
{
lean_object* v_r_1892_; 
lean_dec(v_h__1_1889_);
v_r_1892_ = lean_ctor_get(v_x_1887_, 4);
if (lean_obj_tag(v_r_1892_) == 0)
{
lean_object* v_size_1893_; lean_object* v_k_1894_; lean_object* v_v_1895_; lean_object* v_l_1896_; lean_object* v_size_1897_; lean_object* v_k_1898_; lean_object* v_v_1899_; lean_object* v_l_1900_; lean_object* v_r_1901_; lean_object* v___x_1902_; 
lean_inc_ref(v_r_1892_);
lean_dec(v_h__2_1890_);
v_size_1893_ = lean_ctor_get(v_x_1887_, 0);
lean_inc(v_size_1893_);
v_k_1894_ = lean_ctor_get(v_x_1887_, 1);
lean_inc(v_k_1894_);
v_v_1895_ = lean_ctor_get(v_x_1887_, 2);
lean_inc(v_v_1895_);
v_l_1896_ = lean_ctor_get(v_x_1887_, 3);
lean_inc(v_l_1896_);
lean_dec_ref(v_x_1887_);
v_size_1897_ = lean_ctor_get(v_r_1892_, 0);
lean_inc(v_size_1897_);
v_k_1898_ = lean_ctor_get(v_r_1892_, 1);
lean_inc(v_k_1898_);
v_v_1899_ = lean_ctor_get(v_r_1892_, 2);
lean_inc(v_v_1899_);
v_l_1900_ = lean_ctor_get(v_r_1892_, 3);
lean_inc(v_l_1900_);
v_r_1901_ = lean_ctor_get(v_r_1892_, 4);
lean_inc(v_r_1901_);
lean_dec_ref(v_r_1892_);
v___x_1902_ = lean_apply_10(v_h__3_1891_, v_size_1893_, v_k_1894_, v_v_1895_, v_l_1896_, v_size_1897_, v_k_1898_, v_v_1899_, v_l_1900_, v_r_1901_, v_x_1888_);
return v___x_1902_;
}
else
{
lean_object* v_size_1903_; lean_object* v_k_1904_; lean_object* v_v_1905_; lean_object* v_l_1906_; lean_object* v___x_1907_; 
lean_dec(v_h__3_1891_);
v_size_1903_ = lean_ctor_get(v_x_1887_, 0);
lean_inc(v_size_1903_);
v_k_1904_ = lean_ctor_get(v_x_1887_, 1);
lean_inc(v_k_1904_);
v_v_1905_ = lean_ctor_get(v_x_1887_, 2);
lean_inc(v_v_1905_);
v_l_1906_ = lean_ctor_get(v_x_1887_, 3);
lean_inc(v_l_1906_);
lean_dec_ref(v_x_1887_);
v___x_1907_ = lean_apply_5(v_h__2_1890_, v_size_1903_, v_k_1904_, v_v_1905_, v_l_1906_, v_x_1888_);
return v___x_1907_;
}
}
else
{
lean_object* v___x_1908_; 
lean_dec(v_h__3_1891_);
lean_dec(v_h__2_1890_);
v___x_1908_ = lean_apply_1(v_h__1_1889_, v_x_1888_);
return v___x_1908_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object* v_x_1909_, lean_object* v_x_1910_){
_start:
{
lean_object* v_k_1911_; lean_object* v_v_1912_; lean_object* v_l_1913_; lean_object* v_r_1914_; lean_object* v___y_1916_; lean_object* v___y_1922_; 
v_k_1911_ = lean_ctor_get(v_x_1909_, 1);
v_v_1912_ = lean_ctor_get(v_x_1909_, 2);
v_l_1913_ = lean_ctor_get(v_x_1909_, 3);
v_r_1914_ = lean_ctor_get(v_x_1909_, 4);
if (lean_obj_tag(v_l_1913_) == 0)
{
lean_object* v_size_1929_; 
v_size_1929_ = lean_ctor_get(v_l_1913_, 0);
v___y_1922_ = v_size_1929_;
goto v___jp_1921_;
}
else
{
lean_object* v___x_1930_; 
v___x_1930_ = lean_unsigned_to_nat(0u);
v___y_1922_ = v___x_1930_;
goto v___jp_1921_;
}
v___jp_1915_:
{
lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; 
v___x_1917_ = lean_nat_sub(v_x_1910_, v___y_1916_);
lean_dec(v_x_1910_);
v___x_1918_ = lean_unsigned_to_nat(1u);
v___x_1919_ = lean_nat_sub(v___x_1917_, v___x_1918_);
lean_dec(v___x_1917_);
v_x_1909_ = v_r_1914_;
v_x_1910_ = v___x_1919_;
goto _start;
}
v___jp_1921_:
{
uint8_t v___x_1923_; 
v___x_1923_ = lean_nat_dec_lt(v_x_1910_, v___y_1922_);
if (v___x_1923_ == 0)
{
uint8_t v___x_1924_; 
v___x_1924_ = lean_nat_dec_eq(v_x_1910_, v___y_1922_);
if (v___x_1924_ == 0)
{
if (lean_obj_tag(v_l_1913_) == 0)
{
lean_object* v_size_1925_; 
v_size_1925_ = lean_ctor_get(v_l_1913_, 0);
v___y_1916_ = v_size_1925_;
goto v___jp_1915_;
}
else
{
lean_object* v___x_1926_; 
v___x_1926_ = lean_unsigned_to_nat(0u);
v___y_1916_ = v___x_1926_;
goto v___jp_1915_;
}
}
else
{
lean_object* v___x_1927_; 
lean_dec(v_x_1910_);
lean_inc(v_v_1912_);
lean_inc(v_k_1911_);
v___x_1927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1927_, 0, v_k_1911_);
lean_ctor_set(v___x_1927_, 1, v_v_1912_);
return v___x_1927_;
}
}
else
{
v_x_1909_ = v_l_1913_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg___boxed(lean_object* v_x_1931_, lean_object* v_x_1932_){
_start:
{
lean_object* v_res_1933_; 
v_res_1933_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_x_1931_, v_x_1932_);
lean_dec(v_x_1931_);
return v_res_1933_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx(lean_object* v_00_u03b1_1934_, lean_object* v_00_u03b2_1935_, lean_object* v_x_1936_, lean_object* v_x_1937_, lean_object* v_x_1938_, lean_object* v_x_1939_){
_start:
{
lean_object* v___x_1940_; 
v___x_1940_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_x_1936_, v_x_1938_);
return v___x_1940_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___boxed(lean_object* v_00_u03b1_1941_, lean_object* v_00_u03b2_1942_, lean_object* v_x_1943_, lean_object* v_x_1944_, lean_object* v_x_1945_, lean_object* v_x_1946_){
_start:
{
lean_object* v_res_1947_; 
v_res_1947_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx(v_00_u03b1_1941_, v_00_u03b2_1942_, v_x_1943_, v_x_1944_, v_x_1945_, v_x_1946_);
lean_dec(v_x_1943_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object* v_x_1948_, lean_object* v_x_1949_){
_start:
{
if (lean_obj_tag(v_x_1948_) == 0)
{
lean_object* v_k_1950_; lean_object* v_v_1951_; lean_object* v_l_1952_; lean_object* v_r_1953_; lean_object* v___y_1955_; lean_object* v___y_1961_; 
v_k_1950_ = lean_ctor_get(v_x_1948_, 1);
v_v_1951_ = lean_ctor_get(v_x_1948_, 2);
v_l_1952_ = lean_ctor_get(v_x_1948_, 3);
v_r_1953_ = lean_ctor_get(v_x_1948_, 4);
if (lean_obj_tag(v_l_1952_) == 0)
{
lean_object* v_size_1969_; 
v_size_1969_ = lean_ctor_get(v_l_1952_, 0);
v___y_1961_ = v_size_1969_;
goto v___jp_1960_;
}
else
{
lean_object* v___x_1970_; 
v___x_1970_ = lean_unsigned_to_nat(0u);
v___y_1961_ = v___x_1970_;
goto v___jp_1960_;
}
v___jp_1954_:
{
lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; 
v___x_1956_ = lean_nat_sub(v_x_1949_, v___y_1955_);
lean_dec(v_x_1949_);
v___x_1957_ = lean_unsigned_to_nat(1u);
v___x_1958_ = lean_nat_sub(v___x_1956_, v___x_1957_);
lean_dec(v___x_1956_);
v_x_1948_ = v_r_1953_;
v_x_1949_ = v___x_1958_;
goto _start;
}
v___jp_1960_:
{
uint8_t v___x_1962_; 
v___x_1962_ = lean_nat_dec_lt(v_x_1949_, v___y_1961_);
if (v___x_1962_ == 0)
{
uint8_t v___x_1963_; 
v___x_1963_ = lean_nat_dec_eq(v_x_1949_, v___y_1961_);
if (v___x_1963_ == 0)
{
if (lean_obj_tag(v_l_1952_) == 0)
{
lean_object* v_size_1964_; 
v_size_1964_ = lean_ctor_get(v_l_1952_, 0);
v___y_1955_ = v_size_1964_;
goto v___jp_1954_;
}
else
{
lean_object* v___x_1965_; 
v___x_1965_ = lean_unsigned_to_nat(0u);
v___y_1955_ = v___x_1965_;
goto v___jp_1954_;
}
}
else
{
lean_object* v___x_1966_; lean_object* v___x_1967_; 
lean_dec(v_x_1949_);
lean_inc(v_v_1951_);
lean_inc(v_k_1950_);
v___x_1966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1966_, 0, v_k_1950_);
lean_ctor_set(v___x_1966_, 1, v_v_1951_);
v___x_1967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1966_);
return v___x_1967_;
}
}
else
{
v_x_1948_ = v_l_1952_;
goto _start;
}
}
}
else
{
lean_object* v___x_1971_; 
lean_dec(v_x_1949_);
v___x_1971_ = lean_box(0);
return v___x_1971_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg___boxed(lean_object* v_x_1972_, lean_object* v_x_1973_){
_start:
{
lean_object* v_res_1974_; 
v_res_1974_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_x_1972_, v_x_1973_);
lean_dec(v_x_1972_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f(lean_object* v_00_u03b1_1975_, lean_object* v_00_u03b2_1976_, lean_object* v_x_1977_, lean_object* v_x_1978_){
_start:
{
lean_object* v___x_1979_; 
v___x_1979_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_x_1977_, v_x_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_1980_, lean_object* v_00_u03b2_1981_, lean_object* v_x_1982_, lean_object* v_x_1983_){
_start:
{
lean_object* v_res_1984_; 
v_res_1984_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f(v_00_u03b1_1980_, v_00_u03b2_1981_, v_x_1982_, v_x_1983_);
lean_dec(v_x_1982_);
return v_res_1984_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v___x_1987_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1));
v___x_1988_ = lean_unsigned_to_nat(16u);
v___x_1989_ = lean_unsigned_to_nat(467u);
v___x_1990_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0));
v___x_1991_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1992_ = l_mkPanicMessageWithDecl(v___x_1991_, v___x_1990_, v___x_1989_, v___x_1988_, v___x_1987_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object* v_inst_1993_, lean_object* v_x_1994_, lean_object* v_x_1995_){
_start:
{
if (lean_obj_tag(v_x_1994_) == 0)
{
lean_object* v_k_1996_; lean_object* v_v_1997_; lean_object* v_l_1998_; lean_object* v_r_1999_; lean_object* v___y_2001_; lean_object* v___y_2007_; 
v_k_1996_ = lean_ctor_get(v_x_1994_, 1);
v_v_1997_ = lean_ctor_get(v_x_1994_, 2);
v_l_1998_ = lean_ctor_get(v_x_1994_, 3);
v_r_1999_ = lean_ctor_get(v_x_1994_, 4);
if (lean_obj_tag(v_l_1998_) == 0)
{
lean_object* v_size_2014_; 
v_size_2014_ = lean_ctor_get(v_l_1998_, 0);
v___y_2007_ = v_size_2014_;
goto v___jp_2006_;
}
else
{
lean_object* v___x_2015_; 
v___x_2015_ = lean_unsigned_to_nat(0u);
v___y_2007_ = v___x_2015_;
goto v___jp_2006_;
}
v___jp_2000_:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; 
v___x_2002_ = lean_nat_sub(v_x_1995_, v___y_2001_);
lean_dec(v_x_1995_);
v___x_2003_ = lean_unsigned_to_nat(1u);
v___x_2004_ = lean_nat_sub(v___x_2002_, v___x_2003_);
lean_dec(v___x_2002_);
v_x_1994_ = v_r_1999_;
v_x_1995_ = v___x_2004_;
goto _start;
}
v___jp_2006_:
{
uint8_t v___x_2008_; 
v___x_2008_ = lean_nat_dec_lt(v_x_1995_, v___y_2007_);
if (v___x_2008_ == 0)
{
uint8_t v___x_2009_; 
v___x_2009_ = lean_nat_dec_eq(v_x_1995_, v___y_2007_);
if (v___x_2009_ == 0)
{
if (lean_obj_tag(v_l_1998_) == 0)
{
lean_object* v_size_2010_; 
v_size_2010_ = lean_ctor_get(v_l_1998_, 0);
v___y_2001_ = v_size_2010_;
goto v___jp_2000_;
}
else
{
lean_object* v___x_2011_; 
v___x_2011_ = lean_unsigned_to_nat(0u);
v___y_2001_ = v___x_2011_;
goto v___jp_2000_;
}
}
else
{
lean_object* v___x_2012_; 
lean_dec(v_x_1995_);
lean_dec_ref(v_inst_1993_);
lean_inc(v_v_1997_);
lean_inc(v_k_1996_);
v___x_2012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2012_, 0, v_k_1996_);
lean_ctor_set(v___x_2012_, 1, v_v_1997_);
return v___x_2012_;
}
}
else
{
v_x_1994_ = v_l_1998_;
goto _start;
}
}
}
else
{
lean_object* v___x_2016_; lean_object* v___x_2017_; 
lean_dec(v_x_1995_);
v___x_2016_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2, &l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2);
v___x_2017_ = l_panic___redArg(v_inst_1993_, v___x_2016_);
return v___x_2017_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_2018_, lean_object* v_x_2019_, lean_object* v_x_2020_){
_start:
{
lean_object* v_res_2021_; 
v_res_2021_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_2018_, v_x_2019_, v_x_2020_);
lean_dec(v_x_2019_);
return v_res_2021_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21(lean_object* v_00_u03b1_2022_, lean_object* v_00_u03b2_2023_, lean_object* v_inst_2024_, lean_object* v_x_2025_, lean_object* v_x_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_2024_, v_x_2025_, v_x_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_2028_, lean_object* v_00_u03b2_2029_, lean_object* v_inst_2030_, lean_object* v_x_2031_, lean_object* v_x_2032_){
_start:
{
lean_object* v_res_2033_; 
v_res_2033_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21(v_00_u03b1_2028_, v_00_u03b2_2029_, v_inst_2030_, v_x_2031_, v_x_2032_);
lean_dec(v_x_2031_);
return v_res_2033_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object* v_x_2034_, lean_object* v_x_2035_, lean_object* v_x_2036_){
_start:
{
if (lean_obj_tag(v_x_2034_) == 0)
{
lean_object* v_k_2037_; lean_object* v_v_2038_; lean_object* v_l_2039_; lean_object* v_r_2040_; lean_object* v___y_2042_; lean_object* v___y_2048_; 
v_k_2037_ = lean_ctor_get(v_x_2034_, 1);
v_v_2038_ = lean_ctor_get(v_x_2034_, 2);
v_l_2039_ = lean_ctor_get(v_x_2034_, 3);
v_r_2040_ = lean_ctor_get(v_x_2034_, 4);
if (lean_obj_tag(v_l_2039_) == 0)
{
lean_object* v_size_2055_; 
v_size_2055_ = lean_ctor_get(v_l_2039_, 0);
v___y_2048_ = v_size_2055_;
goto v___jp_2047_;
}
else
{
lean_object* v___x_2056_; 
v___x_2056_ = lean_unsigned_to_nat(0u);
v___y_2048_ = v___x_2056_;
goto v___jp_2047_;
}
v___jp_2041_:
{
lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; 
v___x_2043_ = lean_nat_sub(v_x_2035_, v___y_2042_);
lean_dec(v_x_2035_);
v___x_2044_ = lean_unsigned_to_nat(1u);
v___x_2045_ = lean_nat_sub(v___x_2043_, v___x_2044_);
lean_dec(v___x_2043_);
v_x_2034_ = v_r_2040_;
v_x_2035_ = v___x_2045_;
goto _start;
}
v___jp_2047_:
{
uint8_t v___x_2049_; 
v___x_2049_ = lean_nat_dec_lt(v_x_2035_, v___y_2048_);
if (v___x_2049_ == 0)
{
uint8_t v___x_2050_; 
v___x_2050_ = lean_nat_dec_eq(v_x_2035_, v___y_2048_);
if (v___x_2050_ == 0)
{
if (lean_obj_tag(v_l_2039_) == 0)
{
lean_object* v_size_2051_; 
v_size_2051_ = lean_ctor_get(v_l_2039_, 0);
v___y_2042_ = v_size_2051_;
goto v___jp_2041_;
}
else
{
lean_object* v___x_2052_; 
v___x_2052_ = lean_unsigned_to_nat(0u);
v___y_2042_ = v___x_2052_;
goto v___jp_2041_;
}
}
else
{
lean_object* v___x_2053_; 
lean_dec(v_x_2035_);
lean_inc(v_v_2038_);
lean_inc(v_k_2037_);
v___x_2053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2053_, 0, v_k_2037_);
lean_ctor_set(v___x_2053_, 1, v_v_2038_);
return v___x_2053_;
}
}
else
{
v_x_2034_ = v_l_2039_;
goto _start;
}
}
}
else
{
lean_dec(v_x_2035_);
lean_inc_ref(v_x_2036_);
return v_x_2036_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg___boxed(lean_object* v_x_2057_, lean_object* v_x_2058_, lean_object* v_x_2059_){
_start:
{
lean_object* v_res_2060_; 
v_res_2060_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_x_2057_, v_x_2058_, v_x_2059_);
lean_dec_ref(v_x_2059_);
lean_dec(v_x_2057_);
return v_res_2060_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD(lean_object* v_00_u03b1_2061_, lean_object* v_00_u03b2_2062_, lean_object* v_x_2063_, lean_object* v_x_2064_, lean_object* v_x_2065_){
_start:
{
lean_object* v___x_2066_; 
v___x_2066_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_x_2063_, v_x_2064_, v_x_2065_);
return v___x_2066_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___boxed(lean_object* v_00_u03b1_2067_, lean_object* v_00_u03b2_2068_, lean_object* v_x_2069_, lean_object* v_x_2070_, lean_object* v_x_2071_){
_start:
{
lean_object* v_res_2072_; 
v_res_2072_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD(v_00_u03b1_2067_, v_00_u03b2_2068_, v_x_2069_, v_x_2070_, v_x_2071_);
lean_dec_ref(v_x_2071_);
lean_dec(v_x_2069_);
return v_res_2072_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object* v_x_2073_, lean_object* v_x_2074_){
_start:
{
lean_object* v_k_2075_; lean_object* v_l_2076_; lean_object* v_r_2077_; lean_object* v___y_2079_; lean_object* v___y_2085_; 
v_k_2075_ = lean_ctor_get(v_x_2073_, 1);
v_l_2076_ = lean_ctor_get(v_x_2073_, 3);
v_r_2077_ = lean_ctor_get(v_x_2073_, 4);
if (lean_obj_tag(v_l_2076_) == 0)
{
lean_object* v_size_2091_; 
v_size_2091_ = lean_ctor_get(v_l_2076_, 0);
v___y_2085_ = v_size_2091_;
goto v___jp_2084_;
}
else
{
lean_object* v___x_2092_; 
v___x_2092_ = lean_unsigned_to_nat(0u);
v___y_2085_ = v___x_2092_;
goto v___jp_2084_;
}
v___jp_2078_:
{
lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v___x_2080_ = lean_nat_sub(v_x_2074_, v___y_2079_);
lean_dec(v_x_2074_);
v___x_2081_ = lean_unsigned_to_nat(1u);
v___x_2082_ = lean_nat_sub(v___x_2080_, v___x_2081_);
lean_dec(v___x_2080_);
v_x_2073_ = v_r_2077_;
v_x_2074_ = v___x_2082_;
goto _start;
}
v___jp_2084_:
{
uint8_t v___x_2086_; 
v___x_2086_ = lean_nat_dec_lt(v_x_2074_, v___y_2085_);
if (v___x_2086_ == 0)
{
uint8_t v___x_2087_; 
v___x_2087_ = lean_nat_dec_eq(v_x_2074_, v___y_2085_);
if (v___x_2087_ == 0)
{
if (lean_obj_tag(v_l_2076_) == 0)
{
lean_object* v_size_2088_; 
v_size_2088_ = lean_ctor_get(v_l_2076_, 0);
v___y_2079_ = v_size_2088_;
goto v___jp_2078_;
}
else
{
lean_object* v___x_2089_; 
v___x_2089_ = lean_unsigned_to_nat(0u);
v___y_2079_ = v___x_2089_;
goto v___jp_2078_;
}
}
else
{
lean_dec(v_x_2074_);
lean_inc(v_k_2075_);
return v_k_2075_;
}
}
else
{
v_x_2073_ = v_l_2076_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg___boxed(lean_object* v_x_2093_, lean_object* v_x_2094_){
_start:
{
lean_object* v_res_2095_; 
v_res_2095_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_x_2093_, v_x_2094_);
lean_dec(v_x_2093_);
return v_res_2095_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx(lean_object* v_00_u03b1_2096_, lean_object* v_00_u03b2_2097_, lean_object* v_x_2098_, lean_object* v_x_2099_, lean_object* v_x_2100_, lean_object* v_x_2101_){
_start:
{
lean_object* v___x_2102_; 
v___x_2102_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_x_2098_, v_x_2100_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___boxed(lean_object* v_00_u03b1_2103_, lean_object* v_00_u03b2_2104_, lean_object* v_x_2105_, lean_object* v_x_2106_, lean_object* v_x_2107_, lean_object* v_x_2108_){
_start:
{
lean_object* v_res_2109_; 
v_res_2109_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx(v_00_u03b1_2103_, v_00_u03b2_2104_, v_x_2105_, v_x_2106_, v_x_2107_, v_x_2108_);
lean_dec(v_x_2105_);
return v_res_2109_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object* v_x_2110_, lean_object* v_x_2111_){
_start:
{
if (lean_obj_tag(v_x_2110_) == 0)
{
lean_object* v_k_2112_; lean_object* v_l_2113_; lean_object* v_r_2114_; lean_object* v___y_2116_; lean_object* v___y_2122_; 
v_k_2112_ = lean_ctor_get(v_x_2110_, 1);
v_l_2113_ = lean_ctor_get(v_x_2110_, 3);
v_r_2114_ = lean_ctor_get(v_x_2110_, 4);
if (lean_obj_tag(v_l_2113_) == 0)
{
lean_object* v_size_2129_; 
v_size_2129_ = lean_ctor_get(v_l_2113_, 0);
v___y_2122_ = v_size_2129_;
goto v___jp_2121_;
}
else
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_unsigned_to_nat(0u);
v___y_2122_ = v___x_2130_;
goto v___jp_2121_;
}
v___jp_2115_:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2117_ = lean_nat_sub(v_x_2111_, v___y_2116_);
lean_dec(v_x_2111_);
v___x_2118_ = lean_unsigned_to_nat(1u);
v___x_2119_ = lean_nat_sub(v___x_2117_, v___x_2118_);
lean_dec(v___x_2117_);
v_x_2110_ = v_r_2114_;
v_x_2111_ = v___x_2119_;
goto _start;
}
v___jp_2121_:
{
uint8_t v___x_2123_; 
v___x_2123_ = lean_nat_dec_lt(v_x_2111_, v___y_2122_);
if (v___x_2123_ == 0)
{
uint8_t v___x_2124_; 
v___x_2124_ = lean_nat_dec_eq(v_x_2111_, v___y_2122_);
if (v___x_2124_ == 0)
{
if (lean_obj_tag(v_l_2113_) == 0)
{
lean_object* v_size_2125_; 
v_size_2125_ = lean_ctor_get(v_l_2113_, 0);
v___y_2116_ = v_size_2125_;
goto v___jp_2115_;
}
else
{
lean_object* v___x_2126_; 
v___x_2126_ = lean_unsigned_to_nat(0u);
v___y_2116_ = v___x_2126_;
goto v___jp_2115_;
}
}
else
{
lean_object* v___x_2127_; 
lean_dec(v_x_2111_);
lean_inc(v_k_2112_);
v___x_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2127_, 0, v_k_2112_);
return v___x_2127_;
}
}
else
{
v_x_2110_ = v_l_2113_;
goto _start;
}
}
}
else
{
lean_object* v___x_2131_; 
lean_dec(v_x_2111_);
v___x_2131_ = lean_box(0);
return v___x_2131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg___boxed(lean_object* v_x_2132_, lean_object* v_x_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_x_2132_, v_x_2133_);
lean_dec(v_x_2132_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f(lean_object* v_00_u03b1_2135_, lean_object* v_00_u03b2_2136_, lean_object* v_x_2137_, lean_object* v_x_2138_){
_start:
{
lean_object* v___x_2139_; 
v___x_2139_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_x_2137_, v_x_2138_);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_2140_, lean_object* v_00_u03b2_2141_, lean_object* v_x_2142_, lean_object* v_x_2143_){
_start:
{
lean_object* v_res_2144_; 
v_res_2144_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f(v_00_u03b1_2140_, v_00_u03b2_2141_, v_x_2142_, v_x_2143_);
lean_dec(v_x_2142_);
return v_res_2144_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; 
v___x_2146_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1));
v___x_2147_ = lean_unsigned_to_nat(16u);
v___x_2148_ = lean_unsigned_to_nat(503u);
v___x_2149_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0));
v___x_2150_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_2151_ = l_mkPanicMessageWithDecl(v___x_2150_, v___x_2149_, v___x_2148_, v___x_2147_, v___x_2146_);
return v___x_2151_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object* v_inst_2152_, lean_object* v_x_2153_, lean_object* v_x_2154_){
_start:
{
if (lean_obj_tag(v_x_2153_) == 0)
{
lean_object* v_k_2155_; lean_object* v_l_2156_; lean_object* v_r_2157_; lean_object* v___y_2159_; lean_object* v___y_2165_; 
v_k_2155_ = lean_ctor_get(v_x_2153_, 1);
v_l_2156_ = lean_ctor_get(v_x_2153_, 3);
v_r_2157_ = lean_ctor_get(v_x_2153_, 4);
if (lean_obj_tag(v_l_2156_) == 0)
{
lean_object* v_size_2171_; 
v_size_2171_ = lean_ctor_get(v_l_2156_, 0);
v___y_2165_ = v_size_2171_;
goto v___jp_2164_;
}
else
{
lean_object* v___x_2172_; 
v___x_2172_ = lean_unsigned_to_nat(0u);
v___y_2165_ = v___x_2172_;
goto v___jp_2164_;
}
v___jp_2158_:
{
lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; 
v___x_2160_ = lean_nat_sub(v_x_2154_, v___y_2159_);
lean_dec(v_x_2154_);
v___x_2161_ = lean_unsigned_to_nat(1u);
v___x_2162_ = lean_nat_sub(v___x_2160_, v___x_2161_);
lean_dec(v___x_2160_);
v_x_2153_ = v_r_2157_;
v_x_2154_ = v___x_2162_;
goto _start;
}
v___jp_2164_:
{
uint8_t v___x_2166_; 
v___x_2166_ = lean_nat_dec_lt(v_x_2154_, v___y_2165_);
if (v___x_2166_ == 0)
{
uint8_t v___x_2167_; 
v___x_2167_ = lean_nat_dec_eq(v_x_2154_, v___y_2165_);
if (v___x_2167_ == 0)
{
if (lean_obj_tag(v_l_2156_) == 0)
{
lean_object* v_size_2168_; 
v_size_2168_ = lean_ctor_get(v_l_2156_, 0);
v___y_2159_ = v_size_2168_;
goto v___jp_2158_;
}
else
{
lean_object* v___x_2169_; 
v___x_2169_ = lean_unsigned_to_nat(0u);
v___y_2159_ = v___x_2169_;
goto v___jp_2158_;
}
}
else
{
lean_dec(v_x_2154_);
lean_dec(v_inst_2152_);
lean_inc(v_k_2155_);
return v_k_2155_;
}
}
else
{
v_x_2153_ = v_l_2156_;
goto _start;
}
}
}
else
{
lean_object* v___x_2173_; lean_object* v___x_2174_; 
lean_dec(v_x_2154_);
v___x_2173_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1);
v___x_2174_ = l_panic___redArg(v_inst_2152_, v___x_2173_);
return v___x_2174_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_2175_, lean_object* v_x_2176_, lean_object* v_x_2177_){
_start:
{
lean_object* v_res_2178_; 
v_res_2178_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_2175_, v_x_2176_, v_x_2177_);
lean_dec(v_x_2176_);
return v_res_2178_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21(lean_object* v_00_u03b1_2179_, lean_object* v_00_u03b2_2180_, lean_object* v_inst_2181_, lean_object* v_x_2182_, lean_object* v_x_2183_){
_start:
{
lean_object* v___x_2184_; 
v___x_2184_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_2181_, v_x_2182_, v_x_2183_);
return v___x_2184_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_2185_, lean_object* v_00_u03b2_2186_, lean_object* v_inst_2187_, lean_object* v_x_2188_, lean_object* v_x_2189_){
_start:
{
lean_object* v_res_2190_; 
v_res_2190_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21(v_00_u03b1_2185_, v_00_u03b2_2186_, v_inst_2187_, v_x_2188_, v_x_2189_);
lean_dec(v_x_2188_);
return v_res_2190_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object* v_x_2191_, lean_object* v_x_2192_, lean_object* v_x_2193_){
_start:
{
if (lean_obj_tag(v_x_2191_) == 0)
{
lean_object* v_k_2194_; lean_object* v_l_2195_; lean_object* v_r_2196_; lean_object* v___y_2198_; lean_object* v___y_2204_; 
v_k_2194_ = lean_ctor_get(v_x_2191_, 1);
v_l_2195_ = lean_ctor_get(v_x_2191_, 3);
v_r_2196_ = lean_ctor_get(v_x_2191_, 4);
if (lean_obj_tag(v_l_2195_) == 0)
{
lean_object* v_size_2210_; 
v_size_2210_ = lean_ctor_get(v_l_2195_, 0);
v___y_2204_ = v_size_2210_;
goto v___jp_2203_;
}
else
{
lean_object* v___x_2211_; 
v___x_2211_ = lean_unsigned_to_nat(0u);
v___y_2204_ = v___x_2211_;
goto v___jp_2203_;
}
v___jp_2197_:
{
lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; 
v___x_2199_ = lean_nat_sub(v_x_2192_, v___y_2198_);
lean_dec(v_x_2192_);
v___x_2200_ = lean_unsigned_to_nat(1u);
v___x_2201_ = lean_nat_sub(v___x_2199_, v___x_2200_);
lean_dec(v___x_2199_);
v_x_2191_ = v_r_2196_;
v_x_2192_ = v___x_2201_;
goto _start;
}
v___jp_2203_:
{
uint8_t v___x_2205_; 
v___x_2205_ = lean_nat_dec_lt(v_x_2192_, v___y_2204_);
if (v___x_2205_ == 0)
{
uint8_t v___x_2206_; 
v___x_2206_ = lean_nat_dec_eq(v_x_2192_, v___y_2204_);
if (v___x_2206_ == 0)
{
if (lean_obj_tag(v_l_2195_) == 0)
{
lean_object* v_size_2207_; 
v_size_2207_ = lean_ctor_get(v_l_2195_, 0);
v___y_2198_ = v_size_2207_;
goto v___jp_2197_;
}
else
{
lean_object* v___x_2208_; 
v___x_2208_ = lean_unsigned_to_nat(0u);
v___y_2198_ = v___x_2208_;
goto v___jp_2197_;
}
}
else
{
lean_dec(v_x_2192_);
lean_inc(v_k_2194_);
return v_k_2194_;
}
}
else
{
v_x_2191_ = v_l_2195_;
goto _start;
}
}
}
else
{
lean_dec(v_x_2192_);
lean_inc(v_x_2193_);
return v_x_2193_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg___boxed(lean_object* v_x_2212_, lean_object* v_x_2213_, lean_object* v_x_2214_){
_start:
{
lean_object* v_res_2215_; 
v_res_2215_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_x_2212_, v_x_2213_, v_x_2214_);
lean_dec(v_x_2214_);
lean_dec(v_x_2212_);
return v_res_2215_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD(lean_object* v_00_u03b1_2216_, lean_object* v_00_u03b2_2217_, lean_object* v_x_2218_, lean_object* v_x_2219_, lean_object* v_x_2220_){
_start:
{
lean_object* v___x_2221_; 
v___x_2221_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_x_2218_, v_x_2219_, v_x_2220_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___boxed(lean_object* v_00_u03b1_2222_, lean_object* v_00_u03b2_2223_, lean_object* v_x_2224_, lean_object* v_x_2225_, lean_object* v_x_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD(v_00_u03b1_2222_, v_00_u03b2_2223_, v_x_2224_, v_x_2225_, v_x_2226_);
lean_dec(v_x_2226_);
lean_dec(v_x_2224_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object* v_inst_2228_, lean_object* v_k_2229_, lean_object* v_best_2230_, lean_object* v_a_2231_){
_start:
{
if (lean_obj_tag(v_a_2231_) == 0)
{
lean_object* v_k_2232_; lean_object* v_v_2233_; lean_object* v_l_2234_; lean_object* v_r_2235_; lean_object* v___x_2236_; uint8_t v___x_2237_; 
v_k_2232_ = lean_ctor_get(v_a_2231_, 1);
lean_inc(v_k_2232_);
v_v_2233_ = lean_ctor_get(v_a_2231_, 2);
lean_inc(v_v_2233_);
v_l_2234_ = lean_ctor_get(v_a_2231_, 3);
lean_inc(v_l_2234_);
v_r_2235_ = lean_ctor_get(v_a_2231_, 4);
lean_inc(v_r_2235_);
lean_dec_ref(v_a_2231_);
lean_inc_ref(v_inst_2228_);
lean_inc(v_k_2232_);
lean_inc(v_k_2229_);
v___x_2236_ = lean_apply_2(v_inst_2228_, v_k_2229_, v_k_2232_);
v___x_2237_ = lean_unbox(v___x_2236_);
switch(v___x_2237_)
{
case 0:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; 
lean_dec(v_r_2235_);
lean_dec(v_best_2230_);
v___x_2238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2238_, 0, v_k_2232_);
lean_ctor_set(v___x_2238_, 1, v_v_2233_);
v___x_2239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2238_);
v_best_2230_ = v___x_2239_;
v_a_2231_ = v_l_2234_;
goto _start;
}
case 1:
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
lean_dec(v_r_2235_);
lean_dec(v_l_2234_);
lean_dec(v_best_2230_);
lean_dec(v_k_2229_);
lean_dec_ref(v_inst_2228_);
v___x_2241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2241_, 0, v_k_2232_);
lean_ctor_set(v___x_2241_, 1, v_v_2233_);
v___x_2242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2241_);
return v___x_2242_;
}
default: 
{
lean_dec(v_l_2234_);
lean_dec(v_v_2233_);
lean_dec(v_k_2232_);
v_a_2231_ = v_r_2235_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2229_);
lean_dec_ref(v_inst_2228_);
return v_best_2230_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go(lean_object* v_00_u03b1_2244_, lean_object* v_00_u03b2_2245_, lean_object* v_inst_2246_, lean_object* v_k_2247_, lean_object* v_best_2248_, lean_object* v_a_2249_){
_start:
{
lean_object* v___x_2250_; 
v___x_2250_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2246_, v_k_2247_, v_best_2248_, v_a_2249_);
return v___x_2250_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f___redArg(lean_object* v_inst_2251_, lean_object* v_k_2252_, lean_object* v_a_2253_){
_start:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2254_ = lean_box(0);
v___x_2255_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2251_, v_k_2252_, v___x_2254_, v_a_2253_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f(lean_object* v_00_u03b1_2256_, lean_object* v_00_u03b2_2257_, lean_object* v_inst_2258_, lean_object* v_k_2259_, lean_object* v_a_2260_){
_start:
{
lean_object* v___x_2261_; lean_object* v___x_2262_; 
v___x_2261_ = lean_box(0);
v___x_2262_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2258_, v_k_2259_, v___x_2261_, v_a_2260_);
return v___x_2262_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object* v_inst_2263_, lean_object* v_k_2264_, lean_object* v_best_2265_, lean_object* v_a_2266_){
_start:
{
if (lean_obj_tag(v_a_2266_) == 0)
{
lean_object* v_k_2267_; lean_object* v_v_2268_; lean_object* v_l_2269_; lean_object* v_r_2270_; lean_object* v___x_2271_; uint8_t v___x_2272_; 
v_k_2267_ = lean_ctor_get(v_a_2266_, 1);
lean_inc(v_k_2267_);
v_v_2268_ = lean_ctor_get(v_a_2266_, 2);
lean_inc(v_v_2268_);
v_l_2269_ = lean_ctor_get(v_a_2266_, 3);
lean_inc(v_l_2269_);
v_r_2270_ = lean_ctor_get(v_a_2266_, 4);
lean_inc(v_r_2270_);
lean_dec_ref(v_a_2266_);
lean_inc_ref(v_inst_2263_);
lean_inc(v_k_2267_);
lean_inc(v_k_2264_);
v___x_2271_ = lean_apply_2(v_inst_2263_, v_k_2264_, v_k_2267_);
v___x_2272_ = lean_unbox(v___x_2271_);
if (v___x_2272_ == 0)
{
lean_object* v___x_2273_; lean_object* v___x_2274_; 
lean_dec(v_r_2270_);
lean_dec(v_best_2265_);
v___x_2273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2273_, 0, v_k_2267_);
lean_ctor_set(v___x_2273_, 1, v_v_2268_);
v___x_2274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2274_, 0, v___x_2273_);
v_best_2265_ = v___x_2274_;
v_a_2266_ = v_l_2269_;
goto _start;
}
else
{
lean_dec(v_l_2269_);
lean_dec(v_v_2268_);
lean_dec(v_k_2267_);
v_a_2266_ = v_r_2270_;
goto _start;
}
}
else
{
lean_dec(v_k_2264_);
lean_dec_ref(v_inst_2263_);
return v_best_2265_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go(lean_object* v_00_u03b1_2277_, lean_object* v_00_u03b2_2278_, lean_object* v_inst_2279_, lean_object* v_k_2280_, lean_object* v_best_2281_, lean_object* v_a_2282_){
_start:
{
lean_object* v___x_2283_; 
v___x_2283_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2279_, v_k_2280_, v_best_2281_, v_a_2282_);
return v___x_2283_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f___redArg(lean_object* v_inst_2284_, lean_object* v_k_2285_, lean_object* v_a_2286_){
_start:
{
lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2287_ = lean_box(0);
v___x_2288_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2284_, v_k_2285_, v___x_2287_, v_a_2286_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f(lean_object* v_00_u03b1_2289_, lean_object* v_00_u03b2_2290_, lean_object* v_inst_2291_, lean_object* v_k_2292_, lean_object* v_a_2293_){
_start:
{
lean_object* v___x_2294_; lean_object* v___x_2295_; 
v___x_2294_ = lean_box(0);
v___x_2295_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2291_, v_k_2292_, v___x_2294_, v_a_2293_);
return v___x_2295_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object* v_inst_2296_, lean_object* v_k_2297_, lean_object* v_best_2298_, lean_object* v_a_2299_){
_start:
{
if (lean_obj_tag(v_a_2299_) == 0)
{
lean_object* v_k_2300_; lean_object* v_v_2301_; lean_object* v_l_2302_; lean_object* v_r_2303_; lean_object* v___x_2304_; uint8_t v___x_2305_; 
v_k_2300_ = lean_ctor_get(v_a_2299_, 1);
lean_inc(v_k_2300_);
v_v_2301_ = lean_ctor_get(v_a_2299_, 2);
lean_inc(v_v_2301_);
v_l_2302_ = lean_ctor_get(v_a_2299_, 3);
lean_inc(v_l_2302_);
v_r_2303_ = lean_ctor_get(v_a_2299_, 4);
lean_inc(v_r_2303_);
lean_dec_ref(v_a_2299_);
lean_inc_ref(v_inst_2296_);
lean_inc(v_k_2300_);
lean_inc(v_k_2297_);
v___x_2304_ = lean_apply_2(v_inst_2296_, v_k_2297_, v_k_2300_);
v___x_2305_ = lean_unbox(v___x_2304_);
switch(v___x_2305_)
{
case 0:
{
lean_dec(v_r_2303_);
lean_dec(v_v_2301_);
lean_dec(v_k_2300_);
v_a_2299_ = v_l_2302_;
goto _start;
}
case 1:
{
lean_object* v___x_2307_; lean_object* v___x_2308_; 
lean_dec(v_r_2303_);
lean_dec(v_l_2302_);
lean_dec(v_best_2298_);
lean_dec(v_k_2297_);
lean_dec_ref(v_inst_2296_);
v___x_2307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2307_, 0, v_k_2300_);
lean_ctor_set(v___x_2307_, 1, v_v_2301_);
v___x_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2308_, 0, v___x_2307_);
return v___x_2308_;
}
default: 
{
lean_object* v___x_2309_; lean_object* v___x_2310_; 
lean_dec(v_l_2302_);
lean_dec(v_best_2298_);
v___x_2309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2309_, 0, v_k_2300_);
lean_ctor_set(v___x_2309_, 1, v_v_2301_);
v___x_2310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2310_, 0, v___x_2309_);
v_best_2298_ = v___x_2310_;
v_a_2299_ = v_r_2303_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2297_);
lean_dec_ref(v_inst_2296_);
return v_best_2298_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go(lean_object* v_00_u03b1_2312_, lean_object* v_00_u03b2_2313_, lean_object* v_inst_2314_, lean_object* v_k_2315_, lean_object* v_best_2316_, lean_object* v_a_2317_){
_start:
{
lean_object* v___x_2318_; 
v___x_2318_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2314_, v_k_2315_, v_best_2316_, v_a_2317_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f___redArg(lean_object* v_inst_2319_, lean_object* v_k_2320_, lean_object* v_a_2321_){
_start:
{
lean_object* v___x_2322_; lean_object* v___x_2323_; 
v___x_2322_ = lean_box(0);
v___x_2323_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2319_, v_k_2320_, v___x_2322_, v_a_2321_);
return v___x_2323_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f(lean_object* v_00_u03b1_2324_, lean_object* v_00_u03b2_2325_, lean_object* v_inst_2326_, lean_object* v_k_2327_, lean_object* v_a_2328_){
_start:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_box(0);
v___x_2330_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2326_, v_k_2327_, v___x_2329_, v_a_2328_);
return v___x_2330_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object* v_inst_2331_, lean_object* v_k_2332_, lean_object* v_best_2333_, lean_object* v_a_2334_){
_start:
{
if (lean_obj_tag(v_a_2334_) == 0)
{
lean_object* v_k_2335_; lean_object* v_v_2336_; lean_object* v_l_2337_; lean_object* v_r_2338_; lean_object* v___x_2339_; uint8_t v___x_2340_; 
v_k_2335_ = lean_ctor_get(v_a_2334_, 1);
lean_inc(v_k_2335_);
v_v_2336_ = lean_ctor_get(v_a_2334_, 2);
lean_inc(v_v_2336_);
v_l_2337_ = lean_ctor_get(v_a_2334_, 3);
lean_inc(v_l_2337_);
v_r_2338_ = lean_ctor_get(v_a_2334_, 4);
lean_inc(v_r_2338_);
lean_dec_ref(v_a_2334_);
lean_inc_ref(v_inst_2331_);
lean_inc(v_k_2335_);
lean_inc(v_k_2332_);
v___x_2339_ = lean_apply_2(v_inst_2331_, v_k_2332_, v_k_2335_);
v___x_2340_ = lean_unbox(v___x_2339_);
if (v___x_2340_ == 2)
{
lean_object* v___x_2341_; lean_object* v___x_2342_; 
lean_dec(v_l_2337_);
lean_dec(v_best_2333_);
v___x_2341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2341_, 0, v_k_2335_);
lean_ctor_set(v___x_2341_, 1, v_v_2336_);
v___x_2342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2342_, 0, v___x_2341_);
v_best_2333_ = v___x_2342_;
v_a_2334_ = v_r_2338_;
goto _start;
}
else
{
lean_dec(v_r_2338_);
lean_dec(v_v_2336_);
lean_dec(v_k_2335_);
v_a_2334_ = v_l_2337_;
goto _start;
}
}
else
{
lean_dec(v_k_2332_);
lean_dec_ref(v_inst_2331_);
return v_best_2333_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go(lean_object* v_00_u03b1_2345_, lean_object* v_00_u03b2_2346_, lean_object* v_inst_2347_, lean_object* v_k_2348_, lean_object* v_best_2349_, lean_object* v_a_2350_){
_start:
{
lean_object* v___x_2351_; 
v___x_2351_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2347_, v_k_2348_, v_best_2349_, v_a_2350_);
return v___x_2351_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f___redArg(lean_object* v_inst_2352_, lean_object* v_k_2353_, lean_object* v_a_2354_){
_start:
{
lean_object* v___x_2355_; lean_object* v___x_2356_; 
v___x_2355_ = lean_box(0);
v___x_2356_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2352_, v_k_2353_, v___x_2355_, v_a_2354_);
return v___x_2356_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f(lean_object* v_00_u03b1_2357_, lean_object* v_00_u03b2_2358_, lean_object* v_inst_2359_, lean_object* v_k_2360_, lean_object* v_a_2361_){
_start:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; 
v___x_2362_ = lean_box(0);
v___x_2363_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2359_, v_k_2360_, v___x_2362_, v_a_2361_);
return v___x_2363_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; 
v___x_2367_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2));
v___x_2368_ = lean_unsigned_to_nat(14u);
v___x_2369_ = lean_unsigned_to_nat(22u);
v___x_2370_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1));
v___x_2371_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0));
v___x_2372_ = l_mkPanicMessageWithDecl(v___x_2371_, v___x_2370_, v___x_2369_, v___x_2368_, v___x_2367_);
return v___x_2372_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg(lean_object* v_inst_2373_, lean_object* v_inst_2374_, lean_object* v_k_2375_, lean_object* v_t_2376_){
_start:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; 
v___x_2377_ = lean_box(0);
v___x_2378_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2373_, v_k_2375_, v___x_2377_, v_t_2376_);
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v___x_2379_; lean_object* v___x_2380_; 
v___x_2379_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2380_ = l_panic___redArg(v_inst_2374_, v___x_2379_);
return v___x_2380_;
}
else
{
lean_object* v_val_2381_; 
lean_dec_ref(v_inst_2374_);
v_val_2381_ = lean_ctor_get(v___x_2378_, 0);
lean_inc(v_val_2381_);
lean_dec_ref(v___x_2378_);
return v_val_2381_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21(lean_object* v_00_u03b1_2382_, lean_object* v_00_u03b2_2383_, lean_object* v_inst_2384_, lean_object* v_inst_2385_, lean_object* v_k_2386_, lean_object* v_t_2387_){
_start:
{
lean_object* v___x_2388_; lean_object* v___x_2389_; 
v___x_2388_ = lean_box(0);
v___x_2389_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2384_, v_k_2386_, v___x_2388_, v_t_2387_);
if (lean_obj_tag(v___x_2389_) == 0)
{
lean_object* v___x_2390_; lean_object* v___x_2391_; 
v___x_2390_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2391_ = l_panic___redArg(v_inst_2385_, v___x_2390_);
return v___x_2391_;
}
else
{
lean_object* v_val_2392_; 
lean_dec_ref(v_inst_2385_);
v_val_2392_ = lean_ctor_get(v___x_2389_, 0);
lean_inc(v_val_2392_);
lean_dec_ref(v___x_2389_);
return v_val_2392_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg(lean_object* v_inst_2393_, lean_object* v_inst_2394_, lean_object* v_k_2395_, lean_object* v_t_2396_){
_start:
{
lean_object* v___x_2397_; lean_object* v___x_2398_; 
v___x_2397_ = lean_box(0);
v___x_2398_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2393_, v_k_2395_, v___x_2397_, v_t_2396_);
if (lean_obj_tag(v___x_2398_) == 0)
{
lean_object* v___x_2399_; lean_object* v___x_2400_; 
v___x_2399_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2400_ = l_panic___redArg(v_inst_2394_, v___x_2399_);
return v___x_2400_;
}
else
{
lean_object* v_val_2401_; 
lean_dec_ref(v_inst_2394_);
v_val_2401_ = lean_ctor_get(v___x_2398_, 0);
lean_inc(v_val_2401_);
lean_dec_ref(v___x_2398_);
return v_val_2401_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21(lean_object* v_00_u03b1_2402_, lean_object* v_00_u03b2_2403_, lean_object* v_inst_2404_, lean_object* v_inst_2405_, lean_object* v_k_2406_, lean_object* v_t_2407_){
_start:
{
lean_object* v___x_2408_; lean_object* v___x_2409_; 
v___x_2408_ = lean_box(0);
v___x_2409_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2404_, v_k_2406_, v___x_2408_, v_t_2407_);
if (lean_obj_tag(v___x_2409_) == 0)
{
lean_object* v___x_2410_; lean_object* v___x_2411_; 
v___x_2410_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2411_ = l_panic___redArg(v_inst_2405_, v___x_2410_);
return v___x_2411_;
}
else
{
lean_object* v_val_2412_; 
lean_dec_ref(v_inst_2405_);
v_val_2412_ = lean_ctor_get(v___x_2409_, 0);
lean_inc(v_val_2412_);
lean_dec_ref(v___x_2409_);
return v_val_2412_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg(lean_object* v_inst_2413_, lean_object* v_inst_2414_, lean_object* v_k_2415_, lean_object* v_t_2416_){
_start:
{
lean_object* v___x_2417_; lean_object* v___x_2418_; 
v___x_2417_ = lean_box(0);
v___x_2418_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2413_, v_k_2415_, v___x_2417_, v_t_2416_);
if (lean_obj_tag(v___x_2418_) == 0)
{
lean_object* v___x_2419_; lean_object* v___x_2420_; 
v___x_2419_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2420_ = l_panic___redArg(v_inst_2414_, v___x_2419_);
return v___x_2420_;
}
else
{
lean_object* v_val_2421_; 
lean_dec_ref(v_inst_2414_);
v_val_2421_ = lean_ctor_get(v___x_2418_, 0);
lean_inc(v_val_2421_);
lean_dec_ref(v___x_2418_);
return v_val_2421_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21(lean_object* v_00_u03b1_2422_, lean_object* v_00_u03b2_2423_, lean_object* v_inst_2424_, lean_object* v_inst_2425_, lean_object* v_k_2426_, lean_object* v_t_2427_){
_start:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; 
v___x_2428_ = lean_box(0);
v___x_2429_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2424_, v_k_2426_, v___x_2428_, v_t_2427_);
if (lean_obj_tag(v___x_2429_) == 0)
{
lean_object* v___x_2430_; lean_object* v___x_2431_; 
v___x_2430_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2431_ = l_panic___redArg(v_inst_2425_, v___x_2430_);
return v___x_2431_;
}
else
{
lean_object* v_val_2432_; 
lean_dec_ref(v_inst_2425_);
v_val_2432_ = lean_ctor_get(v___x_2429_, 0);
lean_inc(v_val_2432_);
lean_dec_ref(v___x_2429_);
return v_val_2432_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg(lean_object* v_inst_2433_, lean_object* v_inst_2434_, lean_object* v_k_2435_, lean_object* v_t_2436_){
_start:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; 
v___x_2437_ = lean_box(0);
v___x_2438_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2433_, v_k_2435_, v___x_2437_, v_t_2436_);
if (lean_obj_tag(v___x_2438_) == 0)
{
lean_object* v___x_2439_; lean_object* v___x_2440_; 
v___x_2439_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2440_ = l_panic___redArg(v_inst_2434_, v___x_2439_);
return v___x_2440_;
}
else
{
lean_object* v_val_2441_; 
lean_dec_ref(v_inst_2434_);
v_val_2441_ = lean_ctor_get(v___x_2438_, 0);
lean_inc(v_val_2441_);
lean_dec_ref(v___x_2438_);
return v_val_2441_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21(lean_object* v_00_u03b1_2442_, lean_object* v_00_u03b2_2443_, lean_object* v_inst_2444_, lean_object* v_inst_2445_, lean_object* v_k_2446_, lean_object* v_t_2447_){
_start:
{
lean_object* v___x_2448_; lean_object* v___x_2449_; 
v___x_2448_ = lean_box(0);
v___x_2449_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2444_, v_k_2446_, v___x_2448_, v_t_2447_);
if (lean_obj_tag(v___x_2449_) == 0)
{
lean_object* v___x_2450_; lean_object* v___x_2451_; 
v___x_2450_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2451_ = l_panic___redArg(v_inst_2445_, v___x_2450_);
return v___x_2451_;
}
else
{
lean_object* v_val_2452_; 
lean_dec_ref(v_inst_2445_);
v_val_2452_ = lean_ctor_get(v___x_2449_, 0);
lean_inc(v_val_2452_);
lean_dec_ref(v___x_2449_);
return v_val_2452_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg(lean_object* v_inst_2453_, lean_object* v_k_2454_, lean_object* v_t_2455_, lean_object* v_fallback_2456_){
_start:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
v___x_2457_ = lean_box(0);
v___x_2458_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2453_, v_k_2454_, v___x_2457_, v_t_2455_);
if (lean_obj_tag(v___x_2458_) == 0)
{
lean_inc_ref(v_fallback_2456_);
return v_fallback_2456_;
}
else
{
lean_object* v_val_2459_; 
v_val_2459_ = lean_ctor_get(v___x_2458_, 0);
lean_inc(v_val_2459_);
lean_dec_ref(v___x_2458_);
return v_val_2459_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg___boxed(lean_object* v_inst_2460_, lean_object* v_k_2461_, lean_object* v_t_2462_, lean_object* v_fallback_2463_){
_start:
{
lean_object* v_res_2464_; 
v_res_2464_ = l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg(v_inst_2460_, v_k_2461_, v_t_2462_, v_fallback_2463_);
lean_dec_ref(v_fallback_2463_);
return v_res_2464_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED(lean_object* v_00_u03b1_2465_, lean_object* v_00_u03b2_2466_, lean_object* v_inst_2467_, lean_object* v_k_2468_, lean_object* v_t_2469_, lean_object* v_fallback_2470_){
_start:
{
lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2471_ = lean_box(0);
v___x_2472_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2467_, v_k_2468_, v___x_2471_, v_t_2469_);
if (lean_obj_tag(v___x_2472_) == 0)
{
lean_inc_ref(v_fallback_2470_);
return v_fallback_2470_;
}
else
{
lean_object* v_val_2473_; 
v_val_2473_ = lean_ctor_get(v___x_2472_, 0);
lean_inc(v_val_2473_);
lean_dec_ref(v___x_2472_);
return v_val_2473_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___boxed(lean_object* v_00_u03b1_2474_, lean_object* v_00_u03b2_2475_, lean_object* v_inst_2476_, lean_object* v_k_2477_, lean_object* v_t_2478_, lean_object* v_fallback_2479_){
_start:
{
lean_object* v_res_2480_; 
v_res_2480_ = l_Std_DTreeMap_Internal_Impl_getEntryGED(v_00_u03b1_2474_, v_00_u03b2_2475_, v_inst_2476_, v_k_2477_, v_t_2478_, v_fallback_2479_);
lean_dec_ref(v_fallback_2479_);
return v_res_2480_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg(lean_object* v_inst_2481_, lean_object* v_k_2482_, lean_object* v_t_2483_, lean_object* v_fallback_2484_){
_start:
{
lean_object* v___x_2485_; lean_object* v___x_2486_; 
v___x_2485_ = lean_box(0);
v___x_2486_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2481_, v_k_2482_, v___x_2485_, v_t_2483_);
if (lean_obj_tag(v___x_2486_) == 0)
{
lean_inc_ref(v_fallback_2484_);
return v_fallback_2484_;
}
else
{
lean_object* v_val_2487_; 
v_val_2487_ = lean_ctor_get(v___x_2486_, 0);
lean_inc(v_val_2487_);
lean_dec_ref(v___x_2486_);
return v_val_2487_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg___boxed(lean_object* v_inst_2488_, lean_object* v_k_2489_, lean_object* v_t_2490_, lean_object* v_fallback_2491_){
_start:
{
lean_object* v_res_2492_; 
v_res_2492_ = l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg(v_inst_2488_, v_k_2489_, v_t_2490_, v_fallback_2491_);
lean_dec_ref(v_fallback_2491_);
return v_res_2492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD(lean_object* v_00_u03b1_2493_, lean_object* v_00_u03b2_2494_, lean_object* v_inst_2495_, lean_object* v_k_2496_, lean_object* v_t_2497_, lean_object* v_fallback_2498_){
_start:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; 
v___x_2499_ = lean_box(0);
v___x_2500_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2495_, v_k_2496_, v___x_2499_, v_t_2497_);
if (lean_obj_tag(v___x_2500_) == 0)
{
lean_inc_ref(v_fallback_2498_);
return v_fallback_2498_;
}
else
{
lean_object* v_val_2501_; 
v_val_2501_ = lean_ctor_get(v___x_2500_, 0);
lean_inc(v_val_2501_);
lean_dec_ref(v___x_2500_);
return v_val_2501_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___boxed(lean_object* v_00_u03b1_2502_, lean_object* v_00_u03b2_2503_, lean_object* v_inst_2504_, lean_object* v_k_2505_, lean_object* v_t_2506_, lean_object* v_fallback_2507_){
_start:
{
lean_object* v_res_2508_; 
v_res_2508_ = l_Std_DTreeMap_Internal_Impl_getEntryGTD(v_00_u03b1_2502_, v_00_u03b2_2503_, v_inst_2504_, v_k_2505_, v_t_2506_, v_fallback_2507_);
lean_dec_ref(v_fallback_2507_);
return v_res_2508_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg(lean_object* v_inst_2509_, lean_object* v_k_2510_, lean_object* v_t_2511_, lean_object* v_fallback_2512_){
_start:
{
lean_object* v___x_2513_; lean_object* v___x_2514_; 
v___x_2513_ = lean_box(0);
v___x_2514_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2509_, v_k_2510_, v___x_2513_, v_t_2511_);
if (lean_obj_tag(v___x_2514_) == 0)
{
lean_inc_ref(v_fallback_2512_);
return v_fallback_2512_;
}
else
{
lean_object* v_val_2515_; 
v_val_2515_ = lean_ctor_get(v___x_2514_, 0);
lean_inc(v_val_2515_);
lean_dec_ref(v___x_2514_);
return v_val_2515_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg___boxed(lean_object* v_inst_2516_, lean_object* v_k_2517_, lean_object* v_t_2518_, lean_object* v_fallback_2519_){
_start:
{
lean_object* v_res_2520_; 
v_res_2520_ = l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg(v_inst_2516_, v_k_2517_, v_t_2518_, v_fallback_2519_);
lean_dec_ref(v_fallback_2519_);
return v_res_2520_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED(lean_object* v_00_u03b1_2521_, lean_object* v_00_u03b2_2522_, lean_object* v_inst_2523_, lean_object* v_k_2524_, lean_object* v_t_2525_, lean_object* v_fallback_2526_){
_start:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; 
v___x_2527_ = lean_box(0);
v___x_2528_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2523_, v_k_2524_, v___x_2527_, v_t_2525_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_inc_ref(v_fallback_2526_);
return v_fallback_2526_;
}
else
{
lean_object* v_val_2529_; 
v_val_2529_ = lean_ctor_get(v___x_2528_, 0);
lean_inc(v_val_2529_);
lean_dec_ref(v___x_2528_);
return v_val_2529_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___boxed(lean_object* v_00_u03b1_2530_, lean_object* v_00_u03b2_2531_, lean_object* v_inst_2532_, lean_object* v_k_2533_, lean_object* v_t_2534_, lean_object* v_fallback_2535_){
_start:
{
lean_object* v_res_2536_; 
v_res_2536_ = l_Std_DTreeMap_Internal_Impl_getEntryLED(v_00_u03b1_2530_, v_00_u03b2_2531_, v_inst_2532_, v_k_2533_, v_t_2534_, v_fallback_2535_);
lean_dec_ref(v_fallback_2535_);
return v_res_2536_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg(lean_object* v_inst_2537_, lean_object* v_k_2538_, lean_object* v_t_2539_, lean_object* v_fallback_2540_){
_start:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2541_ = lean_box(0);
v___x_2542_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2537_, v_k_2538_, v___x_2541_, v_t_2539_);
if (lean_obj_tag(v___x_2542_) == 0)
{
lean_inc_ref(v_fallback_2540_);
return v_fallback_2540_;
}
else
{
lean_object* v_val_2543_; 
v_val_2543_ = lean_ctor_get(v___x_2542_, 0);
lean_inc(v_val_2543_);
lean_dec_ref(v___x_2542_);
return v_val_2543_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg___boxed(lean_object* v_inst_2544_, lean_object* v_k_2545_, lean_object* v_t_2546_, lean_object* v_fallback_2547_){
_start:
{
lean_object* v_res_2548_; 
v_res_2548_ = l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg(v_inst_2544_, v_k_2545_, v_t_2546_, v_fallback_2547_);
lean_dec_ref(v_fallback_2547_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD(lean_object* v_00_u03b1_2549_, lean_object* v_00_u03b2_2550_, lean_object* v_inst_2551_, lean_object* v_k_2552_, lean_object* v_t_2553_, lean_object* v_fallback_2554_){
_start:
{
lean_object* v___x_2555_; lean_object* v___x_2556_; 
v___x_2555_ = lean_box(0);
v___x_2556_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2551_, v_k_2552_, v___x_2555_, v_t_2553_);
if (lean_obj_tag(v___x_2556_) == 0)
{
lean_inc_ref(v_fallback_2554_);
return v_fallback_2554_;
}
else
{
lean_object* v_val_2557_; 
v_val_2557_ = lean_ctor_get(v___x_2556_, 0);
lean_inc(v_val_2557_);
lean_dec_ref(v___x_2556_);
return v_val_2557_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___boxed(lean_object* v_00_u03b1_2558_, lean_object* v_00_u03b2_2559_, lean_object* v_inst_2560_, lean_object* v_k_2561_, lean_object* v_t_2562_, lean_object* v_fallback_2563_){
_start:
{
lean_object* v_res_2564_; 
v_res_2564_ = l_Std_DTreeMap_Internal_Impl_getEntryLTD(v_00_u03b1_2558_, v_00_u03b2_2559_, v_inst_2560_, v_k_2561_, v_t_2562_, v_fallback_2563_);
lean_dec_ref(v_fallback_2563_);
return v_res_2564_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(lean_object* v_inst_2565_, lean_object* v_k_2566_, lean_object* v_x_2567_){
_start:
{
lean_object* v_k_2568_; lean_object* v_v_2569_; lean_object* v_l_2570_; lean_object* v_r_2571_; lean_object* v___x_2572_; uint8_t v___x_2573_; 
v_k_2568_ = lean_ctor_get(v_x_2567_, 1);
lean_inc(v_k_2568_);
v_v_2569_ = lean_ctor_get(v_x_2567_, 2);
lean_inc(v_v_2569_);
v_l_2570_ = lean_ctor_get(v_x_2567_, 3);
lean_inc(v_l_2570_);
v_r_2571_ = lean_ctor_get(v_x_2567_, 4);
lean_inc(v_r_2571_);
lean_dec(v_x_2567_);
lean_inc_ref(v_inst_2565_);
lean_inc(v_k_2568_);
lean_inc(v_k_2566_);
v___x_2572_ = lean_apply_2(v_inst_2565_, v_k_2566_, v_k_2568_);
v___x_2573_ = lean_unbox(v___x_2572_);
switch(v___x_2573_)
{
case 0:
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
lean_dec(v_r_2571_);
v___x_2574_ = lean_box(0);
v___x_2575_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2565_, v_k_2566_, v___x_2574_, v_l_2570_);
if (lean_obj_tag(v___x_2575_) == 0)
{
lean_object* v___x_2576_; 
v___x_2576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2576_, 0, v_k_2568_);
lean_ctor_set(v___x_2576_, 1, v_v_2569_);
return v___x_2576_;
}
else
{
lean_object* v_val_2577_; 
lean_dec(v_v_2569_);
lean_dec(v_k_2568_);
v_val_2577_ = lean_ctor_get(v___x_2575_, 0);
lean_inc(v_val_2577_);
lean_dec_ref(v___x_2575_);
return v_val_2577_;
}
}
case 1:
{
lean_object* v___x_2578_; 
lean_dec(v_r_2571_);
lean_dec(v_l_2570_);
lean_dec(v_k_2566_);
lean_dec_ref(v_inst_2565_);
v___x_2578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2578_, 0, v_k_2568_);
lean_ctor_set(v___x_2578_, 1, v_v_2569_);
return v___x_2578_;
}
default: 
{
lean_dec(v_l_2570_);
lean_dec(v_v_2569_);
lean_dec(v_k_2568_);
v_x_2567_ = v_r_2571_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE(lean_object* v_00_u03b1_2580_, lean_object* v_00_u03b2_2581_, lean_object* v_inst_2582_, lean_object* v_inst_2583_, lean_object* v_k_2584_, lean_object* v_x_2585_, lean_object* v_x_2586_, lean_object* v_x_2587_){
_start:
{
lean_object* v___x_2588_; 
v___x_2588_ = l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(v_inst_2582_, v_k_2584_, v_x_2585_);
return v___x_2588_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(lean_object* v_inst_2589_, lean_object* v_k_2590_, lean_object* v_x_2591_){
_start:
{
lean_object* v_k_2592_; lean_object* v_v_2593_; lean_object* v_l_2594_; lean_object* v_r_2595_; lean_object* v___x_2596_; uint8_t v___x_2597_; uint8_t v___x_2598_; uint8_t v___x_2599_; 
v_k_2592_ = lean_ctor_get(v_x_2591_, 1);
lean_inc(v_k_2592_);
v_v_2593_ = lean_ctor_get(v_x_2591_, 2);
lean_inc(v_v_2593_);
v_l_2594_ = lean_ctor_get(v_x_2591_, 3);
lean_inc(v_l_2594_);
v_r_2595_ = lean_ctor_get(v_x_2591_, 4);
lean_inc(v_r_2595_);
lean_dec(v_x_2591_);
lean_inc_ref(v_inst_2589_);
lean_inc(v_k_2592_);
lean_inc(v_k_2590_);
v___x_2596_ = lean_apply_2(v_inst_2589_, v_k_2590_, v_k_2592_);
v___x_2597_ = 0;
v___x_2598_ = lean_unbox(v___x_2596_);
v___x_2599_ = l_instDecidableEqOrdering(v___x_2598_, v___x_2597_);
if (v___x_2599_ == 0)
{
lean_dec(v_l_2594_);
lean_dec(v_v_2593_);
lean_dec(v_k_2592_);
v_x_2591_ = v_r_2595_;
goto _start;
}
else
{
lean_object* v___x_2601_; lean_object* v___x_2602_; 
lean_dec(v_r_2595_);
v___x_2601_ = lean_box(0);
v___x_2602_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2589_, v_k_2590_, v___x_2601_, v_l_2594_);
if (lean_obj_tag(v___x_2602_) == 0)
{
lean_object* v___x_2603_; 
v___x_2603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2603_, 0, v_k_2592_);
lean_ctor_set(v___x_2603_, 1, v_v_2593_);
return v___x_2603_;
}
else
{
lean_object* v_val_2604_; 
lean_dec(v_v_2593_);
lean_dec(v_k_2592_);
v_val_2604_ = lean_ctor_get(v___x_2602_, 0);
lean_inc(v_val_2604_);
lean_dec_ref(v___x_2602_);
return v_val_2604_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT(lean_object* v_00_u03b1_2605_, lean_object* v_00_u03b2_2606_, lean_object* v_inst_2607_, lean_object* v_inst_2608_, lean_object* v_k_2609_, lean_object* v_x_2610_, lean_object* v_x_2611_, lean_object* v_x_2612_){
_start:
{
lean_object* v___x_2613_; 
v___x_2613_ = l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(v_inst_2607_, v_k_2609_, v_x_2610_);
return v___x_2613_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(lean_object* v_inst_2614_, lean_object* v_k_2615_, lean_object* v_x_2616_){
_start:
{
lean_object* v_k_2617_; lean_object* v_v_2618_; lean_object* v_l_2619_; lean_object* v_r_2620_; lean_object* v___x_2621_; uint8_t v___x_2622_; 
v_k_2617_ = lean_ctor_get(v_x_2616_, 1);
lean_inc(v_k_2617_);
v_v_2618_ = lean_ctor_get(v_x_2616_, 2);
lean_inc(v_v_2618_);
v_l_2619_ = lean_ctor_get(v_x_2616_, 3);
lean_inc(v_l_2619_);
v_r_2620_ = lean_ctor_get(v_x_2616_, 4);
lean_inc(v_r_2620_);
lean_dec(v_x_2616_);
lean_inc_ref(v_inst_2614_);
lean_inc(v_k_2617_);
lean_inc(v_k_2615_);
v___x_2621_ = lean_apply_2(v_inst_2614_, v_k_2615_, v_k_2617_);
v___x_2622_ = lean_unbox(v___x_2621_);
switch(v___x_2622_)
{
case 0:
{
lean_dec(v_r_2620_);
lean_dec(v_v_2618_);
lean_dec(v_k_2617_);
v_x_2616_ = v_l_2619_;
goto _start;
}
case 1:
{
lean_object* v___x_2624_; 
lean_dec(v_r_2620_);
lean_dec(v_l_2619_);
lean_dec(v_k_2615_);
lean_dec_ref(v_inst_2614_);
v___x_2624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2624_, 0, v_k_2617_);
lean_ctor_set(v___x_2624_, 1, v_v_2618_);
return v___x_2624_;
}
default: 
{
lean_object* v___x_2625_; lean_object* v___x_2626_; 
lean_dec(v_l_2619_);
v___x_2625_ = lean_box(0);
v___x_2626_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2614_, v_k_2615_, v___x_2625_, v_r_2620_);
if (lean_obj_tag(v___x_2626_) == 0)
{
lean_object* v___x_2627_; 
v___x_2627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2627_, 0, v_k_2617_);
lean_ctor_set(v___x_2627_, 1, v_v_2618_);
return v___x_2627_;
}
else
{
lean_object* v_val_2628_; 
lean_dec(v_v_2618_);
lean_dec(v_k_2617_);
v_val_2628_ = lean_ctor_get(v___x_2626_, 0);
lean_inc(v_val_2628_);
lean_dec_ref(v___x_2626_);
return v_val_2628_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE(lean_object* v_00_u03b1_2629_, lean_object* v_00_u03b2_2630_, lean_object* v_inst_2631_, lean_object* v_inst_2632_, lean_object* v_k_2633_, lean_object* v_x_2634_, lean_object* v_x_2635_, lean_object* v_x_2636_){
_start:
{
lean_object* v___x_2637_; 
v___x_2637_ = l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(v_inst_2631_, v_k_2633_, v_x_2634_);
return v___x_2637_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(lean_object* v_inst_2638_, lean_object* v_k_2639_, lean_object* v_x_2640_){
_start:
{
lean_object* v_k_2641_; lean_object* v_v_2642_; lean_object* v_l_2643_; lean_object* v_r_2644_; lean_object* v___x_2645_; uint8_t v___x_2646_; uint8_t v___x_2647_; uint8_t v___x_2648_; 
v_k_2641_ = lean_ctor_get(v_x_2640_, 1);
lean_inc(v_k_2641_);
v_v_2642_ = lean_ctor_get(v_x_2640_, 2);
lean_inc(v_v_2642_);
v_l_2643_ = lean_ctor_get(v_x_2640_, 3);
lean_inc(v_l_2643_);
v_r_2644_ = lean_ctor_get(v_x_2640_, 4);
lean_inc(v_r_2644_);
lean_dec(v_x_2640_);
lean_inc_ref(v_inst_2638_);
lean_inc(v_k_2641_);
lean_inc(v_k_2639_);
v___x_2645_ = lean_apply_2(v_inst_2638_, v_k_2639_, v_k_2641_);
v___x_2646_ = 2;
v___x_2647_ = lean_unbox(v___x_2645_);
v___x_2648_ = l_instDecidableEqOrdering(v___x_2647_, v___x_2646_);
if (v___x_2648_ == 0)
{
lean_dec(v_r_2644_);
lean_dec(v_v_2642_);
lean_dec(v_k_2641_);
v_x_2640_ = v_l_2643_;
goto _start;
}
else
{
lean_object* v___x_2650_; lean_object* v___x_2651_; 
lean_dec(v_l_2643_);
v___x_2650_ = lean_box(0);
v___x_2651_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2638_, v_k_2639_, v___x_2650_, v_r_2644_);
if (lean_obj_tag(v___x_2651_) == 0)
{
lean_object* v___x_2652_; 
v___x_2652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2652_, 0, v_k_2641_);
lean_ctor_set(v___x_2652_, 1, v_v_2642_);
return v___x_2652_;
}
else
{
lean_object* v_val_2653_; 
lean_dec(v_v_2642_);
lean_dec(v_k_2641_);
v_val_2653_ = lean_ctor_get(v___x_2651_, 0);
lean_inc(v_val_2653_);
lean_dec_ref(v___x_2651_);
return v_val_2653_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT(lean_object* v_00_u03b1_2654_, lean_object* v_00_u03b2_2655_, lean_object* v_inst_2656_, lean_object* v_inst_2657_, lean_object* v_k_2658_, lean_object* v_x_2659_, lean_object* v_x_2660_, lean_object* v_x_2661_){
_start:
{
lean_object* v___x_2662_; 
v___x_2662_ = l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(v_inst_2656_, v_k_2658_, v_x_2659_);
return v___x_2662_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object* v_inst_2663_, lean_object* v_k_2664_, lean_object* v_best_2665_, lean_object* v_a_2666_){
_start:
{
if (lean_obj_tag(v_a_2666_) == 0)
{
lean_object* v_k_2667_; lean_object* v_l_2668_; lean_object* v_r_2669_; lean_object* v___x_2670_; uint8_t v___x_2671_; 
v_k_2667_ = lean_ctor_get(v_a_2666_, 1);
lean_inc(v_k_2667_);
v_l_2668_ = lean_ctor_get(v_a_2666_, 3);
lean_inc(v_l_2668_);
v_r_2669_ = lean_ctor_get(v_a_2666_, 4);
lean_inc(v_r_2669_);
lean_dec_ref(v_a_2666_);
lean_inc_ref(v_inst_2663_);
lean_inc(v_k_2667_);
lean_inc(v_k_2664_);
v___x_2670_ = lean_apply_2(v_inst_2663_, v_k_2664_, v_k_2667_);
v___x_2671_ = lean_unbox(v___x_2670_);
switch(v___x_2671_)
{
case 0:
{
lean_object* v___x_2672_; 
lean_dec(v_r_2669_);
lean_dec(v_best_2665_);
v___x_2672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2672_, 0, v_k_2667_);
v_best_2665_ = v___x_2672_;
v_a_2666_ = v_l_2668_;
goto _start;
}
case 1:
{
lean_object* v___x_2674_; 
lean_dec(v_r_2669_);
lean_dec(v_l_2668_);
lean_dec(v_best_2665_);
lean_dec(v_k_2664_);
lean_dec_ref(v_inst_2663_);
v___x_2674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2674_, 0, v_k_2667_);
return v___x_2674_;
}
default: 
{
lean_dec(v_l_2668_);
lean_dec(v_k_2667_);
v_a_2666_ = v_r_2669_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2664_);
lean_dec_ref(v_inst_2663_);
return v_best_2665_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go(lean_object* v_00_u03b1_2676_, lean_object* v_00_u03b2_2677_, lean_object* v_inst_2678_, lean_object* v_k_2679_, lean_object* v_best_2680_, lean_object* v_a_2681_){
_start:
{
lean_object* v___x_2682_; 
v___x_2682_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2678_, v_k_2679_, v_best_2680_, v_a_2681_);
return v___x_2682_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f___redArg(lean_object* v_inst_2683_, lean_object* v_k_2684_, lean_object* v_a_2685_){
_start:
{
lean_object* v___x_2686_; lean_object* v___x_2687_; 
v___x_2686_ = lean_box(0);
v___x_2687_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2683_, v_k_2684_, v___x_2686_, v_a_2685_);
return v___x_2687_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f(lean_object* v_00_u03b1_2688_, lean_object* v_00_u03b2_2689_, lean_object* v_inst_2690_, lean_object* v_k_2691_, lean_object* v_a_2692_){
_start:
{
lean_object* v___x_2693_; lean_object* v___x_2694_; 
v___x_2693_ = lean_box(0);
v___x_2694_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2690_, v_k_2691_, v___x_2693_, v_a_2692_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object* v_inst_2695_, lean_object* v_k_2696_, lean_object* v_best_2697_, lean_object* v_a_2698_){
_start:
{
if (lean_obj_tag(v_a_2698_) == 0)
{
lean_object* v_k_2699_; lean_object* v_l_2700_; lean_object* v_r_2701_; lean_object* v___x_2702_; uint8_t v___x_2703_; 
v_k_2699_ = lean_ctor_get(v_a_2698_, 1);
lean_inc(v_k_2699_);
v_l_2700_ = lean_ctor_get(v_a_2698_, 3);
lean_inc(v_l_2700_);
v_r_2701_ = lean_ctor_get(v_a_2698_, 4);
lean_inc(v_r_2701_);
lean_dec_ref(v_a_2698_);
lean_inc_ref(v_inst_2695_);
lean_inc(v_k_2699_);
lean_inc(v_k_2696_);
v___x_2702_ = lean_apply_2(v_inst_2695_, v_k_2696_, v_k_2699_);
v___x_2703_ = lean_unbox(v___x_2702_);
if (v___x_2703_ == 0)
{
lean_object* v___x_2704_; 
lean_dec(v_r_2701_);
lean_dec(v_best_2697_);
v___x_2704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2704_, 0, v_k_2699_);
v_best_2697_ = v___x_2704_;
v_a_2698_ = v_l_2700_;
goto _start;
}
else
{
lean_dec(v_l_2700_);
lean_dec(v_k_2699_);
v_a_2698_ = v_r_2701_;
goto _start;
}
}
else
{
lean_dec(v_k_2696_);
lean_dec_ref(v_inst_2695_);
return v_best_2697_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go(lean_object* v_00_u03b1_2707_, lean_object* v_00_u03b2_2708_, lean_object* v_inst_2709_, lean_object* v_k_2710_, lean_object* v_best_2711_, lean_object* v_a_2712_){
_start:
{
lean_object* v___x_2713_; 
v___x_2713_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2709_, v_k_2710_, v_best_2711_, v_a_2712_);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f___redArg(lean_object* v_inst_2714_, lean_object* v_k_2715_, lean_object* v_a_2716_){
_start:
{
lean_object* v___x_2717_; lean_object* v___x_2718_; 
v___x_2717_ = lean_box(0);
v___x_2718_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2714_, v_k_2715_, v___x_2717_, v_a_2716_);
return v___x_2718_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f(lean_object* v_00_u03b1_2719_, lean_object* v_00_u03b2_2720_, lean_object* v_inst_2721_, lean_object* v_k_2722_, lean_object* v_a_2723_){
_start:
{
lean_object* v___x_2724_; lean_object* v___x_2725_; 
v___x_2724_ = lean_box(0);
v___x_2725_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2721_, v_k_2722_, v___x_2724_, v_a_2723_);
return v___x_2725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object* v_inst_2726_, lean_object* v_k_2727_, lean_object* v_best_2728_, lean_object* v_a_2729_){
_start:
{
if (lean_obj_tag(v_a_2729_) == 0)
{
lean_object* v_k_2730_; lean_object* v_l_2731_; lean_object* v_r_2732_; lean_object* v___x_2733_; uint8_t v___x_2734_; 
v_k_2730_ = lean_ctor_get(v_a_2729_, 1);
lean_inc(v_k_2730_);
v_l_2731_ = lean_ctor_get(v_a_2729_, 3);
lean_inc(v_l_2731_);
v_r_2732_ = lean_ctor_get(v_a_2729_, 4);
lean_inc(v_r_2732_);
lean_dec_ref(v_a_2729_);
lean_inc_ref(v_inst_2726_);
lean_inc(v_k_2730_);
lean_inc(v_k_2727_);
v___x_2733_ = lean_apply_2(v_inst_2726_, v_k_2727_, v_k_2730_);
v___x_2734_ = lean_unbox(v___x_2733_);
switch(v___x_2734_)
{
case 0:
{
lean_dec(v_r_2732_);
lean_dec(v_k_2730_);
v_a_2729_ = v_l_2731_;
goto _start;
}
case 1:
{
lean_object* v___x_2736_; 
lean_dec(v_r_2732_);
lean_dec(v_l_2731_);
lean_dec(v_best_2728_);
lean_dec(v_k_2727_);
lean_dec_ref(v_inst_2726_);
v___x_2736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2736_, 0, v_k_2730_);
return v___x_2736_;
}
default: 
{
lean_object* v___x_2737_; 
lean_dec(v_l_2731_);
lean_dec(v_best_2728_);
v___x_2737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2737_, 0, v_k_2730_);
v_best_2728_ = v___x_2737_;
v_a_2729_ = v_r_2732_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2727_);
lean_dec_ref(v_inst_2726_);
return v_best_2728_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go(lean_object* v_00_u03b1_2739_, lean_object* v_00_u03b2_2740_, lean_object* v_inst_2741_, lean_object* v_k_2742_, lean_object* v_best_2743_, lean_object* v_a_2744_){
_start:
{
lean_object* v___x_2745_; 
v___x_2745_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2741_, v_k_2742_, v_best_2743_, v_a_2744_);
return v___x_2745_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f___redArg(lean_object* v_inst_2746_, lean_object* v_k_2747_, lean_object* v_a_2748_){
_start:
{
lean_object* v___x_2749_; lean_object* v___x_2750_; 
v___x_2749_ = lean_box(0);
v___x_2750_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2746_, v_k_2747_, v___x_2749_, v_a_2748_);
return v___x_2750_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f(lean_object* v_00_u03b1_2751_, lean_object* v_00_u03b2_2752_, lean_object* v_inst_2753_, lean_object* v_k_2754_, lean_object* v_a_2755_){
_start:
{
lean_object* v___x_2756_; lean_object* v___x_2757_; 
v___x_2756_ = lean_box(0);
v___x_2757_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2753_, v_k_2754_, v___x_2756_, v_a_2755_);
return v___x_2757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object* v_inst_2758_, lean_object* v_k_2759_, lean_object* v_best_2760_, lean_object* v_a_2761_){
_start:
{
if (lean_obj_tag(v_a_2761_) == 0)
{
lean_object* v_k_2762_; lean_object* v_l_2763_; lean_object* v_r_2764_; lean_object* v___x_2765_; uint8_t v___x_2766_; 
v_k_2762_ = lean_ctor_get(v_a_2761_, 1);
lean_inc(v_k_2762_);
v_l_2763_ = lean_ctor_get(v_a_2761_, 3);
lean_inc(v_l_2763_);
v_r_2764_ = lean_ctor_get(v_a_2761_, 4);
lean_inc(v_r_2764_);
lean_dec_ref(v_a_2761_);
lean_inc_ref(v_inst_2758_);
lean_inc(v_k_2762_);
lean_inc(v_k_2759_);
v___x_2765_ = lean_apply_2(v_inst_2758_, v_k_2759_, v_k_2762_);
v___x_2766_ = lean_unbox(v___x_2765_);
if (v___x_2766_ == 2)
{
lean_object* v___x_2767_; 
lean_dec(v_l_2763_);
lean_dec(v_best_2760_);
v___x_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2767_, 0, v_k_2762_);
v_best_2760_ = v___x_2767_;
v_a_2761_ = v_r_2764_;
goto _start;
}
else
{
lean_dec(v_r_2764_);
lean_dec(v_k_2762_);
v_a_2761_ = v_l_2763_;
goto _start;
}
}
else
{
lean_dec(v_k_2759_);
lean_dec_ref(v_inst_2758_);
return v_best_2760_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go(lean_object* v_00_u03b1_2770_, lean_object* v_00_u03b2_2771_, lean_object* v_inst_2772_, lean_object* v_k_2773_, lean_object* v_best_2774_, lean_object* v_a_2775_){
_start:
{
lean_object* v___x_2776_; 
v___x_2776_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2772_, v_k_2773_, v_best_2774_, v_a_2775_);
return v___x_2776_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f___redArg(lean_object* v_inst_2777_, lean_object* v_k_2778_, lean_object* v_a_2779_){
_start:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___x_2780_ = lean_box(0);
v___x_2781_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2777_, v_k_2778_, v___x_2780_, v_a_2779_);
return v___x_2781_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f(lean_object* v_00_u03b1_2782_, lean_object* v_00_u03b2_2783_, lean_object* v_inst_2784_, lean_object* v_k_2785_, lean_object* v_a_2786_){
_start:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; 
v___x_2787_ = lean_box(0);
v___x_2788_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2784_, v_k_2785_, v___x_2787_, v_a_2786_);
return v___x_2788_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg(lean_object* v_inst_2789_, lean_object* v_inst_2790_, lean_object* v_k_2791_, lean_object* v_t_2792_){
_start:
{
lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___x_2793_ = lean_box(0);
v___x_2794_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2789_, v_k_2791_, v___x_2793_, v_t_2792_);
if (lean_obj_tag(v___x_2794_) == 0)
{
lean_object* v___x_2795_; lean_object* v___x_2796_; 
v___x_2795_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2796_ = l_panic___redArg(v_inst_2790_, v___x_2795_);
return v___x_2796_;
}
else
{
lean_object* v_val_2797_; 
lean_dec(v_inst_2790_);
v_val_2797_ = lean_ctor_get(v___x_2794_, 0);
lean_inc(v_val_2797_);
lean_dec_ref(v___x_2794_);
return v_val_2797_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21(lean_object* v_00_u03b1_2798_, lean_object* v_00_u03b2_2799_, lean_object* v_inst_2800_, lean_object* v_inst_2801_, lean_object* v_k_2802_, lean_object* v_t_2803_){
_start:
{
lean_object* v___x_2804_; lean_object* v___x_2805_; 
v___x_2804_ = lean_box(0);
v___x_2805_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2800_, v_k_2802_, v___x_2804_, v_t_2803_);
if (lean_obj_tag(v___x_2805_) == 0)
{
lean_object* v___x_2806_; lean_object* v___x_2807_; 
v___x_2806_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2807_ = l_panic___redArg(v_inst_2801_, v___x_2806_);
return v___x_2807_;
}
else
{
lean_object* v_val_2808_; 
lean_dec(v_inst_2801_);
v_val_2808_ = lean_ctor_get(v___x_2805_, 0);
lean_inc(v_val_2808_);
lean_dec_ref(v___x_2805_);
return v_val_2808_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg(lean_object* v_inst_2809_, lean_object* v_inst_2810_, lean_object* v_k_2811_, lean_object* v_t_2812_){
_start:
{
lean_object* v___x_2813_; lean_object* v___x_2814_; 
v___x_2813_ = lean_box(0);
v___x_2814_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2809_, v_k_2811_, v___x_2813_, v_t_2812_);
if (lean_obj_tag(v___x_2814_) == 0)
{
lean_object* v___x_2815_; lean_object* v___x_2816_; 
v___x_2815_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2816_ = l_panic___redArg(v_inst_2810_, v___x_2815_);
return v___x_2816_;
}
else
{
lean_object* v_val_2817_; 
lean_dec(v_inst_2810_);
v_val_2817_ = lean_ctor_get(v___x_2814_, 0);
lean_inc(v_val_2817_);
lean_dec_ref(v___x_2814_);
return v_val_2817_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21(lean_object* v_00_u03b1_2818_, lean_object* v_00_u03b2_2819_, lean_object* v_inst_2820_, lean_object* v_inst_2821_, lean_object* v_k_2822_, lean_object* v_t_2823_){
_start:
{
lean_object* v___x_2824_; lean_object* v___x_2825_; 
v___x_2824_ = lean_box(0);
v___x_2825_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2820_, v_k_2822_, v___x_2824_, v_t_2823_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2826_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2827_ = l_panic___redArg(v_inst_2821_, v___x_2826_);
return v___x_2827_;
}
else
{
lean_object* v_val_2828_; 
lean_dec(v_inst_2821_);
v_val_2828_ = lean_ctor_get(v___x_2825_, 0);
lean_inc(v_val_2828_);
lean_dec_ref(v___x_2825_);
return v_val_2828_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg(lean_object* v_inst_2829_, lean_object* v_inst_2830_, lean_object* v_k_2831_, lean_object* v_t_2832_){
_start:
{
lean_object* v___x_2833_; lean_object* v___x_2834_; 
v___x_2833_ = lean_box(0);
v___x_2834_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2829_, v_k_2831_, v___x_2833_, v_t_2832_);
if (lean_obj_tag(v___x_2834_) == 0)
{
lean_object* v___x_2835_; lean_object* v___x_2836_; 
v___x_2835_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2836_ = l_panic___redArg(v_inst_2830_, v___x_2835_);
return v___x_2836_;
}
else
{
lean_object* v_val_2837_; 
lean_dec(v_inst_2830_);
v_val_2837_ = lean_ctor_get(v___x_2834_, 0);
lean_inc(v_val_2837_);
lean_dec_ref(v___x_2834_);
return v_val_2837_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21(lean_object* v_00_u03b1_2838_, lean_object* v_00_u03b2_2839_, lean_object* v_inst_2840_, lean_object* v_inst_2841_, lean_object* v_k_2842_, lean_object* v_t_2843_){
_start:
{
lean_object* v___x_2844_; lean_object* v___x_2845_; 
v___x_2844_ = lean_box(0);
v___x_2845_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2840_, v_k_2842_, v___x_2844_, v_t_2843_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v___x_2846_; lean_object* v___x_2847_; 
v___x_2846_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2847_ = l_panic___redArg(v_inst_2841_, v___x_2846_);
return v___x_2847_;
}
else
{
lean_object* v_val_2848_; 
lean_dec(v_inst_2841_);
v_val_2848_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_val_2848_);
lean_dec_ref(v___x_2845_);
return v_val_2848_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg(lean_object* v_inst_2849_, lean_object* v_inst_2850_, lean_object* v_k_2851_, lean_object* v_t_2852_){
_start:
{
lean_object* v___x_2853_; lean_object* v___x_2854_; 
v___x_2853_ = lean_box(0);
v___x_2854_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2849_, v_k_2851_, v___x_2853_, v_t_2852_);
if (lean_obj_tag(v___x_2854_) == 0)
{
lean_object* v___x_2855_; lean_object* v___x_2856_; 
v___x_2855_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2856_ = l_panic___redArg(v_inst_2850_, v___x_2855_);
return v___x_2856_;
}
else
{
lean_object* v_val_2857_; 
lean_dec(v_inst_2850_);
v_val_2857_ = lean_ctor_get(v___x_2854_, 0);
lean_inc(v_val_2857_);
lean_dec_ref(v___x_2854_);
return v_val_2857_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21(lean_object* v_00_u03b1_2858_, lean_object* v_00_u03b2_2859_, lean_object* v_inst_2860_, lean_object* v_inst_2861_, lean_object* v_k_2862_, lean_object* v_t_2863_){
_start:
{
lean_object* v___x_2864_; lean_object* v___x_2865_; 
v___x_2864_ = lean_box(0);
v___x_2865_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2860_, v_k_2862_, v___x_2864_, v_t_2863_);
if (lean_obj_tag(v___x_2865_) == 0)
{
lean_object* v___x_2866_; lean_object* v___x_2867_; 
v___x_2866_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2867_ = l_panic___redArg(v_inst_2861_, v___x_2866_);
return v___x_2867_;
}
else
{
lean_object* v_val_2868_; 
lean_dec(v_inst_2861_);
v_val_2868_ = lean_ctor_get(v___x_2865_, 0);
lean_inc(v_val_2868_);
lean_dec_ref(v___x_2865_);
return v_val_2868_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg(lean_object* v_inst_2869_, lean_object* v_k_2870_, lean_object* v_t_2871_, lean_object* v_fallback_2872_){
_start:
{
lean_object* v___x_2873_; lean_object* v___x_2874_; 
v___x_2873_ = lean_box(0);
v___x_2874_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2869_, v_k_2870_, v___x_2873_, v_t_2871_);
if (lean_obj_tag(v___x_2874_) == 0)
{
lean_inc(v_fallback_2872_);
return v_fallback_2872_;
}
else
{
lean_object* v_val_2875_; 
v_val_2875_ = lean_ctor_get(v___x_2874_, 0);
lean_inc(v_val_2875_);
lean_dec_ref(v___x_2874_);
return v_val_2875_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg___boxed(lean_object* v_inst_2876_, lean_object* v_k_2877_, lean_object* v_t_2878_, lean_object* v_fallback_2879_){
_start:
{
lean_object* v_res_2880_; 
v_res_2880_ = l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg(v_inst_2876_, v_k_2877_, v_t_2878_, v_fallback_2879_);
lean_dec(v_fallback_2879_);
return v_res_2880_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED(lean_object* v_00_u03b1_2881_, lean_object* v_00_u03b2_2882_, lean_object* v_inst_2883_, lean_object* v_k_2884_, lean_object* v_t_2885_, lean_object* v_fallback_2886_){
_start:
{
lean_object* v___x_2887_; lean_object* v___x_2888_; 
v___x_2887_ = lean_box(0);
v___x_2888_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2883_, v_k_2884_, v___x_2887_, v_t_2885_);
if (lean_obj_tag(v___x_2888_) == 0)
{
lean_inc(v_fallback_2886_);
return v_fallback_2886_;
}
else
{
lean_object* v_val_2889_; 
v_val_2889_ = lean_ctor_get(v___x_2888_, 0);
lean_inc(v_val_2889_);
lean_dec_ref(v___x_2888_);
return v_val_2889_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___boxed(lean_object* v_00_u03b1_2890_, lean_object* v_00_u03b2_2891_, lean_object* v_inst_2892_, lean_object* v_k_2893_, lean_object* v_t_2894_, lean_object* v_fallback_2895_){
_start:
{
lean_object* v_res_2896_; 
v_res_2896_ = l_Std_DTreeMap_Internal_Impl_getKeyGED(v_00_u03b1_2890_, v_00_u03b2_2891_, v_inst_2892_, v_k_2893_, v_t_2894_, v_fallback_2895_);
lean_dec(v_fallback_2895_);
return v_res_2896_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg(lean_object* v_inst_2897_, lean_object* v_k_2898_, lean_object* v_t_2899_, lean_object* v_fallback_2900_){
_start:
{
lean_object* v___x_2901_; lean_object* v___x_2902_; 
v___x_2901_ = lean_box(0);
v___x_2902_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2897_, v_k_2898_, v___x_2901_, v_t_2899_);
if (lean_obj_tag(v___x_2902_) == 0)
{
lean_inc(v_fallback_2900_);
return v_fallback_2900_;
}
else
{
lean_object* v_val_2903_; 
v_val_2903_ = lean_ctor_get(v___x_2902_, 0);
lean_inc(v_val_2903_);
lean_dec_ref(v___x_2902_);
return v_val_2903_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg___boxed(lean_object* v_inst_2904_, lean_object* v_k_2905_, lean_object* v_t_2906_, lean_object* v_fallback_2907_){
_start:
{
lean_object* v_res_2908_; 
v_res_2908_ = l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg(v_inst_2904_, v_k_2905_, v_t_2906_, v_fallback_2907_);
lean_dec(v_fallback_2907_);
return v_res_2908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD(lean_object* v_00_u03b1_2909_, lean_object* v_00_u03b2_2910_, lean_object* v_inst_2911_, lean_object* v_k_2912_, lean_object* v_t_2913_, lean_object* v_fallback_2914_){
_start:
{
lean_object* v___x_2915_; lean_object* v___x_2916_; 
v___x_2915_ = lean_box(0);
v___x_2916_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2911_, v_k_2912_, v___x_2915_, v_t_2913_);
if (lean_obj_tag(v___x_2916_) == 0)
{
lean_inc(v_fallback_2914_);
return v_fallback_2914_;
}
else
{
lean_object* v_val_2917_; 
v_val_2917_ = lean_ctor_get(v___x_2916_, 0);
lean_inc(v_val_2917_);
lean_dec_ref(v___x_2916_);
return v_val_2917_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___boxed(lean_object* v_00_u03b1_2918_, lean_object* v_00_u03b2_2919_, lean_object* v_inst_2920_, lean_object* v_k_2921_, lean_object* v_t_2922_, lean_object* v_fallback_2923_){
_start:
{
lean_object* v_res_2924_; 
v_res_2924_ = l_Std_DTreeMap_Internal_Impl_getKeyGTD(v_00_u03b1_2918_, v_00_u03b2_2919_, v_inst_2920_, v_k_2921_, v_t_2922_, v_fallback_2923_);
lean_dec(v_fallback_2923_);
return v_res_2924_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg(lean_object* v_inst_2925_, lean_object* v_k_2926_, lean_object* v_t_2927_, lean_object* v_fallback_2928_){
_start:
{
lean_object* v___x_2929_; lean_object* v___x_2930_; 
v___x_2929_ = lean_box(0);
v___x_2930_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2925_, v_k_2926_, v___x_2929_, v_t_2927_);
if (lean_obj_tag(v___x_2930_) == 0)
{
lean_inc(v_fallback_2928_);
return v_fallback_2928_;
}
else
{
lean_object* v_val_2931_; 
v_val_2931_ = lean_ctor_get(v___x_2930_, 0);
lean_inc(v_val_2931_);
lean_dec_ref(v___x_2930_);
return v_val_2931_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg___boxed(lean_object* v_inst_2932_, lean_object* v_k_2933_, lean_object* v_t_2934_, lean_object* v_fallback_2935_){
_start:
{
lean_object* v_res_2936_; 
v_res_2936_ = l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg(v_inst_2932_, v_k_2933_, v_t_2934_, v_fallback_2935_);
lean_dec(v_fallback_2935_);
return v_res_2936_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED(lean_object* v_00_u03b1_2937_, lean_object* v_00_u03b2_2938_, lean_object* v_inst_2939_, lean_object* v_k_2940_, lean_object* v_t_2941_, lean_object* v_fallback_2942_){
_start:
{
lean_object* v___x_2943_; lean_object* v___x_2944_; 
v___x_2943_ = lean_box(0);
v___x_2944_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_2939_, v_k_2940_, v___x_2943_, v_t_2941_);
if (lean_obj_tag(v___x_2944_) == 0)
{
lean_inc(v_fallback_2942_);
return v_fallback_2942_;
}
else
{
lean_object* v_val_2945_; 
v_val_2945_ = lean_ctor_get(v___x_2944_, 0);
lean_inc(v_val_2945_);
lean_dec_ref(v___x_2944_);
return v_val_2945_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___boxed(lean_object* v_00_u03b1_2946_, lean_object* v_00_u03b2_2947_, lean_object* v_inst_2948_, lean_object* v_k_2949_, lean_object* v_t_2950_, lean_object* v_fallback_2951_){
_start:
{
lean_object* v_res_2952_; 
v_res_2952_ = l_Std_DTreeMap_Internal_Impl_getKeyLED(v_00_u03b1_2946_, v_00_u03b2_2947_, v_inst_2948_, v_k_2949_, v_t_2950_, v_fallback_2951_);
lean_dec(v_fallback_2951_);
return v_res_2952_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg(lean_object* v_inst_2953_, lean_object* v_k_2954_, lean_object* v_t_2955_, lean_object* v_fallback_2956_){
_start:
{
lean_object* v___x_2957_; lean_object* v___x_2958_; 
v___x_2957_ = lean_box(0);
v___x_2958_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2953_, v_k_2954_, v___x_2957_, v_t_2955_);
if (lean_obj_tag(v___x_2958_) == 0)
{
lean_inc(v_fallback_2956_);
return v_fallback_2956_;
}
else
{
lean_object* v_val_2959_; 
v_val_2959_ = lean_ctor_get(v___x_2958_, 0);
lean_inc(v_val_2959_);
lean_dec_ref(v___x_2958_);
return v_val_2959_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg___boxed(lean_object* v_inst_2960_, lean_object* v_k_2961_, lean_object* v_t_2962_, lean_object* v_fallback_2963_){
_start:
{
lean_object* v_res_2964_; 
v_res_2964_ = l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg(v_inst_2960_, v_k_2961_, v_t_2962_, v_fallback_2963_);
lean_dec(v_fallback_2963_);
return v_res_2964_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD(lean_object* v_00_u03b1_2965_, lean_object* v_00_u03b2_2966_, lean_object* v_inst_2967_, lean_object* v_k_2968_, lean_object* v_t_2969_, lean_object* v_fallback_2970_){
_start:
{
lean_object* v___x_2971_; lean_object* v___x_2972_; 
v___x_2971_ = lean_box(0);
v___x_2972_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_2967_, v_k_2968_, v___x_2971_, v_t_2969_);
if (lean_obj_tag(v___x_2972_) == 0)
{
lean_inc(v_fallback_2970_);
return v_fallback_2970_;
}
else
{
lean_object* v_val_2973_; 
v_val_2973_ = lean_ctor_get(v___x_2972_, 0);
lean_inc(v_val_2973_);
lean_dec_ref(v___x_2972_);
return v_val_2973_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___boxed(lean_object* v_00_u03b1_2974_, lean_object* v_00_u03b2_2975_, lean_object* v_inst_2976_, lean_object* v_k_2977_, lean_object* v_t_2978_, lean_object* v_fallback_2979_){
_start:
{
lean_object* v_res_2980_; 
v_res_2980_ = l_Std_DTreeMap_Internal_Impl_getKeyLTD(v_00_u03b1_2974_, v_00_u03b2_2975_, v_inst_2976_, v_k_2977_, v_t_2978_, v_fallback_2979_);
lean_dec(v_fallback_2979_);
return v_res_2980_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(lean_object* v_inst_2981_, lean_object* v_k_2982_, lean_object* v_x_2983_){
_start:
{
lean_object* v_k_2984_; lean_object* v_l_2985_; lean_object* v_r_2986_; lean_object* v___x_2987_; uint8_t v___x_2988_; 
v_k_2984_ = lean_ctor_get(v_x_2983_, 1);
lean_inc(v_k_2984_);
v_l_2985_ = lean_ctor_get(v_x_2983_, 3);
lean_inc(v_l_2985_);
v_r_2986_ = lean_ctor_get(v_x_2983_, 4);
lean_inc(v_r_2986_);
lean_dec(v_x_2983_);
lean_inc_ref(v_inst_2981_);
lean_inc(v_k_2984_);
lean_inc(v_k_2982_);
v___x_2987_ = lean_apply_2(v_inst_2981_, v_k_2982_, v_k_2984_);
v___x_2988_ = lean_unbox(v___x_2987_);
switch(v___x_2988_)
{
case 0:
{
lean_object* v___x_2989_; lean_object* v___x_2990_; 
lean_dec(v_r_2986_);
v___x_2989_ = lean_box(0);
v___x_2990_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2981_, v_k_2982_, v___x_2989_, v_l_2985_);
if (lean_obj_tag(v___x_2990_) == 0)
{
return v_k_2984_;
}
else
{
lean_object* v_val_2991_; 
lean_dec(v_k_2984_);
v_val_2991_ = lean_ctor_get(v___x_2990_, 0);
lean_inc(v_val_2991_);
lean_dec_ref(v___x_2990_);
return v_val_2991_;
}
}
case 1:
{
lean_dec(v_r_2986_);
lean_dec(v_l_2985_);
lean_dec(v_k_2982_);
lean_dec_ref(v_inst_2981_);
return v_k_2984_;
}
default: 
{
lean_dec(v_l_2985_);
lean_dec(v_k_2984_);
v_x_2983_ = v_r_2986_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE(lean_object* v_00_u03b1_2993_, lean_object* v_00_u03b2_2994_, lean_object* v_inst_2995_, lean_object* v_inst_2996_, lean_object* v_k_2997_, lean_object* v_x_2998_, lean_object* v_x_2999_, lean_object* v_x_3000_){
_start:
{
lean_object* v___x_3001_; 
v___x_3001_ = l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(v_inst_2995_, v_k_2997_, v_x_2998_);
return v___x_3001_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(lean_object* v_inst_3002_, lean_object* v_k_3003_, lean_object* v_x_3004_){
_start:
{
lean_object* v_k_3005_; lean_object* v_l_3006_; lean_object* v_r_3007_; lean_object* v___x_3008_; uint8_t v___x_3009_; uint8_t v___x_3010_; uint8_t v___x_3011_; 
v_k_3005_ = lean_ctor_get(v_x_3004_, 1);
lean_inc(v_k_3005_);
v_l_3006_ = lean_ctor_get(v_x_3004_, 3);
lean_inc(v_l_3006_);
v_r_3007_ = lean_ctor_get(v_x_3004_, 4);
lean_inc(v_r_3007_);
lean_dec(v_x_3004_);
lean_inc_ref(v_inst_3002_);
lean_inc(v_k_3005_);
lean_inc(v_k_3003_);
v___x_3008_ = lean_apply_2(v_inst_3002_, v_k_3003_, v_k_3005_);
v___x_3009_ = 0;
v___x_3010_ = lean_unbox(v___x_3008_);
v___x_3011_ = l_instDecidableEqOrdering(v___x_3010_, v___x_3009_);
if (v___x_3011_ == 0)
{
lean_dec(v_l_3006_);
lean_dec(v_k_3005_);
v_x_3004_ = v_r_3007_;
goto _start;
}
else
{
lean_object* v___x_3013_; lean_object* v___x_3014_; 
lean_dec(v_r_3007_);
v___x_3013_ = lean_box(0);
v___x_3014_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3002_, v_k_3003_, v___x_3013_, v_l_3006_);
if (lean_obj_tag(v___x_3014_) == 0)
{
return v_k_3005_;
}
else
{
lean_object* v_val_3015_; 
lean_dec(v_k_3005_);
v_val_3015_ = lean_ctor_get(v___x_3014_, 0);
lean_inc(v_val_3015_);
lean_dec_ref(v___x_3014_);
return v_val_3015_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT(lean_object* v_00_u03b1_3016_, lean_object* v_00_u03b2_3017_, lean_object* v_inst_3018_, lean_object* v_inst_3019_, lean_object* v_k_3020_, lean_object* v_x_3021_, lean_object* v_x_3022_, lean_object* v_x_3023_){
_start:
{
lean_object* v___x_3024_; 
v___x_3024_ = l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(v_inst_3018_, v_k_3020_, v_x_3021_);
return v___x_3024_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(lean_object* v_inst_3025_, lean_object* v_k_3026_, lean_object* v_x_3027_){
_start:
{
lean_object* v_k_3028_; lean_object* v_l_3029_; lean_object* v_r_3030_; lean_object* v___x_3031_; uint8_t v___x_3032_; 
v_k_3028_ = lean_ctor_get(v_x_3027_, 1);
lean_inc(v_k_3028_);
v_l_3029_ = lean_ctor_get(v_x_3027_, 3);
lean_inc(v_l_3029_);
v_r_3030_ = lean_ctor_get(v_x_3027_, 4);
lean_inc(v_r_3030_);
lean_dec(v_x_3027_);
lean_inc_ref(v_inst_3025_);
lean_inc(v_k_3028_);
lean_inc(v_k_3026_);
v___x_3031_ = lean_apply_2(v_inst_3025_, v_k_3026_, v_k_3028_);
v___x_3032_ = lean_unbox(v___x_3031_);
switch(v___x_3032_)
{
case 0:
{
lean_dec(v_r_3030_);
lean_dec(v_k_3028_);
v_x_3027_ = v_l_3029_;
goto _start;
}
case 1:
{
lean_dec(v_r_3030_);
lean_dec(v_l_3029_);
lean_dec(v_k_3026_);
lean_dec_ref(v_inst_3025_);
return v_k_3028_;
}
default: 
{
lean_object* v___x_3034_; lean_object* v___x_3035_; 
lean_dec(v_l_3029_);
v___x_3034_ = lean_box(0);
v___x_3035_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3025_, v_k_3026_, v___x_3034_, v_r_3030_);
if (lean_obj_tag(v___x_3035_) == 0)
{
return v_k_3028_;
}
else
{
lean_object* v_val_3036_; 
lean_dec(v_k_3028_);
v_val_3036_ = lean_ctor_get(v___x_3035_, 0);
lean_inc(v_val_3036_);
lean_dec_ref(v___x_3035_);
return v_val_3036_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE(lean_object* v_00_u03b1_3037_, lean_object* v_00_u03b2_3038_, lean_object* v_inst_3039_, lean_object* v_inst_3040_, lean_object* v_k_3041_, lean_object* v_x_3042_, lean_object* v_x_3043_, lean_object* v_x_3044_){
_start:
{
lean_object* v___x_3045_; 
v___x_3045_ = l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(v_inst_3039_, v_k_3041_, v_x_3042_);
return v___x_3045_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(lean_object* v_inst_3046_, lean_object* v_k_3047_, lean_object* v_x_3048_){
_start:
{
lean_object* v_k_3049_; lean_object* v_l_3050_; lean_object* v_r_3051_; lean_object* v___x_3052_; uint8_t v___x_3053_; uint8_t v___x_3054_; uint8_t v___x_3055_; 
v_k_3049_ = lean_ctor_get(v_x_3048_, 1);
lean_inc(v_k_3049_);
v_l_3050_ = lean_ctor_get(v_x_3048_, 3);
lean_inc(v_l_3050_);
v_r_3051_ = lean_ctor_get(v_x_3048_, 4);
lean_inc(v_r_3051_);
lean_dec(v_x_3048_);
lean_inc_ref(v_inst_3046_);
lean_inc(v_k_3049_);
lean_inc(v_k_3047_);
v___x_3052_ = lean_apply_2(v_inst_3046_, v_k_3047_, v_k_3049_);
v___x_3053_ = 2;
v___x_3054_ = lean_unbox(v___x_3052_);
v___x_3055_ = l_instDecidableEqOrdering(v___x_3054_, v___x_3053_);
if (v___x_3055_ == 0)
{
lean_dec(v_r_3051_);
lean_dec(v_k_3049_);
v_x_3048_ = v_l_3050_;
goto _start;
}
else
{
lean_object* v___x_3057_; lean_object* v___x_3058_; 
lean_dec(v_l_3050_);
v___x_3057_ = lean_box(0);
v___x_3058_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3046_, v_k_3047_, v___x_3057_, v_r_3051_);
if (lean_obj_tag(v___x_3058_) == 0)
{
return v_k_3049_;
}
else
{
lean_object* v_val_3059_; 
lean_dec(v_k_3049_);
v_val_3059_ = lean_ctor_get(v___x_3058_, 0);
lean_inc(v_val_3059_);
lean_dec_ref(v___x_3058_);
return v_val_3059_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT(lean_object* v_00_u03b1_3060_, lean_object* v_00_u03b2_3061_, lean_object* v_inst_3062_, lean_object* v_inst_3063_, lean_object* v_k_3064_, lean_object* v_x_3065_, lean_object* v_x_3066_, lean_object* v_x_3067_){
_start:
{
lean_object* v___x_3068_; 
v___x_3068_ = l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(v_inst_3062_, v_k_3064_, v_x_3065_);
return v___x_3068_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object* v_x_3069_){
_start:
{
if (lean_obj_tag(v_x_3069_) == 0)
{
lean_object* v_l_3070_; 
v_l_3070_ = lean_ctor_get(v_x_3069_, 3);
if (lean_obj_tag(v_l_3070_) == 0)
{
v_x_3069_ = v_l_3070_;
goto _start;
}
else
{
lean_object* v_k_3072_; lean_object* v_v_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; 
v_k_3072_ = lean_ctor_get(v_x_3069_, 1);
v_v_3073_ = lean_ctor_get(v_x_3069_, 2);
lean_inc(v_v_3073_);
lean_inc(v_k_3072_);
v___x_3074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3074_, 0, v_k_3072_);
lean_ctor_set(v___x_3074_, 1, v_v_3073_);
v___x_3075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3075_, 0, v___x_3074_);
return v___x_3075_;
}
}
else
{
lean_object* v___x_3076_; 
v___x_3076_ = lean_box(0);
return v___x_3076_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg___boxed(lean_object* v_x_3077_){
_start:
{
lean_object* v_res_3078_; 
v_res_3078_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_x_3077_);
lean_dec(v_x_3077_);
return v_res_3078_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f(lean_object* v_00_u03b1_3079_, lean_object* v_00_u03b2_3080_, lean_object* v_x_3081_){
_start:
{
lean_object* v___x_3082_; 
v___x_3082_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_x_3081_);
return v___x_3082_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_3083_, lean_object* v_00_u03b2_3084_, lean_object* v_x_3085_){
_start:
{
lean_object* v_res_3086_; 
v_res_3086_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f(v_00_u03b1_3083_, v_00_u03b2_3084_, v_x_3085_);
lean_dec(v_x_3085_);
return v_res_3086_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter___redArg(lean_object* v_x_3087_, lean_object* v_h__1_3088_, lean_object* v_h__2_3089_, lean_object* v_h__3_3090_){
_start:
{
if (lean_obj_tag(v_x_3087_) == 0)
{
lean_object* v_l_3091_; 
lean_dec(v_h__1_3088_);
v_l_3091_ = lean_ctor_get(v_x_3087_, 3);
if (lean_obj_tag(v_l_3091_) == 0)
{
lean_object* v_size_3092_; lean_object* v_k_3093_; lean_object* v_v_3094_; lean_object* v_r_3095_; lean_object* v_size_3096_; lean_object* v_k_3097_; lean_object* v_v_3098_; lean_object* v_l_3099_; lean_object* v_r_3100_; lean_object* v___x_3101_; 
lean_inc_ref(v_l_3091_);
lean_dec(v_h__2_3089_);
v_size_3092_ = lean_ctor_get(v_x_3087_, 0);
lean_inc(v_size_3092_);
v_k_3093_ = lean_ctor_get(v_x_3087_, 1);
lean_inc(v_k_3093_);
v_v_3094_ = lean_ctor_get(v_x_3087_, 2);
lean_inc(v_v_3094_);
v_r_3095_ = lean_ctor_get(v_x_3087_, 4);
lean_inc(v_r_3095_);
lean_dec_ref(v_x_3087_);
v_size_3096_ = lean_ctor_get(v_l_3091_, 0);
lean_inc(v_size_3096_);
v_k_3097_ = lean_ctor_get(v_l_3091_, 1);
lean_inc(v_k_3097_);
v_v_3098_ = lean_ctor_get(v_l_3091_, 2);
lean_inc(v_v_3098_);
v_l_3099_ = lean_ctor_get(v_l_3091_, 3);
lean_inc(v_l_3099_);
v_r_3100_ = lean_ctor_get(v_l_3091_, 4);
lean_inc(v_r_3100_);
lean_dec_ref(v_l_3091_);
v___x_3101_ = lean_apply_9(v_h__3_3090_, v_size_3092_, v_k_3093_, v_v_3094_, v_size_3096_, v_k_3097_, v_v_3098_, v_l_3099_, v_r_3100_, v_r_3095_);
return v___x_3101_;
}
else
{
lean_object* v_size_3102_; lean_object* v_k_3103_; lean_object* v_v_3104_; lean_object* v_r_3105_; lean_object* v___x_3106_; 
lean_dec(v_h__3_3090_);
v_size_3102_ = lean_ctor_get(v_x_3087_, 0);
lean_inc(v_size_3102_);
v_k_3103_ = lean_ctor_get(v_x_3087_, 1);
lean_inc(v_k_3103_);
v_v_3104_ = lean_ctor_get(v_x_3087_, 2);
lean_inc(v_v_3104_);
v_r_3105_ = lean_ctor_get(v_x_3087_, 4);
lean_inc(v_r_3105_);
lean_dec_ref(v_x_3087_);
v___x_3106_ = lean_apply_4(v_h__2_3089_, v_size_3102_, v_k_3103_, v_v_3104_, v_r_3105_);
return v___x_3106_;
}
}
else
{
lean_object* v___x_3107_; lean_object* v___x_3108_; 
lean_dec(v_h__3_3090_);
lean_dec(v_h__2_3089_);
v___x_3107_ = lean_box(0);
v___x_3108_ = lean_apply_1(v_h__1_3088_, v___x_3107_);
return v___x_3108_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_3109_, lean_object* v_00_u03b2_3110_, lean_object* v_motive_3111_, lean_object* v_x_3112_, lean_object* v_h__1_3113_, lean_object* v_h__2_3114_, lean_object* v_h__3_3115_){
_start:
{
if (lean_obj_tag(v_x_3112_) == 0)
{
lean_object* v_l_3116_; 
lean_dec(v_h__1_3113_);
v_l_3116_ = lean_ctor_get(v_x_3112_, 3);
if (lean_obj_tag(v_l_3116_) == 0)
{
lean_object* v_size_3117_; lean_object* v_k_3118_; lean_object* v_v_3119_; lean_object* v_r_3120_; lean_object* v_size_3121_; lean_object* v_k_3122_; lean_object* v_v_3123_; lean_object* v_l_3124_; lean_object* v_r_3125_; lean_object* v___x_3126_; 
lean_inc_ref(v_l_3116_);
lean_dec(v_h__2_3114_);
v_size_3117_ = lean_ctor_get(v_x_3112_, 0);
lean_inc(v_size_3117_);
v_k_3118_ = lean_ctor_get(v_x_3112_, 1);
lean_inc(v_k_3118_);
v_v_3119_ = lean_ctor_get(v_x_3112_, 2);
lean_inc(v_v_3119_);
v_r_3120_ = lean_ctor_get(v_x_3112_, 4);
lean_inc(v_r_3120_);
lean_dec_ref(v_x_3112_);
v_size_3121_ = lean_ctor_get(v_l_3116_, 0);
lean_inc(v_size_3121_);
v_k_3122_ = lean_ctor_get(v_l_3116_, 1);
lean_inc(v_k_3122_);
v_v_3123_ = lean_ctor_get(v_l_3116_, 2);
lean_inc(v_v_3123_);
v_l_3124_ = lean_ctor_get(v_l_3116_, 3);
lean_inc(v_l_3124_);
v_r_3125_ = lean_ctor_get(v_l_3116_, 4);
lean_inc(v_r_3125_);
lean_dec_ref(v_l_3116_);
v___x_3126_ = lean_apply_9(v_h__3_3115_, v_size_3117_, v_k_3118_, v_v_3119_, v_size_3121_, v_k_3122_, v_v_3123_, v_l_3124_, v_r_3125_, v_r_3120_);
return v___x_3126_;
}
else
{
lean_object* v_size_3127_; lean_object* v_k_3128_; lean_object* v_v_3129_; lean_object* v_r_3130_; lean_object* v___x_3131_; 
lean_dec(v_h__3_3115_);
v_size_3127_ = lean_ctor_get(v_x_3112_, 0);
lean_inc(v_size_3127_);
v_k_3128_ = lean_ctor_get(v_x_3112_, 1);
lean_inc(v_k_3128_);
v_v_3129_ = lean_ctor_get(v_x_3112_, 2);
lean_inc(v_v_3129_);
v_r_3130_ = lean_ctor_get(v_x_3112_, 4);
lean_inc(v_r_3130_);
lean_dec_ref(v_x_3112_);
v___x_3131_ = lean_apply_4(v_h__2_3114_, v_size_3127_, v_k_3128_, v_v_3129_, v_r_3130_);
return v___x_3131_;
}
}
else
{
lean_object* v___x_3132_; lean_object* v___x_3133_; 
lean_dec(v_h__3_3115_);
lean_dec(v_h__2_3114_);
v___x_3132_ = lean_box(0);
v___x_3133_ = lean_apply_1(v_h__1_3113_, v___x_3132_);
return v___x_3133_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object* v_x_3134_){
_start:
{
lean_object* v_l_3135_; 
v_l_3135_ = lean_ctor_get(v_x_3134_, 3);
if (lean_obj_tag(v_l_3135_) == 0)
{
v_x_3134_ = v_l_3135_;
goto _start;
}
else
{
lean_object* v_k_3137_; lean_object* v_v_3138_; lean_object* v___x_3139_; 
v_k_3137_ = lean_ctor_get(v_x_3134_, 1);
v_v_3138_ = lean_ctor_get(v_x_3134_, 2);
lean_inc(v_v_3138_);
lean_inc(v_k_3137_);
v___x_3139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3139_, 0, v_k_3137_);
lean_ctor_set(v___x_3139_, 1, v_v_3138_);
return v___x_3139_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg___boxed(lean_object* v_x_3140_){
_start:
{
lean_object* v_res_3141_; 
v_res_3141_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_x_3140_);
lean_dec(v_x_3140_);
return v_res_3141_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry(lean_object* v_00_u03b1_3142_, lean_object* v_00_u03b2_3143_, lean_object* v_x_3144_, lean_object* v_x_3145_){
_start:
{
lean_object* v___x_3146_; 
v___x_3146_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_x_3144_);
return v___x_3146_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___boxed(lean_object* v_00_u03b1_3147_, lean_object* v_00_u03b2_3148_, lean_object* v_x_3149_, lean_object* v_x_3150_){
_start:
{
lean_object* v_res_3151_; 
v_res_3151_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry(v_00_u03b1_3147_, v_00_u03b2_3148_, v_x_3149_, v_x_3150_);
lean_dec(v_x_3149_);
return v_res_3151_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter___redArg(lean_object* v_x_3152_, lean_object* v_h__1_3153_, lean_object* v_h__2_3154_){
_start:
{
lean_object* v_l_3155_; 
v_l_3155_ = lean_ctor_get(v_x_3152_, 3);
if (lean_obj_tag(v_l_3155_) == 0)
{
lean_object* v_size_3156_; lean_object* v_k_3157_; lean_object* v_v_3158_; lean_object* v_r_3159_; lean_object* v_size_3160_; lean_object* v_k_3161_; lean_object* v_v_3162_; lean_object* v_l_3163_; lean_object* v_r_3164_; lean_object* v___x_3165_; 
lean_inc_ref(v_l_3155_);
lean_dec(v_h__1_3153_);
v_size_3156_ = lean_ctor_get(v_x_3152_, 0);
lean_inc(v_size_3156_);
v_k_3157_ = lean_ctor_get(v_x_3152_, 1);
lean_inc(v_k_3157_);
v_v_3158_ = lean_ctor_get(v_x_3152_, 2);
lean_inc(v_v_3158_);
v_r_3159_ = lean_ctor_get(v_x_3152_, 4);
lean_inc(v_r_3159_);
lean_dec(v_x_3152_);
v_size_3160_ = lean_ctor_get(v_l_3155_, 0);
lean_inc(v_size_3160_);
v_k_3161_ = lean_ctor_get(v_l_3155_, 1);
lean_inc(v_k_3161_);
v_v_3162_ = lean_ctor_get(v_l_3155_, 2);
lean_inc(v_v_3162_);
v_l_3163_ = lean_ctor_get(v_l_3155_, 3);
lean_inc(v_l_3163_);
v_r_3164_ = lean_ctor_get(v_l_3155_, 4);
lean_inc(v_r_3164_);
lean_dec_ref(v_l_3155_);
v___x_3165_ = lean_apply_10(v_h__2_3154_, v_size_3156_, v_k_3157_, v_v_3158_, v_size_3160_, v_k_3161_, v_v_3162_, v_l_3163_, v_r_3164_, v_r_3159_, lean_box(0));
return v___x_3165_;
}
else
{
lean_object* v_size_3166_; lean_object* v_k_3167_; lean_object* v_v_3168_; lean_object* v_r_3169_; lean_object* v___x_3170_; 
lean_dec(v_h__2_3154_);
v_size_3166_ = lean_ctor_get(v_x_3152_, 0);
lean_inc(v_size_3166_);
v_k_3167_ = lean_ctor_get(v_x_3152_, 1);
lean_inc(v_k_3167_);
v_v_3168_ = lean_ctor_get(v_x_3152_, 2);
lean_inc(v_v_3168_);
v_r_3169_ = lean_ctor_get(v_x_3152_, 4);
lean_inc(v_r_3169_);
lean_dec(v_x_3152_);
v___x_3170_ = lean_apply_5(v_h__1_3153_, v_size_3166_, v_k_3167_, v_v_3168_, v_r_3169_, lean_box(0));
return v___x_3170_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter(lean_object* v_00_u03b1_3171_, lean_object* v_00_u03b2_3172_, lean_object* v_motive_3173_, lean_object* v_x_3174_, lean_object* v_x_3175_, lean_object* v_h__1_3176_, lean_object* v_h__2_3177_){
_start:
{
lean_object* v_l_3178_; 
v_l_3178_ = lean_ctor_get(v_x_3174_, 3);
if (lean_obj_tag(v_l_3178_) == 0)
{
lean_object* v_size_3179_; lean_object* v_k_3180_; lean_object* v_v_3181_; lean_object* v_r_3182_; lean_object* v_size_3183_; lean_object* v_k_3184_; lean_object* v_v_3185_; lean_object* v_l_3186_; lean_object* v_r_3187_; lean_object* v___x_3188_; 
lean_inc_ref(v_l_3178_);
lean_dec(v_h__1_3176_);
v_size_3179_ = lean_ctor_get(v_x_3174_, 0);
lean_inc(v_size_3179_);
v_k_3180_ = lean_ctor_get(v_x_3174_, 1);
lean_inc(v_k_3180_);
v_v_3181_ = lean_ctor_get(v_x_3174_, 2);
lean_inc(v_v_3181_);
v_r_3182_ = lean_ctor_get(v_x_3174_, 4);
lean_inc(v_r_3182_);
lean_dec(v_x_3174_);
v_size_3183_ = lean_ctor_get(v_l_3178_, 0);
lean_inc(v_size_3183_);
v_k_3184_ = lean_ctor_get(v_l_3178_, 1);
lean_inc(v_k_3184_);
v_v_3185_ = lean_ctor_get(v_l_3178_, 2);
lean_inc(v_v_3185_);
v_l_3186_ = lean_ctor_get(v_l_3178_, 3);
lean_inc(v_l_3186_);
v_r_3187_ = lean_ctor_get(v_l_3178_, 4);
lean_inc(v_r_3187_);
lean_dec_ref(v_l_3178_);
v___x_3188_ = lean_apply_10(v_h__2_3177_, v_size_3179_, v_k_3180_, v_v_3181_, v_size_3183_, v_k_3184_, v_v_3185_, v_l_3186_, v_r_3187_, v_r_3182_, lean_box(0));
return v___x_3188_;
}
else
{
lean_object* v_size_3189_; lean_object* v_k_3190_; lean_object* v_v_3191_; lean_object* v_r_3192_; lean_object* v___x_3193_; 
lean_dec(v_h__2_3177_);
v_size_3189_ = lean_ctor_get(v_x_3174_, 0);
lean_inc(v_size_3189_);
v_k_3190_ = lean_ctor_get(v_x_3174_, 1);
lean_inc(v_k_3190_);
v_v_3191_ = lean_ctor_get(v_x_3174_, 2);
lean_inc(v_v_3191_);
v_r_3192_ = lean_ctor_get(v_x_3174_, 4);
lean_inc(v_r_3192_);
lean_dec(v_x_3174_);
v___x_3193_ = lean_apply_5(v_h__1_3176_, v_size_3189_, v_k_3190_, v_v_3191_, v_r_3192_, lean_box(0));
return v___x_3193_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; 
v___x_3195_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_3196_ = lean_unsigned_to_nat(13u);
v___x_3197_ = lean_unsigned_to_nat(816u);
v___x_3198_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0));
v___x_3199_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_3200_ = l_mkPanicMessageWithDecl(v___x_3199_, v___x_3198_, v___x_3197_, v___x_3196_, v___x_3195_);
return v___x_3200_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object* v_inst_3201_, lean_object* v_x_3202_){
_start:
{
if (lean_obj_tag(v_x_3202_) == 0)
{
lean_object* v_l_3203_; 
v_l_3203_ = lean_ctor_get(v_x_3202_, 3);
if (lean_obj_tag(v_l_3203_) == 0)
{
v_x_3202_ = v_l_3203_;
goto _start;
}
else
{
lean_object* v_k_3205_; lean_object* v_v_3206_; lean_object* v___x_3207_; 
lean_dec_ref(v_inst_3201_);
v_k_3205_ = lean_ctor_get(v_x_3202_, 1);
v_v_3206_ = lean_ctor_get(v_x_3202_, 2);
lean_inc(v_v_3206_);
lean_inc(v_k_3205_);
v___x_3207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3207_, 0, v_k_3205_);
lean_ctor_set(v___x_3207_, 1, v_v_3206_);
return v___x_3207_;
}
}
else
{
lean_object* v___x_3208_; lean_object* v___x_3209_; 
v___x_3208_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1);
v___x_3209_ = l_panic___redArg(v_inst_3201_, v___x_3208_);
return v___x_3209_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_3210_, lean_object* v_x_3211_){
_start:
{
lean_object* v_res_3212_; 
v_res_3212_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_3210_, v_x_3211_);
lean_dec(v_x_3211_);
return v_res_3212_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21(lean_object* v_00_u03b1_3213_, lean_object* v_00_u03b2_3214_, lean_object* v_inst_3215_, lean_object* v_x_3216_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_3215_, v_x_3216_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_3218_, lean_object* v_00_u03b2_3219_, lean_object* v_inst_3220_, lean_object* v_x_3221_){
_start:
{
lean_object* v_res_3222_; 
v_res_3222_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21(v_00_u03b1_3218_, v_00_u03b2_3219_, v_inst_3220_, v_x_3221_);
lean_dec(v_x_3221_);
return v_res_3222_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object* v_x_3223_, lean_object* v_x_3224_){
_start:
{
if (lean_obj_tag(v_x_3223_) == 0)
{
lean_object* v_l_3225_; 
v_l_3225_ = lean_ctor_get(v_x_3223_, 3);
if (lean_obj_tag(v_l_3225_) == 0)
{
v_x_3223_ = v_l_3225_;
goto _start;
}
else
{
lean_object* v_k_3227_; lean_object* v_v_3228_; lean_object* v___x_3229_; 
v_k_3227_ = lean_ctor_get(v_x_3223_, 1);
v_v_3228_ = lean_ctor_get(v_x_3223_, 2);
lean_inc(v_v_3228_);
lean_inc(v_k_3227_);
v___x_3229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3229_, 0, v_k_3227_);
lean_ctor_set(v___x_3229_, 1, v_v_3228_);
return v___x_3229_;
}
}
else
{
lean_inc_ref(v_x_3224_);
return v_x_3224_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg___boxed(lean_object* v_x_3230_, lean_object* v_x_3231_){
_start:
{
lean_object* v_res_3232_; 
v_res_3232_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_x_3230_, v_x_3231_);
lean_dec_ref(v_x_3231_);
lean_dec(v_x_3230_);
return v_res_3232_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD(lean_object* v_00_u03b1_3233_, lean_object* v_00_u03b2_3234_, lean_object* v_x_3235_, lean_object* v_x_3236_){
_start:
{
lean_object* v___x_3237_; 
v___x_3237_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_x_3235_, v_x_3236_);
return v___x_3237_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___boxed(lean_object* v_00_u03b1_3238_, lean_object* v_00_u03b2_3239_, lean_object* v_x_3240_, lean_object* v_x_3241_){
_start:
{
lean_object* v_res_3242_; 
v_res_3242_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD(v_00_u03b1_3238_, v_00_u03b2_3239_, v_x_3240_, v_x_3241_);
lean_dec_ref(v_x_3241_);
lean_dec(v_x_3240_);
return v_res_3242_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter___redArg(lean_object* v_x_3243_, lean_object* v_x_3244_, lean_object* v_h__1_3245_, lean_object* v_h__2_3246_, lean_object* v_h__3_3247_){
_start:
{
if (lean_obj_tag(v_x_3243_) == 0)
{
lean_object* v_l_3248_; 
lean_dec(v_h__1_3245_);
v_l_3248_ = lean_ctor_get(v_x_3243_, 3);
if (lean_obj_tag(v_l_3248_) == 0)
{
lean_object* v_size_3249_; lean_object* v_k_3250_; lean_object* v_v_3251_; lean_object* v_r_3252_; lean_object* v_size_3253_; lean_object* v_k_3254_; lean_object* v_v_3255_; lean_object* v_l_3256_; lean_object* v_r_3257_; lean_object* v___x_3258_; 
lean_inc_ref(v_l_3248_);
lean_dec(v_h__2_3246_);
v_size_3249_ = lean_ctor_get(v_x_3243_, 0);
lean_inc(v_size_3249_);
v_k_3250_ = lean_ctor_get(v_x_3243_, 1);
lean_inc(v_k_3250_);
v_v_3251_ = lean_ctor_get(v_x_3243_, 2);
lean_inc(v_v_3251_);
v_r_3252_ = lean_ctor_get(v_x_3243_, 4);
lean_inc(v_r_3252_);
lean_dec_ref(v_x_3243_);
v_size_3253_ = lean_ctor_get(v_l_3248_, 0);
lean_inc(v_size_3253_);
v_k_3254_ = lean_ctor_get(v_l_3248_, 1);
lean_inc(v_k_3254_);
v_v_3255_ = lean_ctor_get(v_l_3248_, 2);
lean_inc(v_v_3255_);
v_l_3256_ = lean_ctor_get(v_l_3248_, 3);
lean_inc(v_l_3256_);
v_r_3257_ = lean_ctor_get(v_l_3248_, 4);
lean_inc(v_r_3257_);
lean_dec_ref(v_l_3248_);
v___x_3258_ = lean_apply_10(v_h__3_3247_, v_size_3249_, v_k_3250_, v_v_3251_, v_size_3253_, v_k_3254_, v_v_3255_, v_l_3256_, v_r_3257_, v_r_3252_, v_x_3244_);
return v___x_3258_;
}
else
{
lean_object* v_size_3259_; lean_object* v_k_3260_; lean_object* v_v_3261_; lean_object* v_r_3262_; lean_object* v___x_3263_; 
lean_dec(v_h__3_3247_);
v_size_3259_ = lean_ctor_get(v_x_3243_, 0);
lean_inc(v_size_3259_);
v_k_3260_ = lean_ctor_get(v_x_3243_, 1);
lean_inc(v_k_3260_);
v_v_3261_ = lean_ctor_get(v_x_3243_, 2);
lean_inc(v_v_3261_);
v_r_3262_ = lean_ctor_get(v_x_3243_, 4);
lean_inc(v_r_3262_);
lean_dec_ref(v_x_3243_);
v___x_3263_ = lean_apply_5(v_h__2_3246_, v_size_3259_, v_k_3260_, v_v_3261_, v_r_3262_, v_x_3244_);
return v___x_3263_;
}
}
else
{
lean_object* v___x_3264_; 
lean_dec(v_h__3_3247_);
lean_dec(v_h__2_3246_);
v___x_3264_ = lean_apply_1(v_h__1_3245_, v_x_3244_);
return v___x_3264_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter(lean_object* v_00_u03b1_3265_, lean_object* v_00_u03b2_3266_, lean_object* v_motive_3267_, lean_object* v_x_3268_, lean_object* v_x_3269_, lean_object* v_h__1_3270_, lean_object* v_h__2_3271_, lean_object* v_h__3_3272_){
_start:
{
if (lean_obj_tag(v_x_3268_) == 0)
{
lean_object* v_l_3273_; 
lean_dec(v_h__1_3270_);
v_l_3273_ = lean_ctor_get(v_x_3268_, 3);
if (lean_obj_tag(v_l_3273_) == 0)
{
lean_object* v_size_3274_; lean_object* v_k_3275_; lean_object* v_v_3276_; lean_object* v_r_3277_; lean_object* v_size_3278_; lean_object* v_k_3279_; lean_object* v_v_3280_; lean_object* v_l_3281_; lean_object* v_r_3282_; lean_object* v___x_3283_; 
lean_inc_ref(v_l_3273_);
lean_dec(v_h__2_3271_);
v_size_3274_ = lean_ctor_get(v_x_3268_, 0);
lean_inc(v_size_3274_);
v_k_3275_ = lean_ctor_get(v_x_3268_, 1);
lean_inc(v_k_3275_);
v_v_3276_ = lean_ctor_get(v_x_3268_, 2);
lean_inc(v_v_3276_);
v_r_3277_ = lean_ctor_get(v_x_3268_, 4);
lean_inc(v_r_3277_);
lean_dec_ref(v_x_3268_);
v_size_3278_ = lean_ctor_get(v_l_3273_, 0);
lean_inc(v_size_3278_);
v_k_3279_ = lean_ctor_get(v_l_3273_, 1);
lean_inc(v_k_3279_);
v_v_3280_ = lean_ctor_get(v_l_3273_, 2);
lean_inc(v_v_3280_);
v_l_3281_ = lean_ctor_get(v_l_3273_, 3);
lean_inc(v_l_3281_);
v_r_3282_ = lean_ctor_get(v_l_3273_, 4);
lean_inc(v_r_3282_);
lean_dec_ref(v_l_3273_);
v___x_3283_ = lean_apply_10(v_h__3_3272_, v_size_3274_, v_k_3275_, v_v_3276_, v_size_3278_, v_k_3279_, v_v_3280_, v_l_3281_, v_r_3282_, v_r_3277_, v_x_3269_);
return v___x_3283_;
}
else
{
lean_object* v_size_3284_; lean_object* v_k_3285_; lean_object* v_v_3286_; lean_object* v_r_3287_; lean_object* v___x_3288_; 
lean_dec(v_h__3_3272_);
v_size_3284_ = lean_ctor_get(v_x_3268_, 0);
lean_inc(v_size_3284_);
v_k_3285_ = lean_ctor_get(v_x_3268_, 1);
lean_inc(v_k_3285_);
v_v_3286_ = lean_ctor_get(v_x_3268_, 2);
lean_inc(v_v_3286_);
v_r_3287_ = lean_ctor_get(v_x_3268_, 4);
lean_inc(v_r_3287_);
lean_dec_ref(v_x_3268_);
v___x_3288_ = lean_apply_5(v_h__2_3271_, v_size_3284_, v_k_3285_, v_v_3286_, v_r_3287_, v_x_3269_);
return v___x_3288_;
}
}
else
{
lean_object* v___x_3289_; 
lean_dec(v_h__3_3272_);
lean_dec(v_h__2_3271_);
v___x_3289_ = lean_apply_1(v_h__1_3270_, v_x_3269_);
return v___x_3289_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object* v_x_3290_){
_start:
{
if (lean_obj_tag(v_x_3290_) == 0)
{
lean_object* v_r_3291_; 
v_r_3291_ = lean_ctor_get(v_x_3290_, 4);
if (lean_obj_tag(v_r_3291_) == 0)
{
v_x_3290_ = v_r_3291_;
goto _start;
}
else
{
lean_object* v_k_3293_; lean_object* v_v_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; 
v_k_3293_ = lean_ctor_get(v_x_3290_, 1);
v_v_3294_ = lean_ctor_get(v_x_3290_, 2);
lean_inc(v_v_3294_);
lean_inc(v_k_3293_);
v___x_3295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3295_, 0, v_k_3293_);
lean_ctor_set(v___x_3295_, 1, v_v_3294_);
v___x_3296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3296_, 0, v___x_3295_);
return v___x_3296_;
}
}
else
{
lean_object* v___x_3297_; 
v___x_3297_ = lean_box(0);
return v___x_3297_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg___boxed(lean_object* v_x_3298_){
_start:
{
lean_object* v_res_3299_; 
v_res_3299_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_x_3298_);
lean_dec(v_x_3298_);
return v_res_3299_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f(lean_object* v_00_u03b1_3300_, lean_object* v_00_u03b2_3301_, lean_object* v_x_3302_){
_start:
{
lean_object* v___x_3303_; 
v___x_3303_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_x_3302_);
return v___x_3303_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_3304_, lean_object* v_00_u03b2_3305_, lean_object* v_x_3306_){
_start:
{
lean_object* v_res_3307_; 
v_res_3307_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f(v_00_u03b1_3304_, v_00_u03b2_3305_, v_x_3306_);
lean_dec(v_x_3306_);
return v_res_3307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter___redArg(lean_object* v_x_3308_, lean_object* v_h__1_3309_, lean_object* v_h__2_3310_, lean_object* v_h__3_3311_){
_start:
{
if (lean_obj_tag(v_x_3308_) == 0)
{
lean_object* v_r_3312_; 
lean_dec(v_h__1_3309_);
v_r_3312_ = lean_ctor_get(v_x_3308_, 4);
if (lean_obj_tag(v_r_3312_) == 0)
{
lean_object* v_size_3313_; lean_object* v_k_3314_; lean_object* v_v_3315_; lean_object* v_l_3316_; lean_object* v_size_3317_; lean_object* v_k_3318_; lean_object* v_v_3319_; lean_object* v_l_3320_; lean_object* v_r_3321_; lean_object* v___x_3322_; 
lean_inc_ref(v_r_3312_);
lean_dec(v_h__2_3310_);
v_size_3313_ = lean_ctor_get(v_x_3308_, 0);
lean_inc(v_size_3313_);
v_k_3314_ = lean_ctor_get(v_x_3308_, 1);
lean_inc(v_k_3314_);
v_v_3315_ = lean_ctor_get(v_x_3308_, 2);
lean_inc(v_v_3315_);
v_l_3316_ = lean_ctor_get(v_x_3308_, 3);
lean_inc(v_l_3316_);
lean_dec_ref(v_x_3308_);
v_size_3317_ = lean_ctor_get(v_r_3312_, 0);
lean_inc(v_size_3317_);
v_k_3318_ = lean_ctor_get(v_r_3312_, 1);
lean_inc(v_k_3318_);
v_v_3319_ = lean_ctor_get(v_r_3312_, 2);
lean_inc(v_v_3319_);
v_l_3320_ = lean_ctor_get(v_r_3312_, 3);
lean_inc(v_l_3320_);
v_r_3321_ = lean_ctor_get(v_r_3312_, 4);
lean_inc(v_r_3321_);
lean_dec_ref(v_r_3312_);
v___x_3322_ = lean_apply_9(v_h__3_3311_, v_size_3313_, v_k_3314_, v_v_3315_, v_l_3316_, v_size_3317_, v_k_3318_, v_v_3319_, v_l_3320_, v_r_3321_);
return v___x_3322_;
}
else
{
lean_object* v_size_3323_; lean_object* v_k_3324_; lean_object* v_v_3325_; lean_object* v_l_3326_; lean_object* v___x_3327_; 
lean_dec(v_h__3_3311_);
v_size_3323_ = lean_ctor_get(v_x_3308_, 0);
lean_inc(v_size_3323_);
v_k_3324_ = lean_ctor_get(v_x_3308_, 1);
lean_inc(v_k_3324_);
v_v_3325_ = lean_ctor_get(v_x_3308_, 2);
lean_inc(v_v_3325_);
v_l_3326_ = lean_ctor_get(v_x_3308_, 3);
lean_inc(v_l_3326_);
lean_dec_ref(v_x_3308_);
v___x_3327_ = lean_apply_4(v_h__2_3310_, v_size_3323_, v_k_3324_, v_v_3325_, v_l_3326_);
return v___x_3327_;
}
}
else
{
lean_object* v___x_3328_; lean_object* v___x_3329_; 
lean_dec(v_h__3_3311_);
lean_dec(v_h__2_3310_);
v___x_3328_ = lean_box(0);
v___x_3329_ = lean_apply_1(v_h__1_3309_, v___x_3328_);
return v___x_3329_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_3330_, lean_object* v_00_u03b2_3331_, lean_object* v_motive_3332_, lean_object* v_x_3333_, lean_object* v_h__1_3334_, lean_object* v_h__2_3335_, lean_object* v_h__3_3336_){
_start:
{
if (lean_obj_tag(v_x_3333_) == 0)
{
lean_object* v_r_3337_; 
lean_dec(v_h__1_3334_);
v_r_3337_ = lean_ctor_get(v_x_3333_, 4);
if (lean_obj_tag(v_r_3337_) == 0)
{
lean_object* v_size_3338_; lean_object* v_k_3339_; lean_object* v_v_3340_; lean_object* v_l_3341_; lean_object* v_size_3342_; lean_object* v_k_3343_; lean_object* v_v_3344_; lean_object* v_l_3345_; lean_object* v_r_3346_; lean_object* v___x_3347_; 
lean_inc_ref(v_r_3337_);
lean_dec(v_h__2_3335_);
v_size_3338_ = lean_ctor_get(v_x_3333_, 0);
lean_inc(v_size_3338_);
v_k_3339_ = lean_ctor_get(v_x_3333_, 1);
lean_inc(v_k_3339_);
v_v_3340_ = lean_ctor_get(v_x_3333_, 2);
lean_inc(v_v_3340_);
v_l_3341_ = lean_ctor_get(v_x_3333_, 3);
lean_inc(v_l_3341_);
lean_dec_ref(v_x_3333_);
v_size_3342_ = lean_ctor_get(v_r_3337_, 0);
lean_inc(v_size_3342_);
v_k_3343_ = lean_ctor_get(v_r_3337_, 1);
lean_inc(v_k_3343_);
v_v_3344_ = lean_ctor_get(v_r_3337_, 2);
lean_inc(v_v_3344_);
v_l_3345_ = lean_ctor_get(v_r_3337_, 3);
lean_inc(v_l_3345_);
v_r_3346_ = lean_ctor_get(v_r_3337_, 4);
lean_inc(v_r_3346_);
lean_dec_ref(v_r_3337_);
v___x_3347_ = lean_apply_9(v_h__3_3336_, v_size_3338_, v_k_3339_, v_v_3340_, v_l_3341_, v_size_3342_, v_k_3343_, v_v_3344_, v_l_3345_, v_r_3346_);
return v___x_3347_;
}
else
{
lean_object* v_size_3348_; lean_object* v_k_3349_; lean_object* v_v_3350_; lean_object* v_l_3351_; lean_object* v___x_3352_; 
lean_dec(v_h__3_3336_);
v_size_3348_ = lean_ctor_get(v_x_3333_, 0);
lean_inc(v_size_3348_);
v_k_3349_ = lean_ctor_get(v_x_3333_, 1);
lean_inc(v_k_3349_);
v_v_3350_ = lean_ctor_get(v_x_3333_, 2);
lean_inc(v_v_3350_);
v_l_3351_ = lean_ctor_get(v_x_3333_, 3);
lean_inc(v_l_3351_);
lean_dec_ref(v_x_3333_);
v___x_3352_ = lean_apply_4(v_h__2_3335_, v_size_3348_, v_k_3349_, v_v_3350_, v_l_3351_);
return v___x_3352_;
}
}
else
{
lean_object* v___x_3353_; lean_object* v___x_3354_; 
lean_dec(v_h__3_3336_);
lean_dec(v_h__2_3335_);
v___x_3353_ = lean_box(0);
v___x_3354_ = lean_apply_1(v_h__1_3334_, v___x_3353_);
return v___x_3354_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object* v_x_3355_){
_start:
{
lean_object* v_r_3356_; 
v_r_3356_ = lean_ctor_get(v_x_3355_, 4);
if (lean_obj_tag(v_r_3356_) == 0)
{
v_x_3355_ = v_r_3356_;
goto _start;
}
else
{
lean_object* v_k_3358_; lean_object* v_v_3359_; lean_object* v___x_3360_; 
v_k_3358_ = lean_ctor_get(v_x_3355_, 1);
v_v_3359_ = lean_ctor_get(v_x_3355_, 2);
lean_inc(v_v_3359_);
lean_inc(v_k_3358_);
v___x_3360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3360_, 0, v_k_3358_);
lean_ctor_set(v___x_3360_, 1, v_v_3359_);
return v___x_3360_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg___boxed(lean_object* v_x_3361_){
_start:
{
lean_object* v_res_3362_; 
v_res_3362_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_x_3361_);
lean_dec(v_x_3361_);
return v_res_3362_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry(lean_object* v_00_u03b1_3363_, lean_object* v_00_u03b2_3364_, lean_object* v_x_3365_, lean_object* v_x_3366_){
_start:
{
lean_object* v___x_3367_; 
v___x_3367_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_x_3365_);
return v___x_3367_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___boxed(lean_object* v_00_u03b1_3368_, lean_object* v_00_u03b2_3369_, lean_object* v_x_3370_, lean_object* v_x_3371_){
_start:
{
lean_object* v_res_3372_; 
v_res_3372_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry(v_00_u03b1_3368_, v_00_u03b2_3369_, v_x_3370_, v_x_3371_);
lean_dec(v_x_3370_);
return v_res_3372_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter___redArg(lean_object* v_x_3373_, lean_object* v_h__1_3374_, lean_object* v_h__2_3375_){
_start:
{
lean_object* v_r_3376_; 
v_r_3376_ = lean_ctor_get(v_x_3373_, 4);
if (lean_obj_tag(v_r_3376_) == 0)
{
lean_object* v_size_3377_; lean_object* v_k_3378_; lean_object* v_v_3379_; lean_object* v_l_3380_; lean_object* v_size_3381_; lean_object* v_k_3382_; lean_object* v_v_3383_; lean_object* v_l_3384_; lean_object* v_r_3385_; lean_object* v___x_3386_; 
lean_inc_ref(v_r_3376_);
lean_dec(v_h__1_3374_);
v_size_3377_ = lean_ctor_get(v_x_3373_, 0);
lean_inc(v_size_3377_);
v_k_3378_ = lean_ctor_get(v_x_3373_, 1);
lean_inc(v_k_3378_);
v_v_3379_ = lean_ctor_get(v_x_3373_, 2);
lean_inc(v_v_3379_);
v_l_3380_ = lean_ctor_get(v_x_3373_, 3);
lean_inc(v_l_3380_);
lean_dec(v_x_3373_);
v_size_3381_ = lean_ctor_get(v_r_3376_, 0);
lean_inc(v_size_3381_);
v_k_3382_ = lean_ctor_get(v_r_3376_, 1);
lean_inc(v_k_3382_);
v_v_3383_ = lean_ctor_get(v_r_3376_, 2);
lean_inc(v_v_3383_);
v_l_3384_ = lean_ctor_get(v_r_3376_, 3);
lean_inc(v_l_3384_);
v_r_3385_ = lean_ctor_get(v_r_3376_, 4);
lean_inc(v_r_3385_);
lean_dec_ref(v_r_3376_);
v___x_3386_ = lean_apply_10(v_h__2_3375_, v_size_3377_, v_k_3378_, v_v_3379_, v_l_3380_, v_size_3381_, v_k_3382_, v_v_3383_, v_l_3384_, v_r_3385_, lean_box(0));
return v___x_3386_;
}
else
{
lean_object* v_size_3387_; lean_object* v_k_3388_; lean_object* v_v_3389_; lean_object* v_l_3390_; lean_object* v___x_3391_; 
lean_dec(v_h__2_3375_);
v_size_3387_ = lean_ctor_get(v_x_3373_, 0);
lean_inc(v_size_3387_);
v_k_3388_ = lean_ctor_get(v_x_3373_, 1);
lean_inc(v_k_3388_);
v_v_3389_ = lean_ctor_get(v_x_3373_, 2);
lean_inc(v_v_3389_);
v_l_3390_ = lean_ctor_get(v_x_3373_, 3);
lean_inc(v_l_3390_);
lean_dec(v_x_3373_);
v___x_3391_ = lean_apply_5(v_h__1_3374_, v_size_3387_, v_k_3388_, v_v_3389_, v_l_3390_, lean_box(0));
return v___x_3391_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter(lean_object* v_00_u03b1_3392_, lean_object* v_00_u03b2_3393_, lean_object* v_motive_3394_, lean_object* v_x_3395_, lean_object* v_x_3396_, lean_object* v_h__1_3397_, lean_object* v_h__2_3398_){
_start:
{
lean_object* v_r_3399_; 
v_r_3399_ = lean_ctor_get(v_x_3395_, 4);
if (lean_obj_tag(v_r_3399_) == 0)
{
lean_object* v_size_3400_; lean_object* v_k_3401_; lean_object* v_v_3402_; lean_object* v_l_3403_; lean_object* v_size_3404_; lean_object* v_k_3405_; lean_object* v_v_3406_; lean_object* v_l_3407_; lean_object* v_r_3408_; lean_object* v___x_3409_; 
lean_inc_ref(v_r_3399_);
lean_dec(v_h__1_3397_);
v_size_3400_ = lean_ctor_get(v_x_3395_, 0);
lean_inc(v_size_3400_);
v_k_3401_ = lean_ctor_get(v_x_3395_, 1);
lean_inc(v_k_3401_);
v_v_3402_ = lean_ctor_get(v_x_3395_, 2);
lean_inc(v_v_3402_);
v_l_3403_ = lean_ctor_get(v_x_3395_, 3);
lean_inc(v_l_3403_);
lean_dec(v_x_3395_);
v_size_3404_ = lean_ctor_get(v_r_3399_, 0);
lean_inc(v_size_3404_);
v_k_3405_ = lean_ctor_get(v_r_3399_, 1);
lean_inc(v_k_3405_);
v_v_3406_ = lean_ctor_get(v_r_3399_, 2);
lean_inc(v_v_3406_);
v_l_3407_ = lean_ctor_get(v_r_3399_, 3);
lean_inc(v_l_3407_);
v_r_3408_ = lean_ctor_get(v_r_3399_, 4);
lean_inc(v_r_3408_);
lean_dec_ref(v_r_3399_);
v___x_3409_ = lean_apply_10(v_h__2_3398_, v_size_3400_, v_k_3401_, v_v_3402_, v_l_3403_, v_size_3404_, v_k_3405_, v_v_3406_, v_l_3407_, v_r_3408_, lean_box(0));
return v___x_3409_;
}
else
{
lean_object* v_size_3410_; lean_object* v_k_3411_; lean_object* v_v_3412_; lean_object* v_l_3413_; lean_object* v___x_3414_; 
lean_dec(v_h__2_3398_);
v_size_3410_ = lean_ctor_get(v_x_3395_, 0);
lean_inc(v_size_3410_);
v_k_3411_ = lean_ctor_get(v_x_3395_, 1);
lean_inc(v_k_3411_);
v_v_3412_ = lean_ctor_get(v_x_3395_, 2);
lean_inc(v_v_3412_);
v_l_3413_ = lean_ctor_get(v_x_3395_, 3);
lean_inc(v_l_3413_);
lean_dec(v_x_3395_);
v___x_3414_ = lean_apply_5(v_h__1_3397_, v_size_3410_, v_k_3411_, v_v_3412_, v_l_3413_, lean_box(0));
return v___x_3414_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; 
v___x_3416_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_3417_ = lean_unsigned_to_nat(13u);
v___x_3418_ = lean_unsigned_to_nat(839u);
v___x_3419_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0));
v___x_3420_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_3421_ = l_mkPanicMessageWithDecl(v___x_3420_, v___x_3419_, v___x_3418_, v___x_3417_, v___x_3416_);
return v___x_3421_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object* v_inst_3422_, lean_object* v_x_3423_){
_start:
{
if (lean_obj_tag(v_x_3423_) == 0)
{
lean_object* v_r_3424_; 
v_r_3424_ = lean_ctor_get(v_x_3423_, 4);
if (lean_obj_tag(v_r_3424_) == 0)
{
v_x_3423_ = v_r_3424_;
goto _start;
}
else
{
lean_object* v_k_3426_; lean_object* v_v_3427_; lean_object* v___x_3428_; 
lean_dec_ref(v_inst_3422_);
v_k_3426_ = lean_ctor_get(v_x_3423_, 1);
v_v_3427_ = lean_ctor_get(v_x_3423_, 2);
lean_inc(v_v_3427_);
lean_inc(v_k_3426_);
v___x_3428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3428_, 0, v_k_3426_);
lean_ctor_set(v___x_3428_, 1, v_v_3427_);
return v___x_3428_;
}
}
else
{
lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___x_3429_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1);
v___x_3430_ = l_panic___redArg(v_inst_3422_, v___x_3429_);
return v___x_3430_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_3431_, lean_object* v_x_3432_){
_start:
{
lean_object* v_res_3433_; 
v_res_3433_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_3431_, v_x_3432_);
lean_dec(v_x_3432_);
return v_res_3433_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21(lean_object* v_00_u03b1_3434_, lean_object* v_00_u03b2_3435_, lean_object* v_inst_3436_, lean_object* v_x_3437_){
_start:
{
lean_object* v___x_3438_; 
v___x_3438_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_3436_, v_x_3437_);
return v___x_3438_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_3439_, lean_object* v_00_u03b2_3440_, lean_object* v_inst_3441_, lean_object* v_x_3442_){
_start:
{
lean_object* v_res_3443_; 
v_res_3443_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21(v_00_u03b1_3439_, v_00_u03b2_3440_, v_inst_3441_, v_x_3442_);
lean_dec(v_x_3442_);
return v_res_3443_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object* v_x_3444_, lean_object* v_x_3445_){
_start:
{
if (lean_obj_tag(v_x_3444_) == 0)
{
lean_object* v_r_3446_; 
v_r_3446_ = lean_ctor_get(v_x_3444_, 4);
if (lean_obj_tag(v_r_3446_) == 0)
{
v_x_3444_ = v_r_3446_;
goto _start;
}
else
{
lean_object* v_k_3448_; lean_object* v_v_3449_; lean_object* v___x_3450_; 
v_k_3448_ = lean_ctor_get(v_x_3444_, 1);
v_v_3449_ = lean_ctor_get(v_x_3444_, 2);
lean_inc(v_v_3449_);
lean_inc(v_k_3448_);
v___x_3450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3450_, 0, v_k_3448_);
lean_ctor_set(v___x_3450_, 1, v_v_3449_);
return v___x_3450_;
}
}
else
{
lean_inc_ref(v_x_3445_);
return v_x_3445_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg___boxed(lean_object* v_x_3451_, lean_object* v_x_3452_){
_start:
{
lean_object* v_res_3453_; 
v_res_3453_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_x_3451_, v_x_3452_);
lean_dec_ref(v_x_3452_);
lean_dec(v_x_3451_);
return v_res_3453_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD(lean_object* v_00_u03b1_3454_, lean_object* v_00_u03b2_3455_, lean_object* v_x_3456_, lean_object* v_x_3457_){
_start:
{
lean_object* v___x_3458_; 
v___x_3458_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_x_3456_, v_x_3457_);
return v___x_3458_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___boxed(lean_object* v_00_u03b1_3459_, lean_object* v_00_u03b2_3460_, lean_object* v_x_3461_, lean_object* v_x_3462_){
_start:
{
lean_object* v_res_3463_; 
v_res_3463_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD(v_00_u03b1_3459_, v_00_u03b2_3460_, v_x_3461_, v_x_3462_);
lean_dec_ref(v_x_3462_);
lean_dec(v_x_3461_);
return v_res_3463_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter___redArg(lean_object* v_x_3464_, lean_object* v_x_3465_, lean_object* v_h__1_3466_, lean_object* v_h__2_3467_, lean_object* v_h__3_3468_){
_start:
{
if (lean_obj_tag(v_x_3464_) == 0)
{
lean_object* v_r_3469_; 
lean_dec(v_h__1_3466_);
v_r_3469_ = lean_ctor_get(v_x_3464_, 4);
if (lean_obj_tag(v_r_3469_) == 0)
{
lean_object* v_size_3470_; lean_object* v_k_3471_; lean_object* v_v_3472_; lean_object* v_l_3473_; lean_object* v_size_3474_; lean_object* v_k_3475_; lean_object* v_v_3476_; lean_object* v_l_3477_; lean_object* v_r_3478_; lean_object* v___x_3479_; 
lean_inc_ref(v_r_3469_);
lean_dec(v_h__2_3467_);
v_size_3470_ = lean_ctor_get(v_x_3464_, 0);
lean_inc(v_size_3470_);
v_k_3471_ = lean_ctor_get(v_x_3464_, 1);
lean_inc(v_k_3471_);
v_v_3472_ = lean_ctor_get(v_x_3464_, 2);
lean_inc(v_v_3472_);
v_l_3473_ = lean_ctor_get(v_x_3464_, 3);
lean_inc(v_l_3473_);
lean_dec_ref(v_x_3464_);
v_size_3474_ = lean_ctor_get(v_r_3469_, 0);
lean_inc(v_size_3474_);
v_k_3475_ = lean_ctor_get(v_r_3469_, 1);
lean_inc(v_k_3475_);
v_v_3476_ = lean_ctor_get(v_r_3469_, 2);
lean_inc(v_v_3476_);
v_l_3477_ = lean_ctor_get(v_r_3469_, 3);
lean_inc(v_l_3477_);
v_r_3478_ = lean_ctor_get(v_r_3469_, 4);
lean_inc(v_r_3478_);
lean_dec_ref(v_r_3469_);
v___x_3479_ = lean_apply_10(v_h__3_3468_, v_size_3470_, v_k_3471_, v_v_3472_, v_l_3473_, v_size_3474_, v_k_3475_, v_v_3476_, v_l_3477_, v_r_3478_, v_x_3465_);
return v___x_3479_;
}
else
{
lean_object* v_size_3480_; lean_object* v_k_3481_; lean_object* v_v_3482_; lean_object* v_l_3483_; lean_object* v___x_3484_; 
lean_dec(v_h__3_3468_);
v_size_3480_ = lean_ctor_get(v_x_3464_, 0);
lean_inc(v_size_3480_);
v_k_3481_ = lean_ctor_get(v_x_3464_, 1);
lean_inc(v_k_3481_);
v_v_3482_ = lean_ctor_get(v_x_3464_, 2);
lean_inc(v_v_3482_);
v_l_3483_ = lean_ctor_get(v_x_3464_, 3);
lean_inc(v_l_3483_);
lean_dec_ref(v_x_3464_);
v___x_3484_ = lean_apply_5(v_h__2_3467_, v_size_3480_, v_k_3481_, v_v_3482_, v_l_3483_, v_x_3465_);
return v___x_3484_;
}
}
else
{
lean_object* v___x_3485_; 
lean_dec(v_h__3_3468_);
lean_dec(v_h__2_3467_);
v___x_3485_ = lean_apply_1(v_h__1_3466_, v_x_3465_);
return v___x_3485_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter(lean_object* v_00_u03b1_3486_, lean_object* v_00_u03b2_3487_, lean_object* v_motive_3488_, lean_object* v_x_3489_, lean_object* v_x_3490_, lean_object* v_h__1_3491_, lean_object* v_h__2_3492_, lean_object* v_h__3_3493_){
_start:
{
if (lean_obj_tag(v_x_3489_) == 0)
{
lean_object* v_r_3494_; 
lean_dec(v_h__1_3491_);
v_r_3494_ = lean_ctor_get(v_x_3489_, 4);
if (lean_obj_tag(v_r_3494_) == 0)
{
lean_object* v_size_3495_; lean_object* v_k_3496_; lean_object* v_v_3497_; lean_object* v_l_3498_; lean_object* v_size_3499_; lean_object* v_k_3500_; lean_object* v_v_3501_; lean_object* v_l_3502_; lean_object* v_r_3503_; lean_object* v___x_3504_; 
lean_inc_ref(v_r_3494_);
lean_dec(v_h__2_3492_);
v_size_3495_ = lean_ctor_get(v_x_3489_, 0);
lean_inc(v_size_3495_);
v_k_3496_ = lean_ctor_get(v_x_3489_, 1);
lean_inc(v_k_3496_);
v_v_3497_ = lean_ctor_get(v_x_3489_, 2);
lean_inc(v_v_3497_);
v_l_3498_ = lean_ctor_get(v_x_3489_, 3);
lean_inc(v_l_3498_);
lean_dec_ref(v_x_3489_);
v_size_3499_ = lean_ctor_get(v_r_3494_, 0);
lean_inc(v_size_3499_);
v_k_3500_ = lean_ctor_get(v_r_3494_, 1);
lean_inc(v_k_3500_);
v_v_3501_ = lean_ctor_get(v_r_3494_, 2);
lean_inc(v_v_3501_);
v_l_3502_ = lean_ctor_get(v_r_3494_, 3);
lean_inc(v_l_3502_);
v_r_3503_ = lean_ctor_get(v_r_3494_, 4);
lean_inc(v_r_3503_);
lean_dec_ref(v_r_3494_);
v___x_3504_ = lean_apply_10(v_h__3_3493_, v_size_3495_, v_k_3496_, v_v_3497_, v_l_3498_, v_size_3499_, v_k_3500_, v_v_3501_, v_l_3502_, v_r_3503_, v_x_3490_);
return v___x_3504_;
}
else
{
lean_object* v_size_3505_; lean_object* v_k_3506_; lean_object* v_v_3507_; lean_object* v_l_3508_; lean_object* v___x_3509_; 
lean_dec(v_h__3_3493_);
v_size_3505_ = lean_ctor_get(v_x_3489_, 0);
lean_inc(v_size_3505_);
v_k_3506_ = lean_ctor_get(v_x_3489_, 1);
lean_inc(v_k_3506_);
v_v_3507_ = lean_ctor_get(v_x_3489_, 2);
lean_inc(v_v_3507_);
v_l_3508_ = lean_ctor_get(v_x_3489_, 3);
lean_inc(v_l_3508_);
lean_dec_ref(v_x_3489_);
v___x_3509_ = lean_apply_5(v_h__2_3492_, v_size_3505_, v_k_3506_, v_v_3507_, v_l_3508_, v_x_3490_);
return v___x_3509_;
}
}
else
{
lean_object* v___x_3510_; 
lean_dec(v_h__3_3493_);
lean_dec(v_h__2_3492_);
v___x_3510_ = lean_apply_1(v_h__1_3491_, v_x_3490_);
return v___x_3510_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object* v_x_3511_, lean_object* v_x_3512_){
_start:
{
lean_object* v_k_3513_; lean_object* v_v_3514_; lean_object* v_l_3515_; lean_object* v_r_3516_; lean_object* v___y_3518_; lean_object* v___y_3524_; 
v_k_3513_ = lean_ctor_get(v_x_3511_, 1);
v_v_3514_ = lean_ctor_get(v_x_3511_, 2);
v_l_3515_ = lean_ctor_get(v_x_3511_, 3);
v_r_3516_ = lean_ctor_get(v_x_3511_, 4);
if (lean_obj_tag(v_l_3515_) == 0)
{
lean_object* v_size_3531_; 
v_size_3531_ = lean_ctor_get(v_l_3515_, 0);
v___y_3524_ = v_size_3531_;
goto v___jp_3523_;
}
else
{
lean_object* v___x_3532_; 
v___x_3532_ = lean_unsigned_to_nat(0u);
v___y_3524_ = v___x_3532_;
goto v___jp_3523_;
}
v___jp_3517_:
{
lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
v___x_3519_ = lean_nat_sub(v_x_3512_, v___y_3518_);
lean_dec(v_x_3512_);
v___x_3520_ = lean_unsigned_to_nat(1u);
v___x_3521_ = lean_nat_sub(v___x_3519_, v___x_3520_);
lean_dec(v___x_3519_);
v_x_3511_ = v_r_3516_;
v_x_3512_ = v___x_3521_;
goto _start;
}
v___jp_3523_:
{
uint8_t v___x_3525_; 
v___x_3525_ = lean_nat_dec_lt(v_x_3512_, v___y_3524_);
if (v___x_3525_ == 0)
{
uint8_t v___x_3526_; 
v___x_3526_ = lean_nat_dec_eq(v_x_3512_, v___y_3524_);
if (v___x_3526_ == 0)
{
if (lean_obj_tag(v_l_3515_) == 0)
{
lean_object* v_size_3527_; 
v_size_3527_ = lean_ctor_get(v_l_3515_, 0);
v___y_3518_ = v_size_3527_;
goto v___jp_3517_;
}
else
{
lean_object* v___x_3528_; 
v___x_3528_ = lean_unsigned_to_nat(0u);
v___y_3518_ = v___x_3528_;
goto v___jp_3517_;
}
}
else
{
lean_object* v___x_3529_; 
lean_dec(v_x_3512_);
lean_inc(v_v_3514_);
lean_inc(v_k_3513_);
v___x_3529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3529_, 0, v_k_3513_);
lean_ctor_set(v___x_3529_, 1, v_v_3514_);
return v___x_3529_;
}
}
else
{
v_x_3511_ = v_l_3515_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg___boxed(lean_object* v_x_3533_, lean_object* v_x_3534_){
_start:
{
lean_object* v_res_3535_; 
v_res_3535_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_x_3533_, v_x_3534_);
lean_dec(v_x_3533_);
return v_res_3535_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx(lean_object* v_00_u03b1_3536_, lean_object* v_00_u03b2_3537_, lean_object* v_x_3538_, lean_object* v_x_3539_, lean_object* v_x_3540_, lean_object* v_x_3541_){
_start:
{
lean_object* v___x_3542_; 
v___x_3542_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_x_3538_, v_x_3540_);
return v___x_3542_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___boxed(lean_object* v_00_u03b1_3543_, lean_object* v_00_u03b2_3544_, lean_object* v_x_3545_, lean_object* v_x_3546_, lean_object* v_x_3547_, lean_object* v_x_3548_){
_start:
{
lean_object* v_res_3549_; 
v_res_3549_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx(v_00_u03b1_3543_, v_00_u03b2_3544_, v_x_3545_, v_x_3546_, v_x_3547_, v_x_3548_);
lean_dec(v_x_3545_);
return v_res_3549_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object* v_x_3550_, lean_object* v_x_3551_){
_start:
{
if (lean_obj_tag(v_x_3550_) == 0)
{
lean_object* v_k_3552_; lean_object* v_v_3553_; lean_object* v_l_3554_; lean_object* v_r_3555_; lean_object* v___y_3557_; lean_object* v___y_3563_; 
v_k_3552_ = lean_ctor_get(v_x_3550_, 1);
v_v_3553_ = lean_ctor_get(v_x_3550_, 2);
v_l_3554_ = lean_ctor_get(v_x_3550_, 3);
v_r_3555_ = lean_ctor_get(v_x_3550_, 4);
if (lean_obj_tag(v_l_3554_) == 0)
{
lean_object* v_size_3571_; 
v_size_3571_ = lean_ctor_get(v_l_3554_, 0);
v___y_3563_ = v_size_3571_;
goto v___jp_3562_;
}
else
{
lean_object* v___x_3572_; 
v___x_3572_ = lean_unsigned_to_nat(0u);
v___y_3563_ = v___x_3572_;
goto v___jp_3562_;
}
v___jp_3556_:
{
lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; 
v___x_3558_ = lean_nat_sub(v_x_3551_, v___y_3557_);
lean_dec(v_x_3551_);
v___x_3559_ = lean_unsigned_to_nat(1u);
v___x_3560_ = lean_nat_sub(v___x_3558_, v___x_3559_);
lean_dec(v___x_3558_);
v_x_3550_ = v_r_3555_;
v_x_3551_ = v___x_3560_;
goto _start;
}
v___jp_3562_:
{
uint8_t v___x_3564_; 
v___x_3564_ = lean_nat_dec_lt(v_x_3551_, v___y_3563_);
if (v___x_3564_ == 0)
{
uint8_t v___x_3565_; 
v___x_3565_ = lean_nat_dec_eq(v_x_3551_, v___y_3563_);
if (v___x_3565_ == 0)
{
if (lean_obj_tag(v_l_3554_) == 0)
{
lean_object* v_size_3566_; 
v_size_3566_ = lean_ctor_get(v_l_3554_, 0);
v___y_3557_ = v_size_3566_;
goto v___jp_3556_;
}
else
{
lean_object* v___x_3567_; 
v___x_3567_ = lean_unsigned_to_nat(0u);
v___y_3557_ = v___x_3567_;
goto v___jp_3556_;
}
}
else
{
lean_object* v___x_3568_; lean_object* v___x_3569_; 
lean_dec(v_x_3551_);
lean_inc(v_v_3553_);
lean_inc(v_k_3552_);
v___x_3568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3568_, 0, v_k_3552_);
lean_ctor_set(v___x_3568_, 1, v_v_3553_);
v___x_3569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3569_, 0, v___x_3568_);
return v___x_3569_;
}
}
else
{
v_x_3550_ = v_l_3554_;
goto _start;
}
}
}
else
{
lean_object* v___x_3573_; 
lean_dec(v_x_3551_);
v___x_3573_ = lean_box(0);
return v___x_3573_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_x_3574_, lean_object* v_x_3575_){
_start:
{
lean_object* v_res_3576_; 
v_res_3576_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_x_3574_, v_x_3575_);
lean_dec(v_x_3574_);
return v_res_3576_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_3577_, lean_object* v_00_u03b2_3578_, lean_object* v_x_3579_, lean_object* v_x_3580_){
_start:
{
lean_object* v___x_3581_; 
v___x_3581_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_x_3579_, v_x_3580_);
return v___x_3581_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_3582_, lean_object* v_00_u03b2_3583_, lean_object* v_x_3584_, lean_object* v_x_3585_){
_start:
{
lean_object* v_res_3586_; 
v_res_3586_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f(v_00_u03b1_3582_, v_00_u03b2_3583_, v_x_3584_, v_x_3585_);
lean_dec(v_x_3584_);
return v_res_3586_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3588_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1));
v___x_3589_ = lean_unsigned_to_nat(16u);
v___x_3590_ = lean_unsigned_to_nat(870u);
v___x_3591_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0));
v___x_3592_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_3593_ = l_mkPanicMessageWithDecl(v___x_3592_, v___x_3591_, v___x_3590_, v___x_3589_, v___x_3588_);
return v___x_3593_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object* v_inst_3594_, lean_object* v_x_3595_, lean_object* v_x_3596_){
_start:
{
if (lean_obj_tag(v_x_3595_) == 0)
{
lean_object* v_k_3597_; lean_object* v_v_3598_; lean_object* v_l_3599_; lean_object* v_r_3600_; lean_object* v___y_3602_; lean_object* v___y_3608_; 
v_k_3597_ = lean_ctor_get(v_x_3595_, 1);
v_v_3598_ = lean_ctor_get(v_x_3595_, 2);
v_l_3599_ = lean_ctor_get(v_x_3595_, 3);
v_r_3600_ = lean_ctor_get(v_x_3595_, 4);
if (lean_obj_tag(v_l_3599_) == 0)
{
lean_object* v_size_3615_; 
v_size_3615_ = lean_ctor_get(v_l_3599_, 0);
v___y_3608_ = v_size_3615_;
goto v___jp_3607_;
}
else
{
lean_object* v___x_3616_; 
v___x_3616_ = lean_unsigned_to_nat(0u);
v___y_3608_ = v___x_3616_;
goto v___jp_3607_;
}
v___jp_3601_:
{
lean_object* v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; 
v___x_3603_ = lean_nat_sub(v_x_3596_, v___y_3602_);
lean_dec(v_x_3596_);
v___x_3604_ = lean_unsigned_to_nat(1u);
v___x_3605_ = lean_nat_sub(v___x_3603_, v___x_3604_);
lean_dec(v___x_3603_);
v_x_3595_ = v_r_3600_;
v_x_3596_ = v___x_3605_;
goto _start;
}
v___jp_3607_:
{
uint8_t v___x_3609_; 
v___x_3609_ = lean_nat_dec_lt(v_x_3596_, v___y_3608_);
if (v___x_3609_ == 0)
{
uint8_t v___x_3610_; 
v___x_3610_ = lean_nat_dec_eq(v_x_3596_, v___y_3608_);
if (v___x_3610_ == 0)
{
if (lean_obj_tag(v_l_3599_) == 0)
{
lean_object* v_size_3611_; 
v_size_3611_ = lean_ctor_get(v_l_3599_, 0);
v___y_3602_ = v_size_3611_;
goto v___jp_3601_;
}
else
{
lean_object* v___x_3612_; 
v___x_3612_ = lean_unsigned_to_nat(0u);
v___y_3602_ = v___x_3612_;
goto v___jp_3601_;
}
}
else
{
lean_object* v___x_3613_; 
lean_dec(v_x_3596_);
lean_dec_ref(v_inst_3594_);
lean_inc(v_v_3598_);
lean_inc(v_k_3597_);
v___x_3613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3613_, 0, v_k_3597_);
lean_ctor_set(v___x_3613_, 1, v_v_3598_);
return v___x_3613_;
}
}
else
{
v_x_3595_ = v_l_3599_;
goto _start;
}
}
}
else
{
lean_object* v___x_3617_; lean_object* v___x_3618_; 
lean_dec(v_x_3596_);
v___x_3617_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1);
v___x_3618_ = l_panic___redArg(v_inst_3594_, v___x_3617_);
return v___x_3618_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_3619_, lean_object* v_x_3620_, lean_object* v_x_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_3619_, v_x_3620_, v_x_3621_);
lean_dec(v_x_3620_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21(lean_object* v_00_u03b1_3623_, lean_object* v_00_u03b2_3624_, lean_object* v_inst_3625_, lean_object* v_x_3626_, lean_object* v_x_3627_){
_start:
{
lean_object* v___x_3628_; 
v___x_3628_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_3625_, v_x_3626_, v_x_3627_);
return v___x_3628_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_3629_, lean_object* v_00_u03b2_3630_, lean_object* v_inst_3631_, lean_object* v_x_3632_, lean_object* v_x_3633_){
_start:
{
lean_object* v_res_3634_; 
v_res_3634_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21(v_00_u03b1_3629_, v_00_u03b2_3630_, v_inst_3631_, v_x_3632_, v_x_3633_);
lean_dec(v_x_3632_);
return v_res_3634_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object* v_x_3635_, lean_object* v_x_3636_, lean_object* v_x_3637_){
_start:
{
if (lean_obj_tag(v_x_3635_) == 0)
{
lean_object* v_k_3638_; lean_object* v_v_3639_; lean_object* v_l_3640_; lean_object* v_r_3641_; lean_object* v___y_3643_; lean_object* v___y_3649_; 
v_k_3638_ = lean_ctor_get(v_x_3635_, 1);
v_v_3639_ = lean_ctor_get(v_x_3635_, 2);
v_l_3640_ = lean_ctor_get(v_x_3635_, 3);
v_r_3641_ = lean_ctor_get(v_x_3635_, 4);
if (lean_obj_tag(v_l_3640_) == 0)
{
lean_object* v_size_3656_; 
v_size_3656_ = lean_ctor_get(v_l_3640_, 0);
v___y_3649_ = v_size_3656_;
goto v___jp_3648_;
}
else
{
lean_object* v___x_3657_; 
v___x_3657_ = lean_unsigned_to_nat(0u);
v___y_3649_ = v___x_3657_;
goto v___jp_3648_;
}
v___jp_3642_:
{
lean_object* v___x_3644_; lean_object* v___x_3645_; lean_object* v___x_3646_; 
v___x_3644_ = lean_nat_sub(v_x_3636_, v___y_3643_);
lean_dec(v_x_3636_);
v___x_3645_ = lean_unsigned_to_nat(1u);
v___x_3646_ = lean_nat_sub(v___x_3644_, v___x_3645_);
lean_dec(v___x_3644_);
v_x_3635_ = v_r_3641_;
v_x_3636_ = v___x_3646_;
goto _start;
}
v___jp_3648_:
{
uint8_t v___x_3650_; 
v___x_3650_ = lean_nat_dec_lt(v_x_3636_, v___y_3649_);
if (v___x_3650_ == 0)
{
uint8_t v___x_3651_; 
v___x_3651_ = lean_nat_dec_eq(v_x_3636_, v___y_3649_);
if (v___x_3651_ == 0)
{
if (lean_obj_tag(v_l_3640_) == 0)
{
lean_object* v_size_3652_; 
v_size_3652_ = lean_ctor_get(v_l_3640_, 0);
v___y_3643_ = v_size_3652_;
goto v___jp_3642_;
}
else
{
lean_object* v___x_3653_; 
v___x_3653_ = lean_unsigned_to_nat(0u);
v___y_3643_ = v___x_3653_;
goto v___jp_3642_;
}
}
else
{
lean_object* v___x_3654_; 
lean_dec(v_x_3636_);
lean_inc(v_v_3639_);
lean_inc(v_k_3638_);
v___x_3654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3654_, 0, v_k_3638_);
lean_ctor_set(v___x_3654_, 1, v_v_3639_);
return v___x_3654_;
}
}
else
{
v_x_3635_ = v_l_3640_;
goto _start;
}
}
}
else
{
lean_dec(v_x_3636_);
lean_inc_ref(v_x_3637_);
return v_x_3637_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg___boxed(lean_object* v_x_3658_, lean_object* v_x_3659_, lean_object* v_x_3660_){
_start:
{
lean_object* v_res_3661_; 
v_res_3661_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_x_3658_, v_x_3659_, v_x_3660_);
lean_dec_ref(v_x_3660_);
lean_dec(v_x_3658_);
return v_res_3661_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD(lean_object* v_00_u03b1_3662_, lean_object* v_00_u03b2_3663_, lean_object* v_x_3664_, lean_object* v_x_3665_, lean_object* v_x_3666_){
_start:
{
lean_object* v___x_3667_; 
v___x_3667_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_x_3664_, v_x_3665_, v_x_3666_);
return v___x_3667_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_3668_, lean_object* v_00_u03b2_3669_, lean_object* v_x_3670_, lean_object* v_x_3671_, lean_object* v_x_3672_){
_start:
{
lean_object* v_res_3673_; 
v_res_3673_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD(v_00_u03b1_3668_, v_00_u03b2_3669_, v_x_3670_, v_x_3671_, v_x_3672_);
lean_dec_ref(v_x_3672_);
lean_dec(v_x_3670_);
return v_res_3673_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object* v_inst_3674_, lean_object* v_k_3675_, lean_object* v_best_3676_, lean_object* v_a_3677_){
_start:
{
if (lean_obj_tag(v_a_3677_) == 0)
{
lean_object* v_k_3678_; lean_object* v_v_3679_; lean_object* v_l_3680_; lean_object* v_r_3681_; lean_object* v___x_3682_; uint8_t v___x_3683_; 
v_k_3678_ = lean_ctor_get(v_a_3677_, 1);
lean_inc(v_k_3678_);
v_v_3679_ = lean_ctor_get(v_a_3677_, 2);
lean_inc(v_v_3679_);
v_l_3680_ = lean_ctor_get(v_a_3677_, 3);
lean_inc(v_l_3680_);
v_r_3681_ = lean_ctor_get(v_a_3677_, 4);
lean_inc(v_r_3681_);
lean_dec_ref(v_a_3677_);
lean_inc_ref(v_inst_3674_);
lean_inc(v_k_3678_);
lean_inc(v_k_3675_);
v___x_3682_ = lean_apply_2(v_inst_3674_, v_k_3675_, v_k_3678_);
v___x_3683_ = lean_unbox(v___x_3682_);
switch(v___x_3683_)
{
case 0:
{
lean_object* v___x_3684_; lean_object* v___x_3685_; 
lean_dec(v_r_3681_);
lean_dec(v_best_3676_);
v___x_3684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3684_, 0, v_k_3678_);
lean_ctor_set(v___x_3684_, 1, v_v_3679_);
v___x_3685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3685_, 0, v___x_3684_);
v_best_3676_ = v___x_3685_;
v_a_3677_ = v_l_3680_;
goto _start;
}
case 1:
{
lean_object* v___x_3687_; lean_object* v___x_3688_; 
lean_dec(v_r_3681_);
lean_dec(v_l_3680_);
lean_dec(v_best_3676_);
lean_dec(v_k_3675_);
lean_dec_ref(v_inst_3674_);
v___x_3687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3687_, 0, v_k_3678_);
lean_ctor_set(v___x_3687_, 1, v_v_3679_);
v___x_3688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3688_, 0, v___x_3687_);
return v___x_3688_;
}
default: 
{
lean_dec(v_l_3680_);
lean_dec(v_v_3679_);
lean_dec(v_k_3678_);
v_a_3677_ = v_r_3681_;
goto _start;
}
}
}
else
{
lean_dec(v_k_3675_);
lean_dec_ref(v_inst_3674_);
return v_best_3676_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go(lean_object* v_00_u03b1_3690_, lean_object* v_00_u03b2_3691_, lean_object* v_inst_3692_, lean_object* v_k_3693_, lean_object* v_best_3694_, lean_object* v_a_3695_){
_start:
{
lean_object* v___x_3696_; 
v___x_3696_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3692_, v_k_3693_, v_best_3694_, v_a_3695_);
return v___x_3696_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f___redArg(lean_object* v_inst_3697_, lean_object* v_k_3698_, lean_object* v_a_3699_){
_start:
{
lean_object* v___x_3700_; lean_object* v___x_3701_; 
v___x_3700_ = lean_box(0);
v___x_3701_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3697_, v_k_3698_, v___x_3700_, v_a_3699_);
return v___x_3701_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f(lean_object* v_00_u03b1_3702_, lean_object* v_00_u03b2_3703_, lean_object* v_inst_3704_, lean_object* v_k_3705_, lean_object* v_a_3706_){
_start:
{
lean_object* v___x_3707_; lean_object* v___x_3708_; 
v___x_3707_ = lean_box(0);
v___x_3708_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3704_, v_k_3705_, v___x_3707_, v_a_3706_);
return v___x_3708_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object* v_inst_3709_, lean_object* v_k_3710_, lean_object* v_best_3711_, lean_object* v_a_3712_){
_start:
{
if (lean_obj_tag(v_a_3712_) == 0)
{
lean_object* v_k_3713_; lean_object* v_v_3714_; lean_object* v_l_3715_; lean_object* v_r_3716_; lean_object* v___x_3717_; uint8_t v___x_3718_; 
v_k_3713_ = lean_ctor_get(v_a_3712_, 1);
lean_inc(v_k_3713_);
v_v_3714_ = lean_ctor_get(v_a_3712_, 2);
lean_inc(v_v_3714_);
v_l_3715_ = lean_ctor_get(v_a_3712_, 3);
lean_inc(v_l_3715_);
v_r_3716_ = lean_ctor_get(v_a_3712_, 4);
lean_inc(v_r_3716_);
lean_dec_ref(v_a_3712_);
lean_inc_ref(v_inst_3709_);
lean_inc(v_k_3713_);
lean_inc(v_k_3710_);
v___x_3717_ = lean_apply_2(v_inst_3709_, v_k_3710_, v_k_3713_);
v___x_3718_ = lean_unbox(v___x_3717_);
if (v___x_3718_ == 0)
{
lean_object* v___x_3719_; lean_object* v___x_3720_; 
lean_dec(v_r_3716_);
lean_dec(v_best_3711_);
v___x_3719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3719_, 0, v_k_3713_);
lean_ctor_set(v___x_3719_, 1, v_v_3714_);
v___x_3720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3720_, 0, v___x_3719_);
v_best_3711_ = v___x_3720_;
v_a_3712_ = v_l_3715_;
goto _start;
}
else
{
lean_dec(v_l_3715_);
lean_dec(v_v_3714_);
lean_dec(v_k_3713_);
v_a_3712_ = v_r_3716_;
goto _start;
}
}
else
{
lean_dec(v_k_3710_);
lean_dec_ref(v_inst_3709_);
return v_best_3711_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go(lean_object* v_00_u03b1_3723_, lean_object* v_00_u03b2_3724_, lean_object* v_inst_3725_, lean_object* v_k_3726_, lean_object* v_best_3727_, lean_object* v_a_3728_){
_start:
{
lean_object* v___x_3729_; 
v___x_3729_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3725_, v_k_3726_, v_best_3727_, v_a_3728_);
return v___x_3729_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f___redArg(lean_object* v_inst_3730_, lean_object* v_k_3731_, lean_object* v_a_3732_){
_start:
{
lean_object* v___x_3733_; lean_object* v___x_3734_; 
v___x_3733_ = lean_box(0);
v___x_3734_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3730_, v_k_3731_, v___x_3733_, v_a_3732_);
return v___x_3734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f(lean_object* v_00_u03b1_3735_, lean_object* v_00_u03b2_3736_, lean_object* v_inst_3737_, lean_object* v_k_3738_, lean_object* v_a_3739_){
_start:
{
lean_object* v___x_3740_; lean_object* v___x_3741_; 
v___x_3740_ = lean_box(0);
v___x_3741_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3737_, v_k_3738_, v___x_3740_, v_a_3739_);
return v___x_3741_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object* v_inst_3742_, lean_object* v_k_3743_, lean_object* v_best_3744_, lean_object* v_a_3745_){
_start:
{
if (lean_obj_tag(v_a_3745_) == 0)
{
lean_object* v_k_3746_; lean_object* v_v_3747_; lean_object* v_l_3748_; lean_object* v_r_3749_; lean_object* v___x_3750_; uint8_t v___x_3751_; 
v_k_3746_ = lean_ctor_get(v_a_3745_, 1);
lean_inc(v_k_3746_);
v_v_3747_ = lean_ctor_get(v_a_3745_, 2);
lean_inc(v_v_3747_);
v_l_3748_ = lean_ctor_get(v_a_3745_, 3);
lean_inc(v_l_3748_);
v_r_3749_ = lean_ctor_get(v_a_3745_, 4);
lean_inc(v_r_3749_);
lean_dec_ref(v_a_3745_);
lean_inc_ref(v_inst_3742_);
lean_inc(v_k_3746_);
lean_inc(v_k_3743_);
v___x_3750_ = lean_apply_2(v_inst_3742_, v_k_3743_, v_k_3746_);
v___x_3751_ = lean_unbox(v___x_3750_);
switch(v___x_3751_)
{
case 0:
{
lean_dec(v_r_3749_);
lean_dec(v_v_3747_);
lean_dec(v_k_3746_);
v_a_3745_ = v_l_3748_;
goto _start;
}
case 1:
{
lean_object* v___x_3753_; lean_object* v___x_3754_; 
lean_dec(v_r_3749_);
lean_dec(v_l_3748_);
lean_dec(v_best_3744_);
lean_dec(v_k_3743_);
lean_dec_ref(v_inst_3742_);
v___x_3753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3753_, 0, v_k_3746_);
lean_ctor_set(v___x_3753_, 1, v_v_3747_);
v___x_3754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3753_);
return v___x_3754_;
}
default: 
{
lean_object* v___x_3755_; lean_object* v___x_3756_; 
lean_dec(v_l_3748_);
lean_dec(v_best_3744_);
v___x_3755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3755_, 0, v_k_3746_);
lean_ctor_set(v___x_3755_, 1, v_v_3747_);
v___x_3756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3756_, 0, v___x_3755_);
v_best_3744_ = v___x_3756_;
v_a_3745_ = v_r_3749_;
goto _start;
}
}
}
else
{
lean_dec(v_k_3743_);
lean_dec_ref(v_inst_3742_);
return v_best_3744_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go(lean_object* v_00_u03b1_3758_, lean_object* v_00_u03b2_3759_, lean_object* v_inst_3760_, lean_object* v_k_3761_, lean_object* v_best_3762_, lean_object* v_a_3763_){
_start:
{
lean_object* v___x_3764_; 
v___x_3764_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3760_, v_k_3761_, v_best_3762_, v_a_3763_);
return v___x_3764_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f___redArg(lean_object* v_inst_3765_, lean_object* v_k_3766_, lean_object* v_a_3767_){
_start:
{
lean_object* v___x_3768_; lean_object* v___x_3769_; 
v___x_3768_ = lean_box(0);
v___x_3769_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3765_, v_k_3766_, v___x_3768_, v_a_3767_);
return v___x_3769_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f(lean_object* v_00_u03b1_3770_, lean_object* v_00_u03b2_3771_, lean_object* v_inst_3772_, lean_object* v_k_3773_, lean_object* v_a_3774_){
_start:
{
lean_object* v___x_3775_; lean_object* v___x_3776_; 
v___x_3775_ = lean_box(0);
v___x_3776_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3772_, v_k_3773_, v___x_3775_, v_a_3774_);
return v___x_3776_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object* v_inst_3777_, lean_object* v_k_3778_, lean_object* v_best_3779_, lean_object* v_a_3780_){
_start:
{
if (lean_obj_tag(v_a_3780_) == 0)
{
lean_object* v_k_3781_; lean_object* v_v_3782_; lean_object* v_l_3783_; lean_object* v_r_3784_; lean_object* v___x_3785_; uint8_t v___x_3786_; 
v_k_3781_ = lean_ctor_get(v_a_3780_, 1);
lean_inc(v_k_3781_);
v_v_3782_ = lean_ctor_get(v_a_3780_, 2);
lean_inc(v_v_3782_);
v_l_3783_ = lean_ctor_get(v_a_3780_, 3);
lean_inc(v_l_3783_);
v_r_3784_ = lean_ctor_get(v_a_3780_, 4);
lean_inc(v_r_3784_);
lean_dec_ref(v_a_3780_);
lean_inc_ref(v_inst_3777_);
lean_inc(v_k_3781_);
lean_inc(v_k_3778_);
v___x_3785_ = lean_apply_2(v_inst_3777_, v_k_3778_, v_k_3781_);
v___x_3786_ = lean_unbox(v___x_3785_);
if (v___x_3786_ == 2)
{
lean_object* v___x_3787_; lean_object* v___x_3788_; 
lean_dec(v_l_3783_);
lean_dec(v_best_3779_);
v___x_3787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3787_, 0, v_k_3781_);
lean_ctor_set(v___x_3787_, 1, v_v_3782_);
v___x_3788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3788_, 0, v___x_3787_);
v_best_3779_ = v___x_3788_;
v_a_3780_ = v_r_3784_;
goto _start;
}
else
{
lean_dec(v_r_3784_);
lean_dec(v_v_3782_);
lean_dec(v_k_3781_);
v_a_3780_ = v_l_3783_;
goto _start;
}
}
else
{
lean_dec(v_k_3778_);
lean_dec_ref(v_inst_3777_);
return v_best_3779_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go(lean_object* v_00_u03b1_3791_, lean_object* v_00_u03b2_3792_, lean_object* v_inst_3793_, lean_object* v_k_3794_, lean_object* v_best_3795_, lean_object* v_a_3796_){
_start:
{
lean_object* v___x_3797_; 
v___x_3797_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3793_, v_k_3794_, v_best_3795_, v_a_3796_);
return v___x_3797_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f___redArg(lean_object* v_inst_3798_, lean_object* v_k_3799_, lean_object* v_a_3800_){
_start:
{
lean_object* v___x_3801_; lean_object* v___x_3802_; 
v___x_3801_ = lean_box(0);
v___x_3802_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3798_, v_k_3799_, v___x_3801_, v_a_3800_);
return v___x_3802_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f(lean_object* v_00_u03b1_3803_, lean_object* v_00_u03b2_3804_, lean_object* v_inst_3805_, lean_object* v_k_3806_, lean_object* v_a_3807_){
_start:
{
lean_object* v___x_3808_; lean_object* v___x_3809_; 
v___x_3808_ = lean_box(0);
v___x_3809_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3805_, v_k_3806_, v___x_3808_, v_a_3807_);
return v___x_3809_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg(lean_object* v_inst_3810_, lean_object* v_inst_3811_, lean_object* v_k_3812_, lean_object* v_t_3813_){
_start:
{
lean_object* v___x_3814_; lean_object* v___x_3815_; 
v___x_3814_ = lean_box(0);
v___x_3815_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3810_, v_k_3812_, v___x_3814_, v_t_3813_);
if (lean_obj_tag(v___x_3815_) == 0)
{
lean_object* v___x_3816_; lean_object* v___x_3817_; 
v___x_3816_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3817_ = l_panic___redArg(v_inst_3811_, v___x_3816_);
return v___x_3817_;
}
else
{
lean_object* v_val_3818_; 
lean_dec_ref(v_inst_3811_);
v_val_3818_ = lean_ctor_get(v___x_3815_, 0);
lean_inc(v_val_3818_);
lean_dec_ref(v___x_3815_);
return v_val_3818_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21(lean_object* v_00_u03b1_3819_, lean_object* v_00_u03b2_3820_, lean_object* v_inst_3821_, lean_object* v_inst_3822_, lean_object* v_k_3823_, lean_object* v_t_3824_){
_start:
{
lean_object* v___x_3825_; lean_object* v___x_3826_; 
v___x_3825_ = lean_box(0);
v___x_3826_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3821_, v_k_3823_, v___x_3825_, v_t_3824_);
if (lean_obj_tag(v___x_3826_) == 0)
{
lean_object* v___x_3827_; lean_object* v___x_3828_; 
v___x_3827_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3828_ = l_panic___redArg(v_inst_3822_, v___x_3827_);
return v___x_3828_;
}
else
{
lean_object* v_val_3829_; 
lean_dec_ref(v_inst_3822_);
v_val_3829_ = lean_ctor_get(v___x_3826_, 0);
lean_inc(v_val_3829_);
lean_dec_ref(v___x_3826_);
return v_val_3829_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg(lean_object* v_inst_3830_, lean_object* v_inst_3831_, lean_object* v_k_3832_, lean_object* v_t_3833_){
_start:
{
lean_object* v___x_3834_; lean_object* v___x_3835_; 
v___x_3834_ = lean_box(0);
v___x_3835_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3830_, v_k_3832_, v___x_3834_, v_t_3833_);
if (lean_obj_tag(v___x_3835_) == 0)
{
lean_object* v___x_3836_; lean_object* v___x_3837_; 
v___x_3836_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3837_ = l_panic___redArg(v_inst_3831_, v___x_3836_);
return v___x_3837_;
}
else
{
lean_object* v_val_3838_; 
lean_dec_ref(v_inst_3831_);
v_val_3838_ = lean_ctor_get(v___x_3835_, 0);
lean_inc(v_val_3838_);
lean_dec_ref(v___x_3835_);
return v_val_3838_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21(lean_object* v_00_u03b1_3839_, lean_object* v_00_u03b2_3840_, lean_object* v_inst_3841_, lean_object* v_inst_3842_, lean_object* v_k_3843_, lean_object* v_t_3844_){
_start:
{
lean_object* v___x_3845_; lean_object* v___x_3846_; 
v___x_3845_ = lean_box(0);
v___x_3846_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3841_, v_k_3843_, v___x_3845_, v_t_3844_);
if (lean_obj_tag(v___x_3846_) == 0)
{
lean_object* v___x_3847_; lean_object* v___x_3848_; 
v___x_3847_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3848_ = l_panic___redArg(v_inst_3842_, v___x_3847_);
return v___x_3848_;
}
else
{
lean_object* v_val_3849_; 
lean_dec_ref(v_inst_3842_);
v_val_3849_ = lean_ctor_get(v___x_3846_, 0);
lean_inc(v_val_3849_);
lean_dec_ref(v___x_3846_);
return v_val_3849_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg(lean_object* v_inst_3850_, lean_object* v_inst_3851_, lean_object* v_k_3852_, lean_object* v_t_3853_){
_start:
{
lean_object* v___x_3854_; lean_object* v___x_3855_; 
v___x_3854_ = lean_box(0);
v___x_3855_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3850_, v_k_3852_, v___x_3854_, v_t_3853_);
if (lean_obj_tag(v___x_3855_) == 0)
{
lean_object* v___x_3856_; lean_object* v___x_3857_; 
v___x_3856_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3857_ = l_panic___redArg(v_inst_3851_, v___x_3856_);
return v___x_3857_;
}
else
{
lean_object* v_val_3858_; 
lean_dec_ref(v_inst_3851_);
v_val_3858_ = lean_ctor_get(v___x_3855_, 0);
lean_inc(v_val_3858_);
lean_dec_ref(v___x_3855_);
return v_val_3858_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21(lean_object* v_00_u03b1_3859_, lean_object* v_00_u03b2_3860_, lean_object* v_inst_3861_, lean_object* v_inst_3862_, lean_object* v_k_3863_, lean_object* v_t_3864_){
_start:
{
lean_object* v___x_3865_; lean_object* v___x_3866_; 
v___x_3865_ = lean_box(0);
v___x_3866_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3861_, v_k_3863_, v___x_3865_, v_t_3864_);
if (lean_obj_tag(v___x_3866_) == 0)
{
lean_object* v___x_3867_; lean_object* v___x_3868_; 
v___x_3867_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3868_ = l_panic___redArg(v_inst_3862_, v___x_3867_);
return v___x_3868_;
}
else
{
lean_object* v_val_3869_; 
lean_dec_ref(v_inst_3862_);
v_val_3869_ = lean_ctor_get(v___x_3866_, 0);
lean_inc(v_val_3869_);
lean_dec_ref(v___x_3866_);
return v_val_3869_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg(lean_object* v_inst_3870_, lean_object* v_inst_3871_, lean_object* v_k_3872_, lean_object* v_t_3873_){
_start:
{
lean_object* v___x_3874_; lean_object* v___x_3875_; 
v___x_3874_ = lean_box(0);
v___x_3875_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3870_, v_k_3872_, v___x_3874_, v_t_3873_);
if (lean_obj_tag(v___x_3875_) == 0)
{
lean_object* v___x_3876_; lean_object* v___x_3877_; 
v___x_3876_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3877_ = l_panic___redArg(v_inst_3871_, v___x_3876_);
return v___x_3877_;
}
else
{
lean_object* v_val_3878_; 
lean_dec_ref(v_inst_3871_);
v_val_3878_ = lean_ctor_get(v___x_3875_, 0);
lean_inc(v_val_3878_);
lean_dec_ref(v___x_3875_);
return v_val_3878_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21(lean_object* v_00_u03b1_3879_, lean_object* v_00_u03b2_3880_, lean_object* v_inst_3881_, lean_object* v_inst_3882_, lean_object* v_k_3883_, lean_object* v_t_3884_){
_start:
{
lean_object* v___x_3885_; lean_object* v___x_3886_; 
v___x_3885_ = lean_box(0);
v___x_3886_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3881_, v_k_3883_, v___x_3885_, v_t_3884_);
if (lean_obj_tag(v___x_3886_) == 0)
{
lean_object* v___x_3887_; lean_object* v___x_3888_; 
v___x_3887_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3888_ = l_panic___redArg(v_inst_3882_, v___x_3887_);
return v___x_3888_;
}
else
{
lean_object* v_val_3889_; 
lean_dec_ref(v_inst_3882_);
v_val_3889_ = lean_ctor_get(v___x_3886_, 0);
lean_inc(v_val_3889_);
lean_dec_ref(v___x_3886_);
return v_val_3889_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg(lean_object* v_inst_3890_, lean_object* v_k_3891_, lean_object* v_t_3892_, lean_object* v_fallback_3893_){
_start:
{
lean_object* v___x_3894_; lean_object* v___x_3895_; 
v___x_3894_ = lean_box(0);
v___x_3895_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3890_, v_k_3891_, v___x_3894_, v_t_3892_);
if (lean_obj_tag(v___x_3895_) == 0)
{
lean_inc_ref(v_fallback_3893_);
return v_fallback_3893_;
}
else
{
lean_object* v_val_3896_; 
v_val_3896_ = lean_ctor_get(v___x_3895_, 0);
lean_inc(v_val_3896_);
lean_dec_ref(v___x_3895_);
return v_val_3896_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg___boxed(lean_object* v_inst_3897_, lean_object* v_k_3898_, lean_object* v_t_3899_, lean_object* v_fallback_3900_){
_start:
{
lean_object* v_res_3901_; 
v_res_3901_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg(v_inst_3897_, v_k_3898_, v_t_3899_, v_fallback_3900_);
lean_dec_ref(v_fallback_3900_);
return v_res_3901_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED(lean_object* v_00_u03b1_3902_, lean_object* v_00_u03b2_3903_, lean_object* v_inst_3904_, lean_object* v_k_3905_, lean_object* v_t_3906_, lean_object* v_fallback_3907_){
_start:
{
lean_object* v___x_3908_; lean_object* v___x_3909_; 
v___x_3908_ = lean_box(0);
v___x_3909_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_3904_, v_k_3905_, v___x_3908_, v_t_3906_);
if (lean_obj_tag(v___x_3909_) == 0)
{
lean_inc_ref(v_fallback_3907_);
return v_fallback_3907_;
}
else
{
lean_object* v_val_3910_; 
v_val_3910_ = lean_ctor_get(v___x_3909_, 0);
lean_inc(v_val_3910_);
lean_dec_ref(v___x_3909_);
return v_val_3910_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___boxed(lean_object* v_00_u03b1_3911_, lean_object* v_00_u03b2_3912_, lean_object* v_inst_3913_, lean_object* v_k_3914_, lean_object* v_t_3915_, lean_object* v_fallback_3916_){
_start:
{
lean_object* v_res_3917_; 
v_res_3917_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGED(v_00_u03b1_3911_, v_00_u03b2_3912_, v_inst_3913_, v_k_3914_, v_t_3915_, v_fallback_3916_);
lean_dec_ref(v_fallback_3916_);
return v_res_3917_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg(lean_object* v_inst_3918_, lean_object* v_k_3919_, lean_object* v_t_3920_, lean_object* v_fallback_3921_){
_start:
{
lean_object* v___x_3922_; lean_object* v___x_3923_; 
v___x_3922_ = lean_box(0);
v___x_3923_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3918_, v_k_3919_, v___x_3922_, v_t_3920_);
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_inc_ref(v_fallback_3921_);
return v_fallback_3921_;
}
else
{
lean_object* v_val_3924_; 
v_val_3924_ = lean_ctor_get(v___x_3923_, 0);
lean_inc(v_val_3924_);
lean_dec_ref(v___x_3923_);
return v_val_3924_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg___boxed(lean_object* v_inst_3925_, lean_object* v_k_3926_, lean_object* v_t_3927_, lean_object* v_fallback_3928_){
_start:
{
lean_object* v_res_3929_; 
v_res_3929_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg(v_inst_3925_, v_k_3926_, v_t_3927_, v_fallback_3928_);
lean_dec_ref(v_fallback_3928_);
return v_res_3929_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD(lean_object* v_00_u03b1_3930_, lean_object* v_00_u03b2_3931_, lean_object* v_inst_3932_, lean_object* v_k_3933_, lean_object* v_t_3934_, lean_object* v_fallback_3935_){
_start:
{
lean_object* v___x_3936_; lean_object* v___x_3937_; 
v___x_3936_ = lean_box(0);
v___x_3937_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_3932_, v_k_3933_, v___x_3936_, v_t_3934_);
if (lean_obj_tag(v___x_3937_) == 0)
{
lean_inc_ref(v_fallback_3935_);
return v_fallback_3935_;
}
else
{
lean_object* v_val_3938_; 
v_val_3938_ = lean_ctor_get(v___x_3937_, 0);
lean_inc(v_val_3938_);
lean_dec_ref(v___x_3937_);
return v_val_3938_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_3939_, lean_object* v_00_u03b2_3940_, lean_object* v_inst_3941_, lean_object* v_k_3942_, lean_object* v_t_3943_, lean_object* v_fallback_3944_){
_start:
{
lean_object* v_res_3945_; 
v_res_3945_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD(v_00_u03b1_3939_, v_00_u03b2_3940_, v_inst_3941_, v_k_3942_, v_t_3943_, v_fallback_3944_);
lean_dec_ref(v_fallback_3944_);
return v_res_3945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg(lean_object* v_inst_3946_, lean_object* v_k_3947_, lean_object* v_t_3948_, lean_object* v_fallback_3949_){
_start:
{
lean_object* v___x_3950_; lean_object* v___x_3951_; 
v___x_3950_ = lean_box(0);
v___x_3951_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3946_, v_k_3947_, v___x_3950_, v_t_3948_);
if (lean_obj_tag(v___x_3951_) == 0)
{
lean_inc_ref(v_fallback_3949_);
return v_fallback_3949_;
}
else
{
lean_object* v_val_3952_; 
v_val_3952_ = lean_ctor_get(v___x_3951_, 0);
lean_inc(v_val_3952_);
lean_dec_ref(v___x_3951_);
return v_val_3952_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg___boxed(lean_object* v_inst_3953_, lean_object* v_k_3954_, lean_object* v_t_3955_, lean_object* v_fallback_3956_){
_start:
{
lean_object* v_res_3957_; 
v_res_3957_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg(v_inst_3953_, v_k_3954_, v_t_3955_, v_fallback_3956_);
lean_dec_ref(v_fallback_3956_);
return v_res_3957_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED(lean_object* v_00_u03b1_3958_, lean_object* v_00_u03b2_3959_, lean_object* v_inst_3960_, lean_object* v_k_3961_, lean_object* v_t_3962_, lean_object* v_fallback_3963_){
_start:
{
lean_object* v___x_3964_; lean_object* v___x_3965_; 
v___x_3964_ = lean_box(0);
v___x_3965_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_3960_, v_k_3961_, v___x_3964_, v_t_3962_);
if (lean_obj_tag(v___x_3965_) == 0)
{
lean_inc_ref(v_fallback_3963_);
return v_fallback_3963_;
}
else
{
lean_object* v_val_3966_; 
v_val_3966_ = lean_ctor_get(v___x_3965_, 0);
lean_inc(v_val_3966_);
lean_dec_ref(v___x_3965_);
return v_val_3966_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___boxed(lean_object* v_00_u03b1_3967_, lean_object* v_00_u03b2_3968_, lean_object* v_inst_3969_, lean_object* v_k_3970_, lean_object* v_t_3971_, lean_object* v_fallback_3972_){
_start:
{
lean_object* v_res_3973_; 
v_res_3973_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLED(v_00_u03b1_3967_, v_00_u03b2_3968_, v_inst_3969_, v_k_3970_, v_t_3971_, v_fallback_3972_);
lean_dec_ref(v_fallback_3972_);
return v_res_3973_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg(lean_object* v_inst_3974_, lean_object* v_k_3975_, lean_object* v_t_3976_, lean_object* v_fallback_3977_){
_start:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; 
v___x_3978_ = lean_box(0);
v___x_3979_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3974_, v_k_3975_, v___x_3978_, v_t_3976_);
if (lean_obj_tag(v___x_3979_) == 0)
{
lean_inc_ref(v_fallback_3977_);
return v_fallback_3977_;
}
else
{
lean_object* v_val_3980_; 
v_val_3980_ = lean_ctor_get(v___x_3979_, 0);
lean_inc(v_val_3980_);
lean_dec_ref(v___x_3979_);
return v_val_3980_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg___boxed(lean_object* v_inst_3981_, lean_object* v_k_3982_, lean_object* v_t_3983_, lean_object* v_fallback_3984_){
_start:
{
lean_object* v_res_3985_; 
v_res_3985_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg(v_inst_3981_, v_k_3982_, v_t_3983_, v_fallback_3984_);
lean_dec_ref(v_fallback_3984_);
return v_res_3985_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD(lean_object* v_00_u03b1_3986_, lean_object* v_00_u03b2_3987_, lean_object* v_inst_3988_, lean_object* v_k_3989_, lean_object* v_t_3990_, lean_object* v_fallback_3991_){
_start:
{
lean_object* v___x_3992_; lean_object* v___x_3993_; 
v___x_3992_ = lean_box(0);
v___x_3993_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_3988_, v_k_3989_, v___x_3992_, v_t_3990_);
if (lean_obj_tag(v___x_3993_) == 0)
{
lean_inc_ref(v_fallback_3991_);
return v_fallback_3991_;
}
else
{
lean_object* v_val_3994_; 
v_val_3994_ = lean_ctor_get(v___x_3993_, 0);
lean_inc(v_val_3994_);
lean_dec_ref(v___x_3993_);
return v_val_3994_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_3995_, lean_object* v_00_u03b2_3996_, lean_object* v_inst_3997_, lean_object* v_k_3998_, lean_object* v_t_3999_, lean_object* v_fallback_4000_){
_start:
{
lean_object* v_res_4001_; 
v_res_4001_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD(v_00_u03b1_3995_, v_00_u03b2_3996_, v_inst_3997_, v_k_3998_, v_t_3999_, v_fallback_4000_);
lean_dec_ref(v_fallback_4000_);
return v_res_4001_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(lean_object* v_inst_4002_, lean_object* v_k_4003_, lean_object* v_x_4004_){
_start:
{
lean_object* v_k_4005_; lean_object* v_v_4006_; lean_object* v_l_4007_; lean_object* v_r_4008_; lean_object* v___x_4009_; uint8_t v___x_4010_; 
v_k_4005_ = lean_ctor_get(v_x_4004_, 1);
lean_inc(v_k_4005_);
v_v_4006_ = lean_ctor_get(v_x_4004_, 2);
lean_inc(v_v_4006_);
v_l_4007_ = lean_ctor_get(v_x_4004_, 3);
lean_inc(v_l_4007_);
v_r_4008_ = lean_ctor_get(v_x_4004_, 4);
lean_inc(v_r_4008_);
lean_dec(v_x_4004_);
lean_inc_ref(v_inst_4002_);
lean_inc(v_k_4005_);
lean_inc(v_k_4003_);
v___x_4009_ = lean_apply_2(v_inst_4002_, v_k_4003_, v_k_4005_);
v___x_4010_ = lean_unbox(v___x_4009_);
switch(v___x_4010_)
{
case 0:
{
lean_object* v___x_4011_; lean_object* v___x_4012_; 
lean_dec(v_r_4008_);
v___x_4011_ = lean_box(0);
v___x_4012_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4002_, v_k_4003_, v___x_4011_, v_l_4007_);
if (lean_obj_tag(v___x_4012_) == 0)
{
lean_object* v___x_4013_; 
v___x_4013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4013_, 0, v_k_4005_);
lean_ctor_set(v___x_4013_, 1, v_v_4006_);
return v___x_4013_;
}
else
{
lean_object* v_val_4014_; 
lean_dec(v_v_4006_);
lean_dec(v_k_4005_);
v_val_4014_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_val_4014_);
lean_dec_ref(v___x_4012_);
return v_val_4014_;
}
}
case 1:
{
lean_object* v___x_4015_; 
lean_dec(v_r_4008_);
lean_dec(v_l_4007_);
lean_dec(v_k_4003_);
lean_dec_ref(v_inst_4002_);
v___x_4015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4015_, 0, v_k_4005_);
lean_ctor_set(v___x_4015_, 1, v_v_4006_);
return v___x_4015_;
}
default: 
{
lean_dec(v_l_4007_);
lean_dec(v_v_4006_);
lean_dec(v_k_4005_);
v_x_4004_ = v_r_4008_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE(lean_object* v_00_u03b1_4017_, lean_object* v_00_u03b2_4018_, lean_object* v_inst_4019_, lean_object* v_inst_4020_, lean_object* v_k_4021_, lean_object* v_x_4022_, lean_object* v_x_4023_, lean_object* v_x_4024_){
_start:
{
lean_object* v___x_4025_; 
v___x_4025_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(v_inst_4019_, v_k_4021_, v_x_4022_);
return v___x_4025_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(lean_object* v_inst_4026_, lean_object* v_k_4027_, lean_object* v_x_4028_){
_start:
{
lean_object* v_k_4029_; lean_object* v_v_4030_; lean_object* v_l_4031_; lean_object* v_r_4032_; lean_object* v___x_4033_; uint8_t v___x_4034_; uint8_t v___x_4035_; uint8_t v___x_4036_; 
v_k_4029_ = lean_ctor_get(v_x_4028_, 1);
lean_inc(v_k_4029_);
v_v_4030_ = lean_ctor_get(v_x_4028_, 2);
lean_inc(v_v_4030_);
v_l_4031_ = lean_ctor_get(v_x_4028_, 3);
lean_inc(v_l_4031_);
v_r_4032_ = lean_ctor_get(v_x_4028_, 4);
lean_inc(v_r_4032_);
lean_dec(v_x_4028_);
lean_inc_ref(v_inst_4026_);
lean_inc(v_k_4029_);
lean_inc(v_k_4027_);
v___x_4033_ = lean_apply_2(v_inst_4026_, v_k_4027_, v_k_4029_);
v___x_4034_ = 0;
v___x_4035_ = lean_unbox(v___x_4033_);
v___x_4036_ = l_instDecidableEqOrdering(v___x_4035_, v___x_4034_);
if (v___x_4036_ == 0)
{
lean_dec(v_l_4031_);
lean_dec(v_v_4030_);
lean_dec(v_k_4029_);
v_x_4028_ = v_r_4032_;
goto _start;
}
else
{
lean_object* v___x_4038_; lean_object* v___x_4039_; 
lean_dec(v_r_4032_);
v___x_4038_ = lean_box(0);
v___x_4039_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4026_, v_k_4027_, v___x_4038_, v_l_4031_);
if (lean_obj_tag(v___x_4039_) == 0)
{
lean_object* v___x_4040_; 
v___x_4040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4040_, 0, v_k_4029_);
lean_ctor_set(v___x_4040_, 1, v_v_4030_);
return v___x_4040_;
}
else
{
lean_object* v_val_4041_; 
lean_dec(v_v_4030_);
lean_dec(v_k_4029_);
v_val_4041_ = lean_ctor_get(v___x_4039_, 0);
lean_inc(v_val_4041_);
lean_dec_ref(v___x_4039_);
return v_val_4041_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT(lean_object* v_00_u03b1_4042_, lean_object* v_00_u03b2_4043_, lean_object* v_inst_4044_, lean_object* v_inst_4045_, lean_object* v_k_4046_, lean_object* v_x_4047_, lean_object* v_x_4048_, lean_object* v_x_4049_){
_start:
{
lean_object* v___x_4050_; 
v___x_4050_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(v_inst_4044_, v_k_4046_, v_x_4047_);
return v___x_4050_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(lean_object* v_inst_4051_, lean_object* v_k_4052_, lean_object* v_x_4053_){
_start:
{
lean_object* v_k_4054_; lean_object* v_v_4055_; lean_object* v_l_4056_; lean_object* v_r_4057_; lean_object* v___x_4058_; uint8_t v___x_4059_; 
v_k_4054_ = lean_ctor_get(v_x_4053_, 1);
lean_inc(v_k_4054_);
v_v_4055_ = lean_ctor_get(v_x_4053_, 2);
lean_inc(v_v_4055_);
v_l_4056_ = lean_ctor_get(v_x_4053_, 3);
lean_inc(v_l_4056_);
v_r_4057_ = lean_ctor_get(v_x_4053_, 4);
lean_inc(v_r_4057_);
lean_dec(v_x_4053_);
lean_inc_ref(v_inst_4051_);
lean_inc(v_k_4054_);
lean_inc(v_k_4052_);
v___x_4058_ = lean_apply_2(v_inst_4051_, v_k_4052_, v_k_4054_);
v___x_4059_ = lean_unbox(v___x_4058_);
switch(v___x_4059_)
{
case 0:
{
lean_dec(v_r_4057_);
lean_dec(v_v_4055_);
lean_dec(v_k_4054_);
v_x_4053_ = v_l_4056_;
goto _start;
}
case 1:
{
lean_object* v___x_4061_; 
lean_dec(v_r_4057_);
lean_dec(v_l_4056_);
lean_dec(v_k_4052_);
lean_dec_ref(v_inst_4051_);
v___x_4061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4061_, 0, v_k_4054_);
lean_ctor_set(v___x_4061_, 1, v_v_4055_);
return v___x_4061_;
}
default: 
{
lean_object* v___x_4062_; lean_object* v___x_4063_; 
lean_dec(v_l_4056_);
v___x_4062_ = lean_box(0);
v___x_4063_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4051_, v_k_4052_, v___x_4062_, v_r_4057_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v___x_4064_; 
v___x_4064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4064_, 0, v_k_4054_);
lean_ctor_set(v___x_4064_, 1, v_v_4055_);
return v___x_4064_;
}
else
{
lean_object* v_val_4065_; 
lean_dec(v_v_4055_);
lean_dec(v_k_4054_);
v_val_4065_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_val_4065_);
lean_dec_ref(v___x_4063_);
return v_val_4065_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE(lean_object* v_00_u03b1_4066_, lean_object* v_00_u03b2_4067_, lean_object* v_inst_4068_, lean_object* v_inst_4069_, lean_object* v_k_4070_, lean_object* v_x_4071_, lean_object* v_x_4072_, lean_object* v_x_4073_){
_start:
{
lean_object* v___x_4074_; 
v___x_4074_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(v_inst_4068_, v_k_4070_, v_x_4071_);
return v___x_4074_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(lean_object* v_inst_4075_, lean_object* v_k_4076_, lean_object* v_x_4077_){
_start:
{
lean_object* v_k_4078_; lean_object* v_v_4079_; lean_object* v_l_4080_; lean_object* v_r_4081_; lean_object* v___x_4082_; uint8_t v___x_4083_; uint8_t v___x_4084_; uint8_t v___x_4085_; 
v_k_4078_ = lean_ctor_get(v_x_4077_, 1);
lean_inc(v_k_4078_);
v_v_4079_ = lean_ctor_get(v_x_4077_, 2);
lean_inc(v_v_4079_);
v_l_4080_ = lean_ctor_get(v_x_4077_, 3);
lean_inc(v_l_4080_);
v_r_4081_ = lean_ctor_get(v_x_4077_, 4);
lean_inc(v_r_4081_);
lean_dec(v_x_4077_);
lean_inc_ref(v_inst_4075_);
lean_inc(v_k_4078_);
lean_inc(v_k_4076_);
v___x_4082_ = lean_apply_2(v_inst_4075_, v_k_4076_, v_k_4078_);
v___x_4083_ = 2;
v___x_4084_ = lean_unbox(v___x_4082_);
v___x_4085_ = l_instDecidableEqOrdering(v___x_4084_, v___x_4083_);
if (v___x_4085_ == 0)
{
lean_dec(v_r_4081_);
lean_dec(v_v_4079_);
lean_dec(v_k_4078_);
v_x_4077_ = v_l_4080_;
goto _start;
}
else
{
lean_object* v___x_4087_; lean_object* v___x_4088_; 
lean_dec(v_l_4080_);
v___x_4087_ = lean_box(0);
v___x_4088_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4075_, v_k_4076_, v___x_4087_, v_r_4081_);
if (lean_obj_tag(v___x_4088_) == 0)
{
lean_object* v___x_4089_; 
v___x_4089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4089_, 0, v_k_4078_);
lean_ctor_set(v___x_4089_, 1, v_v_4079_);
return v___x_4089_;
}
else
{
lean_object* v_val_4090_; 
lean_dec(v_v_4079_);
lean_dec(v_k_4078_);
v_val_4090_ = lean_ctor_get(v___x_4088_, 0);
lean_inc(v_val_4090_);
lean_dec_ref(v___x_4088_);
return v_val_4090_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT(lean_object* v_00_u03b1_4091_, lean_object* v_00_u03b2_4092_, lean_object* v_inst_4093_, lean_object* v_inst_4094_, lean_object* v_k_4095_, lean_object* v_x_4096_, lean_object* v_x_4097_, lean_object* v_x_4098_){
_start:
{
lean_object* v___x_4099_; 
v___x_4099_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(v_inst_4093_, v_k_4095_, v_x_4096_);
return v___x_4099_;
}
}
lean_object* runtime_initialize_Init_Data_Nat_Compare(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_Balanced(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_Ordered(uint8_t builtin);
lean_object* runtime_initialize_Init_BinderPredicates(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_RCases(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_Queries(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Init_Data_Nat_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Internal_Balanced(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Internal_Ordered(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_BinderPredicates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_RCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DTreeMap_Internal_Queries(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Nat_Compare(uint8_t builtin);
lean_object* initialize_Std_Data_DTreeMap_Internal_Balanced(uint8_t builtin);
lean_object* initialize_Std_Data_DTreeMap_Internal_Ordered(uint8_t builtin);
lean_object* initialize_Init_BinderPredicates(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Linear(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_RCases(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DTreeMap_Internal_Queries(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Nat_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_DTreeMap_Internal_Balanced(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_DTreeMap_Internal_Ordered(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_BinderPredicates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_RCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Internal_Queries(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DTreeMap_Internal_Queries(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DTreeMap_Internal_Queries(builtin);
}
#ifdef __cplusplus
}
#endif
