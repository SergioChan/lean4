// Lean compiler output
// Module: Init.Data.Array.Basic
// Imports: public import Init.Control.Do public import Init.GetElem public import Init.Data.List.ToArrayImpl import all Init.Data.List.ToArrayImpl public import Init.Data.Array.Set import all Init.Data.Array.Set public import Init.WF meta import Init.MetaTypes import Init.WFTactics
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0(lean_object*);
lean_object* l_Array_appendCore___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_sub(size_t, size_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn(lean_object*, lean_object*);
lean_object* l_repr(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_joinSep___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term#[_,]"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__0 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__0_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 119, 178, 128, 145, 112, 206, 247)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__1 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__1_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__2 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__2_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__3 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__3_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__4 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__4_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__4_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__5 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__5_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "withoutPosition"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__6 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__6_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__6_value),LEAN_SCALAR_PTR_LITERAL(69, 6, 27, 142, 141, 165, 41, 16)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__7 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__7_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__8 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__8_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__9 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__9_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__10 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__10_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__11 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__11_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__12 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__12_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__12_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__13 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__13_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 10}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__10_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__11_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__13_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__14 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__14_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__7_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__14_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__15 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__15_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__3_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__5_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__15_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__16 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__16_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__17 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__17_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__17_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__18 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__18_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__3_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__16_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__18_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__19 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__19_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__19_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__20 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__20_value;
LEAN_EXPORT const lean_object* l_term_x23_x5b___x2c_x5d = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__20_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_1),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_2),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "List.toArray"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5_value;
static lean_once_cell_t l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "term[_]"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(86, 147, 168, 74, 195, 98, 232, 161)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16_value;
static lean_once_cell_t l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17;
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instMembership(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
LEAN_EXPORT lean_object* l_Array_usize___boxed(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_uget___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_ugetBorrowed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_uset___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
LEAN_EXPORT lean_object* l_Array_pop___boxed(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_replicate___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_swap___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Array_swap___auto__1___closed__0 = (const lean_object*)&l_Array_swap___auto__1___closed__0_value;
static const lean_string_object l_Array_swap___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Array_swap___auto__1___closed__1 = (const lean_object*)&l_Array_swap___auto__1___closed__1_value;
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__2_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__2_value_aux_1),((lean_object*)&l_Array_swap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__2_value_aux_2),((lean_object*)&l_Array_swap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Array_swap___auto__1___closed__2 = (const lean_object*)&l_Array_swap___auto__1___closed__2_value;
static const lean_array_object l_Array_swap___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_swap___auto__1___closed__3 = (const lean_object*)&l_Array_swap___auto__1___closed__3_value;
static const lean_string_object l_Array_swap___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Array_swap___auto__1___closed__4 = (const lean_object*)&l_Array_swap___auto__1___closed__4_value;
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__5_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__5_value_aux_1),((lean_object*)&l_Array_swap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__5_value_aux_2),((lean_object*)&l_Array_swap___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Array_swap___auto__1___closed__5 = (const lean_object*)&l_Array_swap___auto__1___closed__5_value;
static const lean_string_object l_Array_swap___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tacticGet_elem_tactic"};
static const lean_object* l_Array_swap___auto__1___closed__6 = (const lean_object*)&l_Array_swap___auto__1___closed__6_value;
static const lean_ctor_object l_Array_swap___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_swap___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(141, 31, 109, 153, 11, 229, 201, 51)}};
static const lean_object* l_Array_swap___auto__1___closed__7 = (const lean_object*)&l_Array_swap___auto__1___closed__7_value;
static const lean_string_object l_Array_swap___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "get_elem_tactic"};
static const lean_object* l_Array_swap___auto__1___closed__8 = (const lean_object*)&l_Array_swap___auto__1___closed__8_value;
static lean_once_cell_t l_Array_swap___auto__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__9;
static lean_once_cell_t l_Array_swap___auto__1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__10;
static lean_once_cell_t l_Array_swap___auto__1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__11;
static lean_once_cell_t l_Array_swap___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__12;
static lean_once_cell_t l_Array_swap___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__13;
static lean_once_cell_t l_Array_swap___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__14;
static lean_once_cell_t l_Array_swap___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__15;
static lean_once_cell_t l_Array_swap___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__16;
static lean_once_cell_t l_Array_swap___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__17;
LEAN_EXPORT lean_object* l_Array_swap___auto__1;
LEAN_EXPORT lean_object* l_Array_swap___auto__3;
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_swap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapIfInBounds___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___lam__0(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instGetElemUSizeLtNatToNatSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instGetElemUSizeLtNatToNatSize___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_instGetElemUSizeLtNatToNatSize___closed__0 = (const lean_object*)&l_Array_instGetElemUSizeLtNatToNatSize___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize(lean_object*);
static const lean_array_object l_Array_instEmptyCollection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_instEmptyCollection___closed__0 = (const lean_object*)&l_Array_instEmptyCollection___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Array_instInhabited(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqv___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqv___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqv(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_instBEq___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instBEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instBEq___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instBEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_range___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_range___lam__0___boxed(lean_object*);
static const lean_closure_object l_Array_range___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_range___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_range___closed__0 = (const lean_object*)&l_Array_range___closed__0_value;
LEAN_EXPORT lean_object* l_Array_range(lean_object*);
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_range_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_singleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_singleton(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back___auto__1;
LEAN_EXPORT lean_object* l_Array_back___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_back___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_back(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt___auto__1;
LEAN_EXPORT lean_object* l_Array_swapAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_swapAt_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Init.Data.Array.Basic"};
static const lean_object* l_Array_swapAt_x21___redArg___closed__0 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__0_value;
static const lean_string_object l_Array_swapAt_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Array.swapAt!"};
static const lean_object* l_Array_swapAt_x21___redArg___closed__1 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__1_value;
static const lean_string_object l_Array_swapAt_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "index "};
static const lean_object* l_Array_swapAt_x21___redArg___closed__2 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__2_value;
static const lean_string_object l_Array_swapAt_x21___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " out of bounds"};
static const lean_object* l_Array_swapAt_x21___redArg___closed__3 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Array_swapAt_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapMUnsafe___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdxM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_firstM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_firstM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__2(lean_object*, lean_object*);
static const lean_ctor_object l_Array_findSomeM_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Array_findSomeM_x3f___redArg___closed__0 = (const lean_object*)&l_Array_findSomeM_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__2(lean_object*, lean_object*);
static const lean_ctor_object l_Array_findIdxM_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Array_findIdxM_x3f___redArg___closed__0 = (const lean_object*)&l_Array_findIdxM_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_anyM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instForMOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__0 = (const lean_object*)&l_Array_foldl___redArg___closed__0_value;
static const lean_closure_object l_Array_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__1 = (const lean_object*)&l_Array_foldl___redArg___closed__1_value;
static const lean_closure_object l_Array_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__2 = (const lean_object*)&l_Array_foldl___redArg___closed__2_value;
static const lean_closure_object l_Array_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__3 = (const lean_object*)&l_Array_foldl___redArg___closed__3_value;
static const lean_closure_object l_Array_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__4 = (const lean_object*)&l_Array_foldl___redArg___closed__4_value;
static const lean_closure_object l_Array_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__5 = (const lean_object*)&l_Array_foldl___redArg___closed__5_value;
static const lean_closure_object l_Array_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__6 = (const lean_object*)&l_Array_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Array_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_foldl___redArg___closed__0_value),((lean_object*)&l_Array_foldl___redArg___closed__1_value)}};
static const lean_object* l_Array_foldl___redArg___closed__7 = (const lean_object*)&l_Array_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Array_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_foldl___redArg___closed__7_value),((lean_object*)&l_Array_foldl___redArg___closed__2_value),((lean_object*)&l_Array_foldl___redArg___closed__3_value),((lean_object*)&l_Array_foldl___redArg___closed__4_value),((lean_object*)&l_Array_foldl___redArg___closed__5_value)}};
static const lean_object* l_Array_foldl___redArg___closed__8 = (const lean_object*)&l_Array_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Array_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_foldl___redArg___closed__8_value),((lean_object*)&l_Array_foldl___redArg___closed__6_value)}};
static const lean_object* l_Array_foldl___redArg___closed__9 = (const lean_object*)&l_Array_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Array_foldl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_sum___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_sum___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_sum(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_map(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instFunctor___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_instFunctor___closed__0 = (const lean_object*)&l_Array_instFunctor___closed__0_value;
static const lean_closure_object l_Array_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_map, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_instFunctor___closed__1 = (const lean_object*)&l_Array_instFunctor___closed__1_value;
static const lean_ctor_object l_Array_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_instFunctor___closed__1_value),((lean_object*)&l_Array_instFunctor___closed__0_value)}};
static const lean_object* l_Array_instFunctor___closed__2 = (const lean_object*)&l_Array_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Array_instFunctor = (const lean_object*)&l_Array_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_findSome_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Array.findSome!"};
static const lean_object* l_Array_findSome_x21___redArg___closed__0 = (const lean_object*)&l_Array_findSome_x21___redArg___closed__0_value;
static const lean_string_object l_Array_findSome_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "failed to find element"};
static const lean_object* l_Array_findSome_x21___redArg___closed__1 = (const lean_object*)&l_Array_findSome_x21___redArg___closed__1_value;
static lean_once_cell_t l_Array_findSome_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_findSome_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Array_findSome_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRev_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_idxOf___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_any___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_any___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_any___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_any___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_all___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_all___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_all___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_elem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_elem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_elem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_elem___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_array_to_list_impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Array_toListAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_toListAppend___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_toListAppend___redArg___closed__0 = (const lean_object*)&l_Array_toListAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_toListAppend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_append___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_instAppend___closed__0 = (const lean_object*)&l_Array_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instAppend(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_appendList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_appendList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instHAppendList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_appendList, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_instHAppendList___closed__0 = (const lean_object*)&l_Array_instHAppendList___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instHAppendList(lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMap(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_flatten___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_append___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_flatten___redArg___closed__0 = (const lean_object*)&l_Array_flatten___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_flatten___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_flatten(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filter___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filter___redArg___closed__0 = (const lean_object*)&l_Array_filter___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_filterRevM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_reverse, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_filterRevM___redArg___closed__0 = (const lean_object*)&l_Array_filterRevM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Array_partition___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_partition___redArg___closed__0;
LEAN_EXPORT lean_object* l_Array_partition___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_partition(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_popWhile___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_popWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx___auto__1;
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Array_eraseIdx_x21_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_eraseIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Array.eraseIdx!"};
static const lean_object* l_Array_eraseIdx_x21___redArg___closed__0 = (const lean_object*)&l_Array_eraseIdx_x21___redArg___closed__0_value;
static const lean_string_object l_Array_eraseIdx_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "invalid index"};
static const lean_object* l_Array_eraseIdx_x21___redArg___closed__1 = (const lean_object*)&l_Array_eraseIdx_x21___redArg___closed__1_value;
static lean_once_cell_t l_Array_eraseIdx_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_eraseIdx_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseP___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___auto__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_insertIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Array.insertIdx!"};
static const lean_object* l_Array_insertIdx_x21___redArg___closed__0 = (const lean_object*)&l_Array_insertIdx_x21___redArg___closed__0_value;
static lean_once_cell_t l_Array_insertIdx_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_insertIdx_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOf___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWith___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_zip___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_zip___redArg___closed__0 = (const lean_object*)&l_Array_zip___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zip___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zip(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zip___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_replace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instLT(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instLE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Array_reduceOption___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_reduceOption___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_reduceOption___redArg___closed__0 = (const lean_object*)&l_Array_reduceOption___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_reduceOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_allDiff___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allDiff___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_allDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allDiff___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems(lean_object*, lean_object*);
static const lean_ctor_object l_Array_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__11_value)}};
static const lean_object* l_Array_repr___redArg___closed__0 = (const lean_object*)&l_Array_repr___redArg___closed__0_value;
static const lean_ctor_object l_Array_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___redArg___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___redArg___closed__1 = (const lean_object*)&l_Array_repr___redArg___closed__1_value;
static lean_once_cell_t l_Array_repr___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___redArg___closed__2;
static lean_once_cell_t l_Array_repr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___redArg___closed__3;
static const lean_ctor_object l_Array_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__4_value)}};
static const lean_object* l_Array_repr___redArg___closed__4 = (const lean_object*)&l_Array_repr___redArg___closed__4_value;
static const lean_ctor_object l_Array_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__17_value)}};
static const lean_object* l_Array_repr___redArg___closed__5 = (const lean_object*)&l_Array_repr___redArg___closed__5_value;
static const lean_string_object l_Array_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___redArg___closed__6 = (const lean_object*)&l_Array_repr___redArg___closed__6_value;
static const lean_ctor_object l_Array_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___redArg___closed__6_value)}};
static const lean_object* l_Array_repr___redArg___closed__7 = (const lean_object*)&l_Array_repr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr(lean_object*, lean_object*);
static lean_object* _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5));
v___x_58_ = l_String_toRawSubstring_x27(v___x_57_);
return v___x_58_;
}
}
static lean_object* _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17(void){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_Array_mkArray0(lean_box(0));
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1(lean_object* v_x_78_, lean_object* v_a_79_, lean_object* v_a_80_){
_start:
{
lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_81_ = ((lean_object*)(l_term_x23_x5b___x2c_x5d___closed__1));
lean_inc(v_x_78_);
v___x_82_ = l_Lean_Syntax_isOfKind(v_x_78_, v___x_81_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; lean_object* v___x_84_; 
lean_dec(v_x_78_);
v___x_83_ = lean_box(1);
v___x_84_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set(v___x_84_, 1, v_a_80_);
return v___x_84_;
}
else
{
lean_object* v_quotContext_85_; lean_object* v_currMacroScope_86_; lean_object* v_ref_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v_quotContext_85_ = lean_ctor_get(v_a_79_, 1);
v_currMacroScope_86_ = lean_ctor_get(v_a_79_, 2);
v_ref_87_ = lean_ctor_get(v_a_79_, 5);
v___x_88_ = lean_unsigned_to_nat(1u);
v___x_89_ = l_Lean_Syntax_getArg(v_x_78_, v___x_88_);
lean_dec(v_x_78_);
v___x_90_ = l_Lean_Syntax_getArgs(v___x_89_);
lean_dec(v___x_89_);
v___x_91_ = 0;
v___x_92_ = l_Lean_SourceInfo_fromRef(v_ref_87_, v___x_91_);
v___x_93_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4));
v___x_94_ = lean_obj_once(&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6, &l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6_once, _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6);
v___x_95_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9));
lean_inc(v_currMacroScope_86_);
lean_inc(v_quotContext_85_);
v___x_96_ = l_Lean_addMacroScope(v_quotContext_85_, v___x_95_, v_currMacroScope_86_);
v___x_97_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11));
lean_inc(v___x_92_);
v___x_98_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_98_, 0, v___x_92_);
lean_ctor_set(v___x_98_, 1, v___x_94_);
lean_ctor_set(v___x_98_, 2, v___x_96_);
lean_ctor_set(v___x_98_, 3, v___x_97_);
v___x_99_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13));
v___x_100_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15));
v___x_101_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16));
lean_inc(v___x_92_);
v___x_102_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_92_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = lean_obj_once(&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17, &l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17_once, _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17);
v___x_104_ = l_Array_appendCore___redArg(v___x_103_, v___x_90_);
lean_dec_ref(v___x_90_);
lean_inc(v___x_92_);
v___x_105_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_105_, 0, v___x_92_);
lean_ctor_set(v___x_105_, 1, v___x_99_);
lean_ctor_set(v___x_105_, 2, v___x_104_);
v___x_106_ = ((lean_object*)(l_term_x23_x5b___x2c_x5d___closed__17));
lean_inc(v___x_92_);
v___x_107_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_92_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
lean_inc(v___x_92_);
v___x_108_ = l_Lean_Syntax_node3(v___x_92_, v___x_100_, v___x_102_, v___x_105_, v___x_107_);
lean_inc(v___x_92_);
v___x_109_ = l_Lean_Syntax_node1(v___x_92_, v___x_99_, v___x_108_);
v___x_110_ = l_Lean_Syntax_node2(v___x_92_, v___x_93_, v___x_98_, v___x_109_);
v___x_111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_110_);
lean_ctor_set(v___x_111_, 1, v_a_80_);
return v___x_111_;
}
}
}
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___boxed(lean_object* v_x_112_, lean_object* v_a_113_, lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1(v_x_112_, v_a_113_, v_a_114_);
lean_dec_ref(v_a_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter___redArg(lean_object* v_x_116_, lean_object* v_x_117_, lean_object* v_h__1_118_, lean_object* v_h__2_119_){
_start:
{
if (lean_obj_tag(v_x_116_) == 0)
{
lean_object* v___x_120_; 
lean_dec(v_h__2_119_);
v___x_120_ = lean_apply_1(v_h__1_118_, v_x_117_);
return v___x_120_;
}
else
{
lean_object* v_head_121_; lean_object* v_tail_122_; lean_object* v___x_123_; 
lean_dec(v_h__1_118_);
v_head_121_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_head_121_);
v_tail_122_ = lean_ctor_get(v_x_116_, 1);
lean_inc(v_tail_122_);
lean_dec_ref(v_x_116_);
v___x_123_ = lean_apply_3(v_h__2_119_, v_head_121_, v_tail_122_, v_x_117_);
return v___x_123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter(lean_object* v_00_u03b1_124_, lean_object* v_motive_125_, lean_object* v_x_126_, lean_object* v_x_127_, lean_object* v_h__1_128_, lean_object* v_h__2_129_){
_start:
{
if (lean_obj_tag(v_x_126_) == 0)
{
lean_object* v___x_130_; 
lean_dec(v_h__2_129_);
v___x_130_ = lean_apply_1(v_h__1_128_, v_x_127_);
return v___x_130_;
}
else
{
lean_object* v_head_131_; lean_object* v_tail_132_; lean_object* v___x_133_; 
lean_dec(v_h__1_128_);
v_head_131_ = lean_ctor_get(v_x_126_, 0);
lean_inc(v_head_131_);
v_tail_132_ = lean_ctor_get(v_x_126_, 1);
lean_inc(v_tail_132_);
lean_dec_ref(v_x_126_);
v___x_133_ = lean_apply_3(v_h__2_129_, v_head_131_, v_tail_132_, v_x_127_);
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_Array_instMembership(lean_object* v_00_u03b1_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = lean_box(0);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter___redArg(lean_object* v_x_136_, lean_object* v_h__1_137_, lean_object* v_h__2_138_){
_start:
{
if (lean_obj_tag(v_x_136_) == 0)
{
lean_object* v___x_139_; lean_object* v___x_140_; 
lean_dec(v_h__1_137_);
v___x_139_ = lean_box(0);
v___x_140_ = lean_apply_1(v_h__2_138_, v___x_139_);
return v___x_140_;
}
else
{
lean_object* v_val_141_; lean_object* v___x_142_; 
lean_dec(v_h__2_138_);
v_val_141_ = lean_ctor_get(v_x_136_, 0);
lean_inc(v_val_141_);
lean_dec_ref(v_x_136_);
v___x_142_ = lean_apply_1(v_h__1_137_, v_val_141_);
return v___x_142_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter(lean_object* v_elem_143_, lean_object* v_motive_144_, lean_object* v_x_145_, lean_object* v_h__1_146_, lean_object* v_h__2_147_){
_start:
{
if (lean_obj_tag(v_x_145_) == 0)
{
lean_object* v___x_148_; lean_object* v___x_149_; 
lean_dec(v_h__1_146_);
v___x_148_ = lean_box(0);
v___x_149_ = lean_apply_1(v_h__2_147_, v___x_148_);
return v___x_149_;
}
else
{
lean_object* v_val_150_; lean_object* v___x_151_; 
lean_dec(v_h__2_147_);
v_val_150_ = lean_ctor_get(v_x_145_, 0);
lean_inc(v_val_150_);
lean_dec_ref(v_x_145_);
v___x_151_ = lean_apply_1(v_h__1_146_, v_val_150_);
return v___x_151_;
}
}
}
LEAN_EXPORT lean_object* l_Array_usize___boxed(lean_object* v_00_u03b1_154_, lean_object* v_xs_155_){
_start:
{
size_t v_res_156_; lean_object* v_r_157_; 
v_res_156_ = lean_array_size(v_xs_155_);
lean_dec_ref(v_xs_155_);
v_r_157_ = lean_box_usize(v_res_156_);
return v_r_157_;
}
}
LEAN_EXPORT lean_object* l_Array_uget___boxed(lean_object* v_00_u03b1_162_, lean_object* v_xs_163_, lean_object* v_i_164_, lean_object* v_h_165_){
_start:
{
size_t v_i_boxed_166_; lean_object* v_res_167_; 
v_i_boxed_166_ = lean_unbox_usize(v_i_164_);
lean_dec(v_i_164_);
v_res_167_ = lean_array_uget(v_xs_163_, v_i_boxed_166_);
lean_dec_ref(v_xs_163_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Array_ugetBorrowed___boxed(lean_object* v_00_u03b1_172_, lean_object* v_xs_173_, lean_object* v_i_174_, lean_object* v_h_175_){
_start:
{
size_t v_i_boxed_176_; lean_object* v_res_177_; 
v_i_boxed_176_ = lean_unbox_usize(v_i_174_);
lean_dec(v_i_174_);
v_res_177_ = lean_array_uget_borrowed(v_xs_173_, v_i_boxed_176_);
lean_dec_ref(v_xs_173_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Array_uset___boxed(lean_object* v_00_u03b1_183_, lean_object* v_xs_184_, lean_object* v_i_185_, lean_object* v_v_186_, lean_object* v_h_187_){
_start:
{
size_t v_i_boxed_188_; lean_object* v_res_189_; 
v_i_boxed_188_ = lean_unbox_usize(v_i_185_);
lean_dec(v_i_185_);
v_res_189_ = lean_array_uset(v_xs_184_, v_i_boxed_188_, v_v_186_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Array_pop___boxed(lean_object* v_00_u03b1_192_, lean_object* v_xs_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = lean_array_pop(v_xs_193_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l_Array_replicate___boxed(lean_object* v_00_u03b1_198_, lean_object* v_n_199_, lean_object* v_v_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = lean_mk_array(v_n_199_, v_v_200_);
return v_res_201_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__9(void){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_221_ = ((lean_object*)(l_Array_swap___auto__1___closed__8));
v___x_222_ = l_Lean_mkAtom(v___x_221_);
return v___x_222_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__10(void){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = lean_obj_once(&l_Array_swap___auto__1___closed__9, &l_Array_swap___auto__1___closed__9_once, _init_l_Array_swap___auto__1___closed__9);
v___x_224_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_225_ = lean_array_push(v___x_224_, v___x_223_);
return v___x_225_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__11(void){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_226_ = lean_obj_once(&l_Array_swap___auto__1___closed__10, &l_Array_swap___auto__1___closed__10_once, _init_l_Array_swap___auto__1___closed__10);
v___x_227_ = ((lean_object*)(l_Array_swap___auto__1___closed__7));
v___x_228_ = lean_box(2);
v___x_229_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v___x_227_);
lean_ctor_set(v___x_229_, 2, v___x_226_);
return v___x_229_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__12(void){
_start:
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_230_ = lean_obj_once(&l_Array_swap___auto__1___closed__11, &l_Array_swap___auto__1___closed__11_once, _init_l_Array_swap___auto__1___closed__11);
v___x_231_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_232_ = lean_array_push(v___x_231_, v___x_230_);
return v___x_232_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__13(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_233_ = lean_obj_once(&l_Array_swap___auto__1___closed__12, &l_Array_swap___auto__1___closed__12_once, _init_l_Array_swap___auto__1___closed__12);
v___x_234_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13));
v___x_235_ = lean_box(2);
v___x_236_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
lean_ctor_set(v___x_236_, 1, v___x_234_);
lean_ctor_set(v___x_236_, 2, v___x_233_);
return v___x_236_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__14(void){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_237_ = lean_obj_once(&l_Array_swap___auto__1___closed__13, &l_Array_swap___auto__1___closed__13_once, _init_l_Array_swap___auto__1___closed__13);
v___x_238_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_239_ = lean_array_push(v___x_238_, v___x_237_);
return v___x_239_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__15(void){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_240_ = lean_obj_once(&l_Array_swap___auto__1___closed__14, &l_Array_swap___auto__1___closed__14_once, _init_l_Array_swap___auto__1___closed__14);
v___x_241_ = ((lean_object*)(l_Array_swap___auto__1___closed__5));
v___x_242_ = lean_box(2);
v___x_243_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_243_, 0, v___x_242_);
lean_ctor_set(v___x_243_, 1, v___x_241_);
lean_ctor_set(v___x_243_, 2, v___x_240_);
return v___x_243_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__16(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_244_ = lean_obj_once(&l_Array_swap___auto__1___closed__15, &l_Array_swap___auto__1___closed__15_once, _init_l_Array_swap___auto__1___closed__15);
v___x_245_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_246_ = lean_array_push(v___x_245_, v___x_244_);
return v___x_246_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__17(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_247_ = lean_obj_once(&l_Array_swap___auto__1___closed__16, &l_Array_swap___auto__1___closed__16_once, _init_l_Array_swap___auto__1___closed__16);
v___x_248_ = ((lean_object*)(l_Array_swap___auto__1___closed__2));
v___x_249_ = lean_box(2);
v___x_250_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_250_, 0, v___x_249_);
lean_ctor_set(v___x_250_, 1, v___x_248_);
lean_ctor_set(v___x_250_, 2, v___x_247_);
return v___x_250_;
}
}
static lean_object* _init_l_Array_swap___auto__1(void){
_start:
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_251_;
}
}
static lean_object* _init_l_Array_swap___auto__3(void){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Array_swap___boxed(lean_object* v_00_u03b1_259_, lean_object* v_xs_260_, lean_object* v_i_261_, lean_object* v_j_262_, lean_object* v_hi_263_, lean_object* v_hj_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = lean_array_fswap(v_xs_260_, v_i_261_, v_j_262_);
lean_dec(v_j_262_);
lean_dec(v_i_261_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l_Array_swapIfInBounds___boxed(lean_object* v_00_u03b1_270_, lean_object* v_xs_271_, lean_object* v_i_272_, lean_object* v_j_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = lean_array_swap(v_xs_271_, v_i_272_, v_j_273_);
lean_dec(v_j_273_);
lean_dec(v_i_272_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___lam__0(lean_object* v_xs_275_, size_t v_i_276_, lean_object* v_h_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = lean_array_uget_borrowed(v_xs_275_, v_i_276_);
lean_inc(v___x_278_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___lam__0___boxed(lean_object* v_xs_279_, lean_object* v_i_280_, lean_object* v_h_281_){
_start:
{
size_t v_i_boxed_282_; lean_object* v_res_283_; 
v_i_boxed_282_ = lean_unbox_usize(v_i_280_);
lean_dec(v_i_280_);
v_res_283_ = l_Array_instGetElemUSizeLtNatToNatSize___lam__0(v_xs_279_, v_i_boxed_282_, v_h_281_);
lean_dec_ref(v_xs_279_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize(lean_object* v_00_u03b1_285_){
_start:
{
lean_object* v___f_286_; 
v___f_286_ = ((lean_object*)(l_Array_instGetElemUSizeLtNatToNatSize___closed__0));
return v___f_286_;
}
}
LEAN_EXPORT lean_object* l_Array_instEmptyCollection(lean_object* v_00_u03b1_289_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Array_instInhabited(lean_object* v_00_u03b1_291_){
_start:
{
lean_object* v___x_292_; 
v___x_292_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
return v___x_292_;
}
}
LEAN_EXPORT uint8_t l_Array_isEmpty___redArg(lean_object* v_xs_293_){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_294_ = lean_array_get_size(v_xs_293_);
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_nat_dec_eq(v___x_294_, v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Array_isEmpty___redArg___boxed(lean_object* v_xs_297_){
_start:
{
uint8_t v_res_298_; lean_object* v_r_299_; 
v_res_298_ = l_Array_isEmpty___redArg(v_xs_297_);
lean_dec_ref(v_xs_297_);
v_r_299_ = lean_box(v_res_298_);
return v_r_299_;
}
}
LEAN_EXPORT uint8_t l_Array_isEmpty(lean_object* v_00_u03b1_300_, lean_object* v_xs_301_){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_302_ = lean_array_get_size(v_xs_301_);
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_nat_dec_eq(v___x_302_, v___x_303_);
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l_Array_isEmpty___boxed(lean_object* v_00_u03b1_305_, lean_object* v_xs_306_){
_start:
{
uint8_t v_res_307_; lean_object* v_r_308_; 
v_res_307_ = l_Array_isEmpty(v_00_u03b1_305_, v_xs_306_);
lean_dec_ref(v_xs_306_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___redArg(lean_object* v_xs_309_, lean_object* v_ys_310_, lean_object* v_p_311_, lean_object* v_x_312_){
_start:
{
lean_object* v_zero_313_; uint8_t v_isZero_314_; 
v_zero_313_ = lean_unsigned_to_nat(0u);
v_isZero_314_ = lean_nat_dec_eq(v_x_312_, v_zero_313_);
if (v_isZero_314_ == 1)
{
lean_dec(v_x_312_);
lean_dec_ref(v_p_311_);
return v_isZero_314_;
}
else
{
lean_object* v_one_315_; lean_object* v_n_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; uint8_t v___x_320_; 
v_one_315_ = lean_unsigned_to_nat(1u);
v_n_316_ = lean_nat_sub(v_x_312_, v_one_315_);
lean_dec(v_x_312_);
v___x_317_ = lean_array_fget_borrowed(v_xs_309_, v_n_316_);
v___x_318_ = lean_array_fget_borrowed(v_ys_310_, v_n_316_);
lean_inc_ref(v_p_311_);
lean_inc(v___x_318_);
lean_inc(v___x_317_);
v___x_319_ = lean_apply_2(v_p_311_, v___x_317_, v___x_318_);
v___x_320_ = lean_unbox(v___x_319_);
if (v___x_320_ == 0)
{
uint8_t v___x_321_; 
lean_dec(v_n_316_);
lean_dec_ref(v_p_311_);
v___x_321_ = lean_unbox(v___x_319_);
return v___x_321_;
}
else
{
v_x_312_ = v_n_316_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___redArg___boxed(lean_object* v_xs_323_, lean_object* v_ys_324_, lean_object* v_p_325_, lean_object* v_x_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_Array_isEqvAux___redArg(v_xs_323_, v_ys_324_, v_p_325_, v_x_326_);
lean_dec_ref(v_ys_324_);
lean_dec_ref(v_xs_323_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux(lean_object* v_00_u03b1_329_, lean_object* v_xs_330_, lean_object* v_ys_331_, lean_object* v_hsz_332_, lean_object* v_p_333_, lean_object* v_x_334_, lean_object* v_x_335_){
_start:
{
uint8_t v___x_336_; 
v___x_336_ = l_Array_isEqvAux___redArg(v_xs_330_, v_ys_331_, v_p_333_, v_x_334_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___boxed(lean_object* v_00_u03b1_337_, lean_object* v_xs_338_, lean_object* v_ys_339_, lean_object* v_hsz_340_, lean_object* v_p_341_, lean_object* v_x_342_, lean_object* v_x_343_){
_start:
{
uint8_t v_res_344_; lean_object* v_r_345_; 
v_res_344_ = l_Array_isEqvAux(v_00_u03b1_337_, v_xs_338_, v_ys_339_, v_hsz_340_, v_p_341_, v_x_342_, v_x_343_);
lean_dec_ref(v_ys_339_);
lean_dec_ref(v_xs_338_);
v_r_345_ = lean_box(v_res_344_);
return v_r_345_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqv___redArg(lean_object* v_xs_346_, lean_object* v_ys_347_, lean_object* v_p_348_){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_349_ = lean_array_get_size(v_xs_346_);
v___x_350_ = lean_array_get_size(v_ys_347_);
v___x_351_ = lean_nat_dec_eq(v___x_349_, v___x_350_);
if (v___x_351_ == 0)
{
lean_dec_ref(v_p_348_);
return v___x_351_;
}
else
{
uint8_t v___x_352_; 
v___x_352_ = l_Array_isEqvAux___redArg(v_xs_346_, v_ys_347_, v_p_348_, v___x_349_);
return v___x_352_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqv___redArg___boxed(lean_object* v_xs_353_, lean_object* v_ys_354_, lean_object* v_p_355_){
_start:
{
uint8_t v_res_356_; lean_object* v_r_357_; 
v_res_356_ = l_Array_isEqv___redArg(v_xs_353_, v_ys_354_, v_p_355_);
lean_dec_ref(v_ys_354_);
lean_dec_ref(v_xs_353_);
v_r_357_ = lean_box(v_res_356_);
return v_r_357_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqv(lean_object* v_00_u03b1_358_, lean_object* v_xs_359_, lean_object* v_ys_360_, lean_object* v_p_361_){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v___x_362_ = lean_array_get_size(v_xs_359_);
v___x_363_ = lean_array_get_size(v_ys_360_);
v___x_364_ = lean_nat_dec_eq(v___x_362_, v___x_363_);
if (v___x_364_ == 0)
{
lean_dec_ref(v_p_361_);
return v___x_364_;
}
else
{
uint8_t v___x_365_; 
v___x_365_ = l_Array_isEqvAux___redArg(v_xs_359_, v_ys_360_, v_p_361_, v___x_362_);
return v___x_365_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqv___boxed(lean_object* v_00_u03b1_366_, lean_object* v_xs_367_, lean_object* v_ys_368_, lean_object* v_p_369_){
_start:
{
uint8_t v_res_370_; lean_object* v_r_371_; 
v_res_370_ = l_Array_isEqv(v_00_u03b1_366_, v_xs_367_, v_ys_368_, v_p_369_);
lean_dec_ref(v_ys_368_);
lean_dec_ref(v_xs_367_);
v_r_371_ = lean_box(v_res_370_);
return v_r_371_;
}
}
LEAN_EXPORT uint8_t l_Array_instBEq___redArg___lam__0(lean_object* v_inst_372_, lean_object* v_xs_373_, lean_object* v_ys_374_){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v___x_375_ = lean_array_get_size(v_xs_373_);
v___x_376_ = lean_array_get_size(v_ys_374_);
v___x_377_ = lean_nat_dec_eq(v___x_375_, v___x_376_);
if (v___x_377_ == 0)
{
lean_dec_ref(v_inst_372_);
return v___x_377_;
}
else
{
uint8_t v___x_378_; 
v___x_378_ = l_Array_isEqvAux___redArg(v_xs_373_, v_ys_374_, v_inst_372_, v___x_375_);
return v___x_378_;
}
}
}
LEAN_EXPORT lean_object* l_Array_instBEq___redArg___lam__0___boxed(lean_object* v_inst_379_, lean_object* v_xs_380_, lean_object* v_ys_381_){
_start:
{
uint8_t v_res_382_; lean_object* v_r_383_; 
v_res_382_ = l_Array_instBEq___redArg___lam__0(v_inst_379_, v_xs_380_, v_ys_381_);
lean_dec_ref(v_ys_381_);
lean_dec_ref(v_xs_380_);
v_r_383_ = lean_box(v_res_382_);
return v_r_383_;
}
}
LEAN_EXPORT lean_object* l_Array_instBEq___redArg(lean_object* v_inst_384_){
_start:
{
lean_object* v___f_385_; 
v___f_385_ = lean_alloc_closure((void*)(l_Array_instBEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_385_, 0, v_inst_384_);
return v___f_385_;
}
}
LEAN_EXPORT lean_object* l_Array_instBEq(lean_object* v_00_u03b1_386_, lean_object* v_inst_387_){
_start:
{
lean_object* v___f_388_; 
v___f_388_ = lean_alloc_closure((void*)(l_Array_instBEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_388_, 0, v_inst_387_);
return v___f_388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg(lean_object* v_n_389_, lean_object* v_f_390_, lean_object* v_acc_391_, lean_object* v_i_392_){
_start:
{
lean_object* v_zero_393_; uint8_t v_isZero_394_; 
v_zero_393_ = lean_unsigned_to_nat(0u);
v_isZero_394_ = lean_nat_dec_eq(v_i_392_, v_zero_393_);
if (v_isZero_394_ == 1)
{
lean_dec(v_i_392_);
lean_dec(v_f_390_);
return v_acc_391_;
}
else
{
lean_object* v_one_395_; lean_object* v_n_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v_one_395_ = lean_unsigned_to_nat(1u);
v_n_396_ = lean_nat_sub(v_i_392_, v_one_395_);
lean_dec(v_i_392_);
v___x_397_ = lean_nat_sub(v_n_389_, v_n_396_);
v___x_398_ = lean_nat_sub(v___x_397_, v_one_395_);
lean_dec(v___x_397_);
lean_inc(v_f_390_);
v___x_399_ = lean_apply_1(v_f_390_, v___x_398_);
v___x_400_ = lean_array_push(v_acc_391_, v___x_399_);
v_acc_391_ = v___x_400_;
v_i_392_ = v_n_396_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg___boxed(lean_object* v_n_402_, lean_object* v_f_403_, lean_object* v_acc_404_, lean_object* v_i_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg(v_n_402_, v_f_403_, v_acc_404_, v_i_405_);
lean_dec(v_n_402_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go(lean_object* v_00_u03b1_407_, lean_object* v_n_408_, lean_object* v_f_409_, lean_object* v_acc_410_, lean_object* v_i_411_, lean_object* v_a_412_){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg(v_n_408_, v_f_409_, v_acc_410_, v_i_411_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_ofFn_go___boxed(lean_object* v_00_u03b1_414_, lean_object* v_n_415_, lean_object* v_f_416_, lean_object* v_acc_417_, lean_object* v_i_418_, lean_object* v_a_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l___private_Init_Data_Array_Basic_0__Array_ofFn_go(v_00_u03b1_414_, v_n_415_, v_f_416_, v_acc_417_, v_i_418_, v_a_419_);
lean_dec(v_n_415_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn___redArg(lean_object* v_n_421_, lean_object* v_f_422_){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = lean_mk_empty_array_with_capacity(v_n_421_);
lean_inc(v_n_421_);
v___x_424_ = l___private_Init_Data_Array_Basic_0__Array_ofFn_go___redArg(v_n_421_, v_f_422_, v___x_423_, v_n_421_);
lean_dec(v_n_421_);
return v___x_424_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn(lean_object* v_00_u03b1_425_, lean_object* v_n_426_, lean_object* v_f_427_){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = l_Array_ofFn___redArg(v_n_426_, v_f_427_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Array_range___lam__0(lean_object* v_i_429_){
_start:
{
lean_inc(v_i_429_);
return v_i_429_;
}
}
LEAN_EXPORT lean_object* l_Array_range___lam__0___boxed(lean_object* v_i_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Array_range___lam__0(v_i_430_);
lean_dec(v_i_430_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Array_range(lean_object* v_n_433_){
_start:
{
lean_object* v___f_434_; lean_object* v___x_435_; 
v___f_434_ = ((lean_object*)(l_Array_range___closed__0));
v___x_435_ = l_Array_ofFn___redArg(v_n_433_, v___f_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0(lean_object* v_step_436_, lean_object* v_start_437_, lean_object* v_i_438_){
_start:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = lean_nat_mul(v_step_436_, v_i_438_);
v___x_440_ = lean_nat_add(v_start_437_, v___x_439_);
lean_dec(v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0___boxed(lean_object* v_step_441_, lean_object* v_start_442_, lean_object* v_i_443_){
_start:
{
lean_object* v_res_444_; 
v_res_444_ = l_Array_range_x27___lam__0(v_step_441_, v_start_442_, v_i_443_);
lean_dec(v_i_443_);
lean_dec(v_start_442_);
lean_dec(v_step_441_);
return v_res_444_;
}
}
LEAN_EXPORT lean_object* l_Array_range_x27(lean_object* v_start_445_, lean_object* v_size_446_, lean_object* v_step_447_){
_start:
{
lean_object* v___f_448_; lean_object* v___x_449_; 
v___f_448_ = lean_alloc_closure((void*)(l_Array_range_x27___lam__0___boxed), 3, 2);
lean_closure_set(v___f_448_, 0, v_step_447_);
lean_closure_set(v___f_448_, 1, v_start_445_);
v___x_449_ = l_Array_ofFn___redArg(v_size_446_, v___f_448_);
return v___x_449_;
}
}
LEAN_EXPORT lean_object* l_Array_singleton___redArg(lean_object* v_v_450_){
_start:
{
lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v___x_451_ = lean_unsigned_to_nat(1u);
v___x_452_ = lean_mk_empty_array_with_capacity(v___x_451_);
v___x_453_ = lean_array_push(v___x_452_, v_v_450_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Array_singleton(lean_object* v_00_u03b1_454_, lean_object* v_v_455_){
_start:
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
v___x_456_ = lean_unsigned_to_nat(1u);
v___x_457_ = lean_mk_empty_array_with_capacity(v___x_456_);
v___x_458_ = lean_array_push(v___x_457_, v_v_455_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21___redArg(lean_object* v_inst_459_, lean_object* v_xs_460_){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_461_ = lean_array_get_size(v_xs_460_);
v___x_462_ = lean_unsigned_to_nat(1u);
v___x_463_ = lean_nat_sub(v___x_461_, v___x_462_);
v___x_464_ = lean_array_get_borrowed(v_inst_459_, v_xs_460_, v___x_463_);
lean_dec(v___x_463_);
lean_inc(v___x_464_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21___redArg___boxed(lean_object* v_inst_465_, lean_object* v_xs_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_Array_back_x21___redArg(v_inst_465_, v_xs_466_);
lean_dec_ref(v_xs_466_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21(lean_object* v_00_u03b1_468_, lean_object* v_inst_469_, lean_object* v_xs_470_){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_471_ = lean_array_get_size(v_xs_470_);
v___x_472_ = lean_unsigned_to_nat(1u);
v___x_473_ = lean_nat_sub(v___x_471_, v___x_472_);
v___x_474_ = lean_array_get_borrowed(v_inst_469_, v_xs_470_, v___x_473_);
lean_dec(v___x_473_);
lean_inc(v___x_474_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21___boxed(lean_object* v_00_u03b1_475_, lean_object* v_inst_476_, lean_object* v_xs_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l_Array_back_x21(v_00_u03b1_475_, v_inst_476_, v_xs_477_);
lean_dec_ref(v_xs_477_);
return v_res_478_;
}
}
static lean_object* _init_l_Array_back___auto__1(void){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Array_back___redArg(lean_object* v_xs_480_){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_481_ = lean_array_get_size(v_xs_480_);
v___x_482_ = lean_unsigned_to_nat(1u);
v___x_483_ = lean_nat_sub(v___x_481_, v___x_482_);
v___x_484_ = lean_array_fget_borrowed(v_xs_480_, v___x_483_);
lean_dec(v___x_483_);
lean_inc(v___x_484_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Array_back___redArg___boxed(lean_object* v_xs_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Array_back___redArg(v_xs_485_);
lean_dec_ref(v_xs_485_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l_Array_back(lean_object* v_00_u03b1_487_, lean_object* v_xs_488_, lean_object* v_h_489_){
_start:
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_490_ = lean_array_get_size(v_xs_488_);
v___x_491_ = lean_unsigned_to_nat(1u);
v___x_492_ = lean_nat_sub(v___x_490_, v___x_491_);
v___x_493_ = lean_array_fget_borrowed(v_xs_488_, v___x_492_);
lean_dec(v___x_492_);
lean_inc(v___x_493_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_Array_back___boxed(lean_object* v_00_u03b1_494_, lean_object* v_xs_495_, lean_object* v_h_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_Array_back(v_00_u03b1_494_, v_xs_495_, v_h_496_);
lean_dec_ref(v_xs_495_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg(lean_object* v_xs_498_){
_start:
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_499_ = lean_array_get_size(v_xs_498_);
v___x_500_ = lean_unsigned_to_nat(1u);
v___x_501_ = lean_nat_sub(v___x_499_, v___x_500_);
v___x_502_ = lean_nat_dec_lt(v___x_501_, v___x_499_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; 
lean_dec(v___x_501_);
v___x_503_ = lean_box(0);
return v___x_503_;
}
else
{
lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_504_ = lean_array_fget_borrowed(v_xs_498_, v___x_501_);
lean_dec(v___x_501_);
lean_inc(v___x_504_);
v___x_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
return v___x_505_;
}
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg___boxed(lean_object* v_xs_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_Array_back_x3f___redArg(v_xs_506_);
lean_dec_ref(v_xs_506_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f(lean_object* v_00_u03b1_508_, lean_object* v_xs_509_){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_510_ = lean_array_get_size(v_xs_509_);
v___x_511_ = lean_unsigned_to_nat(1u);
v___x_512_ = lean_nat_sub(v___x_510_, v___x_511_);
v___x_513_ = lean_nat_dec_lt(v___x_512_, v___x_510_);
if (v___x_513_ == 0)
{
lean_object* v___x_514_; 
lean_dec(v___x_512_);
v___x_514_ = lean_box(0);
return v___x_514_;
}
else
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = lean_array_fget_borrowed(v_xs_509_, v___x_512_);
lean_dec(v___x_512_);
lean_inc(v___x_515_);
v___x_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_516_, 0, v___x_515_);
return v___x_516_;
}
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f___boxed(lean_object* v_00_u03b1_517_, lean_object* v_xs_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Array_back_x3f(v_00_u03b1_517_, v_xs_518_);
lean_dec_ref(v_xs_518_);
return v_res_519_;
}
}
static lean_object* _init_l_Array_swapAt___auto__1(void){
_start:
{
lean_object* v___x_520_; 
v___x_520_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt___redArg(lean_object* v_xs_521_, lean_object* v_i_522_, lean_object* v_v_523_){
_start:
{
lean_object* v_e_524_; lean_object* v_xs_x27_525_; lean_object* v___x_526_; 
v_e_524_ = lean_array_fget(v_xs_521_, v_i_522_);
v_xs_x27_525_ = lean_array_fset(v_xs_521_, v_i_522_, v_v_523_);
v___x_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_526_, 0, v_e_524_);
lean_ctor_set(v___x_526_, 1, v_xs_x27_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt___redArg___boxed(lean_object* v_xs_527_, lean_object* v_i_528_, lean_object* v_v_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = l_Array_swapAt___redArg(v_xs_527_, v_i_528_, v_v_529_);
lean_dec(v_i_528_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt(lean_object* v_00_u03b1_531_, lean_object* v_xs_532_, lean_object* v_i_533_, lean_object* v_v_534_, lean_object* v_hi_535_){
_start:
{
lean_object* v_e_536_; lean_object* v_xs_x27_537_; lean_object* v___x_538_; 
v_e_536_ = lean_array_fget(v_xs_532_, v_i_533_);
v_xs_x27_537_ = lean_array_fset(v_xs_532_, v_i_533_, v_v_534_);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v_e_536_);
lean_ctor_set(v___x_538_, 1, v_xs_x27_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt___boxed(lean_object* v_00_u03b1_539_, lean_object* v_xs_540_, lean_object* v_i_541_, lean_object* v_v_542_, lean_object* v_hi_543_){
_start:
{
lean_object* v_res_544_; 
v_res_544_ = l_Array_swapAt(v_00_u03b1_539_, v_xs_540_, v_i_541_, v_v_542_, v_hi_543_);
lean_dec(v_i_541_);
return v_res_544_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt_x21___redArg(lean_object* v_xs_549_, lean_object* v_i_550_, lean_object* v_v_551_){
_start:
{
lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_552_ = lean_array_get_size(v_xs_549_);
v___x_553_ = lean_nat_dec_lt(v_i_550_, v___x_552_);
if (v___x_553_ == 0)
{
lean_object* v_this_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v_this_554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_this_554_, 0, v_v_551_);
lean_ctor_set(v_this_554_, 1, v_xs_549_);
v___x_555_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_556_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__1));
v___x_557_ = lean_unsigned_to_nat(438u);
v___x_558_ = lean_unsigned_to_nat(4u);
v___x_559_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__2));
v___x_560_ = l_Nat_reprFast(v_i_550_);
v___x_561_ = lean_string_append(v___x_559_, v___x_560_);
lean_dec_ref(v___x_560_);
v___x_562_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__3));
v___x_563_ = lean_string_append(v___x_561_, v___x_562_);
v___x_564_ = l_mkPanicMessageWithDecl(v___x_555_, v___x_556_, v___x_557_, v___x_558_, v___x_563_);
lean_dec_ref(v___x_563_);
v___x_565_ = l_panic___redArg(v_this_554_, v___x_564_);
return v___x_565_;
}
else
{
lean_object* v_e_566_; lean_object* v_xs_x27_567_; lean_object* v___x_568_; 
v_e_566_ = lean_array_fget(v_xs_549_, v_i_550_);
v_xs_x27_567_ = lean_array_fset(v_xs_549_, v_i_550_, v_v_551_);
lean_dec(v_i_550_);
v___x_568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_568_, 0, v_e_566_);
lean_ctor_set(v___x_568_, 1, v_xs_x27_567_);
return v___x_568_;
}
}
}
LEAN_EXPORT lean_object* l_Array_swapAt_x21(lean_object* v_00_u03b1_569_, lean_object* v_xs_570_, lean_object* v_i_571_, lean_object* v_v_572_){
_start:
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = lean_array_get_size(v_xs_570_);
v___x_574_ = lean_nat_dec_lt(v_i_571_, v___x_573_);
if (v___x_574_ == 0)
{
lean_object* v_this_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v_this_575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_this_575_, 0, v_v_572_);
lean_ctor_set(v_this_575_, 1, v_xs_570_);
v___x_576_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_577_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__1));
v___x_578_ = lean_unsigned_to_nat(438u);
v___x_579_ = lean_unsigned_to_nat(4u);
v___x_580_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__2));
v___x_581_ = l_Nat_reprFast(v_i_571_);
v___x_582_ = lean_string_append(v___x_580_, v___x_581_);
lean_dec_ref(v___x_581_);
v___x_583_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__3));
v___x_584_ = lean_string_append(v___x_582_, v___x_583_);
v___x_585_ = l_mkPanicMessageWithDecl(v___x_576_, v___x_577_, v___x_578_, v___x_579_, v___x_584_);
lean_dec_ref(v___x_584_);
v___x_586_ = l_panic___redArg(v_this_575_, v___x_585_);
return v___x_586_;
}
else
{
lean_object* v_e_587_; lean_object* v_xs_x27_588_; lean_object* v___x_589_; 
v_e_587_ = lean_array_fget(v_xs_570_, v_i_571_);
v_xs_x27_588_ = lean_array_fset(v_xs_570_, v_i_571_, v_v_572_);
lean_dec(v_i_571_);
v___x_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_589_, 0, v_e_587_);
lean_ctor_set(v___x_589_, 1, v_xs_x27_588_);
return v___x_589_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(lean_object* v_x_590_, lean_object* v_x_591_){
_start:
{
lean_object* v_zero_592_; uint8_t v_isZero_593_; 
v_zero_592_ = lean_unsigned_to_nat(0u);
v_isZero_593_ = lean_nat_dec_eq(v_x_590_, v_zero_592_);
if (v_isZero_593_ == 1)
{
lean_dec(v_x_590_);
return v_x_591_;
}
else
{
lean_object* v_one_594_; lean_object* v_n_595_; lean_object* v___x_596_; 
v_one_594_ = lean_unsigned_to_nat(1u);
v_n_595_ = lean_nat_sub(v_x_590_, v_one_594_);
lean_dec(v_x_590_);
v___x_596_ = lean_array_pop(v_x_591_);
v_x_590_ = v_n_595_;
v_x_591_ = v___x_596_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop(lean_object* v_00_u03b1_598_, lean_object* v_x_599_, lean_object* v_x_600_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(v_x_599_, v_x_600_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink___redArg(lean_object* v_xs_602_, lean_object* v_n_603_){
_start:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_604_ = lean_array_get_size(v_xs_602_);
v___x_605_ = lean_nat_sub(v___x_604_, v_n_603_);
v___x_606_ = l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(v___x_605_, v_xs_602_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink___redArg___boxed(lean_object* v_xs_607_, lean_object* v_n_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = l_Array_shrink___redArg(v_xs_607_, v_n_608_);
lean_dec(v_n_608_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink(lean_object* v_00_u03b1_610_, lean_object* v_xs_611_, lean_object* v_n_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Array_shrink___redArg(v_xs_611_, v_n_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink___boxed(lean_object* v_00_u03b1_614_, lean_object* v_xs_615_, lean_object* v_n_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_Array_shrink(v_00_u03b1_614_, v_xs_615_, v_n_616_);
lean_dec(v_n_616_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_Array_take___redArg(lean_object* v_xs_618_, lean_object* v_i_619_){
_start:
{
lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_620_ = lean_unsigned_to_nat(0u);
v___x_621_ = l_Array_extract___redArg(v_xs_618_, v___x_620_, v_i_619_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Array_take___redArg___boxed(lean_object* v_xs_622_, lean_object* v_i_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_Array_take___redArg(v_xs_622_, v_i_623_);
lean_dec_ref(v_xs_622_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Array_take(lean_object* v_00_u03b1_625_, lean_object* v_xs_626_, lean_object* v_i_627_){
_start:
{
lean_object* v___x_628_; lean_object* v___x_629_; 
v___x_628_ = lean_unsigned_to_nat(0u);
v___x_629_ = l_Array_extract___redArg(v_xs_626_, v___x_628_, v_i_627_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Array_take___boxed(lean_object* v_00_u03b1_630_, lean_object* v_xs_631_, lean_object* v_i_632_){
_start:
{
lean_object* v_res_633_; 
v_res_633_ = l_Array_take(v_00_u03b1_630_, v_xs_631_, v_i_632_);
lean_dec_ref(v_xs_631_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_Array_drop___redArg(lean_object* v_xs_634_, lean_object* v_i_635_){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_636_ = lean_array_get_size(v_xs_634_);
v___x_637_ = l_Array_extract___redArg(v_xs_634_, v_i_635_, v___x_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_Array_drop___redArg___boxed(lean_object* v_xs_638_, lean_object* v_i_639_){
_start:
{
lean_object* v_res_640_; 
v_res_640_ = l_Array_drop___redArg(v_xs_638_, v_i_639_);
lean_dec_ref(v_xs_638_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l_Array_drop(lean_object* v_00_u03b1_641_, lean_object* v_xs_642_, lean_object* v_i_643_){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; 
v___x_644_ = lean_array_get_size(v_xs_642_);
v___x_645_ = l_Array_extract___redArg(v_xs_642_, v_i_643_, v___x_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l_Array_drop___boxed(lean_object* v_00_u03b1_646_, lean_object* v_xs_647_, lean_object* v_i_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Array_drop(v_00_u03b1_646_, v_xs_647_, v_i_648_);
lean_dec_ref(v_xs_647_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0(lean_object* v_toApplicative_650_, lean_object* v_xs_x27_651_, lean_object* v_i_652_, lean_object* v_v_653_){
_start:
{
lean_object* v_toPure_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v_toPure_654_ = lean_ctor_get(v_toApplicative_650_, 1);
lean_inc(v_toPure_654_);
lean_dec_ref(v_toApplicative_650_);
v___x_655_ = lean_array_fset(v_xs_x27_651_, v_i_652_, v_v_653_);
v___x_656_ = lean_apply_2(v_toPure_654_, lean_box(0), v___x_655_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0___boxed(lean_object* v_toApplicative_657_, lean_object* v_xs_x27_658_, lean_object* v_i_659_, lean_object* v_v_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Array_modifyMUnsafe___redArg___lam__0(v_toApplicative_657_, v_xs_x27_658_, v_i_659_, v_v_660_);
lean_dec(v_i_659_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg(lean_object* v_inst_662_, lean_object* v_xs_663_, lean_object* v_i_664_, lean_object* v_f_665_){
_start:
{
lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_666_ = lean_array_get_size(v_xs_663_);
v___x_667_ = lean_nat_dec_lt(v_i_664_, v___x_666_);
if (v___x_667_ == 0)
{
lean_object* v_toApplicative_668_; lean_object* v_toPure_669_; lean_object* v___x_670_; 
lean_dec(v_f_665_);
lean_dec(v_i_664_);
v_toApplicative_668_ = lean_ctor_get(v_inst_662_, 0);
lean_inc_ref(v_toApplicative_668_);
lean_dec_ref(v_inst_662_);
v_toPure_669_ = lean_ctor_get(v_toApplicative_668_, 1);
lean_inc(v_toPure_669_);
lean_dec_ref(v_toApplicative_668_);
v___x_670_ = lean_apply_2(v_toPure_669_, lean_box(0), v_xs_663_);
return v___x_670_;
}
else
{
lean_object* v_toApplicative_671_; lean_object* v_toBind_672_; lean_object* v_v_673_; lean_object* v___x_674_; lean_object* v_xs_x27_675_; lean_object* v___f_676_; lean_object* v___x_677_; lean_object* v___x_678_; 
v_toApplicative_671_ = lean_ctor_get(v_inst_662_, 0);
lean_inc_ref(v_toApplicative_671_);
v_toBind_672_ = lean_ctor_get(v_inst_662_, 1);
lean_inc(v_toBind_672_);
lean_dec_ref(v_inst_662_);
v_v_673_ = lean_array_fget(v_xs_663_, v_i_664_);
v___x_674_ = lean_box(0);
v_xs_x27_675_ = lean_array_fset(v_xs_663_, v_i_664_, v___x_674_);
v___f_676_ = lean_alloc_closure((void*)(l_Array_modifyMUnsafe___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_676_, 0, v_toApplicative_671_);
lean_closure_set(v___f_676_, 1, v_xs_x27_675_);
lean_closure_set(v___f_676_, 2, v_i_664_);
v___x_677_ = lean_apply_1(v_f_665_, v_v_673_);
v___x_678_ = lean_apply_4(v_toBind_672_, lean_box(0), lean_box(0), v___x_677_, v___f_676_);
return v___x_678_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe(lean_object* v_00_u03b1_679_, lean_object* v_m_680_, lean_object* v_inst_681_, lean_object* v_xs_682_, lean_object* v_i_683_, lean_object* v_f_684_){
_start:
{
lean_object* v___x_685_; uint8_t v___x_686_; 
v___x_685_ = lean_array_get_size(v_xs_682_);
v___x_686_ = lean_nat_dec_lt(v_i_683_, v___x_685_);
if (v___x_686_ == 0)
{
lean_object* v_toApplicative_687_; lean_object* v_toPure_688_; lean_object* v___x_689_; 
lean_dec(v_f_684_);
lean_dec(v_i_683_);
v_toApplicative_687_ = lean_ctor_get(v_inst_681_, 0);
lean_inc_ref(v_toApplicative_687_);
lean_dec_ref(v_inst_681_);
v_toPure_688_ = lean_ctor_get(v_toApplicative_687_, 1);
lean_inc(v_toPure_688_);
lean_dec_ref(v_toApplicative_687_);
v___x_689_ = lean_apply_2(v_toPure_688_, lean_box(0), v_xs_682_);
return v___x_689_;
}
else
{
lean_object* v_toApplicative_690_; lean_object* v_toBind_691_; lean_object* v_v_692_; lean_object* v___x_693_; lean_object* v_xs_x27_694_; lean_object* v___f_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v_toApplicative_690_ = lean_ctor_get(v_inst_681_, 0);
lean_inc_ref(v_toApplicative_690_);
v_toBind_691_ = lean_ctor_get(v_inst_681_, 1);
lean_inc(v_toBind_691_);
lean_dec_ref(v_inst_681_);
v_v_692_ = lean_array_fget(v_xs_682_, v_i_683_);
v___x_693_ = lean_box(0);
v_xs_x27_694_ = lean_array_fset(v_xs_682_, v_i_683_, v___x_693_);
v___f_695_ = lean_alloc_closure((void*)(l_Array_modifyMUnsafe___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_695_, 0, v_toApplicative_690_);
lean_closure_set(v___f_695_, 1, v_xs_x27_694_);
lean_closure_set(v___f_695_, 2, v_i_683_);
v___x_696_ = lean_apply_1(v_f_684_, v_v_692_);
v___x_697_ = lean_apply_4(v_toBind_691_, lean_box(0), lean_box(0), v___x_696_, v___f_695_);
return v___x_697_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modify___redArg(lean_object* v_xs_698_, lean_object* v_i_699_, lean_object* v_f_700_){
_start:
{
lean_object* v___x_701_; uint8_t v___x_702_; 
v___x_701_ = lean_array_get_size(v_xs_698_);
v___x_702_ = lean_nat_dec_lt(v_i_699_, v___x_701_);
if (v___x_702_ == 0)
{
lean_dec(v_f_700_);
return v_xs_698_;
}
else
{
lean_object* v_v_703_; lean_object* v___x_704_; lean_object* v_xs_x27_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
v_v_703_ = lean_array_fget(v_xs_698_, v_i_699_);
v___x_704_ = lean_box(0);
v_xs_x27_705_ = lean_array_fset(v_xs_698_, v_i_699_, v___x_704_);
v___x_706_ = lean_apply_1(v_f_700_, v_v_703_);
v___x_707_ = lean_array_fset(v_xs_x27_705_, v_i_699_, v___x_706_);
return v___x_707_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modify___redArg___boxed(lean_object* v_xs_708_, lean_object* v_i_709_, lean_object* v_f_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l_Array_modify___redArg(v_xs_708_, v_i_709_, v_f_710_);
lean_dec(v_i_709_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l_Array_modify(lean_object* v_00_u03b1_712_, lean_object* v_xs_713_, lean_object* v_i_714_, lean_object* v_f_715_){
_start:
{
lean_object* v___x_716_; uint8_t v___x_717_; 
v___x_716_ = lean_array_get_size(v_xs_713_);
v___x_717_ = lean_nat_dec_lt(v_i_714_, v___x_716_);
if (v___x_717_ == 0)
{
lean_dec(v_f_715_);
return v_xs_713_;
}
else
{
lean_object* v_v_718_; lean_object* v___x_719_; lean_object* v_xs_x27_720_; lean_object* v___x_721_; lean_object* v___x_722_; 
v_v_718_ = lean_array_fget(v_xs_713_, v_i_714_);
v___x_719_ = lean_box(0);
v_xs_x27_720_ = lean_array_fset(v_xs_713_, v_i_714_, v___x_719_);
v___x_721_ = lean_apply_1(v_f_715_, v_v_718_);
v___x_722_ = lean_array_fset(v_xs_x27_720_, v_i_714_, v___x_721_);
return v___x_722_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modify___boxed(lean_object* v_00_u03b1_723_, lean_object* v_xs_724_, lean_object* v_i_725_, lean_object* v_f_726_){
_start:
{
lean_object* v_res_727_; 
v_res_727_ = l_Array_modify(v_00_u03b1_723_, v_xs_724_, v_i_725_, v_f_726_);
lean_dec(v_i_725_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg(lean_object* v_xs_728_, lean_object* v_idx_729_, lean_object* v_f_730_){
_start:
{
lean_object* v___x_731_; uint8_t v___x_732_; 
v___x_731_ = lean_array_get_size(v_xs_728_);
v___x_732_ = lean_nat_dec_lt(v_idx_729_, v___x_731_);
if (v___x_732_ == 0)
{
lean_dec(v_f_730_);
return v_xs_728_;
}
else
{
lean_object* v_v_733_; lean_object* v___x_734_; lean_object* v_xs_x27_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v_v_733_ = lean_array_fget(v_xs_728_, v_idx_729_);
v___x_734_ = lean_box(0);
v_xs_x27_735_ = lean_array_fset(v_xs_728_, v_idx_729_, v___x_734_);
v___x_736_ = lean_apply_1(v_f_730_, v_v_733_);
v___x_737_ = lean_array_fset(v_xs_x27_735_, v_idx_729_, v___x_736_);
return v___x_737_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg___boxed(lean_object* v_xs_738_, lean_object* v_idx_739_, lean_object* v_f_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l_Array_modifyOp___redArg(v_xs_738_, v_idx_739_, v_f_740_);
lean_dec(v_idx_739_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp(lean_object* v_00_u03b1_742_, lean_object* v_xs_743_, lean_object* v_idx_744_, lean_object* v_f_745_){
_start:
{
lean_object* v___x_746_; uint8_t v___x_747_; 
v___x_746_ = lean_array_get_size(v_xs_743_);
v___x_747_ = lean_nat_dec_lt(v_idx_744_, v___x_746_);
if (v___x_747_ == 0)
{
lean_dec(v_f_745_);
return v_xs_743_;
}
else
{
lean_object* v_v_748_; lean_object* v___x_749_; lean_object* v_xs_x27_750_; lean_object* v___x_751_; lean_object* v___x_752_; 
v_v_748_ = lean_array_fget(v_xs_743_, v_idx_744_);
v___x_749_ = lean_box(0);
v_xs_x27_750_ = lean_array_fset(v_xs_743_, v_idx_744_, v___x_749_);
v___x_751_ = lean_apply_1(v_f_745_, v_v_748_);
v___x_752_ = lean_array_fset(v_xs_x27_750_, v_idx_744_, v___x_751_);
return v___x_752_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp___boxed(lean_object* v_00_u03b1_753_, lean_object* v_xs_754_, lean_object* v_idx_755_, lean_object* v_f_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l_Array_modifyOp(v_00_u03b1_753_, v_xs_754_, v_idx_755_, v_f_756_);
lean_dec(v_idx_755_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___lam__0___boxed(lean_object* v_toApplicative_758_, lean_object* v_i_759_, lean_object* v_inst_760_, lean_object* v_as_761_, lean_object* v_f_762_, lean_object* v_sz_763_, lean_object* v_____do__lift_764_){
_start:
{
size_t v_i_boxed_765_; size_t v_sz_boxed_766_; lean_object* v_res_767_; 
v_i_boxed_765_ = lean_unbox_usize(v_i_759_);
lean_dec(v_i_759_);
v_sz_boxed_766_ = lean_unbox_usize(v_sz_763_);
lean_dec(v_sz_763_);
v_res_767_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___lam__0(v_toApplicative_758_, v_i_boxed_765_, v_inst_760_, v_as_761_, v_f_762_, v_sz_boxed_766_, v_____do__lift_764_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(lean_object* v_inst_768_, lean_object* v_as_769_, lean_object* v_f_770_, size_t v_sz_771_, size_t v_i_772_, lean_object* v_b_773_){
_start:
{
uint8_t v___x_774_; 
v___x_774_ = lean_usize_dec_lt(v_i_772_, v_sz_771_);
if (v___x_774_ == 0)
{
lean_object* v_toApplicative_775_; lean_object* v_toPure_776_; lean_object* v___x_777_; 
lean_dec(v_f_770_);
lean_dec_ref(v_as_769_);
v_toApplicative_775_ = lean_ctor_get(v_inst_768_, 0);
lean_inc_ref(v_toApplicative_775_);
lean_dec_ref(v_inst_768_);
v_toPure_776_ = lean_ctor_get(v_toApplicative_775_, 1);
lean_inc(v_toPure_776_);
lean_dec_ref(v_toApplicative_775_);
v___x_777_ = lean_apply_2(v_toPure_776_, lean_box(0), v_b_773_);
return v___x_777_;
}
else
{
lean_object* v_toApplicative_778_; lean_object* v_toBind_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___f_782_; lean_object* v_a_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v_toApplicative_778_ = lean_ctor_get(v_inst_768_, 0);
lean_inc_ref(v_toApplicative_778_);
v_toBind_779_ = lean_ctor_get(v_inst_768_, 1);
lean_inc(v_toBind_779_);
v___x_780_ = lean_box_usize(v_i_772_);
v___x_781_ = lean_box_usize(v_sz_771_);
lean_inc(v_f_770_);
lean_inc_ref(v_as_769_);
v___f_782_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_782_, 0, v_toApplicative_778_);
lean_closure_set(v___f_782_, 1, v___x_780_);
lean_closure_set(v___f_782_, 2, v_inst_768_);
lean_closure_set(v___f_782_, 3, v_as_769_);
lean_closure_set(v___f_782_, 4, v_f_770_);
lean_closure_set(v___f_782_, 5, v___x_781_);
v_a_783_ = lean_array_uget(v_as_769_, v_i_772_);
lean_dec_ref(v_as_769_);
v___x_784_ = lean_apply_3(v_f_770_, v_a_783_, lean_box(0), v_b_773_);
v___x_785_ = lean_apply_4(v_toBind_779_, lean_box(0), lean_box(0), v___x_784_, v___f_782_);
return v___x_785_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___lam__0(lean_object* v_toApplicative_786_, size_t v_i_787_, lean_object* v_inst_788_, lean_object* v_as_789_, lean_object* v_f_790_, size_t v_sz_791_, lean_object* v_____do__lift_792_){
_start:
{
if (lean_obj_tag(v_____do__lift_792_) == 0)
{
lean_object* v_a_793_; lean_object* v_toPure_794_; lean_object* v___x_795_; 
lean_dec(v_f_790_);
lean_dec_ref(v_as_789_);
lean_dec_ref(v_inst_788_);
v_a_793_ = lean_ctor_get(v_____do__lift_792_, 0);
lean_inc(v_a_793_);
lean_dec_ref(v_____do__lift_792_);
v_toPure_794_ = lean_ctor_get(v_toApplicative_786_, 1);
lean_inc(v_toPure_794_);
lean_dec_ref(v_toApplicative_786_);
v___x_795_ = lean_apply_2(v_toPure_794_, lean_box(0), v_a_793_);
return v___x_795_;
}
else
{
lean_object* v_a_796_; size_t v___x_797_; size_t v___x_798_; lean_object* v___x_799_; 
lean_dec_ref(v_toApplicative_786_);
v_a_796_ = lean_ctor_get(v_____do__lift_792_, 0);
lean_inc(v_a_796_);
lean_dec_ref(v_____do__lift_792_);
v___x_797_ = ((size_t)1ULL);
v___x_798_ = lean_usize_add(v_i_787_, v___x_797_);
v___x_799_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_788_, v_as_789_, v_f_790_, v_sz_791_, v___x_798_, v_a_796_);
return v___x_799_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg___boxed(lean_object* v_inst_800_, lean_object* v_as_801_, lean_object* v_f_802_, lean_object* v_sz_803_, lean_object* v_i_804_, lean_object* v_b_805_){
_start:
{
size_t v_sz_boxed_806_; size_t v_i_boxed_807_; lean_object* v_res_808_; 
v_sz_boxed_806_ = lean_unbox_usize(v_sz_803_);
lean_dec(v_sz_803_);
v_i_boxed_807_ = lean_unbox_usize(v_i_804_);
lean_dec(v_i_804_);
v_res_808_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_800_, v_as_801_, v_f_802_, v_sz_boxed_806_, v_i_boxed_807_, v_b_805_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object* v_00_u03b1_809_, lean_object* v_00_u03b2_810_, lean_object* v_m_811_, lean_object* v_inst_812_, lean_object* v_as_813_, lean_object* v_f_814_, size_t v_sz_815_, size_t v_i_816_, lean_object* v_b_817_){
_start:
{
lean_object* v___x_818_; 
v___x_818_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_812_, v_as_813_, v_f_814_, v_sz_815_, v_i_816_, v_b_817_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___boxed(lean_object* v_00_u03b1_819_, lean_object* v_00_u03b2_820_, lean_object* v_m_821_, lean_object* v_inst_822_, lean_object* v_as_823_, lean_object* v_f_824_, lean_object* v_sz_825_, lean_object* v_i_826_, lean_object* v_b_827_){
_start:
{
size_t v_sz_boxed_828_; size_t v_i_boxed_829_; lean_object* v_res_830_; 
v_sz_boxed_828_ = lean_unbox_usize(v_sz_825_);
lean_dec(v_sz_825_);
v_i_boxed_829_ = lean_unbox_usize(v_i_826_);
lean_dec(v_i_826_);
v_res_830_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(v_00_u03b1_819_, v_00_u03b2_820_, v_m_821_, v_inst_822_, v_as_823_, v_f_824_, v_sz_boxed_828_, v_i_boxed_829_, v_b_827_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe___redArg(lean_object* v_inst_831_, lean_object* v_as_832_, lean_object* v_b_833_, lean_object* v_f_834_){
_start:
{
size_t v_sz_835_; size_t v___x_836_; lean_object* v___x_837_; 
v_sz_835_ = lean_array_size(v_as_832_);
v___x_836_ = ((size_t)0ULL);
v___x_837_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_831_, v_as_832_, v_f_834_, v_sz_835_, v___x_836_, v_b_833_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe(lean_object* v_00_u03b1_838_, lean_object* v_00_u03b2_839_, lean_object* v_m_840_, lean_object* v_inst_841_, lean_object* v_as_842_, lean_object* v_b_843_, lean_object* v_f_844_){
_start:
{
size_t v_sz_845_; size_t v___x_846_; lean_object* v___x_847_; 
v_sz_845_ = lean_array_size(v_as_842_);
v___x_846_ = ((size_t)0ULL);
v___x_847_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_841_, v_as_842_, v_f_844_, v_sz_845_, v___x_846_, v_b_843_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg___lam__0___boxed(lean_object* v_toPure_848_, lean_object* v_inst_849_, lean_object* v_as_850_, lean_object* v_f_851_, lean_object* v_n_852_, lean_object* v_____do__lift_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Array_forIn_x27_loop___redArg___lam__0(v_toPure_848_, v_inst_849_, v_as_850_, v_f_851_, v_n_852_, v_____do__lift_853_);
lean_dec(v_n_852_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg(lean_object* v_inst_855_, lean_object* v_as_856_, lean_object* v_f_857_, lean_object* v_i_858_, lean_object* v_b_859_){
_start:
{
lean_object* v_toApplicative_860_; lean_object* v_toBind_861_; lean_object* v_toPure_862_; lean_object* v_zero_863_; uint8_t v_isZero_864_; 
v_toApplicative_860_ = lean_ctor_get(v_inst_855_, 0);
v_toBind_861_ = lean_ctor_get(v_inst_855_, 1);
lean_inc(v_toBind_861_);
v_toPure_862_ = lean_ctor_get(v_toApplicative_860_, 1);
lean_inc(v_toPure_862_);
v_zero_863_ = lean_unsigned_to_nat(0u);
v_isZero_864_ = lean_nat_dec_eq(v_i_858_, v_zero_863_);
if (v_isZero_864_ == 1)
{
lean_object* v___x_865_; 
lean_dec(v_toBind_861_);
lean_dec(v_f_857_);
lean_dec_ref(v_as_856_);
lean_dec_ref(v_inst_855_);
v___x_865_ = lean_apply_2(v_toPure_862_, lean_box(0), v_b_859_);
return v___x_865_;
}
else
{
lean_object* v_one_866_; lean_object* v_n_867_; lean_object* v___f_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
v_one_866_ = lean_unsigned_to_nat(1u);
v_n_867_ = lean_nat_sub(v_i_858_, v_one_866_);
lean_inc(v_n_867_);
lean_inc(v_f_857_);
lean_inc_ref(v_as_856_);
v___f_868_ = lean_alloc_closure((void*)(l_Array_forIn_x27_loop___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_868_, 0, v_toPure_862_);
lean_closure_set(v___f_868_, 1, v_inst_855_);
lean_closure_set(v___f_868_, 2, v_as_856_);
lean_closure_set(v___f_868_, 3, v_f_857_);
lean_closure_set(v___f_868_, 4, v_n_867_);
v___x_869_ = lean_array_get_size(v_as_856_);
v___x_870_ = lean_nat_sub(v___x_869_, v_one_866_);
v___x_871_ = lean_nat_sub(v___x_870_, v_n_867_);
lean_dec(v_n_867_);
lean_dec(v___x_870_);
v___x_872_ = lean_array_fget(v_as_856_, v___x_871_);
lean_dec(v___x_871_);
lean_dec_ref(v_as_856_);
v___x_873_ = lean_apply_3(v_f_857_, v___x_872_, lean_box(0), v_b_859_);
v___x_874_ = lean_apply_4(v_toBind_861_, lean_box(0), lean_box(0), v___x_873_, v___f_868_);
return v___x_874_;
}
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg___lam__0(lean_object* v_toPure_875_, lean_object* v_inst_876_, lean_object* v_as_877_, lean_object* v_f_878_, lean_object* v_n_879_, lean_object* v_____do__lift_880_){
_start:
{
if (lean_obj_tag(v_____do__lift_880_) == 0)
{
lean_object* v_a_881_; lean_object* v___x_882_; 
lean_dec(v_f_878_);
lean_dec_ref(v_as_877_);
lean_dec_ref(v_inst_876_);
v_a_881_ = lean_ctor_get(v_____do__lift_880_, 0);
lean_inc(v_a_881_);
lean_dec_ref(v_____do__lift_880_);
v___x_882_ = lean_apply_2(v_toPure_875_, lean_box(0), v_a_881_);
return v___x_882_;
}
else
{
lean_object* v_a_883_; lean_object* v___x_884_; 
lean_dec(v_toPure_875_);
v_a_883_ = lean_ctor_get(v_____do__lift_880_, 0);
lean_inc(v_a_883_);
lean_dec_ref(v_____do__lift_880_);
v___x_884_ = l_Array_forIn_x27_loop___redArg(v_inst_876_, v_as_877_, v_f_878_, v_n_879_, v_a_883_);
return v___x_884_;
}
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___redArg___boxed(lean_object* v_inst_885_, lean_object* v_as_886_, lean_object* v_f_887_, lean_object* v_i_888_, lean_object* v_b_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l_Array_forIn_x27_loop___redArg(v_inst_885_, v_as_886_, v_f_887_, v_i_888_, v_b_889_);
lean_dec(v_i_888_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop(lean_object* v_00_u03b1_891_, lean_object* v_00_u03b2_892_, lean_object* v_m_893_, lean_object* v_inst_894_, lean_object* v_as_895_, lean_object* v_f_896_, lean_object* v_i_897_, lean_object* v_h_898_, lean_object* v_b_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = l_Array_forIn_x27_loop___redArg(v_inst_894_, v_as_895_, v_f_896_, v_i_897_, v_b_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___boxed(lean_object* v_00_u03b1_901_, lean_object* v_00_u03b2_902_, lean_object* v_m_903_, lean_object* v_inst_904_, lean_object* v_as_905_, lean_object* v_f_906_, lean_object* v_i_907_, lean_object* v_h_908_, lean_object* v_b_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l_Array_forIn_x27_loop(v_00_u03b1_901_, v_00_u03b2_902_, v_m_903_, v_inst_904_, v_as_905_, v_f_906_, v_i_907_, v_h_908_, v_b_909_);
lean_dec(v_i_907_);
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object* v_inst_911_, lean_object* v_00_u03b2_912_, lean_object* v___y_913_, lean_object* v___y_914_, lean_object* v___y_915_){
_start:
{
size_t v_sz_916_; size_t v___x_917_; lean_object* v___x_918_; 
v_sz_916_ = lean_array_size(v___y_913_);
v___x_917_ = ((size_t)0ULL);
v___x_918_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_911_, v___y_913_, v___y_915_, v_sz_916_, v___x_917_, v___y_914_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg(lean_object* v_inst_919_){
_start:
{
lean_object* v___f_920_; 
v___f_920_ = lean_alloc_closure((void*)(l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_920_, 0, v_inst_919_);
return v___f_920_;
}
}
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad(lean_object* v_00_u03b1_921_, lean_object* v_m_922_, lean_object* v_inst_923_){
_start:
{
lean_object* v___f_924_; 
v___f_924_ = lean_alloc_closure((void*)(l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_924_, 0, v_inst_923_);
return v___f_924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___lam__0___boxed(lean_object* v_i_925_, lean_object* v_inst_926_, lean_object* v_f_927_, lean_object* v_as_928_, lean_object* v_stop_929_, lean_object* v_____do__lift_930_){
_start:
{
size_t v_i_boxed_931_; size_t v_stop_boxed_932_; lean_object* v_res_933_; 
v_i_boxed_931_ = lean_unbox_usize(v_i_925_);
lean_dec(v_i_925_);
v_stop_boxed_932_ = lean_unbox_usize(v_stop_929_);
lean_dec(v_stop_929_);
v_res_933_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___lam__0(v_i_boxed_931_, v_inst_926_, v_f_927_, v_as_928_, v_stop_boxed_932_, v_____do__lift_930_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(lean_object* v_inst_934_, lean_object* v_f_935_, lean_object* v_as_936_, size_t v_i_937_, size_t v_stop_938_, lean_object* v_b_939_){
_start:
{
uint8_t v___x_940_; 
v___x_940_ = lean_usize_dec_eq(v_i_937_, v_stop_938_);
if (v___x_940_ == 0)
{
lean_object* v_toBind_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___f_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v_toBind_941_ = lean_ctor_get(v_inst_934_, 1);
lean_inc(v_toBind_941_);
v___x_942_ = lean_box_usize(v_i_937_);
v___x_943_ = lean_box_usize(v_stop_938_);
lean_inc_ref(v_as_936_);
lean_inc(v_f_935_);
v___f_944_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_944_, 0, v___x_942_);
lean_closure_set(v___f_944_, 1, v_inst_934_);
lean_closure_set(v___f_944_, 2, v_f_935_);
lean_closure_set(v___f_944_, 3, v_as_936_);
lean_closure_set(v___f_944_, 4, v___x_943_);
v___x_945_ = lean_array_uget(v_as_936_, v_i_937_);
lean_dec_ref(v_as_936_);
v___x_946_ = lean_apply_2(v_f_935_, v_b_939_, v___x_945_);
v___x_947_ = lean_apply_4(v_toBind_941_, lean_box(0), lean_box(0), v___x_946_, v___f_944_);
return v___x_947_;
}
else
{
lean_object* v_toApplicative_948_; lean_object* v_toPure_949_; lean_object* v___x_950_; 
lean_dec_ref(v_as_936_);
lean_dec(v_f_935_);
v_toApplicative_948_ = lean_ctor_get(v_inst_934_, 0);
lean_inc_ref(v_toApplicative_948_);
lean_dec_ref(v_inst_934_);
v_toPure_949_ = lean_ctor_get(v_toApplicative_948_, 1);
lean_inc(v_toPure_949_);
lean_dec_ref(v_toApplicative_948_);
v___x_950_ = lean_apply_2(v_toPure_949_, lean_box(0), v_b_939_);
return v___x_950_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___lam__0(size_t v_i_951_, lean_object* v_inst_952_, lean_object* v_f_953_, lean_object* v_as_954_, size_t v_stop_955_, lean_object* v_____do__lift_956_){
_start:
{
size_t v___x_957_; size_t v___x_958_; lean_object* v___x_959_; 
v___x_957_ = ((size_t)1ULL);
v___x_958_ = lean_usize_add(v_i_951_, v___x_957_);
v___x_959_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_952_, v_f_953_, v_as_954_, v___x_958_, v_stop_955_, v_____do__lift_956_);
return v___x_959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg___boxed(lean_object* v_inst_960_, lean_object* v_f_961_, lean_object* v_as_962_, lean_object* v_i_963_, lean_object* v_stop_964_, lean_object* v_b_965_){
_start:
{
size_t v_i_boxed_966_; size_t v_stop_boxed_967_; lean_object* v_res_968_; 
v_i_boxed_966_ = lean_unbox_usize(v_i_963_);
lean_dec(v_i_963_);
v_stop_boxed_967_ = lean_unbox_usize(v_stop_964_);
lean_dec(v_stop_964_);
v_res_968_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_960_, v_f_961_, v_as_962_, v_i_boxed_966_, v_stop_boxed_967_, v_b_965_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object* v_00_u03b1_969_, lean_object* v_00_u03b2_970_, lean_object* v_m_971_, lean_object* v_inst_972_, lean_object* v_f_973_, lean_object* v_as_974_, size_t v_i_975_, size_t v_stop_976_, lean_object* v_b_977_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_972_, v_f_973_, v_as_974_, v_i_975_, v_stop_976_, v_b_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___boxed(lean_object* v_00_u03b1_979_, lean_object* v_00_u03b2_980_, lean_object* v_m_981_, lean_object* v_inst_982_, lean_object* v_f_983_, lean_object* v_as_984_, lean_object* v_i_985_, lean_object* v_stop_986_, lean_object* v_b_987_){
_start:
{
size_t v_i_boxed_988_; size_t v_stop_boxed_989_; lean_object* v_res_990_; 
v_i_boxed_988_ = lean_unbox_usize(v_i_985_);
lean_dec(v_i_985_);
v_stop_boxed_989_ = lean_unbox_usize(v_stop_986_);
lean_dec(v_stop_986_);
v_res_990_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(v_00_u03b1_979_, v_00_u03b2_980_, v_m_981_, v_inst_982_, v_f_983_, v_as_984_, v_i_boxed_988_, v_stop_boxed_989_, v_b_987_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg(lean_object* v_inst_991_, lean_object* v_f_992_, lean_object* v_init_993_, lean_object* v_as_994_, lean_object* v_start_995_, lean_object* v_stop_996_){
_start:
{
uint8_t v___x_997_; 
v___x_997_ = lean_nat_dec_lt(v_start_995_, v_stop_996_);
if (v___x_997_ == 0)
{
lean_object* v_toApplicative_998_; lean_object* v_toPure_999_; lean_object* v___x_1000_; 
lean_dec_ref(v_as_994_);
lean_dec(v_f_992_);
v_toApplicative_998_ = lean_ctor_get(v_inst_991_, 0);
lean_inc_ref(v_toApplicative_998_);
lean_dec_ref(v_inst_991_);
v_toPure_999_ = lean_ctor_get(v_toApplicative_998_, 1);
lean_inc(v_toPure_999_);
lean_dec_ref(v_toApplicative_998_);
v___x_1000_ = lean_apply_2(v_toPure_999_, lean_box(0), v_init_993_);
return v___x_1000_;
}
else
{
lean_object* v___x_1001_; uint8_t v___x_1002_; 
v___x_1001_ = lean_array_get_size(v_as_994_);
v___x_1002_ = lean_nat_dec_le(v_stop_996_, v___x_1001_);
if (v___x_1002_ == 0)
{
uint8_t v___x_1003_; 
v___x_1003_ = lean_nat_dec_lt(v_start_995_, v___x_1001_);
if (v___x_1003_ == 0)
{
lean_object* v_toApplicative_1004_; lean_object* v_toPure_1005_; lean_object* v___x_1006_; 
lean_dec_ref(v_as_994_);
lean_dec(v_f_992_);
v_toApplicative_1004_ = lean_ctor_get(v_inst_991_, 0);
lean_inc_ref(v_toApplicative_1004_);
lean_dec_ref(v_inst_991_);
v_toPure_1005_ = lean_ctor_get(v_toApplicative_1004_, 1);
lean_inc(v_toPure_1005_);
lean_dec_ref(v_toApplicative_1004_);
v___x_1006_ = lean_apply_2(v_toPure_1005_, lean_box(0), v_init_993_);
return v___x_1006_;
}
else
{
size_t v___x_1007_; size_t v___x_1008_; lean_object* v___x_1009_; 
v___x_1007_ = lean_usize_of_nat(v_start_995_);
v___x_1008_ = lean_usize_of_nat(v___x_1001_);
v___x_1009_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_991_, v_f_992_, v_as_994_, v___x_1007_, v___x_1008_, v_init_993_);
return v___x_1009_;
}
}
else
{
size_t v___x_1010_; size_t v___x_1011_; lean_object* v___x_1012_; 
v___x_1010_ = lean_usize_of_nat(v_start_995_);
v___x_1011_ = lean_usize_of_nat(v_stop_996_);
v___x_1012_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_991_, v_f_992_, v_as_994_, v___x_1010_, v___x_1011_, v_init_993_);
return v___x_1012_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg___boxed(lean_object* v_inst_1013_, lean_object* v_f_1014_, lean_object* v_init_1015_, lean_object* v_as_1016_, lean_object* v_start_1017_, lean_object* v_stop_1018_){
_start:
{
lean_object* v_res_1019_; 
v_res_1019_ = l_Array_foldlMUnsafe___redArg(v_inst_1013_, v_f_1014_, v_init_1015_, v_as_1016_, v_start_1017_, v_stop_1018_);
lean_dec(v_stop_1018_);
lean_dec(v_start_1017_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe(lean_object* v_00_u03b1_1020_, lean_object* v_00_u03b2_1021_, lean_object* v_m_1022_, lean_object* v_inst_1023_, lean_object* v_f_1024_, lean_object* v_init_1025_, lean_object* v_as_1026_, lean_object* v_start_1027_, lean_object* v_stop_1028_){
_start:
{
uint8_t v___x_1029_; 
v___x_1029_ = lean_nat_dec_lt(v_start_1027_, v_stop_1028_);
if (v___x_1029_ == 0)
{
lean_object* v_toApplicative_1030_; lean_object* v_toPure_1031_; lean_object* v___x_1032_; 
lean_dec_ref(v_as_1026_);
lean_dec(v_f_1024_);
v_toApplicative_1030_ = lean_ctor_get(v_inst_1023_, 0);
lean_inc_ref(v_toApplicative_1030_);
lean_dec_ref(v_inst_1023_);
v_toPure_1031_ = lean_ctor_get(v_toApplicative_1030_, 1);
lean_inc(v_toPure_1031_);
lean_dec_ref(v_toApplicative_1030_);
v___x_1032_ = lean_apply_2(v_toPure_1031_, lean_box(0), v_init_1025_);
return v___x_1032_;
}
else
{
lean_object* v___x_1033_; uint8_t v___x_1034_; 
v___x_1033_ = lean_array_get_size(v_as_1026_);
v___x_1034_ = lean_nat_dec_le(v_stop_1028_, v___x_1033_);
if (v___x_1034_ == 0)
{
uint8_t v___x_1035_; 
v___x_1035_ = lean_nat_dec_lt(v_start_1027_, v___x_1033_);
if (v___x_1035_ == 0)
{
lean_object* v_toApplicative_1036_; lean_object* v_toPure_1037_; lean_object* v___x_1038_; 
lean_dec_ref(v_as_1026_);
lean_dec(v_f_1024_);
v_toApplicative_1036_ = lean_ctor_get(v_inst_1023_, 0);
lean_inc_ref(v_toApplicative_1036_);
lean_dec_ref(v_inst_1023_);
v_toPure_1037_ = lean_ctor_get(v_toApplicative_1036_, 1);
lean_inc(v_toPure_1037_);
lean_dec_ref(v_toApplicative_1036_);
v___x_1038_ = lean_apply_2(v_toPure_1037_, lean_box(0), v_init_1025_);
return v___x_1038_;
}
else
{
size_t v___x_1039_; size_t v___x_1040_; lean_object* v___x_1041_; 
v___x_1039_ = lean_usize_of_nat(v_start_1027_);
v___x_1040_ = lean_usize_of_nat(v___x_1033_);
v___x_1041_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_1023_, v_f_1024_, v_as_1026_, v___x_1039_, v___x_1040_, v_init_1025_);
return v___x_1041_;
}
}
else
{
size_t v___x_1042_; size_t v___x_1043_; lean_object* v___x_1044_; 
v___x_1042_ = lean_usize_of_nat(v_start_1027_);
v___x_1043_ = lean_usize_of_nat(v_stop_1028_);
v___x_1044_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_1023_, v_f_1024_, v_as_1026_, v___x_1042_, v___x_1043_, v_init_1025_);
return v___x_1044_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___boxed(lean_object* v_00_u03b1_1045_, lean_object* v_00_u03b2_1046_, lean_object* v_m_1047_, lean_object* v_inst_1048_, lean_object* v_f_1049_, lean_object* v_init_1050_, lean_object* v_as_1051_, lean_object* v_start_1052_, lean_object* v_stop_1053_){
_start:
{
lean_object* v_res_1054_; 
v_res_1054_ = l_Array_foldlMUnsafe(v_00_u03b1_1045_, v_00_u03b2_1046_, v_m_1047_, v_inst_1048_, v_f_1049_, v_init_1050_, v_as_1051_, v_start_1052_, v_stop_1053_);
lean_dec(v_stop_1053_);
lean_dec(v_start_1052_);
return v_res_1054_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg___lam__0___boxed(lean_object* v_j_1055_, lean_object* v_inst_1056_, lean_object* v_f_1057_, lean_object* v_as_1058_, lean_object* v_stop_1059_, lean_object* v_n_1060_, lean_object* v_____do__lift_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_Array_foldlM_loop___redArg___lam__0(v_j_1055_, v_inst_1056_, v_f_1057_, v_as_1058_, v_stop_1059_, v_n_1060_, v_____do__lift_1061_);
lean_dec(v_n_1060_);
lean_dec(v_j_1055_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg(lean_object* v_inst_1063_, lean_object* v_f_1064_, lean_object* v_as_1065_, lean_object* v_stop_1066_, lean_object* v_i_1067_, lean_object* v_j_1068_, lean_object* v_b_1069_){
_start:
{
uint8_t v___x_1070_; 
v___x_1070_ = lean_nat_dec_lt(v_j_1068_, v_stop_1066_);
if (v___x_1070_ == 0)
{
lean_object* v_toApplicative_1071_; lean_object* v_toPure_1072_; lean_object* v___x_1073_; 
lean_dec(v_j_1068_);
lean_dec(v_stop_1066_);
lean_dec_ref(v_as_1065_);
lean_dec(v_f_1064_);
v_toApplicative_1071_ = lean_ctor_get(v_inst_1063_, 0);
lean_inc_ref(v_toApplicative_1071_);
lean_dec_ref(v_inst_1063_);
v_toPure_1072_ = lean_ctor_get(v_toApplicative_1071_, 1);
lean_inc(v_toPure_1072_);
lean_dec_ref(v_toApplicative_1071_);
v___x_1073_ = lean_apply_2(v_toPure_1072_, lean_box(0), v_b_1069_);
return v___x_1073_;
}
else
{
lean_object* v_zero_1074_; uint8_t v_isZero_1075_; 
v_zero_1074_ = lean_unsigned_to_nat(0u);
v_isZero_1075_ = lean_nat_dec_eq(v_i_1067_, v_zero_1074_);
if (v_isZero_1075_ == 1)
{
lean_object* v_toApplicative_1076_; lean_object* v_toPure_1077_; lean_object* v___x_1078_; 
lean_dec(v_j_1068_);
lean_dec(v_stop_1066_);
lean_dec_ref(v_as_1065_);
lean_dec(v_f_1064_);
v_toApplicative_1076_ = lean_ctor_get(v_inst_1063_, 0);
lean_inc_ref(v_toApplicative_1076_);
lean_dec_ref(v_inst_1063_);
v_toPure_1077_ = lean_ctor_get(v_toApplicative_1076_, 1);
lean_inc(v_toPure_1077_);
lean_dec_ref(v_toApplicative_1076_);
v___x_1078_ = lean_apply_2(v_toPure_1077_, lean_box(0), v_b_1069_);
return v___x_1078_;
}
else
{
lean_object* v_toBind_1079_; lean_object* v_one_1080_; lean_object* v_n_1081_; lean_object* v___f_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v_toBind_1079_ = lean_ctor_get(v_inst_1063_, 1);
lean_inc(v_toBind_1079_);
v_one_1080_ = lean_unsigned_to_nat(1u);
v_n_1081_ = lean_nat_sub(v_i_1067_, v_one_1080_);
lean_inc_ref(v_as_1065_);
lean_inc(v_f_1064_);
lean_inc(v_j_1068_);
v___f_1082_ = lean_alloc_closure((void*)(l_Array_foldlM_loop___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_1082_, 0, v_j_1068_);
lean_closure_set(v___f_1082_, 1, v_inst_1063_);
lean_closure_set(v___f_1082_, 2, v_f_1064_);
lean_closure_set(v___f_1082_, 3, v_as_1065_);
lean_closure_set(v___f_1082_, 4, v_stop_1066_);
lean_closure_set(v___f_1082_, 5, v_n_1081_);
v___x_1083_ = lean_array_fget(v_as_1065_, v_j_1068_);
lean_dec(v_j_1068_);
lean_dec_ref(v_as_1065_);
v___x_1084_ = lean_apply_2(v_f_1064_, v_b_1069_, v___x_1083_);
v___x_1085_ = lean_apply_4(v_toBind_1079_, lean_box(0), lean_box(0), v___x_1084_, v___f_1082_);
return v___x_1085_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg___lam__0(lean_object* v_j_1086_, lean_object* v_inst_1087_, lean_object* v_f_1088_, lean_object* v_as_1089_, lean_object* v_stop_1090_, lean_object* v_n_1091_, lean_object* v_____do__lift_1092_){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1093_ = lean_unsigned_to_nat(1u);
v___x_1094_ = lean_nat_add(v_j_1086_, v___x_1093_);
v___x_1095_ = l_Array_foldlM_loop___redArg(v_inst_1087_, v_f_1088_, v_as_1089_, v_stop_1090_, v_n_1091_, v___x_1094_, v_____do__lift_1092_);
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___redArg___boxed(lean_object* v_inst_1096_, lean_object* v_f_1097_, lean_object* v_as_1098_, lean_object* v_stop_1099_, lean_object* v_i_1100_, lean_object* v_j_1101_, lean_object* v_b_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l_Array_foldlM_loop___redArg(v_inst_1096_, v_f_1097_, v_as_1098_, v_stop_1099_, v_i_1100_, v_j_1101_, v_b_1102_);
lean_dec(v_i_1100_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop(lean_object* v_00_u03b1_1104_, lean_object* v_00_u03b2_1105_, lean_object* v_m_1106_, lean_object* v_inst_1107_, lean_object* v_f_1108_, lean_object* v_as_1109_, lean_object* v_stop_1110_, lean_object* v_h_1111_, lean_object* v_i_1112_, lean_object* v_j_1113_, lean_object* v_b_1114_){
_start:
{
lean_object* v___x_1115_; 
v___x_1115_ = l_Array_foldlM_loop___redArg(v_inst_1107_, v_f_1108_, v_as_1109_, v_stop_1110_, v_i_1112_, v_j_1113_, v_b_1114_);
return v___x_1115_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___boxed(lean_object* v_00_u03b1_1116_, lean_object* v_00_u03b2_1117_, lean_object* v_m_1118_, lean_object* v_inst_1119_, lean_object* v_f_1120_, lean_object* v_as_1121_, lean_object* v_stop_1122_, lean_object* v_h_1123_, lean_object* v_i_1124_, lean_object* v_j_1125_, lean_object* v_b_1126_){
_start:
{
lean_object* v_res_1127_; 
v_res_1127_ = l_Array_foldlM_loop(v_00_u03b1_1116_, v_00_u03b2_1117_, v_m_1118_, v_inst_1119_, v_f_1120_, v_as_1121_, v_stop_1122_, v_h_1123_, v_i_1124_, v_j_1125_, v_b_1126_);
lean_dec(v_i_1124_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___lam__0___boxed(lean_object* v_inst_1128_, lean_object* v_f_1129_, lean_object* v_as_1130_, lean_object* v___x_1131_, lean_object* v_stop_1132_, lean_object* v_____do__lift_1133_){
_start:
{
size_t v___x_94__boxed_1134_; size_t v_stop_boxed_1135_; lean_object* v_res_1136_; 
v___x_94__boxed_1134_ = lean_unbox_usize(v___x_1131_);
lean_dec(v___x_1131_);
v_stop_boxed_1135_ = lean_unbox_usize(v_stop_1132_);
lean_dec(v_stop_1132_);
v_res_1136_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___lam__0(v_inst_1128_, v_f_1129_, v_as_1130_, v___x_94__boxed_1134_, v_stop_boxed_1135_, v_____do__lift_1133_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(lean_object* v_inst_1137_, lean_object* v_f_1138_, lean_object* v_as_1139_, size_t v_i_1140_, size_t v_stop_1141_, lean_object* v_b_1142_){
_start:
{
uint8_t v___x_1143_; 
v___x_1143_ = lean_usize_dec_eq(v_i_1140_, v_stop_1141_);
if (v___x_1143_ == 0)
{
lean_object* v_toBind_1144_; size_t v___x_1145_; size_t v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___f_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; 
v_toBind_1144_ = lean_ctor_get(v_inst_1137_, 1);
lean_inc(v_toBind_1144_);
v___x_1145_ = ((size_t)1ULL);
v___x_1146_ = lean_usize_sub(v_i_1140_, v___x_1145_);
v___x_1147_ = lean_box_usize(v___x_1146_);
v___x_1148_ = lean_box_usize(v_stop_1141_);
lean_inc_ref(v_as_1139_);
lean_inc(v_f_1138_);
v___f_1149_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1149_, 0, v_inst_1137_);
lean_closure_set(v___f_1149_, 1, v_f_1138_);
lean_closure_set(v___f_1149_, 2, v_as_1139_);
lean_closure_set(v___f_1149_, 3, v___x_1147_);
lean_closure_set(v___f_1149_, 4, v___x_1148_);
v___x_1150_ = lean_array_uget(v_as_1139_, v___x_1146_);
lean_dec_ref(v_as_1139_);
v___x_1151_ = lean_apply_2(v_f_1138_, v___x_1150_, v_b_1142_);
v___x_1152_ = lean_apply_4(v_toBind_1144_, lean_box(0), lean_box(0), v___x_1151_, v___f_1149_);
return v___x_1152_;
}
else
{
lean_object* v_toApplicative_1153_; lean_object* v_toPure_1154_; lean_object* v___x_1155_; 
lean_dec_ref(v_as_1139_);
lean_dec(v_f_1138_);
v_toApplicative_1153_ = lean_ctor_get(v_inst_1137_, 0);
lean_inc_ref(v_toApplicative_1153_);
lean_dec_ref(v_inst_1137_);
v_toPure_1154_ = lean_ctor_get(v_toApplicative_1153_, 1);
lean_inc(v_toPure_1154_);
lean_dec_ref(v_toApplicative_1153_);
v___x_1155_ = lean_apply_2(v_toPure_1154_, lean_box(0), v_b_1142_);
return v___x_1155_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___lam__0(lean_object* v_inst_1156_, lean_object* v_f_1157_, lean_object* v_as_1158_, size_t v___x_1159_, size_t v_stop_1160_, lean_object* v_____do__lift_1161_){
_start:
{
lean_object* v___x_1162_; 
v___x_1162_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1156_, v_f_1157_, v_as_1158_, v___x_1159_, v_stop_1160_, v_____do__lift_1161_);
return v___x_1162_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg___boxed(lean_object* v_inst_1163_, lean_object* v_f_1164_, lean_object* v_as_1165_, lean_object* v_i_1166_, lean_object* v_stop_1167_, lean_object* v_b_1168_){
_start:
{
size_t v_i_boxed_1169_; size_t v_stop_boxed_1170_; lean_object* v_res_1171_; 
v_i_boxed_1169_ = lean_unbox_usize(v_i_1166_);
lean_dec(v_i_1166_);
v_stop_boxed_1170_ = lean_unbox_usize(v_stop_1167_);
lean_dec(v_stop_1167_);
v_res_1171_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1163_, v_f_1164_, v_as_1165_, v_i_boxed_1169_, v_stop_boxed_1170_, v_b_1168_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object* v_00_u03b1_1172_, lean_object* v_00_u03b2_1173_, lean_object* v_m_1174_, lean_object* v_inst_1175_, lean_object* v_f_1176_, lean_object* v_as_1177_, size_t v_i_1178_, size_t v_stop_1179_, lean_object* v_b_1180_){
_start:
{
lean_object* v___x_1181_; 
v___x_1181_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1175_, v_f_1176_, v_as_1177_, v_i_1178_, v_stop_1179_, v_b_1180_);
return v___x_1181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___boxed(lean_object* v_00_u03b1_1182_, lean_object* v_00_u03b2_1183_, lean_object* v_m_1184_, lean_object* v_inst_1185_, lean_object* v_f_1186_, lean_object* v_as_1187_, lean_object* v_i_1188_, lean_object* v_stop_1189_, lean_object* v_b_1190_){
_start:
{
size_t v_i_boxed_1191_; size_t v_stop_boxed_1192_; lean_object* v_res_1193_; 
v_i_boxed_1191_ = lean_unbox_usize(v_i_1188_);
lean_dec(v_i_1188_);
v_stop_boxed_1192_ = lean_unbox_usize(v_stop_1189_);
lean_dec(v_stop_1189_);
v_res_1193_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(v_00_u03b1_1182_, v_00_u03b2_1183_, v_m_1184_, v_inst_1185_, v_f_1186_, v_as_1187_, v_i_boxed_1191_, v_stop_boxed_1192_, v_b_1190_);
return v_res_1193_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg(lean_object* v_inst_1194_, lean_object* v_f_1195_, lean_object* v_init_1196_, lean_object* v_as_1197_, lean_object* v_start_1198_, lean_object* v_stop_1199_){
_start:
{
lean_object* v___x_1200_; uint8_t v___x_1201_; 
v___x_1200_ = lean_array_get_size(v_as_1197_);
v___x_1201_ = lean_nat_dec_le(v_start_1198_, v___x_1200_);
if (v___x_1201_ == 0)
{
uint8_t v___x_1202_; 
v___x_1202_ = lean_nat_dec_lt(v_stop_1199_, v___x_1200_);
if (v___x_1202_ == 0)
{
lean_object* v_toApplicative_1203_; lean_object* v_toPure_1204_; lean_object* v___x_1205_; 
lean_dec_ref(v_as_1197_);
lean_dec(v_f_1195_);
v_toApplicative_1203_ = lean_ctor_get(v_inst_1194_, 0);
lean_inc_ref(v_toApplicative_1203_);
lean_dec_ref(v_inst_1194_);
v_toPure_1204_ = lean_ctor_get(v_toApplicative_1203_, 1);
lean_inc(v_toPure_1204_);
lean_dec_ref(v_toApplicative_1203_);
v___x_1205_ = lean_apply_2(v_toPure_1204_, lean_box(0), v_init_1196_);
return v___x_1205_;
}
else
{
size_t v___x_1206_; size_t v___x_1207_; lean_object* v___x_1208_; 
v___x_1206_ = lean_usize_of_nat(v___x_1200_);
v___x_1207_ = lean_usize_of_nat(v_stop_1199_);
v___x_1208_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1194_, v_f_1195_, v_as_1197_, v___x_1206_, v___x_1207_, v_init_1196_);
return v___x_1208_;
}
}
else
{
uint8_t v___x_1209_; 
v___x_1209_ = lean_nat_dec_lt(v_stop_1199_, v_start_1198_);
if (v___x_1209_ == 0)
{
lean_object* v_toApplicative_1210_; lean_object* v_toPure_1211_; lean_object* v___x_1212_; 
lean_dec_ref(v_as_1197_);
lean_dec(v_f_1195_);
v_toApplicative_1210_ = lean_ctor_get(v_inst_1194_, 0);
lean_inc_ref(v_toApplicative_1210_);
lean_dec_ref(v_inst_1194_);
v_toPure_1211_ = lean_ctor_get(v_toApplicative_1210_, 1);
lean_inc(v_toPure_1211_);
lean_dec_ref(v_toApplicative_1210_);
v___x_1212_ = lean_apply_2(v_toPure_1211_, lean_box(0), v_init_1196_);
return v___x_1212_;
}
else
{
size_t v___x_1213_; size_t v___x_1214_; lean_object* v___x_1215_; 
v___x_1213_ = lean_usize_of_nat(v_start_1198_);
v___x_1214_ = lean_usize_of_nat(v_stop_1199_);
v___x_1215_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1194_, v_f_1195_, v_as_1197_, v___x_1213_, v___x_1214_, v_init_1196_);
return v___x_1215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg___boxed(lean_object* v_inst_1216_, lean_object* v_f_1217_, lean_object* v_init_1218_, lean_object* v_as_1219_, lean_object* v_start_1220_, lean_object* v_stop_1221_){
_start:
{
lean_object* v_res_1222_; 
v_res_1222_ = l_Array_foldrMUnsafe___redArg(v_inst_1216_, v_f_1217_, v_init_1218_, v_as_1219_, v_start_1220_, v_stop_1221_);
lean_dec(v_stop_1221_);
lean_dec(v_start_1220_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe(lean_object* v_00_u03b1_1223_, lean_object* v_00_u03b2_1224_, lean_object* v_m_1225_, lean_object* v_inst_1226_, lean_object* v_f_1227_, lean_object* v_init_1228_, lean_object* v_as_1229_, lean_object* v_start_1230_, lean_object* v_stop_1231_){
_start:
{
lean_object* v___x_1232_; uint8_t v___x_1233_; 
v___x_1232_ = lean_array_get_size(v_as_1229_);
v___x_1233_ = lean_nat_dec_le(v_start_1230_, v___x_1232_);
if (v___x_1233_ == 0)
{
uint8_t v___x_1234_; 
v___x_1234_ = lean_nat_dec_lt(v_stop_1231_, v___x_1232_);
if (v___x_1234_ == 0)
{
lean_object* v_toApplicative_1235_; lean_object* v_toPure_1236_; lean_object* v___x_1237_; 
lean_dec_ref(v_as_1229_);
lean_dec(v_f_1227_);
v_toApplicative_1235_ = lean_ctor_get(v_inst_1226_, 0);
lean_inc_ref(v_toApplicative_1235_);
lean_dec_ref(v_inst_1226_);
v_toPure_1236_ = lean_ctor_get(v_toApplicative_1235_, 1);
lean_inc(v_toPure_1236_);
lean_dec_ref(v_toApplicative_1235_);
v___x_1237_ = lean_apply_2(v_toPure_1236_, lean_box(0), v_init_1228_);
return v___x_1237_;
}
else
{
size_t v___x_1238_; size_t v___x_1239_; lean_object* v___x_1240_; 
v___x_1238_ = lean_usize_of_nat(v___x_1232_);
v___x_1239_ = lean_usize_of_nat(v_stop_1231_);
v___x_1240_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1226_, v_f_1227_, v_as_1229_, v___x_1238_, v___x_1239_, v_init_1228_);
return v___x_1240_;
}
}
else
{
uint8_t v___x_1241_; 
v___x_1241_ = lean_nat_dec_lt(v_stop_1231_, v_start_1230_);
if (v___x_1241_ == 0)
{
lean_object* v_toApplicative_1242_; lean_object* v_toPure_1243_; lean_object* v___x_1244_; 
lean_dec_ref(v_as_1229_);
lean_dec(v_f_1227_);
v_toApplicative_1242_ = lean_ctor_get(v_inst_1226_, 0);
lean_inc_ref(v_toApplicative_1242_);
lean_dec_ref(v_inst_1226_);
v_toPure_1243_ = lean_ctor_get(v_toApplicative_1242_, 1);
lean_inc(v_toPure_1243_);
lean_dec_ref(v_toApplicative_1242_);
v___x_1244_ = lean_apply_2(v_toPure_1243_, lean_box(0), v_init_1228_);
return v___x_1244_;
}
else
{
size_t v___x_1245_; size_t v___x_1246_; lean_object* v___x_1247_; 
v___x_1245_ = lean_usize_of_nat(v_start_1230_);
v___x_1246_ = lean_usize_of_nat(v_stop_1231_);
v___x_1247_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_1226_, v_f_1227_, v_as_1229_, v___x_1245_, v___x_1246_, v_init_1228_);
return v___x_1247_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___boxed(lean_object* v_00_u03b1_1248_, lean_object* v_00_u03b2_1249_, lean_object* v_m_1250_, lean_object* v_inst_1251_, lean_object* v_f_1252_, lean_object* v_init_1253_, lean_object* v_as_1254_, lean_object* v_start_1255_, lean_object* v_stop_1256_){
_start:
{
lean_object* v_res_1257_; 
v_res_1257_ = l_Array_foldrMUnsafe(v_00_u03b1_1248_, v_00_u03b2_1249_, v_m_1250_, v_inst_1251_, v_f_1252_, v_init_1253_, v_as_1254_, v_start_1255_, v_stop_1256_);
lean_dec(v_stop_1256_);
lean_dec(v_start_1255_);
return v_res_1257_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg___lam__0___boxed(lean_object* v_inst_1258_, lean_object* v_f_1259_, lean_object* v_as_1260_, lean_object* v_stop_1261_, lean_object* v_n_1262_, lean_object* v_____do__lift_1263_){
_start:
{
lean_object* v_res_1264_; 
v_res_1264_ = l_Array_foldrM_fold___redArg___lam__0(v_inst_1258_, v_f_1259_, v_as_1260_, v_stop_1261_, v_n_1262_, v_____do__lift_1263_);
lean_dec(v_n_1262_);
return v_res_1264_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg(lean_object* v_inst_1265_, lean_object* v_f_1266_, lean_object* v_as_1267_, lean_object* v_stop_1268_, lean_object* v_i_1269_, lean_object* v_b_1270_){
_start:
{
uint8_t v___x_1271_; 
v___x_1271_ = lean_nat_dec_eq(v_i_1269_, v_stop_1268_);
if (v___x_1271_ == 0)
{
lean_object* v_zero_1272_; uint8_t v_isZero_1273_; 
v_zero_1272_ = lean_unsigned_to_nat(0u);
v_isZero_1273_ = lean_nat_dec_eq(v_i_1269_, v_zero_1272_);
if (v_isZero_1273_ == 1)
{
lean_object* v_toApplicative_1274_; lean_object* v_toPure_1275_; lean_object* v___x_1276_; 
lean_dec(v_stop_1268_);
lean_dec_ref(v_as_1267_);
lean_dec(v_f_1266_);
v_toApplicative_1274_ = lean_ctor_get(v_inst_1265_, 0);
lean_inc_ref(v_toApplicative_1274_);
lean_dec_ref(v_inst_1265_);
v_toPure_1275_ = lean_ctor_get(v_toApplicative_1274_, 1);
lean_inc(v_toPure_1275_);
lean_dec_ref(v_toApplicative_1274_);
v___x_1276_ = lean_apply_2(v_toPure_1275_, lean_box(0), v_b_1270_);
return v___x_1276_;
}
else
{
lean_object* v_toBind_1277_; lean_object* v_one_1278_; lean_object* v_n_1279_; lean_object* v___f_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; 
v_toBind_1277_ = lean_ctor_get(v_inst_1265_, 1);
lean_inc(v_toBind_1277_);
v_one_1278_ = lean_unsigned_to_nat(1u);
v_n_1279_ = lean_nat_sub(v_i_1269_, v_one_1278_);
lean_inc(v_n_1279_);
lean_inc_ref(v_as_1267_);
lean_inc(v_f_1266_);
v___f_1280_ = lean_alloc_closure((void*)(l_Array_foldrM_fold___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1280_, 0, v_inst_1265_);
lean_closure_set(v___f_1280_, 1, v_f_1266_);
lean_closure_set(v___f_1280_, 2, v_as_1267_);
lean_closure_set(v___f_1280_, 3, v_stop_1268_);
lean_closure_set(v___f_1280_, 4, v_n_1279_);
v___x_1281_ = lean_array_fget(v_as_1267_, v_n_1279_);
lean_dec(v_n_1279_);
lean_dec_ref(v_as_1267_);
v___x_1282_ = lean_apply_2(v_f_1266_, v___x_1281_, v_b_1270_);
v___x_1283_ = lean_apply_4(v_toBind_1277_, lean_box(0), lean_box(0), v___x_1282_, v___f_1280_);
return v___x_1283_;
}
}
else
{
lean_object* v_toApplicative_1284_; lean_object* v_toPure_1285_; lean_object* v___x_1286_; 
lean_dec(v_stop_1268_);
lean_dec_ref(v_as_1267_);
lean_dec(v_f_1266_);
v_toApplicative_1284_ = lean_ctor_get(v_inst_1265_, 0);
lean_inc_ref(v_toApplicative_1284_);
lean_dec_ref(v_inst_1265_);
v_toPure_1285_ = lean_ctor_get(v_toApplicative_1284_, 1);
lean_inc(v_toPure_1285_);
lean_dec_ref(v_toApplicative_1284_);
v___x_1286_ = lean_apply_2(v_toPure_1285_, lean_box(0), v_b_1270_);
return v___x_1286_;
}
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg___lam__0(lean_object* v_inst_1287_, lean_object* v_f_1288_, lean_object* v_as_1289_, lean_object* v_stop_1290_, lean_object* v_n_1291_, lean_object* v_____do__lift_1292_){
_start:
{
lean_object* v___x_1293_; 
v___x_1293_ = l_Array_foldrM_fold___redArg(v_inst_1287_, v_f_1288_, v_as_1289_, v_stop_1290_, v_n_1291_, v_____do__lift_1292_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___redArg___boxed(lean_object* v_inst_1294_, lean_object* v_f_1295_, lean_object* v_as_1296_, lean_object* v_stop_1297_, lean_object* v_i_1298_, lean_object* v_b_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l_Array_foldrM_fold___redArg(v_inst_1294_, v_f_1295_, v_as_1296_, v_stop_1297_, v_i_1298_, v_b_1299_);
lean_dec(v_i_1298_);
return v_res_1300_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold(lean_object* v_00_u03b1_1301_, lean_object* v_00_u03b2_1302_, lean_object* v_m_1303_, lean_object* v_inst_1304_, lean_object* v_f_1305_, lean_object* v_as_1306_, lean_object* v_stop_1307_, lean_object* v_i_1308_, lean_object* v_h_1309_, lean_object* v_b_1310_){
_start:
{
lean_object* v___x_1311_; 
v___x_1311_ = l_Array_foldrM_fold___redArg(v_inst_1304_, v_f_1305_, v_as_1306_, v_stop_1307_, v_i_1308_, v_b_1310_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___boxed(lean_object* v_00_u03b1_1312_, lean_object* v_00_u03b2_1313_, lean_object* v_m_1314_, lean_object* v_inst_1315_, lean_object* v_f_1316_, lean_object* v_as_1317_, lean_object* v_stop_1318_, lean_object* v_i_1319_, lean_object* v_h_1320_, lean_object* v_b_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l_Array_foldrM_fold(v_00_u03b1_1312_, v_00_u03b2_1313_, v_m_1314_, v_inst_1315_, v_f_1316_, v_as_1317_, v_stop_1318_, v_i_1319_, v_h_1320_, v_b_1321_);
lean_dec(v_i_1319_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___lam__0___boxed(lean_object* v_i_1323_, lean_object* v_bs_x27_1324_, lean_object* v_inst_1325_, lean_object* v_f_1326_, lean_object* v_sz_1327_, lean_object* v_vNew_1328_){
_start:
{
size_t v_i_boxed_1329_; size_t v_sz_boxed_1330_; lean_object* v_res_1331_; 
v_i_boxed_1329_ = lean_unbox_usize(v_i_1323_);
lean_dec(v_i_1323_);
v_sz_boxed_1330_ = lean_unbox_usize(v_sz_1327_);
lean_dec(v_sz_1327_);
v_res_1331_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___lam__0(v_i_boxed_1329_, v_bs_x27_1324_, v_inst_1325_, v_f_1326_, v_sz_boxed_1330_, v_vNew_1328_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(lean_object* v_inst_1332_, lean_object* v_f_1333_, size_t v_sz_1334_, size_t v_i_1335_, lean_object* v_bs_1336_){
_start:
{
uint8_t v___x_1337_; 
v___x_1337_ = lean_usize_dec_lt(v_i_1335_, v_sz_1334_);
if (v___x_1337_ == 0)
{
lean_object* v_toApplicative_1338_; lean_object* v_toPure_1339_; lean_object* v___x_1340_; 
lean_dec(v_f_1333_);
v_toApplicative_1338_ = lean_ctor_get(v_inst_1332_, 0);
lean_inc_ref(v_toApplicative_1338_);
lean_dec_ref(v_inst_1332_);
v_toPure_1339_ = lean_ctor_get(v_toApplicative_1338_, 1);
lean_inc(v_toPure_1339_);
lean_dec_ref(v_toApplicative_1338_);
v___x_1340_ = lean_apply_2(v_toPure_1339_, lean_box(0), v_bs_1336_);
return v___x_1340_;
}
else
{
lean_object* v_toBind_1341_; lean_object* v_v_1342_; lean_object* v___x_1343_; lean_object* v_bs_x27_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___f_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; 
v_toBind_1341_ = lean_ctor_get(v_inst_1332_, 1);
lean_inc(v_toBind_1341_);
v_v_1342_ = lean_array_uget(v_bs_1336_, v_i_1335_);
v___x_1343_ = lean_unsigned_to_nat(0u);
v_bs_x27_1344_ = lean_array_uset(v_bs_1336_, v_i_1335_, v___x_1343_);
v___x_1345_ = lean_box_usize(v_i_1335_);
v___x_1346_ = lean_box_usize(v_sz_1334_);
lean_inc(v_f_1333_);
v___f_1347_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1347_, 0, v___x_1345_);
lean_closure_set(v___f_1347_, 1, v_bs_x27_1344_);
lean_closure_set(v___f_1347_, 2, v_inst_1332_);
lean_closure_set(v___f_1347_, 3, v_f_1333_);
lean_closure_set(v___f_1347_, 4, v___x_1346_);
v___x_1348_ = lean_apply_1(v_f_1333_, v_v_1342_);
v___x_1349_ = lean_apply_4(v_toBind_1341_, lean_box(0), lean_box(0), v___x_1348_, v___f_1347_);
return v___x_1349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___lam__0(size_t v_i_1350_, lean_object* v_bs_x27_1351_, lean_object* v_inst_1352_, lean_object* v_f_1353_, size_t v_sz_1354_, lean_object* v_vNew_1355_){
_start:
{
size_t v___x_1356_; size_t v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1356_ = ((size_t)1ULL);
v___x_1357_ = lean_usize_add(v_i_1350_, v___x_1356_);
v___x_1358_ = lean_array_uset(v_bs_x27_1351_, v_i_1350_, v_vNew_1355_);
v___x_1359_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v_inst_1352_, v_f_1353_, v_sz_1354_, v___x_1357_, v___x_1358_);
return v___x_1359_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg___boxed(lean_object* v_inst_1360_, lean_object* v_f_1361_, lean_object* v_sz_1362_, lean_object* v_i_1363_, lean_object* v_bs_1364_){
_start:
{
size_t v_sz_boxed_1365_; size_t v_i_boxed_1366_; lean_object* v_res_1367_; 
v_sz_boxed_1365_ = lean_unbox_usize(v_sz_1362_);
lean_dec(v_sz_1362_);
v_i_boxed_1366_ = lean_unbox_usize(v_i_1363_);
lean_dec(v_i_1363_);
v_res_1367_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v_inst_1360_, v_f_1361_, v_sz_boxed_1365_, v_i_boxed_1366_, v_bs_1364_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object* v_00_u03b1_1368_, lean_object* v_00_u03b2_1369_, lean_object* v_m_1370_, lean_object* v_inst_1371_, lean_object* v_f_1372_, size_t v_sz_1373_, size_t v_i_1374_, lean_object* v_bs_1375_){
_start:
{
lean_object* v___x_1376_; 
v___x_1376_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v_inst_1371_, v_f_1372_, v_sz_1373_, v_i_1374_, v_bs_1375_);
return v___x_1376_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___boxed(lean_object* v_00_u03b1_1377_, lean_object* v_00_u03b2_1378_, lean_object* v_m_1379_, lean_object* v_inst_1380_, lean_object* v_f_1381_, lean_object* v_sz_1382_, lean_object* v_i_1383_, lean_object* v_bs_1384_){
_start:
{
size_t v_sz_boxed_1385_; size_t v_i_boxed_1386_; lean_object* v_res_1387_; 
v_sz_boxed_1385_ = lean_unbox_usize(v_sz_1382_);
lean_dec(v_sz_1382_);
v_i_boxed_1386_ = lean_unbox_usize(v_i_1383_);
lean_dec(v_i_1383_);
v_res_1387_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(v_00_u03b1_1377_, v_00_u03b2_1378_, v_m_1379_, v_inst_1380_, v_f_1381_, v_sz_boxed_1385_, v_i_boxed_1386_, v_bs_1384_);
return v_res_1387_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMUnsafe___redArg(lean_object* v_inst_1388_, lean_object* v_f_1389_, lean_object* v_as_1390_){
_start:
{
size_t v_sz_1391_; size_t v___x_1392_; lean_object* v___x_1393_; 
v_sz_1391_ = lean_array_size(v_as_1390_);
v___x_1392_ = ((size_t)0ULL);
v___x_1393_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v_inst_1388_, v_f_1389_, v_sz_1391_, v___x_1392_, v_as_1390_);
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMUnsafe(lean_object* v_00_u03b1_1394_, lean_object* v_00_u03b2_1395_, lean_object* v_m_1396_, lean_object* v_inst_1397_, lean_object* v_f_1398_, lean_object* v_as_1399_){
_start:
{
size_t v_sz_1400_; size_t v___x_1401_; lean_object* v___x_1402_; 
v_sz_1400_ = lean_array_size(v_as_1399_);
v___x_1401_ = ((size_t)0ULL);
v___x_1402_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v_inst_1397_, v_f_1398_, v_sz_1400_, v___x_1401_, v_as_1399_);
return v___x_1402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg___lam__0___boxed(lean_object* v_i_1403_, lean_object* v_bs_1404_, lean_object* v_inst_1405_, lean_object* v_f_1406_, lean_object* v_as_1407_, lean_object* v_____do__lift_1408_){
_start:
{
lean_object* v_res_1409_; 
v_res_1409_ = l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg___lam__0(v_i_1403_, v_bs_1404_, v_inst_1405_, v_f_1406_, v_as_1407_, v_____do__lift_1408_);
lean_dec(v_i_1403_);
return v_res_1409_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg(lean_object* v_inst_1410_, lean_object* v_f_1411_, lean_object* v_as_1412_, lean_object* v_i_1413_, lean_object* v_bs_1414_){
_start:
{
lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1415_ = lean_array_get_size(v_as_1412_);
v___x_1416_ = lean_nat_dec_lt(v_i_1413_, v___x_1415_);
if (v___x_1416_ == 0)
{
lean_object* v_toApplicative_1417_; lean_object* v_toPure_1418_; lean_object* v___x_1419_; 
lean_dec(v_i_1413_);
lean_dec_ref(v_as_1412_);
lean_dec(v_f_1411_);
v_toApplicative_1417_ = lean_ctor_get(v_inst_1410_, 0);
lean_inc_ref(v_toApplicative_1417_);
lean_dec_ref(v_inst_1410_);
v_toPure_1418_ = lean_ctor_get(v_toApplicative_1417_, 1);
lean_inc(v_toPure_1418_);
lean_dec_ref(v_toApplicative_1417_);
v___x_1419_ = lean_apply_2(v_toPure_1418_, lean_box(0), v_bs_1414_);
return v___x_1419_;
}
else
{
lean_object* v_toBind_1420_; lean_object* v___f_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; 
v_toBind_1420_ = lean_ctor_get(v_inst_1410_, 1);
lean_inc(v_toBind_1420_);
lean_inc_ref(v_as_1412_);
lean_inc(v_f_1411_);
lean_inc(v_i_1413_);
v___f_1421_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_1421_, 0, v_i_1413_);
lean_closure_set(v___f_1421_, 1, v_bs_1414_);
lean_closure_set(v___f_1421_, 2, v_inst_1410_);
lean_closure_set(v___f_1421_, 3, v_f_1411_);
lean_closure_set(v___f_1421_, 4, v_as_1412_);
v___x_1422_ = lean_array_fget(v_as_1412_, v_i_1413_);
lean_dec(v_i_1413_);
lean_dec_ref(v_as_1412_);
v___x_1423_ = lean_apply_1(v_f_1411_, v___x_1422_);
v___x_1424_ = lean_apply_4(v_toBind_1420_, lean_box(0), lean_box(0), v___x_1423_, v___f_1421_);
return v___x_1424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg___lam__0(lean_object* v_i_1425_, lean_object* v_bs_1426_, lean_object* v_inst_1427_, lean_object* v_f_1428_, lean_object* v_as_1429_, lean_object* v_____do__lift_1430_){
_start:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; 
v___x_1431_ = lean_unsigned_to_nat(1u);
v___x_1432_ = lean_nat_add(v_i_1425_, v___x_1431_);
v___x_1433_ = lean_array_push(v_bs_1426_, v_____do__lift_1430_);
v___x_1434_ = l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg(v_inst_1427_, v_f_1428_, v_as_1429_, v___x_1432_, v___x_1433_);
return v___x_1434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapM_map(lean_object* v_00_u03b1_1435_, lean_object* v_00_u03b2_1436_, lean_object* v_m_1437_, lean_object* v_inst_1438_, lean_object* v_f_1439_, lean_object* v_as_1440_, lean_object* v_i_1441_, lean_object* v_bs_1442_){
_start:
{
lean_object* v___x_1443_; 
v___x_1443_ = l___private_Init_Data_Array_Basic_0__Array_mapM_map___redArg(v_inst_1438_, v_f_1439_, v_as_1440_, v_i_1441_, v_bs_1442_);
return v___x_1443_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg___lam__0___boxed(lean_object* v_j_1444_, lean_object* v_bs_1445_, lean_object* v_inst_1446_, lean_object* v_as_1447_, lean_object* v_f_1448_, lean_object* v_n_1449_, lean_object* v_____do__lift_1450_){
_start:
{
lean_object* v_res_1451_; 
v_res_1451_ = l_Array_mapFinIdxM_map___redArg___lam__0(v_j_1444_, v_bs_1445_, v_inst_1446_, v_as_1447_, v_f_1448_, v_n_1449_, v_____do__lift_1450_);
lean_dec(v_n_1449_);
lean_dec(v_j_1444_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg(lean_object* v_inst_1452_, lean_object* v_as_1453_, lean_object* v_f_1454_, lean_object* v_i_1455_, lean_object* v_j_1456_, lean_object* v_bs_1457_){
_start:
{
lean_object* v_toApplicative_1458_; lean_object* v_toBind_1459_; lean_object* v_toPure_1460_; lean_object* v_zero_1461_; uint8_t v_isZero_1462_; 
v_toApplicative_1458_ = lean_ctor_get(v_inst_1452_, 0);
v_toBind_1459_ = lean_ctor_get(v_inst_1452_, 1);
lean_inc(v_toBind_1459_);
v_toPure_1460_ = lean_ctor_get(v_toApplicative_1458_, 1);
v_zero_1461_ = lean_unsigned_to_nat(0u);
v_isZero_1462_ = lean_nat_dec_eq(v_i_1455_, v_zero_1461_);
if (v_isZero_1462_ == 1)
{
lean_object* v___x_1463_; 
lean_inc(v_toPure_1460_);
lean_dec(v_toBind_1459_);
lean_dec(v_j_1456_);
lean_dec(v_f_1454_);
lean_dec_ref(v_as_1453_);
lean_dec_ref(v_inst_1452_);
v___x_1463_ = lean_apply_2(v_toPure_1460_, lean_box(0), v_bs_1457_);
return v___x_1463_;
}
else
{
lean_object* v_one_1464_; lean_object* v_n_1465_; lean_object* v___f_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; 
v_one_1464_ = lean_unsigned_to_nat(1u);
v_n_1465_ = lean_nat_sub(v_i_1455_, v_one_1464_);
lean_inc(v_f_1454_);
lean_inc_ref(v_as_1453_);
lean_inc(v_j_1456_);
v___f_1466_ = lean_alloc_closure((void*)(l_Array_mapFinIdxM_map___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_1466_, 0, v_j_1456_);
lean_closure_set(v___f_1466_, 1, v_bs_1457_);
lean_closure_set(v___f_1466_, 2, v_inst_1452_);
lean_closure_set(v___f_1466_, 3, v_as_1453_);
lean_closure_set(v___f_1466_, 4, v_f_1454_);
lean_closure_set(v___f_1466_, 5, v_n_1465_);
v___x_1467_ = lean_array_fget(v_as_1453_, v_j_1456_);
lean_dec_ref(v_as_1453_);
v___x_1468_ = lean_apply_3(v_f_1454_, v_j_1456_, v___x_1467_, lean_box(0));
v___x_1469_ = lean_apply_4(v_toBind_1459_, lean_box(0), lean_box(0), v___x_1468_, v___f_1466_);
return v___x_1469_;
}
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg___lam__0(lean_object* v_j_1470_, lean_object* v_bs_1471_, lean_object* v_inst_1472_, lean_object* v_as_1473_, lean_object* v_f_1474_, lean_object* v_n_1475_, lean_object* v_____do__lift_1476_){
_start:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1477_ = lean_unsigned_to_nat(1u);
v___x_1478_ = lean_nat_add(v_j_1470_, v___x_1477_);
v___x_1479_ = lean_array_push(v_bs_1471_, v_____do__lift_1476_);
v___x_1480_ = l_Array_mapFinIdxM_map___redArg(v_inst_1472_, v_as_1473_, v_f_1474_, v_n_1475_, v___x_1478_, v___x_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___redArg___boxed(lean_object* v_inst_1481_, lean_object* v_as_1482_, lean_object* v_f_1483_, lean_object* v_i_1484_, lean_object* v_j_1485_, lean_object* v_bs_1486_){
_start:
{
lean_object* v_res_1487_; 
v_res_1487_ = l_Array_mapFinIdxM_map___redArg(v_inst_1481_, v_as_1482_, v_f_1483_, v_i_1484_, v_j_1485_, v_bs_1486_);
lean_dec(v_i_1484_);
return v_res_1487_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map(lean_object* v_00_u03b1_1488_, lean_object* v_00_u03b2_1489_, lean_object* v_m_1490_, lean_object* v_inst_1491_, lean_object* v_as_1492_, lean_object* v_f_1493_, lean_object* v_i_1494_, lean_object* v_j_1495_, lean_object* v_inv_1496_, lean_object* v_bs_1497_){
_start:
{
lean_object* v___x_1498_; 
v___x_1498_ = l_Array_mapFinIdxM_map___redArg(v_inst_1491_, v_as_1492_, v_f_1493_, v_i_1494_, v_j_1495_, v_bs_1497_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___boxed(lean_object* v_00_u03b1_1499_, lean_object* v_00_u03b2_1500_, lean_object* v_m_1501_, lean_object* v_inst_1502_, lean_object* v_as_1503_, lean_object* v_f_1504_, lean_object* v_i_1505_, lean_object* v_j_1506_, lean_object* v_inv_1507_, lean_object* v_bs_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l_Array_mapFinIdxM_map(v_00_u03b1_1499_, v_00_u03b2_1500_, v_m_1501_, v_inst_1502_, v_as_1503_, v_f_1504_, v_i_1505_, v_j_1506_, v_inv_1507_, v_bs_1508_);
lean_dec(v_i_1505_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM___redArg(lean_object* v_inst_1510_, lean_object* v_as_1511_, lean_object* v_f_1512_){
_start:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1513_ = lean_array_get_size(v_as_1511_);
v___x_1514_ = lean_unsigned_to_nat(0u);
v___x_1515_ = lean_mk_empty_array_with_capacity(v___x_1513_);
v___x_1516_ = l_Array_mapFinIdxM_map___redArg(v_inst_1510_, v_as_1511_, v_f_1512_, v___x_1513_, v___x_1514_, v___x_1515_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM(lean_object* v_00_u03b1_1517_, lean_object* v_00_u03b2_1518_, lean_object* v_m_1519_, lean_object* v_inst_1520_, lean_object* v_as_1521_, lean_object* v_f_1522_){
_start:
{
lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___x_1523_ = lean_array_get_size(v_as_1521_);
v___x_1524_ = lean_unsigned_to_nat(0u);
v___x_1525_ = lean_mk_empty_array_with_capacity(v___x_1523_);
v___x_1526_ = l_Array_mapFinIdxM_map___redArg(v_inst_1520_, v_as_1521_, v_f_1522_, v___x_1523_, v___x_1524_, v___x_1525_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg___lam__0(lean_object* v_f_1527_, lean_object* v_i_1528_, lean_object* v_a_1529_, lean_object* v_x_1530_){
_start:
{
lean_object* v___x_1531_; 
v___x_1531_ = lean_apply_2(v_f_1527_, v_i_1528_, v_a_1529_);
return v___x_1531_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg(lean_object* v_inst_1532_, lean_object* v_f_1533_, lean_object* v_as_1534_){
_start:
{
lean_object* v___f_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; 
v___f_1535_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1535_, 0, v_f_1533_);
v___x_1536_ = lean_array_get_size(v_as_1534_);
v___x_1537_ = lean_unsigned_to_nat(0u);
v___x_1538_ = lean_mk_empty_array_with_capacity(v___x_1536_);
v___x_1539_ = l_Array_mapFinIdxM_map___redArg(v_inst_1532_, v_as_1534_, v___f_1535_, v___x_1536_, v___x_1537_, v___x_1538_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdxM(lean_object* v_00_u03b1_1540_, lean_object* v_00_u03b2_1541_, lean_object* v_m_1542_, lean_object* v_inst_1543_, lean_object* v_f_1544_, lean_object* v_as_1545_){
_start:
{
lean_object* v___f_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; 
v___f_1546_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1546_, 0, v_f_1544_);
v___x_1547_ = lean_array_get_size(v_as_1545_);
v___x_1548_ = lean_unsigned_to_nat(0u);
v___x_1549_ = lean_mk_empty_array_with_capacity(v___x_1547_);
v___x_1550_ = l_Array_mapFinIdxM_map___redArg(v_inst_1543_, v_as_1545_, v___f_1546_, v___x_1547_, v___x_1548_, v___x_1549_);
return v___x_1550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg___lam__0___boxed(lean_object* v_i_1551_, lean_object* v_inst_1552_, lean_object* v_f_1553_, lean_object* v_as_1554_, lean_object* v_x_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg___lam__0(v_i_1551_, v_inst_1552_, v_f_1553_, v_as_1554_, v_x_1555_);
lean_dec(v_i_1551_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg(lean_object* v_inst_1557_, lean_object* v_f_1558_, lean_object* v_as_1559_, lean_object* v_i_1560_){
_start:
{
lean_object* v___x_1561_; uint8_t v___x_1562_; 
v___x_1561_ = lean_array_get_size(v_as_1559_);
v___x_1562_ = lean_nat_dec_lt(v_i_1560_, v___x_1561_);
if (v___x_1562_ == 0)
{
lean_object* v_failure_1563_; lean_object* v___x_1564_; 
lean_dec(v_i_1560_);
lean_dec_ref(v_as_1559_);
lean_dec(v_f_1558_);
v_failure_1563_ = lean_ctor_get(v_inst_1557_, 1);
lean_inc(v_failure_1563_);
lean_dec_ref(v_inst_1557_);
v___x_1564_ = lean_apply_1(v_failure_1563_, lean_box(0));
return v___x_1564_;
}
else
{
lean_object* v_orElse_1565_; lean_object* v___f_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; 
v_orElse_1565_ = lean_ctor_get(v_inst_1557_, 2);
lean_inc(v_orElse_1565_);
lean_inc_ref(v_as_1559_);
lean_inc(v_f_1558_);
lean_inc(v_i_1560_);
v___f_1566_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1566_, 0, v_i_1560_);
lean_closure_set(v___f_1566_, 1, v_inst_1557_);
lean_closure_set(v___f_1566_, 2, v_f_1558_);
lean_closure_set(v___f_1566_, 3, v_as_1559_);
v___x_1567_ = lean_array_fget(v_as_1559_, v_i_1560_);
lean_dec(v_i_1560_);
lean_dec_ref(v_as_1559_);
v___x_1568_ = lean_apply_1(v_f_1558_, v___x_1567_);
v___x_1569_ = lean_apply_3(v_orElse_1565_, lean_box(0), v___x_1568_, v___f_1566_);
return v___x_1569_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg___lam__0(lean_object* v_i_1570_, lean_object* v_inst_1571_, lean_object* v_f_1572_, lean_object* v_as_1573_, lean_object* v_x_1574_){
_start:
{
lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; 
v___x_1575_ = lean_unsigned_to_nat(1u);
v___x_1576_ = lean_nat_add(v_i_1570_, v___x_1575_);
v___x_1577_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg(v_inst_1571_, v_f_1572_, v_as_1573_, v___x_1576_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_object* v_00_u03b2_1578_, lean_object* v_00_u03b1_1579_, lean_object* v_m_1580_, lean_object* v_inst_1581_, lean_object* v_f_1582_, lean_object* v_as_1583_, lean_object* v_i_1584_){
_start:
{
lean_object* v___x_1585_; 
v___x_1585_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg(v_inst_1581_, v_f_1582_, v_as_1583_, v_i_1584_);
return v___x_1585_;
}
}
LEAN_EXPORT lean_object* l_Array_firstM___redArg(lean_object* v_inst_1586_, lean_object* v_f_1587_, lean_object* v_as_1588_){
_start:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; 
v___x_1589_ = lean_unsigned_to_nat(0u);
v___x_1590_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg(v_inst_1586_, v_f_1587_, v_as_1588_, v___x_1589_);
return v___x_1590_;
}
}
LEAN_EXPORT lean_object* l_Array_firstM(lean_object* v_00_u03b2_1591_, lean_object* v_00_u03b1_1592_, lean_object* v_m_1593_, lean_object* v_inst_1594_, lean_object* v_f_1595_, lean_object* v_as_1596_){
_start:
{
lean_object* v___x_1597_; lean_object* v___x_1598_; 
v___x_1597_ = lean_unsigned_to_nat(0u);
v___x_1598_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___redArg(v_inst_1594_, v_f_1595_, v_as_1596_, v___x_1597_);
return v___x_1598_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__0(lean_object* v___x_1599_, lean_object* v_toPure_1600_, lean_object* v___x_1601_, lean_object* v_____do__lift_1602_){
_start:
{
if (lean_obj_tag(v_____do__lift_1602_) == 1)
{
lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; 
lean_dec_ref(v___x_1601_);
v___x_1603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1603_, 0, v_____do__lift_1602_);
v___x_1604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1604_, 0, v___x_1603_);
lean_ctor_set(v___x_1604_, 1, v___x_1599_);
v___x_1605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1605_, 0, v___x_1604_);
v___x_1606_ = lean_apply_2(v_toPure_1600_, lean_box(0), v___x_1605_);
return v___x_1606_;
}
else
{
lean_object* v___x_1607_; lean_object* v___x_1608_; 
lean_dec(v_____do__lift_1602_);
v___x_1607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1601_);
v___x_1608_ = lean_apply_2(v_toPure_1600_, lean_box(0), v___x_1607_);
return v___x_1608_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1(lean_object* v_f_1609_, lean_object* v_toBind_1610_, lean_object* v___f_1611_, lean_object* v_a_1612_, lean_object* v_x_1613_, lean_object* v___y_1614_){
_start:
{
lean_object* v___x_1615_; lean_object* v___x_1616_; 
v___x_1615_ = lean_apply_1(v_f_1609_, v_a_1612_);
v___x_1616_ = lean_apply_4(v_toBind_1610_, lean_box(0), lean_box(0), v___x_1615_, v___f_1611_);
return v___x_1616_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1___boxed(lean_object* v_f_1617_, lean_object* v_toBind_1618_, lean_object* v___f_1619_, lean_object* v_a_1620_, lean_object* v_x_1621_, lean_object* v___y_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Array_findSomeM_x3f___redArg___lam__1(v_f_1617_, v_toBind_1618_, v___f_1619_, v_a_1620_, v_x_1621_, v___y_1622_);
lean_dec_ref(v___y_1622_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__2(lean_object* v_toPure_1624_, lean_object* v_____s_1625_){
_start:
{
lean_object* v_fst_1626_; 
v_fst_1626_ = lean_ctor_get(v_____s_1625_, 0);
lean_inc(v_fst_1626_);
lean_dec_ref(v_____s_1625_);
if (lean_obj_tag(v_fst_1626_) == 0)
{
lean_object* v___x_1627_; lean_object* v___x_1628_; 
v___x_1627_ = lean_box(0);
v___x_1628_ = lean_apply_2(v_toPure_1624_, lean_box(0), v___x_1627_);
return v___x_1628_;
}
else
{
lean_object* v_val_1629_; lean_object* v___x_1630_; 
v_val_1629_ = lean_ctor_get(v_fst_1626_, 0);
lean_inc(v_val_1629_);
lean_dec_ref(v_fst_1626_);
v___x_1630_ = lean_apply_2(v_toPure_1624_, lean_box(0), v_val_1629_);
return v___x_1630_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg(lean_object* v_inst_1634_, lean_object* v_f_1635_, lean_object* v_as_1636_){
_start:
{
lean_object* v_toApplicative_1637_; lean_object* v_toBind_1638_; lean_object* v_toPure_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___f_1642_; lean_object* v___f_1643_; lean_object* v___f_1644_; size_t v_sz_1645_; size_t v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; 
v_toApplicative_1637_ = lean_ctor_get(v_inst_1634_, 0);
v_toBind_1638_ = lean_ctor_get(v_inst_1634_, 1);
lean_inc(v_toBind_1638_);
v_toPure_1639_ = lean_ctor_get(v_toApplicative_1637_, 1);
v___x_1640_ = lean_box(0);
v___x_1641_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
lean_inc(v_toPure_1639_);
v___f_1642_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1642_, 0, v___x_1640_);
lean_closure_set(v___f_1642_, 1, v_toPure_1639_);
lean_closure_set(v___f_1642_, 2, v___x_1641_);
lean_inc(v_toBind_1638_);
v___f_1643_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_1643_, 0, v_f_1635_);
lean_closure_set(v___f_1643_, 1, v_toBind_1638_);
lean_closure_set(v___f_1643_, 2, v___f_1642_);
lean_inc(v_toPure_1639_);
v___f_1644_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1644_, 0, v_toPure_1639_);
v_sz_1645_ = lean_array_size(v_as_1636_);
v___x_1646_ = ((size_t)0ULL);
v___x_1647_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_1634_, v_as_1636_, v___f_1643_, v_sz_1645_, v___x_1646_, v___x_1641_);
v___x_1648_ = lean_apply_4(v_toBind_1638_, lean_box(0), lean_box(0), v___x_1647_, v___f_1644_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f(lean_object* v_00_u03b1_1649_, lean_object* v_00_u03b2_1650_, lean_object* v_m_1651_, lean_object* v_inst_1652_, lean_object* v_f_1653_, lean_object* v_as_1654_){
_start:
{
lean_object* v_toApplicative_1655_; lean_object* v_toBind_1656_; lean_object* v_toPure_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___f_1660_; lean_object* v___f_1661_; lean_object* v___f_1662_; size_t v_sz_1663_; size_t v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v_toApplicative_1655_ = lean_ctor_get(v_inst_1652_, 0);
v_toBind_1656_ = lean_ctor_get(v_inst_1652_, 1);
lean_inc(v_toBind_1656_);
v_toPure_1657_ = lean_ctor_get(v_toApplicative_1655_, 1);
v___x_1658_ = lean_box(0);
v___x_1659_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
lean_inc(v_toPure_1657_);
v___f_1660_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1660_, 0, v___x_1658_);
lean_closure_set(v___f_1660_, 1, v_toPure_1657_);
lean_closure_set(v___f_1660_, 2, v___x_1659_);
lean_inc(v_toBind_1656_);
v___f_1661_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_1661_, 0, v_f_1653_);
lean_closure_set(v___f_1661_, 1, v_toBind_1656_);
lean_closure_set(v___f_1661_, 2, v___f_1660_);
lean_inc(v_toPure_1657_);
v___f_1662_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1662_, 0, v_toPure_1657_);
v_sz_1663_ = lean_array_size(v_as_1654_);
v___x_1664_ = ((size_t)0ULL);
v___x_1665_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_1652_, v_as_1654_, v___f_1661_, v_sz_1663_, v___x_1664_, v___x_1659_);
v___x_1666_ = lean_apply_4(v_toBind_1656_, lean_box(0), lean_box(0), v___x_1665_, v___f_1662_);
return v___x_1666_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0(lean_object* v___x_1667_, lean_object* v_toPure_1668_, lean_object* v_a_1669_, lean_object* v___x_1670_, uint8_t v_____do__lift_1671_){
_start:
{
if (v_____do__lift_1671_ == 0)
{
lean_object* v___x_1672_; lean_object* v___x_1673_; 
lean_dec(v_a_1669_);
v___x_1672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1672_, 0, v___x_1667_);
v___x_1673_ = lean_apply_2(v_toPure_1668_, lean_box(0), v___x_1672_);
return v___x_1673_;
}
else
{
lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; 
lean_dec_ref(v___x_1667_);
v___x_1674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1674_, 0, v_a_1669_);
v___x_1675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1675_, 0, v___x_1674_);
v___x_1676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1675_);
lean_ctor_set(v___x_1676_, 1, v___x_1670_);
v___x_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
v___x_1678_ = lean_apply_2(v_toPure_1668_, lean_box(0), v___x_1677_);
return v___x_1678_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0___boxed(lean_object* v___x_1679_, lean_object* v_toPure_1680_, lean_object* v_a_1681_, lean_object* v___x_1682_, lean_object* v_____do__lift_1683_){
_start:
{
uint8_t v_____do__lift_214__boxed_1684_; lean_object* v_res_1685_; 
v_____do__lift_214__boxed_1684_ = lean_unbox(v_____do__lift_1683_);
v_res_1685_ = l_Array_findM_x3f___redArg___lam__0(v___x_1679_, v_toPure_1680_, v_a_1681_, v___x_1682_, v_____do__lift_214__boxed_1684_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1(lean_object* v___x_1686_, lean_object* v_toPure_1687_, lean_object* v___x_1688_, lean_object* v_p_1689_, lean_object* v_toBind_1690_, lean_object* v_a_1691_, lean_object* v_x_1692_, lean_object* v___y_1693_){
_start:
{
lean_object* v___f_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; 
lean_inc(v_a_1691_);
v___f_1694_ = lean_alloc_closure((void*)(l_Array_findM_x3f___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1694_, 0, v___x_1686_);
lean_closure_set(v___f_1694_, 1, v_toPure_1687_);
lean_closure_set(v___f_1694_, 2, v_a_1691_);
lean_closure_set(v___f_1694_, 3, v___x_1688_);
v___x_1695_ = lean_apply_1(v_p_1689_, v_a_1691_);
v___x_1696_ = lean_apply_4(v_toBind_1690_, lean_box(0), lean_box(0), v___x_1695_, v___f_1694_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1___boxed(lean_object* v___x_1697_, lean_object* v_toPure_1698_, lean_object* v___x_1699_, lean_object* v_p_1700_, lean_object* v_toBind_1701_, lean_object* v_a_1702_, lean_object* v_x_1703_, lean_object* v___y_1704_){
_start:
{
lean_object* v_res_1705_; 
v_res_1705_ = l_Array_findM_x3f___redArg___lam__1(v___x_1697_, v_toPure_1698_, v___x_1699_, v_p_1700_, v_toBind_1701_, v_a_1702_, v_x_1703_, v___y_1704_);
lean_dec_ref(v___y_1704_);
return v_res_1705_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg(lean_object* v_inst_1706_, lean_object* v_p_1707_, lean_object* v_as_1708_){
_start:
{
lean_object* v_toApplicative_1709_; lean_object* v_toBind_1710_; lean_object* v_toPure_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___f_1714_; lean_object* v___f_1715_; size_t v_sz_1716_; size_t v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; 
v_toApplicative_1709_ = lean_ctor_get(v_inst_1706_, 0);
v_toBind_1710_ = lean_ctor_get(v_inst_1706_, 1);
lean_inc(v_toBind_1710_);
v_toPure_1711_ = lean_ctor_get(v_toApplicative_1709_, 1);
v___x_1712_ = lean_box(0);
v___x_1713_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
lean_inc(v_toBind_1710_);
lean_inc(v_toPure_1711_);
v___f_1714_ = lean_alloc_closure((void*)(l_Array_findM_x3f___redArg___lam__1___boxed), 8, 5);
lean_closure_set(v___f_1714_, 0, v___x_1713_);
lean_closure_set(v___f_1714_, 1, v_toPure_1711_);
lean_closure_set(v___f_1714_, 2, v___x_1712_);
lean_closure_set(v___f_1714_, 3, v_p_1707_);
lean_closure_set(v___f_1714_, 4, v_toBind_1710_);
lean_inc(v_toPure_1711_);
v___f_1715_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1715_, 0, v_toPure_1711_);
v_sz_1716_ = lean_array_size(v_as_1708_);
v___x_1717_ = ((size_t)0ULL);
v___x_1718_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_1706_, v_as_1708_, v___f_1714_, v_sz_1716_, v___x_1717_, v___x_1713_);
v___x_1719_ = lean_apply_4(v_toBind_1710_, lean_box(0), lean_box(0), v___x_1718_, v___f_1715_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f(lean_object* v_m_1720_, lean_object* v_00_u03b1_1721_, lean_object* v_inst_1722_, lean_object* v_p_1723_, lean_object* v_as_1724_){
_start:
{
lean_object* v_toApplicative_1725_; lean_object* v_toBind_1726_; lean_object* v_toPure_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___f_1730_; lean_object* v___f_1731_; size_t v_sz_1732_; size_t v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; 
v_toApplicative_1725_ = lean_ctor_get(v_inst_1722_, 0);
v_toBind_1726_ = lean_ctor_get(v_inst_1722_, 1);
lean_inc(v_toBind_1726_);
v_toPure_1727_ = lean_ctor_get(v_toApplicative_1725_, 1);
v___x_1728_ = lean_box(0);
v___x_1729_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
lean_inc(v_toBind_1726_);
lean_inc(v_toPure_1727_);
v___f_1730_ = lean_alloc_closure((void*)(l_Array_findM_x3f___redArg___lam__1___boxed), 8, 5);
lean_closure_set(v___f_1730_, 0, v___x_1729_);
lean_closure_set(v___f_1730_, 1, v_toPure_1727_);
lean_closure_set(v___f_1730_, 2, v___x_1728_);
lean_closure_set(v___f_1730_, 3, v_p_1723_);
lean_closure_set(v___f_1730_, 4, v_toBind_1726_);
lean_inc(v_toPure_1727_);
v___f_1731_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1731_, 0, v_toPure_1727_);
v_sz_1732_ = lean_array_size(v_as_1724_);
v___x_1733_ = ((size_t)0ULL);
v___x_1734_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_1722_, v_as_1724_, v___f_1730_, v_sz_1732_, v___x_1733_, v___x_1729_);
v___x_1735_ = lean_apply_4(v_toBind_1726_, lean_box(0), lean_box(0), v___x_1734_, v___f_1731_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0(lean_object* v_snd_1736_, lean_object* v___x_1737_, lean_object* v_toPure_1738_, uint8_t v_____do__lift_1739_){
_start:
{
if (v_____do__lift_1739_ == 0)
{
lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v___x_1740_ = lean_unsigned_to_nat(1u);
v___x_1741_ = lean_nat_add(v_snd_1736_, v___x_1740_);
lean_dec(v_snd_1736_);
v___x_1742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1742_, 0, v___x_1737_);
lean_ctor_set(v___x_1742_, 1, v___x_1741_);
v___x_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1743_, 0, v___x_1742_);
v___x_1744_ = lean_apply_2(v_toPure_1738_, lean_box(0), v___x_1743_);
return v___x_1744_;
}
else
{
lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; 
lean_dec(v___x_1737_);
lean_inc(v_snd_1736_);
v___x_1745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1745_, 0, v_snd_1736_);
v___x_1746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1746_, 0, v___x_1745_);
v___x_1747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1747_, 0, v___x_1746_);
lean_ctor_set(v___x_1747_, 1, v_snd_1736_);
v___x_1748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1748_, 0, v___x_1747_);
v___x_1749_ = lean_apply_2(v_toPure_1738_, lean_box(0), v___x_1748_);
return v___x_1749_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0___boxed(lean_object* v_snd_1750_, lean_object* v___x_1751_, lean_object* v_toPure_1752_, lean_object* v_____do__lift_1753_){
_start:
{
uint8_t v_____do__lift_249__boxed_1754_; lean_object* v_res_1755_; 
v_____do__lift_249__boxed_1754_ = lean_unbox(v_____do__lift_1753_);
v_res_1755_ = l_Array_findIdxM_x3f___redArg___lam__0(v_snd_1750_, v___x_1751_, v_toPure_1752_, v_____do__lift_249__boxed_1754_);
return v_res_1755_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__1(lean_object* v___x_1756_, lean_object* v_toPure_1757_, lean_object* v_p_1758_, lean_object* v_toBind_1759_, lean_object* v_a_1760_, lean_object* v_x_1761_, lean_object* v___y_1762_){
_start:
{
lean_object* v_snd_1763_; lean_object* v___f_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; 
v_snd_1763_ = lean_ctor_get(v___y_1762_, 1);
lean_inc(v_snd_1763_);
lean_dec_ref(v___y_1762_);
v___f_1764_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1764_, 0, v_snd_1763_);
lean_closure_set(v___f_1764_, 1, v___x_1756_);
lean_closure_set(v___f_1764_, 2, v_toPure_1757_);
v___x_1765_ = lean_apply_1(v_p_1758_, v_a_1760_);
v___x_1766_ = lean_apply_4(v_toBind_1759_, lean_box(0), lean_box(0), v___x_1765_, v___f_1764_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__2(lean_object* v_toPure_1767_, lean_object* v_____s_1768_){
_start:
{
lean_object* v_fst_1769_; 
v_fst_1769_ = lean_ctor_get(v_____s_1768_, 0);
lean_inc(v_fst_1769_);
lean_dec_ref(v_____s_1768_);
if (lean_obj_tag(v_fst_1769_) == 0)
{
lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1770_ = lean_box(0);
v___x_1771_ = lean_apply_2(v_toPure_1767_, lean_box(0), v___x_1770_);
return v___x_1771_;
}
else
{
lean_object* v_val_1772_; lean_object* v___x_1773_; 
v_val_1772_ = lean_ctor_get(v_fst_1769_, 0);
lean_inc(v_val_1772_);
lean_dec_ref(v_fst_1769_);
v___x_1773_ = lean_apply_2(v_toPure_1767_, lean_box(0), v_val_1772_);
return v___x_1773_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg(lean_object* v_inst_1777_, lean_object* v_p_1778_, lean_object* v_as_1779_){
_start:
{
lean_object* v_toApplicative_1780_; lean_object* v_toBind_1781_; lean_object* v_toPure_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___f_1785_; lean_object* v___f_1786_; size_t v_sz_1787_; size_t v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; 
v_toApplicative_1780_ = lean_ctor_get(v_inst_1777_, 0);
v_toBind_1781_ = lean_ctor_get(v_inst_1777_, 1);
lean_inc(v_toBind_1781_);
v_toPure_1782_ = lean_ctor_get(v_toApplicative_1780_, 1);
v___x_1783_ = lean_box(0);
v___x_1784_ = ((lean_object*)(l_Array_findIdxM_x3f___redArg___closed__0));
lean_inc(v_toBind_1781_);
lean_inc(v_toPure_1782_);
v___f_1785_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__1), 7, 4);
lean_closure_set(v___f_1785_, 0, v___x_1783_);
lean_closure_set(v___f_1785_, 1, v_toPure_1782_);
lean_closure_set(v___f_1785_, 2, v_p_1778_);
lean_closure_set(v___f_1785_, 3, v_toBind_1781_);
lean_inc(v_toPure_1782_);
v___f_1786_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1786_, 0, v_toPure_1782_);
v_sz_1787_ = lean_array_size(v_as_1779_);
v___x_1788_ = ((size_t)0ULL);
v___x_1789_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_1777_, v_as_1779_, v___f_1785_, v_sz_1787_, v___x_1788_, v___x_1784_);
v___x_1790_ = lean_apply_4(v_toBind_1781_, lean_box(0), lean_box(0), v___x_1789_, v___f_1786_);
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f(lean_object* v_00_u03b1_1791_, lean_object* v_m_1792_, lean_object* v_inst_1793_, lean_object* v_p_1794_, lean_object* v_as_1795_){
_start:
{
lean_object* v_toApplicative_1796_; lean_object* v_toBind_1797_; lean_object* v_toPure_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___f_1801_; lean_object* v___f_1802_; size_t v_sz_1803_; size_t v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; 
v_toApplicative_1796_ = lean_ctor_get(v_inst_1793_, 0);
v_toBind_1797_ = lean_ctor_get(v_inst_1793_, 1);
lean_inc(v_toBind_1797_);
v_toPure_1798_ = lean_ctor_get(v_toApplicative_1796_, 1);
v___x_1799_ = lean_box(0);
v___x_1800_ = ((lean_object*)(l_Array_findIdxM_x3f___redArg___closed__0));
lean_inc(v_toBind_1797_);
lean_inc(v_toPure_1798_);
v___f_1801_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__1), 7, 4);
lean_closure_set(v___f_1801_, 0, v___x_1799_);
lean_closure_set(v___f_1801_, 1, v_toPure_1798_);
lean_closure_set(v___f_1801_, 2, v_p_1794_);
lean_closure_set(v___f_1801_, 3, v_toBind_1797_);
lean_inc(v_toPure_1798_);
v___f_1802_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_1802_, 0, v_toPure_1798_);
v_sz_1803_ = lean_array_size(v_as_1795_);
v___x_1804_ = ((size_t)0ULL);
v___x_1805_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v_inst_1793_, v_as_1795_, v___f_1801_, v_sz_1803_, v___x_1804_, v___x_1800_);
v___x_1806_ = lean_apply_4(v_toBind_1797_, lean_box(0), lean_box(0), v___x_1805_, v___f_1802_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___lam__0___boxed(lean_object* v_i_1807_, lean_object* v_inst_1808_, lean_object* v_p_1809_, lean_object* v_as_1810_, lean_object* v_stop_1811_, lean_object* v_toApplicative_1812_, lean_object* v___x_1813_, lean_object* v_____do__lift_1814_){
_start:
{
size_t v_i_boxed_1815_; size_t v_stop_boxed_1816_; uint8_t v___x_153__boxed_1817_; uint8_t v_____do__lift_154__boxed_1818_; lean_object* v_res_1819_; 
v_i_boxed_1815_ = lean_unbox_usize(v_i_1807_);
lean_dec(v_i_1807_);
v_stop_boxed_1816_ = lean_unbox_usize(v_stop_1811_);
lean_dec(v_stop_1811_);
v___x_153__boxed_1817_ = lean_unbox(v___x_1813_);
v_____do__lift_154__boxed_1818_ = lean_unbox(v_____do__lift_1814_);
v_res_1819_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___lam__0(v_i_boxed_1815_, v_inst_1808_, v_p_1809_, v_as_1810_, v_stop_boxed_1816_, v_toApplicative_1812_, v___x_153__boxed_1817_, v_____do__lift_154__boxed_1818_);
return v_res_1819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(lean_object* v_inst_1820_, lean_object* v_p_1821_, lean_object* v_as_1822_, size_t v_i_1823_, size_t v_stop_1824_){
_start:
{
uint8_t v___x_1825_; 
v___x_1825_ = lean_usize_dec_eq(v_i_1823_, v_stop_1824_);
if (v___x_1825_ == 0)
{
lean_object* v_toApplicative_1826_; lean_object* v_toBind_1827_; uint8_t v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___f_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; 
v_toApplicative_1826_ = lean_ctor_get(v_inst_1820_, 0);
lean_inc_ref(v_toApplicative_1826_);
v_toBind_1827_ = lean_ctor_get(v_inst_1820_, 1);
lean_inc(v_toBind_1827_);
v___x_1828_ = 1;
v___x_1829_ = lean_box_usize(v_i_1823_);
v___x_1830_ = lean_box_usize(v_stop_1824_);
v___x_1831_ = lean_box(v___x_1828_);
lean_inc_ref(v_as_1822_);
lean_inc(v_p_1821_);
v___f_1832_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_1832_, 0, v___x_1829_);
lean_closure_set(v___f_1832_, 1, v_inst_1820_);
lean_closure_set(v___f_1832_, 2, v_p_1821_);
lean_closure_set(v___f_1832_, 3, v_as_1822_);
lean_closure_set(v___f_1832_, 4, v___x_1830_);
lean_closure_set(v___f_1832_, 5, v_toApplicative_1826_);
lean_closure_set(v___f_1832_, 6, v___x_1831_);
v___x_1833_ = lean_array_uget(v_as_1822_, v_i_1823_);
lean_dec_ref(v_as_1822_);
v___x_1834_ = lean_apply_1(v_p_1821_, v___x_1833_);
v___x_1835_ = lean_apply_4(v_toBind_1827_, lean_box(0), lean_box(0), v___x_1834_, v___f_1832_);
return v___x_1835_;
}
else
{
lean_object* v_toApplicative_1836_; lean_object* v_toPure_1837_; uint8_t v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; 
lean_dec_ref(v_as_1822_);
lean_dec(v_p_1821_);
v_toApplicative_1836_ = lean_ctor_get(v_inst_1820_, 0);
lean_inc_ref(v_toApplicative_1836_);
lean_dec_ref(v_inst_1820_);
v_toPure_1837_ = lean_ctor_get(v_toApplicative_1836_, 1);
lean_inc(v_toPure_1837_);
lean_dec_ref(v_toApplicative_1836_);
v___x_1838_ = 0;
v___x_1839_ = lean_box(v___x_1838_);
v___x_1840_ = lean_apply_2(v_toPure_1837_, lean_box(0), v___x_1839_);
return v___x_1840_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___lam__0(size_t v_i_1841_, lean_object* v_inst_1842_, lean_object* v_p_1843_, lean_object* v_as_1844_, size_t v_stop_1845_, lean_object* v_toApplicative_1846_, uint8_t v___x_1847_, uint8_t v_____do__lift_1848_){
_start:
{
if (v_____do__lift_1848_ == 0)
{
size_t v___x_1849_; size_t v___x_1850_; lean_object* v___x_1851_; 
lean_dec_ref(v_toApplicative_1846_);
v___x_1849_ = ((size_t)1ULL);
v___x_1850_ = lean_usize_add(v_i_1841_, v___x_1849_);
v___x_1851_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_1842_, v_p_1843_, v_as_1844_, v___x_1850_, v_stop_1845_);
return v___x_1851_;
}
else
{
lean_object* v_toPure_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; 
lean_dec_ref(v_as_1844_);
lean_dec(v_p_1843_);
lean_dec_ref(v_inst_1842_);
v_toPure_1852_ = lean_ctor_get(v_toApplicative_1846_, 1);
lean_inc(v_toPure_1852_);
lean_dec_ref(v_toApplicative_1846_);
v___x_1853_ = lean_box(v___x_1847_);
v___x_1854_ = lean_apply_2(v_toPure_1852_, lean_box(0), v___x_1853_);
return v___x_1854_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg___boxed(lean_object* v_inst_1855_, lean_object* v_p_1856_, lean_object* v_as_1857_, lean_object* v_i_1858_, lean_object* v_stop_1859_){
_start:
{
size_t v_i_boxed_1860_; size_t v_stop_boxed_1861_; lean_object* v_res_1862_; 
v_i_boxed_1860_ = lean_unbox_usize(v_i_1858_);
lean_dec(v_i_1858_);
v_stop_boxed_1861_ = lean_unbox_usize(v_stop_1859_);
lean_dec(v_stop_1859_);
v_res_1862_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_1855_, v_p_1856_, v_as_1857_, v_i_boxed_1860_, v_stop_boxed_1861_);
return v_res_1862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object* v_00_u03b1_1863_, lean_object* v_m_1864_, lean_object* v_inst_1865_, lean_object* v_p_1866_, lean_object* v_as_1867_, size_t v_i_1868_, size_t v_stop_1869_){
_start:
{
lean_object* v___x_1870_; 
v___x_1870_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_1865_, v_p_1866_, v_as_1867_, v_i_1868_, v_stop_1869_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___boxed(lean_object* v_00_u03b1_1871_, lean_object* v_m_1872_, lean_object* v_inst_1873_, lean_object* v_p_1874_, lean_object* v_as_1875_, lean_object* v_i_1876_, lean_object* v_stop_1877_){
_start:
{
size_t v_i_boxed_1878_; size_t v_stop_boxed_1879_; lean_object* v_res_1880_; 
v_i_boxed_1878_ = lean_unbox_usize(v_i_1876_);
lean_dec(v_i_1876_);
v_stop_boxed_1879_ = lean_unbox_usize(v_stop_1877_);
lean_dec(v_stop_1877_);
v_res_1880_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(v_00_u03b1_1871_, v_m_1872_, v_inst_1873_, v_p_1874_, v_as_1875_, v_i_boxed_1878_, v_stop_boxed_1879_);
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg(lean_object* v_inst_1881_, lean_object* v_p_1882_, lean_object* v_as_1883_, lean_object* v_start_1884_, lean_object* v_stop_1885_){
_start:
{
lean_object* v___y_1887_; uint8_t v___x_1896_; 
v___x_1896_ = lean_nat_dec_lt(v_start_1884_, v_stop_1885_);
if (v___x_1896_ == 0)
{
lean_object* v_toApplicative_1897_; lean_object* v_toPure_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; 
lean_dec(v_stop_1885_);
lean_dec_ref(v_as_1883_);
lean_dec(v_p_1882_);
v_toApplicative_1897_ = lean_ctor_get(v_inst_1881_, 0);
lean_inc_ref(v_toApplicative_1897_);
lean_dec_ref(v_inst_1881_);
v_toPure_1898_ = lean_ctor_get(v_toApplicative_1897_, 1);
lean_inc(v_toPure_1898_);
lean_dec_ref(v_toApplicative_1897_);
v___x_1899_ = lean_box(v___x_1896_);
v___x_1900_ = lean_apply_2(v_toPure_1898_, lean_box(0), v___x_1899_);
return v___x_1900_;
}
else
{
lean_object* v___x_1901_; uint8_t v___x_1902_; 
v___x_1901_ = lean_array_get_size(v_as_1883_);
v___x_1902_ = lean_nat_dec_le(v_stop_1885_, v___x_1901_);
if (v___x_1902_ == 0)
{
lean_dec(v_stop_1885_);
v___y_1887_ = v___x_1901_;
goto v___jp_1886_;
}
else
{
v___y_1887_ = v_stop_1885_;
goto v___jp_1886_;
}
}
v___jp_1886_:
{
uint8_t v___x_1888_; 
v___x_1888_ = lean_nat_dec_lt(v_start_1884_, v___y_1887_);
if (v___x_1888_ == 0)
{
lean_object* v_toApplicative_1889_; lean_object* v_toPure_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; 
lean_dec(v___y_1887_);
lean_dec_ref(v_as_1883_);
lean_dec(v_p_1882_);
v_toApplicative_1889_ = lean_ctor_get(v_inst_1881_, 0);
lean_inc_ref(v_toApplicative_1889_);
lean_dec_ref(v_inst_1881_);
v_toPure_1890_ = lean_ctor_get(v_toApplicative_1889_, 1);
lean_inc(v_toPure_1890_);
lean_dec_ref(v_toApplicative_1889_);
v___x_1891_ = lean_box(v___x_1888_);
v___x_1892_ = lean_apply_2(v_toPure_1890_, lean_box(0), v___x_1891_);
return v___x_1892_;
}
else
{
size_t v___x_1893_; size_t v___x_1894_; lean_object* v___x_1895_; 
v___x_1893_ = lean_usize_of_nat(v_start_1884_);
v___x_1894_ = lean_usize_of_nat(v___y_1887_);
lean_dec(v___y_1887_);
v___x_1895_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_1881_, v_p_1882_, v_as_1883_, v___x_1893_, v___x_1894_);
return v___x_1895_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg___boxed(lean_object* v_inst_1903_, lean_object* v_p_1904_, lean_object* v_as_1905_, lean_object* v_start_1906_, lean_object* v_stop_1907_){
_start:
{
lean_object* v_res_1908_; 
v_res_1908_ = l_Array_anyMUnsafe___redArg(v_inst_1903_, v_p_1904_, v_as_1905_, v_start_1906_, v_stop_1907_);
lean_dec(v_start_1906_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe(lean_object* v_00_u03b1_1909_, lean_object* v_m_1910_, lean_object* v_inst_1911_, lean_object* v_p_1912_, lean_object* v_as_1913_, lean_object* v_start_1914_, lean_object* v_stop_1915_){
_start:
{
lean_object* v___y_1917_; uint8_t v___x_1926_; 
v___x_1926_ = lean_nat_dec_lt(v_start_1914_, v_stop_1915_);
if (v___x_1926_ == 0)
{
lean_object* v_toApplicative_1927_; lean_object* v_toPure_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
lean_dec(v_stop_1915_);
lean_dec_ref(v_as_1913_);
lean_dec(v_p_1912_);
v_toApplicative_1927_ = lean_ctor_get(v_inst_1911_, 0);
lean_inc_ref(v_toApplicative_1927_);
lean_dec_ref(v_inst_1911_);
v_toPure_1928_ = lean_ctor_get(v_toApplicative_1927_, 1);
lean_inc(v_toPure_1928_);
lean_dec_ref(v_toApplicative_1927_);
v___x_1929_ = lean_box(v___x_1926_);
v___x_1930_ = lean_apply_2(v_toPure_1928_, lean_box(0), v___x_1929_);
return v___x_1930_;
}
else
{
lean_object* v___x_1931_; uint8_t v___x_1932_; 
v___x_1931_ = lean_array_get_size(v_as_1913_);
v___x_1932_ = lean_nat_dec_le(v_stop_1915_, v___x_1931_);
if (v___x_1932_ == 0)
{
lean_dec(v_stop_1915_);
v___y_1917_ = v___x_1931_;
goto v___jp_1916_;
}
else
{
v___y_1917_ = v_stop_1915_;
goto v___jp_1916_;
}
}
v___jp_1916_:
{
uint8_t v___x_1918_; 
v___x_1918_ = lean_nat_dec_lt(v_start_1914_, v___y_1917_);
if (v___x_1918_ == 0)
{
lean_object* v_toApplicative_1919_; lean_object* v_toPure_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; 
lean_dec(v___y_1917_);
lean_dec_ref(v_as_1913_);
lean_dec(v_p_1912_);
v_toApplicative_1919_ = lean_ctor_get(v_inst_1911_, 0);
lean_inc_ref(v_toApplicative_1919_);
lean_dec_ref(v_inst_1911_);
v_toPure_1920_ = lean_ctor_get(v_toApplicative_1919_, 1);
lean_inc(v_toPure_1920_);
lean_dec_ref(v_toApplicative_1919_);
v___x_1921_ = lean_box(v___x_1918_);
v___x_1922_ = lean_apply_2(v_toPure_1920_, lean_box(0), v___x_1921_);
return v___x_1922_;
}
else
{
size_t v___x_1923_; size_t v___x_1924_; lean_object* v___x_1925_; 
v___x_1923_ = lean_usize_of_nat(v_start_1914_);
v___x_1924_ = lean_usize_of_nat(v___y_1917_);
lean_dec(v___y_1917_);
v___x_1925_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_1911_, v_p_1912_, v_as_1913_, v___x_1923_, v___x_1924_);
return v___x_1925_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___boxed(lean_object* v_00_u03b1_1933_, lean_object* v_m_1934_, lean_object* v_inst_1935_, lean_object* v_p_1936_, lean_object* v_as_1937_, lean_object* v_start_1938_, lean_object* v_stop_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l_Array_anyMUnsafe(v_00_u03b1_1933_, v_m_1934_, v_inst_1935_, v_p_1936_, v_as_1937_, v_start_1938_, v_stop_1939_);
lean_dec(v_start_1938_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___redArg___lam__0___boxed(lean_object* v_j_1941_, lean_object* v_inst_1942_, lean_object* v_p_1943_, lean_object* v_as_1944_, lean_object* v_stop_1945_, lean_object* v_toApplicative_1946_, lean_object* v_____do__lift_1947_){
_start:
{
uint8_t v_____do__lift_82__boxed_1948_; lean_object* v_res_1949_; 
v_____do__lift_82__boxed_1948_ = lean_unbox(v_____do__lift_1947_);
v_res_1949_ = l_Array_anyM_loop___redArg___lam__0(v_j_1941_, v_inst_1942_, v_p_1943_, v_as_1944_, v_stop_1945_, v_toApplicative_1946_, v_____do__lift_82__boxed_1948_);
lean_dec(v_j_1941_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___redArg(lean_object* v_inst_1950_, lean_object* v_p_1951_, lean_object* v_as_1952_, lean_object* v_stop_1953_, lean_object* v_j_1954_){
_start:
{
uint8_t v___x_1955_; 
v___x_1955_ = lean_nat_dec_lt(v_j_1954_, v_stop_1953_);
if (v___x_1955_ == 0)
{
lean_object* v_toApplicative_1956_; lean_object* v_toPure_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; 
lean_dec(v_j_1954_);
lean_dec(v_stop_1953_);
lean_dec_ref(v_as_1952_);
lean_dec(v_p_1951_);
v_toApplicative_1956_ = lean_ctor_get(v_inst_1950_, 0);
lean_inc_ref(v_toApplicative_1956_);
lean_dec_ref(v_inst_1950_);
v_toPure_1957_ = lean_ctor_get(v_toApplicative_1956_, 1);
lean_inc(v_toPure_1957_);
lean_dec_ref(v_toApplicative_1956_);
v___x_1958_ = lean_box(v___x_1955_);
v___x_1959_ = lean_apply_2(v_toPure_1957_, lean_box(0), v___x_1958_);
return v___x_1959_;
}
else
{
lean_object* v_toApplicative_1960_; lean_object* v_toBind_1961_; lean_object* v___f_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; 
v_toApplicative_1960_ = lean_ctor_get(v_inst_1950_, 0);
lean_inc_ref(v_toApplicative_1960_);
v_toBind_1961_ = lean_ctor_get(v_inst_1950_, 1);
lean_inc(v_toBind_1961_);
lean_inc_ref(v_as_1952_);
lean_inc(v_p_1951_);
lean_inc(v_j_1954_);
v___f_1962_ = lean_alloc_closure((void*)(l_Array_anyM_loop___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_1962_, 0, v_j_1954_);
lean_closure_set(v___f_1962_, 1, v_inst_1950_);
lean_closure_set(v___f_1962_, 2, v_p_1951_);
lean_closure_set(v___f_1962_, 3, v_as_1952_);
lean_closure_set(v___f_1962_, 4, v_stop_1953_);
lean_closure_set(v___f_1962_, 5, v_toApplicative_1960_);
v___x_1963_ = lean_array_fget(v_as_1952_, v_j_1954_);
lean_dec(v_j_1954_);
lean_dec_ref(v_as_1952_);
v___x_1964_ = lean_apply_1(v_p_1951_, v___x_1963_);
v___x_1965_ = lean_apply_4(v_toBind_1961_, lean_box(0), lean_box(0), v___x_1964_, v___f_1962_);
return v___x_1965_;
}
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___redArg___lam__0(lean_object* v_j_1966_, lean_object* v_inst_1967_, lean_object* v_p_1968_, lean_object* v_as_1969_, lean_object* v_stop_1970_, lean_object* v_toApplicative_1971_, uint8_t v_____do__lift_1972_){
_start:
{
if (v_____do__lift_1972_ == 0)
{
lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; 
lean_dec_ref(v_toApplicative_1971_);
v___x_1973_ = lean_unsigned_to_nat(1u);
v___x_1974_ = lean_nat_add(v_j_1966_, v___x_1973_);
v___x_1975_ = l_Array_anyM_loop___redArg(v_inst_1967_, v_p_1968_, v_as_1969_, v_stop_1970_, v___x_1974_);
return v___x_1975_;
}
else
{
lean_object* v_toPure_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; 
lean_dec(v_stop_1970_);
lean_dec_ref(v_as_1969_);
lean_dec(v_p_1968_);
lean_dec_ref(v_inst_1967_);
v_toPure_1976_ = lean_ctor_get(v_toApplicative_1971_, 1);
lean_inc(v_toPure_1976_);
lean_dec_ref(v_toApplicative_1971_);
v___x_1977_ = lean_box(v_____do__lift_1972_);
v___x_1978_ = lean_apply_2(v_toPure_1976_, lean_box(0), v___x_1977_);
return v___x_1978_;
}
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop(lean_object* v_00_u03b1_1979_, lean_object* v_m_1980_, lean_object* v_inst_1981_, lean_object* v_p_1982_, lean_object* v_as_1983_, lean_object* v_stop_1984_, lean_object* v_h_1985_, lean_object* v_j_1986_){
_start:
{
lean_object* v___x_1987_; 
v___x_1987_ = l_Array_anyM_loop___redArg(v_inst_1981_, v_p_1982_, v_as_1983_, v_stop_1984_, v_j_1986_);
return v___x_1987_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0(lean_object* v_toPure_1988_, uint8_t v_____do__lift_1989_){
_start:
{
if (v_____do__lift_1989_ == 0)
{
uint8_t v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v___x_1990_ = 1;
v___x_1991_ = lean_box(v___x_1990_);
v___x_1992_ = lean_apply_2(v_toPure_1988_, lean_box(0), v___x_1991_);
return v___x_1992_;
}
else
{
uint8_t v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1993_ = 0;
v___x_1994_ = lean_box(v___x_1993_);
v___x_1995_ = lean_apply_2(v_toPure_1988_, lean_box(0), v___x_1994_);
return v___x_1995_;
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0___boxed(lean_object* v_toPure_1996_, lean_object* v_____do__lift_1997_){
_start:
{
uint8_t v_____do__lift_123__boxed_1998_; lean_object* v_res_1999_; 
v_____do__lift_123__boxed_1998_ = lean_unbox(v_____do__lift_1997_);
v_res_1999_ = l_Array_allM___redArg___lam__0(v_toPure_1996_, v_____do__lift_123__boxed_1998_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1(lean_object* v_toPure_2000_, uint8_t v___x_2001_, uint8_t v_____do__lift_2002_){
_start:
{
if (v_____do__lift_2002_ == 0)
{
lean_object* v___x_2003_; lean_object* v___x_2004_; 
v___x_2003_ = lean_box(v___x_2001_);
v___x_2004_ = lean_apply_2(v_toPure_2000_, lean_box(0), v___x_2003_);
return v___x_2004_;
}
else
{
uint8_t v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2005_ = 0;
v___x_2006_ = lean_box(v___x_2005_);
v___x_2007_ = lean_apply_2(v_toPure_2000_, lean_box(0), v___x_2006_);
return v___x_2007_;
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1___boxed(lean_object* v_toPure_2008_, lean_object* v___x_2009_, lean_object* v_____do__lift_2010_){
_start:
{
uint8_t v___x_138__boxed_2011_; uint8_t v_____do__lift_139__boxed_2012_; lean_object* v_res_2013_; 
v___x_138__boxed_2011_ = lean_unbox(v___x_2009_);
v_____do__lift_139__boxed_2012_ = lean_unbox(v_____do__lift_2010_);
v_res_2013_ = l_Array_allM___redArg___lam__1(v_toPure_2008_, v___x_138__boxed_2011_, v_____do__lift_139__boxed_2012_);
return v_res_2013_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__2(lean_object* v_p_2014_, lean_object* v_toBind_2015_, lean_object* v___f_2016_, lean_object* v_v_2017_){
_start:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; 
v___x_2018_ = lean_apply_1(v_p_2014_, v_v_2017_);
v___x_2019_ = lean_apply_4(v_toBind_2015_, lean_box(0), lean_box(0), v___x_2018_, v___f_2016_);
return v___x_2019_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg(lean_object* v_inst_2020_, lean_object* v_p_2021_, lean_object* v_as_2022_, lean_object* v_start_2023_, lean_object* v_stop_2024_){
_start:
{
lean_object* v_toApplicative_2025_; lean_object* v_toBind_2026_; lean_object* v_toPure_2027_; lean_object* v___f_2028_; uint8_t v___x_2029_; 
v_toApplicative_2025_ = lean_ctor_get(v_inst_2020_, 0);
v_toBind_2026_ = lean_ctor_get(v_inst_2020_, 1);
lean_inc(v_toBind_2026_);
v_toPure_2027_ = lean_ctor_get(v_toApplicative_2025_, 1);
lean_inc(v_toPure_2027_);
v___f_2028_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2028_, 0, v_toPure_2027_);
v___x_2029_ = lean_nat_dec_lt(v_start_2023_, v_stop_2024_);
if (v___x_2029_ == 0)
{
lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; 
lean_inc(v_toPure_2027_);
lean_dec(v_stop_2024_);
lean_dec_ref(v_as_2022_);
lean_dec(v_p_2021_);
lean_dec_ref(v_inst_2020_);
v___x_2030_ = lean_box(v___x_2029_);
v___x_2031_ = lean_apply_2(v_toPure_2027_, lean_box(0), v___x_2030_);
v___x_2032_ = lean_apply_4(v_toBind_2026_, lean_box(0), lean_box(0), v___x_2031_, v___f_2028_);
return v___x_2032_;
}
else
{
lean_object* v___x_2033_; lean_object* v___f_2034_; lean_object* v___f_2035_; lean_object* v___y_2037_; lean_object* v___x_2046_; uint8_t v___x_2047_; 
v___x_2033_ = lean_box(v___x_2029_);
lean_inc(v_toPure_2027_);
v___f_2034_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2034_, 0, v_toPure_2027_);
lean_closure_set(v___f_2034_, 1, v___x_2033_);
lean_inc(v_toBind_2026_);
v___f_2035_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2035_, 0, v_p_2021_);
lean_closure_set(v___f_2035_, 1, v_toBind_2026_);
lean_closure_set(v___f_2035_, 2, v___f_2034_);
v___x_2046_ = lean_array_get_size(v_as_2022_);
v___x_2047_ = lean_nat_dec_le(v_stop_2024_, v___x_2046_);
if (v___x_2047_ == 0)
{
lean_dec(v_stop_2024_);
v___y_2037_ = v___x_2046_;
goto v___jp_2036_;
}
else
{
v___y_2037_ = v_stop_2024_;
goto v___jp_2036_;
}
v___jp_2036_:
{
uint8_t v___x_2038_; 
v___x_2038_ = lean_nat_dec_lt(v_start_2023_, v___y_2037_);
if (v___x_2038_ == 0)
{
lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; 
lean_inc(v_toPure_2027_);
lean_dec(v___y_2037_);
lean_dec_ref(v___f_2035_);
lean_dec_ref(v_as_2022_);
lean_dec_ref(v_inst_2020_);
v___x_2039_ = lean_box(v___x_2038_);
v___x_2040_ = lean_apply_2(v_toPure_2027_, lean_box(0), v___x_2039_);
v___x_2041_ = lean_apply_4(v_toBind_2026_, lean_box(0), lean_box(0), v___x_2040_, v___f_2028_);
return v___x_2041_;
}
else
{
size_t v___x_2042_; size_t v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; 
v___x_2042_ = lean_usize_of_nat(v_start_2023_);
v___x_2043_ = lean_usize_of_nat(v___y_2037_);
lean_dec(v___y_2037_);
v___x_2044_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_2020_, v___f_2035_, v_as_2022_, v___x_2042_, v___x_2043_);
v___x_2045_ = lean_apply_4(v_toBind_2026_, lean_box(0), lean_box(0), v___x_2044_, v___f_2028_);
return v___x_2045_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___boxed(lean_object* v_inst_2048_, lean_object* v_p_2049_, lean_object* v_as_2050_, lean_object* v_start_2051_, lean_object* v_stop_2052_){
_start:
{
lean_object* v_res_2053_; 
v_res_2053_ = l_Array_allM___redArg(v_inst_2048_, v_p_2049_, v_as_2050_, v_start_2051_, v_stop_2052_);
lean_dec(v_start_2051_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l_Array_allM(lean_object* v_00_u03b1_2054_, lean_object* v_m_2055_, lean_object* v_inst_2056_, lean_object* v_p_2057_, lean_object* v_as_2058_, lean_object* v_start_2059_, lean_object* v_stop_2060_){
_start:
{
lean_object* v_toApplicative_2061_; lean_object* v_toBind_2062_; lean_object* v_toPure_2063_; lean_object* v___f_2064_; uint8_t v___x_2065_; 
v_toApplicative_2061_ = lean_ctor_get(v_inst_2056_, 0);
v_toBind_2062_ = lean_ctor_get(v_inst_2056_, 1);
lean_inc(v_toBind_2062_);
v_toPure_2063_ = lean_ctor_get(v_toApplicative_2061_, 1);
lean_inc(v_toPure_2063_);
v___f_2064_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2064_, 0, v_toPure_2063_);
v___x_2065_ = lean_nat_dec_lt(v_start_2059_, v_stop_2060_);
if (v___x_2065_ == 0)
{
lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; 
lean_inc(v_toPure_2063_);
lean_dec(v_stop_2060_);
lean_dec_ref(v_as_2058_);
lean_dec(v_p_2057_);
lean_dec_ref(v_inst_2056_);
v___x_2066_ = lean_box(v___x_2065_);
v___x_2067_ = lean_apply_2(v_toPure_2063_, lean_box(0), v___x_2066_);
v___x_2068_ = lean_apply_4(v_toBind_2062_, lean_box(0), lean_box(0), v___x_2067_, v___f_2064_);
return v___x_2068_;
}
else
{
lean_object* v___x_2069_; lean_object* v___f_2070_; lean_object* v___f_2071_; lean_object* v___y_2073_; lean_object* v___x_2082_; uint8_t v___x_2083_; 
v___x_2069_ = lean_box(v___x_2065_);
lean_inc(v_toPure_2063_);
v___f_2070_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2070_, 0, v_toPure_2063_);
lean_closure_set(v___f_2070_, 1, v___x_2069_);
lean_inc(v_toBind_2062_);
v___f_2071_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2071_, 0, v_p_2057_);
lean_closure_set(v___f_2071_, 1, v_toBind_2062_);
lean_closure_set(v___f_2071_, 2, v___f_2070_);
v___x_2082_ = lean_array_get_size(v_as_2058_);
v___x_2083_ = lean_nat_dec_le(v_stop_2060_, v___x_2082_);
if (v___x_2083_ == 0)
{
lean_dec(v_stop_2060_);
v___y_2073_ = v___x_2082_;
goto v___jp_2072_;
}
else
{
v___y_2073_ = v_stop_2060_;
goto v___jp_2072_;
}
v___jp_2072_:
{
uint8_t v___x_2074_; 
v___x_2074_ = lean_nat_dec_lt(v_start_2059_, v___y_2073_);
if (v___x_2074_ == 0)
{
lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; 
lean_inc(v_toPure_2063_);
lean_dec(v___y_2073_);
lean_dec_ref(v___f_2071_);
lean_dec_ref(v_as_2058_);
lean_dec_ref(v_inst_2056_);
v___x_2075_ = lean_box(v___x_2074_);
v___x_2076_ = lean_apply_2(v_toPure_2063_, lean_box(0), v___x_2075_);
v___x_2077_ = lean_apply_4(v_toBind_2062_, lean_box(0), lean_box(0), v___x_2076_, v___f_2064_);
return v___x_2077_;
}
else
{
size_t v___x_2078_; size_t v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; 
v___x_2078_ = lean_usize_of_nat(v_start_2059_);
v___x_2079_ = lean_usize_of_nat(v___y_2073_);
lean_dec(v___y_2073_);
v___x_2080_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v_inst_2056_, v___f_2071_, v_as_2058_, v___x_2078_, v___x_2079_);
v___x_2081_ = lean_apply_4(v_toBind_2062_, lean_box(0), lean_box(0), v___x_2080_, v___f_2064_);
return v___x_2081_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___boxed(lean_object* v_00_u03b1_2084_, lean_object* v_m_2085_, lean_object* v_inst_2086_, lean_object* v_p_2087_, lean_object* v_as_2088_, lean_object* v_start_2089_, lean_object* v_stop_2090_){
_start:
{
lean_object* v_res_2091_; 
v_res_2091_ = l_Array_allM(v_00_u03b1_2084_, v_m_2085_, v_inst_2086_, v_p_2087_, v_as_2088_, v_start_2089_, v_stop_2090_);
lean_dec(v_start_2089_);
return v_res_2091_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___lam__0___boxed(lean_object* v_inst_2092_, lean_object* v_f_2093_, lean_object* v_as_2094_, lean_object* v_n_2095_, lean_object* v_toPure_2096_, lean_object* v_r_2097_){
_start:
{
lean_object* v_res_2098_; 
v_res_2098_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___lam__0(v_inst_2092_, v_f_2093_, v_as_2094_, v_n_2095_, v_toPure_2096_, v_r_2097_);
lean_dec(v_n_2095_);
return v_res_2098_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(lean_object* v_inst_2099_, lean_object* v_f_2100_, lean_object* v_as_2101_, lean_object* v_i_2102_){
_start:
{
lean_object* v_toApplicative_2103_; lean_object* v_toBind_2104_; lean_object* v_toPure_2105_; lean_object* v_zero_2106_; uint8_t v_isZero_2107_; 
v_toApplicative_2103_ = lean_ctor_get(v_inst_2099_, 0);
v_toBind_2104_ = lean_ctor_get(v_inst_2099_, 1);
lean_inc(v_toBind_2104_);
v_toPure_2105_ = lean_ctor_get(v_toApplicative_2103_, 1);
lean_inc(v_toPure_2105_);
v_zero_2106_ = lean_unsigned_to_nat(0u);
v_isZero_2107_ = lean_nat_dec_eq(v_i_2102_, v_zero_2106_);
if (v_isZero_2107_ == 1)
{
lean_object* v___x_2108_; lean_object* v___x_2109_; 
lean_dec(v_toBind_2104_);
lean_dec_ref(v_as_2101_);
lean_dec(v_f_2100_);
lean_dec_ref(v_inst_2099_);
v___x_2108_ = lean_box(0);
v___x_2109_ = lean_apply_2(v_toPure_2105_, lean_box(0), v___x_2108_);
return v___x_2109_;
}
else
{
lean_object* v_one_2110_; lean_object* v_n_2111_; lean_object* v___f_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; 
v_one_2110_ = lean_unsigned_to_nat(1u);
v_n_2111_ = lean_nat_sub(v_i_2102_, v_one_2110_);
lean_inc(v_n_2111_);
lean_inc_ref(v_as_2101_);
lean_inc(v_f_2100_);
v___f_2112_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_2112_, 0, v_inst_2099_);
lean_closure_set(v___f_2112_, 1, v_f_2100_);
lean_closure_set(v___f_2112_, 2, v_as_2101_);
lean_closure_set(v___f_2112_, 3, v_n_2111_);
lean_closure_set(v___f_2112_, 4, v_toPure_2105_);
v___x_2113_ = lean_array_fget(v_as_2101_, v_n_2111_);
lean_dec(v_n_2111_);
lean_dec_ref(v_as_2101_);
v___x_2114_ = lean_apply_1(v_f_2100_, v___x_2113_);
v___x_2115_ = lean_apply_4(v_toBind_2104_, lean_box(0), lean_box(0), v___x_2114_, v___f_2112_);
return v___x_2115_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___lam__0(lean_object* v_inst_2116_, lean_object* v_f_2117_, lean_object* v_as_2118_, lean_object* v_n_2119_, lean_object* v_toPure_2120_, lean_object* v_r_2121_){
_start:
{
if (lean_obj_tag(v_r_2121_) == 0)
{
lean_object* v___x_2122_; 
lean_dec(v_toPure_2120_);
v___x_2122_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2116_, v_f_2117_, v_as_2118_, v_n_2119_);
return v___x_2122_;
}
else
{
lean_object* v___x_2123_; 
lean_dec_ref(v_as_2118_);
lean_dec(v_f_2117_);
lean_dec_ref(v_inst_2116_);
v___x_2123_ = lean_apply_2(v_toPure_2120_, lean_box(0), v_r_2121_);
return v___x_2123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg___boxed(lean_object* v_inst_2124_, lean_object* v_f_2125_, lean_object* v_as_2126_, lean_object* v_i_2127_){
_start:
{
lean_object* v_res_2128_; 
v_res_2128_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2124_, v_f_2125_, v_as_2126_, v_i_2127_);
lean_dec(v_i_2127_);
return v_res_2128_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_object* v_00_u03b1_2129_, lean_object* v_00_u03b2_2130_, lean_object* v_m_2131_, lean_object* v_inst_2132_, lean_object* v_f_2133_, lean_object* v_as_2134_, lean_object* v_i_2135_, lean_object* v_a_2136_){
_start:
{
lean_object* v___x_2137_; 
v___x_2137_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2132_, v_f_2133_, v_as_2134_, v_i_2135_);
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___boxed(lean_object* v_00_u03b1_2138_, lean_object* v_00_u03b2_2139_, lean_object* v_m_2140_, lean_object* v_inst_2141_, lean_object* v_f_2142_, lean_object* v_as_2143_, lean_object* v_i_2144_, lean_object* v_a_2145_){
_start:
{
lean_object* v_res_2146_; 
v_res_2146_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(v_00_u03b1_2138_, v_00_u03b2_2139_, v_m_2140_, v_inst_2141_, v_f_2142_, v_as_2143_, v_i_2144_, v_a_2145_);
lean_dec(v_i_2144_);
return v_res_2146_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f___redArg(lean_object* v_inst_2147_, lean_object* v_f_2148_, lean_object* v_as_2149_){
_start:
{
lean_object* v___x_2150_; lean_object* v___x_2151_; 
v___x_2150_ = lean_array_get_size(v_as_2149_);
v___x_2151_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2147_, v_f_2148_, v_as_2149_, v___x_2150_);
return v___x_2151_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f(lean_object* v_00_u03b1_2152_, lean_object* v_00_u03b2_2153_, lean_object* v_m_2154_, lean_object* v_inst_2155_, lean_object* v_f_2156_, lean_object* v_as_2157_){
_start:
{
lean_object* v___x_2158_; lean_object* v___x_2159_; 
v___x_2158_ = lean_array_get_size(v_as_2157_);
v___x_2159_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2155_, v_f_2156_, v_as_2157_, v___x_2158_);
return v___x_2159_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0(lean_object* v_toPure_2160_, lean_object* v_a_2161_, uint8_t v_____do__lift_2162_){
_start:
{
if (v_____do__lift_2162_ == 0)
{
lean_object* v___x_2163_; lean_object* v___x_2164_; 
lean_dec(v_a_2161_);
v___x_2163_ = lean_box(0);
v___x_2164_ = lean_apply_2(v_toPure_2160_, lean_box(0), v___x_2163_);
return v___x_2164_;
}
else
{
lean_object* v___x_2165_; lean_object* v___x_2166_; 
v___x_2165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2165_, 0, v_a_2161_);
v___x_2166_ = lean_apply_2(v_toPure_2160_, lean_box(0), v___x_2165_);
return v___x_2166_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0___boxed(lean_object* v_toPure_2167_, lean_object* v_a_2168_, lean_object* v_____do__lift_2169_){
_start:
{
uint8_t v_____do__lift_74__boxed_2170_; lean_object* v_res_2171_; 
v_____do__lift_74__boxed_2170_ = lean_unbox(v_____do__lift_2169_);
v_res_2171_ = l_Array_findRevM_x3f___redArg___lam__0(v_toPure_2167_, v_a_2168_, v_____do__lift_74__boxed_2170_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__1(lean_object* v_toPure_2172_, lean_object* v_p_2173_, lean_object* v_toBind_2174_, lean_object* v_a_2175_){
_start:
{
lean_object* v___f_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; 
lean_inc(v_a_2175_);
v___f_2176_ = lean_alloc_closure((void*)(l_Array_findRevM_x3f___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_2176_, 0, v_toPure_2172_);
lean_closure_set(v___f_2176_, 1, v_a_2175_);
v___x_2177_ = lean_apply_1(v_p_2173_, v_a_2175_);
v___x_2178_ = lean_apply_4(v_toBind_2174_, lean_box(0), lean_box(0), v___x_2177_, v___f_2176_);
return v___x_2178_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg(lean_object* v_inst_2179_, lean_object* v_p_2180_, lean_object* v_as_2181_){
_start:
{
lean_object* v_toApplicative_2182_; lean_object* v_toBind_2183_; lean_object* v_toPure_2184_; lean_object* v___f_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; 
v_toApplicative_2182_ = lean_ctor_get(v_inst_2179_, 0);
v_toBind_2183_ = lean_ctor_get(v_inst_2179_, 1);
v_toPure_2184_ = lean_ctor_get(v_toApplicative_2182_, 1);
lean_inc(v_toBind_2183_);
lean_inc(v_toPure_2184_);
v___f_2185_ = lean_alloc_closure((void*)(l_Array_findRevM_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_2185_, 0, v_toPure_2184_);
lean_closure_set(v___f_2185_, 1, v_p_2180_);
lean_closure_set(v___f_2185_, 2, v_toBind_2183_);
v___x_2186_ = lean_array_get_size(v_as_2181_);
v___x_2187_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2179_, v___f_2185_, v_as_2181_, v___x_2186_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f(lean_object* v_00_u03b1_2188_, lean_object* v_m_2189_, lean_object* v_inst_2190_, lean_object* v_p_2191_, lean_object* v_as_2192_){
_start:
{
lean_object* v_toApplicative_2193_; lean_object* v_toBind_2194_; lean_object* v_toPure_2195_; lean_object* v___f_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; 
v_toApplicative_2193_ = lean_ctor_get(v_inst_2190_, 0);
v_toBind_2194_ = lean_ctor_get(v_inst_2190_, 1);
v_toPure_2195_ = lean_ctor_get(v_toApplicative_2193_, 1);
lean_inc(v_toBind_2194_);
lean_inc(v_toPure_2195_);
v___f_2196_ = lean_alloc_closure((void*)(l_Array_findRevM_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_2196_, 0, v_toPure_2195_);
lean_closure_set(v___f_2196_, 1, v_p_2191_);
lean_closure_set(v___f_2196_, 2, v_toBind_2194_);
v___x_2197_ = lean_array_get_size(v_as_2192_);
v___x_2198_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v_inst_2190_, v___f_2196_, v_as_2192_, v___x_2197_);
return v___x_2198_;
}
}
LEAN_EXPORT lean_object* l_Array_forM___redArg___lam__0(lean_object* v_f_2199_, lean_object* v_x_2200_, lean_object* v___y_2201_){
_start:
{
lean_object* v___x_2202_; 
v___x_2202_ = lean_apply_1(v_f_2199_, v___y_2201_);
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_Array_forM___redArg(lean_object* v_inst_2203_, lean_object* v_f_2204_, lean_object* v_as_2205_, lean_object* v_start_2206_, lean_object* v_stop_2207_){
_start:
{
lean_object* v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = lean_box(0);
v___x_2209_ = lean_nat_dec_lt(v_start_2206_, v_stop_2207_);
if (v___x_2209_ == 0)
{
lean_object* v_toApplicative_2210_; lean_object* v_toPure_2211_; lean_object* v___x_2212_; 
lean_dec_ref(v_as_2205_);
lean_dec(v_f_2204_);
v_toApplicative_2210_ = lean_ctor_get(v_inst_2203_, 0);
lean_inc_ref(v_toApplicative_2210_);
lean_dec_ref(v_inst_2203_);
v_toPure_2211_ = lean_ctor_get(v_toApplicative_2210_, 1);
lean_inc(v_toPure_2211_);
lean_dec_ref(v_toApplicative_2210_);
v___x_2212_ = lean_apply_2(v_toPure_2211_, lean_box(0), v___x_2208_);
return v___x_2212_;
}
else
{
lean_object* v___f_2213_; lean_object* v___x_2214_; uint8_t v___x_2215_; 
v___f_2213_ = lean_alloc_closure((void*)(l_Array_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2213_, 0, v_f_2204_);
v___x_2214_ = lean_array_get_size(v_as_2205_);
v___x_2215_ = lean_nat_dec_le(v_stop_2207_, v___x_2214_);
if (v___x_2215_ == 0)
{
uint8_t v___x_2216_; 
v___x_2216_ = lean_nat_dec_lt(v_start_2206_, v___x_2214_);
if (v___x_2216_ == 0)
{
lean_object* v_toApplicative_2217_; lean_object* v_toPure_2218_; lean_object* v___x_2219_; 
lean_dec_ref(v___f_2213_);
lean_dec_ref(v_as_2205_);
v_toApplicative_2217_ = lean_ctor_get(v_inst_2203_, 0);
lean_inc_ref(v_toApplicative_2217_);
lean_dec_ref(v_inst_2203_);
v_toPure_2218_ = lean_ctor_get(v_toApplicative_2217_, 1);
lean_inc(v_toPure_2218_);
lean_dec_ref(v_toApplicative_2217_);
v___x_2219_ = lean_apply_2(v_toPure_2218_, lean_box(0), v___x_2208_);
return v___x_2219_;
}
else
{
size_t v___x_2220_; size_t v___x_2221_; lean_object* v___x_2222_; 
v___x_2220_ = lean_usize_of_nat(v_start_2206_);
v___x_2221_ = lean_usize_of_nat(v___x_2214_);
v___x_2222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_2203_, v___f_2213_, v_as_2205_, v___x_2220_, v___x_2221_, v___x_2208_);
return v___x_2222_;
}
}
else
{
size_t v___x_2223_; size_t v___x_2224_; lean_object* v___x_2225_; 
v___x_2223_ = lean_usize_of_nat(v_start_2206_);
v___x_2224_ = lean_usize_of_nat(v_stop_2207_);
v___x_2225_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_2203_, v___f_2213_, v_as_2205_, v___x_2223_, v___x_2224_, v___x_2208_);
return v___x_2225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forM___redArg___boxed(lean_object* v_inst_2226_, lean_object* v_f_2227_, lean_object* v_as_2228_, lean_object* v_start_2229_, lean_object* v_stop_2230_){
_start:
{
lean_object* v_res_2231_; 
v_res_2231_ = l_Array_forM___redArg(v_inst_2226_, v_f_2227_, v_as_2228_, v_start_2229_, v_stop_2230_);
lean_dec(v_stop_2230_);
lean_dec(v_start_2229_);
return v_res_2231_;
}
}
LEAN_EXPORT lean_object* l_Array_forM(lean_object* v_00_u03b1_2232_, lean_object* v_m_2233_, lean_object* v_inst_2234_, lean_object* v_f_2235_, lean_object* v_as_2236_, lean_object* v_start_2237_, lean_object* v_stop_2238_){
_start:
{
lean_object* v___x_2239_; uint8_t v___x_2240_; 
v___x_2239_ = lean_box(0);
v___x_2240_ = lean_nat_dec_lt(v_start_2237_, v_stop_2238_);
if (v___x_2240_ == 0)
{
lean_object* v_toApplicative_2241_; lean_object* v_toPure_2242_; lean_object* v___x_2243_; 
lean_dec_ref(v_as_2236_);
lean_dec(v_f_2235_);
v_toApplicative_2241_ = lean_ctor_get(v_inst_2234_, 0);
lean_inc_ref(v_toApplicative_2241_);
lean_dec_ref(v_inst_2234_);
v_toPure_2242_ = lean_ctor_get(v_toApplicative_2241_, 1);
lean_inc(v_toPure_2242_);
lean_dec_ref(v_toApplicative_2241_);
v___x_2243_ = lean_apply_2(v_toPure_2242_, lean_box(0), v___x_2239_);
return v___x_2243_;
}
else
{
lean_object* v___f_2244_; lean_object* v___x_2245_; uint8_t v___x_2246_; 
v___f_2244_ = lean_alloc_closure((void*)(l_Array_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2244_, 0, v_f_2235_);
v___x_2245_ = lean_array_get_size(v_as_2236_);
v___x_2246_ = lean_nat_dec_le(v_stop_2238_, v___x_2245_);
if (v___x_2246_ == 0)
{
uint8_t v___x_2247_; 
v___x_2247_ = lean_nat_dec_lt(v_start_2237_, v___x_2245_);
if (v___x_2247_ == 0)
{
lean_object* v_toApplicative_2248_; lean_object* v_toPure_2249_; lean_object* v___x_2250_; 
lean_dec_ref(v___f_2244_);
lean_dec_ref(v_as_2236_);
v_toApplicative_2248_ = lean_ctor_get(v_inst_2234_, 0);
lean_inc_ref(v_toApplicative_2248_);
lean_dec_ref(v_inst_2234_);
v_toPure_2249_ = lean_ctor_get(v_toApplicative_2248_, 1);
lean_inc(v_toPure_2249_);
lean_dec_ref(v_toApplicative_2248_);
v___x_2250_ = lean_apply_2(v_toPure_2249_, lean_box(0), v___x_2239_);
return v___x_2250_;
}
else
{
size_t v___x_2251_; size_t v___x_2252_; lean_object* v___x_2253_; 
v___x_2251_ = lean_usize_of_nat(v_start_2237_);
v___x_2252_ = lean_usize_of_nat(v___x_2245_);
v___x_2253_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_2234_, v___f_2244_, v_as_2236_, v___x_2251_, v___x_2252_, v___x_2239_);
return v___x_2253_;
}
}
else
{
size_t v___x_2254_; size_t v___x_2255_; lean_object* v___x_2256_; 
v___x_2254_ = lean_usize_of_nat(v_start_2237_);
v___x_2255_ = lean_usize_of_nat(v_stop_2238_);
v___x_2256_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_2234_, v___f_2244_, v_as_2236_, v___x_2254_, v___x_2255_, v___x_2239_);
return v___x_2256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forM___boxed(lean_object* v_00_u03b1_2257_, lean_object* v_m_2258_, lean_object* v_inst_2259_, lean_object* v_f_2260_, lean_object* v_as_2261_, lean_object* v_start_2262_, lean_object* v_stop_2263_){
_start:
{
lean_object* v_res_2264_; 
v_res_2264_ = l_Array_forM(v_00_u03b1_2257_, v_m_2258_, v_inst_2259_, v_f_2260_, v_as_2261_, v_start_2262_, v_stop_2263_);
lean_dec(v_stop_2263_);
lean_dec(v_start_2262_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg___lam__1(lean_object* v_inst_2265_, lean_object* v_xs_2266_, lean_object* v_f_2267_){
_start:
{
lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; uint8_t v___x_2271_; 
v___x_2268_ = lean_unsigned_to_nat(0u);
v___x_2269_ = lean_array_get_size(v_xs_2266_);
v___x_2270_ = lean_box(0);
v___x_2271_ = lean_nat_dec_lt(v___x_2268_, v___x_2269_);
if (v___x_2271_ == 0)
{
lean_object* v_toApplicative_2272_; lean_object* v_toPure_2273_; lean_object* v___x_2274_; 
lean_dec(v_f_2267_);
lean_dec_ref(v_xs_2266_);
v_toApplicative_2272_ = lean_ctor_get(v_inst_2265_, 0);
lean_inc_ref(v_toApplicative_2272_);
lean_dec_ref(v_inst_2265_);
v_toPure_2273_ = lean_ctor_get(v_toApplicative_2272_, 1);
lean_inc(v_toPure_2273_);
lean_dec_ref(v_toApplicative_2272_);
v___x_2274_ = lean_apply_2(v_toPure_2273_, lean_box(0), v___x_2270_);
return v___x_2274_;
}
else
{
lean_object* v___f_2275_; uint8_t v___x_2276_; 
v___f_2275_ = lean_alloc_closure((void*)(l_Array_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2275_, 0, v_f_2267_);
v___x_2276_ = lean_nat_dec_le(v___x_2269_, v___x_2269_);
if (v___x_2276_ == 0)
{
if (v___x_2271_ == 0)
{
lean_object* v_toApplicative_2277_; lean_object* v_toPure_2278_; lean_object* v___x_2279_; 
lean_dec_ref(v___f_2275_);
lean_dec_ref(v_xs_2266_);
v_toApplicative_2277_ = lean_ctor_get(v_inst_2265_, 0);
lean_inc_ref(v_toApplicative_2277_);
lean_dec_ref(v_inst_2265_);
v_toPure_2278_ = lean_ctor_get(v_toApplicative_2277_, 1);
lean_inc(v_toPure_2278_);
lean_dec_ref(v_toApplicative_2277_);
v___x_2279_ = lean_apply_2(v_toPure_2278_, lean_box(0), v___x_2270_);
return v___x_2279_;
}
else
{
size_t v___x_2280_; size_t v___x_2281_; lean_object* v___x_2282_; 
v___x_2280_ = ((size_t)0ULL);
v___x_2281_ = lean_usize_of_nat(v___x_2269_);
v___x_2282_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_2265_, v___f_2275_, v_xs_2266_, v___x_2280_, v___x_2281_, v___x_2270_);
return v___x_2282_;
}
}
else
{
size_t v___x_2283_; size_t v___x_2284_; lean_object* v___x_2285_; 
v___x_2283_ = ((size_t)0ULL);
v___x_2284_ = lean_usize_of_nat(v___x_2269_);
v___x_2285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_2265_, v___f_2275_, v_xs_2266_, v___x_2283_, v___x_2284_, v___x_2270_);
return v___x_2285_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg(lean_object* v_inst_2286_){
_start:
{
lean_object* v___f_2287_; 
v___f_2287_ = lean_alloc_closure((void*)(l_Array_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2287_, 0, v_inst_2286_);
return v___f_2287_;
}
}
LEAN_EXPORT lean_object* l_Array_instForMOfMonad(lean_object* v_00_u03b1_2288_, lean_object* v_m_2289_, lean_object* v_inst_2290_){
_start:
{
lean_object* v___f_2291_; 
v___f_2291_ = lean_alloc_closure((void*)(l_Array_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_2291_, 0, v_inst_2290_);
return v___f_2291_;
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___lam__0(lean_object* v_f_2292_, lean_object* v_a_2293_, lean_object* v_x_2294_){
_start:
{
lean_object* v___x_2295_; 
v___x_2295_ = lean_apply_1(v_f_2292_, v_a_2293_);
return v___x_2295_;
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___redArg(lean_object* v_inst_2296_, lean_object* v_f_2297_, lean_object* v_as_2298_, lean_object* v_start_2299_, lean_object* v_stop_2300_){
_start:
{
lean_object* v___f_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; uint8_t v___x_2304_; 
v___f_2301_ = lean_alloc_closure((void*)(l_Array_forRevM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2301_, 0, v_f_2297_);
v___x_2302_ = lean_box(0);
v___x_2303_ = lean_array_get_size(v_as_2298_);
v___x_2304_ = lean_nat_dec_le(v_start_2299_, v___x_2303_);
if (v___x_2304_ == 0)
{
uint8_t v___x_2305_; 
v___x_2305_ = lean_nat_dec_lt(v_stop_2300_, v___x_2303_);
if (v___x_2305_ == 0)
{
lean_object* v_toApplicative_2306_; lean_object* v_toPure_2307_; lean_object* v___x_2308_; 
lean_dec_ref(v___f_2301_);
lean_dec_ref(v_as_2298_);
v_toApplicative_2306_ = lean_ctor_get(v_inst_2296_, 0);
lean_inc_ref(v_toApplicative_2306_);
lean_dec_ref(v_inst_2296_);
v_toPure_2307_ = lean_ctor_get(v_toApplicative_2306_, 1);
lean_inc(v_toPure_2307_);
lean_dec_ref(v_toApplicative_2306_);
v___x_2308_ = lean_apply_2(v_toPure_2307_, lean_box(0), v___x_2302_);
return v___x_2308_;
}
else
{
size_t v___x_2309_; size_t v___x_2310_; lean_object* v___x_2311_; 
v___x_2309_ = lean_usize_of_nat(v___x_2303_);
v___x_2310_ = lean_usize_of_nat(v_stop_2300_);
v___x_2311_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_2296_, v___f_2301_, v_as_2298_, v___x_2309_, v___x_2310_, v___x_2302_);
return v___x_2311_;
}
}
else
{
uint8_t v___x_2312_; 
v___x_2312_ = lean_nat_dec_lt(v_stop_2300_, v_start_2299_);
if (v___x_2312_ == 0)
{
lean_object* v_toApplicative_2313_; lean_object* v_toPure_2314_; lean_object* v___x_2315_; 
lean_dec_ref(v___f_2301_);
lean_dec_ref(v_as_2298_);
v_toApplicative_2313_ = lean_ctor_get(v_inst_2296_, 0);
lean_inc_ref(v_toApplicative_2313_);
lean_dec_ref(v_inst_2296_);
v_toPure_2314_ = lean_ctor_get(v_toApplicative_2313_, 1);
lean_inc(v_toPure_2314_);
lean_dec_ref(v_toApplicative_2313_);
v___x_2315_ = lean_apply_2(v_toPure_2314_, lean_box(0), v___x_2302_);
return v___x_2315_;
}
else
{
size_t v___x_2316_; size_t v___x_2317_; lean_object* v___x_2318_; 
v___x_2316_ = lean_usize_of_nat(v_start_2299_);
v___x_2317_ = lean_usize_of_nat(v_stop_2300_);
v___x_2318_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_2296_, v___f_2301_, v_as_2298_, v___x_2316_, v___x_2317_, v___x_2302_);
return v___x_2318_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___boxed(lean_object* v_inst_2319_, lean_object* v_f_2320_, lean_object* v_as_2321_, lean_object* v_start_2322_, lean_object* v_stop_2323_){
_start:
{
lean_object* v_res_2324_; 
v_res_2324_ = l_Array_forRevM___redArg(v_inst_2319_, v_f_2320_, v_as_2321_, v_start_2322_, v_stop_2323_);
lean_dec(v_stop_2323_);
lean_dec(v_start_2322_);
return v_res_2324_;
}
}
LEAN_EXPORT lean_object* l_Array_forRevM(lean_object* v_00_u03b1_2325_, lean_object* v_m_2326_, lean_object* v_inst_2327_, lean_object* v_f_2328_, lean_object* v_as_2329_, lean_object* v_start_2330_, lean_object* v_stop_2331_){
_start:
{
lean_object* v___f_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; uint8_t v___x_2335_; 
v___f_2332_ = lean_alloc_closure((void*)(l_Array_forRevM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2332_, 0, v_f_2328_);
v___x_2333_ = lean_box(0);
v___x_2334_ = lean_array_get_size(v_as_2329_);
v___x_2335_ = lean_nat_dec_le(v_start_2330_, v___x_2334_);
if (v___x_2335_ == 0)
{
uint8_t v___x_2336_; 
v___x_2336_ = lean_nat_dec_lt(v_stop_2331_, v___x_2334_);
if (v___x_2336_ == 0)
{
lean_object* v_toApplicative_2337_; lean_object* v_toPure_2338_; lean_object* v___x_2339_; 
lean_dec_ref(v___f_2332_);
lean_dec_ref(v_as_2329_);
v_toApplicative_2337_ = lean_ctor_get(v_inst_2327_, 0);
lean_inc_ref(v_toApplicative_2337_);
lean_dec_ref(v_inst_2327_);
v_toPure_2338_ = lean_ctor_get(v_toApplicative_2337_, 1);
lean_inc(v_toPure_2338_);
lean_dec_ref(v_toApplicative_2337_);
v___x_2339_ = lean_apply_2(v_toPure_2338_, lean_box(0), v___x_2333_);
return v___x_2339_;
}
else
{
size_t v___x_2340_; size_t v___x_2341_; lean_object* v___x_2342_; 
v___x_2340_ = lean_usize_of_nat(v___x_2334_);
v___x_2341_ = lean_usize_of_nat(v_stop_2331_);
v___x_2342_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_2327_, v___f_2332_, v_as_2329_, v___x_2340_, v___x_2341_, v___x_2333_);
return v___x_2342_;
}
}
else
{
uint8_t v___x_2343_; 
v___x_2343_ = lean_nat_dec_lt(v_stop_2331_, v_start_2330_);
if (v___x_2343_ == 0)
{
lean_object* v_toApplicative_2344_; lean_object* v_toPure_2345_; lean_object* v___x_2346_; 
lean_dec_ref(v___f_2332_);
lean_dec_ref(v_as_2329_);
v_toApplicative_2344_ = lean_ctor_get(v_inst_2327_, 0);
lean_inc_ref(v_toApplicative_2344_);
lean_dec_ref(v_inst_2327_);
v_toPure_2345_ = lean_ctor_get(v_toApplicative_2344_, 1);
lean_inc(v_toPure_2345_);
lean_dec_ref(v_toApplicative_2344_);
v___x_2346_ = lean_apply_2(v_toPure_2345_, lean_box(0), v___x_2333_);
return v___x_2346_;
}
else
{
size_t v___x_2347_; size_t v___x_2348_; lean_object* v___x_2349_; 
v___x_2347_ = lean_usize_of_nat(v_start_2330_);
v___x_2348_ = lean_usize_of_nat(v_stop_2331_);
v___x_2349_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_2327_, v___f_2332_, v_as_2329_, v___x_2347_, v___x_2348_, v___x_2333_);
return v___x_2349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___boxed(lean_object* v_00_u03b1_2350_, lean_object* v_m_2351_, lean_object* v_inst_2352_, lean_object* v_f_2353_, lean_object* v_as_2354_, lean_object* v_start_2355_, lean_object* v_stop_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l_Array_forRevM(v_00_u03b1_2350_, v_m_2351_, v_inst_2352_, v_f_2353_, v_as_2354_, v_start_2355_, v_stop_2356_);
lean_dec(v_stop_2356_);
lean_dec(v_start_2355_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l_Array_foldl___redArg___lam__0(lean_object* v_f_2358_, lean_object* v_x1_2359_, lean_object* v_x2_2360_){
_start:
{
lean_object* v___x_2361_; 
v___x_2361_ = lean_apply_2(v_f_2358_, v_x1_2359_, v_x2_2360_);
return v___x_2361_;
}
}
LEAN_EXPORT lean_object* l_Array_foldl___redArg(lean_object* v_f_2381_, lean_object* v_init_2382_, lean_object* v_as_2383_, lean_object* v_start_2384_, lean_object* v_stop_2385_){
_start:
{
lean_object* v___x_2386_; uint8_t v___x_2387_; 
v___x_2386_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2387_ = lean_nat_dec_lt(v_start_2384_, v_stop_2385_);
if (v___x_2387_ == 0)
{
lean_dec_ref(v_as_2383_);
lean_dec(v_f_2381_);
return v_init_2382_;
}
else
{
lean_object* v___f_2388_; lean_object* v___x_2389_; uint8_t v___x_2390_; 
v___f_2388_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2388_, 0, v_f_2381_);
v___x_2389_ = lean_array_get_size(v_as_2383_);
v___x_2390_ = lean_nat_dec_le(v_stop_2385_, v___x_2389_);
if (v___x_2390_ == 0)
{
uint8_t v___x_2391_; 
v___x_2391_ = lean_nat_dec_lt(v_start_2384_, v___x_2389_);
if (v___x_2391_ == 0)
{
lean_dec_ref(v___f_2388_);
lean_dec_ref(v_as_2383_);
return v_init_2382_;
}
else
{
size_t v___x_2392_; size_t v___x_2393_; lean_object* v___x_2394_; 
v___x_2392_ = lean_usize_of_nat(v_start_2384_);
v___x_2393_ = lean_usize_of_nat(v___x_2389_);
v___x_2394_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_2386_, v___f_2388_, v_as_2383_, v___x_2392_, v___x_2393_, v_init_2382_);
return v___x_2394_;
}
}
else
{
size_t v___x_2395_; size_t v___x_2396_; lean_object* v___x_2397_; 
v___x_2395_ = lean_usize_of_nat(v_start_2384_);
v___x_2396_ = lean_usize_of_nat(v_stop_2385_);
v___x_2397_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_2386_, v___f_2388_, v_as_2383_, v___x_2395_, v___x_2396_, v_init_2382_);
return v___x_2397_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldl___redArg___boxed(lean_object* v_f_2398_, lean_object* v_init_2399_, lean_object* v_as_2400_, lean_object* v_start_2401_, lean_object* v_stop_2402_){
_start:
{
lean_object* v_res_2403_; 
v_res_2403_ = l_Array_foldl___redArg(v_f_2398_, v_init_2399_, v_as_2400_, v_start_2401_, v_stop_2402_);
lean_dec(v_stop_2402_);
lean_dec(v_start_2401_);
return v_res_2403_;
}
}
LEAN_EXPORT lean_object* l_Array_foldl(lean_object* v_00_u03b1_2404_, lean_object* v_00_u03b2_2405_, lean_object* v_f_2406_, lean_object* v_init_2407_, lean_object* v_as_2408_, lean_object* v_start_2409_, lean_object* v_stop_2410_){
_start:
{
lean_object* v___x_2411_; uint8_t v___x_2412_; 
v___x_2411_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2412_ = lean_nat_dec_lt(v_start_2409_, v_stop_2410_);
if (v___x_2412_ == 0)
{
lean_dec_ref(v_as_2408_);
lean_dec(v_f_2406_);
return v_init_2407_;
}
else
{
lean_object* v___f_2413_; lean_object* v___x_2414_; uint8_t v___x_2415_; 
v___f_2413_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2413_, 0, v_f_2406_);
v___x_2414_ = lean_array_get_size(v_as_2408_);
v___x_2415_ = lean_nat_dec_le(v_stop_2410_, v___x_2414_);
if (v___x_2415_ == 0)
{
uint8_t v___x_2416_; 
v___x_2416_ = lean_nat_dec_lt(v_start_2409_, v___x_2414_);
if (v___x_2416_ == 0)
{
lean_dec_ref(v___f_2413_);
lean_dec_ref(v_as_2408_);
return v_init_2407_;
}
else
{
size_t v___x_2417_; size_t v___x_2418_; lean_object* v___x_2419_; 
v___x_2417_ = lean_usize_of_nat(v_start_2409_);
v___x_2418_ = lean_usize_of_nat(v___x_2414_);
v___x_2419_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_2411_, v___f_2413_, v_as_2408_, v___x_2417_, v___x_2418_, v_init_2407_);
return v___x_2419_;
}
}
else
{
size_t v___x_2420_; size_t v___x_2421_; lean_object* v___x_2422_; 
v___x_2420_ = lean_usize_of_nat(v_start_2409_);
v___x_2421_ = lean_usize_of_nat(v_stop_2410_);
v___x_2422_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_2411_, v___f_2413_, v_as_2408_, v___x_2420_, v___x_2421_, v_init_2407_);
return v___x_2422_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldl___boxed(lean_object* v_00_u03b1_2423_, lean_object* v_00_u03b2_2424_, lean_object* v_f_2425_, lean_object* v_init_2426_, lean_object* v_as_2427_, lean_object* v_start_2428_, lean_object* v_stop_2429_){
_start:
{
lean_object* v_res_2430_; 
v_res_2430_ = l_Array_foldl(v_00_u03b1_2423_, v_00_u03b2_2424_, v_f_2425_, v_init_2426_, v_as_2427_, v_start_2428_, v_stop_2429_);
lean_dec(v_stop_2429_);
lean_dec(v_start_2428_);
return v_res_2430_;
}
}
LEAN_EXPORT lean_object* l_Array_foldr___redArg(lean_object* v_f_2431_, lean_object* v_init_2432_, lean_object* v_as_2433_, lean_object* v_start_2434_, lean_object* v_stop_2435_){
_start:
{
lean_object* v___f_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; uint8_t v___x_2439_; 
v___f_2436_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2436_, 0, v_f_2431_);
v___x_2437_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2438_ = lean_array_get_size(v_as_2433_);
v___x_2439_ = lean_nat_dec_le(v_start_2434_, v___x_2438_);
if (v___x_2439_ == 0)
{
uint8_t v___x_2440_; 
v___x_2440_ = lean_nat_dec_lt(v_stop_2435_, v___x_2438_);
if (v___x_2440_ == 0)
{
lean_dec_ref(v___f_2436_);
lean_dec_ref(v_as_2433_);
return v_init_2432_;
}
else
{
size_t v___x_2441_; size_t v___x_2442_; lean_object* v___x_2443_; 
v___x_2441_ = lean_usize_of_nat(v___x_2438_);
v___x_2442_ = lean_usize_of_nat(v_stop_2435_);
v___x_2443_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2437_, v___f_2436_, v_as_2433_, v___x_2441_, v___x_2442_, v_init_2432_);
return v___x_2443_;
}
}
else
{
uint8_t v___x_2444_; 
v___x_2444_ = lean_nat_dec_lt(v_stop_2435_, v_start_2434_);
if (v___x_2444_ == 0)
{
lean_dec_ref(v___f_2436_);
lean_dec_ref(v_as_2433_);
return v_init_2432_;
}
else
{
size_t v___x_2445_; size_t v___x_2446_; lean_object* v___x_2447_; 
v___x_2445_ = lean_usize_of_nat(v_start_2434_);
v___x_2446_ = lean_usize_of_nat(v_stop_2435_);
v___x_2447_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2437_, v___f_2436_, v_as_2433_, v___x_2445_, v___x_2446_, v_init_2432_);
return v___x_2447_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldr___redArg___boxed(lean_object* v_f_2448_, lean_object* v_init_2449_, lean_object* v_as_2450_, lean_object* v_start_2451_, lean_object* v_stop_2452_){
_start:
{
lean_object* v_res_2453_; 
v_res_2453_ = l_Array_foldr___redArg(v_f_2448_, v_init_2449_, v_as_2450_, v_start_2451_, v_stop_2452_);
lean_dec(v_stop_2452_);
lean_dec(v_start_2451_);
return v_res_2453_;
}
}
LEAN_EXPORT lean_object* l_Array_foldr(lean_object* v_00_u03b1_2454_, lean_object* v_00_u03b2_2455_, lean_object* v_f_2456_, lean_object* v_init_2457_, lean_object* v_as_2458_, lean_object* v_start_2459_, lean_object* v_stop_2460_){
_start:
{
lean_object* v___f_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; uint8_t v___x_2464_; 
v___f_2461_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2461_, 0, v_f_2456_);
v___x_2462_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2463_ = lean_array_get_size(v_as_2458_);
v___x_2464_ = lean_nat_dec_le(v_start_2459_, v___x_2463_);
if (v___x_2464_ == 0)
{
uint8_t v___x_2465_; 
v___x_2465_ = lean_nat_dec_lt(v_stop_2460_, v___x_2463_);
if (v___x_2465_ == 0)
{
lean_dec_ref(v___f_2461_);
lean_dec_ref(v_as_2458_);
return v_init_2457_;
}
else
{
size_t v___x_2466_; size_t v___x_2467_; lean_object* v___x_2468_; 
v___x_2466_ = lean_usize_of_nat(v___x_2463_);
v___x_2467_ = lean_usize_of_nat(v_stop_2460_);
v___x_2468_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2462_, v___f_2461_, v_as_2458_, v___x_2466_, v___x_2467_, v_init_2457_);
return v___x_2468_;
}
}
else
{
uint8_t v___x_2469_; 
v___x_2469_ = lean_nat_dec_lt(v_stop_2460_, v_start_2459_);
if (v___x_2469_ == 0)
{
lean_dec_ref(v___f_2461_);
lean_dec_ref(v_as_2458_);
return v_init_2457_;
}
else
{
size_t v___x_2470_; size_t v___x_2471_; lean_object* v___x_2472_; 
v___x_2470_ = lean_usize_of_nat(v_start_2459_);
v___x_2471_ = lean_usize_of_nat(v_stop_2460_);
v___x_2472_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2462_, v___f_2461_, v_as_2458_, v___x_2470_, v___x_2471_, v_init_2457_);
return v___x_2472_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldr___boxed(lean_object* v_00_u03b1_2473_, lean_object* v_00_u03b2_2474_, lean_object* v_f_2475_, lean_object* v_init_2476_, lean_object* v_as_2477_, lean_object* v_start_2478_, lean_object* v_stop_2479_){
_start:
{
lean_object* v_res_2480_; 
v_res_2480_ = l_Array_foldr(v_00_u03b1_2473_, v_00_u03b2_2474_, v_f_2475_, v_init_2476_, v_as_2477_, v_start_2478_, v_stop_2479_);
lean_dec(v_stop_2479_);
lean_dec(v_start_2478_);
return v_res_2480_;
}
}
LEAN_EXPORT lean_object* l_Array_sum___redArg___lam__0(lean_object* v_inst_2481_, lean_object* v_x1_2482_, lean_object* v_x2_2483_){
_start:
{
lean_object* v___x_2484_; 
v___x_2484_ = lean_apply_2(v_inst_2481_, v_x1_2482_, v_x2_2483_);
return v___x_2484_;
}
}
LEAN_EXPORT lean_object* l_Array_sum___redArg(lean_object* v_inst_2485_, lean_object* v_inst_2486_, lean_object* v_as_2487_){
_start:
{
lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; uint8_t v___x_2491_; 
v___x_2488_ = lean_array_get_size(v_as_2487_);
v___x_2489_ = lean_unsigned_to_nat(0u);
v___x_2490_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2491_ = lean_nat_dec_lt(v___x_2489_, v___x_2488_);
if (v___x_2491_ == 0)
{
lean_dec_ref(v_as_2487_);
lean_dec(v_inst_2485_);
return v_inst_2486_;
}
else
{
lean_object* v___f_2492_; size_t v___x_2493_; size_t v___x_2494_; lean_object* v___x_2495_; 
v___f_2492_ = lean_alloc_closure((void*)(l_Array_sum___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2492_, 0, v_inst_2485_);
v___x_2493_ = lean_usize_of_nat(v___x_2488_);
v___x_2494_ = ((size_t)0ULL);
v___x_2495_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2490_, v___f_2492_, v_as_2487_, v___x_2493_, v___x_2494_, v_inst_2486_);
return v___x_2495_;
}
}
}
LEAN_EXPORT lean_object* l_Array_sum(lean_object* v_00_u03b1_2496_, lean_object* v_inst_2497_, lean_object* v_inst_2498_, lean_object* v_as_2499_){
_start:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; uint8_t v___x_2503_; 
v___x_2500_ = lean_array_get_size(v_as_2499_);
v___x_2501_ = lean_unsigned_to_nat(0u);
v___x_2502_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2503_ = lean_nat_dec_lt(v___x_2501_, v___x_2500_);
if (v___x_2503_ == 0)
{
lean_dec_ref(v_as_2499_);
lean_dec(v_inst_2497_);
return v_inst_2498_;
}
else
{
lean_object* v___f_2504_; size_t v___x_2505_; size_t v___x_2506_; lean_object* v___x_2507_; 
v___f_2504_ = lean_alloc_closure((void*)(l_Array_sum___redArg___lam__0), 3, 1);
lean_closure_set(v___f_2504_, 0, v_inst_2497_);
v___x_2505_ = lean_usize_of_nat(v___x_2500_);
v___x_2506_ = ((size_t)0ULL);
v___x_2507_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2502_, v___f_2504_, v_as_2499_, v___x_2505_, v___x_2506_, v_inst_2498_);
return v___x_2507_;
}
}
}
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0(lean_object* v_p_2508_, lean_object* v_x1_2509_, lean_object* v_x2_2510_){
_start:
{
lean_object* v___x_2511_; uint8_t v___x_2512_; 
v___x_2511_ = lean_apply_1(v_p_2508_, v_x1_2509_);
v___x_2512_ = lean_unbox(v___x_2511_);
if (v___x_2512_ == 0)
{
lean_inc(v_x2_2510_);
return v_x2_2510_;
}
else
{
lean_object* v___x_2513_; lean_object* v___x_2514_; 
v___x_2513_ = lean_unsigned_to_nat(1u);
v___x_2514_ = lean_nat_add(v_x2_2510_, v___x_2513_);
return v___x_2514_;
}
}
}
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0___boxed(lean_object* v_p_2515_, lean_object* v_x1_2516_, lean_object* v_x2_2517_){
_start:
{
lean_object* v_res_2518_; 
v_res_2518_ = l_Array_countP___redArg___lam__0(v_p_2515_, v_x1_2516_, v_x2_2517_);
lean_dec(v_x2_2517_);
return v_res_2518_;
}
}
LEAN_EXPORT lean_object* l_Array_countP___redArg(lean_object* v_p_2519_, lean_object* v_as_2520_){
_start:
{
lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; uint8_t v___x_2524_; 
v___x_2521_ = lean_unsigned_to_nat(0u);
v___x_2522_ = lean_array_get_size(v_as_2520_);
v___x_2523_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2524_ = lean_nat_dec_lt(v___x_2521_, v___x_2522_);
if (v___x_2524_ == 0)
{
lean_dec_ref(v_as_2520_);
lean_dec_ref(v_p_2519_);
return v___x_2521_;
}
else
{
lean_object* v___f_2525_; size_t v___x_2526_; size_t v___x_2527_; lean_object* v___x_2528_; 
v___f_2525_ = lean_alloc_closure((void*)(l_Array_countP___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2525_, 0, v_p_2519_);
v___x_2526_ = lean_usize_of_nat(v___x_2522_);
v___x_2527_ = ((size_t)0ULL);
v___x_2528_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2523_, v___f_2525_, v_as_2520_, v___x_2526_, v___x_2527_, v___x_2521_);
return v___x_2528_;
}
}
}
LEAN_EXPORT lean_object* l_Array_countP(lean_object* v_00_u03b1_2529_, lean_object* v_p_2530_, lean_object* v_as_2531_){
_start:
{
lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; uint8_t v___x_2535_; 
v___x_2532_ = lean_unsigned_to_nat(0u);
v___x_2533_ = lean_array_get_size(v_as_2531_);
v___x_2534_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2535_ = lean_nat_dec_lt(v___x_2532_, v___x_2533_);
if (v___x_2535_ == 0)
{
lean_dec_ref(v_as_2531_);
lean_dec_ref(v_p_2530_);
return v___x_2532_;
}
else
{
lean_object* v___f_2536_; size_t v___x_2537_; size_t v___x_2538_; lean_object* v___x_2539_; 
v___f_2536_ = lean_alloc_closure((void*)(l_Array_countP___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2536_, 0, v_p_2530_);
v___x_2537_ = lean_usize_of_nat(v___x_2533_);
v___x_2538_ = ((size_t)0ULL);
v___x_2539_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2534_, v___f_2536_, v_as_2531_, v___x_2537_, v___x_2538_, v___x_2532_);
return v___x_2539_;
}
}
}
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0(lean_object* v_inst_2540_, lean_object* v_a_2541_, lean_object* v_x1_2542_, lean_object* v_x2_2543_){
_start:
{
lean_object* v___x_2544_; uint8_t v___x_2545_; 
v___x_2544_ = lean_apply_2(v_inst_2540_, v_x1_2542_, v_a_2541_);
v___x_2545_ = lean_unbox(v___x_2544_);
if (v___x_2545_ == 0)
{
lean_inc(v_x2_2543_);
return v_x2_2543_;
}
else
{
lean_object* v___x_2546_; lean_object* v___x_2547_; 
v___x_2546_ = lean_unsigned_to_nat(1u);
v___x_2547_ = lean_nat_add(v_x2_2543_, v___x_2546_);
return v___x_2547_;
}
}
}
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0___boxed(lean_object* v_inst_2548_, lean_object* v_a_2549_, lean_object* v_x1_2550_, lean_object* v_x2_2551_){
_start:
{
lean_object* v_res_2552_; 
v_res_2552_ = l_Array_count___redArg___lam__0(v_inst_2548_, v_a_2549_, v_x1_2550_, v_x2_2551_);
lean_dec(v_x2_2551_);
return v_res_2552_;
}
}
LEAN_EXPORT lean_object* l_Array_count___redArg(lean_object* v_inst_2553_, lean_object* v_a_2554_, lean_object* v_as_2555_){
_start:
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; uint8_t v___x_2559_; 
v___x_2556_ = lean_unsigned_to_nat(0u);
v___x_2557_ = lean_array_get_size(v_as_2555_);
v___x_2558_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2559_ = lean_nat_dec_lt(v___x_2556_, v___x_2557_);
if (v___x_2559_ == 0)
{
lean_dec_ref(v_as_2555_);
lean_dec(v_a_2554_);
lean_dec_ref(v_inst_2553_);
return v___x_2556_;
}
else
{
lean_object* v___f_2560_; size_t v___x_2561_; size_t v___x_2562_; lean_object* v___x_2563_; 
v___f_2560_ = lean_alloc_closure((void*)(l_Array_count___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2560_, 0, v_inst_2553_);
lean_closure_set(v___f_2560_, 1, v_a_2554_);
v___x_2561_ = lean_usize_of_nat(v___x_2557_);
v___x_2562_ = ((size_t)0ULL);
v___x_2563_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2558_, v___f_2560_, v_as_2555_, v___x_2561_, v___x_2562_, v___x_2556_);
return v___x_2563_;
}
}
}
LEAN_EXPORT lean_object* l_Array_count(lean_object* v_00_u03b1_2564_, lean_object* v_inst_2565_, lean_object* v_a_2566_, lean_object* v_as_2567_){
_start:
{
lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; uint8_t v___x_2571_; 
v___x_2568_ = lean_unsigned_to_nat(0u);
v___x_2569_ = lean_array_get_size(v_as_2567_);
v___x_2570_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2571_ = lean_nat_dec_lt(v___x_2568_, v___x_2569_);
if (v___x_2571_ == 0)
{
lean_dec_ref(v_as_2567_);
lean_dec(v_a_2566_);
lean_dec_ref(v_inst_2565_);
return v___x_2568_;
}
else
{
lean_object* v___f_2572_; size_t v___x_2573_; size_t v___x_2574_; lean_object* v___x_2575_; 
v___f_2572_ = lean_alloc_closure((void*)(l_Array_count___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2572_, 0, v_inst_2565_);
lean_closure_set(v___f_2572_, 1, v_a_2566_);
v___x_2573_ = lean_usize_of_nat(v___x_2569_);
v___x_2574_ = ((size_t)0ULL);
v___x_2575_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_2570_, v___f_2572_, v_as_2567_, v___x_2573_, v___x_2574_, v___x_2568_);
return v___x_2575_;
}
}
}
LEAN_EXPORT lean_object* l_Array_map___redArg___lam__0(lean_object* v_f_2576_, lean_object* v_x_2577_){
_start:
{
lean_object* v___x_2578_; 
v___x_2578_ = lean_apply_1(v_f_2576_, v_x_2577_);
return v___x_2578_;
}
}
LEAN_EXPORT lean_object* l_Array_map___redArg(lean_object* v_f_2579_, lean_object* v_as_2580_){
_start:
{
lean_object* v___f_2581_; lean_object* v___x_2582_; size_t v_sz_2583_; size_t v___x_2584_; lean_object* v___x_2585_; 
v___f_2581_ = lean_alloc_closure((void*)(l_Array_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2581_, 0, v_f_2579_);
v___x_2582_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v_sz_2583_ = lean_array_size(v_as_2580_);
v___x_2584_ = ((size_t)0ULL);
v___x_2585_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v___x_2582_, v___f_2581_, v_sz_2583_, v___x_2584_, v_as_2580_);
return v___x_2585_;
}
}
LEAN_EXPORT lean_object* l_Array_map(lean_object* v_00_u03b1_2586_, lean_object* v_00_u03b2_2587_, lean_object* v_f_2588_, lean_object* v_as_2589_){
_start:
{
lean_object* v___f_2590_; lean_object* v___x_2591_; size_t v_sz_2592_; size_t v___x_2593_; lean_object* v___x_2594_; 
v___f_2590_ = lean_alloc_closure((void*)(l_Array_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2590_, 0, v_f_2588_);
v___x_2591_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v_sz_2592_ = lean_array_size(v_as_2589_);
v___x_2593_ = ((size_t)0ULL);
v___x_2594_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v___x_2591_, v___f_2590_, v_sz_2592_, v___x_2593_, v_as_2589_);
return v___x_2594_;
}
}
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0(lean_object* v___y_2595_, lean_object* v_x_2596_){
_start:
{
lean_inc(v___y_2595_);
return v___y_2595_;
}
}
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0___boxed(lean_object* v___y_2597_, lean_object* v_x_2598_){
_start:
{
lean_object* v_res_2599_; 
v_res_2599_ = l_Array_instFunctor___lam__0(v___y_2597_, v_x_2598_);
lean_dec(v_x_2598_);
lean_dec(v___y_2597_);
return v_res_2599_;
}
}
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__1(lean_object* v_00_u03b1_2600_, lean_object* v_00_u03b2_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_){
_start:
{
lean_object* v___f_2604_; lean_object* v___x_2605_; size_t v_sz_2606_; size_t v___x_2607_; lean_object* v___x_2608_; 
v___f_2604_ = lean_alloc_closure((void*)(l_Array_instFunctor___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2604_, 0, v___y_2602_);
v___x_2605_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v_sz_2606_ = lean_array_size(v___y_2603_);
v___x_2607_ = ((size_t)0ULL);
v___x_2608_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___redArg(v___x_2605_, v___f_2604_, v_sz_2606_, v___x_2607_, v___y_2603_);
return v___x_2608_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg___lam__0(lean_object* v_f_2615_, lean_object* v_x1_2616_, lean_object* v_x2_2617_, lean_object* v_x3_2618_){
_start:
{
lean_object* v___x_2619_; 
v___x_2619_ = lean_apply_3(v_f_2615_, v_x1_2616_, v_x2_2617_, lean_box(0));
return v___x_2619_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg(lean_object* v_as_2620_, lean_object* v_f_2621_){
_start:
{
lean_object* v___f_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; 
v___f_2622_ = lean_alloc_closure((void*)(l_Array_mapFinIdx___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2622_, 0, v_f_2621_);
v___x_2623_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2624_ = lean_array_get_size(v_as_2620_);
v___x_2625_ = lean_unsigned_to_nat(0u);
v___x_2626_ = lean_mk_empty_array_with_capacity(v___x_2624_);
v___x_2627_ = l_Array_mapFinIdxM_map___redArg(v___x_2623_, v_as_2620_, v___f_2622_, v___x_2624_, v___x_2625_, v___x_2626_);
return v___x_2627_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdx(lean_object* v_00_u03b1_2628_, lean_object* v_00_u03b2_2629_, lean_object* v_as_2630_, lean_object* v_f_2631_){
_start:
{
lean_object* v___f_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; 
v___f_2632_ = lean_alloc_closure((void*)(l_Array_mapFinIdx___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2632_, 0, v_f_2631_);
v___x_2633_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2634_ = lean_array_get_size(v_as_2630_);
v___x_2635_ = lean_unsigned_to_nat(0u);
v___x_2636_ = lean_mk_empty_array_with_capacity(v___x_2634_);
v___x_2637_ = l_Array_mapFinIdxM_map___redArg(v___x_2633_, v_as_2630_, v___f_2632_, v___x_2634_, v___x_2635_, v___x_2636_);
return v___x_2637_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdx___redArg(lean_object* v_f_2638_, lean_object* v_as_2639_){
_start:
{
lean_object* v___f_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___f_2640_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2640_, 0, v_f_2638_);
v___x_2641_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2642_ = lean_array_get_size(v_as_2639_);
v___x_2643_ = lean_unsigned_to_nat(0u);
v___x_2644_ = lean_mk_empty_array_with_capacity(v___x_2642_);
v___x_2645_ = l_Array_mapFinIdxM_map___redArg(v___x_2641_, v_as_2639_, v___f_2640_, v___x_2642_, v___x_2643_, v___x_2644_);
return v___x_2645_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdx(lean_object* v_00_u03b1_2646_, lean_object* v_00_u03b2_2647_, lean_object* v_f_2648_, lean_object* v_as_2649_){
_start:
{
lean_object* v___f_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; 
v___f_2650_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2650_, 0, v_f_2648_);
v___x_2651_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2652_ = lean_array_get_size(v_as_2649_);
v___x_2653_ = lean_unsigned_to_nat(0u);
v___x_2654_ = lean_mk_empty_array_with_capacity(v___x_2652_);
v___x_2655_ = l_Array_mapFinIdxM_map___redArg(v___x_2651_, v_as_2649_, v___f_2650_, v___x_2652_, v___x_2653_, v___x_2654_);
return v___x_2655_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg(lean_object* v_start_2656_, lean_object* v_as_2657_, lean_object* v_i_2658_, lean_object* v_j_2659_, lean_object* v_bs_2660_){
_start:
{
lean_object* v_zero_2661_; uint8_t v_isZero_2662_; 
v_zero_2661_ = lean_unsigned_to_nat(0u);
v_isZero_2662_ = lean_nat_dec_eq(v_i_2658_, v_zero_2661_);
if (v_isZero_2662_ == 1)
{
lean_dec(v_j_2659_);
lean_dec(v_i_2658_);
return v_bs_2660_;
}
else
{
lean_object* v_one_2663_; lean_object* v_n_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; 
v_one_2663_ = lean_unsigned_to_nat(1u);
v_n_2664_ = lean_nat_sub(v_i_2658_, v_one_2663_);
lean_dec(v_i_2658_);
v___x_2665_ = lean_array_fget_borrowed(v_as_2657_, v_j_2659_);
v___x_2666_ = lean_nat_add(v_start_2656_, v_j_2659_);
lean_inc(v___x_2665_);
v___x_2667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2665_);
lean_ctor_set(v___x_2667_, 1, v___x_2666_);
v___x_2668_ = lean_nat_add(v_j_2659_, v_one_2663_);
lean_dec(v_j_2659_);
v___x_2669_ = lean_array_push(v_bs_2660_, v___x_2667_);
v_i_2658_ = v_n_2664_;
v_j_2659_ = v___x_2668_;
v_bs_2660_ = v___x_2669_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg___boxed(lean_object* v_start_2671_, lean_object* v_as_2672_, lean_object* v_i_2673_, lean_object* v_j_2674_, lean_object* v_bs_2675_){
_start:
{
lean_object* v_res_2676_; 
v_res_2676_ = l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg(v_start_2671_, v_as_2672_, v_i_2673_, v_j_2674_, v_bs_2675_);
lean_dec_ref(v_as_2672_);
lean_dec(v_start_2671_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg(lean_object* v_xs_2677_, lean_object* v_start_2678_){
_start:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; 
v___x_2679_ = lean_array_get_size(v_xs_2677_);
v___x_2680_ = lean_unsigned_to_nat(0u);
v___x_2681_ = lean_mk_empty_array_with_capacity(v___x_2679_);
v___x_2682_ = l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg(v_start_2678_, v_xs_2677_, v___x_2679_, v___x_2680_, v___x_2681_);
return v___x_2682_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg___boxed(lean_object* v_xs_2683_, lean_object* v_start_2684_){
_start:
{
lean_object* v_res_2685_; 
v_res_2685_ = l_Array_zipIdx___redArg(v_xs_2683_, v_start_2684_);
lean_dec(v_start_2684_);
lean_dec_ref(v_xs_2683_);
return v_res_2685_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx(lean_object* v_00_u03b1_2686_, lean_object* v_xs_2687_, lean_object* v_start_2688_){
_start:
{
lean_object* v___x_2689_; 
v___x_2689_ = l_Array_zipIdx___redArg(v_xs_2687_, v_start_2688_);
return v___x_2689_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx___boxed(lean_object* v_00_u03b1_2690_, lean_object* v_xs_2691_, lean_object* v_start_2692_){
_start:
{
lean_object* v_res_2693_; 
v_res_2693_ = l_Array_zipIdx(v_00_u03b1_2690_, v_xs_2691_, v_start_2692_);
lean_dec(v_start_2692_);
lean_dec_ref(v_xs_2691_);
return v_res_2693_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0(lean_object* v_00_u03b1_2694_, lean_object* v_start_2695_, lean_object* v_as_2696_, lean_object* v_i_2697_, lean_object* v_j_2698_, lean_object* v_inv_2699_, lean_object* v_bs_2700_){
_start:
{
lean_object* v___x_2701_; 
v___x_2701_ = l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___redArg(v_start_2695_, v_as_2696_, v_i_2697_, v_j_2698_, v_bs_2700_);
return v___x_2701_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0___boxed(lean_object* v_00_u03b1_2702_, lean_object* v_start_2703_, lean_object* v_as_2704_, lean_object* v_i_2705_, lean_object* v_j_2706_, lean_object* v_inv_2707_, lean_object* v_bs_2708_){
_start:
{
lean_object* v_res_2709_; 
v_res_2709_ = l_Array_mapFinIdxM_map___at___00Array_zipIdx_spec__0(v_00_u03b1_2702_, v_start_2703_, v_as_2704_, v_i_2705_, v_j_2706_, v_inv_2707_, v_bs_2708_);
lean_dec_ref(v_as_2704_);
lean_dec(v_start_2703_);
return v_res_2709_;
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0(lean_object* v_p_2710_, lean_object* v___x_2711_, lean_object* v___x_2712_, lean_object* v_a_2713_, lean_object* v_x_2714_, lean_object* v___y_2715_){
_start:
{
lean_object* v___x_2716_; uint8_t v___x_2717_; 
lean_inc(v_a_2713_);
v___x_2716_ = lean_apply_1(v_p_2710_, v_a_2713_);
v___x_2717_ = lean_unbox(v___x_2716_);
if (v___x_2717_ == 0)
{
lean_object* v___x_2718_; 
lean_dec(v_a_2713_);
v___x_2718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2711_);
return v___x_2718_;
}
else
{
lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; 
lean_dec_ref(v___x_2711_);
v___x_2719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2719_, 0, v_a_2713_);
v___x_2720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2720_, 0, v___x_2719_);
v___x_2721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2721_, 0, v___x_2720_);
lean_ctor_set(v___x_2721_, 1, v___x_2712_);
v___x_2722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2722_, 0, v___x_2721_);
return v___x_2722_;
}
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0___boxed(lean_object* v_p_2723_, lean_object* v___x_2724_, lean_object* v___x_2725_, lean_object* v_a_2726_, lean_object* v_x_2727_, lean_object* v___y_2728_){
_start:
{
lean_object* v_res_2729_; 
v_res_2729_ = l_Array_find_x3f___redArg___lam__0(v_p_2723_, v___x_2724_, v___x_2725_, v_a_2726_, v_x_2727_, v___y_2728_);
lean_dec_ref(v___y_2728_);
return v_res_2729_;
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg(lean_object* v_p_2730_, lean_object* v_as_2731_){
_start:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___f_2736_; size_t v_sz_2737_; size_t v___x_2738_; lean_object* v___x_2739_; lean_object* v_fst_2740_; 
v___x_2732_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2733_ = lean_box(0);
v___x_2734_ = lean_box(0);
v___x_2735_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2736_ = lean_alloc_closure((void*)(l_Array_find_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2736_, 0, v_p_2730_);
lean_closure_set(v___f_2736_, 1, v___x_2735_);
lean_closure_set(v___f_2736_, 2, v___x_2734_);
v_sz_2737_ = lean_array_size(v_as_2731_);
v___x_2738_ = ((size_t)0ULL);
v___x_2739_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_2732_, v_as_2731_, v___f_2736_, v_sz_2737_, v___x_2738_, v___x_2735_);
v_fst_2740_ = lean_ctor_get(v___x_2739_, 0);
lean_inc(v_fst_2740_);
lean_dec(v___x_2739_);
if (lean_obj_tag(v_fst_2740_) == 0)
{
return v___x_2733_;
}
else
{
lean_object* v_val_2741_; 
v_val_2741_ = lean_ctor_get(v_fst_2740_, 0);
lean_inc(v_val_2741_);
lean_dec_ref(v_fst_2740_);
return v_val_2741_;
}
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f(lean_object* v_00_u03b1_2742_, lean_object* v_p_2743_, lean_object* v_as_2744_){
_start:
{
lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___f_2749_; size_t v_sz_2750_; size_t v___x_2751_; lean_object* v___x_2752_; lean_object* v_fst_2753_; 
v___x_2745_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2746_ = lean_box(0);
v___x_2747_ = lean_box(0);
v___x_2748_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2749_ = lean_alloc_closure((void*)(l_Array_find_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2749_, 0, v_p_2743_);
lean_closure_set(v___f_2749_, 1, v___x_2748_);
lean_closure_set(v___f_2749_, 2, v___x_2747_);
v_sz_2750_ = lean_array_size(v_as_2744_);
v___x_2751_ = ((size_t)0ULL);
v___x_2752_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_2745_, v_as_2744_, v___f_2749_, v_sz_2750_, v___x_2751_, v___x_2748_);
v_fst_2753_ = lean_ctor_get(v___x_2752_, 0);
lean_inc(v_fst_2753_);
lean_dec(v___x_2752_);
if (lean_obj_tag(v_fst_2753_) == 0)
{
return v___x_2746_;
}
else
{
lean_object* v_val_2754_; 
v_val_2754_ = lean_ctor_get(v_fst_2753_, 0);
lean_inc(v_val_2754_);
lean_dec_ref(v_fst_2753_);
return v_val_2754_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0(lean_object* v_f_2755_, lean_object* v___x_2756_, lean_object* v___x_2757_, lean_object* v_a_2758_, lean_object* v_x_2759_, lean_object* v___y_2760_){
_start:
{
lean_object* v___x_2761_; 
v___x_2761_ = lean_apply_1(v_f_2755_, v_a_2758_);
if (lean_obj_tag(v___x_2761_) == 1)
{
lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
lean_dec_ref(v___x_2757_);
v___x_2762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2762_, 0, v___x_2761_);
v___x_2763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2763_, 0, v___x_2762_);
lean_ctor_set(v___x_2763_, 1, v___x_2756_);
v___x_2764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2764_, 0, v___x_2763_);
return v___x_2764_;
}
else
{
lean_object* v___x_2765_; 
lean_dec(v___x_2761_);
v___x_2765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2765_, 0, v___x_2757_);
return v___x_2765_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0___boxed(lean_object* v_f_2766_, lean_object* v___x_2767_, lean_object* v___x_2768_, lean_object* v_a_2769_, lean_object* v_x_2770_, lean_object* v___y_2771_){
_start:
{
lean_object* v_res_2772_; 
v_res_2772_ = l_Array_findSome_x3f___redArg___lam__0(v_f_2766_, v___x_2767_, v___x_2768_, v_a_2769_, v_x_2770_, v___y_2771_);
lean_dec_ref(v___y_2771_);
return v_res_2772_;
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg(lean_object* v_f_2773_, lean_object* v_as_2774_){
_start:
{
lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___f_2779_; size_t v_sz_2780_; size_t v___x_2781_; lean_object* v___x_2782_; lean_object* v_fst_2783_; 
v___x_2775_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2776_ = lean_box(0);
v___x_2777_ = lean_box(0);
v___x_2778_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2779_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2779_, 0, v_f_2773_);
lean_closure_set(v___f_2779_, 1, v___x_2777_);
lean_closure_set(v___f_2779_, 2, v___x_2778_);
v_sz_2780_ = lean_array_size(v_as_2774_);
v___x_2781_ = ((size_t)0ULL);
v___x_2782_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_2775_, v_as_2774_, v___f_2779_, v_sz_2780_, v___x_2781_, v___x_2778_);
v_fst_2783_ = lean_ctor_get(v___x_2782_, 0);
lean_inc(v_fst_2783_);
lean_dec(v___x_2782_);
if (lean_obj_tag(v_fst_2783_) == 0)
{
return v___x_2776_;
}
else
{
lean_object* v_val_2784_; 
v_val_2784_ = lean_ctor_get(v_fst_2783_, 0);
lean_inc(v_val_2784_);
lean_dec_ref(v_fst_2783_);
return v_val_2784_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f(lean_object* v_00_u03b1_2785_, lean_object* v_00_u03b2_2786_, lean_object* v_f_2787_, lean_object* v_as_2788_){
_start:
{
lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___f_2793_; size_t v_sz_2794_; size_t v___x_2795_; lean_object* v___x_2796_; lean_object* v_fst_2797_; 
v___x_2789_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2790_ = lean_box(0);
v___x_2791_ = lean_box(0);
v___x_2792_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2793_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2793_, 0, v_f_2787_);
lean_closure_set(v___f_2793_, 1, v___x_2791_);
lean_closure_set(v___f_2793_, 2, v___x_2792_);
v_sz_2794_ = lean_array_size(v_as_2788_);
v___x_2795_ = ((size_t)0ULL);
v___x_2796_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_2789_, v_as_2788_, v___f_2793_, v_sz_2794_, v___x_2795_, v___x_2792_);
v_fst_2797_ = lean_ctor_get(v___x_2796_, 0);
lean_inc(v_fst_2797_);
lean_dec(v___x_2796_);
if (lean_obj_tag(v_fst_2797_) == 0)
{
return v___x_2790_;
}
else
{
lean_object* v_val_2798_; 
v_val_2798_ = lean_ctor_get(v_fst_2797_, 0);
lean_inc(v_val_2798_);
lean_dec_ref(v_fst_2797_);
return v_val_2798_;
}
}
}
static lean_object* _init_l_Array_findSome_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; 
v___x_2801_ = ((lean_object*)(l_Array_findSome_x21___redArg___closed__1));
v___x_2802_ = lean_unsigned_to_nat(14u);
v___x_2803_ = lean_unsigned_to_nat(1220u);
v___x_2804_ = ((lean_object*)(l_Array_findSome_x21___redArg___closed__0));
v___x_2805_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_2806_ = l_mkPanicMessageWithDecl(v___x_2805_, v___x_2804_, v___x_2803_, v___x_2802_, v___x_2801_);
return v___x_2806_;
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x21___redArg(lean_object* v_inst_2807_, lean_object* v_f_2808_, lean_object* v_xs_2809_){
_start:
{
lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___f_2816_; size_t v_sz_2817_; size_t v___x_2818_; lean_object* v___x_2819_; lean_object* v_fst_2820_; 
v___x_2813_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2814_ = lean_box(0);
v___x_2815_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2816_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2816_, 0, v_f_2808_);
lean_closure_set(v___f_2816_, 1, v___x_2814_);
lean_closure_set(v___f_2816_, 2, v___x_2815_);
v_sz_2817_ = lean_array_size(v_xs_2809_);
v___x_2818_ = ((size_t)0ULL);
v___x_2819_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_2813_, v_xs_2809_, v___f_2816_, v_sz_2817_, v___x_2818_, v___x_2815_);
v_fst_2820_ = lean_ctor_get(v___x_2819_, 0);
lean_inc(v_fst_2820_);
lean_dec(v___x_2819_);
if (lean_obj_tag(v_fst_2820_) == 0)
{
goto v___jp_2810_;
}
else
{
lean_object* v_val_2821_; 
v_val_2821_ = lean_ctor_get(v_fst_2820_, 0);
lean_inc(v_val_2821_);
lean_dec_ref(v_fst_2820_);
if (lean_obj_tag(v_val_2821_) == 0)
{
goto v___jp_2810_;
}
else
{
lean_object* v_val_2822_; 
lean_dec(v_inst_2807_);
v_val_2822_ = lean_ctor_get(v_val_2821_, 0);
lean_inc(v_val_2822_);
lean_dec_ref(v_val_2821_);
return v_val_2822_;
}
}
v___jp_2810_:
{
lean_object* v___x_2811_; lean_object* v___x_2812_; 
v___x_2811_ = lean_obj_once(&l_Array_findSome_x21___redArg___closed__2, &l_Array_findSome_x21___redArg___closed__2_once, _init_l_Array_findSome_x21___redArg___closed__2);
v___x_2812_ = l_panic___redArg(v_inst_2807_, v___x_2811_);
return v___x_2812_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x21(lean_object* v_00_u03b1_2823_, lean_object* v_00_u03b2_2824_, lean_object* v_inst_2825_, lean_object* v_f_2826_, lean_object* v_xs_2827_){
_start:
{
lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v___f_2834_; size_t v_sz_2835_; size_t v___x_2836_; lean_object* v___x_2837_; lean_object* v_fst_2838_; 
v___x_2831_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2832_ = lean_box(0);
v___x_2833_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2834_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_2834_, 0, v_f_2826_);
lean_closure_set(v___f_2834_, 1, v___x_2832_);
lean_closure_set(v___f_2834_, 2, v___x_2833_);
v_sz_2835_ = lean_array_size(v_xs_2827_);
v___x_2836_ = ((size_t)0ULL);
v___x_2837_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_2831_, v_xs_2827_, v___f_2834_, v_sz_2835_, v___x_2836_, v___x_2833_);
v_fst_2838_ = lean_ctor_get(v___x_2837_, 0);
lean_inc(v_fst_2838_);
lean_dec(v___x_2837_);
if (lean_obj_tag(v_fst_2838_) == 0)
{
goto v___jp_2828_;
}
else
{
lean_object* v_val_2839_; 
v_val_2839_ = lean_ctor_get(v_fst_2838_, 0);
lean_inc(v_val_2839_);
lean_dec_ref(v_fst_2838_);
if (lean_obj_tag(v_val_2839_) == 0)
{
goto v___jp_2828_;
}
else
{
lean_object* v_val_2840_; 
lean_dec(v_inst_2825_);
v_val_2840_ = lean_ctor_get(v_val_2839_, 0);
lean_inc(v_val_2840_);
lean_dec_ref(v_val_2839_);
return v_val_2840_;
}
}
v___jp_2828_:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; 
v___x_2829_ = lean_obj_once(&l_Array_findSome_x21___redArg___closed__2, &l_Array_findSome_x21___redArg___closed__2_once, _init_l_Array_findSome_x21___redArg___closed__2);
v___x_2830_ = l_panic___redArg(v_inst_2825_, v___x_2829_);
return v___x_2830_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg___lam__0(lean_object* v_f_2841_, lean_object* v_x_2842_){
_start:
{
lean_object* v___x_2843_; 
v___x_2843_ = lean_apply_1(v_f_2841_, v_x_2842_);
return v___x_2843_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg(lean_object* v_f_2844_, lean_object* v_as_2845_){
_start:
{
lean_object* v___f_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
v___f_2846_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2846_, 0, v_f_2844_);
v___x_2847_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2848_ = lean_array_get_size(v_as_2845_);
v___x_2849_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v___x_2847_, v___f_2846_, v_as_2845_, v___x_2848_);
return v___x_2849_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f(lean_object* v_00_u03b1_2850_, lean_object* v_00_u03b2_2851_, lean_object* v_f_2852_, lean_object* v_as_2853_){
_start:
{
lean_object* v___f_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; 
v___f_2854_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2854_, 0, v_f_2852_);
v___x_2855_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2856_ = lean_array_get_size(v_as_2853_);
v___x_2857_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v___x_2855_, v___f_2854_, v_as_2853_, v___x_2856_);
return v___x_2857_;
}
}
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg___lam__0(lean_object* v_p_2858_, lean_object* v_a_2859_){
_start:
{
lean_object* v___x_2860_; uint8_t v___x_2861_; 
lean_inc(v_a_2859_);
v___x_2860_ = lean_apply_1(v_p_2858_, v_a_2859_);
v___x_2861_ = lean_unbox(v___x_2860_);
if (v___x_2861_ == 0)
{
lean_object* v___x_2862_; 
lean_dec(v_a_2859_);
v___x_2862_ = lean_box(0);
return v___x_2862_;
}
else
{
lean_object* v___x_2863_; 
v___x_2863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2863_, 0, v_a_2859_);
return v___x_2863_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg(lean_object* v_p_2864_, lean_object* v_as_2865_){
_start:
{
lean_object* v___f_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; 
v___f_2866_ = lean_alloc_closure((void*)(l_Array_findRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2866_, 0, v_p_2864_);
v___x_2867_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2868_ = lean_array_get_size(v_as_2865_);
v___x_2869_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v___x_2867_, v___f_2866_, v_as_2865_, v___x_2868_);
return v___x_2869_;
}
}
LEAN_EXPORT lean_object* l_Array_findRev_x3f(lean_object* v_00_u03b1_2870_, lean_object* v_p_2871_, lean_object* v_as_2872_){
_start:
{
lean_object* v___f_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; 
v___f_2873_ = lean_alloc_closure((void*)(l_Array_findRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_2873_, 0, v_p_2871_);
v___x_2874_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_2875_ = lean_array_get_size(v_as_2872_);
v___x_2876_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___redArg(v___x_2874_, v___f_2873_, v_as_2872_, v___x_2875_);
return v___x_2876_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg(lean_object* v_p_2877_, lean_object* v_as_2878_, lean_object* v_j_2879_){
_start:
{
lean_object* v___x_2880_; uint8_t v___x_2881_; 
v___x_2880_ = lean_array_get_size(v_as_2878_);
v___x_2881_ = lean_nat_dec_lt(v_j_2879_, v___x_2880_);
if (v___x_2881_ == 0)
{
lean_object* v___x_2882_; 
lean_dec(v_j_2879_);
lean_dec_ref(v_p_2877_);
v___x_2882_ = lean_box(0);
return v___x_2882_;
}
else
{
lean_object* v___x_2883_; lean_object* v___x_2884_; uint8_t v___x_2885_; 
v___x_2883_ = lean_array_fget_borrowed(v_as_2878_, v_j_2879_);
lean_inc_ref(v_p_2877_);
lean_inc(v___x_2883_);
v___x_2884_ = lean_apply_1(v_p_2877_, v___x_2883_);
v___x_2885_ = lean_unbox(v___x_2884_);
if (v___x_2885_ == 0)
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = lean_unsigned_to_nat(1u);
v___x_2887_ = lean_nat_add(v_j_2879_, v___x_2886_);
lean_dec(v_j_2879_);
v_j_2879_ = v___x_2887_;
goto _start;
}
else
{
lean_object* v___x_2889_; 
lean_dec_ref(v_p_2877_);
v___x_2889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2889_, 0, v_j_2879_);
return v___x_2889_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___boxed(lean_object* v_p_2890_, lean_object* v_as_2891_, lean_object* v_j_2892_){
_start:
{
lean_object* v_res_2893_; 
v_res_2893_ = l_Array_findIdx_x3f_loop___redArg(v_p_2890_, v_as_2891_, v_j_2892_);
lean_dec_ref(v_as_2891_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop(lean_object* v_00_u03b1_2894_, lean_object* v_p_2895_, lean_object* v_as_2896_, lean_object* v_j_2897_){
_start:
{
lean_object* v___x_2898_; 
v___x_2898_ = l_Array_findIdx_x3f_loop___redArg(v_p_2895_, v_as_2896_, v_j_2897_);
return v___x_2898_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___boxed(lean_object* v_00_u03b1_2899_, lean_object* v_p_2900_, lean_object* v_as_2901_, lean_object* v_j_2902_){
_start:
{
lean_object* v_res_2903_; 
v_res_2903_ = l_Array_findIdx_x3f_loop(v_00_u03b1_2899_, v_p_2900_, v_as_2901_, v_j_2902_);
lean_dec_ref(v_as_2901_);
return v_res_2903_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg(lean_object* v_p_2904_, lean_object* v_as_2905_){
_start:
{
lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___x_2906_ = lean_unsigned_to_nat(0u);
v___x_2907_ = l_Array_findIdx_x3f_loop___redArg(v_p_2904_, v_as_2905_, v___x_2906_);
return v___x_2907_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg___boxed(lean_object* v_p_2908_, lean_object* v_as_2909_){
_start:
{
lean_object* v_res_2910_; 
v_res_2910_ = l_Array_findIdx_x3f___redArg(v_p_2908_, v_as_2909_);
lean_dec_ref(v_as_2909_);
return v_res_2910_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f(lean_object* v_00_u03b1_2911_, lean_object* v_p_2912_, lean_object* v_as_2913_){
_start:
{
lean_object* v___x_2914_; lean_object* v___x_2915_; 
v___x_2914_ = lean_unsigned_to_nat(0u);
v___x_2915_ = l_Array_findIdx_x3f_loop___redArg(v_p_2912_, v_as_2913_, v___x_2914_);
return v___x_2915_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___boxed(lean_object* v_00_u03b1_2916_, lean_object* v_p_2917_, lean_object* v_as_2918_){
_start:
{
lean_object* v_res_2919_; 
v_res_2919_ = l_Array_findIdx_x3f(v_00_u03b1_2916_, v_p_2917_, v_as_2918_);
lean_dec_ref(v_as_2918_);
return v_res_2919_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(lean_object* v_p_2920_, lean_object* v_as_2921_, lean_object* v_j_2922_){
_start:
{
lean_object* v___x_2923_; uint8_t v___x_2924_; 
v___x_2923_ = lean_array_get_size(v_as_2921_);
v___x_2924_ = lean_nat_dec_lt(v_j_2922_, v___x_2923_);
if (v___x_2924_ == 0)
{
lean_object* v___x_2925_; 
lean_dec(v_j_2922_);
lean_dec_ref(v_p_2920_);
v___x_2925_ = lean_box(0);
return v___x_2925_;
}
else
{
lean_object* v___x_2926_; lean_object* v___x_2927_; uint8_t v___x_2928_; 
v___x_2926_ = lean_array_fget_borrowed(v_as_2921_, v_j_2922_);
lean_inc_ref(v_p_2920_);
lean_inc(v___x_2926_);
v___x_2927_ = lean_apply_1(v_p_2920_, v___x_2926_);
v___x_2928_ = lean_unbox(v___x_2927_);
if (v___x_2928_ == 0)
{
lean_object* v___x_2929_; lean_object* v___x_2930_; 
v___x_2929_ = lean_unsigned_to_nat(1u);
v___x_2930_ = lean_nat_add(v_j_2922_, v___x_2929_);
lean_dec(v_j_2922_);
v_j_2922_ = v___x_2930_;
goto _start;
}
else
{
lean_object* v___x_2932_; 
lean_dec_ref(v_p_2920_);
v___x_2932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2932_, 0, v_j_2922_);
return v___x_2932_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___boxed(lean_object* v_p_2933_, lean_object* v_as_2934_, lean_object* v_j_2935_){
_start:
{
lean_object* v_res_2936_; 
v_res_2936_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_2933_, v_as_2934_, v_j_2935_);
lean_dec_ref(v_as_2934_);
return v_res_2936_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_object* v_00_u03b1_2937_, lean_object* v_p_2938_, lean_object* v_as_2939_, lean_object* v_j_2940_){
_start:
{
lean_object* v___x_2941_; 
v___x_2941_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_2938_, v_as_2939_, v_j_2940_);
return v___x_2941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___boxed(lean_object* v_00_u03b1_2942_, lean_object* v_p_2943_, lean_object* v_as_2944_, lean_object* v_j_2945_){
_start:
{
lean_object* v_res_2946_; 
v_res_2946_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(v_00_u03b1_2942_, v_p_2943_, v_as_2944_, v_j_2945_);
lean_dec_ref(v_as_2944_);
return v_res_2946_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg(lean_object* v_p_2947_, lean_object* v_as_2948_){
_start:
{
lean_object* v___x_2949_; lean_object* v___x_2950_; 
v___x_2949_ = lean_unsigned_to_nat(0u);
v___x_2950_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_2947_, v_as_2948_, v___x_2949_);
return v___x_2950_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg___boxed(lean_object* v_p_2951_, lean_object* v_as_2952_){
_start:
{
lean_object* v_res_2953_; 
v_res_2953_ = l_Array_findFinIdx_x3f___redArg(v_p_2951_, v_as_2952_);
lean_dec_ref(v_as_2952_);
return v_res_2953_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f(lean_object* v_00_u03b1_2954_, lean_object* v_p_2955_, lean_object* v_as_2956_){
_start:
{
lean_object* v___x_2957_; lean_object* v___x_2958_; 
v___x_2957_ = lean_unsigned_to_nat(0u);
v___x_2958_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_2955_, v_as_2956_, v___x_2957_);
return v___x_2958_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___boxed(lean_object* v_00_u03b1_2959_, lean_object* v_p_2960_, lean_object* v_as_2961_){
_start:
{
lean_object* v_res_2962_; 
v_res_2962_ = l_Array_findFinIdx_x3f(v_00_u03b1_2959_, v_p_2960_, v_as_2961_);
lean_dec_ref(v_as_2961_);
return v_res_2962_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx___redArg(lean_object* v_p_2963_, lean_object* v_as_2964_){
_start:
{
lean_object* v___x_2965_; lean_object* v___x_2966_; 
v___x_2965_ = lean_unsigned_to_nat(0u);
v___x_2966_ = l_Array_findIdx_x3f_loop___redArg(v_p_2963_, v_as_2964_, v___x_2965_);
if (lean_obj_tag(v___x_2966_) == 0)
{
lean_object* v___x_2967_; 
v___x_2967_ = lean_array_get_size(v_as_2964_);
return v___x_2967_;
}
else
{
lean_object* v_val_2968_; 
v_val_2968_ = lean_ctor_get(v___x_2966_, 0);
lean_inc(v_val_2968_);
lean_dec_ref(v___x_2966_);
return v_val_2968_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx___redArg___boxed(lean_object* v_p_2969_, lean_object* v_as_2970_){
_start:
{
lean_object* v_res_2971_; 
v_res_2971_ = l_Array_findIdx___redArg(v_p_2969_, v_as_2970_);
lean_dec_ref(v_as_2970_);
return v_res_2971_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx(lean_object* v_00_u03b1_2972_, lean_object* v_p_2973_, lean_object* v_as_2974_){
_start:
{
lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2975_ = lean_unsigned_to_nat(0u);
v___x_2976_ = l_Array_findIdx_x3f_loop___redArg(v_p_2973_, v_as_2974_, v___x_2975_);
if (lean_obj_tag(v___x_2976_) == 0)
{
lean_object* v___x_2977_; 
v___x_2977_ = lean_array_get_size(v_as_2974_);
return v___x_2977_;
}
else
{
lean_object* v_val_2978_; 
v_val_2978_ = lean_ctor_get(v___x_2976_, 0);
lean_inc(v_val_2978_);
lean_dec_ref(v___x_2976_);
return v_val_2978_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx___boxed(lean_object* v_00_u03b1_2979_, lean_object* v_p_2980_, lean_object* v_as_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = l_Array_findIdx(v_00_u03b1_2979_, v_p_2980_, v_as_2981_);
lean_dec_ref(v_as_2981_);
return v_res_2982_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg(lean_object* v_inst_2983_, lean_object* v_xs_2984_, lean_object* v_v_2985_, lean_object* v_i_2986_){
_start:
{
lean_object* v___x_2987_; uint8_t v___x_2988_; 
v___x_2987_ = lean_array_get_size(v_xs_2984_);
v___x_2988_ = lean_nat_dec_lt(v_i_2986_, v___x_2987_);
if (v___x_2988_ == 0)
{
lean_object* v___x_2989_; 
lean_dec(v_i_2986_);
lean_dec(v_v_2985_);
lean_dec_ref(v_inst_2983_);
v___x_2989_ = lean_box(0);
return v___x_2989_;
}
else
{
lean_object* v___x_2990_; lean_object* v___x_2991_; uint8_t v___x_2992_; 
v___x_2990_ = lean_array_fget_borrowed(v_xs_2984_, v_i_2986_);
lean_inc_ref(v_inst_2983_);
lean_inc(v_v_2985_);
lean_inc(v___x_2990_);
v___x_2991_ = lean_apply_2(v_inst_2983_, v___x_2990_, v_v_2985_);
v___x_2992_ = lean_unbox(v___x_2991_);
if (v___x_2992_ == 0)
{
lean_object* v___x_2993_; lean_object* v___x_2994_; 
v___x_2993_ = lean_unsigned_to_nat(1u);
v___x_2994_ = lean_nat_add(v_i_2986_, v___x_2993_);
lean_dec(v_i_2986_);
v_i_2986_ = v___x_2994_;
goto _start;
}
else
{
lean_object* v___x_2996_; 
lean_dec(v_v_2985_);
lean_dec_ref(v_inst_2983_);
v___x_2996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2996_, 0, v_i_2986_);
return v___x_2996_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___boxed(lean_object* v_inst_2997_, lean_object* v_xs_2998_, lean_object* v_v_2999_, lean_object* v_i_3000_){
_start:
{
lean_object* v_res_3001_; 
v_res_3001_ = l_Array_idxOfAux___redArg(v_inst_2997_, v_xs_2998_, v_v_2999_, v_i_3000_);
lean_dec_ref(v_xs_2998_);
return v_res_3001_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux(lean_object* v_00_u03b1_3002_, lean_object* v_inst_3003_, lean_object* v_xs_3004_, lean_object* v_v_3005_, lean_object* v_i_3006_){
_start:
{
lean_object* v___x_3007_; 
v___x_3007_ = l_Array_idxOfAux___redArg(v_inst_3003_, v_xs_3004_, v_v_3005_, v_i_3006_);
return v___x_3007_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___boxed(lean_object* v_00_u03b1_3008_, lean_object* v_inst_3009_, lean_object* v_xs_3010_, lean_object* v_v_3011_, lean_object* v_i_3012_){
_start:
{
lean_object* v_res_3013_; 
v_res_3013_ = l_Array_idxOfAux(v_00_u03b1_3008_, v_inst_3009_, v_xs_3010_, v_v_3011_, v_i_3012_);
lean_dec_ref(v_xs_3010_);
return v_res_3013_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg(lean_object* v_inst_3014_, lean_object* v_xs_3015_, lean_object* v_v_3016_){
_start:
{
lean_object* v___x_3017_; lean_object* v___x_3018_; 
v___x_3017_ = lean_unsigned_to_nat(0u);
v___x_3018_ = l_Array_idxOfAux___redArg(v_inst_3014_, v_xs_3015_, v_v_3016_, v___x_3017_);
return v___x_3018_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg___boxed(lean_object* v_inst_3019_, lean_object* v_xs_3020_, lean_object* v_v_3021_){
_start:
{
lean_object* v_res_3022_; 
v_res_3022_ = l_Array_finIdxOf_x3f___redArg(v_inst_3019_, v_xs_3020_, v_v_3021_);
lean_dec_ref(v_xs_3020_);
return v_res_3022_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f(lean_object* v_00_u03b1_3023_, lean_object* v_inst_3024_, lean_object* v_xs_3025_, lean_object* v_v_3026_){
_start:
{
lean_object* v___x_3027_; 
v___x_3027_ = l_Array_finIdxOf_x3f___redArg(v_inst_3024_, v_xs_3025_, v_v_3026_);
return v___x_3027_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___boxed(lean_object* v_00_u03b1_3028_, lean_object* v_inst_3029_, lean_object* v_xs_3030_, lean_object* v_v_3031_){
_start:
{
lean_object* v_res_3032_; 
v_res_3032_ = l_Array_finIdxOf_x3f(v_00_u03b1_3028_, v_inst_3029_, v_xs_3030_, v_v_3031_);
lean_dec_ref(v_xs_3030_);
return v_res_3032_;
}
}
LEAN_EXPORT uint8_t l_Array_idxOf___redArg___lam__0(lean_object* v_inst_3033_, lean_object* v_a_3034_, lean_object* v_x_3035_){
_start:
{
lean_object* v___x_3036_; uint8_t v___x_3037_; 
v___x_3036_ = lean_apply_2(v_inst_3033_, v_x_3035_, v_a_3034_);
v___x_3037_ = lean_unbox(v___x_3036_);
return v___x_3037_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___lam__0___boxed(lean_object* v_inst_3038_, lean_object* v_a_3039_, lean_object* v_x_3040_){
_start:
{
uint8_t v_res_3041_; lean_object* v_r_3042_; 
v_res_3041_ = l_Array_idxOf___redArg___lam__0(v_inst_3038_, v_a_3039_, v_x_3040_);
v_r_3042_ = lean_box(v_res_3041_);
return v_r_3042_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___redArg(lean_object* v_inst_3043_, lean_object* v_a_3044_, lean_object* v_as_3045_){
_start:
{
lean_object* v___f_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; 
v___f_3046_ = lean_alloc_closure((void*)(l_Array_idxOf___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3046_, 0, v_inst_3043_);
lean_closure_set(v___f_3046_, 1, v_a_3044_);
v___x_3047_ = lean_unsigned_to_nat(0u);
v___x_3048_ = l_Array_findIdx_x3f_loop___redArg(v___f_3046_, v_as_3045_, v___x_3047_);
if (lean_obj_tag(v___x_3048_) == 0)
{
lean_object* v___x_3049_; 
v___x_3049_ = lean_array_get_size(v_as_3045_);
return v___x_3049_;
}
else
{
lean_object* v_val_3050_; 
v_val_3050_ = lean_ctor_get(v___x_3048_, 0);
lean_inc(v_val_3050_);
lean_dec_ref(v___x_3048_);
return v_val_3050_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___boxed(lean_object* v_inst_3051_, lean_object* v_a_3052_, lean_object* v_as_3053_){
_start:
{
lean_object* v_res_3054_; 
v_res_3054_ = l_Array_idxOf___redArg(v_inst_3051_, v_a_3052_, v_as_3053_);
lean_dec_ref(v_as_3053_);
return v_res_3054_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf(lean_object* v_00_u03b1_3055_, lean_object* v_inst_3056_, lean_object* v_a_3057_, lean_object* v_as_3058_){
_start:
{
lean_object* v___x_3059_; 
v___x_3059_ = l_Array_idxOf___redArg(v_inst_3056_, v_a_3057_, v_as_3058_);
return v___x_3059_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___boxed(lean_object* v_00_u03b1_3060_, lean_object* v_inst_3061_, lean_object* v_a_3062_, lean_object* v_as_3063_){
_start:
{
lean_object* v_res_3064_; 
v_res_3064_ = l_Array_idxOf(v_00_u03b1_3060_, v_inst_3061_, v_a_3062_, v_as_3063_);
lean_dec_ref(v_as_3063_);
return v_res_3064_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg(lean_object* v_inst_3065_, lean_object* v_xs_3066_, lean_object* v_v_3067_){
_start:
{
lean_object* v___x_3068_; 
v___x_3068_ = l_Array_finIdxOf_x3f___redArg(v_inst_3065_, v_xs_3066_, v_v_3067_);
if (lean_obj_tag(v___x_3068_) == 0)
{
lean_object* v___x_3069_; 
v___x_3069_ = lean_box(0);
return v___x_3069_;
}
else
{
lean_object* v_val_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3077_; 
v_val_3070_ = lean_ctor_get(v___x_3068_, 0);
v_isSharedCheck_3077_ = !lean_is_exclusive(v___x_3068_);
if (v_isSharedCheck_3077_ == 0)
{
v___x_3072_ = v___x_3068_;
v_isShared_3073_ = v_isSharedCheck_3077_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_val_3070_);
lean_dec(v___x_3068_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3077_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v___x_3075_; 
if (v_isShared_3073_ == 0)
{
v___x_3075_ = v___x_3072_;
goto v_reusejp_3074_;
}
else
{
lean_object* v_reuseFailAlloc_3076_; 
v_reuseFailAlloc_3076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3076_, 0, v_val_3070_);
v___x_3075_ = v_reuseFailAlloc_3076_;
goto v_reusejp_3074_;
}
v_reusejp_3074_:
{
return v___x_3075_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg___boxed(lean_object* v_inst_3078_, lean_object* v_xs_3079_, lean_object* v_v_3080_){
_start:
{
lean_object* v_res_3081_; 
v_res_3081_ = l_Array_idxOf_x3f___redArg(v_inst_3078_, v_xs_3079_, v_v_3080_);
lean_dec_ref(v_xs_3079_);
return v_res_3081_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f(lean_object* v_00_u03b1_3082_, lean_object* v_inst_3083_, lean_object* v_xs_3084_, lean_object* v_v_3085_){
_start:
{
lean_object* v___x_3086_; 
v___x_3086_ = l_Array_idxOf_x3f___redArg(v_inst_3083_, v_xs_3084_, v_v_3085_);
return v___x_3086_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___boxed(lean_object* v_00_u03b1_3087_, lean_object* v_inst_3088_, lean_object* v_xs_3089_, lean_object* v_v_3090_){
_start:
{
lean_object* v_res_3091_; 
v_res_3091_ = l_Array_idxOf_x3f(v_00_u03b1_3087_, v_inst_3088_, v_xs_3089_, v_v_3090_);
lean_dec_ref(v_xs_3089_);
return v_res_3091_;
}
}
LEAN_EXPORT uint8_t l_Array_any___redArg___lam__0(lean_object* v_p_3092_, lean_object* v_x_3093_){
_start:
{
lean_object* v___x_3094_; uint8_t v___x_3095_; 
v___x_3094_ = lean_apply_1(v_p_3092_, v_x_3093_);
v___x_3095_ = lean_unbox(v___x_3094_);
return v___x_3095_;
}
}
LEAN_EXPORT lean_object* l_Array_any___redArg___lam__0___boxed(lean_object* v_p_3096_, lean_object* v_x_3097_){
_start:
{
uint8_t v_res_3098_; lean_object* v_r_3099_; 
v_res_3098_ = l_Array_any___redArg___lam__0(v_p_3096_, v_x_3097_);
v_r_3099_ = lean_box(v_res_3098_);
return v_r_3099_;
}
}
LEAN_EXPORT uint8_t l_Array_any___redArg(lean_object* v_as_3100_, lean_object* v_p_3101_, lean_object* v_start_3102_, lean_object* v_stop_3103_){
_start:
{
lean_object* v___x_3104_; uint8_t v___x_3105_; 
v___x_3104_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3105_ = lean_nat_dec_lt(v_start_3102_, v_stop_3103_);
if (v___x_3105_ == 0)
{
lean_dec(v_stop_3103_);
lean_dec_ref(v_p_3101_);
lean_dec_ref(v_as_3100_);
return v___x_3105_;
}
else
{
lean_object* v___f_3106_; lean_object* v___y_3108_; lean_object* v___x_3114_; uint8_t v___x_3115_; 
v___f_3106_ = lean_alloc_closure((void*)(l_Array_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3106_, 0, v_p_3101_);
v___x_3114_ = lean_array_get_size(v_as_3100_);
v___x_3115_ = lean_nat_dec_le(v_stop_3103_, v___x_3114_);
if (v___x_3115_ == 0)
{
lean_dec(v_stop_3103_);
v___y_3108_ = v___x_3114_;
goto v___jp_3107_;
}
else
{
v___y_3108_ = v_stop_3103_;
goto v___jp_3107_;
}
v___jp_3107_:
{
uint8_t v___x_3109_; 
v___x_3109_ = lean_nat_dec_lt(v_start_3102_, v___y_3108_);
if (v___x_3109_ == 0)
{
lean_dec(v___y_3108_);
lean_dec_ref(v___f_3106_);
lean_dec_ref(v_as_3100_);
return v___x_3109_;
}
else
{
size_t v___x_3110_; size_t v___x_3111_; lean_object* v___x_3112_; uint8_t v___x_3113_; 
v___x_3110_ = lean_usize_of_nat(v_start_3102_);
v___x_3111_ = lean_usize_of_nat(v___y_3108_);
lean_dec(v___y_3108_);
v___x_3112_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v___x_3104_, v___f_3106_, v_as_3100_, v___x_3110_, v___x_3111_);
v___x_3113_ = lean_unbox(v___x_3112_);
lean_dec(v___x_3112_);
return v___x_3113_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_any___redArg___boxed(lean_object* v_as_3116_, lean_object* v_p_3117_, lean_object* v_start_3118_, lean_object* v_stop_3119_){
_start:
{
uint8_t v_res_3120_; lean_object* v_r_3121_; 
v_res_3120_ = l_Array_any___redArg(v_as_3116_, v_p_3117_, v_start_3118_, v_stop_3119_);
lean_dec(v_start_3118_);
v_r_3121_ = lean_box(v_res_3120_);
return v_r_3121_;
}
}
LEAN_EXPORT uint8_t l_Array_any(lean_object* v_00_u03b1_3122_, lean_object* v_as_3123_, lean_object* v_p_3124_, lean_object* v_start_3125_, lean_object* v_stop_3126_){
_start:
{
lean_object* v___x_3127_; uint8_t v___x_3128_; 
v___x_3127_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3128_ = lean_nat_dec_lt(v_start_3125_, v_stop_3126_);
if (v___x_3128_ == 0)
{
lean_dec(v_stop_3126_);
lean_dec_ref(v_p_3124_);
lean_dec_ref(v_as_3123_);
return v___x_3128_;
}
else
{
lean_object* v___f_3129_; lean_object* v___y_3131_; lean_object* v___x_3137_; uint8_t v___x_3138_; 
v___f_3129_ = lean_alloc_closure((void*)(l_Array_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3129_, 0, v_p_3124_);
v___x_3137_ = lean_array_get_size(v_as_3123_);
v___x_3138_ = lean_nat_dec_le(v_stop_3126_, v___x_3137_);
if (v___x_3138_ == 0)
{
lean_dec(v_stop_3126_);
v___y_3131_ = v___x_3137_;
goto v___jp_3130_;
}
else
{
v___y_3131_ = v_stop_3126_;
goto v___jp_3130_;
}
v___jp_3130_:
{
uint8_t v___x_3132_; 
v___x_3132_ = lean_nat_dec_lt(v_start_3125_, v___y_3131_);
if (v___x_3132_ == 0)
{
lean_dec(v___y_3131_);
lean_dec_ref(v___f_3129_);
lean_dec_ref(v_as_3123_);
return v___x_3132_;
}
else
{
size_t v___x_3133_; size_t v___x_3134_; lean_object* v___x_3135_; uint8_t v___x_3136_; 
v___x_3133_ = lean_usize_of_nat(v_start_3125_);
v___x_3134_ = lean_usize_of_nat(v___y_3131_);
lean_dec(v___y_3131_);
v___x_3135_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v___x_3127_, v___f_3129_, v_as_3123_, v___x_3133_, v___x_3134_);
v___x_3136_ = lean_unbox(v___x_3135_);
lean_dec(v___x_3135_);
return v___x_3136_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_any___boxed(lean_object* v_00_u03b1_3139_, lean_object* v_as_3140_, lean_object* v_p_3141_, lean_object* v_start_3142_, lean_object* v_stop_3143_){
_start:
{
uint8_t v_res_3144_; lean_object* v_r_3145_; 
v_res_3144_ = l_Array_any(v_00_u03b1_3139_, v_as_3140_, v_p_3141_, v_start_3142_, v_stop_3143_);
lean_dec(v_start_3142_);
v_r_3145_ = lean_box(v_res_3144_);
return v_r_3145_;
}
}
LEAN_EXPORT uint8_t l_Array_all___redArg___lam__0(lean_object* v_p_3146_, uint8_t v___x_3147_, lean_object* v_v_3148_){
_start:
{
lean_object* v___x_3149_; uint8_t v___x_3150_; 
v___x_3149_ = lean_apply_1(v_p_3146_, v_v_3148_);
v___x_3150_ = lean_unbox(v___x_3149_);
if (v___x_3150_ == 0)
{
return v___x_3147_;
}
else
{
uint8_t v___x_3151_; 
v___x_3151_ = 0;
return v___x_3151_;
}
}
}
LEAN_EXPORT lean_object* l_Array_all___redArg___lam__0___boxed(lean_object* v_p_3152_, lean_object* v___x_3153_, lean_object* v_v_3154_){
_start:
{
uint8_t v___x_339__boxed_3155_; uint8_t v_res_3156_; lean_object* v_r_3157_; 
v___x_339__boxed_3155_ = lean_unbox(v___x_3153_);
v_res_3156_ = l_Array_all___redArg___lam__0(v_p_3152_, v___x_339__boxed_3155_, v_v_3154_);
v_r_3157_ = lean_box(v_res_3156_);
return v_r_3157_;
}
}
LEAN_EXPORT uint8_t l_Array_all___redArg(lean_object* v_as_3158_, lean_object* v_p_3159_, lean_object* v_start_3160_, lean_object* v_stop_3161_){
_start:
{
lean_object* v___x_3162_; uint8_t v___x_3163_; 
v___x_3162_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3163_ = lean_nat_dec_lt(v_start_3160_, v_stop_3161_);
if (v___x_3163_ == 0)
{
uint8_t v___x_3164_; 
lean_dec(v_stop_3161_);
lean_dec_ref(v_p_3159_);
lean_dec_ref(v_as_3158_);
v___x_3164_ = 1;
return v___x_3164_;
}
else
{
lean_object* v___x_3165_; lean_object* v___f_3166_; lean_object* v___y_3168_; lean_object* v___x_3175_; uint8_t v___x_3176_; 
v___x_3165_ = lean_box(v___x_3163_);
v___f_3166_ = lean_alloc_closure((void*)(l_Array_all___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3166_, 0, v_p_3159_);
lean_closure_set(v___f_3166_, 1, v___x_3165_);
v___x_3175_ = lean_array_get_size(v_as_3158_);
v___x_3176_ = lean_nat_dec_le(v_stop_3161_, v___x_3175_);
if (v___x_3176_ == 0)
{
lean_dec(v_stop_3161_);
v___y_3168_ = v___x_3175_;
goto v___jp_3167_;
}
else
{
v___y_3168_ = v_stop_3161_;
goto v___jp_3167_;
}
v___jp_3167_:
{
uint8_t v___x_3169_; 
v___x_3169_ = lean_nat_dec_lt(v_start_3160_, v___y_3168_);
if (v___x_3169_ == 0)
{
lean_dec(v___y_3168_);
lean_dec_ref(v___f_3166_);
lean_dec_ref(v_as_3158_);
return v___x_3163_;
}
else
{
size_t v___x_3170_; size_t v___x_3171_; lean_object* v___x_3172_; uint8_t v___x_3173_; 
v___x_3170_ = lean_usize_of_nat(v_start_3160_);
v___x_3171_ = lean_usize_of_nat(v___y_3168_);
lean_dec(v___y_3168_);
v___x_3172_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v___x_3162_, v___f_3166_, v_as_3158_, v___x_3170_, v___x_3171_);
v___x_3173_ = lean_unbox(v___x_3172_);
lean_dec(v___x_3172_);
if (v___x_3173_ == 0)
{
return v___x_3169_;
}
else
{
uint8_t v___x_3174_; 
v___x_3174_ = 0;
return v___x_3174_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_all___redArg___boxed(lean_object* v_as_3177_, lean_object* v_p_3178_, lean_object* v_start_3179_, lean_object* v_stop_3180_){
_start:
{
uint8_t v_res_3181_; lean_object* v_r_3182_; 
v_res_3181_ = l_Array_all___redArg(v_as_3177_, v_p_3178_, v_start_3179_, v_stop_3180_);
lean_dec(v_start_3179_);
v_r_3182_ = lean_box(v_res_3181_);
return v_r_3182_;
}
}
LEAN_EXPORT uint8_t l_Array_all(lean_object* v_00_u03b1_3183_, lean_object* v_as_3184_, lean_object* v_p_3185_, lean_object* v_start_3186_, lean_object* v_stop_3187_){
_start:
{
lean_object* v___x_3188_; uint8_t v___x_3189_; 
v___x_3188_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3189_ = lean_nat_dec_lt(v_start_3186_, v_stop_3187_);
if (v___x_3189_ == 0)
{
uint8_t v___x_3190_; 
lean_dec(v_stop_3187_);
lean_dec_ref(v_p_3185_);
lean_dec_ref(v_as_3184_);
v___x_3190_ = 1;
return v___x_3190_;
}
else
{
lean_object* v___x_3191_; lean_object* v___f_3192_; lean_object* v___y_3194_; lean_object* v___x_3201_; uint8_t v___x_3202_; 
v___x_3191_ = lean_box(v___x_3189_);
v___f_3192_ = lean_alloc_closure((void*)(l_Array_all___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3192_, 0, v_p_3185_);
lean_closure_set(v___f_3192_, 1, v___x_3191_);
v___x_3201_ = lean_array_get_size(v_as_3184_);
v___x_3202_ = lean_nat_dec_le(v_stop_3187_, v___x_3201_);
if (v___x_3202_ == 0)
{
lean_dec(v_stop_3187_);
v___y_3194_ = v___x_3201_;
goto v___jp_3193_;
}
else
{
v___y_3194_ = v_stop_3187_;
goto v___jp_3193_;
}
v___jp_3193_:
{
uint8_t v___x_3195_; 
v___x_3195_ = lean_nat_dec_lt(v_start_3186_, v___y_3194_);
if (v___x_3195_ == 0)
{
lean_dec(v___y_3194_);
lean_dec_ref(v___f_3192_);
lean_dec_ref(v_as_3184_);
return v___x_3189_;
}
else
{
size_t v___x_3196_; size_t v___x_3197_; lean_object* v___x_3198_; uint8_t v___x_3199_; 
v___x_3196_ = lean_usize_of_nat(v_start_3186_);
v___x_3197_ = lean_usize_of_nat(v___y_3194_);
lean_dec(v___y_3194_);
v___x_3198_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v___x_3188_, v___f_3192_, v_as_3184_, v___x_3196_, v___x_3197_);
v___x_3199_ = lean_unbox(v___x_3198_);
lean_dec(v___x_3198_);
if (v___x_3199_ == 0)
{
return v___x_3195_;
}
else
{
uint8_t v___x_3200_; 
v___x_3200_ = 0;
return v___x_3200_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_all___boxed(lean_object* v_00_u03b1_3203_, lean_object* v_as_3204_, lean_object* v_p_3205_, lean_object* v_start_3206_, lean_object* v_stop_3207_){
_start:
{
uint8_t v_res_3208_; lean_object* v_r_3209_; 
v_res_3208_ = l_Array_all(v_00_u03b1_3203_, v_as_3204_, v_p_3205_, v_start_3206_, v_stop_3207_);
lean_dec(v_start_3206_);
v_r_3209_ = lean_box(v_res_3208_);
return v_r_3209_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___redArg___lam__0(lean_object* v_inst_3210_, lean_object* v_a_3211_, lean_object* v_x_3212_){
_start:
{
lean_object* v___x_3213_; uint8_t v___x_3214_; 
v___x_3213_ = lean_apply_2(v_inst_3210_, v_a_3211_, v_x_3212_);
v___x_3214_ = lean_unbox(v___x_3213_);
return v___x_3214_;
}
}
LEAN_EXPORT lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object* v_inst_3215_, lean_object* v_a_3216_, lean_object* v_x_3217_){
_start:
{
uint8_t v_res_3218_; lean_object* v_r_3219_; 
v_res_3218_ = l_Array_contains___redArg___lam__0(v_inst_3215_, v_a_3216_, v_x_3217_);
v_r_3219_ = lean_box(v_res_3218_);
return v_r_3219_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___redArg(lean_object* v_inst_3220_, lean_object* v_as_3221_, lean_object* v_a_3222_){
_start:
{
lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; uint8_t v___x_3226_; 
v___x_3223_ = lean_unsigned_to_nat(0u);
v___x_3224_ = lean_array_get_size(v_as_3221_);
v___x_3225_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3226_ = lean_nat_dec_lt(v___x_3223_, v___x_3224_);
if (v___x_3226_ == 0)
{
lean_dec(v_a_3222_);
lean_dec_ref(v_as_3221_);
lean_dec_ref(v_inst_3220_);
return v___x_3226_;
}
else
{
if (v___x_3226_ == 0)
{
lean_dec(v_a_3222_);
lean_dec_ref(v_as_3221_);
lean_dec_ref(v_inst_3220_);
return v___x_3226_;
}
else
{
lean_object* v___f_3227_; size_t v___x_3228_; size_t v___x_3229_; lean_object* v___x_3230_; uint8_t v___x_3231_; 
v___f_3227_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3227_, 0, v_inst_3220_);
lean_closure_set(v___f_3227_, 1, v_a_3222_);
v___x_3228_ = ((size_t)0ULL);
v___x_3229_ = lean_usize_of_nat(v___x_3224_);
v___x_3230_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___redArg(v___x_3225_, v___f_3227_, v_as_3221_, v___x_3228_, v___x_3229_);
v___x_3231_ = lean_unbox(v___x_3230_);
lean_dec(v___x_3230_);
return v___x_3231_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___redArg___boxed(lean_object* v_inst_3232_, lean_object* v_as_3233_, lean_object* v_a_3234_){
_start:
{
uint8_t v_res_3235_; lean_object* v_r_3236_; 
v_res_3235_ = l_Array_contains___redArg(v_inst_3232_, v_as_3233_, v_a_3234_);
v_r_3236_ = lean_box(v_res_3235_);
return v_r_3236_;
}
}
LEAN_EXPORT uint8_t l_Array_contains(lean_object* v_00_u03b1_3237_, lean_object* v_inst_3238_, lean_object* v_as_3239_, lean_object* v_a_3240_){
_start:
{
uint8_t v___x_3241_; 
v___x_3241_ = l_Array_contains___redArg(v_inst_3238_, v_as_3239_, v_a_3240_);
return v___x_3241_;
}
}
LEAN_EXPORT lean_object* l_Array_contains___boxed(lean_object* v_00_u03b1_3242_, lean_object* v_inst_3243_, lean_object* v_as_3244_, lean_object* v_a_3245_){
_start:
{
uint8_t v_res_3246_; lean_object* v_r_3247_; 
v_res_3246_ = l_Array_contains(v_00_u03b1_3242_, v_inst_3243_, v_as_3244_, v_a_3245_);
v_r_3247_ = lean_box(v_res_3246_);
return v_r_3247_;
}
}
LEAN_EXPORT uint8_t l_Array_elem___redArg(lean_object* v_inst_3248_, lean_object* v_a_3249_, lean_object* v_as_3250_){
_start:
{
uint8_t v___x_3251_; 
v___x_3251_ = l_Array_contains___redArg(v_inst_3248_, v_as_3250_, v_a_3249_);
return v___x_3251_;
}
}
LEAN_EXPORT lean_object* l_Array_elem___redArg___boxed(lean_object* v_inst_3252_, lean_object* v_a_3253_, lean_object* v_as_3254_){
_start:
{
uint8_t v_res_3255_; lean_object* v_r_3256_; 
v_res_3255_ = l_Array_elem___redArg(v_inst_3252_, v_a_3253_, v_as_3254_);
v_r_3256_ = lean_box(v_res_3255_);
return v_r_3256_;
}
}
LEAN_EXPORT uint8_t l_Array_elem(lean_object* v_00_u03b1_3257_, lean_object* v_inst_3258_, lean_object* v_a_3259_, lean_object* v_as_3260_){
_start:
{
uint8_t v___x_3261_; 
v___x_3261_ = l_Array_contains___redArg(v_inst_3258_, v_as_3260_, v_a_3259_);
return v___x_3261_;
}
}
LEAN_EXPORT lean_object* l_Array_elem___boxed(lean_object* v_00_u03b1_3262_, lean_object* v_inst_3263_, lean_object* v_a_3264_, lean_object* v_as_3265_){
_start:
{
uint8_t v_res_3266_; lean_object* v_r_3267_; 
v_res_3266_ = l_Array_elem(v_00_u03b1_3262_, v_inst_3263_, v_a_3264_, v_as_3265_);
v_r_3267_ = lean_box(v_res_3266_);
return v_r_3267_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(lean_object* v_as_3268_, size_t v_i_3269_, size_t v_stop_3270_, lean_object* v_b_3271_){
_start:
{
uint8_t v___x_3272_; 
v___x_3272_ = lean_usize_dec_eq(v_i_3269_, v_stop_3270_);
if (v___x_3272_ == 0)
{
size_t v___x_3273_; size_t v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; 
v___x_3273_ = ((size_t)1ULL);
v___x_3274_ = lean_usize_sub(v_i_3269_, v___x_3273_);
v___x_3275_ = lean_array_uget_borrowed(v_as_3268_, v___x_3274_);
lean_inc(v___x_3275_);
v___x_3276_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3276_, 0, v___x_3275_);
lean_ctor_set(v___x_3276_, 1, v_b_3271_);
v_i_3269_ = v___x_3274_;
v_b_3271_ = v___x_3276_;
goto _start;
}
else
{
return v_b_3271_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg___boxed(lean_object* v_as_3278_, lean_object* v_i_3279_, lean_object* v_stop_3280_, lean_object* v_b_3281_){
_start:
{
size_t v_i_boxed_3282_; size_t v_stop_boxed_3283_; lean_object* v_res_3284_; 
v_i_boxed_3282_ = lean_unbox_usize(v_i_3279_);
lean_dec(v_i_3279_);
v_stop_boxed_3283_ = lean_unbox_usize(v_stop_3280_);
lean_dec(v_stop_3280_);
v_res_3284_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(v_as_3278_, v_i_boxed_3282_, v_stop_boxed_3283_, v_b_3281_);
lean_dec_ref(v_as_3278_);
return v_res_3284_;
}
}
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg(lean_object* v_as_3285_){
_start:
{
lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; uint8_t v___x_3289_; 
v___x_3286_ = lean_box(0);
v___x_3287_ = lean_array_get_size(v_as_3285_);
v___x_3288_ = lean_unsigned_to_nat(0u);
v___x_3289_ = lean_nat_dec_lt(v___x_3288_, v___x_3287_);
if (v___x_3289_ == 0)
{
return v___x_3286_;
}
else
{
size_t v___x_3290_; size_t v___x_3291_; lean_object* v___x_3292_; 
v___x_3290_ = lean_usize_of_nat(v___x_3287_);
v___x_3291_ = ((size_t)0ULL);
v___x_3292_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(v_as_3285_, v___x_3290_, v___x_3291_, v___x_3286_);
return v___x_3292_;
}
}
}
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg___boxed(lean_object* v_as_3293_){
_start:
{
lean_object* v_res_3294_; 
v_res_3294_ = l_Array_toListImpl___redArg(v_as_3293_);
lean_dec_ref(v_as_3293_);
return v_res_3294_;
}
}
LEAN_EXPORT lean_object* lean_array_to_list_impl(lean_object* v_00_u03b1_3295_, lean_object* v_as_3296_){
_start:
{
lean_object* v___x_3297_; 
v___x_3297_ = l_Array_toListImpl___redArg(v_as_3296_);
lean_dec_ref(v_as_3296_);
return v___x_3297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0(lean_object* v_00_u03b1_3298_, lean_object* v_as_3299_, size_t v_i_3300_, size_t v_stop_3301_, lean_object* v_b_3302_){
_start:
{
lean_object* v___x_3303_; 
v___x_3303_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(v_as_3299_, v_i_3300_, v_stop_3301_, v_b_3302_);
return v___x_3303_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___boxed(lean_object* v_00_u03b1_3304_, lean_object* v_as_3305_, lean_object* v_i_3306_, lean_object* v_stop_3307_, lean_object* v_b_3308_){
_start:
{
size_t v_i_boxed_3309_; size_t v_stop_boxed_3310_; lean_object* v_res_3311_; 
v_i_boxed_3309_ = lean_unbox_usize(v_i_3306_);
lean_dec(v_i_3306_);
v_stop_boxed_3310_ = lean_unbox_usize(v_stop_3307_);
lean_dec(v_stop_3307_);
v_res_3311_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0(v_00_u03b1_3304_, v_as_3305_, v_i_boxed_3309_, v_stop_boxed_3310_, v_b_3308_);
lean_dec_ref(v_as_3305_);
return v_res_3311_;
}
}
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg___lam__0(lean_object* v_x1_3312_, lean_object* v_x2_3313_){
_start:
{
lean_object* v___x_3314_; 
v___x_3314_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3314_, 0, v_x1_3312_);
lean_ctor_set(v___x_3314_, 1, v_x2_3313_);
return v___x_3314_;
}
}
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg(lean_object* v_as_3316_, lean_object* v_l_3317_){
_start:
{
lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; uint8_t v___x_3321_; 
v___x_3318_ = lean_array_get_size(v_as_3316_);
v___x_3319_ = lean_unsigned_to_nat(0u);
v___x_3320_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3321_ = lean_nat_dec_lt(v___x_3319_, v___x_3318_);
if (v___x_3321_ == 0)
{
lean_dec_ref(v_as_3316_);
return v_l_3317_;
}
else
{
lean_object* v___f_3322_; size_t v___x_3323_; size_t v___x_3324_; lean_object* v___x_3325_; 
v___f_3322_ = ((lean_object*)(l_Array_toListAppend___redArg___closed__0));
v___x_3323_ = lean_usize_of_nat(v___x_3318_);
v___x_3324_ = ((size_t)0ULL);
v___x_3325_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_3320_, v___f_3322_, v_as_3316_, v___x_3323_, v___x_3324_, v_l_3317_);
return v___x_3325_;
}
}
}
LEAN_EXPORT lean_object* l_Array_toListAppend(lean_object* v_00_u03b1_3326_, lean_object* v_as_3327_, lean_object* v_l_3328_){
_start:
{
lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; uint8_t v___x_3332_; 
v___x_3329_ = lean_array_get_size(v_as_3327_);
v___x_3330_ = lean_unsigned_to_nat(0u);
v___x_3331_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3332_ = lean_nat_dec_lt(v___x_3330_, v___x_3329_);
if (v___x_3332_ == 0)
{
lean_dec_ref(v_as_3327_);
return v_l_3328_;
}
else
{
lean_object* v___f_3333_; size_t v___x_3334_; size_t v___x_3335_; lean_object* v___x_3336_; 
v___f_3333_ = ((lean_object*)(l_Array_toListAppend___redArg___closed__0));
v___x_3334_ = lean_usize_of_nat(v___x_3329_);
v___x_3335_ = ((size_t)0ULL);
v___x_3336_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v___x_3331_, v___f_3333_, v_as_3327_, v___x_3334_, v___x_3335_, v_l_3328_);
return v___x_3336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(lean_object* v_as_3337_, size_t v_i_3338_, size_t v_stop_3339_, lean_object* v_b_3340_){
_start:
{
uint8_t v___x_3341_; 
v___x_3341_ = lean_usize_dec_eq(v_i_3338_, v_stop_3339_);
if (v___x_3341_ == 0)
{
lean_object* v___x_3342_; lean_object* v___x_3343_; size_t v___x_3344_; size_t v___x_3345_; 
v___x_3342_ = lean_array_uget_borrowed(v_as_3337_, v_i_3338_);
lean_inc(v___x_3342_);
v___x_3343_ = lean_array_push(v_b_3340_, v___x_3342_);
v___x_3344_ = ((size_t)1ULL);
v___x_3345_ = lean_usize_add(v_i_3338_, v___x_3344_);
v_i_3338_ = v___x_3345_;
v_b_3340_ = v___x_3343_;
goto _start;
}
else
{
return v_b_3340_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg___boxed(lean_object* v_as_3347_, lean_object* v_i_3348_, lean_object* v_stop_3349_, lean_object* v_b_3350_){
_start:
{
size_t v_i_boxed_3351_; size_t v_stop_boxed_3352_; lean_object* v_res_3353_; 
v_i_boxed_3351_ = lean_unbox_usize(v_i_3348_);
lean_dec(v_i_3348_);
v_stop_boxed_3352_ = lean_unbox_usize(v_stop_3349_);
lean_dec(v_stop_3349_);
v_res_3353_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_as_3347_, v_i_boxed_3351_, v_stop_boxed_3352_, v_b_3350_);
lean_dec_ref(v_as_3347_);
return v_res_3353_;
}
}
LEAN_EXPORT lean_object* l_Array_append___redArg(lean_object* v_as_3354_, lean_object* v_bs_3355_){
_start:
{
lean_object* v___x_3356_; lean_object* v___x_3357_; uint8_t v___x_3358_; 
v___x_3356_ = lean_unsigned_to_nat(0u);
v___x_3357_ = lean_array_get_size(v_bs_3355_);
v___x_3358_ = lean_nat_dec_lt(v___x_3356_, v___x_3357_);
if (v___x_3358_ == 0)
{
return v_as_3354_;
}
else
{
uint8_t v___x_3359_; 
v___x_3359_ = lean_nat_dec_le(v___x_3357_, v___x_3357_);
if (v___x_3359_ == 0)
{
if (v___x_3358_ == 0)
{
return v_as_3354_;
}
else
{
size_t v___x_3360_; size_t v___x_3361_; lean_object* v___x_3362_; 
v___x_3360_ = ((size_t)0ULL);
v___x_3361_ = lean_usize_of_nat(v___x_3357_);
v___x_3362_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_bs_3355_, v___x_3360_, v___x_3361_, v_as_3354_);
return v___x_3362_;
}
}
else
{
size_t v___x_3363_; size_t v___x_3364_; lean_object* v___x_3365_; 
v___x_3363_ = ((size_t)0ULL);
v___x_3364_ = lean_usize_of_nat(v___x_3357_);
v___x_3365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_bs_3355_, v___x_3363_, v___x_3364_, v_as_3354_);
return v___x_3365_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_append___redArg___boxed(lean_object* v_as_3366_, lean_object* v_bs_3367_){
_start:
{
lean_object* v_res_3368_; 
v_res_3368_ = l_Array_append___redArg(v_as_3366_, v_bs_3367_);
lean_dec_ref(v_bs_3367_);
return v_res_3368_;
}
}
LEAN_EXPORT lean_object* l_Array_append(lean_object* v_00_u03b1_3369_, lean_object* v_as_3370_, lean_object* v_bs_3371_){
_start:
{
lean_object* v___x_3372_; 
v___x_3372_ = l_Array_append___redArg(v_as_3370_, v_bs_3371_);
return v___x_3372_;
}
}
LEAN_EXPORT lean_object* l_Array_append___boxed(lean_object* v_00_u03b1_3373_, lean_object* v_as_3374_, lean_object* v_bs_3375_){
_start:
{
lean_object* v_res_3376_; 
v_res_3376_ = l_Array_append(v_00_u03b1_3373_, v_as_3374_, v_bs_3375_);
lean_dec_ref(v_bs_3375_);
return v_res_3376_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0(lean_object* v_00_u03b1_3377_, lean_object* v_as_3378_, size_t v_i_3379_, size_t v_stop_3380_, lean_object* v_b_3381_){
_start:
{
lean_object* v___x_3382_; 
v___x_3382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_as_3378_, v_i_3379_, v_stop_3380_, v_b_3381_);
return v___x_3382_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___boxed(lean_object* v_00_u03b1_3383_, lean_object* v_as_3384_, lean_object* v_i_3385_, lean_object* v_stop_3386_, lean_object* v_b_3387_){
_start:
{
size_t v_i_boxed_3388_; size_t v_stop_boxed_3389_; lean_object* v_res_3390_; 
v_i_boxed_3388_ = lean_unbox_usize(v_i_3385_);
lean_dec(v_i_3385_);
v_stop_boxed_3389_ = lean_unbox_usize(v_stop_3386_);
lean_dec(v_stop_3386_);
v_res_3390_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0(v_00_u03b1_3383_, v_as_3384_, v_i_boxed_3388_, v_stop_boxed_3389_, v_b_3387_);
lean_dec_ref(v_as_3384_);
return v_res_3390_;
}
}
LEAN_EXPORT lean_object* l_Array_instAppend(lean_object* v_00_u03b1_3392_){
_start:
{
lean_object* v___x_3393_; 
v___x_3393_ = ((lean_object*)(l_Array_instAppend___closed__0));
return v___x_3393_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object* v_x_3394_, lean_object* v_x_3395_){
_start:
{
if (lean_obj_tag(v_x_3395_) == 0)
{
return v_x_3394_;
}
else
{
lean_object* v_head_3396_; lean_object* v_tail_3397_; lean_object* v___x_3398_; 
v_head_3396_ = lean_ctor_get(v_x_3395_, 0);
lean_inc(v_head_3396_);
v_tail_3397_ = lean_ctor_get(v_x_3395_, 1);
lean_inc(v_tail_3397_);
lean_dec_ref(v_x_3395_);
v___x_3398_ = lean_array_push(v_x_3394_, v_head_3396_);
v_x_3394_ = v___x_3398_;
v_x_3395_ = v_tail_3397_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_appendList___redArg(lean_object* v_as_3400_, lean_object* v_bs_3401_){
_start:
{
lean_object* v___x_3402_; 
v___x_3402_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_as_3400_, v_bs_3401_);
return v___x_3402_;
}
}
LEAN_EXPORT lean_object* l_Array_appendList(lean_object* v_00_u03b1_3403_, lean_object* v_as_3404_, lean_object* v_bs_3405_){
_start:
{
lean_object* v___x_3406_; 
v___x_3406_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_as_3404_, v_bs_3405_);
return v___x_3406_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0(lean_object* v_00_u03b1_3407_, lean_object* v_x_3408_, lean_object* v_x_3409_){
_start:
{
lean_object* v___x_3410_; 
v___x_3410_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_x_3408_, v_x_3409_);
return v___x_3410_;
}
}
LEAN_EXPORT lean_object* l_Array_instHAppendList(lean_object* v_00_u03b1_3412_){
_start:
{
lean_object* v___x_3413_; 
v___x_3413_ = ((lean_object*)(l_Array_instHAppendList___closed__0));
return v___x_3413_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0(lean_object* v_bs_3414_, lean_object* v_toPure_3415_, lean_object* v_____do__lift_3416_){
_start:
{
lean_object* v___x_3417_; lean_object* v___x_3418_; 
v___x_3417_ = l_Array_append___redArg(v_bs_3414_, v_____do__lift_3416_);
v___x_3418_ = lean_apply_2(v_toPure_3415_, lean_box(0), v___x_3417_);
return v___x_3418_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0___boxed(lean_object* v_bs_3419_, lean_object* v_toPure_3420_, lean_object* v_____do__lift_3421_){
_start:
{
lean_object* v_res_3422_; 
v_res_3422_ = l_Array_flatMapM___redArg___lam__0(v_bs_3419_, v_toPure_3420_, v_____do__lift_3421_);
lean_dec_ref(v_____do__lift_3421_);
return v_res_3422_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__1(lean_object* v_toPure_3423_, lean_object* v_f_3424_, lean_object* v_toBind_3425_, lean_object* v_bs_3426_, lean_object* v_a_3427_){
_start:
{
lean_object* v___f_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___f_3428_ = lean_alloc_closure((void*)(l_Array_flatMapM___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3428_, 0, v_bs_3426_);
lean_closure_set(v___f_3428_, 1, v_toPure_3423_);
v___x_3429_ = lean_apply_1(v_f_3424_, v_a_3427_);
v___x_3430_ = lean_apply_4(v_toBind_3425_, lean_box(0), lean_box(0), v___x_3429_, v___f_3428_);
return v___x_3430_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg(lean_object* v_inst_3431_, lean_object* v_f_3432_, lean_object* v_as_3433_){
_start:
{
lean_object* v_toApplicative_3434_; lean_object* v_toBind_3435_; lean_object* v_toPure_3436_; lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; uint8_t v___x_3440_; 
v_toApplicative_3434_ = lean_ctor_get(v_inst_3431_, 0);
v_toBind_3435_ = lean_ctor_get(v_inst_3431_, 1);
v_toPure_3436_ = lean_ctor_get(v_toApplicative_3434_, 1);
v___x_3437_ = lean_unsigned_to_nat(0u);
v___x_3438_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_3439_ = lean_array_get_size(v_as_3433_);
v___x_3440_ = lean_nat_dec_lt(v___x_3437_, v___x_3439_);
if (v___x_3440_ == 0)
{
lean_object* v___x_3441_; 
lean_inc(v_toPure_3436_);
lean_dec_ref(v_as_3433_);
lean_dec(v_f_3432_);
lean_dec_ref(v_inst_3431_);
v___x_3441_ = lean_apply_2(v_toPure_3436_, lean_box(0), v___x_3438_);
return v___x_3441_;
}
else
{
lean_object* v___f_3442_; uint8_t v___x_3443_; 
lean_inc(v_toBind_3435_);
lean_inc(v_toPure_3436_);
v___f_3442_ = lean_alloc_closure((void*)(l_Array_flatMapM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3442_, 0, v_toPure_3436_);
lean_closure_set(v___f_3442_, 1, v_f_3432_);
lean_closure_set(v___f_3442_, 2, v_toBind_3435_);
v___x_3443_ = lean_nat_dec_le(v___x_3439_, v___x_3439_);
if (v___x_3443_ == 0)
{
if (v___x_3440_ == 0)
{
lean_object* v___x_3444_; 
lean_inc(v_toPure_3436_);
lean_dec_ref(v___f_3442_);
lean_dec_ref(v_as_3433_);
lean_dec_ref(v_inst_3431_);
v___x_3444_ = lean_apply_2(v_toPure_3436_, lean_box(0), v___x_3438_);
return v___x_3444_;
}
else
{
size_t v___x_3445_; size_t v___x_3446_; lean_object* v___x_3447_; 
v___x_3445_ = ((size_t)0ULL);
v___x_3446_ = lean_usize_of_nat(v___x_3439_);
v___x_3447_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3431_, v___f_3442_, v_as_3433_, v___x_3445_, v___x_3446_, v___x_3438_);
return v___x_3447_;
}
}
else
{
size_t v___x_3448_; size_t v___x_3449_; lean_object* v___x_3450_; 
v___x_3448_ = ((size_t)0ULL);
v___x_3449_ = lean_usize_of_nat(v___x_3439_);
v___x_3450_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3431_, v___f_3442_, v_as_3433_, v___x_3448_, v___x_3449_, v___x_3438_);
return v___x_3450_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM(lean_object* v_00_u03b1_3451_, lean_object* v_m_3452_, lean_object* v_00_u03b2_3453_, lean_object* v_inst_3454_, lean_object* v_f_3455_, lean_object* v_as_3456_){
_start:
{
lean_object* v_toApplicative_3457_; lean_object* v_toBind_3458_; lean_object* v_toPure_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; uint8_t v___x_3463_; 
v_toApplicative_3457_ = lean_ctor_get(v_inst_3454_, 0);
v_toBind_3458_ = lean_ctor_get(v_inst_3454_, 1);
v_toPure_3459_ = lean_ctor_get(v_toApplicative_3457_, 1);
v___x_3460_ = lean_unsigned_to_nat(0u);
v___x_3461_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_3462_ = lean_array_get_size(v_as_3456_);
v___x_3463_ = lean_nat_dec_lt(v___x_3460_, v___x_3462_);
if (v___x_3463_ == 0)
{
lean_object* v___x_3464_; 
lean_inc(v_toPure_3459_);
lean_dec_ref(v_as_3456_);
lean_dec(v_f_3455_);
lean_dec_ref(v_inst_3454_);
v___x_3464_ = lean_apply_2(v_toPure_3459_, lean_box(0), v___x_3461_);
return v___x_3464_;
}
else
{
lean_object* v___f_3465_; uint8_t v___x_3466_; 
lean_inc(v_toBind_3458_);
lean_inc(v_toPure_3459_);
v___f_3465_ = lean_alloc_closure((void*)(l_Array_flatMapM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3465_, 0, v_toPure_3459_);
lean_closure_set(v___f_3465_, 1, v_f_3455_);
lean_closure_set(v___f_3465_, 2, v_toBind_3458_);
v___x_3466_ = lean_nat_dec_le(v___x_3462_, v___x_3462_);
if (v___x_3466_ == 0)
{
if (v___x_3463_ == 0)
{
lean_object* v___x_3467_; 
lean_inc(v_toPure_3459_);
lean_dec_ref(v___f_3465_);
lean_dec_ref(v_as_3456_);
lean_dec_ref(v_inst_3454_);
v___x_3467_ = lean_apply_2(v_toPure_3459_, lean_box(0), v___x_3461_);
return v___x_3467_;
}
else
{
size_t v___x_3468_; size_t v___x_3469_; lean_object* v___x_3470_; 
v___x_3468_ = ((size_t)0ULL);
v___x_3469_ = lean_usize_of_nat(v___x_3462_);
v___x_3470_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3454_, v___f_3465_, v_as_3456_, v___x_3468_, v___x_3469_, v___x_3461_);
return v___x_3470_;
}
}
else
{
size_t v___x_3471_; size_t v___x_3472_; lean_object* v___x_3473_; 
v___x_3471_ = ((size_t)0ULL);
v___x_3472_ = lean_usize_of_nat(v___x_3462_);
v___x_3473_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3454_, v___f_3465_, v_as_3456_, v___x_3471_, v___x_3472_, v___x_3461_);
return v___x_3473_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_flatMap___redArg___lam__0(lean_object* v_f_3474_, lean_object* v_x1_3475_, lean_object* v_x2_3476_){
_start:
{
lean_object* v___x_3477_; lean_object* v___x_3478_; 
v___x_3477_ = lean_apply_1(v_f_3474_, v_x2_3476_);
v___x_3478_ = l_Array_append___redArg(v_x1_3475_, v___x_3477_);
lean_dec_ref(v___x_3477_);
return v___x_3478_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMap___redArg(lean_object* v_f_3479_, lean_object* v_as_3480_){
_start:
{
lean_object* v___x_3481_; lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; uint8_t v___x_3485_; 
v___x_3481_ = lean_unsigned_to_nat(0u);
v___x_3482_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_3483_ = lean_array_get_size(v_as_3480_);
v___x_3484_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3485_ = lean_nat_dec_lt(v___x_3481_, v___x_3483_);
if (v___x_3485_ == 0)
{
lean_dec_ref(v_as_3480_);
lean_dec_ref(v_f_3479_);
return v___x_3482_;
}
else
{
lean_object* v___f_3486_; uint8_t v___x_3487_; 
v___f_3486_ = lean_alloc_closure((void*)(l_Array_flatMap___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3486_, 0, v_f_3479_);
v___x_3487_ = lean_nat_dec_le(v___x_3483_, v___x_3483_);
if (v___x_3487_ == 0)
{
if (v___x_3485_ == 0)
{
lean_dec_ref(v___f_3486_);
lean_dec_ref(v_as_3480_);
return v___x_3482_;
}
else
{
size_t v___x_3488_; size_t v___x_3489_; lean_object* v___x_3490_; 
v___x_3488_ = ((size_t)0ULL);
v___x_3489_ = lean_usize_of_nat(v___x_3483_);
v___x_3490_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3484_, v___f_3486_, v_as_3480_, v___x_3488_, v___x_3489_, v___x_3482_);
return v___x_3490_;
}
}
else
{
size_t v___x_3491_; size_t v___x_3492_; lean_object* v___x_3493_; 
v___x_3491_ = ((size_t)0ULL);
v___x_3492_ = lean_usize_of_nat(v___x_3483_);
v___x_3493_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3484_, v___f_3486_, v_as_3480_, v___x_3491_, v___x_3492_, v___x_3482_);
return v___x_3493_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_flatMap(lean_object* v_00_u03b1_3494_, lean_object* v_00_u03b2_3495_, lean_object* v_f_3496_, lean_object* v_as_3497_){
_start:
{
lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; uint8_t v___x_3502_; 
v___x_3498_ = lean_unsigned_to_nat(0u);
v___x_3499_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_3500_ = lean_array_get_size(v_as_3497_);
v___x_3501_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3502_ = lean_nat_dec_lt(v___x_3498_, v___x_3500_);
if (v___x_3502_ == 0)
{
lean_dec_ref(v_as_3497_);
lean_dec_ref(v_f_3496_);
return v___x_3499_;
}
else
{
lean_object* v___f_3503_; uint8_t v___x_3504_; 
v___f_3503_ = lean_alloc_closure((void*)(l_Array_flatMap___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3503_, 0, v_f_3496_);
v___x_3504_ = lean_nat_dec_le(v___x_3500_, v___x_3500_);
if (v___x_3504_ == 0)
{
if (v___x_3502_ == 0)
{
lean_dec_ref(v___f_3503_);
lean_dec_ref(v_as_3497_);
return v___x_3499_;
}
else
{
size_t v___x_3505_; size_t v___x_3506_; lean_object* v___x_3507_; 
v___x_3505_ = ((size_t)0ULL);
v___x_3506_ = lean_usize_of_nat(v___x_3500_);
v___x_3507_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3501_, v___f_3503_, v_as_3497_, v___x_3505_, v___x_3506_, v___x_3499_);
return v___x_3507_;
}
}
else
{
size_t v___x_3508_; size_t v___x_3509_; lean_object* v___x_3510_; 
v___x_3508_ = ((size_t)0ULL);
v___x_3509_ = lean_usize_of_nat(v___x_3500_);
v___x_3510_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3501_, v___f_3503_, v_as_3497_, v___x_3508_, v___x_3509_, v___x_3499_);
return v___x_3510_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_flatten___redArg(lean_object* v_xss_3512_){
_start:
{
lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; uint8_t v___x_3517_; 
v___x_3513_ = lean_unsigned_to_nat(0u);
v___x_3514_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_3515_ = lean_array_get_size(v_xss_3512_);
v___x_3516_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3517_ = lean_nat_dec_lt(v___x_3513_, v___x_3515_);
if (v___x_3517_ == 0)
{
lean_dec_ref(v_xss_3512_);
return v___x_3514_;
}
else
{
lean_object* v___f_3518_; uint8_t v___x_3519_; 
v___f_3518_ = ((lean_object*)(l_Array_flatten___redArg___closed__0));
v___x_3519_ = lean_nat_dec_le(v___x_3515_, v___x_3515_);
if (v___x_3519_ == 0)
{
if (v___x_3517_ == 0)
{
lean_dec_ref(v_xss_3512_);
return v___x_3514_;
}
else
{
size_t v___x_3520_; size_t v___x_3521_; lean_object* v___x_3522_; 
v___x_3520_ = ((size_t)0ULL);
v___x_3521_ = lean_usize_of_nat(v___x_3515_);
v___x_3522_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3516_, v___f_3518_, v_xss_3512_, v___x_3520_, v___x_3521_, v___x_3514_);
return v___x_3522_;
}
}
else
{
size_t v___x_3523_; size_t v___x_3524_; lean_object* v___x_3525_; 
v___x_3523_ = ((size_t)0ULL);
v___x_3524_ = lean_usize_of_nat(v___x_3515_);
v___x_3525_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3516_, v___f_3518_, v_xss_3512_, v___x_3523_, v___x_3524_, v___x_3514_);
return v___x_3525_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_flatten(lean_object* v_00_u03b1_3526_, lean_object* v_xss_3527_){
_start:
{
lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; uint8_t v___x_3532_; 
v___x_3528_ = lean_unsigned_to_nat(0u);
v___x_3529_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_3530_ = lean_array_get_size(v_xss_3527_);
v___x_3531_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3532_ = lean_nat_dec_lt(v___x_3528_, v___x_3530_);
if (v___x_3532_ == 0)
{
lean_dec_ref(v_xss_3527_);
return v___x_3529_;
}
else
{
lean_object* v___f_3533_; uint8_t v___x_3534_; 
v___f_3533_ = ((lean_object*)(l_Array_flatten___redArg___closed__0));
v___x_3534_ = lean_nat_dec_le(v___x_3530_, v___x_3530_);
if (v___x_3534_ == 0)
{
if (v___x_3532_ == 0)
{
lean_dec_ref(v_xss_3527_);
return v___x_3529_;
}
else
{
size_t v___x_3535_; size_t v___x_3536_; lean_object* v___x_3537_; 
v___x_3535_ = ((size_t)0ULL);
v___x_3536_ = lean_usize_of_nat(v___x_3530_);
v___x_3537_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3531_, v___f_3533_, v_xss_3527_, v___x_3535_, v___x_3536_, v___x_3529_);
return v___x_3537_;
}
}
else
{
size_t v___x_3538_; size_t v___x_3539_; lean_object* v___x_3540_; 
v___x_3538_ = ((size_t)0ULL);
v___x_3539_ = lean_usize_of_nat(v___x_3530_);
v___x_3540_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3531_, v___f_3533_, v_xss_3527_, v___x_3538_, v___x_3539_, v___x_3529_);
return v___x_3540_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_reverse_loop___redArg(lean_object* v_as_3541_, lean_object* v_i_3542_, lean_object* v_j_3543_){
_start:
{
uint8_t v___x_3544_; 
v___x_3544_ = lean_nat_dec_lt(v_i_3542_, v_j_3543_);
if (v___x_3544_ == 0)
{
lean_dec(v_j_3543_);
lean_dec(v_i_3542_);
return v_as_3541_;
}
else
{
lean_object* v_as_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; 
v_as_3545_ = lean_array_fswap(v_as_3541_, v_i_3542_, v_j_3543_);
v___x_3546_ = lean_unsigned_to_nat(1u);
v___x_3547_ = lean_nat_add(v_i_3542_, v___x_3546_);
lean_dec(v_i_3542_);
v___x_3548_ = lean_nat_sub(v_j_3543_, v___x_3546_);
lean_dec(v_j_3543_);
v_as_3541_ = v_as_3545_;
v_i_3542_ = v___x_3547_;
v_j_3543_ = v___x_3548_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_reverse_loop(lean_object* v_00_u03b1_3550_, lean_object* v_as_3551_, lean_object* v_i_3552_, lean_object* v_j_3553_){
_start:
{
lean_object* v___x_3554_; 
v___x_3554_ = l_Array_reverse_loop___redArg(v_as_3551_, v_i_3552_, v_j_3553_);
return v___x_3554_;
}
}
LEAN_EXPORT lean_object* l_Array_reverse___redArg(lean_object* v_as_3555_){
_start:
{
lean_object* v___x_3556_; lean_object* v___x_3557_; uint8_t v___x_3558_; 
v___x_3556_ = lean_array_get_size(v_as_3555_);
v___x_3557_ = lean_unsigned_to_nat(1u);
v___x_3558_ = lean_nat_dec_le(v___x_3556_, v___x_3557_);
if (v___x_3558_ == 0)
{
lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; 
v___x_3559_ = lean_unsigned_to_nat(0u);
v___x_3560_ = lean_nat_sub(v___x_3556_, v___x_3557_);
v___x_3561_ = l_Array_reverse_loop___redArg(v_as_3555_, v___x_3559_, v___x_3560_);
return v___x_3561_;
}
else
{
return v_as_3555_;
}
}
}
LEAN_EXPORT lean_object* l_Array_reverse(lean_object* v_00_u03b1_3562_, lean_object* v_as_3563_){
_start:
{
lean_object* v___x_3564_; 
v___x_3564_ = l_Array_reverse___redArg(v_as_3563_);
return v___x_3564_;
}
}
LEAN_EXPORT lean_object* l_Array_filter___redArg___lam__0(lean_object* v_p_3565_, lean_object* v_x1_3566_, lean_object* v_x2_3567_){
_start:
{
lean_object* v___x_3568_; uint8_t v___x_3569_; 
lean_inc(v_x2_3567_);
v___x_3568_ = lean_apply_1(v_p_3565_, v_x2_3567_);
v___x_3569_ = lean_unbox(v___x_3568_);
if (v___x_3569_ == 0)
{
lean_dec(v_x2_3567_);
return v_x1_3566_;
}
else
{
lean_object* v___x_3570_; 
v___x_3570_ = lean_array_push(v_x1_3566_, v_x2_3567_);
return v___x_3570_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filter___redArg(lean_object* v_p_3573_, lean_object* v_as_3574_, lean_object* v_start_3575_, lean_object* v_stop_3576_){
_start:
{
lean_object* v___x_3577_; lean_object* v___x_3578_; uint8_t v___x_3579_; 
v___x_3577_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3578_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3579_ = lean_nat_dec_lt(v_start_3575_, v_stop_3576_);
if (v___x_3579_ == 0)
{
lean_dec_ref(v_as_3574_);
lean_dec_ref(v_p_3573_);
return v___x_3577_;
}
else
{
lean_object* v___f_3580_; lean_object* v___x_3581_; uint8_t v___x_3582_; 
v___f_3580_ = lean_alloc_closure((void*)(l_Array_filter___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3580_, 0, v_p_3573_);
v___x_3581_ = lean_array_get_size(v_as_3574_);
v___x_3582_ = lean_nat_dec_le(v_stop_3576_, v___x_3581_);
if (v___x_3582_ == 0)
{
uint8_t v___x_3583_; 
v___x_3583_ = lean_nat_dec_lt(v_start_3575_, v___x_3581_);
if (v___x_3583_ == 0)
{
lean_dec_ref(v___f_3580_);
lean_dec_ref(v_as_3574_);
return v___x_3577_;
}
else
{
size_t v___x_3584_; size_t v___x_3585_; lean_object* v___x_3586_; 
v___x_3584_ = lean_usize_of_nat(v_start_3575_);
v___x_3585_ = lean_usize_of_nat(v___x_3581_);
v___x_3586_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3578_, v___f_3580_, v_as_3574_, v___x_3584_, v___x_3585_, v___x_3577_);
return v___x_3586_;
}
}
else
{
size_t v___x_3587_; size_t v___x_3588_; lean_object* v___x_3589_; 
v___x_3587_ = lean_usize_of_nat(v_start_3575_);
v___x_3588_ = lean_usize_of_nat(v_stop_3576_);
v___x_3589_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3578_, v___f_3580_, v_as_3574_, v___x_3587_, v___x_3588_, v___x_3577_);
return v___x_3589_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filter___redArg___boxed(lean_object* v_p_3590_, lean_object* v_as_3591_, lean_object* v_start_3592_, lean_object* v_stop_3593_){
_start:
{
lean_object* v_res_3594_; 
v_res_3594_ = l_Array_filter___redArg(v_p_3590_, v_as_3591_, v_start_3592_, v_stop_3593_);
lean_dec(v_stop_3593_);
lean_dec(v_start_3592_);
return v_res_3594_;
}
}
LEAN_EXPORT lean_object* l_Array_filter(lean_object* v_00_u03b1_3595_, lean_object* v_p_3596_, lean_object* v_as_3597_, lean_object* v_start_3598_, lean_object* v_stop_3599_){
_start:
{
lean_object* v___x_3600_; lean_object* v___x_3601_; uint8_t v___x_3602_; 
v___x_3600_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3601_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3602_ = lean_nat_dec_lt(v_start_3598_, v_stop_3599_);
if (v___x_3602_ == 0)
{
lean_dec_ref(v_as_3597_);
lean_dec_ref(v_p_3596_);
return v___x_3600_;
}
else
{
lean_object* v___f_3603_; lean_object* v___x_3604_; uint8_t v___x_3605_; 
v___f_3603_ = lean_alloc_closure((void*)(l_Array_filter___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3603_, 0, v_p_3596_);
v___x_3604_ = lean_array_get_size(v_as_3597_);
v___x_3605_ = lean_nat_dec_le(v_stop_3599_, v___x_3604_);
if (v___x_3605_ == 0)
{
uint8_t v___x_3606_; 
v___x_3606_ = lean_nat_dec_lt(v_start_3598_, v___x_3604_);
if (v___x_3606_ == 0)
{
lean_dec_ref(v___f_3603_);
lean_dec_ref(v_as_3597_);
return v___x_3600_;
}
else
{
size_t v___x_3607_; size_t v___x_3608_; lean_object* v___x_3609_; 
v___x_3607_ = lean_usize_of_nat(v_start_3598_);
v___x_3608_ = lean_usize_of_nat(v___x_3604_);
v___x_3609_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3601_, v___f_3603_, v_as_3597_, v___x_3607_, v___x_3608_, v___x_3600_);
return v___x_3609_;
}
}
else
{
size_t v___x_3610_; size_t v___x_3611_; lean_object* v___x_3612_; 
v___x_3610_ = lean_usize_of_nat(v_start_3598_);
v___x_3611_ = lean_usize_of_nat(v_stop_3599_);
v___x_3612_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3601_, v___f_3603_, v_as_3597_, v___x_3610_, v___x_3611_, v___x_3600_);
return v___x_3612_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filter___boxed(lean_object* v_00_u03b1_3613_, lean_object* v_p_3614_, lean_object* v_as_3615_, lean_object* v_start_3616_, lean_object* v_stop_3617_){
_start:
{
lean_object* v_res_3618_; 
v_res_3618_ = l_Array_filter(v_00_u03b1_3613_, v_p_3614_, v_as_3615_, v_start_3616_, v_stop_3617_);
lean_dec(v_stop_3617_);
lean_dec(v_start_3616_);
return v_res_3618_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0(lean_object* v_toApplicative_3619_, lean_object* v_acc_3620_, lean_object* v_a_3621_, uint8_t v_____do__lift_3622_){
_start:
{
if (v_____do__lift_3622_ == 0)
{
lean_object* v_toPure_3623_; lean_object* v___x_3624_; 
lean_dec(v_a_3621_);
v_toPure_3623_ = lean_ctor_get(v_toApplicative_3619_, 1);
lean_inc(v_toPure_3623_);
lean_dec_ref(v_toApplicative_3619_);
v___x_3624_ = lean_apply_2(v_toPure_3623_, lean_box(0), v_acc_3620_);
return v___x_3624_;
}
else
{
lean_object* v_toPure_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; 
v_toPure_3625_ = lean_ctor_get(v_toApplicative_3619_, 1);
lean_inc(v_toPure_3625_);
lean_dec_ref(v_toApplicative_3619_);
v___x_3626_ = lean_array_push(v_acc_3620_, v_a_3621_);
v___x_3627_ = lean_apply_2(v_toPure_3625_, lean_box(0), v___x_3626_);
return v___x_3627_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0___boxed(lean_object* v_toApplicative_3628_, lean_object* v_acc_3629_, lean_object* v_a_3630_, lean_object* v_____do__lift_3631_){
_start:
{
uint8_t v_____do__lift_119__boxed_3632_; lean_object* v_res_3633_; 
v_____do__lift_119__boxed_3632_ = lean_unbox(v_____do__lift_3631_);
v_res_3633_ = l_Array_filterM___redArg___lam__0(v_toApplicative_3628_, v_acc_3629_, v_a_3630_, v_____do__lift_119__boxed_3632_);
return v_res_3633_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__1(lean_object* v_toApplicative_3634_, lean_object* v_p_3635_, lean_object* v_toBind_3636_, lean_object* v_acc_3637_, lean_object* v_a_3638_){
_start:
{
lean_object* v___f_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; 
lean_inc(v_a_3638_);
v___f_3639_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_3639_, 0, v_toApplicative_3634_);
lean_closure_set(v___f_3639_, 1, v_acc_3637_);
lean_closure_set(v___f_3639_, 2, v_a_3638_);
v___x_3640_ = lean_apply_1(v_p_3635_, v_a_3638_);
v___x_3641_ = lean_apply_4(v_toBind_3636_, lean_box(0), lean_box(0), v___x_3640_, v___f_3639_);
return v___x_3641_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg(lean_object* v_inst_3642_, lean_object* v_p_3643_, lean_object* v_as_3644_, lean_object* v_start_3645_, lean_object* v_stop_3646_){
_start:
{
lean_object* v_toApplicative_3647_; lean_object* v_toBind_3648_; lean_object* v___x_3649_; uint8_t v___x_3650_; 
v_toApplicative_3647_ = lean_ctor_get(v_inst_3642_, 0);
v_toBind_3648_ = lean_ctor_get(v_inst_3642_, 1);
v___x_3649_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3650_ = lean_nat_dec_lt(v_start_3645_, v_stop_3646_);
if (v___x_3650_ == 0)
{
lean_object* v_toPure_3651_; lean_object* v___x_3652_; 
lean_inc_ref(v_toApplicative_3647_);
lean_dec_ref(v_as_3644_);
lean_dec(v_p_3643_);
lean_dec_ref(v_inst_3642_);
v_toPure_3651_ = lean_ctor_get(v_toApplicative_3647_, 1);
lean_inc(v_toPure_3651_);
lean_dec_ref(v_toApplicative_3647_);
v___x_3652_ = lean_apply_2(v_toPure_3651_, lean_box(0), v___x_3649_);
return v___x_3652_;
}
else
{
lean_object* v___f_3653_; lean_object* v___x_3654_; uint8_t v___x_3655_; 
lean_inc(v_toBind_3648_);
lean_inc_ref(v_toApplicative_3647_);
v___f_3653_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3653_, 0, v_toApplicative_3647_);
lean_closure_set(v___f_3653_, 1, v_p_3643_);
lean_closure_set(v___f_3653_, 2, v_toBind_3648_);
v___x_3654_ = lean_array_get_size(v_as_3644_);
v___x_3655_ = lean_nat_dec_le(v_stop_3646_, v___x_3654_);
if (v___x_3655_ == 0)
{
uint8_t v___x_3656_; 
v___x_3656_ = lean_nat_dec_lt(v_start_3645_, v___x_3654_);
if (v___x_3656_ == 0)
{
lean_object* v_toPure_3657_; lean_object* v___x_3658_; 
lean_inc_ref(v_toApplicative_3647_);
lean_dec_ref(v___f_3653_);
lean_dec_ref(v_as_3644_);
lean_dec_ref(v_inst_3642_);
v_toPure_3657_ = lean_ctor_get(v_toApplicative_3647_, 1);
lean_inc(v_toPure_3657_);
lean_dec_ref(v_toApplicative_3647_);
v___x_3658_ = lean_apply_2(v_toPure_3657_, lean_box(0), v___x_3649_);
return v___x_3658_;
}
else
{
size_t v___x_3659_; size_t v___x_3660_; lean_object* v___x_3661_; 
v___x_3659_ = lean_usize_of_nat(v_start_3645_);
v___x_3660_ = lean_usize_of_nat(v___x_3654_);
v___x_3661_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3642_, v___f_3653_, v_as_3644_, v___x_3659_, v___x_3660_, v___x_3649_);
return v___x_3661_;
}
}
else
{
size_t v___x_3662_; size_t v___x_3663_; lean_object* v___x_3664_; 
v___x_3662_ = lean_usize_of_nat(v_start_3645_);
v___x_3663_ = lean_usize_of_nat(v_stop_3646_);
v___x_3664_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3642_, v___f_3653_, v_as_3644_, v___x_3662_, v___x_3663_, v___x_3649_);
return v___x_3664_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___boxed(lean_object* v_inst_3665_, lean_object* v_p_3666_, lean_object* v_as_3667_, lean_object* v_start_3668_, lean_object* v_stop_3669_){
_start:
{
lean_object* v_res_3670_; 
v_res_3670_ = l_Array_filterM___redArg(v_inst_3665_, v_p_3666_, v_as_3667_, v_start_3668_, v_stop_3669_);
lean_dec(v_stop_3669_);
lean_dec(v_start_3668_);
return v_res_3670_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM(lean_object* v_m_3671_, lean_object* v_00_u03b1_3672_, lean_object* v_inst_3673_, lean_object* v_p_3674_, lean_object* v_as_3675_, lean_object* v_start_3676_, lean_object* v_stop_3677_){
_start:
{
lean_object* v_toApplicative_3678_; lean_object* v_toBind_3679_; lean_object* v___x_3680_; uint8_t v___x_3681_; 
v_toApplicative_3678_ = lean_ctor_get(v_inst_3673_, 0);
v_toBind_3679_ = lean_ctor_get(v_inst_3673_, 1);
v___x_3680_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3681_ = lean_nat_dec_lt(v_start_3676_, v_stop_3677_);
if (v___x_3681_ == 0)
{
lean_object* v_toPure_3682_; lean_object* v___x_3683_; 
lean_inc_ref(v_toApplicative_3678_);
lean_dec_ref(v_as_3675_);
lean_dec(v_p_3674_);
lean_dec_ref(v_inst_3673_);
v_toPure_3682_ = lean_ctor_get(v_toApplicative_3678_, 1);
lean_inc(v_toPure_3682_);
lean_dec_ref(v_toApplicative_3678_);
v___x_3683_ = lean_apply_2(v_toPure_3682_, lean_box(0), v___x_3680_);
return v___x_3683_;
}
else
{
lean_object* v___f_3684_; lean_object* v___x_3685_; uint8_t v___x_3686_; 
lean_inc(v_toBind_3679_);
lean_inc_ref(v_toApplicative_3678_);
v___f_3684_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3684_, 0, v_toApplicative_3678_);
lean_closure_set(v___f_3684_, 1, v_p_3674_);
lean_closure_set(v___f_3684_, 2, v_toBind_3679_);
v___x_3685_ = lean_array_get_size(v_as_3675_);
v___x_3686_ = lean_nat_dec_le(v_stop_3677_, v___x_3685_);
if (v___x_3686_ == 0)
{
uint8_t v___x_3687_; 
v___x_3687_ = lean_nat_dec_lt(v_start_3676_, v___x_3685_);
if (v___x_3687_ == 0)
{
lean_object* v_toPure_3688_; lean_object* v___x_3689_; 
lean_inc_ref(v_toApplicative_3678_);
lean_dec_ref(v___f_3684_);
lean_dec_ref(v_as_3675_);
lean_dec_ref(v_inst_3673_);
v_toPure_3688_ = lean_ctor_get(v_toApplicative_3678_, 1);
lean_inc(v_toPure_3688_);
lean_dec_ref(v_toApplicative_3678_);
v___x_3689_ = lean_apply_2(v_toPure_3688_, lean_box(0), v___x_3680_);
return v___x_3689_;
}
else
{
size_t v___x_3690_; size_t v___x_3691_; lean_object* v___x_3692_; 
v___x_3690_ = lean_usize_of_nat(v_start_3676_);
v___x_3691_ = lean_usize_of_nat(v___x_3685_);
v___x_3692_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3673_, v___f_3684_, v_as_3675_, v___x_3690_, v___x_3691_, v___x_3680_);
return v___x_3692_;
}
}
else
{
size_t v___x_3693_; size_t v___x_3694_; lean_object* v___x_3695_; 
v___x_3693_ = lean_usize_of_nat(v_start_3676_);
v___x_3694_ = lean_usize_of_nat(v_stop_3677_);
v___x_3695_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3673_, v___f_3684_, v_as_3675_, v___x_3693_, v___x_3694_, v___x_3680_);
return v___x_3695_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterM___boxed(lean_object* v_m_3696_, lean_object* v_00_u03b1_3697_, lean_object* v_inst_3698_, lean_object* v_p_3699_, lean_object* v_as_3700_, lean_object* v_start_3701_, lean_object* v_stop_3702_){
_start:
{
lean_object* v_res_3703_; 
v_res_3703_ = l_Array_filterM(v_m_3696_, v_00_u03b1_3697_, v_inst_3698_, v_p_3699_, v_as_3700_, v_start_3701_, v_stop_3702_);
lean_dec(v_stop_3702_);
lean_dec(v_start_3701_);
return v_res_3703_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__0(lean_object* v_toPure_3704_, lean_object* v_acc_3705_, lean_object* v_a_3706_, uint8_t v_____do__lift_3707_){
_start:
{
if (v_____do__lift_3707_ == 0)
{
lean_object* v___x_3708_; 
lean_dec(v_a_3706_);
v___x_3708_ = lean_apply_2(v_toPure_3704_, lean_box(0), v_acc_3705_);
return v___x_3708_;
}
else
{
lean_object* v___x_3709_; lean_object* v___x_3710_; 
v___x_3709_ = lean_array_push(v_acc_3705_, v_a_3706_);
v___x_3710_ = lean_apply_2(v_toPure_3704_, lean_box(0), v___x_3709_);
return v___x_3710_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__0___boxed(lean_object* v_toPure_3711_, lean_object* v_acc_3712_, lean_object* v_a_3713_, lean_object* v_____do__lift_3714_){
_start:
{
uint8_t v_____do__lift_129__boxed_3715_; lean_object* v_res_3716_; 
v_____do__lift_129__boxed_3715_ = lean_unbox(v_____do__lift_3714_);
v_res_3716_ = l_Array_filterRevM___redArg___lam__0(v_toPure_3711_, v_acc_3712_, v_a_3713_, v_____do__lift_129__boxed_3715_);
return v_res_3716_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__1(lean_object* v_toPure_3717_, lean_object* v_p_3718_, lean_object* v_toBind_3719_, lean_object* v_a_3720_, lean_object* v_acc_3721_){
_start:
{
lean_object* v___f_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; 
lean_inc(v_a_3720_);
v___f_3722_ = lean_alloc_closure((void*)(l_Array_filterRevM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_3722_, 0, v_toPure_3717_);
lean_closure_set(v___f_3722_, 1, v_acc_3721_);
lean_closure_set(v___f_3722_, 2, v_a_3720_);
v___x_3723_ = lean_apply_1(v_p_3718_, v_a_3720_);
v___x_3724_ = lean_apply_4(v_toBind_3719_, lean_box(0), lean_box(0), v___x_3723_, v___f_3722_);
return v___x_3724_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg(lean_object* v_inst_3726_, lean_object* v_p_3727_, lean_object* v_as_3728_, lean_object* v_start_3729_, lean_object* v_stop_3730_){
_start:
{
lean_object* v_toApplicative_3731_; lean_object* v_toFunctor_3732_; lean_object* v_toBind_3733_; lean_object* v_toPure_3734_; lean_object* v_map_3735_; lean_object* v___f_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; uint8_t v___x_3740_; 
v_toApplicative_3731_ = lean_ctor_get(v_inst_3726_, 0);
v_toFunctor_3732_ = lean_ctor_get(v_toApplicative_3731_, 0);
v_toBind_3733_ = lean_ctor_get(v_inst_3726_, 1);
v_toPure_3734_ = lean_ctor_get(v_toApplicative_3731_, 1);
v_map_3735_ = lean_ctor_get(v_toFunctor_3732_, 0);
lean_inc(v_map_3735_);
lean_inc(v_toBind_3733_);
lean_inc(v_toPure_3734_);
v___f_3736_ = lean_alloc_closure((void*)(l_Array_filterRevM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3736_, 0, v_toPure_3734_);
lean_closure_set(v___f_3736_, 1, v_p_3727_);
lean_closure_set(v___f_3736_, 2, v_toBind_3733_);
v___x_3737_ = ((lean_object*)(l_Array_filterRevM___redArg___closed__0));
v___x_3738_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3739_ = lean_array_get_size(v_as_3728_);
v___x_3740_ = lean_nat_dec_le(v_start_3729_, v___x_3739_);
if (v___x_3740_ == 0)
{
uint8_t v___x_3741_; 
v___x_3741_ = lean_nat_dec_lt(v_stop_3730_, v___x_3739_);
if (v___x_3741_ == 0)
{
lean_object* v___x_3742_; lean_object* v___x_3743_; 
lean_inc(v_toPure_3734_);
lean_dec_ref(v___f_3736_);
lean_dec_ref(v_as_3728_);
lean_dec_ref(v_inst_3726_);
v___x_3742_ = lean_apply_2(v_toPure_3734_, lean_box(0), v___x_3738_);
v___x_3743_ = lean_apply_4(v_map_3735_, lean_box(0), lean_box(0), v___x_3737_, v___x_3742_);
return v___x_3743_;
}
else
{
size_t v___x_3744_; size_t v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; 
v___x_3744_ = lean_usize_of_nat(v___x_3739_);
v___x_3745_ = lean_usize_of_nat(v_stop_3730_);
v___x_3746_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_3726_, v___f_3736_, v_as_3728_, v___x_3744_, v___x_3745_, v___x_3738_);
v___x_3747_ = lean_apply_4(v_map_3735_, lean_box(0), lean_box(0), v___x_3737_, v___x_3746_);
return v___x_3747_;
}
}
else
{
uint8_t v___x_3748_; 
v___x_3748_ = lean_nat_dec_lt(v_stop_3730_, v_start_3729_);
if (v___x_3748_ == 0)
{
lean_object* v___x_3749_; lean_object* v___x_3750_; 
lean_inc(v_toPure_3734_);
lean_dec_ref(v___f_3736_);
lean_dec_ref(v_as_3728_);
lean_dec_ref(v_inst_3726_);
v___x_3749_ = lean_apply_2(v_toPure_3734_, lean_box(0), v___x_3738_);
v___x_3750_ = lean_apply_4(v_map_3735_, lean_box(0), lean_box(0), v___x_3737_, v___x_3749_);
return v___x_3750_;
}
else
{
size_t v___x_3751_; size_t v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; 
v___x_3751_ = lean_usize_of_nat(v_start_3729_);
v___x_3752_ = lean_usize_of_nat(v_stop_3730_);
v___x_3753_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_3726_, v___f_3736_, v_as_3728_, v___x_3751_, v___x_3752_, v___x_3738_);
v___x_3754_ = lean_apply_4(v_map_3735_, lean_box(0), lean_box(0), v___x_3737_, v___x_3753_);
return v___x_3754_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___boxed(lean_object* v_inst_3755_, lean_object* v_p_3756_, lean_object* v_as_3757_, lean_object* v_start_3758_, lean_object* v_stop_3759_){
_start:
{
lean_object* v_res_3760_; 
v_res_3760_ = l_Array_filterRevM___redArg(v_inst_3755_, v_p_3756_, v_as_3757_, v_start_3758_, v_stop_3759_);
lean_dec(v_stop_3759_);
lean_dec(v_start_3758_);
return v_res_3760_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM(lean_object* v_m_3761_, lean_object* v_00_u03b1_3762_, lean_object* v_inst_3763_, lean_object* v_p_3764_, lean_object* v_as_3765_, lean_object* v_start_3766_, lean_object* v_stop_3767_){
_start:
{
lean_object* v_toApplicative_3768_; lean_object* v_toFunctor_3769_; lean_object* v_toBind_3770_; lean_object* v_toPure_3771_; lean_object* v_map_3772_; lean_object* v___f_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; uint8_t v___x_3777_; 
v_toApplicative_3768_ = lean_ctor_get(v_inst_3763_, 0);
v_toFunctor_3769_ = lean_ctor_get(v_toApplicative_3768_, 0);
v_toBind_3770_ = lean_ctor_get(v_inst_3763_, 1);
v_toPure_3771_ = lean_ctor_get(v_toApplicative_3768_, 1);
v_map_3772_ = lean_ctor_get(v_toFunctor_3769_, 0);
lean_inc(v_map_3772_);
lean_inc(v_toBind_3770_);
lean_inc(v_toPure_3771_);
v___f_3773_ = lean_alloc_closure((void*)(l_Array_filterRevM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3773_, 0, v_toPure_3771_);
lean_closure_set(v___f_3773_, 1, v_p_3764_);
lean_closure_set(v___f_3773_, 2, v_toBind_3770_);
v___x_3774_ = ((lean_object*)(l_Array_filterRevM___redArg___closed__0));
v___x_3775_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3776_ = lean_array_get_size(v_as_3765_);
v___x_3777_ = lean_nat_dec_le(v_start_3766_, v___x_3776_);
if (v___x_3777_ == 0)
{
uint8_t v___x_3778_; 
v___x_3778_ = lean_nat_dec_lt(v_stop_3767_, v___x_3776_);
if (v___x_3778_ == 0)
{
lean_object* v___x_3779_; lean_object* v___x_3780_; 
lean_inc(v_toPure_3771_);
lean_dec_ref(v___f_3773_);
lean_dec_ref(v_as_3765_);
lean_dec_ref(v_inst_3763_);
v___x_3779_ = lean_apply_2(v_toPure_3771_, lean_box(0), v___x_3775_);
v___x_3780_ = lean_apply_4(v_map_3772_, lean_box(0), lean_box(0), v___x_3774_, v___x_3779_);
return v___x_3780_;
}
else
{
size_t v___x_3781_; size_t v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; 
v___x_3781_ = lean_usize_of_nat(v___x_3776_);
v___x_3782_ = lean_usize_of_nat(v_stop_3767_);
v___x_3783_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_3763_, v___f_3773_, v_as_3765_, v___x_3781_, v___x_3782_, v___x_3775_);
v___x_3784_ = lean_apply_4(v_map_3772_, lean_box(0), lean_box(0), v___x_3774_, v___x_3783_);
return v___x_3784_;
}
}
else
{
uint8_t v___x_3785_; 
v___x_3785_ = lean_nat_dec_lt(v_stop_3767_, v_start_3766_);
if (v___x_3785_ == 0)
{
lean_object* v___x_3786_; lean_object* v___x_3787_; 
lean_inc(v_toPure_3771_);
lean_dec_ref(v___f_3773_);
lean_dec_ref(v_as_3765_);
lean_dec_ref(v_inst_3763_);
v___x_3786_ = lean_apply_2(v_toPure_3771_, lean_box(0), v___x_3775_);
v___x_3787_ = lean_apply_4(v_map_3772_, lean_box(0), lean_box(0), v___x_3774_, v___x_3786_);
return v___x_3787_;
}
else
{
size_t v___x_3788_; size_t v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; 
v___x_3788_ = lean_usize_of_nat(v_start_3766_);
v___x_3789_ = lean_usize_of_nat(v_stop_3767_);
v___x_3790_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___redArg(v_inst_3763_, v___f_3773_, v_as_3765_, v___x_3788_, v___x_3789_, v___x_3775_);
v___x_3791_ = lean_apply_4(v_map_3772_, lean_box(0), lean_box(0), v___x_3774_, v___x_3790_);
return v___x_3791_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___boxed(lean_object* v_m_3792_, lean_object* v_00_u03b1_3793_, lean_object* v_inst_3794_, lean_object* v_p_3795_, lean_object* v_as_3796_, lean_object* v_start_3797_, lean_object* v_stop_3798_){
_start:
{
lean_object* v_res_3799_; 
v_res_3799_ = l_Array_filterRevM(v_m_3792_, v_00_u03b1_3793_, v_inst_3794_, v_p_3795_, v_as_3796_, v_start_3797_, v_stop_3798_);
lean_dec(v_stop_3798_);
lean_dec(v_start_3797_);
return v_res_3799_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__0(lean_object* v_toPure_3800_, lean_object* v_bs_3801_, lean_object* v_____do__lift_3802_){
_start:
{
if (lean_obj_tag(v_____do__lift_3802_) == 0)
{
lean_object* v___x_3803_; 
v___x_3803_ = lean_apply_2(v_toPure_3800_, lean_box(0), v_bs_3801_);
return v___x_3803_;
}
else
{
lean_object* v_val_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; 
v_val_3804_ = lean_ctor_get(v_____do__lift_3802_, 0);
lean_inc(v_val_3804_);
lean_dec_ref(v_____do__lift_3802_);
v___x_3805_ = lean_array_push(v_bs_3801_, v_val_3804_);
v___x_3806_ = lean_apply_2(v_toPure_3800_, lean_box(0), v___x_3805_);
return v___x_3806_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__1(lean_object* v_toPure_3807_, lean_object* v_f_3808_, lean_object* v_toBind_3809_, lean_object* v_bs_3810_, lean_object* v_a_3811_){
_start:
{
lean_object* v___f_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; 
v___f_3812_ = lean_alloc_closure((void*)(l_Array_filterMapM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3812_, 0, v_toPure_3807_);
lean_closure_set(v___f_3812_, 1, v_bs_3810_);
v___x_3813_ = lean_apply_1(v_f_3808_, v_a_3811_);
v___x_3814_ = lean_apply_4(v_toBind_3809_, lean_box(0), lean_box(0), v___x_3813_, v___f_3812_);
return v___x_3814_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg(lean_object* v_inst_3815_, lean_object* v_f_3816_, lean_object* v_as_3817_, lean_object* v_start_3818_, lean_object* v_stop_3819_){
_start:
{
lean_object* v_toApplicative_3820_; lean_object* v_toBind_3821_; lean_object* v_toPure_3822_; lean_object* v___x_3823_; uint8_t v___x_3824_; 
v_toApplicative_3820_ = lean_ctor_get(v_inst_3815_, 0);
v_toBind_3821_ = lean_ctor_get(v_inst_3815_, 1);
v_toPure_3822_ = lean_ctor_get(v_toApplicative_3820_, 1);
v___x_3823_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3824_ = lean_nat_dec_lt(v_start_3818_, v_stop_3819_);
if (v___x_3824_ == 0)
{
lean_object* v___x_3825_; 
lean_inc(v_toPure_3822_);
lean_dec_ref(v_as_3817_);
lean_dec(v_f_3816_);
lean_dec_ref(v_inst_3815_);
v___x_3825_ = lean_apply_2(v_toPure_3822_, lean_box(0), v___x_3823_);
return v___x_3825_;
}
else
{
lean_object* v___f_3826_; lean_object* v___x_3827_; uint8_t v___x_3828_; 
lean_inc(v_toBind_3821_);
lean_inc(v_toPure_3822_);
v___f_3826_ = lean_alloc_closure((void*)(l_Array_filterMapM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_3826_, 0, v_toPure_3822_);
lean_closure_set(v___f_3826_, 1, v_f_3816_);
lean_closure_set(v___f_3826_, 2, v_toBind_3821_);
v___x_3827_ = lean_array_get_size(v_as_3817_);
v___x_3828_ = lean_nat_dec_le(v_stop_3819_, v___x_3827_);
if (v___x_3828_ == 0)
{
uint8_t v___x_3829_; 
v___x_3829_ = lean_nat_dec_lt(v_start_3818_, v___x_3827_);
if (v___x_3829_ == 0)
{
lean_object* v___x_3830_; 
lean_inc(v_toPure_3822_);
lean_dec_ref(v___f_3826_);
lean_dec_ref(v_as_3817_);
lean_dec_ref(v_inst_3815_);
v___x_3830_ = lean_apply_2(v_toPure_3822_, lean_box(0), v___x_3823_);
return v___x_3830_;
}
else
{
size_t v___x_3831_; size_t v___x_3832_; lean_object* v___x_3833_; 
v___x_3831_ = lean_usize_of_nat(v_start_3818_);
v___x_3832_ = lean_usize_of_nat(v___x_3827_);
v___x_3833_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3815_, v___f_3826_, v_as_3817_, v___x_3831_, v___x_3832_, v___x_3823_);
return v___x_3833_;
}
}
else
{
size_t v___x_3834_; size_t v___x_3835_; lean_object* v___x_3836_; 
v___x_3834_ = lean_usize_of_nat(v_start_3818_);
v___x_3835_ = lean_usize_of_nat(v_stop_3819_);
v___x_3836_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v_inst_3815_, v___f_3826_, v_as_3817_, v___x_3834_, v___x_3835_, v___x_3823_);
return v___x_3836_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___boxed(lean_object* v_inst_3837_, lean_object* v_f_3838_, lean_object* v_as_3839_, lean_object* v_start_3840_, lean_object* v_stop_3841_){
_start:
{
lean_object* v_res_3842_; 
v_res_3842_ = l_Array_filterMapM___redArg(v_inst_3837_, v_f_3838_, v_as_3839_, v_start_3840_, v_stop_3841_);
lean_dec(v_stop_3841_);
lean_dec(v_start_3840_);
return v_res_3842_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM(lean_object* v_00_u03b1_3843_, lean_object* v_m_3844_, lean_object* v_00_u03b2_3845_, lean_object* v_inst_3846_, lean_object* v_f_3847_, lean_object* v_as_3848_, lean_object* v_start_3849_, lean_object* v_stop_3850_){
_start:
{
lean_object* v___x_3851_; 
v___x_3851_ = l_Array_filterMapM___redArg(v_inst_3846_, v_f_3847_, v_as_3848_, v_start_3849_, v_stop_3850_);
return v___x_3851_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___boxed(lean_object* v_00_u03b1_3852_, lean_object* v_m_3853_, lean_object* v_00_u03b2_3854_, lean_object* v_inst_3855_, lean_object* v_f_3856_, lean_object* v_as_3857_, lean_object* v_start_3858_, lean_object* v_stop_3859_){
_start:
{
lean_object* v_res_3860_; 
v_res_3860_ = l_Array_filterMapM(v_00_u03b1_3852_, v_m_3853_, v_00_u03b2_3854_, v_inst_3855_, v_f_3856_, v_as_3857_, v_start_3858_, v_stop_3859_);
lean_dec(v_stop_3859_);
lean_dec(v_start_3858_);
return v_res_3860_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap___redArg(lean_object* v_f_3861_, lean_object* v_as_3862_, lean_object* v_start_3863_, lean_object* v_stop_3864_){
_start:
{
lean_object* v___f_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; 
v___f_3865_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3865_, 0, v_f_3861_);
v___x_3866_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3867_ = l_Array_filterMapM___redArg(v___x_3866_, v___f_3865_, v_as_3862_, v_start_3863_, v_stop_3864_);
return v___x_3867_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap___redArg___boxed(lean_object* v_f_3868_, lean_object* v_as_3869_, lean_object* v_start_3870_, lean_object* v_stop_3871_){
_start:
{
lean_object* v_res_3872_; 
v_res_3872_ = l_Array_filterMap___redArg(v_f_3868_, v_as_3869_, v_start_3870_, v_stop_3871_);
lean_dec(v_stop_3871_);
lean_dec(v_start_3870_);
return v_res_3872_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap(lean_object* v_00_u03b1_3873_, lean_object* v_00_u03b2_3874_, lean_object* v_f_3875_, lean_object* v_as_3876_, lean_object* v_start_3877_, lean_object* v_stop_3878_){
_start:
{
lean_object* v___f_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; 
v___f_3879_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3879_, 0, v_f_3875_);
v___x_3880_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3881_ = l_Array_filterMapM___redArg(v___x_3880_, v___f_3879_, v_as_3876_, v_start_3877_, v_stop_3878_);
return v___x_3881_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap___boxed(lean_object* v_00_u03b1_3882_, lean_object* v_00_u03b2_3883_, lean_object* v_f_3884_, lean_object* v_as_3885_, lean_object* v_start_3886_, lean_object* v_stop_3887_){
_start:
{
lean_object* v_res_3888_; 
v_res_3888_ = l_Array_filterMap(v_00_u03b1_3882_, v_00_u03b2_3883_, v_f_3884_, v_as_3885_, v_start_3886_, v_stop_3887_);
lean_dec(v_stop_3887_);
lean_dec(v_start_3886_);
return v_res_3888_;
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg___lam__0(lean_object* v_lt_3889_, lean_object* v_x1_3890_, lean_object* v_x2_3891_){
_start:
{
lean_object* v___x_3892_; uint8_t v___x_3893_; 
lean_inc(v_x2_3891_);
lean_inc(v_x1_3890_);
v___x_3892_ = lean_apply_2(v_lt_3889_, v_x1_3890_, v_x2_3891_);
v___x_3893_ = lean_unbox(v___x_3892_);
if (v___x_3893_ == 0)
{
lean_dec(v_x2_3891_);
return v_x1_3890_;
}
else
{
lean_dec(v_x1_3890_);
return v_x2_3891_;
}
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg(lean_object* v_as_3894_, lean_object* v_lt_3895_){
_start:
{
lean_object* v___x_3896_; lean_object* v___x_3897_; uint8_t v___x_3898_; 
v___x_3896_ = lean_unsigned_to_nat(0u);
v___x_3897_ = lean_array_get_size(v_as_3894_);
v___x_3898_ = lean_nat_dec_lt(v___x_3896_, v___x_3897_);
if (v___x_3898_ == 0)
{
lean_object* v___x_3899_; 
lean_dec_ref(v_lt_3895_);
lean_dec_ref(v_as_3894_);
v___x_3899_ = lean_box(0);
return v___x_3899_;
}
else
{
lean_object* v_a0_3900_; lean_object* v___x_3901_; lean_object* v___x_3902_; uint8_t v___x_3903_; 
v_a0_3900_ = lean_array_fget(v_as_3894_, v___x_3896_);
v___x_3901_ = lean_unsigned_to_nat(1u);
v___x_3902_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3903_ = lean_nat_dec_lt(v___x_3901_, v___x_3897_);
if (v___x_3903_ == 0)
{
lean_object* v___x_3904_; 
lean_dec_ref(v_lt_3895_);
lean_dec_ref(v_as_3894_);
v___x_3904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3904_, 0, v_a0_3900_);
return v___x_3904_;
}
else
{
lean_object* v___f_3905_; uint8_t v___x_3906_; 
v___f_3905_ = lean_alloc_closure((void*)(l_Array_getMax_x3f___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3905_, 0, v_lt_3895_);
v___x_3906_ = lean_nat_dec_le(v___x_3897_, v___x_3897_);
if (v___x_3906_ == 0)
{
if (v___x_3903_ == 0)
{
lean_object* v___x_3907_; 
lean_dec_ref(v___f_3905_);
lean_dec_ref(v_as_3894_);
v___x_3907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3907_, 0, v_a0_3900_);
return v___x_3907_;
}
else
{
size_t v___x_3908_; size_t v___x_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; 
v___x_3908_ = ((size_t)1ULL);
v___x_3909_ = lean_usize_of_nat(v___x_3897_);
v___x_3910_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3902_, v___f_3905_, v_as_3894_, v___x_3908_, v___x_3909_, v_a0_3900_);
v___x_3911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3911_, 0, v___x_3910_);
return v___x_3911_;
}
}
else
{
size_t v___x_3912_; size_t v___x_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; 
v___x_3912_ = ((size_t)1ULL);
v___x_3913_ = lean_usize_of_nat(v___x_3897_);
v___x_3914_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_3902_, v___f_3905_, v_as_3894_, v___x_3912_, v___x_3913_, v_a0_3900_);
v___x_3915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3915_, 0, v___x_3914_);
return v___x_3915_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f(lean_object* v_00_u03b1_3916_, lean_object* v_as_3917_, lean_object* v_lt_3918_){
_start:
{
lean_object* v___x_3919_; 
v___x_3919_ = l_Array_getMax_x3f___redArg(v_as_3917_, v_lt_3918_);
return v___x_3919_;
}
}
LEAN_EXPORT lean_object* l_Array_partition___redArg___lam__0(lean_object* v_p_3920_, lean_object* v_a_3921_, lean_object* v_x_3922_, lean_object* v___y_3923_){
_start:
{
lean_object* v_fst_3924_; lean_object* v_snd_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_3941_; 
v_fst_3924_ = lean_ctor_get(v___y_3923_, 0);
v_snd_3925_ = lean_ctor_get(v___y_3923_, 1);
v_isSharedCheck_3941_ = !lean_is_exclusive(v___y_3923_);
if (v_isSharedCheck_3941_ == 0)
{
v___x_3927_ = v___y_3923_;
v_isShared_3928_ = v_isSharedCheck_3941_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_snd_3925_);
lean_inc(v_fst_3924_);
lean_dec(v___y_3923_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_3941_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
lean_object* v___x_3929_; uint8_t v___x_3930_; 
lean_inc(v_a_3921_);
v___x_3929_ = lean_apply_1(v_p_3920_, v_a_3921_);
v___x_3930_ = lean_unbox(v___x_3929_);
if (v___x_3930_ == 0)
{
lean_object* v___x_3931_; lean_object* v___x_3933_; 
v___x_3931_ = lean_array_push(v_snd_3925_, v_a_3921_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 1, v___x_3931_);
v___x_3933_ = v___x_3927_;
goto v_reusejp_3932_;
}
else
{
lean_object* v_reuseFailAlloc_3935_; 
v_reuseFailAlloc_3935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3935_, 0, v_fst_3924_);
lean_ctor_set(v_reuseFailAlloc_3935_, 1, v___x_3931_);
v___x_3933_ = v_reuseFailAlloc_3935_;
goto v_reusejp_3932_;
}
v_reusejp_3932_:
{
lean_object* v___x_3934_; 
v___x_3934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
return v___x_3934_;
}
}
else
{
lean_object* v___x_3936_; lean_object* v___x_3938_; 
v___x_3936_ = lean_array_push(v_fst_3924_, v_a_3921_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 0, v___x_3936_);
v___x_3938_ = v___x_3927_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3940_; 
v_reuseFailAlloc_3940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3940_, 0, v___x_3936_);
lean_ctor_set(v_reuseFailAlloc_3940_, 1, v_snd_3925_);
v___x_3938_ = v_reuseFailAlloc_3940_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
lean_object* v___x_3939_; 
v___x_3939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3939_, 0, v___x_3938_);
return v___x_3939_;
}
}
}
}
}
static lean_object* _init_l_Array_partition___redArg___closed__0(void){
_start:
{
lean_object* v_bs_3942_; lean_object* v___x_3943_; 
v_bs_3942_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_3943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3943_, 0, v_bs_3942_);
lean_ctor_set(v___x_3943_, 1, v_bs_3942_);
return v___x_3943_;
}
}
LEAN_EXPORT lean_object* l_Array_partition___redArg(lean_object* v_p_3944_, lean_object* v_as_3945_){
_start:
{
lean_object* v___f_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; size_t v_sz_3949_; size_t v___x_3950_; lean_object* v___x_3951_; lean_object* v_fst_3952_; lean_object* v_snd_3953_; lean_object* v___x_3955_; uint8_t v_isShared_3956_; uint8_t v_isSharedCheck_3960_; 
v___f_3946_ = lean_alloc_closure((void*)(l_Array_partition___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3946_, 0, v_p_3944_);
v___x_3947_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3948_ = lean_obj_once(&l_Array_partition___redArg___closed__0, &l_Array_partition___redArg___closed__0_once, _init_l_Array_partition___redArg___closed__0);
v_sz_3949_ = lean_array_size(v_as_3945_);
v___x_3950_ = ((size_t)0ULL);
v___x_3951_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_3947_, v_as_3945_, v___f_3946_, v_sz_3949_, v___x_3950_, v___x_3948_);
v_fst_3952_ = lean_ctor_get(v___x_3951_, 0);
v_snd_3953_ = lean_ctor_get(v___x_3951_, 1);
v_isSharedCheck_3960_ = !lean_is_exclusive(v___x_3951_);
if (v_isSharedCheck_3960_ == 0)
{
v___x_3955_ = v___x_3951_;
v_isShared_3956_ = v_isSharedCheck_3960_;
goto v_resetjp_3954_;
}
else
{
lean_inc(v_snd_3953_);
lean_inc(v_fst_3952_);
lean_dec(v___x_3951_);
v___x_3955_ = lean_box(0);
v_isShared_3956_ = v_isSharedCheck_3960_;
goto v_resetjp_3954_;
}
v_resetjp_3954_:
{
lean_object* v___x_3958_; 
if (v_isShared_3956_ == 0)
{
v___x_3958_ = v___x_3955_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v_fst_3952_);
lean_ctor_set(v_reuseFailAlloc_3959_, 1, v_snd_3953_);
v___x_3958_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
return v___x_3958_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_partition(lean_object* v_00_u03b1_3961_, lean_object* v_p_3962_, lean_object* v_as_3963_){
_start:
{
lean_object* v___f_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; size_t v_sz_3967_; size_t v___x_3968_; lean_object* v___x_3969_; lean_object* v_fst_3970_; lean_object* v_snd_3971_; lean_object* v___x_3973_; uint8_t v_isShared_3974_; uint8_t v_isSharedCheck_3978_; 
v___f_3964_ = lean_alloc_closure((void*)(l_Array_partition___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3964_, 0, v_p_3962_);
v___x_3965_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_3966_ = lean_obj_once(&l_Array_partition___redArg___closed__0, &l_Array_partition___redArg___closed__0_once, _init_l_Array_partition___redArg___closed__0);
v_sz_3967_ = lean_array_size(v_as_3963_);
v___x_3968_ = ((size_t)0ULL);
v___x_3969_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___redArg(v___x_3965_, v_as_3963_, v___f_3964_, v_sz_3967_, v___x_3968_, v___x_3966_);
v_fst_3970_ = lean_ctor_get(v___x_3969_, 0);
v_snd_3971_ = lean_ctor_get(v___x_3969_, 1);
v_isSharedCheck_3978_ = !lean_is_exclusive(v___x_3969_);
if (v_isSharedCheck_3978_ == 0)
{
v___x_3973_ = v___x_3969_;
v_isShared_3974_ = v_isSharedCheck_3978_;
goto v_resetjp_3972_;
}
else
{
lean_inc(v_snd_3971_);
lean_inc(v_fst_3970_);
lean_dec(v___x_3969_);
v___x_3973_ = lean_box(0);
v_isShared_3974_ = v_isSharedCheck_3978_;
goto v_resetjp_3972_;
}
v_resetjp_3972_:
{
lean_object* v___x_3976_; 
if (v_isShared_3974_ == 0)
{
v___x_3976_ = v___x_3973_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v_fst_3970_);
lean_ctor_set(v_reuseFailAlloc_3977_, 1, v_snd_3971_);
v___x_3976_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
return v___x_3976_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_popWhile___redArg(lean_object* v_p_3979_, lean_object* v_as_3980_){
_start:
{
lean_object* v___x_3981_; lean_object* v___x_3982_; uint8_t v___x_3983_; 
v___x_3981_ = lean_unsigned_to_nat(0u);
v___x_3982_ = lean_array_get_size(v_as_3980_);
v___x_3983_ = lean_nat_dec_lt(v___x_3981_, v___x_3982_);
if (v___x_3983_ == 0)
{
lean_dec_ref(v_p_3979_);
return v_as_3980_;
}
else
{
lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; uint8_t v___x_3988_; 
v___x_3984_ = lean_unsigned_to_nat(1u);
v___x_3985_ = lean_nat_sub(v___x_3982_, v___x_3984_);
v___x_3986_ = lean_array_fget_borrowed(v_as_3980_, v___x_3985_);
lean_dec(v___x_3985_);
lean_inc_ref(v_p_3979_);
lean_inc(v___x_3986_);
v___x_3987_ = lean_apply_1(v_p_3979_, v___x_3986_);
v___x_3988_ = lean_unbox(v___x_3987_);
if (v___x_3988_ == 0)
{
lean_dec_ref(v_p_3979_);
return v_as_3980_;
}
else
{
lean_object* v___x_3989_; 
v___x_3989_ = lean_array_pop(v_as_3980_);
v_as_3980_ = v___x_3989_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_popWhile(lean_object* v_00_u03b1_3991_, lean_object* v_p_3992_, lean_object* v_as_3993_){
_start:
{
lean_object* v___x_3994_; 
v___x_3994_ = l_Array_popWhile___redArg(v_p_3992_, v_as_3993_);
return v___x_3994_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(lean_object* v_p_3995_, lean_object* v_as_3996_, lean_object* v_i_3997_, lean_object* v_acc_3998_){
_start:
{
lean_object* v___x_3999_; uint8_t v___x_4000_; 
v___x_3999_ = lean_array_get_size(v_as_3996_);
v___x_4000_ = lean_nat_dec_lt(v_i_3997_, v___x_3999_);
if (v___x_4000_ == 0)
{
lean_dec(v_i_3997_);
lean_dec_ref(v_p_3995_);
return v_acc_3998_;
}
else
{
lean_object* v_a_4001_; lean_object* v___x_4002_; uint8_t v___x_4003_; 
v_a_4001_ = lean_array_fget_borrowed(v_as_3996_, v_i_3997_);
lean_inc_ref(v_p_3995_);
lean_inc(v_a_4001_);
v___x_4002_ = lean_apply_1(v_p_3995_, v_a_4001_);
v___x_4003_ = lean_unbox(v___x_4002_);
if (v___x_4003_ == 0)
{
lean_dec(v_i_3997_);
lean_dec_ref(v_p_3995_);
return v_acc_3998_;
}
else
{
lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; 
v___x_4004_ = lean_unsigned_to_nat(1u);
v___x_4005_ = lean_nat_add(v_i_3997_, v___x_4004_);
lean_dec(v_i_3997_);
lean_inc(v_a_4001_);
v___x_4006_ = lean_array_push(v_acc_3998_, v_a_4001_);
v_i_3997_ = v___x_4005_;
v_acc_3998_ = v___x_4006_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___boxed(lean_object* v_p_4008_, lean_object* v_as_4009_, lean_object* v_i_4010_, lean_object* v_acc_4011_){
_start:
{
lean_object* v_res_4012_; 
v_res_4012_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(v_p_4008_, v_as_4009_, v_i_4010_, v_acc_4011_);
lean_dec_ref(v_as_4009_);
return v_res_4012_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go(lean_object* v_00_u03b1_4013_, lean_object* v_p_4014_, lean_object* v_as_4015_, lean_object* v_i_4016_, lean_object* v_acc_4017_){
_start:
{
lean_object* v___x_4018_; 
v___x_4018_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(v_p_4014_, v_as_4015_, v_i_4016_, v_acc_4017_);
return v___x_4018_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___boxed(lean_object* v_00_u03b1_4019_, lean_object* v_p_4020_, lean_object* v_as_4021_, lean_object* v_i_4022_, lean_object* v_acc_4023_){
_start:
{
lean_object* v_res_4024_; 
v_res_4024_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go(v_00_u03b1_4019_, v_p_4020_, v_as_4021_, v_i_4022_, v_acc_4023_);
lean_dec_ref(v_as_4021_);
return v_res_4024_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg(lean_object* v_p_4025_, lean_object* v_as_4026_){
_start:
{
lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___x_4027_ = lean_unsigned_to_nat(0u);
v___x_4028_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4029_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(v_p_4025_, v_as_4026_, v___x_4027_, v___x_4028_);
return v___x_4029_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg___boxed(lean_object* v_p_4030_, lean_object* v_as_4031_){
_start:
{
lean_object* v_res_4032_; 
v_res_4032_ = l_Array_takeWhile___redArg(v_p_4030_, v_as_4031_);
lean_dec_ref(v_as_4031_);
return v_res_4032_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile(lean_object* v_00_u03b1_4033_, lean_object* v_p_4034_, lean_object* v_as_4035_){
_start:
{
lean_object* v___x_4036_; 
v___x_4036_ = l_Array_takeWhile___redArg(v_p_4034_, v_as_4035_);
return v___x_4036_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile___boxed(lean_object* v_00_u03b1_4037_, lean_object* v_p_4038_, lean_object* v_as_4039_){
_start:
{
lean_object* v_res_4040_; 
v_res_4040_ = l_Array_takeWhile(v_00_u03b1_4037_, v_p_4038_, v_as_4039_);
lean_dec_ref(v_as_4039_);
return v_res_4040_;
}
}
static lean_object* _init_l_Array_eraseIdx___auto__1(void){
_start:
{
lean_object* v___x_4041_; 
v___x_4041_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_4041_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg(lean_object* v_xs_4042_, lean_object* v_i_4043_){
_start:
{
lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; uint8_t v___x_4047_; 
v___x_4044_ = lean_unsigned_to_nat(1u);
v___x_4045_ = lean_nat_add(v_i_4043_, v___x_4044_);
v___x_4046_ = lean_array_get_size(v_xs_4042_);
v___x_4047_ = lean_nat_dec_lt(v___x_4045_, v___x_4046_);
if (v___x_4047_ == 0)
{
lean_object* v___x_4048_; 
lean_dec(v___x_4045_);
lean_dec(v_i_4043_);
v___x_4048_ = lean_array_pop(v_xs_4042_);
return v___x_4048_;
}
else
{
lean_object* v_xs_x27_4049_; 
v_xs_x27_4049_ = lean_array_fswap(v_xs_4042_, v___x_4045_, v_i_4043_);
lean_dec(v_i_4043_);
v_xs_4042_ = v_xs_x27_4049_;
v_i_4043_ = v___x_4045_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx(lean_object* v_00_u03b1_4051_, lean_object* v_xs_4052_, lean_object* v_i_4053_, lean_object* v_h_4054_){
_start:
{
lean_object* v___x_4055_; 
v___x_4055_ = l_Array_eraseIdx___redArg(v_xs_4052_, v_i_4053_);
return v___x_4055_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds___redArg(lean_object* v_xs_4056_, lean_object* v_i_4057_){
_start:
{
lean_object* v___x_4058_; uint8_t v___x_4059_; 
v___x_4058_ = lean_array_get_size(v_xs_4056_);
v___x_4059_ = lean_nat_dec_lt(v_i_4057_, v___x_4058_);
if (v___x_4059_ == 0)
{
lean_dec(v_i_4057_);
return v_xs_4056_;
}
else
{
lean_object* v___x_4060_; 
v___x_4060_ = l_Array_eraseIdx___redArg(v_xs_4056_, v_i_4057_);
return v___x_4060_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds(lean_object* v_00_u03b1_4061_, lean_object* v_xs_4062_, lean_object* v_i_4063_){
_start:
{
lean_object* v___x_4064_; 
v___x_4064_ = l_Array_eraseIdxIfInBounds___redArg(v_xs_4062_, v_i_4063_);
return v___x_4064_;
}
}
static lean_object* _init_l_panic___at___00Array_eraseIdx_x21_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4065_; 
v___x_4065_ = l_Array_instInhabited(lean_box(0));
return v___x_4065_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(lean_object* v_msg_4066_){
_start:
{
lean_object* v___x_4067_; lean_object* v___x_4068_; 
v___x_4067_ = lean_obj_once(&l_panic___at___00Array_eraseIdx_x21_spec__0___redArg___closed__0, &l_panic___at___00Array_eraseIdx_x21_spec__0___redArg___closed__0_once, _init_l_panic___at___00Array_eraseIdx_x21_spec__0___redArg___closed__0);
v___x_4068_ = lean_panic_fn(v___x_4067_, v_msg_4066_);
return v___x_4068_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0(lean_object* v_00_u03b1_4069_, lean_object* v_msg_4070_){
_start:
{
lean_object* v___x_4071_; 
v___x_4071_ = l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(v_msg_4070_);
return v___x_4071_;
}
}
static lean_object* _init_l_Array_eraseIdx_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; 
v___x_4074_ = ((lean_object*)(l_Array_eraseIdx_x21___redArg___closed__1));
v___x_4075_ = lean_unsigned_to_nat(47u);
v___x_4076_ = lean_unsigned_to_nat(1808u);
v___x_4077_ = ((lean_object*)(l_Array_eraseIdx_x21___redArg___closed__0));
v___x_4078_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_4079_ = l_mkPanicMessageWithDecl(v___x_4078_, v___x_4077_, v___x_4076_, v___x_4075_, v___x_4074_);
return v___x_4079_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21___redArg(lean_object* v_xs_4080_, lean_object* v_i_4081_){
_start:
{
lean_object* v___x_4082_; uint8_t v___x_4083_; 
v___x_4082_ = lean_array_get_size(v_xs_4080_);
v___x_4083_ = lean_nat_dec_lt(v_i_4081_, v___x_4082_);
if (v___x_4083_ == 0)
{
lean_object* v___x_4084_; lean_object* v___x_4085_; 
lean_dec(v_i_4081_);
lean_dec_ref(v_xs_4080_);
v___x_4084_ = lean_obj_once(&l_Array_eraseIdx_x21___redArg___closed__2, &l_Array_eraseIdx_x21___redArg___closed__2_once, _init_l_Array_eraseIdx_x21___redArg___closed__2);
v___x_4085_ = l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(v___x_4084_);
return v___x_4085_;
}
else
{
lean_object* v___x_4086_; 
v___x_4086_ = l_Array_eraseIdx___redArg(v_xs_4080_, v_i_4081_);
return v___x_4086_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21(lean_object* v_00_u03b1_4087_, lean_object* v_xs_4088_, lean_object* v_i_4089_){
_start:
{
lean_object* v___x_4090_; 
v___x_4090_ = l_Array_eraseIdx_x21___redArg(v_xs_4088_, v_i_4089_);
return v___x_4090_;
}
}
LEAN_EXPORT lean_object* l_Array_erase___redArg(lean_object* v_inst_4091_, lean_object* v_as_4092_, lean_object* v_a_4093_){
_start:
{
lean_object* v___x_4094_; 
v___x_4094_ = l_Array_finIdxOf_x3f___redArg(v_inst_4091_, v_as_4092_, v_a_4093_);
if (lean_obj_tag(v___x_4094_) == 0)
{
return v_as_4092_;
}
else
{
lean_object* v_val_4095_; lean_object* v___x_4096_; 
v_val_4095_ = lean_ctor_get(v___x_4094_, 0);
lean_inc(v_val_4095_);
lean_dec_ref(v___x_4094_);
v___x_4096_ = l_Array_eraseIdx___redArg(v_as_4092_, v_val_4095_);
return v___x_4096_;
}
}
}
LEAN_EXPORT lean_object* l_Array_erase(lean_object* v_00_u03b1_4097_, lean_object* v_inst_4098_, lean_object* v_as_4099_, lean_object* v_a_4100_){
_start:
{
lean_object* v___x_4101_; 
v___x_4101_ = l_Array_erase___redArg(v_inst_4098_, v_as_4099_, v_a_4100_);
return v___x_4101_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseP___redArg(lean_object* v_as_4102_, lean_object* v_p_4103_){
_start:
{
lean_object* v___x_4104_; lean_object* v___x_4105_; 
v___x_4104_ = lean_unsigned_to_nat(0u);
v___x_4105_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_4103_, v_as_4102_, v___x_4104_);
if (lean_obj_tag(v___x_4105_) == 0)
{
return v_as_4102_;
}
else
{
lean_object* v_val_4106_; lean_object* v___x_4107_; 
v_val_4106_ = lean_ctor_get(v___x_4105_, 0);
lean_inc(v_val_4106_);
lean_dec_ref(v___x_4105_);
v___x_4107_ = l_Array_eraseIdx___redArg(v_as_4102_, v_val_4106_);
return v___x_4107_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseP(lean_object* v_00_u03b1_4108_, lean_object* v_as_4109_, lean_object* v_p_4110_){
_start:
{
lean_object* v___x_4111_; 
v___x_4111_ = l_Array_eraseP___redArg(v_as_4109_, v_p_4110_);
return v___x_4111_;
}
}
static lean_object* _init_l_Array_insertIdx___auto__1(void){
_start:
{
lean_object* v___x_4112_; 
v___x_4112_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_4112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(lean_object* v_i_4113_, lean_object* v_as_4114_, lean_object* v_j_4115_){
_start:
{
uint8_t v___x_4116_; 
v___x_4116_ = lean_nat_dec_lt(v_i_4113_, v_j_4115_);
if (v___x_4116_ == 0)
{
lean_dec(v_j_4115_);
return v_as_4114_;
}
else
{
lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v_as_4119_; 
v___x_4117_ = lean_unsigned_to_nat(1u);
v___x_4118_ = lean_nat_sub(v_j_4115_, v___x_4117_);
v_as_4119_ = lean_array_fswap(v_as_4114_, v___x_4118_, v_j_4115_);
lean_dec(v_j_4115_);
v_as_4114_ = v_as_4119_;
v_j_4115_ = v___x_4118_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg___boxed(lean_object* v_i_4121_, lean_object* v_as_4122_, lean_object* v_j_4123_){
_start:
{
lean_object* v_res_4124_; 
v_res_4124_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_4121_, v_as_4122_, v_j_4123_);
lean_dec(v_i_4121_);
return v_res_4124_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object* v_00_u03b1_4125_, lean_object* v_i_4126_, lean_object* v_as_4127_, lean_object* v_j_4128_){
_start:
{
lean_object* v___x_4129_; 
v___x_4129_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_4126_, v_as_4127_, v_j_4128_);
return v___x_4129_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___boxed(lean_object* v_00_u03b1_4130_, lean_object* v_i_4131_, lean_object* v_as_4132_, lean_object* v_j_4133_){
_start:
{
lean_object* v_res_4134_; 
v_res_4134_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(v_00_u03b1_4130_, v_i_4131_, v_as_4132_, v_j_4133_);
lean_dec(v_i_4131_);
return v_res_4134_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg(lean_object* v_as_4135_, lean_object* v_i_4136_, lean_object* v_a_4137_){
_start:
{
lean_object* v_j_4138_; lean_object* v_as_4139_; lean_object* v___x_4140_; 
v_j_4138_ = lean_array_get_size(v_as_4135_);
v_as_4139_ = lean_array_push(v_as_4135_, v_a_4137_);
v___x_4140_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_4136_, v_as_4139_, v_j_4138_);
return v___x_4140_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg___boxed(lean_object* v_as_4141_, lean_object* v_i_4142_, lean_object* v_a_4143_){
_start:
{
lean_object* v_res_4144_; 
v_res_4144_ = l_Array_insertIdx___redArg(v_as_4141_, v_i_4142_, v_a_4143_);
lean_dec(v_i_4142_);
return v_res_4144_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx(lean_object* v_00_u03b1_4145_, lean_object* v_as_4146_, lean_object* v_i_4147_, lean_object* v_a_4148_, lean_object* v_x_4149_){
_start:
{
lean_object* v_j_4150_; lean_object* v_as_4151_; lean_object* v___x_4152_; 
v_j_4150_ = lean_array_get_size(v_as_4146_);
v_as_4151_ = lean_array_push(v_as_4146_, v_a_4148_);
v___x_4152_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_4147_, v_as_4151_, v_j_4150_);
return v___x_4152_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx___boxed(lean_object* v_00_u03b1_4153_, lean_object* v_as_4154_, lean_object* v_i_4155_, lean_object* v_a_4156_, lean_object* v_x_4157_){
_start:
{
lean_object* v_res_4158_; 
v_res_4158_ = l_Array_insertIdx(v_00_u03b1_4153_, v_as_4154_, v_i_4155_, v_a_4156_, v_x_4157_);
lean_dec(v_i_4155_);
return v_res_4158_;
}
}
static lean_object* _init_l_Array_insertIdx_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; 
v___x_4160_ = ((lean_object*)(l_Array_eraseIdx_x21___redArg___closed__1));
v___x_4161_ = lean_unsigned_to_nat(7u);
v___x_4162_ = lean_unsigned_to_nat(1890u);
v___x_4163_ = ((lean_object*)(l_Array_insertIdx_x21___redArg___closed__0));
v___x_4164_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_4165_ = l_mkPanicMessageWithDecl(v___x_4164_, v___x_4163_, v___x_4162_, v___x_4161_, v___x_4160_);
return v___x_4165_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg(lean_object* v_as_4166_, lean_object* v_i_4167_, lean_object* v_a_4168_){
_start:
{
lean_object* v___x_4169_; uint8_t v___x_4170_; 
v___x_4169_ = lean_array_get_size(v_as_4166_);
v___x_4170_ = lean_nat_dec_le(v_i_4167_, v___x_4169_);
if (v___x_4170_ == 0)
{
lean_object* v___x_4171_; lean_object* v___x_4172_; 
lean_dec(v_a_4168_);
lean_dec_ref(v_as_4166_);
v___x_4171_ = lean_obj_once(&l_Array_insertIdx_x21___redArg___closed__1, &l_Array_insertIdx_x21___redArg___closed__1_once, _init_l_Array_insertIdx_x21___redArg___closed__1);
v___x_4172_ = l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(v___x_4171_);
return v___x_4172_;
}
else
{
lean_object* v_as_4173_; lean_object* v___x_4174_; 
v_as_4173_ = lean_array_push(v_as_4166_, v_a_4168_);
v___x_4174_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_4167_, v_as_4173_, v___x_4169_);
return v___x_4174_;
}
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg___boxed(lean_object* v_as_4175_, lean_object* v_i_4176_, lean_object* v_a_4177_){
_start:
{
lean_object* v_res_4178_; 
v_res_4178_ = l_Array_insertIdx_x21___redArg(v_as_4175_, v_i_4176_, v_a_4177_);
lean_dec(v_i_4176_);
return v_res_4178_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21(lean_object* v_00_u03b1_4179_, lean_object* v_as_4180_, lean_object* v_i_4181_, lean_object* v_a_4182_){
_start:
{
lean_object* v___x_4183_; 
v___x_4183_ = l_Array_insertIdx_x21___redArg(v_as_4180_, v_i_4181_, v_a_4182_);
return v___x_4183_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___boxed(lean_object* v_00_u03b1_4184_, lean_object* v_as_4185_, lean_object* v_i_4186_, lean_object* v_a_4187_){
_start:
{
lean_object* v_res_4188_; 
v_res_4188_ = l_Array_insertIdx_x21(v_00_u03b1_4184_, v_as_4185_, v_i_4186_, v_a_4187_);
lean_dec(v_i_4186_);
return v_res_4188_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg(lean_object* v_as_4189_, lean_object* v_i_4190_, lean_object* v_a_4191_){
_start:
{
lean_object* v___x_4192_; uint8_t v___x_4193_; 
v___x_4192_ = lean_array_get_size(v_as_4189_);
v___x_4193_ = lean_nat_dec_le(v_i_4190_, v___x_4192_);
if (v___x_4193_ == 0)
{
lean_dec(v_a_4191_);
return v_as_4189_;
}
else
{
lean_object* v_as_4194_; lean_object* v___x_4195_; 
v_as_4194_ = lean_array_push(v_as_4189_, v_a_4191_);
v___x_4195_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_4190_, v_as_4194_, v___x_4192_);
return v___x_4195_;
}
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg___boxed(lean_object* v_as_4196_, lean_object* v_i_4197_, lean_object* v_a_4198_){
_start:
{
lean_object* v_res_4199_; 
v_res_4199_ = l_Array_insertIdxIfInBounds___redArg(v_as_4196_, v_i_4197_, v_a_4198_);
lean_dec(v_i_4197_);
return v_res_4199_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds(lean_object* v_00_u03b1_4200_, lean_object* v_as_4201_, lean_object* v_i_4202_, lean_object* v_a_4203_){
_start:
{
lean_object* v___x_4204_; 
v___x_4204_ = l_Array_insertIdxIfInBounds___redArg(v_as_4201_, v_i_4202_, v_a_4203_);
return v___x_4204_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___boxed(lean_object* v_00_u03b1_4205_, lean_object* v_as_4206_, lean_object* v_i_4207_, lean_object* v_a_4208_){
_start:
{
lean_object* v_res_4209_; 
v_res_4209_ = l_Array_insertIdxIfInBounds(v_00_u03b1_4205_, v_as_4206_, v_i_4207_, v_a_4208_);
lean_dec(v_i_4207_);
return v_res_4209_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux___redArg(lean_object* v_inst_4210_, lean_object* v_as_4211_, lean_object* v_bs_4212_, lean_object* v_i_4213_){
_start:
{
lean_object* v___x_4214_; uint8_t v___x_4215_; 
v___x_4214_ = lean_array_get_size(v_as_4211_);
v___x_4215_ = lean_nat_dec_lt(v_i_4213_, v___x_4214_);
if (v___x_4215_ == 0)
{
uint8_t v___x_4216_; 
lean_dec(v_i_4213_);
lean_dec_ref(v_inst_4210_);
v___x_4216_ = 1;
return v___x_4216_;
}
else
{
lean_object* v_a_4217_; lean_object* v_b_4218_; lean_object* v___x_4219_; uint8_t v___x_4220_; 
v_a_4217_ = lean_array_fget_borrowed(v_as_4211_, v_i_4213_);
v_b_4218_ = lean_array_fget_borrowed(v_bs_4212_, v_i_4213_);
lean_inc_ref(v_inst_4210_);
lean_inc(v_b_4218_);
lean_inc(v_a_4217_);
v___x_4219_ = lean_apply_2(v_inst_4210_, v_a_4217_, v_b_4218_);
v___x_4220_ = lean_unbox(v___x_4219_);
if (v___x_4220_ == 0)
{
uint8_t v___x_4221_; 
lean_dec(v_i_4213_);
lean_dec_ref(v_inst_4210_);
v___x_4221_ = lean_unbox(v___x_4219_);
return v___x_4221_;
}
else
{
lean_object* v___x_4222_; lean_object* v___x_4223_; 
v___x_4222_ = lean_unsigned_to_nat(1u);
v___x_4223_ = lean_nat_add(v_i_4213_, v___x_4222_);
lean_dec(v_i_4213_);
v_i_4213_ = v___x_4223_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___redArg___boxed(lean_object* v_inst_4225_, lean_object* v_as_4226_, lean_object* v_bs_4227_, lean_object* v_i_4228_){
_start:
{
uint8_t v_res_4229_; lean_object* v_r_4230_; 
v_res_4229_ = l_Array_isPrefixOfAux___redArg(v_inst_4225_, v_as_4226_, v_bs_4227_, v_i_4228_);
lean_dec_ref(v_bs_4227_);
lean_dec_ref(v_as_4226_);
v_r_4230_ = lean_box(v_res_4229_);
return v_r_4230_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux(lean_object* v_00_u03b1_4231_, lean_object* v_inst_4232_, lean_object* v_as_4233_, lean_object* v_bs_4234_, lean_object* v_hle_4235_, lean_object* v_i_4236_){
_start:
{
uint8_t v___x_4237_; 
v___x_4237_ = l_Array_isPrefixOfAux___redArg(v_inst_4232_, v_as_4233_, v_bs_4234_, v_i_4236_);
return v___x_4237_;
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___boxed(lean_object* v_00_u03b1_4238_, lean_object* v_inst_4239_, lean_object* v_as_4240_, lean_object* v_bs_4241_, lean_object* v_hle_4242_, lean_object* v_i_4243_){
_start:
{
uint8_t v_res_4244_; lean_object* v_r_4245_; 
v_res_4244_ = l_Array_isPrefixOfAux(v_00_u03b1_4238_, v_inst_4239_, v_as_4240_, v_bs_4241_, v_hle_4242_, v_i_4243_);
lean_dec_ref(v_bs_4241_);
lean_dec_ref(v_as_4240_);
v_r_4245_ = lean_box(v_res_4244_);
return v_r_4245_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOf___redArg(lean_object* v_inst_4246_, lean_object* v_as_4247_, lean_object* v_bs_4248_){
_start:
{
lean_object* v___x_4249_; lean_object* v___x_4250_; uint8_t v___x_4251_; 
v___x_4249_ = lean_array_get_size(v_as_4247_);
v___x_4250_ = lean_array_get_size(v_bs_4248_);
v___x_4251_ = lean_nat_dec_le(v___x_4249_, v___x_4250_);
if (v___x_4251_ == 0)
{
lean_dec_ref(v_inst_4246_);
return v___x_4251_;
}
else
{
lean_object* v___x_4252_; uint8_t v___x_4253_; 
v___x_4252_ = lean_unsigned_to_nat(0u);
v___x_4253_ = l_Array_isPrefixOfAux___redArg(v_inst_4246_, v_as_4247_, v_bs_4248_, v___x_4252_);
return v___x_4253_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOf___redArg___boxed(lean_object* v_inst_4254_, lean_object* v_as_4255_, lean_object* v_bs_4256_){
_start:
{
uint8_t v_res_4257_; lean_object* v_r_4258_; 
v_res_4257_ = l_Array_isPrefixOf___redArg(v_inst_4254_, v_as_4255_, v_bs_4256_);
lean_dec_ref(v_bs_4256_);
lean_dec_ref(v_as_4255_);
v_r_4258_ = lean_box(v_res_4257_);
return v_r_4258_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOf(lean_object* v_00_u03b1_4259_, lean_object* v_inst_4260_, lean_object* v_as_4261_, lean_object* v_bs_4262_){
_start:
{
uint8_t v___x_4263_; 
v___x_4263_ = l_Array_isPrefixOf___redArg(v_inst_4260_, v_as_4261_, v_bs_4262_);
return v___x_4263_;
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOf___boxed(lean_object* v_00_u03b1_4264_, lean_object* v_inst_4265_, lean_object* v_as_4266_, lean_object* v_bs_4267_){
_start:
{
uint8_t v_res_4268_; lean_object* v_r_4269_; 
v_res_4268_ = l_Array_isPrefixOf(v_00_u03b1_4264_, v_inst_4265_, v_as_4266_, v_bs_4267_);
lean_dec_ref(v_bs_4267_);
lean_dec_ref(v_as_4266_);
v_r_4269_ = lean_box(v_res_4268_);
return v_r_4269_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___redArg___lam__0___boxed(lean_object* v_i_4270_, lean_object* v_cs_4271_, lean_object* v_inst_4272_, lean_object* v_as_4273_, lean_object* v_bs_4274_, lean_object* v_f_4275_, lean_object* v_____do__lift_4276_){
_start:
{
lean_object* v_res_4277_; 
v_res_4277_ = l_Array_zipWithMAux___redArg___lam__0(v_i_4270_, v_cs_4271_, v_inst_4272_, v_as_4273_, v_bs_4274_, v_f_4275_, v_____do__lift_4276_);
lean_dec(v_i_4270_);
return v_res_4277_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___redArg(lean_object* v_inst_4278_, lean_object* v_as_4279_, lean_object* v_bs_4280_, lean_object* v_f_4281_, lean_object* v_i_4282_, lean_object* v_cs_4283_){
_start:
{
lean_object* v___x_4284_; uint8_t v___x_4285_; 
v___x_4284_ = lean_array_get_size(v_as_4279_);
v___x_4285_ = lean_nat_dec_lt(v_i_4282_, v___x_4284_);
if (v___x_4285_ == 0)
{
lean_object* v_toApplicative_4286_; lean_object* v_toPure_4287_; lean_object* v___x_4288_; 
lean_dec(v_i_4282_);
lean_dec(v_f_4281_);
lean_dec_ref(v_bs_4280_);
lean_dec_ref(v_as_4279_);
v_toApplicative_4286_ = lean_ctor_get(v_inst_4278_, 0);
lean_inc_ref(v_toApplicative_4286_);
lean_dec_ref(v_inst_4278_);
v_toPure_4287_ = lean_ctor_get(v_toApplicative_4286_, 1);
lean_inc(v_toPure_4287_);
lean_dec_ref(v_toApplicative_4286_);
v___x_4288_ = lean_apply_2(v_toPure_4287_, lean_box(0), v_cs_4283_);
return v___x_4288_;
}
else
{
lean_object* v___x_4289_; uint8_t v___x_4290_; 
v___x_4289_ = lean_array_get_size(v_bs_4280_);
v___x_4290_ = lean_nat_dec_lt(v_i_4282_, v___x_4289_);
if (v___x_4290_ == 0)
{
lean_object* v_toApplicative_4291_; lean_object* v_toPure_4292_; lean_object* v___x_4293_; 
lean_dec(v_i_4282_);
lean_dec(v_f_4281_);
lean_dec_ref(v_bs_4280_);
lean_dec_ref(v_as_4279_);
v_toApplicative_4291_ = lean_ctor_get(v_inst_4278_, 0);
lean_inc_ref(v_toApplicative_4291_);
lean_dec_ref(v_inst_4278_);
v_toPure_4292_ = lean_ctor_get(v_toApplicative_4291_, 1);
lean_inc(v_toPure_4292_);
lean_dec_ref(v_toApplicative_4291_);
v___x_4293_ = lean_apply_2(v_toPure_4292_, lean_box(0), v_cs_4283_);
return v___x_4293_;
}
else
{
lean_object* v_toBind_4294_; lean_object* v___f_4295_; lean_object* v_a_4296_; lean_object* v_b_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; 
v_toBind_4294_ = lean_ctor_get(v_inst_4278_, 1);
lean_inc(v_toBind_4294_);
lean_inc(v_f_4281_);
lean_inc_ref(v_bs_4280_);
lean_inc_ref(v_as_4279_);
lean_inc(v_i_4282_);
v___f_4295_ = lean_alloc_closure((void*)(l_Array_zipWithMAux___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_4295_, 0, v_i_4282_);
lean_closure_set(v___f_4295_, 1, v_cs_4283_);
lean_closure_set(v___f_4295_, 2, v_inst_4278_);
lean_closure_set(v___f_4295_, 3, v_as_4279_);
lean_closure_set(v___f_4295_, 4, v_bs_4280_);
lean_closure_set(v___f_4295_, 5, v_f_4281_);
v_a_4296_ = lean_array_fget(v_as_4279_, v_i_4282_);
lean_dec_ref(v_as_4279_);
v_b_4297_ = lean_array_fget(v_bs_4280_, v_i_4282_);
lean_dec(v_i_4282_);
lean_dec_ref(v_bs_4280_);
v___x_4298_ = lean_apply_2(v_f_4281_, v_a_4296_, v_b_4297_);
v___x_4299_ = lean_apply_4(v_toBind_4294_, lean_box(0), lean_box(0), v___x_4298_, v___f_4295_);
return v___x_4299_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___redArg___lam__0(lean_object* v_i_4300_, lean_object* v_cs_4301_, lean_object* v_inst_4302_, lean_object* v_as_4303_, lean_object* v_bs_4304_, lean_object* v_f_4305_, lean_object* v_____do__lift_4306_){
_start:
{
lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; 
v___x_4307_ = lean_unsigned_to_nat(1u);
v___x_4308_ = lean_nat_add(v_i_4300_, v___x_4307_);
v___x_4309_ = lean_array_push(v_cs_4301_, v_____do__lift_4306_);
v___x_4310_ = l_Array_zipWithMAux___redArg(v_inst_4302_, v_as_4303_, v_bs_4304_, v_f_4305_, v___x_4308_, v___x_4309_);
return v___x_4310_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux(lean_object* v_00_u03b1_4311_, lean_object* v_00_u03b2_4312_, lean_object* v_00_u03b3_4313_, lean_object* v_m_4314_, lean_object* v_inst_4315_, lean_object* v_as_4316_, lean_object* v_bs_4317_, lean_object* v_f_4318_, lean_object* v_i_4319_, lean_object* v_cs_4320_){
_start:
{
lean_object* v___x_4321_; 
v___x_4321_ = l_Array_zipWithMAux___redArg(v_inst_4315_, v_as_4316_, v_bs_4317_, v_f_4318_, v_i_4319_, v_cs_4320_);
return v___x_4321_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWith___redArg(lean_object* v_f_4322_, lean_object* v_as_4323_, lean_object* v_bs_4324_){
_start:
{
lean_object* v___f_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; 
v___f_4325_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4325_, 0, v_f_4322_);
v___x_4326_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_4327_ = lean_unsigned_to_nat(0u);
v___x_4328_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4329_ = l_Array_zipWithMAux___redArg(v___x_4326_, v_as_4323_, v_bs_4324_, v___f_4325_, v___x_4327_, v___x_4328_);
return v___x_4329_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWith(lean_object* v_00_u03b1_4330_, lean_object* v_00_u03b2_4331_, lean_object* v_00_u03b3_4332_, lean_object* v_f_4333_, lean_object* v_as_4334_, lean_object* v_bs_4335_){
_start:
{
lean_object* v___f_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; 
v___f_4336_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4336_, 0, v_f_4333_);
v___x_4337_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_4338_ = lean_unsigned_to_nat(0u);
v___x_4339_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4340_ = l_Array_zipWithMAux___redArg(v___x_4337_, v_as_4334_, v_bs_4335_, v___f_4336_, v___x_4338_, v___x_4339_);
return v___x_4340_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(lean_object* v_as_4341_, lean_object* v_bs_4342_, lean_object* v_i_4343_, lean_object* v_cs_4344_){
_start:
{
lean_object* v___x_4345_; uint8_t v___x_4346_; 
v___x_4345_ = lean_array_get_size(v_as_4341_);
v___x_4346_ = lean_nat_dec_lt(v_i_4343_, v___x_4345_);
if (v___x_4346_ == 0)
{
lean_dec(v_i_4343_);
return v_cs_4344_;
}
else
{
lean_object* v___x_4347_; uint8_t v___x_4348_; 
v___x_4347_ = lean_array_get_size(v_bs_4342_);
v___x_4348_ = lean_nat_dec_lt(v_i_4343_, v___x_4347_);
if (v___x_4348_ == 0)
{
lean_dec(v_i_4343_);
return v_cs_4344_;
}
else
{
lean_object* v_a_4349_; lean_object* v_b_4350_; lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; 
v_a_4349_ = lean_array_fget_borrowed(v_as_4341_, v_i_4343_);
v_b_4350_ = lean_array_fget_borrowed(v_bs_4342_, v_i_4343_);
lean_inc(v_b_4350_);
lean_inc(v_a_4349_);
v___x_4351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4351_, 0, v_a_4349_);
lean_ctor_set(v___x_4351_, 1, v_b_4350_);
v___x_4352_ = lean_unsigned_to_nat(1u);
v___x_4353_ = lean_nat_add(v_i_4343_, v___x_4352_);
lean_dec(v_i_4343_);
v___x_4354_ = lean_array_push(v_cs_4344_, v___x_4351_);
v_i_4343_ = v___x_4353_;
v_cs_4344_ = v___x_4354_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___boxed(lean_object* v_as_4356_, lean_object* v_bs_4357_, lean_object* v_i_4358_, lean_object* v_cs_4359_){
_start:
{
lean_object* v_res_4360_; 
v_res_4360_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(v_as_4356_, v_bs_4357_, v_i_4358_, v_cs_4359_);
lean_dec_ref(v_bs_4357_);
lean_dec_ref(v_as_4356_);
return v_res_4360_;
}
}
LEAN_EXPORT lean_object* l_Array_zip___redArg(lean_object* v_as_4363_, lean_object* v_bs_4364_){
_start:
{
lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; 
v___x_4365_ = lean_unsigned_to_nat(0u);
v___x_4366_ = ((lean_object*)(l_Array_zip___redArg___closed__0));
v___x_4367_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(v_as_4363_, v_bs_4364_, v___x_4365_, v___x_4366_);
return v___x_4367_;
}
}
LEAN_EXPORT lean_object* l_Array_zip___redArg___boxed(lean_object* v_as_4368_, lean_object* v_bs_4369_){
_start:
{
lean_object* v_res_4370_; 
v_res_4370_ = l_Array_zip___redArg(v_as_4368_, v_bs_4369_);
lean_dec_ref(v_bs_4369_);
lean_dec_ref(v_as_4368_);
return v_res_4370_;
}
}
LEAN_EXPORT lean_object* l_Array_zip(lean_object* v_00_u03b1_4371_, lean_object* v_00_u03b2_4372_, lean_object* v_as_4373_, lean_object* v_bs_4374_){
_start:
{
lean_object* v___x_4375_; 
v___x_4375_ = l_Array_zip___redArg(v_as_4373_, v_bs_4374_);
return v___x_4375_;
}
}
LEAN_EXPORT lean_object* l_Array_zip___boxed(lean_object* v_00_u03b1_4376_, lean_object* v_00_u03b2_4377_, lean_object* v_as_4378_, lean_object* v_bs_4379_){
_start:
{
lean_object* v_res_4380_; 
v_res_4380_ = l_Array_zip(v_00_u03b1_4376_, v_00_u03b2_4377_, v_as_4378_, v_bs_4379_);
lean_dec_ref(v_bs_4379_);
lean_dec_ref(v_as_4378_);
return v_res_4380_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0(lean_object* v_00_u03b1_4381_, lean_object* v_00_u03b2_4382_, lean_object* v_as_4383_, lean_object* v_bs_4384_, lean_object* v_i_4385_, lean_object* v_cs_4386_){
_start:
{
lean_object* v___x_4387_; 
v___x_4387_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(v_as_4383_, v_bs_4384_, v_i_4385_, v_cs_4386_);
return v___x_4387_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___boxed(lean_object* v_00_u03b1_4388_, lean_object* v_00_u03b2_4389_, lean_object* v_as_4390_, lean_object* v_bs_4391_, lean_object* v_i_4392_, lean_object* v_cs_4393_){
_start:
{
lean_object* v_res_4394_; 
v_res_4394_ = l_Array_zipWithMAux___at___00Array_zip_spec__0(v_00_u03b1_4388_, v_00_u03b2_4389_, v_as_4390_, v_bs_4391_, v_i_4392_, v_cs_4393_);
lean_dec_ref(v_bs_4391_);
lean_dec_ref(v_as_4390_);
return v_res_4394_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(lean_object* v_f_4395_, lean_object* v_as_4396_, lean_object* v_bs_4397_, lean_object* v_i_4398_, lean_object* v_cs_4399_){
_start:
{
lean_object* v___y_4401_; lean_object* v___y_4402_; lean_object* v___y_4409_; lean_object* v___y_4416_; lean_object* v___x_4423_; lean_object* v___x_4424_; uint8_t v___x_4425_; 
v___x_4423_ = lean_array_get_size(v_as_4396_);
v___x_4424_ = lean_array_get_size(v_bs_4397_);
v___x_4425_ = lean_nat_dec_le(v___x_4423_, v___x_4424_);
if (v___x_4425_ == 0)
{
v___y_4416_ = v___x_4423_;
goto v___jp_4415_;
}
else
{
v___y_4416_ = v___x_4424_;
goto v___jp_4415_;
}
v___jp_4400_:
{
lean_object* v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4403_ = lean_unsigned_to_nat(1u);
v___x_4404_ = lean_nat_add(v_i_4398_, v___x_4403_);
lean_dec(v_i_4398_);
lean_inc(v_f_4395_);
v___x_4405_ = lean_apply_2(v_f_4395_, v___y_4401_, v___y_4402_);
v___x_4406_ = lean_array_push(v_cs_4399_, v___x_4405_);
v_i_4398_ = v___x_4404_;
v_cs_4399_ = v___x_4406_;
goto _start;
}
v___jp_4408_:
{
lean_object* v___x_4410_; uint8_t v___x_4411_; 
v___x_4410_ = lean_array_get_size(v_bs_4397_);
v___x_4411_ = lean_nat_dec_lt(v_i_4398_, v___x_4410_);
if (v___x_4411_ == 0)
{
lean_object* v___x_4412_; 
v___x_4412_ = lean_box(0);
v___y_4401_ = v___y_4409_;
v___y_4402_ = v___x_4412_;
goto v___jp_4400_;
}
else
{
lean_object* v___x_4413_; lean_object* v___x_4414_; 
v___x_4413_ = lean_array_fget_borrowed(v_bs_4397_, v_i_4398_);
lean_inc(v___x_4413_);
v___x_4414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4414_, 0, v___x_4413_);
v___y_4401_ = v___y_4409_;
v___y_4402_ = v___x_4414_;
goto v___jp_4400_;
}
}
v___jp_4415_:
{
uint8_t v___x_4417_; 
v___x_4417_ = lean_nat_dec_lt(v_i_4398_, v___y_4416_);
lean_dec(v___y_4416_);
if (v___x_4417_ == 0)
{
lean_dec(v_i_4398_);
lean_dec(v_f_4395_);
return v_cs_4399_;
}
else
{
lean_object* v___x_4418_; uint8_t v___x_4419_; 
v___x_4418_ = lean_array_get_size(v_as_4396_);
v___x_4419_ = lean_nat_dec_lt(v_i_4398_, v___x_4418_);
if (v___x_4419_ == 0)
{
lean_object* v___x_4420_; 
v___x_4420_ = lean_box(0);
v___y_4409_ = v___x_4420_;
goto v___jp_4408_;
}
else
{
lean_object* v___x_4421_; lean_object* v___x_4422_; 
v___x_4421_ = lean_array_fget_borrowed(v_as_4396_, v_i_4398_);
lean_inc(v___x_4421_);
v___x_4422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4422_, 0, v___x_4421_);
v___y_4409_ = v___x_4422_;
goto v___jp_4408_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg___boxed(lean_object* v_f_4426_, lean_object* v_as_4427_, lean_object* v_bs_4428_, lean_object* v_i_4429_, lean_object* v_cs_4430_){
_start:
{
lean_object* v_res_4431_; 
v_res_4431_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(v_f_4426_, v_as_4427_, v_bs_4428_, v_i_4429_, v_cs_4430_);
lean_dec_ref(v_bs_4428_);
lean_dec_ref(v_as_4427_);
return v_res_4431_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go(lean_object* v_00_u03b1_4432_, lean_object* v_00_u03b2_4433_, lean_object* v_00_u03b3_4434_, lean_object* v_f_4435_, lean_object* v_as_4436_, lean_object* v_bs_4437_, lean_object* v_i_4438_, lean_object* v_cs_4439_){
_start:
{
lean_object* v___x_4440_; 
v___x_4440_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(v_f_4435_, v_as_4436_, v_bs_4437_, v_i_4438_, v_cs_4439_);
return v___x_4440_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___boxed(lean_object* v_00_u03b1_4441_, lean_object* v_00_u03b2_4442_, lean_object* v_00_u03b3_4443_, lean_object* v_f_4444_, lean_object* v_as_4445_, lean_object* v_bs_4446_, lean_object* v_i_4447_, lean_object* v_cs_4448_){
_start:
{
lean_object* v_res_4449_; 
v_res_4449_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go(v_00_u03b1_4441_, v_00_u03b2_4442_, v_00_u03b3_4443_, v_f_4444_, v_as_4445_, v_bs_4446_, v_i_4447_, v_cs_4448_);
lean_dec_ref(v_bs_4446_);
lean_dec_ref(v_as_4445_);
return v_res_4449_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg(lean_object* v_f_4450_, lean_object* v_as_4451_, lean_object* v_bs_4452_){
_start:
{
lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; 
v___x_4453_ = lean_unsigned_to_nat(0u);
v___x_4454_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4455_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(v_f_4450_, v_as_4451_, v_bs_4452_, v___x_4453_, v___x_4454_);
return v___x_4455_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg___boxed(lean_object* v_f_4456_, lean_object* v_as_4457_, lean_object* v_bs_4458_){
_start:
{
lean_object* v_res_4459_; 
v_res_4459_ = l_Array_zipWithAll___redArg(v_f_4456_, v_as_4457_, v_bs_4458_);
lean_dec_ref(v_bs_4458_);
lean_dec_ref(v_as_4457_);
return v_res_4459_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll(lean_object* v_00_u03b1_4460_, lean_object* v_00_u03b2_4461_, lean_object* v_00_u03b3_4462_, lean_object* v_f_4463_, lean_object* v_as_4464_, lean_object* v_bs_4465_){
_start:
{
lean_object* v___x_4466_; 
v___x_4466_ = l_Array_zipWithAll___redArg(v_f_4463_, v_as_4464_, v_bs_4465_);
return v___x_4466_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll___boxed(lean_object* v_00_u03b1_4467_, lean_object* v_00_u03b2_4468_, lean_object* v_00_u03b3_4469_, lean_object* v_f_4470_, lean_object* v_as_4471_, lean_object* v_bs_4472_){
_start:
{
lean_object* v_res_4473_; 
v_res_4473_ = l_Array_zipWithAll(v_00_u03b1_4467_, v_00_u03b2_4468_, v_00_u03b3_4469_, v_f_4470_, v_as_4471_, v_bs_4472_);
lean_dec_ref(v_bs_4472_);
lean_dec_ref(v_as_4471_);
return v_res_4473_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithM___redArg(lean_object* v_inst_4474_, lean_object* v_f_4475_, lean_object* v_as_4476_, lean_object* v_bs_4477_){
_start:
{
lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; 
v___x_4478_ = lean_unsigned_to_nat(0u);
v___x_4479_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4480_ = l_Array_zipWithMAux___redArg(v_inst_4474_, v_as_4476_, v_bs_4477_, v_f_4475_, v___x_4478_, v___x_4479_);
return v___x_4480_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithM(lean_object* v_00_u03b1_4481_, lean_object* v_00_u03b2_4482_, lean_object* v_00_u03b3_4483_, lean_object* v_m_4484_, lean_object* v_inst_4485_, lean_object* v_f_4486_, lean_object* v_as_4487_, lean_object* v_bs_4488_){
_start:
{
lean_object* v___x_4489_; lean_object* v___x_4490_; lean_object* v___x_4491_; 
v___x_4489_ = lean_unsigned_to_nat(0u);
v___x_4490_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4491_ = l_Array_zipWithMAux___redArg(v_inst_4485_, v_as_4487_, v_bs_4488_, v_f_4486_, v___x_4489_, v___x_4490_);
return v___x_4491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg(lean_object* v_as_4492_, size_t v_i_4493_, size_t v_stop_4494_, lean_object* v_b_4495_){
_start:
{
uint8_t v___x_4496_; 
v___x_4496_ = lean_usize_dec_eq(v_i_4493_, v_stop_4494_);
if (v___x_4496_ == 0)
{
lean_object* v_fst_4497_; lean_object* v_snd_4498_; lean_object* v___x_4499_; lean_object* v_fst_4500_; lean_object* v_snd_4501_; lean_object* v___x_4503_; uint8_t v_isShared_4504_; uint8_t v_isSharedCheck_4513_; 
v_fst_4497_ = lean_ctor_get(v_b_4495_, 0);
lean_inc(v_fst_4497_);
v_snd_4498_ = lean_ctor_get(v_b_4495_, 1);
lean_inc(v_snd_4498_);
lean_dec_ref(v_b_4495_);
v___x_4499_ = lean_array_uget(v_as_4492_, v_i_4493_);
v_fst_4500_ = lean_ctor_get(v___x_4499_, 0);
v_snd_4501_ = lean_ctor_get(v___x_4499_, 1);
v_isSharedCheck_4513_ = !lean_is_exclusive(v___x_4499_);
if (v_isSharedCheck_4513_ == 0)
{
v___x_4503_ = v___x_4499_;
v_isShared_4504_ = v_isSharedCheck_4513_;
goto v_resetjp_4502_;
}
else
{
lean_inc(v_snd_4501_);
lean_inc(v_fst_4500_);
lean_dec(v___x_4499_);
v___x_4503_ = lean_box(0);
v_isShared_4504_ = v_isSharedCheck_4513_;
goto v_resetjp_4502_;
}
v_resetjp_4502_:
{
lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4508_; 
v___x_4505_ = lean_array_push(v_fst_4497_, v_fst_4500_);
v___x_4506_ = lean_array_push(v_snd_4498_, v_snd_4501_);
if (v_isShared_4504_ == 0)
{
lean_ctor_set(v___x_4503_, 1, v___x_4506_);
lean_ctor_set(v___x_4503_, 0, v___x_4505_);
v___x_4508_ = v___x_4503_;
goto v_reusejp_4507_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v___x_4505_);
lean_ctor_set(v_reuseFailAlloc_4512_, 1, v___x_4506_);
v___x_4508_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4507_;
}
v_reusejp_4507_:
{
size_t v___x_4509_; size_t v___x_4510_; 
v___x_4509_ = ((size_t)1ULL);
v___x_4510_ = lean_usize_add(v_i_4493_, v___x_4509_);
v_i_4493_ = v___x_4510_;
v_b_4495_ = v___x_4508_;
goto _start;
}
}
}
else
{
return v_b_4495_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg___boxed(lean_object* v_as_4514_, lean_object* v_i_4515_, lean_object* v_stop_4516_, lean_object* v_b_4517_){
_start:
{
size_t v_i_boxed_4518_; size_t v_stop_boxed_4519_; lean_object* v_res_4520_; 
v_i_boxed_4518_ = lean_unbox_usize(v_i_4515_);
lean_dec(v_i_4515_);
v_stop_boxed_4519_ = lean_unbox_usize(v_stop_4516_);
lean_dec(v_stop_4516_);
v_res_4520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg(v_as_4514_, v_i_boxed_4518_, v_stop_boxed_4519_, v_b_4517_);
lean_dec_ref(v_as_4514_);
return v_res_4520_;
}
}
LEAN_EXPORT lean_object* l_Array_unzip___redArg(lean_object* v_as_4521_){
_start:
{
lean_object* v___x_4522_; lean_object* v___x_4523_; lean_object* v___x_4524_; uint8_t v___x_4525_; 
v___x_4522_ = lean_unsigned_to_nat(0u);
v___x_4523_ = lean_obj_once(&l_Array_partition___redArg___closed__0, &l_Array_partition___redArg___closed__0_once, _init_l_Array_partition___redArg___closed__0);
v___x_4524_ = lean_array_get_size(v_as_4521_);
v___x_4525_ = lean_nat_dec_lt(v___x_4522_, v___x_4524_);
if (v___x_4525_ == 0)
{
return v___x_4523_;
}
else
{
uint8_t v___x_4526_; 
v___x_4526_ = lean_nat_dec_le(v___x_4524_, v___x_4524_);
if (v___x_4526_ == 0)
{
if (v___x_4525_ == 0)
{
return v___x_4523_;
}
else
{
size_t v___x_4527_; size_t v___x_4528_; lean_object* v___x_4529_; 
v___x_4527_ = ((size_t)0ULL);
v___x_4528_ = lean_usize_of_nat(v___x_4524_);
v___x_4529_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg(v_as_4521_, v___x_4527_, v___x_4528_, v___x_4523_);
return v___x_4529_;
}
}
else
{
size_t v___x_4530_; size_t v___x_4531_; lean_object* v___x_4532_; 
v___x_4530_ = ((size_t)0ULL);
v___x_4531_ = lean_usize_of_nat(v___x_4524_);
v___x_4532_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg(v_as_4521_, v___x_4530_, v___x_4531_, v___x_4523_);
return v___x_4532_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_unzip___redArg___boxed(lean_object* v_as_4533_){
_start:
{
lean_object* v_res_4534_; 
v_res_4534_ = l_Array_unzip___redArg(v_as_4533_);
lean_dec_ref(v_as_4533_);
return v_res_4534_;
}
}
LEAN_EXPORT lean_object* l_Array_unzip(lean_object* v_00_u03b1_4535_, lean_object* v_00_u03b2_4536_, lean_object* v_as_4537_){
_start:
{
lean_object* v___x_4538_; 
v___x_4538_ = l_Array_unzip___redArg(v_as_4537_);
return v___x_4538_;
}
}
LEAN_EXPORT lean_object* l_Array_unzip___boxed(lean_object* v_00_u03b1_4539_, lean_object* v_00_u03b2_4540_, lean_object* v_as_4541_){
_start:
{
lean_object* v_res_4542_; 
v_res_4542_ = l_Array_unzip(v_00_u03b1_4539_, v_00_u03b2_4540_, v_as_4541_);
lean_dec_ref(v_as_4541_);
return v_res_4542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0(lean_object* v_00_u03b1_4543_, lean_object* v_00_u03b2_4544_, lean_object* v_as_4545_, size_t v_i_4546_, size_t v_stop_4547_, lean_object* v_b_4548_){
_start:
{
lean_object* v___x_4549_; 
v___x_4549_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___redArg(v_as_4545_, v_i_4546_, v_stop_4547_, v_b_4548_);
return v___x_4549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___boxed(lean_object* v_00_u03b1_4550_, lean_object* v_00_u03b2_4551_, lean_object* v_as_4552_, lean_object* v_i_4553_, lean_object* v_stop_4554_, lean_object* v_b_4555_){
_start:
{
size_t v_i_boxed_4556_; size_t v_stop_boxed_4557_; lean_object* v_res_4558_; 
v_i_boxed_4556_ = lean_unbox_usize(v_i_4553_);
lean_dec(v_i_4553_);
v_stop_boxed_4557_ = lean_unbox_usize(v_stop_4554_);
lean_dec(v_stop_4554_);
v_res_4558_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0(v_00_u03b1_4550_, v_00_u03b2_4551_, v_as_4552_, v_i_boxed_4556_, v_stop_boxed_4557_, v_b_4555_);
lean_dec_ref(v_as_4552_);
return v_res_4558_;
}
}
LEAN_EXPORT lean_object* l_Array_replace___redArg(lean_object* v_inst_4559_, lean_object* v_xs_4560_, lean_object* v_a_4561_, lean_object* v_b_4562_){
_start:
{
lean_object* v___x_4563_; 
v___x_4563_ = l_Array_finIdxOf_x3f___redArg(v_inst_4559_, v_xs_4560_, v_a_4561_);
if (lean_obj_tag(v___x_4563_) == 0)
{
lean_dec(v_b_4562_);
return v_xs_4560_;
}
else
{
lean_object* v_val_4564_; lean_object* v___x_4565_; 
v_val_4564_ = lean_ctor_get(v___x_4563_, 0);
lean_inc(v_val_4564_);
lean_dec_ref(v___x_4563_);
v___x_4565_ = lean_array_fset(v_xs_4560_, v_val_4564_, v_b_4562_);
lean_dec(v_val_4564_);
return v___x_4565_;
}
}
}
LEAN_EXPORT lean_object* l_Array_replace(lean_object* v_00_u03b1_4566_, lean_object* v_inst_4567_, lean_object* v_xs_4568_, lean_object* v_a_4569_, lean_object* v_b_4570_){
_start:
{
lean_object* v___x_4571_; 
v___x_4571_ = l_Array_replace___redArg(v_inst_4567_, v_xs_4568_, v_a_4569_, v_b_4570_);
return v___x_4571_;
}
}
LEAN_EXPORT lean_object* l_Array_instLT(lean_object* v_00_u03b1_4572_, lean_object* v_inst_4573_){
_start:
{
lean_object* v___x_4574_; 
v___x_4574_ = lean_box(0);
return v___x_4574_;
}
}
LEAN_EXPORT lean_object* l_Array_instLE(lean_object* v_00_u03b1_4575_, lean_object* v_inst_4576_){
_start:
{
lean_object* v___x_4577_; 
v___x_4577_ = lean_box(0);
return v___x_4577_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad___redArg(lean_object* v_n_4578_, lean_object* v_a_4579_, lean_object* v_xs_4580_){
_start:
{
lean_object* v___x_4581_; lean_object* v___x_4582_; lean_object* v___x_4583_; lean_object* v___x_4584_; 
v___x_4581_ = lean_array_get_size(v_xs_4580_);
v___x_4582_ = lean_nat_sub(v_n_4578_, v___x_4581_);
v___x_4583_ = lean_mk_array(v___x_4582_, v_a_4579_);
v___x_4584_ = l_Array_append___redArg(v___x_4583_, v_xs_4580_);
return v___x_4584_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad___redArg___boxed(lean_object* v_n_4585_, lean_object* v_a_4586_, lean_object* v_xs_4587_){
_start:
{
lean_object* v_res_4588_; 
v_res_4588_ = l_Array_leftpad___redArg(v_n_4585_, v_a_4586_, v_xs_4587_);
lean_dec_ref(v_xs_4587_);
lean_dec(v_n_4585_);
return v_res_4588_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad(lean_object* v_00_u03b1_4589_, lean_object* v_n_4590_, lean_object* v_a_4591_, lean_object* v_xs_4592_){
_start:
{
lean_object* v___x_4593_; 
v___x_4593_ = l_Array_leftpad___redArg(v_n_4590_, v_a_4591_, v_xs_4592_);
return v___x_4593_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad___boxed(lean_object* v_00_u03b1_4594_, lean_object* v_n_4595_, lean_object* v_a_4596_, lean_object* v_xs_4597_){
_start:
{
lean_object* v_res_4598_; 
v_res_4598_ = l_Array_leftpad(v_00_u03b1_4594_, v_n_4595_, v_a_4596_, v_xs_4597_);
lean_dec_ref(v_xs_4597_);
lean_dec(v_n_4595_);
return v_res_4598_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad___redArg(lean_object* v_n_4599_, lean_object* v_a_4600_, lean_object* v_xs_4601_){
_start:
{
lean_object* v___x_4602_; lean_object* v___x_4603_; lean_object* v___x_4604_; lean_object* v___x_4605_; 
v___x_4602_ = lean_array_get_size(v_xs_4601_);
v___x_4603_ = lean_nat_sub(v_n_4599_, v___x_4602_);
v___x_4604_ = lean_mk_array(v___x_4603_, v_a_4600_);
v___x_4605_ = l_Array_append___redArg(v_xs_4601_, v___x_4604_);
lean_dec_ref(v___x_4604_);
return v___x_4605_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad___redArg___boxed(lean_object* v_n_4606_, lean_object* v_a_4607_, lean_object* v_xs_4608_){
_start:
{
lean_object* v_res_4609_; 
v_res_4609_ = l_Array_rightpad___redArg(v_n_4606_, v_a_4607_, v_xs_4608_);
lean_dec(v_n_4606_);
return v_res_4609_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad(lean_object* v_00_u03b1_4610_, lean_object* v_n_4611_, lean_object* v_a_4612_, lean_object* v_xs_4613_){
_start:
{
lean_object* v___x_4614_; 
v___x_4614_ = l_Array_rightpad___redArg(v_n_4611_, v_a_4612_, v_xs_4613_);
return v___x_4614_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad___boxed(lean_object* v_00_u03b1_4615_, lean_object* v_n_4616_, lean_object* v_a_4617_, lean_object* v_xs_4618_){
_start:
{
lean_object* v_res_4619_; 
v_res_4619_ = l_Array_rightpad(v_00_u03b1_4615_, v_n_4616_, v_a_4617_, v_xs_4618_);
lean_dec(v_n_4616_);
return v_res_4619_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0(lean_object* v_x_4620_){
_start:
{
lean_inc(v_x_4620_);
return v_x_4620_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0___boxed(lean_object* v_x_4621_){
_start:
{
lean_object* v_res_4622_; 
v_res_4622_ = l_Array_reduceOption___redArg___lam__0(v_x_4621_);
lean_dec(v_x_4621_);
return v_res_4622_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg(lean_object* v_as_4624_){
_start:
{
lean_object* v___f_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; lean_object* v___x_4628_; lean_object* v___x_4629_; 
v___f_4625_ = ((lean_object*)(l_Array_reduceOption___redArg___closed__0));
v___x_4626_ = lean_unsigned_to_nat(0u);
v___x_4627_ = lean_array_get_size(v_as_4624_);
v___x_4628_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_4629_ = l_Array_filterMapM___redArg(v___x_4628_, v___f_4625_, v_as_4624_, v___x_4626_, v___x_4627_);
return v___x_4629_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption(lean_object* v_00_u03b1_4630_, lean_object* v_as_4631_){
_start:
{
lean_object* v___f_4632_; lean_object* v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; lean_object* v___x_4636_; 
v___f_4632_ = ((lean_object*)(l_Array_reduceOption___redArg___closed__0));
v___x_4633_ = lean_unsigned_to_nat(0u);
v___x_4634_ = lean_array_get_size(v_as_4631_);
v___x_4635_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_4636_ = l_Array_filterMapM___redArg(v___x_4635_, v___f_4632_, v_as_4631_, v___x_4633_, v___x_4634_);
return v___x_4636_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg___lam__0(lean_object* v_inst_4637_, lean_object* v_x1_4638_, lean_object* v_x2_4639_){
_start:
{
lean_object* v_fst_4640_; lean_object* v_snd_4641_; lean_object* v___x_4642_; uint8_t v___x_4643_; 
v_fst_4640_ = lean_ctor_get(v_x1_4638_, 0);
v_snd_4641_ = lean_ctor_get(v_x1_4638_, 1);
lean_inc(v_fst_4640_);
lean_inc(v_x2_4639_);
v___x_4642_ = lean_apply_2(v_inst_4637_, v_x2_4639_, v_fst_4640_);
v___x_4643_ = lean_unbox(v___x_4642_);
if (v___x_4643_ == 0)
{
lean_object* v___x_4645_; uint8_t v_isShared_4646_; uint8_t v_isSharedCheck_4651_; 
lean_inc(v_snd_4641_);
lean_inc(v_fst_4640_);
v_isSharedCheck_4651_ = !lean_is_exclusive(v_x1_4638_);
if (v_isSharedCheck_4651_ == 0)
{
lean_object* v_unused_4652_; lean_object* v_unused_4653_; 
v_unused_4652_ = lean_ctor_get(v_x1_4638_, 1);
lean_dec(v_unused_4652_);
v_unused_4653_ = lean_ctor_get(v_x1_4638_, 0);
lean_dec(v_unused_4653_);
v___x_4645_ = v_x1_4638_;
v_isShared_4646_ = v_isSharedCheck_4651_;
goto v_resetjp_4644_;
}
else
{
lean_dec(v_x1_4638_);
v___x_4645_ = lean_box(0);
v_isShared_4646_ = v_isSharedCheck_4651_;
goto v_resetjp_4644_;
}
v_resetjp_4644_:
{
lean_object* v___x_4647_; lean_object* v___x_4649_; 
v___x_4647_ = lean_array_push(v_snd_4641_, v_fst_4640_);
if (v_isShared_4646_ == 0)
{
lean_ctor_set(v___x_4645_, 1, v___x_4647_);
lean_ctor_set(v___x_4645_, 0, v_x2_4639_);
v___x_4649_ = v___x_4645_;
goto v_reusejp_4648_;
}
else
{
lean_object* v_reuseFailAlloc_4650_; 
v_reuseFailAlloc_4650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4650_, 0, v_x2_4639_);
lean_ctor_set(v_reuseFailAlloc_4650_, 1, v___x_4647_);
v___x_4649_ = v_reuseFailAlloc_4650_;
goto v_reusejp_4648_;
}
v_reusejp_4648_:
{
return v___x_4649_;
}
}
}
else
{
lean_dec(v_x2_4639_);
return v_x1_4638_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg(lean_object* v_inst_4654_, lean_object* v_as_4655_){
_start:
{
lean_object* v___y_4657_; lean_object* v___x_4661_; lean_object* v___x_4662_; uint8_t v___x_4663_; 
v___x_4661_ = lean_unsigned_to_nat(0u);
v___x_4662_ = lean_array_get_size(v_as_4655_);
v___x_4663_ = lean_nat_dec_lt(v___x_4661_, v___x_4662_);
if (v___x_4663_ == 0)
{
lean_object* v___x_4664_; 
lean_dec_ref(v_as_4655_);
lean_dec_ref(v_inst_4654_);
v___x_4664_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
return v___x_4664_;
}
else
{
lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; 
v___x_4665_ = lean_array_fget_borrowed(v_as_4655_, v___x_4661_);
v___x_4666_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4667_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
if (v___x_4663_ == 0)
{
lean_object* v___x_4668_; 
lean_inc(v___x_4665_);
lean_dec_ref(v_as_4655_);
lean_dec_ref(v_inst_4654_);
v___x_4668_ = lean_array_push(v___x_4666_, v___x_4665_);
return v___x_4668_;
}
else
{
lean_object* v___f_4669_; lean_object* v___x_4670_; uint8_t v___x_4671_; 
v___f_4669_ = lean_alloc_closure((void*)(l_Array_eraseReps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4669_, 0, v_inst_4654_);
lean_inc(v___x_4665_);
v___x_4670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4670_, 0, v___x_4665_);
lean_ctor_set(v___x_4670_, 1, v___x_4666_);
v___x_4671_ = lean_nat_dec_le(v___x_4662_, v___x_4662_);
if (v___x_4671_ == 0)
{
if (v___x_4663_ == 0)
{
lean_object* v___x_4672_; 
lean_inc(v___x_4665_);
lean_dec_ref(v___x_4670_);
lean_dec_ref(v___f_4669_);
lean_dec_ref(v_as_4655_);
v___x_4672_ = lean_array_push(v___x_4666_, v___x_4665_);
return v___x_4672_;
}
else
{
size_t v___x_4673_; size_t v___x_4674_; lean_object* v___x_4675_; 
v___x_4673_ = ((size_t)0ULL);
v___x_4674_ = lean_usize_of_nat(v___x_4662_);
v___x_4675_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_4667_, v___f_4669_, v_as_4655_, v___x_4673_, v___x_4674_, v___x_4670_);
v___y_4657_ = v___x_4675_;
goto v___jp_4656_;
}
}
else
{
size_t v___x_4676_; size_t v___x_4677_; lean_object* v___x_4678_; 
v___x_4676_ = ((size_t)0ULL);
v___x_4677_ = lean_usize_of_nat(v___x_4662_);
v___x_4678_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_4667_, v___f_4669_, v_as_4655_, v___x_4676_, v___x_4677_, v___x_4670_);
v___y_4657_ = v___x_4678_;
goto v___jp_4656_;
}
}
}
v___jp_4656_:
{
lean_object* v_fst_4658_; lean_object* v_snd_4659_; lean_object* v___x_4660_; 
v_fst_4658_ = lean_ctor_get(v___y_4657_, 0);
lean_inc(v_fst_4658_);
v_snd_4659_ = lean_ctor_get(v___y_4657_, 1);
lean_inc(v_snd_4659_);
lean_dec_ref(v___y_4657_);
v___x_4660_ = lean_array_push(v_snd_4659_, v_fst_4658_);
return v___x_4660_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps(lean_object* v_00_u03b1_4679_, lean_object* v_inst_4680_, lean_object* v_as_4681_){
_start:
{
lean_object* v___x_4682_; 
v___x_4682_ = l_Array_eraseReps___redArg(v_inst_4680_, v_as_4681_);
return v___x_4682_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(lean_object* v_inst_4683_, lean_object* v_as_4684_, lean_object* v_a_4685_, lean_object* v_x_4686_){
_start:
{
lean_object* v_zero_4687_; uint8_t v_isZero_4688_; 
v_zero_4687_ = lean_unsigned_to_nat(0u);
v_isZero_4688_ = lean_nat_dec_eq(v_x_4686_, v_zero_4687_);
if (v_isZero_4688_ == 1)
{
lean_dec(v_x_4686_);
lean_dec(v_a_4685_);
lean_dec_ref(v_inst_4683_);
return v_isZero_4688_;
}
else
{
lean_object* v_one_4689_; lean_object* v_n_4690_; lean_object* v___x_4691_; lean_object* v___x_4692_; uint8_t v___x_4693_; 
v_one_4689_ = lean_unsigned_to_nat(1u);
v_n_4690_ = lean_nat_sub(v_x_4686_, v_one_4689_);
lean_dec(v_x_4686_);
v___x_4691_ = lean_array_fget_borrowed(v_as_4684_, v_n_4690_);
lean_inc_ref(v_inst_4683_);
lean_inc(v___x_4691_);
lean_inc(v_a_4685_);
v___x_4692_ = lean_apply_2(v_inst_4683_, v_a_4685_, v___x_4691_);
v___x_4693_ = lean_unbox(v___x_4692_);
if (v___x_4693_ == 0)
{
v_x_4686_ = v_n_4690_;
goto _start;
}
else
{
lean_dec(v_n_4690_);
lean_dec(v_a_4685_);
lean_dec_ref(v_inst_4683_);
return v_isZero_4688_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg___boxed(lean_object* v_inst_4695_, lean_object* v_as_4696_, lean_object* v_a_4697_, lean_object* v_x_4698_){
_start:
{
uint8_t v_res_4699_; lean_object* v_r_4700_; 
v_res_4699_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_4695_, v_as_4696_, v_a_4697_, v_x_4698_);
lean_dec_ref(v_as_4696_);
v_r_4700_ = lean_box(v_res_4699_);
return v_r_4700_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux(lean_object* v_00_u03b1_4701_, lean_object* v_inst_4702_, lean_object* v_as_4703_, lean_object* v_a_4704_, lean_object* v_x_4705_, lean_object* v_x_4706_){
_start:
{
uint8_t v___x_4707_; 
v___x_4707_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_4702_, v_as_4703_, v_a_4704_, v_x_4705_);
return v___x_4707_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___boxed(lean_object* v_00_u03b1_4708_, lean_object* v_inst_4709_, lean_object* v_as_4710_, lean_object* v_a_4711_, lean_object* v_x_4712_, lean_object* v_x_4713_){
_start:
{
uint8_t v_res_4714_; lean_object* v_r_4715_; 
v_res_4714_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux(v_00_u03b1_4708_, v_inst_4709_, v_as_4710_, v_a_4711_, v_x_4712_, v_x_4713_);
lean_dec_ref(v_as_4710_);
v_r_4715_ = lean_box(v_res_4714_);
return v_r_4715_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(lean_object* v_inst_4716_, lean_object* v_as_4717_, lean_object* v_i_4718_){
_start:
{
lean_object* v___x_4719_; uint8_t v___x_4720_; 
v___x_4719_ = lean_array_get_size(v_as_4717_);
v___x_4720_ = lean_nat_dec_lt(v_i_4718_, v___x_4719_);
if (v___x_4720_ == 0)
{
uint8_t v___x_4721_; 
lean_dec(v_i_4718_);
lean_dec_ref(v_inst_4716_);
v___x_4721_ = 1;
return v___x_4721_;
}
else
{
lean_object* v___x_4722_; uint8_t v___x_4723_; 
v___x_4722_ = lean_array_fget_borrowed(v_as_4717_, v_i_4718_);
lean_inc(v_i_4718_);
lean_inc(v___x_4722_);
lean_inc_ref(v_inst_4716_);
v___x_4723_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_4716_, v_as_4717_, v___x_4722_, v_i_4718_);
if (v___x_4723_ == 0)
{
lean_dec(v_i_4718_);
lean_dec_ref(v_inst_4716_);
return v___x_4723_;
}
else
{
lean_object* v___x_4724_; lean_object* v___x_4725_; 
v___x_4724_ = lean_unsigned_to_nat(1u);
v___x_4725_ = lean_nat_add(v_i_4718_, v___x_4724_);
lean_dec(v_i_4718_);
v_i_4718_ = v___x_4725_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___boxed(lean_object* v_inst_4727_, lean_object* v_as_4728_, lean_object* v_i_4729_){
_start:
{
uint8_t v_res_4730_; lean_object* v_r_4731_; 
v_res_4730_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(v_inst_4727_, v_as_4728_, v_i_4729_);
lean_dec_ref(v_as_4728_);
v_r_4731_ = lean_box(v_res_4730_);
return v_r_4731_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux(lean_object* v_00_u03b1_4732_, lean_object* v_inst_4733_, lean_object* v_as_4734_, lean_object* v_i_4735_){
_start:
{
uint8_t v___x_4736_; 
v___x_4736_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(v_inst_4733_, v_as_4734_, v_i_4735_);
return v___x_4736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___boxed(lean_object* v_00_u03b1_4737_, lean_object* v_inst_4738_, lean_object* v_as_4739_, lean_object* v_i_4740_){
_start:
{
uint8_t v_res_4741_; lean_object* v_r_4742_; 
v_res_4741_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux(v_00_u03b1_4737_, v_inst_4738_, v_as_4739_, v_i_4740_);
lean_dec_ref(v_as_4739_);
v_r_4742_ = lean_box(v_res_4741_);
return v_r_4742_;
}
}
LEAN_EXPORT uint8_t l_Array_allDiff___redArg(lean_object* v_inst_4743_, lean_object* v_as_4744_){
_start:
{
lean_object* v___x_4745_; uint8_t v___x_4746_; 
v___x_4745_ = lean_unsigned_to_nat(0u);
v___x_4746_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(v_inst_4743_, v_as_4744_, v___x_4745_);
return v___x_4746_;
}
}
LEAN_EXPORT lean_object* l_Array_allDiff___redArg___boxed(lean_object* v_inst_4747_, lean_object* v_as_4748_){
_start:
{
uint8_t v_res_4749_; lean_object* v_r_4750_; 
v_res_4749_ = l_Array_allDiff___redArg(v_inst_4747_, v_as_4748_);
lean_dec_ref(v_as_4748_);
v_r_4750_ = lean_box(v_res_4749_);
return v_r_4750_;
}
}
LEAN_EXPORT uint8_t l_Array_allDiff(lean_object* v_00_u03b1_4751_, lean_object* v_inst_4752_, lean_object* v_as_4753_){
_start:
{
uint8_t v___x_4754_; 
v___x_4754_ = l_Array_allDiff___redArg(v_inst_4752_, v_as_4753_);
return v___x_4754_;
}
}
LEAN_EXPORT lean_object* l_Array_allDiff___boxed(lean_object* v_00_u03b1_4755_, lean_object* v_inst_4756_, lean_object* v_as_4757_){
_start:
{
uint8_t v_res_4758_; lean_object* v_r_4759_; 
v_res_4758_ = l_Array_allDiff(v_00_u03b1_4755_, v_inst_4756_, v_as_4757_);
lean_dec_ref(v_as_4757_);
v_r_4759_ = lean_box(v_res_4758_);
return v_r_4759_;
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0(uint8_t v___x_4760_, lean_object* v_x1_4761_, lean_object* v_x2_4762_){
_start:
{
lean_object* v_fst_4763_; uint8_t v___x_4764_; 
v_fst_4763_ = lean_ctor_get(v_x1_4761_, 0);
v___x_4764_ = lean_unbox(v_fst_4763_);
if (v___x_4764_ == 0)
{
lean_object* v_snd_4765_; lean_object* v___x_4767_; uint8_t v_isShared_4768_; uint8_t v_isSharedCheck_4773_; 
lean_dec(v_x2_4762_);
v_snd_4765_ = lean_ctor_get(v_x1_4761_, 1);
v_isSharedCheck_4773_ = !lean_is_exclusive(v_x1_4761_);
if (v_isSharedCheck_4773_ == 0)
{
lean_object* v_unused_4774_; 
v_unused_4774_ = lean_ctor_get(v_x1_4761_, 0);
lean_dec(v_unused_4774_);
v___x_4767_ = v_x1_4761_;
v_isShared_4768_ = v_isSharedCheck_4773_;
goto v_resetjp_4766_;
}
else
{
lean_inc(v_snd_4765_);
lean_dec(v_x1_4761_);
v___x_4767_ = lean_box(0);
v_isShared_4768_ = v_isSharedCheck_4773_;
goto v_resetjp_4766_;
}
v_resetjp_4766_:
{
lean_object* v___x_4769_; lean_object* v___x_4771_; 
v___x_4769_ = lean_box(v___x_4760_);
if (v_isShared_4768_ == 0)
{
lean_ctor_set(v___x_4767_, 0, v___x_4769_);
v___x_4771_ = v___x_4767_;
goto v_reusejp_4770_;
}
else
{
lean_object* v_reuseFailAlloc_4772_; 
v_reuseFailAlloc_4772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4772_, 0, v___x_4769_);
lean_ctor_set(v_reuseFailAlloc_4772_, 1, v_snd_4765_);
v___x_4771_ = v_reuseFailAlloc_4772_;
goto v_reusejp_4770_;
}
v_reusejp_4770_:
{
return v___x_4771_;
}
}
}
else
{
lean_object* v_snd_4775_; lean_object* v___x_4777_; uint8_t v_isShared_4778_; uint8_t v_isSharedCheck_4785_; 
v_snd_4775_ = lean_ctor_get(v_x1_4761_, 1);
v_isSharedCheck_4785_ = !lean_is_exclusive(v_x1_4761_);
if (v_isSharedCheck_4785_ == 0)
{
lean_object* v_unused_4786_; 
v_unused_4786_ = lean_ctor_get(v_x1_4761_, 0);
lean_dec(v_unused_4786_);
v___x_4777_ = v_x1_4761_;
v_isShared_4778_ = v_isSharedCheck_4785_;
goto v_resetjp_4776_;
}
else
{
lean_inc(v_snd_4775_);
lean_dec(v_x1_4761_);
v___x_4777_ = lean_box(0);
v_isShared_4778_ = v_isSharedCheck_4785_;
goto v_resetjp_4776_;
}
v_resetjp_4776_:
{
uint8_t v___x_4779_; lean_object* v___x_4780_; lean_object* v___x_4781_; lean_object* v___x_4783_; 
v___x_4779_ = 0;
v___x_4780_ = lean_array_push(v_snd_4775_, v_x2_4762_);
v___x_4781_ = lean_box(v___x_4779_);
if (v_isShared_4778_ == 0)
{
lean_ctor_set(v___x_4777_, 1, v___x_4780_);
lean_ctor_set(v___x_4777_, 0, v___x_4781_);
v___x_4783_ = v___x_4777_;
goto v_reusejp_4782_;
}
else
{
lean_object* v_reuseFailAlloc_4784_; 
v_reuseFailAlloc_4784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4784_, 0, v___x_4781_);
lean_ctor_set(v_reuseFailAlloc_4784_, 1, v___x_4780_);
v___x_4783_ = v_reuseFailAlloc_4784_;
goto v_reusejp_4782_;
}
v_reusejp_4782_:
{
return v___x_4783_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0___boxed(lean_object* v___x_4787_, lean_object* v_x1_4788_, lean_object* v_x2_4789_){
_start:
{
uint8_t v___x_172__boxed_4790_; lean_object* v_res_4791_; 
v___x_172__boxed_4790_ = lean_unbox(v___x_4787_);
v_res_4791_ = l_Array_getEvenElems___redArg___lam__0(v___x_172__boxed_4790_, v_x1_4788_, v_x2_4789_);
return v_res_4791_;
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg(lean_object* v_as_4792_){
_start:
{
lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; lean_object* v___x_4796_; uint8_t v___x_4797_; 
v___x_4793_ = lean_unsigned_to_nat(0u);
v___x_4794_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_4795_ = lean_array_get_size(v_as_4792_);
v___x_4796_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_4797_ = lean_nat_dec_lt(v___x_4793_, v___x_4795_);
if (v___x_4797_ == 0)
{
lean_dec_ref(v_as_4792_);
return v___x_4794_;
}
else
{
lean_object* v___x_4798_; lean_object* v___f_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; uint8_t v___x_4802_; 
v___x_4798_ = lean_box(v___x_4797_);
v___f_4799_ = lean_alloc_closure((void*)(l_Array_getEvenElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4799_, 0, v___x_4798_);
v___x_4800_ = lean_box(v___x_4797_);
v___x_4801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4801_, 0, v___x_4800_);
lean_ctor_set(v___x_4801_, 1, v___x_4794_);
v___x_4802_ = lean_nat_dec_le(v___x_4795_, v___x_4795_);
if (v___x_4802_ == 0)
{
if (v___x_4797_ == 0)
{
lean_dec_ref(v___x_4801_);
lean_dec_ref(v___f_4799_);
lean_dec_ref(v_as_4792_);
return v___x_4794_;
}
else
{
size_t v___x_4803_; size_t v___x_4804_; lean_object* v___x_4805_; lean_object* v_snd_4806_; 
v___x_4803_ = ((size_t)0ULL);
v___x_4804_ = lean_usize_of_nat(v___x_4795_);
v___x_4805_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_4796_, v___f_4799_, v_as_4792_, v___x_4803_, v___x_4804_, v___x_4801_);
v_snd_4806_ = lean_ctor_get(v___x_4805_, 1);
lean_inc(v_snd_4806_);
lean_dec(v___x_4805_);
return v_snd_4806_;
}
}
else
{
size_t v___x_4807_; size_t v___x_4808_; lean_object* v___x_4809_; lean_object* v_snd_4810_; 
v___x_4807_ = ((size_t)0ULL);
v___x_4808_ = lean_usize_of_nat(v___x_4795_);
v___x_4809_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_4796_, v___f_4799_, v_as_4792_, v___x_4807_, v___x_4808_, v___x_4801_);
v_snd_4810_ = lean_ctor_get(v___x_4809_, 1);
lean_inc(v_snd_4810_);
lean_dec(v___x_4809_);
return v_snd_4810_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems(lean_object* v_00_u03b1_4811_, lean_object* v_as_4812_){
_start:
{
lean_object* v___x_4813_; lean_object* v___x_4814_; lean_object* v___x_4815_; lean_object* v___x_4816_; uint8_t v___x_4817_; 
v___x_4813_ = lean_unsigned_to_nat(0u);
v___x_4814_ = ((lean_object*)(l_Array_instEmptyCollection___closed__0));
v___x_4815_ = lean_array_get_size(v_as_4812_);
v___x_4816_ = ((lean_object*)(l_Array_foldl___redArg___closed__9));
v___x_4817_ = lean_nat_dec_lt(v___x_4813_, v___x_4815_);
if (v___x_4817_ == 0)
{
lean_dec_ref(v_as_4812_);
return v___x_4814_;
}
else
{
lean_object* v___x_4818_; lean_object* v___f_4819_; lean_object* v___x_4820_; lean_object* v___x_4821_; uint8_t v___x_4822_; 
v___x_4818_ = lean_box(v___x_4817_);
v___f_4819_ = lean_alloc_closure((void*)(l_Array_getEvenElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4819_, 0, v___x_4818_);
v___x_4820_ = lean_box(v___x_4817_);
v___x_4821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4821_, 0, v___x_4820_);
lean_ctor_set(v___x_4821_, 1, v___x_4814_);
v___x_4822_ = lean_nat_dec_le(v___x_4815_, v___x_4815_);
if (v___x_4822_ == 0)
{
if (v___x_4817_ == 0)
{
lean_dec_ref(v___x_4821_);
lean_dec_ref(v___f_4819_);
lean_dec_ref(v_as_4812_);
return v___x_4814_;
}
else
{
size_t v___x_4823_; size_t v___x_4824_; lean_object* v___x_4825_; lean_object* v_snd_4826_; 
v___x_4823_ = ((size_t)0ULL);
v___x_4824_ = lean_usize_of_nat(v___x_4815_);
v___x_4825_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_4816_, v___f_4819_, v_as_4812_, v___x_4823_, v___x_4824_, v___x_4821_);
v_snd_4826_ = lean_ctor_get(v___x_4825_, 1);
lean_inc(v_snd_4826_);
lean_dec(v___x_4825_);
return v_snd_4826_;
}
}
else
{
size_t v___x_4827_; size_t v___x_4828_; lean_object* v___x_4829_; lean_object* v_snd_4830_; 
v___x_4827_ = ((size_t)0ULL);
v___x_4828_ = lean_usize_of_nat(v___x_4815_);
v___x_4829_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___redArg(v___x_4816_, v___f_4819_, v_as_4812_, v___x_4827_, v___x_4828_, v___x_4821_);
v_snd_4830_ = lean_ctor_get(v___x_4829_, 1);
lean_inc(v_snd_4830_);
lean_dec(v___x_4829_);
return v_snd_4830_;
}
}
}
}
static lean_object* _init_l_Array_repr___redArg___closed__2(void){
_start:
{
lean_object* v___x_4836_; lean_object* v___x_4837_; 
v___x_4836_ = ((lean_object*)(l_term_x23_x5b___x2c_x5d___closed__4));
v___x_4837_ = lean_string_length(v___x_4836_);
return v___x_4837_;
}
}
static lean_object* _init_l_Array_repr___redArg___closed__3(void){
_start:
{
lean_object* v___x_4838_; lean_object* v___x_4839_; 
v___x_4838_ = lean_obj_once(&l_Array_repr___redArg___closed__2, &l_Array_repr___redArg___closed__2_once, _init_l_Array_repr___redArg___closed__2);
v___x_4839_ = lean_nat_to_int(v___x_4838_);
return v___x_4839_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___redArg(lean_object* v_inst_4847_, lean_object* v_xs_4848_){
_start:
{
lean_object* v___x_4849_; lean_object* v___x_4850_; uint8_t v___x_4851_; 
v___x_4849_ = lean_array_get_size(v_xs_4848_);
v___x_4850_ = lean_unsigned_to_nat(0u);
v___x_4851_ = lean_nat_dec_eq(v___x_4849_, v___x_4850_);
if (v___x_4851_ == 0)
{
lean_object* v_x_4852_; lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4861_; lean_object* v___x_4862_; 
v_x_4852_ = lean_alloc_closure((void*)(l_repr), 3, 2);
lean_closure_set(v_x_4852_, 0, lean_box(0));
lean_closure_set(v_x_4852_, 1, v_inst_4847_);
v___x_4853_ = lean_array_to_list(v_xs_4848_);
v___x_4854_ = ((lean_object*)(l_Array_repr___redArg___closed__1));
v___x_4855_ = l_Std_Format_joinSep___redArg(v_x_4852_, v___x_4853_, v___x_4854_);
v___x_4856_ = lean_obj_once(&l_Array_repr___redArg___closed__3, &l_Array_repr___redArg___closed__3_once, _init_l_Array_repr___redArg___closed__3);
v___x_4857_ = ((lean_object*)(l_Array_repr___redArg___closed__4));
v___x_4858_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4858_, 0, v___x_4857_);
lean_ctor_set(v___x_4858_, 1, v___x_4855_);
v___x_4859_ = ((lean_object*)(l_Array_repr___redArg___closed__5));
v___x_4860_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4860_, 0, v___x_4858_);
lean_ctor_set(v___x_4860_, 1, v___x_4859_);
v___x_4861_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4861_, 0, v___x_4856_);
lean_ctor_set(v___x_4861_, 1, v___x_4860_);
v___x_4862_ = l_Std_Format_fill(v___x_4861_);
return v___x_4862_;
}
else
{
lean_object* v___x_4863_; 
lean_dec_ref(v_xs_4848_);
lean_dec_ref(v_inst_4847_);
v___x_4863_ = ((lean_object*)(l_Array_repr___redArg___closed__7));
return v___x_4863_;
}
}
}
LEAN_EXPORT lean_object* l_Array_repr(lean_object* v_00_u03b1_4864_, lean_object* v_inst_4865_, lean_object* v_xs_4866_){
_start:
{
lean_object* v___x_4867_; 
v___x_4867_ = l_Array_repr___redArg(v_inst_4865_, v_xs_4866_);
return v___x_4867_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0(lean_object* v_inst_4868_, lean_object* v_xs_4869_, lean_object* v_x_4870_){
_start:
{
lean_object* v___x_4871_; 
v___x_4871_ = l_Array_repr___redArg(v_inst_4868_, v_xs_4869_);
return v___x_4871_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0___boxed(lean_object* v_inst_4872_, lean_object* v_xs_4873_, lean_object* v_x_4874_){
_start:
{
lean_object* v_res_4875_; 
v_res_4875_ = l_Array_instRepr___redArg___lam__0(v_inst_4872_, v_xs_4873_, v_x_4874_);
lean_dec(v_x_4874_);
return v_res_4875_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr___redArg(lean_object* v_inst_4876_){
_start:
{
lean_object* v___f_4877_; 
v___f_4877_ = lean_alloc_closure((void*)(l_Array_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4877_, 0, v_inst_4876_);
return v___f_4877_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr(lean_object* v_00_u03b1_4878_, lean_object* v_inst_4879_){
_start:
{
lean_object* v___f_4880_; 
v___f_4880_ = lean_alloc_closure((void*)(l_Array_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_4880_, 0, v_inst_4879_);
return v___f_4880_;
}
}
lean_object* runtime_initialize_Init_Control_Do(uint8_t builtin);
lean_object* runtime_initialize_Init_GetElem(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* runtime_initialize_Init_WF(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Array_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Array_swap___auto__1 = _init_l_Array_swap___auto__1();
lean_mark_persistent(l_Array_swap___auto__1);
l_Array_swap___auto__3 = _init_l_Array_swap___auto__3();
lean_mark_persistent(l_Array_swap___auto__3);
l_Array_back___auto__1 = _init_l_Array_back___auto__1();
lean_mark_persistent(l_Array_back___auto__1);
l_Array_swapAt___auto__1 = _init_l_Array_swapAt___auto__1();
lean_mark_persistent(l_Array_swapAt___auto__1);
l_Array_eraseIdx___auto__1 = _init_l_Array_eraseIdx___auto__1();
lean_mark_persistent(l_Array_eraseIdx___auto__1);
l_Array_insertIdx___auto__1 = _init_l_Array_insertIdx___auto__1();
lean_mark_persistent(l_Array_insertIdx___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Control_Do(uint8_t builtin);
lean_object* initialize_Init_GetElem(uint8_t builtin);
lean_object* initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* initialize_Init_WF(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Array_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
