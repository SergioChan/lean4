// Lean compiler output
// Module: Lean.DocString.Markdown
// Imports: public import Lean.DocString.Types public import Init.Data.String.TakeDrop public import Init.Data.String.Search import Init.Data.ToString.Macro import Init.While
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
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_Inline_empty(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_String_toSlice(lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep(lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instToForwardSearcher__1(lean_object*);
lean_object* l_String_Slice_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Int_toNat(lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[^"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]:"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0_value;
static const lean_array_object l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_render(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_push___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endsWith(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endsWith___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endBlock___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endBlock___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_MarkdownM_indent___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "  "};
static const lean_object* l_Lean_Doc_MarkdownM_indent___redArg___closed__0 = (const lean_object*)&l_Lean_Doc_MarkdownM_indent___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_indent___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_indent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_indent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownInlineEmpty___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instMarkdownInlineEmpty = (const lean_object*)&l_Lean_Doc_instMarkdownInlineEmpty___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Doc_instMarkdownBlockEmpty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instMarkdownBlockEmpty___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instMarkdownBlockEmpty___closed__0 = (const lean_object*)&l_Lean_Doc_instMarkdownBlockEmpty___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg(lean_object*, uint32_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "*_`-+.!<>[]{}()#"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__2;
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__1(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__3 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__3_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__3_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__4 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__0_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__1_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__7_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__2_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__3_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__4_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__5_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__8_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__6_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__9, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__7, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__4, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_pure, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__1, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_map, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__9_value)} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__14_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__10_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__15_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__16_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__11_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__12_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__13_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__17_value),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__18_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__19 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__19_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__21 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__21_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "**"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__22 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__22_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "​"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__23 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__23_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__24 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__24_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "$$"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__25 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__25_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_toSlice, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__26 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__26_value;
static const lean_closure_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__27 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__27_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__28;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__29 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__29_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]("};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__30 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__30_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__31 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__31_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 3, .m_data = "[ˆ^"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__32 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__32_value;
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__33 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__33_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__34 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__34_value;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__35;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "!["};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__36 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__36_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__1_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__1_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__2 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "* "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ". "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value;
static const lean_ctor_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__0_value)}};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "> "};
static const lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0 = (const lean_object*)&l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_4_ = lean_string_utf8_byte_size(v___x_3_);
return v___x_4_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__3(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0));
v___x_6_ = lean_string_utf8_byte_size(v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks(lean_object* v_prior_7_, lean_object* v_current_8_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_9_ = lean_string_utf8_byte_size(v_prior_7_);
v___x_10_ = lean_unsigned_to_nat(0u);
v___x_11_ = lean_nat_dec_eq(v___x_9_, v___x_10_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; uint8_t v___x_13_; 
v___x_12_ = lean_string_utf8_byte_size(v_current_8_);
v___x_13_ = lean_nat_dec_eq(v___x_12_, v___x_10_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; uint8_t v___y_19_; lean_object* v___x_28_; uint8_t v___x_29_; 
v___x_14_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0));
v___x_28_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__3, &l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__3_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__3);
v___x_29_ = lean_nat_dec_le(v___x_28_, v___x_9_);
if (v___x_29_ == 0)
{
v___y_19_ = v___x_13_;
goto v___jp_18_;
}
else
{
lean_object* v___x_30_; uint8_t v___x_31_; 
v___x_30_ = lean_nat_sub(v___x_9_, v___x_28_);
v___x_31_ = lean_string_memcmp(v_prior_7_, v___x_14_, v___x_30_, v___x_10_, v___x_28_);
lean_dec(v___x_30_);
v___y_19_ = v___x_31_;
goto v___jp_18_;
}
v___jp_15_:
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_string_append(v_prior_7_, v___x_14_);
v___x_17_ = lean_string_append(v___x_16_, v_current_8_);
return v___x_17_;
}
v___jp_18_:
{
if (v___y_19_ == 0)
{
lean_object* v___x_20_; lean_object* v___x_21_; uint8_t v___x_22_; 
v___x_20_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_21_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2);
v___x_22_ = lean_nat_dec_le(v___x_21_, v___x_9_);
if (v___x_22_ == 0)
{
goto v___jp_15_;
}
else
{
lean_object* v___x_23_; uint8_t v___x_24_; 
v___x_23_ = lean_nat_sub(v___x_9_, v___x_21_);
v___x_24_ = lean_string_memcmp(v_prior_7_, v___x_20_, v___x_23_, v___x_10_, v___x_21_);
lean_dec(v___x_23_);
if (v___x_24_ == 0)
{
goto v___jp_15_;
}
else
{
lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_25_ = lean_string_append(v_prior_7_, v___x_20_);
v___x_26_ = lean_string_append(v___x_25_, v_current_8_);
return v___x_26_;
}
}
}
else
{
lean_object* v___x_27_; 
v___x_27_ = lean_string_append(v_prior_7_, v_current_8_);
return v___x_27_;
}
}
}
else
{
return v_prior_7_;
}
}
else
{
lean_dec_ref(v_prior_7_);
lean_inc_ref(v_current_8_);
return v_current_8_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___boxed(lean_object* v_prior_32_, lean_object* v_current_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks(v_prior_32_, v_current_33_);
lean_dec_ref(v_current_33_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0(lean_object* v_as_37_, size_t v_i_38_, size_t v_stop_39_, lean_object* v_b_40_){
_start:
{
uint8_t v___x_41_; 
v___x_41_ = lean_usize_dec_eq(v_i_38_, v_stop_39_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; lean_object* v_fst_43_; lean_object* v_snd_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; size_t v___x_53_; size_t v___x_54_; 
v___x_42_ = lean_array_uget_borrowed(v_as_37_, v_i_38_);
v_fst_43_ = lean_ctor_get(v___x_42_, 0);
v_snd_44_ = lean_ctor_get(v___x_42_, 1);
v___x_45_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__0));
v___x_46_ = lean_string_append(v___x_45_, v_fst_43_);
v___x_47_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___closed__1));
v___x_48_ = lean_string_append(v___x_46_, v___x_47_);
v___x_49_ = lean_string_append(v___x_48_, v_snd_44_);
v___x_50_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0));
v___x_51_ = lean_string_append(v___x_49_, v___x_50_);
v___x_52_ = lean_string_append(v_b_40_, v___x_51_);
lean_dec_ref(v___x_51_);
v___x_53_ = ((size_t)1ULL);
v___x_54_ = lean_usize_add(v_i_38_, v___x_53_);
v_i_38_ = v___x_54_;
v_b_40_ = v___x_52_;
goto _start;
}
else
{
return v_b_40_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0___boxed(lean_object* v_as_56_, lean_object* v_i_57_, lean_object* v_stop_58_, lean_object* v_b_59_){
_start:
{
size_t v_i_boxed_60_; size_t v_stop_boxed_61_; lean_object* v_res_62_; 
v_i_boxed_60_ = lean_unbox_usize(v_i_57_);
lean_dec(v_i_57_);
v_stop_boxed_61_ = lean_unbox_usize(v_stop_58_);
lean_dec(v_stop_58_);
v_res_62_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0(v_as_56_, v_i_boxed_60_, v_stop_boxed_61_, v_b_59_);
lean_dec_ref(v_as_56_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock(lean_object* v_state_66_){
_start:
{
lean_object* v_priorBlocks_67_; lean_object* v_currentBlock_68_; lean_object* v_footnotes_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_95_; 
v_priorBlocks_67_ = lean_ctor_get(v_state_66_, 0);
v_currentBlock_68_ = lean_ctor_get(v_state_66_, 1);
v_footnotes_69_ = lean_ctor_get(v_state_66_, 2);
v_isSharedCheck_95_ = !lean_is_exclusive(v_state_66_);
if (v_isSharedCheck_95_ == 0)
{
v___x_71_ = v_state_66_;
v_isShared_72_ = v_isSharedCheck_95_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_footnotes_69_);
lean_inc(v_currentBlock_68_);
lean_inc(v_priorBlocks_67_);
lean_dec(v_state_66_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_95_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v___x_73_; lean_object* v___y_75_; lean_object* v___x_82_; lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_73_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks(v_priorBlocks_67_, v_currentBlock_68_);
lean_dec_ref(v_currentBlock_68_);
v___x_82_ = lean_array_get_size(v_footnotes_69_);
v___x_83_ = lean_unsigned_to_nat(0u);
v___x_84_ = lean_nat_dec_eq(v___x_82_, v___x_83_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_85_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__0));
v___x_86_ = lean_nat_dec_lt(v___x_83_, v___x_82_);
if (v___x_86_ == 0)
{
lean_dec_ref(v_footnotes_69_);
v___y_75_ = v___x_85_;
goto v___jp_74_;
}
else
{
uint8_t v___x_87_; 
v___x_87_ = lean_nat_dec_le(v___x_82_, v___x_82_);
if (v___x_87_ == 0)
{
if (v___x_86_ == 0)
{
lean_dec_ref(v_footnotes_69_);
v___y_75_ = v___x_85_;
goto v___jp_74_;
}
else
{
size_t v___x_88_; size_t v___x_89_; lean_object* v___x_90_; 
v___x_88_ = ((size_t)0ULL);
v___x_89_ = lean_usize_of_nat(v___x_82_);
v___x_90_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0(v_footnotes_69_, v___x_88_, v___x_89_, v___x_85_);
lean_dec_ref(v_footnotes_69_);
v___y_75_ = v___x_90_;
goto v___jp_74_;
}
}
else
{
size_t v___x_91_; size_t v___x_92_; lean_object* v___x_93_; 
v___x_91_ = ((size_t)0ULL);
v___x_92_ = lean_usize_of_nat(v___x_82_);
v___x_93_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock_spec__0(v_footnotes_69_, v___x_91_, v___x_92_, v___x_85_);
lean_dec_ref(v_footnotes_69_);
v___y_75_ = v___x_93_;
goto v___jp_74_;
}
}
}
else
{
lean_object* v___x_94_; 
lean_dec_ref(v_footnotes_69_);
v___x_94_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___y_75_ = v___x_94_;
goto v___jp_74_;
}
v___jp_74_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_80_; 
v___x_76_ = lean_string_append(v___x_73_, v___y_75_);
lean_dec_ref(v___y_75_);
v___x_77_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_78_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__1));
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 2, v___x_78_);
lean_ctor_set(v___x_71_, 1, v___x_77_);
lean_ctor_set(v___x_71_, 0, v___x_76_);
v___x_80_ = v___x_71_;
goto v_reusejp_79_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v___x_76_);
lean_ctor_set(v_reuseFailAlloc_81_, 1, v___x_77_);
lean_ctor_set(v_reuseFailAlloc_81_, 2, v___x_78_);
v___x_80_ = v_reuseFailAlloc_81_;
goto v_reusejp_79_;
}
v_reusejp_79_:
{
return v___x_80_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_render(lean_object* v_state_96_){
_start:
{
lean_object* v___x_97_; lean_object* v_priorBlocks_98_; 
v___x_97_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock(v_state_96_);
v_priorBlocks_98_ = lean_ctor_get(v___x_97_, 0);
lean_inc_ref(v_priorBlocks_98_);
lean_dec_ref(v___x_97_);
return v_priorBlocks_98_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_push(lean_object* v_state_99_, lean_object* v_txt_100_){
_start:
{
lean_object* v_priorBlocks_101_; lean_object* v_currentBlock_102_; lean_object* v_footnotes_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_111_; 
v_priorBlocks_101_ = lean_ctor_get(v_state_99_, 0);
v_currentBlock_102_ = lean_ctor_get(v_state_99_, 1);
v_footnotes_103_ = lean_ctor_get(v_state_99_, 2);
v_isSharedCheck_111_ = !lean_is_exclusive(v_state_99_);
if (v_isSharedCheck_111_ == 0)
{
v___x_105_ = v_state_99_;
v_isShared_106_ = v_isSharedCheck_111_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_footnotes_103_);
lean_inc(v_currentBlock_102_);
lean_inc(v_priorBlocks_101_);
lean_dec(v_state_99_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_111_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___x_107_; lean_object* v___x_109_; 
v___x_107_ = lean_string_append(v_currentBlock_102_, v_txt_100_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 1, v___x_107_);
v___x_109_ = v___x_105_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v_priorBlocks_101_);
lean_ctor_set(v_reuseFailAlloc_110_, 1, v___x_107_);
lean_ctor_set(v_reuseFailAlloc_110_, 2, v_footnotes_103_);
v___x_109_ = v_reuseFailAlloc_110_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
return v___x_109_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_push___boxed(lean_object* v_state_112_, lean_object* v_txt_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_push(v_state_112_, v_txt_113_);
lean_dec_ref(v_txt_113_);
return v_res_114_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endsWith(lean_object* v_state_115_, lean_object* v_txt_116_){
_start:
{
lean_object* v_priorBlocks_117_; lean_object* v_currentBlock_118_; lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; 
v_priorBlocks_117_ = lean_ctor_get(v_state_115_, 0);
v_currentBlock_118_ = lean_ctor_get(v_state_115_, 1);
v___x_128_ = lean_string_utf8_byte_size(v_currentBlock_118_);
v___x_129_ = lean_string_utf8_byte_size(v_txt_116_);
v___x_130_ = lean_nat_dec_le(v___x_129_, v___x_128_);
if (v___x_130_ == 0)
{
goto v___jp_119_;
}
else
{
lean_object* v___x_131_; lean_object* v___x_132_; uint8_t v___x_133_; 
v___x_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = lean_nat_sub(v___x_128_, v___x_129_);
v___x_133_ = lean_string_memcmp(v_currentBlock_118_, v_txt_116_, v___x_132_, v___x_131_, v___x_129_);
lean_dec(v___x_132_);
if (v___x_133_ == 0)
{
goto v___jp_119_;
}
else
{
return v___x_133_;
}
}
v___jp_119_:
{
lean_object* v___x_120_; lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_120_ = lean_string_utf8_byte_size(v_currentBlock_118_);
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = lean_nat_dec_eq(v___x_120_, v___x_121_);
if (v___x_122_ == 0)
{
return v___x_122_;
}
else
{
lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v___x_123_ = lean_string_utf8_byte_size(v_priorBlocks_117_);
v___x_124_ = lean_string_utf8_byte_size(v_txt_116_);
v___x_125_ = lean_nat_dec_le(v___x_124_, v___x_123_);
if (v___x_125_ == 0)
{
return v___x_125_;
}
else
{
lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_126_ = lean_nat_sub(v___x_123_, v___x_124_);
v___x_127_ = lean_string_memcmp(v_priorBlocks_117_, v_txt_116_, v___x_126_, v___x_121_, v___x_124_);
lean_dec(v___x_126_);
return v___x_127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endsWith___boxed(lean_object* v_state_134_, lean_object* v_txt_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endsWith(v_state_134_, v_txt_135_);
lean_dec_ref(v_txt_135_);
lean_dec_ref(v_state_134_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run___redArg(lean_object* v_act_138_, lean_object* v_context_139_, lean_object* v_state_140_){
_start:
{
lean_object* v___x_141_; lean_object* v_fst_142_; lean_object* v_snd_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_151_; 
v___x_141_ = lean_apply_2(v_act_138_, v_context_139_, v_state_140_);
v_fst_142_ = lean_ctor_get(v___x_141_, 0);
v_snd_143_ = lean_ctor_get(v___x_141_, 1);
v_isSharedCheck_151_ = !lean_is_exclusive(v___x_141_);
if (v_isSharedCheck_151_ == 0)
{
v___x_145_ = v___x_141_;
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_snd_143_);
lean_inc(v_fst_142_);
lean_dec(v___x_141_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_147_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_render(v_snd_143_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 1, v___x_147_);
v___x_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_150_; 
v_reuseFailAlloc_150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_150_, 0, v_fst_142_);
lean_ctor_set(v_reuseFailAlloc_150_, 1, v___x_147_);
v___x_149_ = v_reuseFailAlloc_150_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
return v___x_149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run(lean_object* v_00_u03b1_152_, lean_object* v_act_153_, lean_object* v_context_154_, lean_object* v_state_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Lean_Doc_MarkdownM_run___redArg(v_act_153_, v_context_154_, v_state_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_run_x27(lean_object* v_act_157_, lean_object* v_context_158_, lean_object* v_state_159_){
_start:
{
lean_object* v___x_160_; lean_object* v_snd_161_; 
v___x_160_ = l_Lean_Doc_MarkdownM_run___redArg(v_act_157_, v_context_158_, v_state_159_);
v_snd_161_ = lean_ctor_get(v___x_160_, 1);
lean_inc(v_snd_161_);
lean_dec_ref(v___x_160_);
return v_snd_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push___redArg(lean_object* v_txt_162_, lean_object* v_a_163_){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_164_ = lean_box(0);
v___x_165_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_push(v_a_163_, v_txt_162_);
v___x_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_166_, 0, v___x_164_);
lean_ctor_set(v___x_166_, 1, v___x_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push___redArg___boxed(lean_object* v_txt_167_, lean_object* v_a_168_){
_start:
{
lean_object* v_res_169_; 
v_res_169_ = l_Lean_Doc_MarkdownM_push___redArg(v_txt_167_, v_a_168_);
lean_dec_ref(v_txt_167_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push(lean_object* v_txt_170_, lean_object* v_a_171_, lean_object* v_a_172_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = l_Lean_Doc_MarkdownM_push___redArg(v_txt_170_, v_a_172_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_push___boxed(lean_object* v_txt_174_, lean_object* v_a_175_, lean_object* v_a_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lean_Doc_MarkdownM_push(v_txt_174_, v_a_175_, v_a_176_);
lean_dec_ref(v_a_175_);
lean_dec_ref(v_txt_174_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith___redArg(lean_object* v_txt_178_, lean_object* v_a_179_){
_start:
{
uint8_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_180_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endsWith(v_a_179_, v_txt_178_);
v___x_181_ = lean_box(v___x_180_);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_181_);
lean_ctor_set(v___x_182_, 1, v_a_179_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith___redArg___boxed(lean_object* v_txt_183_, lean_object* v_a_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l_Lean_Doc_MarkdownM_endsWith___redArg(v_txt_183_, v_a_184_);
lean_dec_ref(v_txt_183_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith(lean_object* v_txt_186_, lean_object* v_a_187_, lean_object* v_a_188_){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = l_Lean_Doc_MarkdownM_endsWith___redArg(v_txt_186_, v_a_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endsWith___boxed(lean_object* v_txt_190_, lean_object* v_a_191_, lean_object* v_a_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Lean_Doc_MarkdownM_endsWith(v_txt_190_, v_a_191_, v_a_192_);
lean_dec_ref(v_a_191_);
lean_dec_ref(v_txt_190_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endBlock___redArg(lean_object* v_a_194_){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_195_ = lean_box(0);
v___x_196_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock(v_a_194_);
v___x_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_197_, 0, v___x_195_);
lean_ctor_set(v___x_197_, 1, v___x_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endBlock(lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_a_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_endBlock___boxed(lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Lean_Doc_MarkdownM_endBlock(v_a_201_, v_a_202_);
lean_dec_ref(v_a_201_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_indent___redArg(lean_object* v_x_205_, lean_object* v_a_206_, lean_object* v_a_207_){
_start:
{
uint8_t v_inEmph_208_; uint8_t v_inBold_209_; uint8_t v_inLink_210_; lean_object* v_linePrefix_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_221_; 
v_inEmph_208_ = lean_ctor_get_uint8(v_a_206_, sizeof(void*)*1);
v_inBold_209_ = lean_ctor_get_uint8(v_a_206_, sizeof(void*)*1 + 1);
v_inLink_210_ = lean_ctor_get_uint8(v_a_206_, sizeof(void*)*1 + 2);
v_linePrefix_211_ = lean_ctor_get(v_a_206_, 0);
v_isSharedCheck_221_ = !lean_is_exclusive(v_a_206_);
if (v_isSharedCheck_221_ == 0)
{
v___x_213_ = v_a_206_;
v_isShared_214_ = v_isSharedCheck_221_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_linePrefix_211_);
lean_dec(v_a_206_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_221_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_218_; 
v___x_215_ = ((lean_object*)(l_Lean_Doc_MarkdownM_indent___redArg___closed__0));
v___x_216_ = lean_string_append(v_linePrefix_211_, v___x_215_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 0, v___x_216_);
v___x_218_ = v___x_213_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v___x_216_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*1, v_inEmph_208_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*1 + 1, v_inBold_209_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*1 + 2, v_inLink_210_);
v___x_218_ = v_reuseFailAlloc_220_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
lean_object* v___x_219_; 
v___x_219_ = lean_apply_2(v_x_205_, v___x_218_, v_a_207_);
return v___x_219_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_indent(lean_object* v_00_u03b1_222_, lean_object* v_x_223_, lean_object* v_a_224_, lean_object* v_a_225_){
_start:
{
lean_object* v___x_226_; 
lean_inc_ref(v_a_224_);
v___x_226_ = l_Lean_Doc_MarkdownM_indent___redArg(v_x_223_, v_a_224_, v_a_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MarkdownM_indent___boxed(lean_object* v_00_u03b1_227_, lean_object* v_x_228_, lean_object* v_a_229_, lean_object* v_a_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Lean_Doc_MarkdownM_indent(v_00_u03b1_227_, v_x_228_, v_a_229_, v_a_230_);
lean_dec_ref(v_a_229_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0(lean_object* v_a_232_, uint8_t v_a_233_, lean_object* v_a_234_, lean_object* v_a_235_, lean_object* v_a_236_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownInlineEmpty___lam__0___boxed(lean_object* v_a_237_, lean_object* v_a_238_, lean_object* v_a_239_, lean_object* v_a_240_, lean_object* v_a_241_){
_start:
{
uint8_t v_a_15__boxed_242_; lean_object* v_res_243_; 
v_a_15__boxed_242_ = lean_unbox(v_a_238_);
v_res_243_ = l_Lean_Doc_instMarkdownInlineEmpty___lam__0(v_a_237_, v_a_15__boxed_242_, v_a_239_, v_a_240_, v_a_241_);
lean_dec_ref(v_a_241_);
lean_dec_ref(v_a_240_);
lean_dec_ref(v_a_239_);
lean_dec_ref(v_a_237_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___lam__0(lean_object* v_a_246_, lean_object* v_a_247_, uint8_t v_a_248_, lean_object* v_a_249_, lean_object* v_a_250_, lean_object* v_a_251_){
_start:
{
lean_internal_panic_unreachable();
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty___lam__0___boxed(lean_object* v_a_252_, lean_object* v_a_253_, lean_object* v_a_254_, lean_object* v_a_255_, lean_object* v_a_256_, lean_object* v_a_257_){
_start:
{
uint8_t v_a_19__boxed_258_; lean_object* v_res_259_; 
v_a_19__boxed_258_ = lean_unbox(v_a_254_);
v_res_259_ = l_Lean_Doc_instMarkdownBlockEmpty___lam__0(v_a_252_, v_a_253_, v_a_19__boxed_258_, v_a_255_, v_a_256_, v_a_257_);
lean_dec_ref(v_a_257_);
lean_dec_ref(v_a_256_);
lean_dec_ref(v_a_255_);
lean_dec_ref(v_a_253_);
lean_dec_ref(v_a_252_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instMarkdownBlockEmpty(lean_object* v_i_261_){
_start:
{
lean_object* v___f_262_; 
v___f_262_ = ((lean_object*)(l_Lean_Doc_instMarkdownBlockEmpty___closed__0));
return v___f_262_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg(lean_object* v_s_263_, uint32_t v_c_264_, lean_object* v_a_265_, uint8_t v_b_266_){
_start:
{
lean_object* v_str_267_; lean_object* v_startInclusive_268_; lean_object* v_endExclusive_269_; lean_object* v___x_270_; uint8_t v___x_271_; 
v_str_267_ = lean_ctor_get(v_s_263_, 0);
v_startInclusive_268_ = lean_ctor_get(v_s_263_, 1);
v_endExclusive_269_ = lean_ctor_get(v_s_263_, 2);
v___x_270_ = lean_nat_sub(v_endExclusive_269_, v_startInclusive_268_);
v___x_271_ = lean_nat_dec_eq(v_a_265_, v___x_270_);
lean_dec(v___x_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; uint32_t v___x_273_; uint8_t v___x_274_; 
v___x_272_ = lean_nat_add(v_startInclusive_268_, v_a_265_);
lean_dec(v_a_265_);
v___x_273_ = lean_string_utf8_get_fast(v_str_267_, v___x_272_);
v___x_274_ = lean_uint32_dec_eq(v___x_273_, v_c_264_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_275_ = lean_string_utf8_next_fast(v_str_267_, v___x_272_);
lean_dec(v___x_272_);
v___x_276_ = lean_nat_sub(v___x_275_, v_startInclusive_268_);
v_a_265_ = v___x_276_;
v_b_266_ = v___x_274_;
goto _start;
}
else
{
lean_dec(v___x_272_);
return v___x_274_;
}
}
else
{
lean_dec(v_a_265_);
return v_b_266_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg___boxed(lean_object* v_s_278_, lean_object* v_c_279_, lean_object* v_a_280_, lean_object* v_b_281_){
_start:
{
uint32_t v_c_boxed_282_; uint8_t v_b_boxed_283_; uint8_t v_res_284_; lean_object* v_r_285_; 
v_c_boxed_282_ = lean_unbox_uint32(v_c_279_);
lean_dec(v_c_279_);
v_b_boxed_283_ = lean_unbox(v_b_281_);
v_res_284_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg(v_s_278_, v_c_boxed_282_, v_a_280_, v_b_boxed_283_);
lean_dec_ref(v_s_278_);
v_r_285_ = lean_box(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0(uint32_t v_c_286_, lean_object* v_s_287_){
_start:
{
lean_object* v_searcher_288_; uint8_t v___x_289_; uint8_t v___x_290_; 
v_searcher_288_ = lean_unsigned_to_nat(0u);
v___x_289_ = 0;
v___x_290_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg(v_s_287_, v_c_286_, v_searcher_288_, v___x_289_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0___boxed(lean_object* v_c_291_, lean_object* v_s_292_){
_start:
{
uint32_t v_c_boxed_293_; uint8_t v_res_294_; lean_object* v_r_295_; 
v_c_boxed_293_ = lean_unbox_uint32(v_c_291_);
lean_dec(v_c_291_);
v_res_294_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0(v_c_boxed_293_, v_s_292_);
lean_dec_ref(v_s_292_);
v_r_295_ = lean_box(v_res_294_);
return v_r_295_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__1(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__0));
v___x_298_ = lean_string_utf8_byte_size(v___x_297_);
return v___x_298_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__2(void){
_start:
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_299_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__1);
v___x_300_ = lean_unsigned_to_nat(0u);
v___x_301_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__0));
v___x_302_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
lean_ctor_set(v___x_302_, 1, v___x_300_);
lean_ctor_set(v___x_302_, 2, v___x_299_);
return v___x_302_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial(uint32_t v_c_303_){
_start:
{
lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_304_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___closed__2);
v___x_305_ = l_String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0(v_c_303_, v___x_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial___boxed(lean_object* v_c_306_){
_start:
{
uint32_t v_c_boxed_307_; uint8_t v_res_308_; lean_object* v_r_309_; 
v_c_boxed_307_ = lean_unbox_uint32(v_c_306_);
lean_dec(v_c_306_);
v_res_308_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial(v_c_boxed_307_);
v_r_309_ = lean_box(v_res_308_);
return v_r_309_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0(lean_object* v_s_310_, uint32_t v_c_311_, lean_object* v_inst_312_, lean_object* v_R_313_, lean_object* v_a_314_, uint8_t v_b_315_, lean_object* v_c_316_){
_start:
{
uint8_t v___x_317_; 
v___x_317_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___redArg(v_s_310_, v_c_311_, v_a_314_, v_b_315_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0___boxed(lean_object* v_s_318_, lean_object* v_c_319_, lean_object* v_inst_320_, lean_object* v_R_321_, lean_object* v_a_322_, lean_object* v_b_323_, lean_object* v_c_324_){
_start:
{
uint32_t v_c_boxed_325_; uint8_t v_b_boxed_326_; uint8_t v_res_327_; lean_object* v_r_328_; 
v_c_boxed_325_ = lean_unbox_uint32(v_c_319_);
lean_dec(v_c_319_);
v_b_boxed_326_ = lean_unbox(v_b_323_);
v_res_327_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial_spec__0_spec__0(v_s_318_, v_c_boxed_325_, v_inst_320_, v_R_321_, v_a_322_, v_b_boxed_326_, v_c_324_);
lean_dec_ref(v_s_318_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(lean_object* v_s_329_, lean_object* v_b_330_){
_start:
{
lean_object* v_fst_331_; lean_object* v_snd_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_353_; 
v_fst_331_ = lean_ctor_get(v_b_330_, 0);
v_snd_332_ = lean_ctor_get(v_b_330_, 1);
v_isSharedCheck_353_ = !lean_is_exclusive(v_b_330_);
if (v_isSharedCheck_353_ == 0)
{
v___x_334_ = v_b_330_;
v_isShared_335_ = v_isSharedCheck_353_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_snd_332_);
lean_inc(v_fst_331_);
lean_dec(v_b_330_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_353_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___x_336_; uint8_t v___x_337_; 
v___x_336_ = lean_string_utf8_byte_size(v_s_329_);
v___x_337_ = lean_nat_dec_eq(v_snd_332_, v___x_336_);
if (v___x_337_ == 0)
{
uint32_t v_c_338_; lean_object* v_iter_339_; lean_object* v_s_x27_341_; uint8_t v___x_347_; 
v_c_338_ = lean_string_utf8_get_fast(v_s_329_, v_snd_332_);
v_iter_339_ = lean_string_utf8_next_fast(v_s_329_, v_snd_332_);
lean_dec(v_snd_332_);
v___x_347_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape_isSpecial(v_c_338_);
if (v___x_347_ == 0)
{
v_s_x27_341_ = v_fst_331_;
goto v___jp_340_;
}
else
{
uint32_t v___x_348_; lean_object* v_s_x27_349_; 
v___x_348_ = 92;
v_s_x27_349_ = lean_string_push(v_fst_331_, v___x_348_);
v_s_x27_341_ = v_s_x27_349_;
goto v___jp_340_;
}
v___jp_340_:
{
lean_object* v_s_x27_342_; lean_object* v___x_344_; 
v_s_x27_342_ = lean_string_push(v_s_x27_341_, v_c_338_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 1, v_iter_339_);
lean_ctor_set(v___x_334_, 0, v_s_x27_342_);
v___x_344_ = v___x_334_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_s_x27_342_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_iter_339_);
v___x_344_ = v_reuseFailAlloc_346_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
v_b_330_ = v___x_344_;
goto _start;
}
}
}
else
{
lean_object* v___x_351_; 
if (v_isShared_335_ == 0)
{
v___x_351_ = v___x_334_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v_fst_331_);
lean_ctor_set(v_reuseFailAlloc_352_, 1, v_snd_332_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0___boxed(lean_object* v_s_354_, lean_object* v_b_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(v_s_354_, v_b_355_);
lean_dec_ref(v_s_354_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(lean_object* v_s_360_){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v_fst_363_; 
v___x_361_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___closed__0));
v___x_362_ = l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_escape_spec__0(v_s_360_, v___x_361_);
v_fst_363_ = lean_ctor_get(v___x_362_, 0);
lean_inc(v_fst_363_);
lean_dec_ref(v___x_362_);
return v_fst_363_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_escape___boxed(lean_object* v_s_364_){
_start:
{
lean_object* v_res_365_; 
v_res_365_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_s_364_);
lean_dec_ref(v_s_364_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__0(lean_object* v_str_366_, lean_object* v_b_367_){
_start:
{
lean_object* v_snd_368_; lean_object* v_fst_369_; lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_411_; 
v_snd_368_ = lean_ctor_get(v_b_367_, 1);
v_fst_369_ = lean_ctor_get(v_b_367_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v_b_367_);
if (v_isSharedCheck_411_ == 0)
{
v___x_371_ = v_b_367_;
v_isShared_372_ = v_isSharedCheck_411_;
goto v_resetjp_370_;
}
else
{
lean_inc(v_snd_368_);
lean_inc(v_fst_369_);
lean_dec(v_b_367_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_411_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
lean_object* v_fst_373_; lean_object* v_snd_374_; lean_object* v___x_376_; uint8_t v_isShared_377_; uint8_t v_isSharedCheck_410_; 
v_fst_373_ = lean_ctor_get(v_snd_368_, 0);
v_snd_374_ = lean_ctor_get(v_snd_368_, 1);
v_isSharedCheck_410_ = !lean_is_exclusive(v_snd_368_);
if (v_isSharedCheck_410_ == 0)
{
v___x_376_ = v_snd_368_;
v_isShared_377_ = v_isSharedCheck_410_;
goto v_resetjp_375_;
}
else
{
lean_inc(v_snd_374_);
lean_inc(v_fst_373_);
lean_dec(v_snd_368_);
v___x_376_ = lean_box(0);
v_isShared_377_ = v_isSharedCheck_410_;
goto v_resetjp_375_;
}
v_resetjp_375_:
{
lean_object* v___x_378_; uint8_t v___x_379_; 
v___x_378_ = lean_string_utf8_byte_size(v_str_366_);
v___x_379_ = lean_nat_dec_eq(v_snd_374_, v___x_378_);
if (v___x_379_ == 0)
{
uint32_t v_c_380_; lean_object* v_iter_381_; uint32_t v___x_382_; uint8_t v___x_383_; 
v_c_380_ = lean_string_utf8_get_fast(v_str_366_, v_snd_374_);
v_iter_381_ = lean_string_utf8_next_fast(v_str_366_, v_snd_374_);
lean_dec(v_snd_374_);
v___x_382_ = 96;
v___x_383_ = lean_uint32_dec_eq(v_c_380_, v___x_382_);
if (v___x_383_ == 0)
{
lean_object* v_current_384_; lean_object* v___y_386_; uint8_t v___x_394_; 
v_current_384_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_nat_dec_le(v_fst_369_, v_fst_373_);
if (v___x_394_ == 0)
{
lean_dec(v_fst_373_);
v___y_386_ = v_fst_369_;
goto v___jp_385_;
}
else
{
lean_dec(v_fst_369_);
v___y_386_ = v_fst_373_;
goto v___jp_385_;
}
v___jp_385_:
{
lean_object* v___x_388_; 
if (v_isShared_377_ == 0)
{
lean_ctor_set(v___x_376_, 1, v_iter_381_);
lean_ctor_set(v___x_376_, 0, v_current_384_);
v___x_388_ = v___x_376_;
goto v_reusejp_387_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v_current_384_);
lean_ctor_set(v_reuseFailAlloc_393_, 1, v_iter_381_);
v___x_388_ = v_reuseFailAlloc_393_;
goto v_reusejp_387_;
}
v_reusejp_387_:
{
lean_object* v___x_390_; 
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 1, v___x_388_);
lean_ctor_set(v___x_371_, 0, v___y_386_);
v___x_390_ = v___x_371_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___y_386_);
lean_ctor_set(v_reuseFailAlloc_392_, 1, v___x_388_);
v___x_390_ = v_reuseFailAlloc_392_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
v_b_367_ = v___x_390_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_395_; lean_object* v_current_396_; lean_object* v___x_398_; 
v___x_395_ = lean_unsigned_to_nat(1u);
v_current_396_ = lean_nat_add(v_fst_373_, v___x_395_);
lean_dec(v_fst_373_);
if (v_isShared_377_ == 0)
{
lean_ctor_set(v___x_376_, 1, v_iter_381_);
lean_ctor_set(v___x_376_, 0, v_current_396_);
v___x_398_ = v___x_376_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v_current_396_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v_iter_381_);
v___x_398_ = v_reuseFailAlloc_403_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
lean_object* v___x_400_; 
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 1, v___x_398_);
v___x_400_ = v___x_371_;
goto v_reusejp_399_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_fst_369_);
lean_ctor_set(v_reuseFailAlloc_402_, 1, v___x_398_);
v___x_400_ = v_reuseFailAlloc_402_;
goto v_reusejp_399_;
}
v_reusejp_399_:
{
v_b_367_ = v___x_400_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_405_; 
if (v_isShared_377_ == 0)
{
v___x_405_ = v___x_376_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v_fst_373_);
lean_ctor_set(v_reuseFailAlloc_409_, 1, v_snd_374_);
v___x_405_ = v_reuseFailAlloc_409_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
lean_object* v___x_407_; 
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 1, v___x_405_);
v___x_407_ = v___x_371_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_fst_369_);
lean_ctor_set(v_reuseFailAlloc_408_, 1, v___x_405_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__0___boxed(lean_object* v_str_412_, lean_object* v_b_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__0(v_str_412_, v_b_413_);
lean_dec_ref(v_str_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__1(lean_object* v_x_415_, lean_object* v_x_416_){
_start:
{
lean_object* v_zero_417_; uint8_t v_isZero_418_; 
v_zero_417_ = lean_unsigned_to_nat(0u);
v_isZero_418_ = lean_nat_dec_eq(v_x_415_, v_zero_417_);
if (v_isZero_418_ == 1)
{
lean_dec(v_x_415_);
return v_x_416_;
}
else
{
uint32_t v___x_419_; lean_object* v_one_420_; lean_object* v_n_421_; lean_object* v___x_422_; 
v___x_419_ = 96;
v_one_420_ = lean_unsigned_to_nat(1u);
v_n_421_ = lean_nat_sub(v_x_415_, v_one_420_);
lean_dec(v_x_415_);
v___x_422_ = lean_string_push(v_x_416_, v___x_419_);
v_x_415_ = v_n_421_;
v_x_416_ = v___x_422_;
goto _start;
}
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2(void){
_start:
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1));
v___x_427_ = lean_string_utf8_byte_size(v___x_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(lean_object* v_str_433_){
_start:
{
lean_object* v___y_435_; lean_object* v___y_436_; lean_object* v___y_440_; lean_object* v_current_444_; lean_object* v___y_446_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v_snd_455_; lean_object* v_fst_456_; lean_object* v_fst_457_; lean_object* v___x_458_; lean_object* v___y_460_; uint8_t v___x_469_; 
v_current_444_ = lean_unsigned_to_nat(0u);
v___x_453_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__4));
v___x_454_ = l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__0(v_str_433_, v___x_453_);
v_snd_455_ = lean_ctor_get(v___x_454_, 1);
lean_inc(v_snd_455_);
v_fst_456_ = lean_ctor_get(v___x_454_, 0);
lean_inc(v_fst_456_);
lean_dec_ref(v___x_454_);
v_fst_457_ = lean_ctor_get(v_snd_455_, 0);
lean_inc(v_fst_457_);
lean_dec(v_snd_455_);
v___x_458_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_469_ = lean_nat_dec_le(v_fst_456_, v_fst_457_);
if (v___x_469_ == 0)
{
lean_dec(v_fst_457_);
v___y_460_ = v_fst_456_;
goto v___jp_459_;
}
else
{
lean_dec(v_fst_456_);
v___y_460_ = v_fst_457_;
goto v___jp_459_;
}
v___jp_434_:
{
lean_object* v___x_437_; lean_object* v___x_438_; 
lean_inc_ref(v___y_435_);
v___x_437_ = lean_string_append(v___y_435_, v___y_436_);
lean_dec_ref(v___y_436_);
v___x_438_ = lean_string_append(v___x_437_, v___y_435_);
lean_dec_ref(v___y_435_);
return v___x_438_;
}
v___jp_439_:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_441_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_442_ = lean_string_append(v___x_441_, v_str_433_);
lean_dec_ref(v_str_433_);
v___x_443_ = lean_string_append(v___x_442_, v___x_441_);
v___y_435_ = v___y_440_;
v___y_436_ = v___x_443_;
goto v___jp_434_;
}
v___jp_445_:
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_447_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1));
v___x_448_ = lean_string_utf8_byte_size(v_str_433_);
v___x_449_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2);
v___x_450_ = lean_nat_dec_le(v___x_449_, v___x_448_);
if (v___x_450_ == 0)
{
v___y_435_ = v___y_446_;
v___y_436_ = v_str_433_;
goto v___jp_434_;
}
else
{
lean_object* v___x_451_; uint8_t v___x_452_; 
v___x_451_ = lean_nat_sub(v___x_448_, v___x_449_);
v___x_452_ = lean_string_memcmp(v_str_433_, v___x_447_, v___x_451_, v_current_444_, v___x_449_);
lean_dec(v___x_451_);
if (v___x_452_ == 0)
{
v___y_435_ = v___y_446_;
v___y_436_ = v_str_433_;
goto v___jp_434_;
}
else
{
v___y_440_ = v___y_446_;
goto v___jp_439_;
}
}
}
v___jp_459_:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_461_ = lean_unsigned_to_nat(1u);
v___x_462_ = lean_nat_add(v___y_460_, v___x_461_);
lean_dec(v___y_460_);
v___x_463_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__1(v___x_462_, v___x_458_);
v___x_464_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1));
v___x_465_ = lean_string_utf8_byte_size(v_str_433_);
v___x_466_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__2);
v___x_467_ = lean_nat_dec_le(v___x_466_, v___x_465_);
if (v___x_467_ == 0)
{
v___y_446_ = v___x_463_;
goto v___jp_445_;
}
else
{
uint8_t v___x_468_; 
v___x_468_ = lean_string_memcmp(v_str_433_, v___x_464_, v_current_444_, v_current_444_, v___x_466_);
if (v___x_468_ == 0)
{
v___y_446_ = v___x_463_;
goto v___jp_445_;
}
else
{
v___y_440_ = v___x_463_;
goto v___jp_439_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(lean_object* v_s_470_, lean_object* v_pos_471_){
_start:
{
lean_object* v_str_472_; lean_object* v_startInclusive_473_; lean_object* v_endExclusive_474_; lean_object* v___x_475_; uint8_t v___y_483_; lean_object* v___x_484_; lean_object* v___x_485_; uint8_t v___x_486_; 
v_str_472_ = lean_ctor_get(v_s_470_, 0);
v_startInclusive_473_ = lean_ctor_get(v_s_470_, 1);
v_endExclusive_474_ = lean_ctor_get(v_s_470_, 2);
v___x_475_ = lean_nat_add(v_startInclusive_473_, v_pos_471_);
v___x_484_ = lean_unsigned_to_nat(0u);
v___x_485_ = lean_nat_sub(v_endExclusive_474_, v___x_475_);
v___x_486_ = lean_nat_dec_eq(v___x_484_, v___x_485_);
lean_dec(v___x_485_);
if (v___x_486_ == 0)
{
uint32_t v___x_487_; uint8_t v___y_489_; uint32_t v___x_494_; uint8_t v___x_495_; 
v___x_487_ = lean_string_utf8_get_fast(v_str_472_, v___x_475_);
v___x_494_ = 32;
v___x_495_ = lean_uint32_dec_eq(v___x_487_, v___x_494_);
if (v___x_495_ == 0)
{
uint32_t v___x_496_; uint8_t v___x_497_; 
v___x_496_ = 9;
v___x_497_ = lean_uint32_dec_eq(v___x_487_, v___x_496_);
v___y_489_ = v___x_497_;
goto v___jp_488_;
}
else
{
v___y_489_ = v___x_495_;
goto v___jp_488_;
}
v___jp_488_:
{
if (v___y_489_ == 0)
{
uint32_t v___x_490_; uint8_t v___x_491_; 
v___x_490_ = 13;
v___x_491_ = lean_uint32_dec_eq(v___x_487_, v___x_490_);
if (v___x_491_ == 0)
{
uint32_t v___x_492_; uint8_t v___x_493_; 
v___x_492_ = 10;
v___x_493_ = lean_uint32_dec_eq(v___x_487_, v___x_492_);
v___y_483_ = v___x_493_;
goto v___jp_482_;
}
else
{
v___y_483_ = v___x_491_;
goto v___jp_482_;
}
}
else
{
goto v___jp_476_;
}
}
}
else
{
lean_dec(v___x_475_);
return v_pos_471_;
}
v___jp_476_:
{
lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; uint8_t v___x_480_; 
v___x_477_ = lean_string_utf8_next_fast(v_str_472_, v___x_475_);
v___x_478_ = lean_nat_sub(v___x_477_, v___x_475_);
lean_dec(v___x_475_);
v___x_479_ = lean_nat_add(v_pos_471_, v___x_478_);
lean_dec(v___x_478_);
v___x_480_ = lean_nat_dec_lt(v_pos_471_, v___x_479_);
if (v___x_480_ == 0)
{
lean_dec(v___x_479_);
return v_pos_471_;
}
else
{
lean_dec(v_pos_471_);
v_pos_471_ = v___x_479_;
goto _start;
}
}
v___jp_482_:
{
if (v___y_483_ == 0)
{
lean_dec(v___x_475_);
return v_pos_471_;
}
else
{
goto v___jp_476_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0___boxed(lean_object* v_s_498_, lean_object* v_pos_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v_s_498_, v_pos_499_);
lean_dec_ref(v_s_498_);
return v_res_500_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Lean_Doc_Inline_empty(lean_box(0));
return v___x_501_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1(void){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v___x_502_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0);
v___x_503_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_504_, 0, v___x_503_);
lean_ctor_set(v___x_504_, 1, v___x_502_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(lean_object* v_a_505_){
_start:
{
if (lean_obj_tag(v_a_505_) == 0)
{
lean_object* v___x_506_; 
v___x_506_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__1);
return v___x_506_;
}
else
{
lean_object* v_head_507_; 
v_head_507_ = lean_ctor_get(v_a_505_, 0);
lean_inc(v_head_507_);
switch(lean_obj_tag(v_head_507_))
{
case 0:
{
lean_object* v_tail_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_555_; 
v_tail_508_ = lean_ctor_get(v_a_505_, 1);
v_isSharedCheck_555_ = !lean_is_exclusive(v_a_505_);
if (v_isSharedCheck_555_ == 0)
{
lean_object* v_unused_556_; 
v_unused_556_ = lean_ctor_get(v_a_505_, 0);
lean_dec(v_unused_556_);
v___x_510_ = v_a_505_;
v_isShared_511_ = v_isSharedCheck_555_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_tail_508_);
lean_dec(v_a_505_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_555_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v_string_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_554_; 
v_string_512_ = lean_ctor_get(v_head_507_, 0);
v_isSharedCheck_554_ = !lean_is_exclusive(v_head_507_);
if (v_isSharedCheck_554_ == 0)
{
v___x_514_ = v_head_507_;
v_isShared_515_ = v_isSharedCheck_554_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_string_512_);
lean_dec(v_head_507_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_554_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; uint8_t v___x_521_; 
v___x_516_ = lean_unsigned_to_nat(0u);
v___x_517_ = lean_string_utf8_byte_size(v_string_512_);
lean_inc_ref(v_string_512_);
v___x_518_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_518_, 0, v_string_512_);
lean_ctor_set(v___x_518_, 1, v___x_516_);
lean_ctor_set(v___x_518_, 2, v___x_517_);
v___x_519_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v___x_518_, v___x_516_);
v___x_520_ = lean_nat_sub(v___x_517_, v___x_519_);
v___x_521_ = lean_nat_dec_eq(v___x_520_, v___x_516_);
lean_dec(v___x_520_);
if (v___x_521_ == 0)
{
lean_object* v_s1_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v_s2_525_; lean_object* v___x_527_; 
v_s1_522_ = lean_string_utf8_extract(v_string_512_, v___x_516_, v___x_519_);
lean_dec(v___x_519_);
v___x_523_ = lean_string_length(v_s1_522_);
v___x_524_ = l_String_Slice_Pos_nextn(v___x_518_, v___x_516_, v___x_523_);
lean_dec_ref(v___x_518_);
v_s2_525_ = lean_string_utf8_extract(v_string_512_, v___x_524_, v___x_517_);
lean_dec(v___x_524_);
lean_dec_ref(v_string_512_);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v_s2_525_);
v___x_527_ = v___x_514_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_542_; 
v_reuseFailAlloc_542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_542_, 0, v_s2_525_);
v___x_527_ = v_reuseFailAlloc_542_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
lean_object* v___x_528_; lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_528_ = lean_array_mk(v_tail_508_);
v___x_529_ = lean_array_get_size(v___x_528_);
v___x_530_ = lean_nat_dec_eq(v___x_529_, v___x_516_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_537_; 
v___x_531_ = lean_unsigned_to_nat(1u);
v___x_532_ = lean_mk_empty_array_with_capacity(v___x_531_);
v___x_533_ = lean_array_push(v___x_532_, v___x_527_);
v___x_534_ = l_Array_append___redArg(v___x_533_, v___x_528_);
lean_dec_ref(v___x_528_);
v___x_535_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
if (v_isShared_511_ == 0)
{
lean_ctor_set_tag(v___x_510_, 0);
lean_ctor_set(v___x_510_, 1, v___x_535_);
lean_ctor_set(v___x_510_, 0, v_s1_522_);
v___x_537_ = v___x_510_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_s1_522_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v___x_535_);
v___x_537_ = v_reuseFailAlloc_538_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
return v___x_537_;
}
}
else
{
lean_object* v___x_540_; 
lean_dec_ref(v___x_528_);
if (v_isShared_511_ == 0)
{
lean_ctor_set_tag(v___x_510_, 0);
lean_ctor_set(v___x_510_, 1, v___x_527_);
lean_ctor_set(v___x_510_, 0, v_s1_522_);
v___x_540_ = v___x_510_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_s1_522_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v___x_527_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
}
}
else
{
lean_object* v___x_543_; lean_object* v_fst_544_; lean_object* v_snd_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_553_; 
lean_dec(v___x_519_);
lean_dec_ref(v___x_518_);
lean_del_object(v___x_514_);
lean_del_object(v___x_510_);
v___x_543_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v_tail_508_);
v_fst_544_ = lean_ctor_get(v___x_543_, 0);
v_snd_545_ = lean_ctor_get(v___x_543_, 1);
v_isSharedCheck_553_ = !lean_is_exclusive(v___x_543_);
if (v_isSharedCheck_553_ == 0)
{
v___x_547_ = v___x_543_;
v_isShared_548_ = v_isSharedCheck_553_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_snd_545_);
lean_inc(v_fst_544_);
lean_dec(v___x_543_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_553_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
lean_object* v___x_549_; lean_object* v___x_551_; 
v___x_549_ = lean_string_append(v_string_512_, v_fst_544_);
lean_dec(v_fst_544_);
if (v_isShared_548_ == 0)
{
lean_ctor_set(v___x_547_, 0, v___x_549_);
v___x_551_ = v___x_547_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v___x_549_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v_snd_545_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
}
}
}
}
case 9:
{
lean_object* v_tail_557_; lean_object* v_content_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v_tail_557_ = lean_ctor_get(v_a_505_, 1);
lean_inc(v_tail_557_);
lean_dec_ref(v_a_505_);
v_content_558_ = lean_ctor_get(v_head_507_, 0);
lean_inc_ref(v_content_558_);
lean_dec_ref(v_head_507_);
v___x_559_ = lean_array_to_list(v_content_558_);
v___x_560_ = l_List_appendTR___redArg(v___x_559_, v_tail_557_);
v_a_505_ = v___x_560_;
goto _start;
}
default: 
{
lean_object* v_tail_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_600_; 
v_tail_562_ = lean_ctor_get(v_a_505_, 1);
v_isSharedCheck_600_ = !lean_is_exclusive(v_a_505_);
if (v_isSharedCheck_600_ == 0)
{
lean_object* v_unused_601_; 
v_unused_601_ = lean_ctor_get(v_a_505_, 0);
lean_dec(v_unused_601_);
v___x_564_ = v_a_505_;
v_isShared_565_ = v_isSharedCheck_600_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_tail_562_);
lean_dec(v_a_505_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_600_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_567_ = lean_array_mk(v_tail_562_);
if (lean_obj_tag(v_head_507_) == 9)
{
lean_object* v_content_568_; lean_object* v___x_569_; lean_object* v___x_570_; uint8_t v___x_571_; 
v_content_568_ = lean_ctor_get(v_head_507_, 0);
v___x_569_ = lean_array_get_size(v_content_568_);
v___x_570_ = lean_unsigned_to_nat(0u);
v___x_571_ = lean_nat_dec_eq(v___x_569_, v___x_570_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; uint8_t v___x_573_; 
v___x_572_ = lean_array_get_size(v___x_567_);
v___x_573_ = lean_nat_dec_eq(v___x_572_, v___x_570_);
if (v___x_573_ == 0)
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_577_; 
lean_inc_ref(v_content_568_);
lean_dec_ref(v_head_507_);
v___x_574_ = l_Array_append___redArg(v_content_568_, v___x_567_);
lean_dec_ref(v___x_567_);
v___x_575_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_575_, 0, v___x_574_);
if (v_isShared_565_ == 0)
{
lean_ctor_set_tag(v___x_564_, 0);
lean_ctor_set(v___x_564_, 1, v___x_575_);
lean_ctor_set(v___x_564_, 0, v___x_566_);
v___x_577_ = v___x_564_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_578_; 
v_reuseFailAlloc_578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_578_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_578_, 1, v___x_575_);
v___x_577_ = v_reuseFailAlloc_578_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
return v___x_577_;
}
}
else
{
lean_object* v___x_580_; 
lean_dec_ref(v___x_567_);
if (v_isShared_565_ == 0)
{
lean_ctor_set_tag(v___x_564_, 0);
lean_ctor_set(v___x_564_, 1, v_head_507_);
lean_ctor_set(v___x_564_, 0, v___x_566_);
v___x_580_ = v___x_564_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_581_, 1, v_head_507_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
return v___x_580_;
}
}
}
else
{
lean_object* v___x_582_; lean_object* v___x_584_; 
lean_dec_ref(v_head_507_);
v___x_582_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_582_, 0, v___x_567_);
if (v_isShared_565_ == 0)
{
lean_ctor_set_tag(v___x_564_, 0);
lean_ctor_set(v___x_564_, 1, v___x_582_);
lean_ctor_set(v___x_564_, 0, v___x_566_);
v___x_584_ = v___x_564_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v___x_582_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
}
else
{
lean_object* v___x_586_; lean_object* v___x_587_; uint8_t v___x_588_; 
v___x_586_ = lean_array_get_size(v___x_567_);
v___x_587_ = lean_unsigned_to_nat(0u);
v___x_588_ = lean_nat_dec_eq(v___x_586_, v___x_587_);
if (v___x_588_ == 0)
{
lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_595_; 
v___x_589_ = lean_unsigned_to_nat(1u);
v___x_590_ = lean_mk_empty_array_with_capacity(v___x_589_);
v___x_591_ = lean_array_push(v___x_590_, v_head_507_);
v___x_592_ = l_Array_append___redArg(v___x_591_, v___x_567_);
lean_dec_ref(v___x_567_);
v___x_593_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_593_, 0, v___x_592_);
if (v_isShared_565_ == 0)
{
lean_ctor_set_tag(v___x_564_, 0);
lean_ctor_set(v___x_564_, 1, v___x_593_);
lean_ctor_set(v___x_564_, 0, v___x_566_);
v___x_595_ = v___x_564_;
goto v_reusejp_594_;
}
else
{
lean_object* v_reuseFailAlloc_596_; 
v_reuseFailAlloc_596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_596_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_596_, 1, v___x_593_);
v___x_595_ = v_reuseFailAlloc_596_;
goto v_reusejp_594_;
}
v_reusejp_594_:
{
return v___x_595_;
}
}
else
{
lean_object* v___x_598_; 
lean_dec_ref(v___x_567_);
if (v_isShared_565_ == 0)
{
lean_ctor_set_tag(v___x_564_, 0);
lean_ctor_set(v___x_564_, 1, v_head_507_);
lean_ctor_set(v___x_564_, 0, v___x_566_);
v___x_598_ = v___x_564_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_599_, 1, v_head_507_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go(lean_object* v_i_602_, lean_object* v_a_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v_a_603_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(lean_object* v_inline_605_){
_start:
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
v___x_606_ = lean_box(0);
v___x_607_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_607_, 0, v_inline_605_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
v___x_608_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg(v___x_607_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft(lean_object* v_i_609_, lean_object* v_inline_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(v_inline_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(lean_object* v_s_612_, lean_object* v_pos_613_){
_start:
{
lean_object* v_str_614_; lean_object* v_startInclusive_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_str_614_ = lean_ctor_get(v_s_612_, 0);
v_startInclusive_615_ = lean_ctor_get(v_s_612_, 1);
v___x_616_ = lean_nat_add(v_startInclusive_615_, v_pos_613_);
v___x_617_ = lean_nat_sub(v___x_616_, v_startInclusive_615_);
v___x_618_ = lean_unsigned_to_nat(0u);
v___x_619_ = lean_nat_dec_eq(v___x_617_, v___x_618_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___y_628_; lean_object* v___x_629_; uint32_t v___x_630_; uint8_t v___y_632_; uint32_t v___x_637_; uint8_t v___x_638_; 
lean_inc(v_startInclusive_615_);
lean_inc_ref(v_str_614_);
v___x_620_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_620_, 0, v_str_614_);
lean_ctor_set(v___x_620_, 1, v_startInclusive_615_);
lean_ctor_set(v___x_620_, 2, v___x_616_);
v___x_621_ = lean_unsigned_to_nat(1u);
v___x_622_ = lean_nat_sub(v___x_617_, v___x_621_);
lean_dec(v___x_617_);
v___x_623_ = l_String_Slice_posLE(v___x_620_, v___x_622_);
lean_dec_ref(v___x_620_);
v___x_629_ = lean_nat_add(v_startInclusive_615_, v___x_623_);
v___x_630_ = lean_string_utf8_get_fast(v_str_614_, v___x_629_);
lean_dec(v___x_629_);
v___x_637_ = 32;
v___x_638_ = lean_uint32_dec_eq(v___x_630_, v___x_637_);
if (v___x_638_ == 0)
{
uint32_t v___x_639_; uint8_t v___x_640_; 
v___x_639_ = 9;
v___x_640_ = lean_uint32_dec_eq(v___x_630_, v___x_639_);
v___y_632_ = v___x_640_;
goto v___jp_631_;
}
else
{
v___y_632_ = v___x_638_;
goto v___jp_631_;
}
v___jp_624_:
{
uint8_t v___x_625_; 
v___x_625_ = lean_nat_dec_lt(v___x_623_, v_pos_613_);
if (v___x_625_ == 0)
{
lean_dec(v___x_623_);
return v_pos_613_;
}
else
{
lean_dec(v_pos_613_);
v_pos_613_ = v___x_623_;
goto _start;
}
}
v___jp_627_:
{
if (v___y_628_ == 0)
{
lean_dec(v___x_623_);
return v_pos_613_;
}
else
{
goto v___jp_624_;
}
}
v___jp_631_:
{
if (v___y_632_ == 0)
{
uint32_t v___x_633_; uint8_t v___x_634_; 
v___x_633_ = 13;
v___x_634_ = lean_uint32_dec_eq(v___x_630_, v___x_633_);
if (v___x_634_ == 0)
{
uint32_t v___x_635_; uint8_t v___x_636_; 
v___x_635_ = 10;
v___x_636_ = lean_uint32_dec_eq(v___x_630_, v___x_635_);
v___y_628_ = v___x_636_;
goto v___jp_627_;
}
else
{
v___y_628_ = v___x_634_;
goto v___jp_627_;
}
}
else
{
goto v___jp_624_;
}
}
}
else
{
lean_dec(v___x_617_);
lean_dec(v___x_616_);
return v_pos_613_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0___boxed(lean_object* v_s_641_, lean_object* v_pos_642_){
_start:
{
lean_object* v_res_643_; 
v_res_643_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(v_s_641_, v_pos_642_);
lean_dec_ref(v_s_641_);
return v_res_643_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0(void){
_start:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_644_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_645_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go___redArg___closed__0);
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v___x_644_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(lean_object* v_a_647_){
_start:
{
lean_object* v___y_649_; 
if (lean_obj_tag(v_a_647_) == 0)
{
lean_object* v___x_652_; 
v___x_652_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg___closed__0);
return v___x_652_;
}
else
{
lean_object* v_head_653_; 
v_head_653_ = lean_ctor_get(v_a_647_, 0);
lean_inc(v_head_653_);
switch(lean_obj_tag(v_head_653_))
{
case 0:
{
lean_object* v_tail_654_; lean_object* v___x_656_; uint8_t v_isShared_657_; uint8_t v_isSharedCheck_700_; 
v_tail_654_ = lean_ctor_get(v_a_647_, 1);
v_isSharedCheck_700_ = !lean_is_exclusive(v_a_647_);
if (v_isSharedCheck_700_ == 0)
{
lean_object* v_unused_701_; 
v_unused_701_ = lean_ctor_get(v_a_647_, 0);
lean_dec(v_unused_701_);
v___x_656_ = v_a_647_;
v_isShared_657_ = v_isSharedCheck_700_;
goto v_resetjp_655_;
}
else
{
lean_inc(v_tail_654_);
lean_dec(v_a_647_);
v___x_656_ = lean_box(0);
v_isShared_657_ = v_isSharedCheck_700_;
goto v_resetjp_655_;
}
v_resetjp_655_:
{
lean_object* v_string_658_; lean_object* v___x_660_; uint8_t v_isShared_661_; uint8_t v_isSharedCheck_699_; 
v_string_658_ = lean_ctor_get(v_head_653_, 0);
v_isSharedCheck_699_ = !lean_is_exclusive(v_head_653_);
if (v_isSharedCheck_699_ == 0)
{
v___x_660_ = v_head_653_;
v_isShared_661_ = v_isSharedCheck_699_;
goto v_resetjp_659_;
}
else
{
lean_inc(v_string_658_);
lean_dec(v_head_653_);
v___x_660_ = lean_box(0);
v_isShared_661_ = v_isSharedCheck_699_;
goto v_resetjp_659_;
}
v_resetjp_659_:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_662_ = lean_unsigned_to_nat(0u);
v___x_663_ = lean_string_utf8_byte_size(v_string_658_);
lean_inc_ref(v_string_658_);
v___x_664_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_664_, 0, v_string_658_);
lean_ctor_set(v___x_664_, 1, v___x_662_);
lean_ctor_set(v___x_664_, 2, v___x_663_);
v___x_665_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft_go_spec__0(v___x_664_, v___x_662_);
v___x_666_ = lean_nat_sub(v___x_663_, v___x_665_);
lean_dec(v___x_665_);
v___x_667_ = lean_nat_dec_eq(v___x_666_, v___x_662_);
lean_dec(v___x_666_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; lean_object* v_s1_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v_s2_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_676_; 
v___x_668_ = l_String_Slice_Pos_revSkipWhile___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go_spec__0(v___x_664_, v___x_663_);
v_s1_669_ = lean_string_utf8_extract(v_string_658_, v___x_668_, v___x_663_);
lean_dec(v___x_668_);
v___x_670_ = lean_string_length(v_s1_669_);
v___x_671_ = l_String_Slice_Pos_prevn(v___x_664_, v___x_663_, v___x_670_);
lean_dec_ref(v___x_664_);
v_s2_672_ = lean_string_utf8_extract(v_string_658_, v___x_662_, v___x_671_);
lean_dec(v___x_671_);
lean_dec_ref(v_string_658_);
v___x_673_ = lean_array_mk(v_tail_654_);
v___x_674_ = l_Array_reverse___redArg(v___x_673_);
if (v_isShared_661_ == 0)
{
lean_ctor_set(v___x_660_, 0, v_s2_672_);
v___x_676_ = v___x_660_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_s2_672_);
v___x_676_ = v_reuseFailAlloc_687_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
lean_object* v___x_677_; uint8_t v___x_678_; 
v___x_677_ = lean_array_get_size(v___x_674_);
v___x_678_ = lean_nat_dec_eq(v___x_677_, v___x_662_);
if (v___x_678_ == 0)
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_682_; 
v___x_679_ = lean_array_push(v___x_674_, v___x_676_);
v___x_680_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_680_, 0, v___x_679_);
if (v_isShared_657_ == 0)
{
lean_ctor_set_tag(v___x_656_, 0);
lean_ctor_set(v___x_656_, 1, v_s1_669_);
lean_ctor_set(v___x_656_, 0, v___x_680_);
v___x_682_ = v___x_656_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v___x_680_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v_s1_669_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
else
{
lean_object* v___x_685_; 
lean_dec_ref(v___x_674_);
if (v_isShared_657_ == 0)
{
lean_ctor_set_tag(v___x_656_, 0);
lean_ctor_set(v___x_656_, 1, v_s1_669_);
lean_ctor_set(v___x_656_, 0, v___x_676_);
v___x_685_ = v___x_656_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_686_, 1, v_s1_669_);
v___x_685_ = v_reuseFailAlloc_686_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
return v___x_685_;
}
}
}
}
else
{
lean_object* v___x_688_; lean_object* v_fst_689_; lean_object* v_snd_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_698_; 
lean_dec_ref(v___x_664_);
lean_del_object(v___x_660_);
lean_del_object(v___x_656_);
v___x_688_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v_tail_654_);
v_fst_689_ = lean_ctor_get(v___x_688_, 0);
v_snd_690_ = lean_ctor_get(v___x_688_, 1);
v_isSharedCheck_698_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_698_ == 0)
{
v___x_692_ = v___x_688_;
v_isShared_693_ = v_isSharedCheck_698_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_snd_690_);
lean_inc(v_fst_689_);
lean_dec(v___x_688_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_698_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_694_ = lean_string_append(v_snd_690_, v_string_658_);
lean_dec_ref(v_string_658_);
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 1, v___x_694_);
v___x_696_ = v___x_692_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_fst_689_);
lean_ctor_set(v_reuseFailAlloc_697_, 1, v___x_694_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
}
}
}
case 9:
{
lean_object* v_tail_702_; lean_object* v_content_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v_tail_702_ = lean_ctor_get(v_a_647_, 1);
lean_inc(v_tail_702_);
lean_dec_ref(v_a_647_);
v_content_703_ = lean_ctor_get(v_head_653_, 0);
lean_inc_ref(v_content_703_);
lean_dec_ref(v_head_653_);
v___x_704_ = l_Array_reverse___redArg(v_content_703_);
v___x_705_ = lean_array_to_list(v___x_704_);
v___x_706_ = l_List_appendTR___redArg(v___x_705_, v_tail_702_);
v_a_647_ = v___x_706_;
goto _start;
}
default: 
{
lean_object* v_tail_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; uint8_t v___x_713_; 
v_tail_708_ = lean_ctor_get(v_a_647_, 1);
lean_inc(v_tail_708_);
lean_dec_ref(v_a_647_);
v___x_709_ = lean_array_mk(v_tail_708_);
v___x_710_ = l_Array_reverse___redArg(v___x_709_);
v___x_711_ = lean_array_get_size(v___x_710_);
v___x_712_ = lean_unsigned_to_nat(0u);
v___x_713_ = lean_nat_dec_eq(v___x_711_, v___x_712_);
if (v___x_713_ == 0)
{
if (lean_obj_tag(v_head_653_) == 9)
{
lean_object* v_content_714_; lean_object* v___x_715_; uint8_t v___x_716_; 
v_content_714_ = lean_ctor_get(v_head_653_, 0);
lean_inc_ref(v_content_714_);
lean_dec_ref(v_head_653_);
v___x_715_ = lean_array_get_size(v_content_714_);
v___x_716_ = lean_nat_dec_eq(v___x_715_, v___x_712_);
if (v___x_716_ == 0)
{
lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_717_ = l_Array_append___redArg(v___x_710_, v_content_714_);
lean_dec_ref(v_content_714_);
v___x_718_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_718_, 0, v___x_717_);
v___y_649_ = v___x_718_;
goto v___jp_648_;
}
else
{
lean_object* v___x_719_; 
lean_dec_ref(v_content_714_);
v___x_719_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_719_, 0, v___x_710_);
v___y_649_ = v___x_719_;
goto v___jp_648_;
}
}
else
{
lean_object* v___x_720_; lean_object* v___x_721_; 
v___x_720_ = lean_array_push(v___x_710_, v_head_653_);
v___x_721_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_721_, 0, v___x_720_);
v___y_649_ = v___x_721_;
goto v___jp_648_;
}
}
else
{
lean_dec_ref(v___x_710_);
v___y_649_ = v_head_653_;
goto v___jp_648_;
}
}
}
}
v___jp_648_:
{
lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_650_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_651_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_651_, 0, v___y_649_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
return v___x_651_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go(lean_object* v_i_722_, lean_object* v_a_723_){
_start:
{
lean_object* v___x_724_; 
v___x_724_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v_a_723_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(lean_object* v_inline_725_){
_start:
{
lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_726_ = lean_box(0);
v___x_727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_727_, 0, v_inline_725_);
lean_ctor_set(v___x_727_, 1, v___x_726_);
v___x_728_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight_go___redArg(v___x_727_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight(lean_object* v_i_729_, lean_object* v_inline_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(v_inline_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(lean_object* v_inline_732_){
_start:
{
lean_object* v___x_733_; lean_object* v_fst_734_; lean_object* v_snd_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_743_; 
v___x_733_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimLeft___redArg(v_inline_732_);
v_fst_734_ = lean_ctor_get(v___x_733_, 0);
v_snd_735_ = lean_ctor_get(v___x_733_, 1);
v_isSharedCheck_743_ = !lean_is_exclusive(v___x_733_);
if (v_isSharedCheck_743_ == 0)
{
v___x_737_ = v___x_733_;
v_isShared_738_ = v_isSharedCheck_743_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_snd_735_);
lean_inc(v_fst_734_);
lean_dec(v___x_733_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_743_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
lean_object* v___x_739_; lean_object* v___x_741_; 
v___x_739_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trimRight___redArg(v_snd_735_);
if (v_isShared_738_ == 0)
{
lean_ctor_set(v___x_737_, 1, v___x_739_);
v___x_741_ = v___x_737_;
goto v_reusejp_740_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_fst_734_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v___x_739_);
v___x_741_ = v_reuseFailAlloc_742_;
goto v_reusejp_740_;
}
v_reusejp_740_:
{
return v___x_741_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_trim(lean_object* v_i_744_, lean_object* v_inline_745_){
_start:
{
lean_object* v___x_746_; 
v___x_746_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v_inline_745_);
return v___x_746_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20(void){
_start:
{
lean_object* v___x_792_; lean_object* v___x_793_; 
v___x_792_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__19));
v___x_793_ = l_ReaderT_instMonad___redArg(v___x_792_);
return v___x_793_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__28(void){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_801_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_802_ = l_String_Slice_Pattern_ForwardSliceSearcher_instToForwardSearcher__1(v___x_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0(lean_object* v_inst_804_, lean_object* v___x_805_, lean_object* v_a_806_, lean_object* v_x_807_, lean_object* v___y_808_, lean_object* v___y_809_, lean_object* v___y_810_){
_start:
{
lean_object* v___x_811_; lean_object* v_snd_812_; lean_object* v___x_814_; uint8_t v_isShared_815_; uint8_t v_isSharedCheck_820_; 
v___x_811_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_804_, v_a_806_, v___y_809_, v___y_810_);
v_snd_812_ = lean_ctor_get(v___x_811_, 1);
v_isSharedCheck_820_ = !lean_is_exclusive(v___x_811_);
if (v_isSharedCheck_820_ == 0)
{
lean_object* v_unused_821_; 
v_unused_821_ = lean_ctor_get(v___x_811_, 0);
lean_dec(v_unused_821_);
v___x_814_ = v___x_811_;
v_isShared_815_ = v_isSharedCheck_820_;
goto v_resetjp_813_;
}
else
{
lean_inc(v_snd_812_);
lean_dec(v___x_811_);
v___x_814_ = lean_box(0);
v_isShared_815_ = v_isSharedCheck_820_;
goto v_resetjp_813_;
}
v_resetjp_813_:
{
lean_object* v___x_816_; lean_object* v___x_818_; 
v___x_816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_816_, 0, v___x_805_);
if (v_isShared_815_ == 0)
{
lean_ctor_set(v___x_814_, 0, v___x_816_);
v___x_818_ = v___x_814_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v___x_816_);
lean_ctor_set(v_reuseFailAlloc_819_, 1, v_snd_812_);
v___x_818_ = v_reuseFailAlloc_819_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
return v___x_818_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed(lean_object* v_inst_822_, lean_object* v___x_823_, lean_object* v_a_824_, lean_object* v_x_825_, lean_object* v___y_826_, lean_object* v___y_827_, lean_object* v___y_828_){
_start:
{
lean_object* v_res_829_; 
v_res_829_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0(v_inst_822_, v___x_823_, v_a_824_, v_x_825_, v___y_826_, v___y_827_, v___y_828_);
lean_dec_ref(v___y_827_);
return v_res_829_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__35(void){
_start:
{
lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
v___x_837_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__1));
v___x_838_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_839_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_839_, 0, v___x_838_);
lean_ctor_set(v___x_839_, 1, v___x_838_);
lean_ctor_set(v___x_839_, 2, v___x_837_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__2___boxed(lean_object* v_inst_840_, lean_object* v_x_841_, lean_object* v___y_842_, lean_object* v___y_843_, lean_object* v___y_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__2(v_inst_840_, v_x_841_, v___y_842_, v___y_843_, v___y_844_);
lean_dec_ref(v___y_843_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed(lean_object* v_inst_847_, lean_object* v_x_848_, lean_object* v_a_849_, lean_object* v_a_850_){
_start:
{
lean_object* v_res_851_; 
v_res_851_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_847_, v_x_848_, v_a_849_, v_a_850_);
lean_dec_ref(v_a_849_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(lean_object* v_inst_852_, lean_object* v_x_853_, lean_object* v_a_854_, lean_object* v_a_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20);
switch(lean_obj_tag(v_x_853_))
{
case 0:
{
lean_object* v_string_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
lean_dec_ref(v_inst_852_);
v_string_857_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_string_857_);
lean_dec_ref(v_x_853_);
v___x_858_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_string_857_);
lean_dec_ref(v_string_857_);
v___x_859_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_858_, v_a_855_);
lean_dec_ref(v___x_858_);
return v___x_859_;
}
case 1:
{
lean_object* v_content_860_; lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_901_; 
v_content_860_ = lean_ctor_get(v_x_853_, 0);
v_isSharedCheck_901_ = !lean_is_exclusive(v_x_853_);
if (v_isSharedCheck_901_ == 0)
{
v___x_862_ = v_x_853_;
v_isShared_863_ = v_isSharedCheck_901_;
goto v_resetjp_861_;
}
else
{
lean_inc(v_content_860_);
lean_dec(v_x_853_);
v___x_862_ = lean_box(0);
v_isShared_863_ = v_isSharedCheck_901_;
goto v_resetjp_861_;
}
v_resetjp_861_:
{
lean_object* v___x_865_; 
if (v_isShared_863_ == 0)
{
lean_ctor_set_tag(v___x_862_, 9);
v___x_865_ = v___x_862_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_content_860_);
v___x_865_ = v_reuseFailAlloc_900_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
lean_object* v___x_866_; lean_object* v_snd_867_; lean_object* v_fst_868_; lean_object* v_fst_869_; lean_object* v_snd_870_; uint8_t v_inEmph_872_; uint8_t v_inBold_873_; uint8_t v_inLink_874_; lean_object* v_linePrefix_875_; lean_object* v___y_876_; lean_object* v___x_887_; uint8_t v_inEmph_888_; 
v___x_866_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_865_);
v_snd_867_ = lean_ctor_get(v___x_866_, 1);
lean_inc(v_snd_867_);
v_fst_868_ = lean_ctor_get(v___x_866_, 0);
lean_inc(v_fst_868_);
lean_dec_ref(v___x_866_);
v_fst_869_ = lean_ctor_get(v_snd_867_, 0);
lean_inc(v_fst_869_);
v_snd_870_ = lean_ctor_get(v_snd_867_, 1);
lean_inc(v_snd_870_);
lean_dec(v_snd_867_);
v___x_887_ = l_Lean_Doc_MarkdownM_push___redArg(v_fst_868_, v_a_855_);
lean_dec(v_fst_868_);
v_inEmph_888_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1);
if (v_inEmph_888_ == 0)
{
lean_object* v_snd_889_; uint8_t v_inBold_890_; uint8_t v_inLink_891_; lean_object* v_linePrefix_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v_snd_895_; 
v_snd_889_ = lean_ctor_get(v___x_887_, 1);
lean_inc(v_snd_889_);
lean_dec_ref(v___x_887_);
v_inBold_890_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 1);
v_inLink_891_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 2);
v_linePrefix_892_ = lean_ctor_get(v_a_854_, 0);
v___x_893_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__21));
v___x_894_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_893_, v_snd_889_);
v_snd_895_ = lean_ctor_get(v___x_894_, 1);
lean_inc(v_snd_895_);
lean_dec_ref(v___x_894_);
lean_inc_ref(v_linePrefix_892_);
v_inEmph_872_ = v_inEmph_888_;
v_inBold_873_ = v_inBold_890_;
v_inLink_874_ = v_inLink_891_;
v_linePrefix_875_ = v_linePrefix_892_;
v___y_876_ = v_snd_895_;
goto v___jp_871_;
}
else
{
lean_object* v_snd_896_; uint8_t v_inBold_897_; uint8_t v_inLink_898_; lean_object* v_linePrefix_899_; 
v_snd_896_ = lean_ctor_get(v___x_887_, 1);
lean_inc(v_snd_896_);
lean_dec_ref(v___x_887_);
v_inBold_897_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 1);
v_inLink_898_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 2);
v_linePrefix_899_ = lean_ctor_get(v_a_854_, 0);
lean_inc_ref(v_linePrefix_899_);
v_inEmph_872_ = v_inEmph_888_;
v_inBold_873_ = v_inBold_897_;
v_inLink_874_ = v_inLink_898_;
v_linePrefix_875_ = v_linePrefix_899_;
v___y_876_ = v_snd_896_;
goto v___jp_871_;
}
v___jp_871_:
{
uint8_t v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_877_ = 1;
v___x_878_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_878_, 0, v_linePrefix_875_);
lean_ctor_set_uint8(v___x_878_, sizeof(void*)*1, v___x_877_);
lean_ctor_set_uint8(v___x_878_, sizeof(void*)*1 + 1, v_inBold_873_);
lean_ctor_set_uint8(v___x_878_, sizeof(void*)*1 + 2, v_inLink_874_);
v___x_879_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_852_, v_fst_869_, v___x_878_, v___y_876_);
lean_dec_ref(v___x_878_);
if (v_inEmph_872_ == 0)
{
lean_object* v_snd_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v_snd_883_; lean_object* v___x_884_; 
v_snd_880_ = lean_ctor_get(v___x_879_, 1);
lean_inc(v_snd_880_);
lean_dec_ref(v___x_879_);
v___x_881_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__21));
v___x_882_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_881_, v_snd_880_);
v_snd_883_ = lean_ctor_get(v___x_882_, 1);
lean_inc(v_snd_883_);
lean_dec_ref(v___x_882_);
v___x_884_ = l_Lean_Doc_MarkdownM_push___redArg(v_snd_870_, v_snd_883_);
lean_dec(v_snd_870_);
return v___x_884_;
}
else
{
lean_object* v_snd_885_; lean_object* v___x_886_; 
v_snd_885_ = lean_ctor_get(v___x_879_, 1);
lean_inc(v_snd_885_);
lean_dec_ref(v___x_879_);
v___x_886_ = l_Lean_Doc_MarkdownM_push___redArg(v_snd_870_, v_snd_885_);
lean_dec(v_snd_870_);
return v___x_886_;
}
}
}
}
}
case 2:
{
lean_object* v_content_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_940_; 
v_content_902_ = lean_ctor_get(v_x_853_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v_x_853_);
if (v_isSharedCheck_940_ == 0)
{
v___x_904_ = v_x_853_;
v_isShared_905_ = v_isSharedCheck_940_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_content_902_);
lean_dec(v_x_853_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_940_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v___x_907_; 
if (v_isShared_905_ == 0)
{
lean_ctor_set_tag(v___x_904_, 9);
v___x_907_ = v___x_904_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_content_902_);
v___x_907_ = v_reuseFailAlloc_939_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
lean_object* v___x_908_; lean_object* v_snd_909_; lean_object* v_fst_910_; lean_object* v_fst_911_; lean_object* v_snd_912_; uint8_t v_inBold_914_; uint8_t v_inLink_915_; lean_object* v_linePrefix_916_; lean_object* v___y_917_; lean_object* v___x_928_; uint8_t v_inBold_929_; 
v___x_908_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_trim___redArg(v___x_907_);
v_snd_909_ = lean_ctor_get(v___x_908_, 1);
lean_inc(v_snd_909_);
v_fst_910_ = lean_ctor_get(v___x_908_, 0);
lean_inc(v_fst_910_);
lean_dec_ref(v___x_908_);
v_fst_911_ = lean_ctor_get(v_snd_909_, 0);
lean_inc(v_fst_911_);
v_snd_912_ = lean_ctor_get(v_snd_909_, 1);
lean_inc(v_snd_912_);
lean_dec(v_snd_909_);
v___x_928_ = l_Lean_Doc_MarkdownM_push___redArg(v_fst_910_, v_a_855_);
lean_dec(v_fst_910_);
v_inBold_929_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 1);
if (v_inBold_929_ == 0)
{
lean_object* v_snd_930_; uint8_t v_inLink_931_; lean_object* v_linePrefix_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v_snd_935_; 
v_snd_930_ = lean_ctor_get(v___x_928_, 1);
lean_inc(v_snd_930_);
lean_dec_ref(v___x_928_);
v_inLink_931_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 2);
v_linePrefix_932_ = lean_ctor_get(v_a_854_, 0);
v___x_933_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__22));
v___x_934_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_933_, v_snd_930_);
v_snd_935_ = lean_ctor_get(v___x_934_, 1);
lean_inc(v_snd_935_);
lean_dec_ref(v___x_934_);
lean_inc_ref(v_linePrefix_932_);
v_inBold_914_ = v_inBold_929_;
v_inLink_915_ = v_inLink_931_;
v_linePrefix_916_ = v_linePrefix_932_;
v___y_917_ = v_snd_935_;
goto v___jp_913_;
}
else
{
lean_object* v_snd_936_; uint8_t v_inLink_937_; lean_object* v_linePrefix_938_; 
v_snd_936_ = lean_ctor_get(v___x_928_, 1);
lean_inc(v_snd_936_);
lean_dec_ref(v___x_928_);
v_inLink_937_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 2);
v_linePrefix_938_ = lean_ctor_get(v_a_854_, 0);
lean_inc_ref(v_linePrefix_938_);
v_inBold_914_ = v_inBold_929_;
v_inLink_915_ = v_inLink_937_;
v_linePrefix_916_ = v_linePrefix_938_;
v___y_917_ = v_snd_936_;
goto v___jp_913_;
}
v___jp_913_:
{
uint8_t v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; 
v___x_918_ = 1;
v___x_919_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_919_, 0, v_linePrefix_916_);
lean_ctor_set_uint8(v___x_919_, sizeof(void*)*1, v___x_918_);
lean_ctor_set_uint8(v___x_919_, sizeof(void*)*1 + 1, v_inBold_914_);
lean_ctor_set_uint8(v___x_919_, sizeof(void*)*1 + 2, v_inLink_915_);
v___x_920_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_852_, v_fst_911_, v___x_919_, v___y_917_);
lean_dec_ref(v___x_919_);
if (v_inBold_914_ == 0)
{
lean_object* v_snd_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v_snd_924_; lean_object* v___x_925_; 
v_snd_921_ = lean_ctor_get(v___x_920_, 1);
lean_inc(v_snd_921_);
lean_dec_ref(v___x_920_);
v___x_922_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__22));
v___x_923_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_922_, v_snd_921_);
v_snd_924_ = lean_ctor_get(v___x_923_, 1);
lean_inc(v_snd_924_);
lean_dec_ref(v___x_923_);
v___x_925_ = l_Lean_Doc_MarkdownM_push___redArg(v_snd_912_, v_snd_924_);
lean_dec(v_snd_912_);
return v___x_925_;
}
else
{
lean_object* v_snd_926_; lean_object* v___x_927_; 
v_snd_926_ = lean_ctor_get(v___x_920_, 1);
lean_inc(v_snd_926_);
lean_dec_ref(v___x_920_);
v___x_927_ = l_Lean_Doc_MarkdownM_push___redArg(v_snd_912_, v_snd_926_);
lean_dec(v_snd_912_);
return v___x_927_;
}
}
}
}
}
case 3:
{
lean_object* v_string_941_; lean_object* v___y_943_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v_fst_948_; uint8_t v___x_949_; 
lean_dec_ref(v_inst_852_);
v_string_941_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_string_941_);
lean_dec_ref(v_x_853_);
v___x_946_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__1));
v___x_947_ = l_Lean_Doc_MarkdownM_endsWith___redArg(v___x_946_, v_a_855_);
v_fst_948_ = lean_ctor_get(v___x_947_, 0);
lean_inc(v_fst_948_);
v___x_949_ = lean_unbox(v_fst_948_);
lean_dec(v_fst_948_);
if (v___x_949_ == 0)
{
lean_object* v_snd_950_; 
v_snd_950_ = lean_ctor_get(v___x_947_, 1);
lean_inc(v_snd_950_);
lean_dec_ref(v___x_947_);
v___y_943_ = v_snd_950_;
goto v___jp_942_;
}
else
{
lean_object* v_snd_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v_snd_954_; 
v_snd_951_ = lean_ctor_get(v___x_947_, 1);
lean_inc(v_snd_951_);
lean_dec_ref(v___x_947_);
v___x_952_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__23));
v___x_953_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_952_, v_snd_951_);
v_snd_954_ = lean_ctor_get(v___x_953_, 1);
lean_inc(v_snd_954_);
lean_dec_ref(v___x_953_);
v___y_943_ = v_snd_954_;
goto v___jp_942_;
}
v___jp_942_:
{
lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_944_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode(v_string_941_);
v___x_945_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_944_, v___y_943_);
lean_dec_ref(v___x_944_);
return v___x_945_;
}
}
case 4:
{
uint8_t v_mode_955_; 
lean_dec_ref(v_inst_852_);
v_mode_955_ = lean_ctor_get_uint8(v_x_853_, sizeof(void*)*1);
if (v_mode_955_ == 0)
{
lean_object* v_string_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v_string_956_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_string_956_);
lean_dec_ref(v_x_853_);
v___x_957_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__24));
v___x_958_ = lean_string_append(v___x_957_, v_string_956_);
lean_dec_ref(v_string_956_);
v___x_959_ = lean_string_append(v___x_958_, v___x_957_);
v___x_960_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_959_, v_a_855_);
lean_dec_ref(v___x_959_);
return v___x_960_;
}
else
{
lean_object* v_string_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v_string_961_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_string_961_);
lean_dec_ref(v_x_853_);
v___x_962_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__25));
v___x_963_ = lean_string_append(v___x_962_, v_string_961_);
lean_dec_ref(v_string_961_);
v___x_964_ = lean_string_append(v___x_963_, v___x_962_);
v___x_965_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_964_, v_a_855_);
lean_dec_ref(v___x_964_);
return v___x_965_;
}
}
case 5:
{
lean_object* v_string_966_; lean_object* v_linePrefix_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; 
lean_dec_ref(v_inst_852_);
v_string_966_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_string_966_);
lean_dec_ref(v_x_853_);
v_linePrefix_967_ = lean_ctor_get(v_a_854_, 0);
v___x_968_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__26));
v___x_969_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__27));
v___x_970_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_971_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__28, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__28_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__28);
v___x_972_ = lean_string_append(v___x_970_, v_linePrefix_967_);
v___x_973_ = lean_unsigned_to_nat(0u);
v___x_974_ = lean_string_utf8_byte_size(v_string_966_);
v___x_975_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_975_, 0, v_string_966_);
lean_ctor_set(v___x_975_, 1, v___x_973_);
lean_ctor_set(v___x_975_, 2, v___x_974_);
v___x_976_ = l_String_Slice_replace___redArg(v___x_969_, v___x_968_, v___x_975_, v___x_971_, v___x_972_);
v___x_977_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_976_, v_a_855_);
lean_dec_ref(v___x_976_);
return v___x_977_;
}
case 6:
{
uint8_t v_inLink_978_; 
v_inLink_978_ = lean_ctor_get_uint8(v_a_854_, sizeof(void*)*1 + 2);
if (v_inLink_978_ == 0)
{
lean_object* v_content_979_; lean_object* v_url_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v_snd_983_; lean_object* v___x_984_; lean_object* v___f_985_; size_t v_sz_986_; size_t v___x_987_; lean_object* v___x_12052__overap_988_; lean_object* v___x_989_; lean_object* v_snd_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v_snd_993_; lean_object* v___x_994_; lean_object* v_snd_995_; lean_object* v___x_996_; lean_object* v___x_997_; 
v_content_979_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_content_979_);
v_url_980_ = lean_ctor_get(v_x_853_, 1);
lean_inc_ref(v_url_980_);
lean_dec_ref(v_x_853_);
v___x_981_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__29));
v___x_982_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_981_, v_a_855_);
v_snd_983_ = lean_ctor_get(v___x_982_, 1);
lean_inc(v_snd_983_);
lean_dec_ref(v___x_982_);
v___x_984_ = lean_box(0);
v___f_985_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_985_, 0, v_inst_852_);
lean_closure_set(v___f_985_, 1, v___x_984_);
v_sz_986_ = lean_array_size(v_content_979_);
v___x_987_ = ((size_t)0ULL);
v___x_12052__overap_988_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_856_, v_content_979_, v___f_985_, v_sz_986_, v___x_987_, v___x_984_);
lean_inc_ref(v_a_854_);
v___x_989_ = lean_apply_2(v___x_12052__overap_988_, v_a_854_, v_snd_983_);
v_snd_990_ = lean_ctor_get(v___x_989_, 1);
lean_inc(v_snd_990_);
lean_dec_ref(v___x_989_);
v___x_991_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__30));
v___x_992_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_991_, v_snd_990_);
v_snd_993_ = lean_ctor_get(v___x_992_, 1);
lean_inc(v_snd_993_);
lean_dec_ref(v___x_992_);
v___x_994_ = l_Lean_Doc_MarkdownM_push___redArg(v_url_980_, v_snd_993_);
lean_dec_ref(v_url_980_);
v_snd_995_ = lean_ctor_get(v___x_994_, 1);
lean_inc(v_snd_995_);
lean_dec_ref(v___x_994_);
v___x_996_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__31));
v___x_997_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_996_, v_snd_995_);
return v___x_997_;
}
else
{
lean_object* v_content_998_; lean_object* v___x_999_; lean_object* v___f_1000_; size_t v_sz_1001_; size_t v___x_1002_; lean_object* v___x_12076__overap_1003_; lean_object* v___x_1004_; lean_object* v_snd_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1012_; 
v_content_998_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_content_998_);
lean_dec_ref(v_x_853_);
v___x_999_ = lean_box(0);
v___f_1000_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_1000_, 0, v_inst_852_);
lean_closure_set(v___f_1000_, 1, v___x_999_);
v_sz_1001_ = lean_array_size(v_content_998_);
v___x_1002_ = ((size_t)0ULL);
v___x_12076__overap_1003_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_856_, v_content_998_, v___f_1000_, v_sz_1001_, v___x_1002_, v___x_999_);
lean_inc_ref(v_a_854_);
v___x_1004_ = lean_apply_2(v___x_12076__overap_1003_, v_a_854_, v_a_855_);
v_snd_1005_ = lean_ctor_get(v___x_1004_, 1);
v_isSharedCheck_1012_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1012_ == 0)
{
lean_object* v_unused_1013_; 
v_unused_1013_ = lean_ctor_get(v___x_1004_, 0);
lean_dec(v_unused_1013_);
v___x_1007_ = v___x_1004_;
v_isShared_1008_ = v_isSharedCheck_1012_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_snd_1005_);
lean_dec(v___x_1004_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1012_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v___x_1010_; 
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v___x_999_);
v___x_1010_ = v___x_1007_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v___x_999_);
lean_ctor_set(v_reuseFailAlloc_1011_, 1, v_snd_1005_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
}
}
case 7:
{
lean_object* v_name_1014_; lean_object* v_content_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v_snd_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1063_; 
v_name_1014_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_name_1014_);
v_content_1015_ = lean_ctor_get(v_x_853_, 1);
lean_inc_ref(v_content_1015_);
lean_dec_ref(v_x_853_);
v___x_1016_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__32));
v___x_1017_ = lean_string_append(v___x_1016_, v_name_1014_);
v___x_1018_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__33));
v___x_1019_ = lean_string_append(v___x_1017_, v___x_1018_);
v___x_1020_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1019_, v_a_855_);
lean_dec_ref(v___x_1019_);
v_snd_1021_ = lean_ctor_get(v___x_1020_, 1);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1063_ == 0)
{
lean_object* v_unused_1064_; 
v_unused_1064_ = lean_ctor_get(v___x_1020_, 0);
lean_dec(v_unused_1064_);
v___x_1023_ = v___x_1020_;
v_isShared_1024_ = v_isSharedCheck_1063_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_snd_1021_);
lean_dec(v___x_1020_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1063_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v_snd_1026_; lean_object* v___y_1045_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; uint8_t v___x_1051_; 
v___x_1047_ = lean_unsigned_to_nat(0u);
v___x_1048_ = lean_array_get_size(v_content_1015_);
v___x_1049_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__34));
v___x_1050_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__35, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__35_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__35);
v___x_1051_ = lean_nat_dec_lt(v___x_1047_, v___x_1048_);
if (v___x_1051_ == 0)
{
lean_dec_ref(v_content_1015_);
lean_dec_ref(v_inst_852_);
v_snd_1026_ = v___x_1050_;
goto v___jp_1025_;
}
else
{
lean_object* v___x_1052_; lean_object* v___f_1053_; uint8_t v___x_1054_; 
v___x_1052_ = lean_box(0);
v___f_1053_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__2___boxed), 5, 1);
lean_closure_set(v___f_1053_, 0, v_inst_852_);
v___x_1054_ = lean_nat_dec_le(v___x_1048_, v___x_1048_);
if (v___x_1054_ == 0)
{
if (v___x_1051_ == 0)
{
lean_dec_ref(v___f_1053_);
lean_dec_ref(v_content_1015_);
v_snd_1026_ = v___x_1050_;
goto v___jp_1025_;
}
else
{
size_t v___x_1055_; size_t v___x_1056_; lean_object* v___x_11895__overap_1057_; lean_object* v___x_1058_; 
v___x_1055_ = ((size_t)0ULL);
v___x_1056_ = lean_usize_of_nat(v___x_1048_);
v___x_11895__overap_1057_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_856_, v___f_1053_, v_content_1015_, v___x_1055_, v___x_1056_, v___x_1052_);
v___x_1058_ = lean_apply_2(v___x_11895__overap_1057_, v___x_1049_, v___x_1050_);
v___y_1045_ = v___x_1058_;
goto v___jp_1044_;
}
}
else
{
size_t v___x_1059_; size_t v___x_1060_; lean_object* v___x_11899__overap_1061_; lean_object* v___x_1062_; 
v___x_1059_ = ((size_t)0ULL);
v___x_1060_ = lean_usize_of_nat(v___x_1048_);
v___x_11899__overap_1061_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_856_, v___f_1053_, v_content_1015_, v___x_1059_, v___x_1060_, v___x_1052_);
v___x_1062_ = lean_apply_2(v___x_11899__overap_1061_, v___x_1049_, v___x_1050_);
v___y_1045_ = v___x_1062_;
goto v___jp_1044_;
}
}
v___jp_1025_:
{
lean_object* v_priorBlocks_1027_; lean_object* v_currentBlock_1028_; lean_object* v_footnotes_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1043_; 
v_priorBlocks_1027_ = lean_ctor_get(v_snd_1021_, 0);
v_currentBlock_1028_ = lean_ctor_get(v_snd_1021_, 1);
v_footnotes_1029_ = lean_ctor_get(v_snd_1021_, 2);
v_isSharedCheck_1043_ = !lean_is_exclusive(v_snd_1021_);
if (v_isSharedCheck_1043_ == 0)
{
v___x_1031_ = v_snd_1021_;
v_isShared_1032_ = v_isSharedCheck_1043_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_footnotes_1029_);
lean_inc(v_currentBlock_1028_);
lean_inc(v_priorBlocks_1027_);
lean_dec(v_snd_1021_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1043_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1036_; 
v___x_1033_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_render(v_snd_1026_);
v___x_1034_ = lean_box(0);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 1, v___x_1033_);
lean_ctor_set(v___x_1023_, 0, v_name_1014_);
v___x_1036_ = v___x_1023_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1042_; 
v_reuseFailAlloc_1042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1042_, 0, v_name_1014_);
lean_ctor_set(v_reuseFailAlloc_1042_, 1, v___x_1033_);
v___x_1036_ = v_reuseFailAlloc_1042_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
lean_object* v___x_1037_; lean_object* v___x_1039_; 
v___x_1037_ = lean_array_push(v_footnotes_1029_, v___x_1036_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set(v___x_1031_, 2, v___x_1037_);
v___x_1039_ = v___x_1031_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v_priorBlocks_1027_);
lean_ctor_set(v_reuseFailAlloc_1041_, 1, v_currentBlock_1028_);
lean_ctor_set(v_reuseFailAlloc_1041_, 2, v___x_1037_);
v___x_1039_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1034_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
return v___x_1040_;
}
}
}
}
v___jp_1044_:
{
lean_object* v_snd_1046_; 
v_snd_1046_ = lean_ctor_get(v___y_1045_, 1);
lean_inc(v_snd_1046_);
lean_dec_ref(v___y_1045_);
v_snd_1026_ = v_snd_1046_;
goto v___jp_1025_;
}
}
}
case 8:
{
lean_object* v_alt_1065_; lean_object* v_url_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
lean_dec_ref(v_inst_852_);
v_alt_1065_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_alt_1065_);
v_url_1066_ = lean_ctor_get(v_x_853_, 1);
lean_inc_ref(v_url_1066_);
lean_dec_ref(v_x_853_);
v___x_1067_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__36));
v___x_1068_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_escape(v_alt_1065_);
lean_dec_ref(v_alt_1065_);
v___x_1069_ = lean_string_append(v___x_1067_, v___x_1068_);
lean_dec_ref(v___x_1068_);
v___x_1070_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__30));
v___x_1071_ = lean_string_append(v___x_1069_, v___x_1070_);
v___x_1072_ = lean_string_append(v___x_1071_, v_url_1066_);
lean_dec_ref(v_url_1066_);
v___x_1073_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__31));
v___x_1074_ = lean_string_append(v___x_1072_, v___x_1073_);
v___x_1075_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1074_, v_a_855_);
lean_dec_ref(v___x_1074_);
return v___x_1075_;
}
case 9:
{
lean_object* v_content_1076_; lean_object* v___x_1077_; lean_object* v___f_1078_; size_t v_sz_1079_; size_t v___x_1080_; lean_object* v___x_11990__overap_1081_; lean_object* v___x_1082_; lean_object* v_snd_1083_; lean_object* v___x_1085_; uint8_t v_isShared_1086_; uint8_t v_isSharedCheck_1090_; 
v_content_1076_ = lean_ctor_get(v_x_853_, 0);
lean_inc_ref(v_content_1076_);
lean_dec_ref(v_x_853_);
v___x_1077_ = lean_box(0);
v___f_1078_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_1078_, 0, v_inst_852_);
lean_closure_set(v___f_1078_, 1, v___x_1077_);
v_sz_1079_ = lean_array_size(v_content_1076_);
v___x_1080_ = ((size_t)0ULL);
v___x_11990__overap_1081_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_856_, v_content_1076_, v___f_1078_, v_sz_1079_, v___x_1080_, v___x_1077_);
lean_inc_ref(v_a_854_);
v___x_1082_ = lean_apply_2(v___x_11990__overap_1081_, v_a_854_, v_a_855_);
v_snd_1083_ = lean_ctor_get(v___x_1082_, 1);
v_isSharedCheck_1090_ = !lean_is_exclusive(v___x_1082_);
if (v_isSharedCheck_1090_ == 0)
{
lean_object* v_unused_1091_; 
v_unused_1091_ = lean_ctor_get(v___x_1082_, 0);
lean_dec(v_unused_1091_);
v___x_1085_ = v___x_1082_;
v_isShared_1086_ = v_isSharedCheck_1090_;
goto v_resetjp_1084_;
}
else
{
lean_inc(v_snd_1083_);
lean_dec(v___x_1082_);
v___x_1085_ = lean_box(0);
v_isShared_1086_ = v_isSharedCheck_1090_;
goto v_resetjp_1084_;
}
v_resetjp_1084_:
{
lean_object* v___x_1088_; 
if (v_isShared_1086_ == 0)
{
lean_ctor_set(v___x_1085_, 0, v___x_1077_);
v___x_1088_ = v___x_1085_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1089_; 
v_reuseFailAlloc_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1089_, 0, v___x_1077_);
lean_ctor_set(v_reuseFailAlloc_1089_, 1, v_snd_1083_);
v___x_1088_ = v_reuseFailAlloc_1089_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
return v___x_1088_;
}
}
}
default: 
{
lean_object* v_container_1092_; lean_object* v_content_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v_container_1092_ = lean_ctor_get(v_x_853_, 0);
lean_inc(v_container_1092_);
v_content_1093_ = lean_ctor_get(v_x_853_, 1);
lean_inc_ref(v_content_1093_);
lean_dec_ref(v_x_853_);
lean_inc_ref(v_inst_852_);
v___x_1094_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___boxed), 4, 1);
lean_closure_set(v___x_1094_, 0, v_inst_852_);
lean_inc_ref(v_a_854_);
v___x_1095_ = lean_apply_5(v_inst_852_, v___x_1094_, v_container_1092_, v_content_1093_, v_a_854_, v_a_855_);
return v___x_1095_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__2(lean_object* v_inst_1096_, lean_object* v_x_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_){
_start:
{
lean_object* v___x_1101_; 
v___x_1101_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1096_, v___y_1098_, v___y_1099_, v___y_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(lean_object* v_i_1102_, lean_object* v_inst_1103_, lean_object* v_x_1104_, lean_object* v_a_1105_, lean_object* v_a_1106_){
_start:
{
lean_object* v___x_1107_; 
v___x_1107_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1103_, v_x_1104_, v_a_1105_, v_a_1106_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed(lean_object* v_i_1108_, lean_object* v_inst_1109_, lean_object* v_x_1110_, lean_object* v_a_1111_, lean_object* v_a_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown(v_i_1108_, v_inst_1109_, v_x_1110_, v_a_1111_, v_a_1112_);
lean_dec_ref(v_a_1111_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(lean_object* v_inst_1114_, lean_object* v_inline_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_){
_start:
{
lean_object* v___x_1118_; 
v___x_1118_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1114_, v_inline_1115_, v_a_1116_, v_a_1117_);
return v___x_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg___boxed(lean_object* v_inst_1119_, lean_object* v_inline_1120_, lean_object* v_a_1121_, lean_object* v_a_1122_){
_start:
{
lean_object* v_res_1123_; 
v_res_1123_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___redArg(v_inst_1119_, v_inline_1120_, v_a_1121_, v_a_1122_);
lean_dec_ref(v_a_1121_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(lean_object* v_i_1124_, lean_object* v_inst_1125_, lean_object* v_inline_1126_, lean_object* v_a_1127_, lean_object* v_a_1128_){
_start:
{
lean_object* v___x_1129_; 
v___x_1129_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1125_, v_inline_1126_, v_a_1127_, v_a_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1___boxed(lean_object* v_i_1130_, lean_object* v_inst_1131_, lean_object* v_inline_1132_, lean_object* v_a_1133_, lean_object* v_a_1134_){
_start:
{
lean_object* v_res_1135_; 
v_res_1135_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___private__1(v_i_1130_, v_inst_1131_, v_inline_1132_, v_a_1133_, v_a_1134_);
lean_dec_ref(v_a_1133_);
return v_res_1135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0(lean_object* v_inst_1136_, lean_object* v_inline_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_){
_start:
{
lean_object* v___x_1140_; 
v___x_1140_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1136_, v_inline_1137_, v___y_1138_, v___y_1139_);
return v___x_1140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0___boxed(lean_object* v_inst_1141_, lean_object* v_inline_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_){
_start:
{
lean_object* v_res_1145_; 
v_res_1145_ = l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0(v_inst_1141_, v_inline_1142_, v___y_1143_, v___y_1144_);
lean_dec_ref(v___y_1143_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg(lean_object* v_inst_1146_){
_start:
{
lean_object* v___f_1147_; 
v___f_1147_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1147_, 0, v_inst_1146_);
return v___f_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownInlineOfMarkdownInline(lean_object* v_i_1148_, lean_object* v_inst_1149_){
_start:
{
lean_object* v___f_1150_; 
v___f_1150_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownInlineOfMarkdownInline___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1150_, 0, v_inst_1149_);
return v___f_1150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__0(lean_object* v_x_1151_, lean_object* v_x_1152_){
_start:
{
lean_object* v_zero_1153_; uint8_t v_isZero_1154_; 
v_zero_1153_ = lean_unsigned_to_nat(0u);
v_isZero_1154_ = lean_nat_dec_eq(v_x_1151_, v_zero_1153_);
if (v_isZero_1154_ == 1)
{
lean_dec(v_x_1151_);
return v_x_1152_;
}
else
{
uint32_t v___x_1155_; lean_object* v_one_1156_; lean_object* v_n_1157_; lean_object* v___x_1158_; 
v___x_1155_ = 32;
v_one_1156_ = lean_unsigned_to_nat(1u);
v_n_1157_ = lean_nat_sub(v_x_1151_, v_one_1156_);
lean_dec(v_x_1151_);
v___x_1158_ = lean_string_push(v_x_1152_, v___x_1155_);
v_x_1151_ = v_n_1157_;
v_x_1152_ = v___x_1158_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__1(lean_object* v_str_1160_, lean_object* v_indent_1161_, lean_object* v_b_1162_){
_start:
{
lean_object* v_snd_1163_; lean_object* v_snd_1164_; lean_object* v_fst_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1227_; 
v_snd_1163_ = lean_ctor_get(v_b_1162_, 1);
lean_inc(v_snd_1163_);
v_snd_1164_ = lean_ctor_get(v_snd_1163_, 1);
lean_inc(v_snd_1164_);
v_fst_1165_ = lean_ctor_get(v_b_1162_, 0);
v_isSharedCheck_1227_ = !lean_is_exclusive(v_b_1162_);
if (v_isSharedCheck_1227_ == 0)
{
lean_object* v_unused_1228_; 
v_unused_1228_ = lean_ctor_get(v_b_1162_, 1);
lean_dec(v_unused_1228_);
v___x_1167_ = v_b_1162_;
v_isShared_1168_ = v_isSharedCheck_1227_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_fst_1165_);
lean_dec(v_b_1162_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1227_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v_fst_1169_; lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1225_; 
v_fst_1169_ = lean_ctor_get(v_snd_1163_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_snd_1163_);
if (v_isSharedCheck_1225_ == 0)
{
lean_object* v_unused_1226_; 
v_unused_1226_ = lean_ctor_get(v_snd_1163_, 1);
lean_dec(v_unused_1226_);
v___x_1171_ = v_snd_1163_;
v_isShared_1172_ = v_isSharedCheck_1225_;
goto v_resetjp_1170_;
}
else
{
lean_inc(v_fst_1169_);
lean_dec(v_snd_1163_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1225_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
lean_object* v_fst_1173_; lean_object* v_snd_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1224_; 
v_fst_1173_ = lean_ctor_get(v_snd_1164_, 0);
v_snd_1174_ = lean_ctor_get(v_snd_1164_, 1);
v_isSharedCheck_1224_ = !lean_is_exclusive(v_snd_1164_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1176_ = v_snd_1164_;
v_isShared_1177_ = v_isSharedCheck_1224_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_snd_1174_);
lean_inc(v_fst_1173_);
lean_dec(v_snd_1164_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1224_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1178_; uint8_t v___x_1179_; 
v___x_1178_ = lean_string_utf8_byte_size(v_str_1160_);
v___x_1179_ = lean_nat_dec_eq(v_fst_1173_, v___x_1178_);
if (v___x_1179_ == 0)
{
uint32_t v_c_1180_; lean_object* v_iter_1181_; lean_object* v_longest_1183_; lean_object* v_current_1184_; uint32_t v___x_1209_; uint8_t v___x_1210_; 
v_c_1180_ = lean_string_utf8_get_fast(v_str_1160_, v_fst_1173_);
v_iter_1181_ = lean_string_utf8_next_fast(v_str_1160_, v_fst_1173_);
lean_dec(v_fst_1173_);
v___x_1209_ = 96;
v___x_1210_ = lean_uint32_dec_eq(v_c_1180_, v___x_1209_);
if (v___x_1210_ == 0)
{
lean_object* v_current_1211_; uint8_t v___x_1212_; 
v_current_1211_ = lean_unsigned_to_nat(0u);
v___x_1212_ = lean_nat_dec_le(v_fst_1165_, v_fst_1169_);
if (v___x_1212_ == 0)
{
lean_dec(v_fst_1169_);
v_longest_1183_ = v_fst_1165_;
v_current_1184_ = v_current_1211_;
goto v___jp_1182_;
}
else
{
lean_dec(v_fst_1165_);
v_longest_1183_ = v_fst_1169_;
v_current_1184_ = v_current_1211_;
goto v___jp_1182_;
}
}
else
{
lean_object* v___x_1213_; lean_object* v_current_1214_; 
v___x_1213_ = lean_unsigned_to_nat(1u);
v_current_1214_ = lean_nat_add(v_fst_1169_, v___x_1213_);
lean_dec(v_fst_1169_);
v_longest_1183_ = v_fst_1165_;
v_current_1184_ = v_current_1214_;
goto v___jp_1182_;
}
v___jp_1182_:
{
lean_object* v_out_1185_; uint32_t v___x_1186_; uint8_t v___x_1187_; 
v_out_1185_ = lean_string_push(v_snd_1174_, v_c_1180_);
v___x_1186_ = 10;
v___x_1187_ = lean_uint32_dec_eq(v_c_1180_, v___x_1186_);
if (v___x_1187_ == 0)
{
lean_object* v___x_1189_; 
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 1, v_out_1185_);
lean_ctor_set(v___x_1176_, 0, v_iter_1181_);
v___x_1189_ = v___x_1176_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v_iter_1181_);
lean_ctor_set(v_reuseFailAlloc_1197_, 1, v_out_1185_);
v___x_1189_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
lean_object* v___x_1191_; 
if (v_isShared_1172_ == 0)
{
lean_ctor_set(v___x_1171_, 1, v___x_1189_);
lean_ctor_set(v___x_1171_, 0, v_current_1184_);
v___x_1191_ = v___x_1171_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_current_1184_);
lean_ctor_set(v_reuseFailAlloc_1196_, 1, v___x_1189_);
v___x_1191_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
lean_object* v___x_1193_; 
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 1, v___x_1191_);
lean_ctor_set(v___x_1167_, 0, v_longest_1183_);
v___x_1193_ = v___x_1167_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_longest_1183_);
lean_ctor_set(v_reuseFailAlloc_1195_, 1, v___x_1191_);
v___x_1193_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
v_b_1162_ = v___x_1193_;
goto _start;
}
}
}
}
else
{
lean_object* v_out_1198_; lean_object* v___x_1200_; 
lean_inc(v_indent_1161_);
v_out_1198_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__0(v_indent_1161_, v_out_1185_);
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 1, v_out_1198_);
lean_ctor_set(v___x_1176_, 0, v_iter_1181_);
v___x_1200_ = v___x_1176_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v_iter_1181_);
lean_ctor_set(v_reuseFailAlloc_1208_, 1, v_out_1198_);
v___x_1200_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
lean_object* v___x_1202_; 
if (v_isShared_1172_ == 0)
{
lean_ctor_set(v___x_1171_, 1, v___x_1200_);
lean_ctor_set(v___x_1171_, 0, v_current_1184_);
v___x_1202_ = v___x_1171_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1207_; 
v_reuseFailAlloc_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1207_, 0, v_current_1184_);
lean_ctor_set(v_reuseFailAlloc_1207_, 1, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1207_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1204_; 
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 1, v___x_1202_);
lean_ctor_set(v___x_1167_, 0, v_longest_1183_);
v___x_1204_ = v___x_1167_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_longest_1183_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v___x_1202_);
v___x_1204_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
v_b_1162_ = v___x_1204_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_1216_; 
lean_dec(v_indent_1161_);
if (v_isShared_1177_ == 0)
{
v___x_1216_ = v___x_1176_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_fst_1173_);
lean_ctor_set(v_reuseFailAlloc_1223_, 1, v_snd_1174_);
v___x_1216_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
lean_object* v___x_1218_; 
if (v_isShared_1172_ == 0)
{
lean_ctor_set(v___x_1171_, 1, v___x_1216_);
v___x_1218_ = v___x_1171_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v_fst_1169_);
lean_ctor_set(v_reuseFailAlloc_1222_, 1, v___x_1216_);
v___x_1218_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1217_;
}
v_reusejp_1217_:
{
lean_object* v___x_1220_; 
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 1, v___x_1218_);
v___x_1220_ = v___x_1167_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_fst_1165_);
lean_ctor_set(v_reuseFailAlloc_1221_, 1, v___x_1218_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
return v___x_1220_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__1___boxed(lean_object* v_str_1229_, lean_object* v_indent_1230_, lean_object* v_b_1231_){
_start:
{
lean_object* v_res_1232_; 
v_res_1232_ = l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__1(v_str_1229_, v_indent_1230_, v_b_1231_);
lean_dec_ref(v_str_1229_);
return v_res_1232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock(lean_object* v_indent_1242_, lean_object* v_str_1243_){
_start:
{
lean_object* v_current_1244_; lean_object* v_out_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v_snd_1248_; lean_object* v_snd_1249_; lean_object* v_fst_1250_; lean_object* v_fst_1251_; lean_object* v_snd_1252_; lean_object* v___x_1253_; lean_object* v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; lean_object* v___y_1266_; lean_object* v___x_1272_; lean_object* v___x_1273_; uint8_t v___x_1274_; 
v_current_1244_ = lean_unsigned_to_nat(0u);
v_out_1245_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___x_1246_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___closed__2));
lean_inc(v_indent_1242_);
v___x_1247_ = l___private_Init_While_0__Lean_Loop_forIn_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__1(v_str_1243_, v_indent_1242_, v___x_1246_);
v_snd_1248_ = lean_ctor_get(v___x_1247_, 1);
lean_inc(v_snd_1248_);
v_snd_1249_ = lean_ctor_get(v_snd_1248_, 1);
lean_inc(v_snd_1249_);
v_fst_1250_ = lean_ctor_get(v___x_1247_, 0);
lean_inc(v_fst_1250_);
lean_dec_ref(v___x_1247_);
v_fst_1251_ = lean_ctor_get(v_snd_1248_, 0);
lean_inc(v_fst_1251_);
lean_dec(v_snd_1248_);
v_snd_1252_ = lean_ctor_get(v_snd_1249_, 1);
lean_inc(v_snd_1252_);
lean_dec(v_snd_1249_);
v___x_1253_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_1272_ = lean_string_utf8_byte_size(v_snd_1252_);
v___x_1273_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2);
v___x_1274_ = lean_nat_dec_le(v___x_1273_, v___x_1272_);
if (v___x_1274_ == 0)
{
goto v___jp_1269_;
}
else
{
lean_object* v___x_1275_; uint8_t v___x_1276_; 
v___x_1275_ = lean_nat_sub(v___x_1272_, v___x_1273_);
v___x_1276_ = lean_string_memcmp(v_snd_1252_, v___x_1253_, v___x_1275_, v_current_1244_, v___x_1273_);
lean_dec(v___x_1275_);
if (v___x_1276_ == 0)
{
goto v___jp_1269_;
}
else
{
v___y_1266_ = v_snd_1252_;
goto v___jp_1265_;
}
}
v___jp_1254_:
{
lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1258_ = lean_unsigned_to_nat(1u);
v___x_1259_ = lean_nat_add(v___y_1257_, v___x_1258_);
lean_dec(v___y_1257_);
v___x_1260_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode_spec__1(v___x_1259_, v___y_1255_);
lean_inc_ref(v___x_1260_);
v___x_1261_ = lean_string_append(v___x_1260_, v___x_1253_);
v___x_1262_ = lean_string_append(v___x_1261_, v___y_1256_);
lean_dec_ref(v___y_1256_);
v___x_1263_ = lean_string_append(v___x_1262_, v___x_1260_);
lean_dec_ref(v___x_1260_);
v___x_1264_ = lean_string_append(v___x_1263_, v___x_1253_);
return v___x_1264_;
}
v___jp_1265_:
{
lean_object* v___x_1267_; uint8_t v___x_1268_; 
v___x_1267_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop___at___00__private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock_spec__0(v_indent_1242_, v_out_1245_);
v___x_1268_ = lean_nat_dec_le(v_fst_1250_, v_fst_1251_);
if (v___x_1268_ == 0)
{
lean_dec(v_fst_1251_);
v___y_1255_ = v___x_1267_;
v___y_1256_ = v___y_1266_;
v___y_1257_ = v_fst_1250_;
goto v___jp_1254_;
}
else
{
lean_dec(v_fst_1250_);
v___y_1255_ = v___x_1267_;
v___y_1256_ = v___y_1266_;
v___y_1257_ = v_fst_1251_;
goto v___jp_1254_;
}
}
v___jp_1269_:
{
uint32_t v___x_1270_; lean_object* v___x_1271_; 
v___x_1270_ = 10;
v___x_1271_ = lean_string_push(v_snd_1252_, v___x_1270_);
v___y_1266_ = v___x_1271_;
goto v___jp_1265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock___boxed(lean_object* v_indent_1277_, lean_object* v_str_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock(v_indent_1277_, v_str_1278_);
lean_dec_ref(v_str_1278_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0(lean_object* v___x_1281_, lean_object* v___f_1282_, lean_object* v___x_1283_, lean_object* v_a_1284_, lean_object* v_x_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_){
_start:
{
uint8_t v_inEmph_1289_; uint8_t v_inBold_1290_; uint8_t v_inLink_1291_; lean_object* v_linePrefix_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1319_; 
v_inEmph_1289_ = lean_ctor_get_uint8(v___y_1287_, sizeof(void*)*1);
v_inBold_1290_ = lean_ctor_get_uint8(v___y_1287_, sizeof(void*)*1 + 1);
v_inLink_1291_ = lean_ctor_get_uint8(v___y_1287_, sizeof(void*)*1 + 2);
v_linePrefix_1292_ = lean_ctor_get(v___y_1287_, 0);
v_isSharedCheck_1319_ = !lean_is_exclusive(v___y_1287_);
if (v_isSharedCheck_1319_ == 0)
{
v___x_1294_ = v___y_1287_;
v_isShared_1295_ = v_isSharedCheck_1319_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_linePrefix_1292_);
lean_dec(v___y_1287_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1319_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v_snd_1299_; size_t v_sz_1300_; size_t v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1305_; 
v___x_1296_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
lean_inc_ref(v_linePrefix_1292_);
v___x_1297_ = lean_string_append(v_linePrefix_1292_, v___x_1296_);
v___x_1298_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1297_, v___y_1288_);
lean_dec_ref(v___x_1297_);
v_snd_1299_ = lean_ctor_get(v___x_1298_, 1);
lean_inc(v_snd_1299_);
lean_dec_ref(v___x_1298_);
v_sz_1300_ = lean_array_size(v_a_1284_);
v___x_1301_ = ((size_t)0ULL);
v___x_1302_ = ((lean_object*)(l_Lean_Doc_MarkdownM_indent___redArg___closed__0));
v___x_1303_ = lean_string_append(v_linePrefix_1292_, v___x_1302_);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v___x_1303_);
v___x_1305_ = v___x_1294_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v___x_1303_);
lean_ctor_set_uint8(v_reuseFailAlloc_1318_, sizeof(void*)*1, v_inEmph_1289_);
lean_ctor_set_uint8(v_reuseFailAlloc_1318_, sizeof(void*)*1 + 1, v_inBold_1290_);
lean_ctor_set_uint8(v_reuseFailAlloc_1318_, sizeof(void*)*1 + 2, v_inLink_1291_);
v___x_1305_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
lean_object* v___x_13712__overap_1306_; lean_object* v___x_1307_; lean_object* v_snd_1308_; lean_object* v___x_1310_; uint8_t v_isShared_1311_; uint8_t v_isSharedCheck_1316_; 
v___x_13712__overap_1306_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1281_, v_a_1284_, v___f_1282_, v_sz_1300_, v___x_1301_, v___x_1283_);
v___x_1307_ = lean_apply_2(v___x_13712__overap_1306_, v___x_1305_, v_snd_1299_);
v_snd_1308_ = lean_ctor_get(v___x_1307_, 1);
v_isSharedCheck_1316_ = !lean_is_exclusive(v___x_1307_);
if (v_isSharedCheck_1316_ == 0)
{
lean_object* v_unused_1317_; 
v_unused_1317_ = lean_ctor_get(v___x_1307_, 0);
lean_dec(v_unused_1317_);
v___x_1310_ = v___x_1307_;
v_isShared_1311_ = v_isSharedCheck_1316_;
goto v_resetjp_1309_;
}
else
{
lean_inc(v_snd_1308_);
lean_dec(v___x_1307_);
v___x_1310_ = lean_box(0);
v_isShared_1311_ = v_isSharedCheck_1316_;
goto v_resetjp_1309_;
}
v_resetjp_1309_:
{
lean_object* v___x_1312_; lean_object* v___x_1314_; 
v___x_1312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1283_);
if (v_isShared_1311_ == 0)
{
lean_ctor_set(v___x_1310_, 0, v___x_1312_);
v___x_1314_ = v___x_1310_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v___x_1312_);
lean_ctor_set(v_reuseFailAlloc_1315_, 1, v_snd_1308_);
v___x_1314_ = v_reuseFailAlloc_1315_;
goto v_reusejp_1313_;
}
v_reusejp_1313_:
{
return v___x_1314_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed(lean_object* v_inst_1320_, lean_object* v_inst_1321_, lean_object* v___x_1322_, lean_object* v_a_1323_, lean_object* v_x_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_){
_start:
{
lean_object* v_res_1328_; 
v_res_1328_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(v_inst_1320_, v_inst_1321_, v___x_1322_, v_a_1323_, v_x_1324_, v___y_1325_, v___y_1326_, v___y_1327_);
lean_dec_ref(v___y_1326_);
return v_res_1328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(lean_object* v_inst_1330_, lean_object* v_inst_1331_, lean_object* v___x_1332_, lean_object* v___x_1333_, lean_object* v_a_1334_, lean_object* v_x_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_, lean_object* v___y_1338_){
_start:
{
uint8_t v_inEmph_1339_; uint8_t v_inBold_1340_; uint8_t v_inLink_1341_; lean_object* v_linePrefix_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1374_; 
v_inEmph_1339_ = lean_ctor_get_uint8(v___y_1337_, sizeof(void*)*1);
v_inBold_1340_ = lean_ctor_get_uint8(v___y_1337_, sizeof(void*)*1 + 1);
v_inLink_1341_ = lean_ctor_get_uint8(v___y_1337_, sizeof(void*)*1 + 2);
v_linePrefix_1342_ = lean_ctor_get(v___y_1337_, 0);
v_isSharedCheck_1374_ = !lean_is_exclusive(v___y_1337_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1344_ = v___y_1337_;
v_isShared_1345_ = v_isSharedCheck_1374_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_linePrefix_1342_);
lean_dec(v___y_1337_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1374_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v_snd_1351_; lean_object* v___x_1352_; lean_object* v___f_1353_; size_t v_sz_1354_; size_t v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1359_; 
lean_inc(v___y_1336_);
v___x_1346_ = l_Nat_reprFast(v___y_1336_);
v___x_1347_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___closed__0));
v___x_1348_ = lean_string_append(v___x_1346_, v___x_1347_);
lean_inc_ref(v_linePrefix_1342_);
v___x_1349_ = lean_string_append(v_linePrefix_1342_, v___x_1348_);
lean_dec_ref(v___x_1348_);
v___x_1350_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1349_, v___y_1338_);
lean_dec_ref(v___x_1349_);
v_snd_1351_ = lean_ctor_get(v___x_1350_, 1);
lean_inc(v_snd_1351_);
lean_dec_ref(v___x_1350_);
v___x_1352_ = lean_box(0);
v___f_1353_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 8, 3);
lean_closure_set(v___f_1353_, 0, v_inst_1330_);
lean_closure_set(v___f_1353_, 1, v_inst_1331_);
lean_closure_set(v___f_1353_, 2, v___x_1352_);
v_sz_1354_ = lean_array_size(v_a_1334_);
v___x_1355_ = ((size_t)0ULL);
v___x_1356_ = ((lean_object*)(l_Lean_Doc_MarkdownM_indent___redArg___closed__0));
v___x_1357_ = lean_string_append(v_linePrefix_1342_, v___x_1356_);
if (v_isShared_1345_ == 0)
{
lean_ctor_set(v___x_1344_, 0, v___x_1357_);
v___x_1359_ = v___x_1344_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v___x_1357_);
lean_ctor_set_uint8(v_reuseFailAlloc_1373_, sizeof(void*)*1, v_inEmph_1339_);
lean_ctor_set_uint8(v_reuseFailAlloc_1373_, sizeof(void*)*1 + 1, v_inBold_1340_);
lean_ctor_set_uint8(v_reuseFailAlloc_1373_, sizeof(void*)*1 + 2, v_inLink_1341_);
v___x_1359_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
lean_object* v___x_13750__overap_1360_; lean_object* v___x_1361_; lean_object* v_snd_1362_; lean_object* v___x_1364_; uint8_t v_isShared_1365_; uint8_t v_isSharedCheck_1371_; 
v___x_13750__overap_1360_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1332_, v_a_1334_, v___f_1353_, v_sz_1354_, v___x_1355_, v___x_1352_);
v___x_1361_ = lean_apply_2(v___x_13750__overap_1360_, v___x_1359_, v_snd_1351_);
v_snd_1362_ = lean_ctor_get(v___x_1361_, 1);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1361_);
if (v_isSharedCheck_1371_ == 0)
{
lean_object* v_unused_1372_; 
v_unused_1372_ = lean_ctor_get(v___x_1361_, 0);
lean_dec(v_unused_1372_);
v___x_1364_ = v___x_1361_;
v_isShared_1365_ = v_isSharedCheck_1371_;
goto v_resetjp_1363_;
}
else
{
lean_inc(v_snd_1362_);
lean_dec(v___x_1361_);
v___x_1364_ = lean_box(0);
v_isShared_1365_ = v_isSharedCheck_1371_;
goto v_resetjp_1363_;
}
v_resetjp_1363_:
{
lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1369_; 
v___x_1366_ = lean_nat_add(v___y_1336_, v___x_1333_);
lean_dec(v___y_1336_);
v___x_1367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1366_);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 0, v___x_1367_);
v___x_1369_ = v___x_1364_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v___x_1367_);
lean_ctor_set(v_reuseFailAlloc_1370_, 1, v_snd_1362_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed(lean_object* v_inst_1375_, lean_object* v_inst_1376_, lean_object* v___x_1377_, lean_object* v___x_1378_, lean_object* v_a_1379_, lean_object* v_x_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_){
_start:
{
lean_object* v_res_1384_; 
v_res_1384_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3(v_inst_1375_, v_inst_1376_, v___x_1377_, v___x_1378_, v_a_1379_, v_x_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
lean_dec(v___x_1378_);
return v_res_1384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(lean_object* v_inst_1388_, lean_object* v_inst_1389_, lean_object* v___x_1390_, lean_object* v_a_1391_, lean_object* v_x_1392_, lean_object* v___y_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_){
_start:
{
uint8_t v_inEmph_1396_; uint8_t v_inBold_1397_; uint8_t v_inLink_1398_; lean_object* v_linePrefix_1399_; lean_object* v___x_1401_; uint8_t v_isShared_1402_; uint8_t v_isSharedCheck_1437_; 
v_inEmph_1396_ = lean_ctor_get_uint8(v___y_1394_, sizeof(void*)*1);
v_inBold_1397_ = lean_ctor_get_uint8(v___y_1394_, sizeof(void*)*1 + 1);
v_inLink_1398_ = lean_ctor_get_uint8(v___y_1394_, sizeof(void*)*1 + 2);
v_linePrefix_1399_ = lean_ctor_get(v___y_1394_, 0);
v_isSharedCheck_1437_ = !lean_is_exclusive(v___y_1394_);
if (v_isSharedCheck_1437_ == 0)
{
v___x_1401_ = v___y_1394_;
v_isShared_1402_ = v_isSharedCheck_1437_;
goto v_resetjp_1400_;
}
else
{
lean_inc(v_linePrefix_1399_);
lean_dec(v___y_1394_);
v___x_1401_ = lean_box(0);
v_isShared_1402_ = v_isSharedCheck_1437_;
goto v_resetjp_1400_;
}
v_resetjp_1400_:
{
lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v_snd_1406_; lean_object* v_term_1407_; lean_object* v_desc_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1413_; 
v___x_1403_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0___closed__0));
lean_inc_ref(v_linePrefix_1399_);
v___x_1404_ = lean_string_append(v_linePrefix_1399_, v___x_1403_);
v___x_1405_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1404_, v___y_1395_);
lean_dec_ref(v___x_1404_);
v_snd_1406_ = lean_ctor_get(v___x_1405_, 1);
lean_inc(v_snd_1406_);
lean_dec_ref(v___x_1405_);
v_term_1407_ = lean_ctor_get(v_a_1391_, 0);
v_desc_1408_ = lean_ctor_get(v_a_1391_, 1);
lean_inc_ref(v_term_1407_);
v___x_1409_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1409_, 0, v_term_1407_);
v___x_1410_ = ((lean_object*)(l_Lean_Doc_MarkdownM_indent___redArg___closed__0));
v___x_1411_ = lean_string_append(v_linePrefix_1399_, v___x_1410_);
lean_inc_ref(v___x_1411_);
if (v_isShared_1402_ == 0)
{
lean_ctor_set(v___x_1401_, 0, v___x_1411_);
v___x_1413_ = v___x_1401_;
goto v_reusejp_1412_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v___x_1411_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*1, v_inEmph_1396_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*1 + 1, v_inBold_1397_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*1 + 2, v_inLink_1398_);
v___x_1413_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1412_;
}
v_reusejp_1412_:
{
lean_object* v___x_1414_; lean_object* v_snd_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v_snd_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v_snd_1421_; lean_object* v___x_1422_; lean_object* v_snd_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v_snd_1426_; lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1434_; 
lean_inc_ref(v_inst_1388_);
v___x_1414_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1388_, v___x_1409_, v___x_1413_, v_snd_1406_);
v_snd_1415_ = lean_ctor_get(v___x_1414_, 1);
lean_inc(v_snd_1415_);
lean_dec_ref(v___x_1414_);
v___x_1416_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___closed__1));
lean_inc_ref(v_inst_1388_);
v___x_1417_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg(v_inst_1388_, v___x_1416_, v___x_1413_, v_snd_1415_);
v_snd_1418_ = lean_ctor_get(v___x_1417_, 1);
lean_inc(v_snd_1418_);
lean_dec_ref(v___x_1417_);
v___x_1419_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_1420_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1419_, v_snd_1418_);
v_snd_1421_ = lean_ctor_get(v___x_1420_, 1);
lean_inc(v_snd_1421_);
lean_dec_ref(v___x_1420_);
v___x_1422_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1411_, v_snd_1421_);
lean_dec_ref(v___x_1411_);
v_snd_1423_ = lean_ctor_get(v___x_1422_, 1);
lean_inc(v_snd_1423_);
lean_dec_ref(v___x_1422_);
lean_inc_ref(v_desc_1408_);
v___x_1424_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_1424_, 0, v_desc_1408_);
v___x_1425_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1388_, v_inst_1389_, v___x_1424_, v___x_1413_, v_snd_1423_);
v_snd_1426_ = lean_ctor_get(v___x_1425_, 1);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1425_);
if (v_isSharedCheck_1434_ == 0)
{
lean_object* v_unused_1435_; 
v_unused_1435_ = lean_ctor_get(v___x_1425_, 0);
lean_dec(v_unused_1435_);
v___x_1428_ = v___x_1425_;
v_isShared_1429_ = v_isSharedCheck_1434_;
goto v_resetjp_1427_;
}
else
{
lean_inc(v_snd_1426_);
lean_dec(v___x_1425_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1434_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1430_; lean_object* v___x_1432_; 
v___x_1430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1430_, 0, v___x_1390_);
if (v_isShared_1429_ == 0)
{
lean_ctor_set(v___x_1428_, 0, v___x_1430_);
v___x_1432_ = v___x_1428_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v___x_1430_);
lean_ctor_set(v_reuseFailAlloc_1433_, 1, v_snd_1426_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed(lean_object* v_inst_1438_, lean_object* v_inst_1439_, lean_object* v___x_1440_, lean_object* v_a_1441_, lean_object* v_x_1442_, lean_object* v___y_1443_, lean_object* v___y_1444_, lean_object* v___y_1445_){
_start:
{
lean_object* v_res_1446_; 
v_res_1446_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2(v_inst_1438_, v_inst_1439_, v___x_1440_, v_a_1441_, v_x_1442_, v___y_1443_, v___y_1444_, v___y_1445_);
lean_dec_ref(v_a_1441_);
return v_res_1446_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(lean_object* v_inst_1448_, lean_object* v_inst_1449_, lean_object* v_x_1450_, lean_object* v_a_1451_, lean_object* v_a_1452_){
_start:
{
lean_object* v___x_1453_; 
v___x_1453_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20);
switch(lean_obj_tag(v_x_1450_))
{
case 0:
{
lean_object* v_contents_1454_; lean_object* v___x_1455_; lean_object* v___f_1456_; size_t v_sz_1457_; size_t v___x_1458_; lean_object* v___x_12962__overap_1459_; lean_object* v___x_1460_; lean_object* v_snd_1461_; lean_object* v___x_1462_; 
lean_dec_ref(v_inst_1449_);
v_contents_1454_ = lean_ctor_get(v_x_1450_, 0);
lean_inc_ref(v_contents_1454_);
lean_dec_ref(v_x_1450_);
v___x_1455_ = lean_box(0);
v___f_1456_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_1456_, 0, v_inst_1448_);
lean_closure_set(v___f_1456_, 1, v___x_1455_);
v_sz_1457_ = lean_array_size(v_contents_1454_);
v___x_1458_ = ((size_t)0ULL);
v___x_12962__overap_1459_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1453_, v_contents_1454_, v___f_1456_, v_sz_1457_, v___x_1458_, v___x_1455_);
v___x_1460_ = lean_apply_2(v___x_12962__overap_1459_, v_a_1451_, v_a_1452_);
v_snd_1461_ = lean_ctor_get(v___x_1460_, 1);
lean_inc(v_snd_1461_);
lean_dec_ref(v___x_1460_);
v___x_1462_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1461_);
return v___x_1462_;
}
case 1:
{
lean_object* v_content_1463_; lean_object* v___y_1465_; lean_object* v___y_1466_; uint8_t v___y_1474_; lean_object* v_currentBlock_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; uint8_t v___x_1481_; 
lean_dec_ref(v_inst_1449_);
lean_dec_ref(v_inst_1448_);
v_content_1463_ = lean_ctor_get(v_x_1450_, 0);
lean_inc_ref(v_content_1463_);
lean_dec_ref(v_x_1450_);
v_currentBlock_1478_ = lean_ctor_get(v_a_1452_, 1);
v___x_1479_ = lean_string_utf8_byte_size(v_currentBlock_1478_);
v___x_1480_ = lean_unsigned_to_nat(0u);
v___x_1481_ = lean_nat_dec_eq(v___x_1479_, v___x_1480_);
if (v___x_1481_ == 0)
{
lean_object* v___x_1482_; lean_object* v___x_1483_; uint8_t v___x_1484_; 
v___x_1482_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_1483_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2, &l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__2);
v___x_1484_ = lean_nat_dec_le(v___x_1483_, v___x_1479_);
if (v___x_1484_ == 0)
{
v___y_1474_ = v___x_1481_;
goto v___jp_1473_;
}
else
{
lean_object* v___x_1485_; uint8_t v___x_1486_; 
v___x_1485_ = lean_nat_sub(v___x_1479_, v___x_1483_);
v___x_1486_ = lean_string_memcmp(v_currentBlock_1478_, v___x_1482_, v___x_1485_, v___x_1480_, v___x_1483_);
lean_dec(v___x_1485_);
v___y_1474_ = v___x_1486_;
goto v___jp_1473_;
}
}
else
{
v___y_1474_ = v___x_1481_;
goto v___jp_1473_;
}
v___jp_1464_:
{
lean_object* v_linePrefix_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v_snd_1471_; lean_object* v___x_1472_; 
v_linePrefix_1467_ = lean_ctor_get(v___y_1465_, 0);
lean_inc_ref(v_linePrefix_1467_);
lean_dec_ref(v___y_1465_);
v___x_1468_ = lean_string_length(v_linePrefix_1467_);
lean_dec_ref(v_linePrefix_1467_);
v___x_1469_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCodeBlock(v___x_1468_, v_content_1463_);
lean_dec_ref(v_content_1463_);
v___x_1470_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1469_, v___y_1466_);
lean_dec_ref(v___x_1469_);
v_snd_1471_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_snd_1471_);
lean_dec_ref(v___x_1470_);
v___x_1472_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1471_);
return v___x_1472_;
}
v___jp_1473_:
{
if (v___y_1474_ == 0)
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v_snd_1477_; 
v___x_1475_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_combineBlocks___closed__1));
v___x_1476_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1475_, v_a_1452_);
v_snd_1477_ = lean_ctor_get(v___x_1476_, 1);
lean_inc(v_snd_1477_);
lean_dec_ref(v___x_1476_);
v___y_1465_ = v_a_1451_;
v___y_1466_ = v_snd_1477_;
goto v___jp_1464_;
}
else
{
v___y_1465_ = v_a_1451_;
v___y_1466_ = v_a_1452_;
goto v___jp_1464_;
}
}
}
case 2:
{
lean_object* v_items_1487_; lean_object* v___x_1488_; lean_object* v___f_1489_; lean_object* v___f_1490_; size_t v_sz_1491_; size_t v___x_1492_; lean_object* v___x_13190__overap_1493_; lean_object* v___x_1494_; lean_object* v_snd_1495_; lean_object* v___x_1496_; 
v_items_1487_ = lean_ctor_get(v_x_1450_, 0);
lean_inc_ref(v_items_1487_);
lean_dec_ref(v_x_1450_);
v___x_1488_ = lean_box(0);
v___f_1489_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 8, 3);
lean_closure_set(v___f_1489_, 0, v_inst_1448_);
lean_closure_set(v___f_1489_, 1, v_inst_1449_);
lean_closure_set(v___f_1489_, 2, v___x_1488_);
v___f_1490_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__0), 8, 3);
lean_closure_set(v___f_1490_, 0, v___x_1453_);
lean_closure_set(v___f_1490_, 1, v___f_1489_);
lean_closure_set(v___f_1490_, 2, v___x_1488_);
v_sz_1491_ = lean_array_size(v_items_1487_);
v___x_1492_ = ((size_t)0ULL);
v___x_13190__overap_1493_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1453_, v_items_1487_, v___f_1490_, v_sz_1491_, v___x_1492_, v___x_1488_);
v___x_1494_ = lean_apply_2(v___x_13190__overap_1493_, v_a_1451_, v_a_1452_);
v_snd_1495_ = lean_ctor_get(v___x_1494_, 1);
lean_inc(v_snd_1495_);
lean_dec_ref(v___x_1494_);
v___x_1496_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1495_);
return v___x_1496_;
}
case 3:
{
lean_object* v_start_1497_; lean_object* v_items_1498_; lean_object* v___x_1499_; lean_object* v___f_1500_; lean_object* v___y_1502_; lean_object* v___x_1509_; uint8_t v___x_1510_; 
v_start_1497_ = lean_ctor_get(v_x_1450_, 0);
lean_inc(v_start_1497_);
v_items_1498_ = lean_ctor_get(v_x_1450_, 1);
lean_inc_ref(v_items_1498_);
lean_dec_ref(v_x_1450_);
v___x_1499_ = lean_unsigned_to_nat(1u);
v___f_1500_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__3___boxed), 9, 4);
lean_closure_set(v___f_1500_, 0, v_inst_1448_);
lean_closure_set(v___f_1500_, 1, v_inst_1449_);
lean_closure_set(v___f_1500_, 2, v___x_1453_);
lean_closure_set(v___f_1500_, 3, v___x_1499_);
v___x_1509_ = l_Int_toNat(v_start_1497_);
lean_dec(v_start_1497_);
v___x_1510_ = lean_nat_dec_le(v___x_1499_, v___x_1509_);
if (v___x_1510_ == 0)
{
lean_dec(v___x_1509_);
v___y_1502_ = v___x_1499_;
goto v___jp_1501_;
}
else
{
v___y_1502_ = v___x_1509_;
goto v___jp_1501_;
}
v___jp_1501_:
{
size_t v_sz_1503_; size_t v___x_1504_; lean_object* v___x_13284__overap_1505_; lean_object* v___x_1506_; lean_object* v_snd_1507_; lean_object* v___x_1508_; 
v_sz_1503_ = lean_array_size(v_items_1498_);
v___x_1504_ = ((size_t)0ULL);
v___x_13284__overap_1505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1453_, v_items_1498_, v___f_1500_, v_sz_1503_, v___x_1504_, v___y_1502_);
v___x_1506_ = lean_apply_2(v___x_13284__overap_1505_, v_a_1451_, v_a_1452_);
v_snd_1507_ = lean_ctor_get(v___x_1506_, 1);
lean_inc(v_snd_1507_);
lean_dec_ref(v___x_1506_);
v___x_1508_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1507_);
return v___x_1508_;
}
}
case 4:
{
lean_object* v_items_1511_; lean_object* v___x_1512_; lean_object* v___f_1513_; size_t v_sz_1514_; size_t v___x_1515_; lean_object* v___x_13387__overap_1516_; lean_object* v___x_1517_; lean_object* v_snd_1518_; lean_object* v___x_1519_; 
v_items_1511_ = lean_ctor_get(v_x_1450_, 0);
lean_inc_ref(v_items_1511_);
lean_dec_ref(v_x_1450_);
v___x_1512_ = lean_box(0);
v___f_1513_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__2___boxed), 8, 3);
lean_closure_set(v___f_1513_, 0, v_inst_1448_);
lean_closure_set(v___f_1513_, 1, v_inst_1449_);
lean_closure_set(v___f_1513_, 2, v___x_1512_);
v_sz_1514_ = lean_array_size(v_items_1511_);
v___x_1515_ = ((size_t)0ULL);
v___x_13387__overap_1516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1453_, v_items_1511_, v___f_1513_, v_sz_1514_, v___x_1515_, v___x_1512_);
v___x_1517_ = lean_apply_2(v___x_13387__overap_1516_, v_a_1451_, v_a_1452_);
v_snd_1518_ = lean_ctor_get(v___x_1517_, 1);
lean_inc(v_snd_1518_);
lean_dec_ref(v___x_1517_);
v___x_1519_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1518_);
return v___x_1519_;
}
case 5:
{
lean_object* v_items_1520_; uint8_t v_inEmph_1521_; uint8_t v_inBold_1522_; uint8_t v_inLink_1523_; lean_object* v_linePrefix_1524_; lean_object* v___x_1526_; uint8_t v_isShared_1527_; uint8_t v_isSharedCheck_1541_; 
v_items_1520_ = lean_ctor_get(v_x_1450_, 0);
lean_inc_ref(v_items_1520_);
lean_dec_ref(v_x_1450_);
v_inEmph_1521_ = lean_ctor_get_uint8(v_a_1451_, sizeof(void*)*1);
v_inBold_1522_ = lean_ctor_get_uint8(v_a_1451_, sizeof(void*)*1 + 1);
v_inLink_1523_ = lean_ctor_get_uint8(v_a_1451_, sizeof(void*)*1 + 2);
v_linePrefix_1524_ = lean_ctor_get(v_a_1451_, 0);
v_isSharedCheck_1541_ = !lean_is_exclusive(v_a_1451_);
if (v_isSharedCheck_1541_ == 0)
{
v___x_1526_ = v_a_1451_;
v_isShared_1527_ = v_isSharedCheck_1541_;
goto v_resetjp_1525_;
}
else
{
lean_inc(v_linePrefix_1524_);
lean_dec(v_a_1451_);
v___x_1526_ = lean_box(0);
v_isShared_1527_ = v_isSharedCheck_1541_;
goto v_resetjp_1525_;
}
v_resetjp_1525_:
{
lean_object* v___x_1528_; lean_object* v___f_1529_; size_t v_sz_1530_; size_t v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1535_; 
v___x_1528_ = lean_box(0);
v___f_1529_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 8, 3);
lean_closure_set(v___f_1529_, 0, v_inst_1448_);
lean_closure_set(v___f_1529_, 1, v_inst_1449_);
lean_closure_set(v___f_1529_, 2, v___x_1528_);
v_sz_1530_ = lean_array_size(v_items_1520_);
v___x_1531_ = ((size_t)0ULL);
v___x_1532_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___closed__0));
v___x_1533_ = lean_string_append(v_linePrefix_1524_, v___x_1532_);
if (v_isShared_1527_ == 0)
{
lean_ctor_set(v___x_1526_, 0, v___x_1533_);
v___x_1535_ = v___x_1526_;
goto v_reusejp_1534_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1533_);
lean_ctor_set_uint8(v_reuseFailAlloc_1540_, sizeof(void*)*1, v_inEmph_1521_);
lean_ctor_set_uint8(v_reuseFailAlloc_1540_, sizeof(void*)*1 + 1, v_inBold_1522_);
lean_ctor_set_uint8(v_reuseFailAlloc_1540_, sizeof(void*)*1 + 2, v_inLink_1523_);
v___x_1535_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1534_;
}
v_reusejp_1534_:
{
lean_object* v___x_13493__overap_1536_; lean_object* v___x_1537_; lean_object* v_snd_1538_; lean_object* v___x_1539_; 
v___x_13493__overap_1536_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1453_, v_items_1520_, v___f_1529_, v_sz_1530_, v___x_1531_, v___x_1528_);
v___x_1537_ = lean_apply_2(v___x_13493__overap_1536_, v___x_1535_, v_a_1452_);
v_snd_1538_ = lean_ctor_get(v___x_1537_, 1);
lean_inc(v_snd_1538_);
lean_dec_ref(v___x_1537_);
v___x_1539_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1538_);
return v___x_1539_;
}
}
}
case 6:
{
lean_object* v_content_1542_; lean_object* v___x_1543_; lean_object* v___f_1544_; size_t v_sz_1545_; size_t v___x_1546_; lean_object* v___x_13529__overap_1547_; lean_object* v___x_1548_; lean_object* v_snd_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1556_; 
v_content_1542_ = lean_ctor_get(v_x_1450_, 0);
lean_inc_ref(v_content_1542_);
lean_dec_ref(v_x_1450_);
v___x_1543_ = lean_box(0);
v___f_1544_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 8, 3);
lean_closure_set(v___f_1544_, 0, v_inst_1448_);
lean_closure_set(v___f_1544_, 1, v_inst_1449_);
lean_closure_set(v___f_1544_, 2, v___x_1543_);
v_sz_1545_ = lean_array_size(v_content_1542_);
v___x_1546_ = ((size_t)0ULL);
v___x_13529__overap_1547_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1453_, v_content_1542_, v___f_1544_, v_sz_1545_, v___x_1546_, v___x_1543_);
v___x_1548_ = lean_apply_2(v___x_13529__overap_1547_, v_a_1451_, v_a_1452_);
v_snd_1549_ = lean_ctor_get(v___x_1548_, 1);
v_isSharedCheck_1556_ = !lean_is_exclusive(v___x_1548_);
if (v_isSharedCheck_1556_ == 0)
{
lean_object* v_unused_1557_; 
v_unused_1557_ = lean_ctor_get(v___x_1548_, 0);
lean_dec(v_unused_1557_);
v___x_1551_ = v___x_1548_;
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_snd_1549_);
lean_dec(v___x_1548_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1554_; 
if (v_isShared_1552_ == 0)
{
lean_ctor_set(v___x_1551_, 0, v___x_1543_);
v___x_1554_ = v___x_1551_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v___x_1543_);
lean_ctor_set(v_reuseFailAlloc_1555_, 1, v_snd_1549_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
}
default: 
{
lean_object* v_container_1558_; lean_object* v_content_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; 
v_container_1558_ = lean_ctor_get(v_x_1450_, 0);
lean_inc(v_container_1558_);
v_content_1559_ = lean_ctor_get(v_x_1450_, 1);
lean_inc_ref(v_content_1559_);
lean_dec_ref(v_x_1450_);
lean_inc_ref(v_inst_1448_);
v___x_1560_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___boxed), 5, 2);
lean_closure_set(v___x_1560_, 0, lean_box(0));
lean_closure_set(v___x_1560_, 1, v_inst_1448_);
lean_inc_ref(v_inst_1449_);
v___x_1561_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg), 5, 2);
lean_closure_set(v___x_1561_, 0, v_inst_1448_);
lean_closure_set(v___x_1561_, 1, v_inst_1449_);
v___x_1562_ = lean_apply_6(v_inst_1449_, v___x_1560_, v___x_1561_, v_container_1558_, v_content_1559_, v_a_1451_, v_a_1452_);
return v___x_1562_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1(lean_object* v_inst_1563_, lean_object* v_inst_1564_, lean_object* v___x_1565_, lean_object* v_a_1566_, lean_object* v_x_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_){
_start:
{
lean_object* v___x_1571_; lean_object* v_snd_1572_; lean_object* v___x_1574_; uint8_t v_isShared_1575_; uint8_t v_isSharedCheck_1580_; 
lean_inc_ref(v___y_1569_);
v___x_1571_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1563_, v_inst_1564_, v_a_1566_, v___y_1569_, v___y_1570_);
v_snd_1572_ = lean_ctor_get(v___x_1571_, 1);
v_isSharedCheck_1580_ = !lean_is_exclusive(v___x_1571_);
if (v_isSharedCheck_1580_ == 0)
{
lean_object* v_unused_1581_; 
v_unused_1581_ = lean_ctor_get(v___x_1571_, 0);
lean_dec(v_unused_1581_);
v___x_1574_ = v___x_1571_;
v_isShared_1575_ = v_isSharedCheck_1580_;
goto v_resetjp_1573_;
}
else
{
lean_inc(v_snd_1572_);
lean_dec(v___x_1571_);
v___x_1574_ = lean_box(0);
v_isShared_1575_ = v_isSharedCheck_1580_;
goto v_resetjp_1573_;
}
v_resetjp_1573_:
{
lean_object* v___x_1576_; lean_object* v___x_1578_; 
v___x_1576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1576_, 0, v___x_1565_);
if (v_isShared_1575_ == 0)
{
lean_ctor_set(v___x_1574_, 0, v___x_1576_);
v___x_1578_ = v___x_1574_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1579_; 
v_reuseFailAlloc_1579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1579_, 0, v___x_1576_);
lean_ctor_set(v_reuseFailAlloc_1579_, 1, v_snd_1572_);
v___x_1578_ = v_reuseFailAlloc_1579_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
return v___x_1578_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(lean_object* v_i_1582_, lean_object* v_b_1583_, lean_object* v_inst_1584_, lean_object* v_inst_1585_, lean_object* v_x_1586_, lean_object* v_a_1587_, lean_object* v_a_1588_){
_start:
{
lean_object* v___x_1589_; 
lean_inc_ref(v_a_1587_);
v___x_1589_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1584_, v_inst_1585_, v_x_1586_, v_a_1587_, v_a_1588_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___boxed(lean_object* v_i_1590_, lean_object* v_b_1591_, lean_object* v_inst_1592_, lean_object* v_inst_1593_, lean_object* v_x_1594_, lean_object* v_a_1595_, lean_object* v_a_1596_){
_start:
{
lean_object* v_res_1597_; 
v_res_1597_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown(v_i_1590_, v_b_1591_, v_inst_1592_, v_inst_1593_, v_x_1594_, v_a_1595_, v_a_1596_);
lean_dec_ref(v_a_1595_);
return v_res_1597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object* v_inst_1598_, lean_object* v_inst_1599_, lean_object* v_block_1600_, lean_object* v_a_1601_, lean_object* v_a_1602_){
_start:
{
lean_object* v___x_1603_; 
lean_inc_ref(v_a_1601_);
v___x_1603_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1598_, v_inst_1599_, v_block_1600_, v_a_1601_, v_a_1602_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object* v_inst_1604_, lean_object* v_inst_1605_, lean_object* v_block_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___redArg(v_inst_1604_, v_inst_1605_, v_block_1606_, v_a_1607_, v_a_1608_);
lean_dec_ref(v_a_1607_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(lean_object* v_i_1610_, lean_object* v_b_1611_, lean_object* v_inst_1612_, lean_object* v_inst_1613_, lean_object* v_block_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_){
_start:
{
lean_object* v___x_1617_; 
lean_inc_ref(v_a_1615_);
v___x_1617_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1612_, v_inst_1613_, v_block_1614_, v_a_1615_, v_a_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object* v_i_1618_, lean_object* v_b_1619_, lean_object* v_inst_1620_, lean_object* v_inst_1621_, lean_object* v_block_1622_, lean_object* v_a_1623_, lean_object* v_a_1624_){
_start:
{
lean_object* v_res_1625_; 
v_res_1625_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___private__1(v_i_1618_, v_b_1619_, v_inst_1620_, v_inst_1621_, v_block_1622_, v_a_1623_, v_a_1624_);
lean_dec_ref(v_a_1623_);
return v_res_1625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object* v_inst_1626_, lean_object* v_inst_1627_, lean_object* v_block_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_){
_start:
{
lean_object* v___x_1631_; 
lean_inc_ref(v___y_1629_);
v___x_1631_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg(v_inst_1626_, v_inst_1627_, v_block_1628_, v___y_1629_, v___y_1630_);
return v___x_1631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object* v_inst_1632_, lean_object* v_inst_1633_, lean_object* v_block_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_){
_start:
{
lean_object* v_res_1637_; 
v_res_1637_ = l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(v_inst_1632_, v_inst_1633_, v_block_1634_, v___y_1635_, v___y_1636_);
lean_dec_ref(v___y_1635_);
return v_res_1637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg(lean_object* v_inst_1638_, lean_object* v_inst_1639_){
_start:
{
lean_object* v___f_1640_; 
v___f_1640_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1640_, 0, v_inst_1638_);
lean_closure_set(v___f_1640_, 1, v_inst_1639_);
return v___f_1640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock(lean_object* v_i_1641_, lean_object* v_b_1642_, lean_object* v_inst_1643_, lean_object* v_inst_1644_){
_start:
{
lean_object* v___f_1645_; 
v___f_1645_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownBlockOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1645_, 0, v_inst_1643_);
lean_closure_set(v___f_1645_, 1, v_inst_1644_);
return v___f_1645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__0(uint32_t v___x_1646_, lean_object* v_s_1647_){
_start:
{
lean_object* v___x_1648_; 
v___x_1648_ = lean_string_push(v_s_1647_, v___x_1646_);
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__0___boxed(lean_object* v___x_1649_, lean_object* v_s_1650_){
_start:
{
uint32_t v___x_4128__boxed_1651_; lean_object* v_res_1652_; 
v___x_4128__boxed_1651_ = lean_unbox_uint32(v___x_1649_);
lean_dec(v___x_1649_);
v_res_1652_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__0(v___x_4128__boxed_1651_, v_s_1650_);
return v_res_1652_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1653_; lean_object* v___x_1654_; 
v___x_1653_ = 35;
v___x_1654_ = lean_box_uint32(v___x_1653_);
return v___x_1654_;
}
}
static lean_object* _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0(void){
_start:
{
lean_object* v___x_1655_; lean_object* v___f_1656_; 
v___x_1655_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1;
v___f_1656_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1656_, 0, v___x_1655_);
return v___f_1656_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__3___boxed(lean_object* v_inst_1657_, lean_object* v_inst_1658_, lean_object* v___x_1659_, lean_object* v___x_1660_, lean_object* v_a_1661_, lean_object* v_x_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__3(v_inst_1657_, v_inst_1658_, v___x_1659_, v___x_1660_, v_a_1661_, v_x_1662_, v___y_1663_, v___y_1664_, v___y_1665_);
lean_dec_ref(v___y_1664_);
lean_dec(v___x_1659_);
return v_res_1666_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(lean_object* v_inst_1667_, lean_object* v_inst_1668_, lean_object* v_level_1669_, lean_object* v_part_1670_, lean_object* v_a_1671_, lean_object* v_a_1672_){
_start:
{
lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___f_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v_snd_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v_snd_1683_; lean_object* v_title_1684_; lean_object* v_content_1685_; lean_object* v_subParts_1686_; lean_object* v___x_1687_; lean_object* v___f_1688_; size_t v_sz_1689_; size_t v___x_1690_; lean_object* v___x_3967__overap_1691_; lean_object* v___x_1692_; lean_object* v_snd_1693_; lean_object* v___x_1694_; lean_object* v_snd_1695_; lean_object* v___f_1696_; size_t v_sz_1697_; lean_object* v___x_3985__overap_1698_; lean_object* v___x_1699_; lean_object* v_snd_1700_; lean_object* v___x_1701_; lean_object* v_snd_1702_; lean_object* v___f_1703_; size_t v_sz_1704_; lean_object* v___x_4003__overap_1705_; lean_object* v___x_1706_; lean_object* v_snd_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1714_; 
v___x_1673_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20, &l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___closed__20);
v___x_1674_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_MarkdownM_State_endBlock___closed__0));
v___f_1675_ = lean_obj_once(&l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0, &l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0_once, _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0);
v___x_1676_ = lean_unsigned_to_nat(1u);
v___x_1677_ = lean_nat_add(v_level_1669_, v___x_1676_);
lean_inc(v___x_1677_);
v___x_1678_ = l___private_Init_Data_Nat_Basic_0__Nat_repeatTR_loop(lean_box(0), v___f_1675_, v___x_1677_, v___x_1674_);
v___x_1679_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1678_, v_a_1672_);
lean_dec(v___x_1678_);
v_snd_1680_ = lean_ctor_get(v___x_1679_, 1);
lean_inc(v_snd_1680_);
lean_dec_ref(v___x_1679_);
v___x_1681_ = ((lean_object*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_quoteCode___closed__0));
v___x_1682_ = l_Lean_Doc_MarkdownM_push___redArg(v___x_1681_, v_snd_1680_);
v_snd_1683_ = lean_ctor_get(v___x_1682_, 1);
lean_inc(v_snd_1683_);
lean_dec_ref(v___x_1682_);
v_title_1684_ = lean_ctor_get(v_part_1670_, 0);
lean_inc_ref(v_title_1684_);
v_content_1685_ = lean_ctor_get(v_part_1670_, 3);
lean_inc_ref(v_content_1685_);
v_subParts_1686_ = lean_ctor_get(v_part_1670_, 4);
lean_inc_ref(v_subParts_1686_);
lean_dec_ref(v_part_1670_);
v___x_1687_ = lean_box(0);
lean_inc_ref(v_inst_1667_);
v___f_1688_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_inlineMarkdown___redArg___lam__0___boxed), 7, 2);
lean_closure_set(v___f_1688_, 0, v_inst_1667_);
lean_closure_set(v___f_1688_, 1, v___x_1687_);
v_sz_1689_ = lean_array_size(v_title_1684_);
v___x_1690_ = ((size_t)0ULL);
v___x_3967__overap_1691_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1673_, v_title_1684_, v___f_1688_, v_sz_1689_, v___x_1690_, v___x_1687_);
lean_inc_ref(v_a_1671_);
v___x_1692_ = lean_apply_2(v___x_3967__overap_1691_, v_a_1671_, v_snd_1683_);
v_snd_1693_ = lean_ctor_get(v___x_1692_, 1);
lean_inc(v_snd_1693_);
lean_dec_ref(v___x_1692_);
v___x_1694_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1693_);
v_snd_1695_ = lean_ctor_get(v___x_1694_, 1);
lean_inc(v_snd_1695_);
lean_dec_ref(v___x_1694_);
lean_inc_ref(v_inst_1668_);
lean_inc_ref(v_inst_1667_);
v___f_1696_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_blockMarkdown___redArg___lam__1___boxed), 8, 3);
lean_closure_set(v___f_1696_, 0, v_inst_1667_);
lean_closure_set(v___f_1696_, 1, v_inst_1668_);
lean_closure_set(v___f_1696_, 2, v___x_1687_);
v_sz_1697_ = lean_array_size(v_content_1685_);
v___x_3985__overap_1698_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1673_, v_content_1685_, v___f_1696_, v_sz_1697_, v___x_1690_, v___x_1687_);
lean_inc_ref(v_a_1671_);
v___x_1699_ = lean_apply_2(v___x_3985__overap_1698_, v_a_1671_, v_snd_1695_);
v_snd_1700_ = lean_ctor_get(v___x_1699_, 1);
lean_inc(v_snd_1700_);
lean_dec_ref(v___x_1699_);
v___x_1701_ = l_Lean_Doc_MarkdownM_endBlock___redArg(v_snd_1700_);
v_snd_1702_ = lean_ctor_get(v___x_1701_, 1);
lean_inc(v_snd_1702_);
lean_dec_ref(v___x_1701_);
v___f_1703_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__3___boxed), 9, 4);
lean_closure_set(v___f_1703_, 0, v_inst_1667_);
lean_closure_set(v___f_1703_, 1, v_inst_1668_);
lean_closure_set(v___f_1703_, 2, v___x_1677_);
lean_closure_set(v___f_1703_, 3, v___x_1687_);
v_sz_1704_ = lean_array_size(v_subParts_1686_);
v___x_4003__overap_1705_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1673_, v_subParts_1686_, v___f_1703_, v_sz_1704_, v___x_1690_, v___x_1687_);
lean_inc_ref(v_a_1671_);
v___x_1706_ = lean_apply_2(v___x_4003__overap_1705_, v_a_1671_, v_snd_1702_);
v_snd_1707_ = lean_ctor_get(v___x_1706_, 1);
v_isSharedCheck_1714_ = !lean_is_exclusive(v___x_1706_);
if (v_isSharedCheck_1714_ == 0)
{
lean_object* v_unused_1715_; 
v_unused_1715_ = lean_ctor_get(v___x_1706_, 0);
lean_dec(v_unused_1715_);
v___x_1709_ = v___x_1706_;
v_isShared_1710_ = v_isSharedCheck_1714_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_snd_1707_);
lean_dec(v___x_1706_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1714_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v___x_1712_; 
if (v_isShared_1710_ == 0)
{
lean_ctor_set(v___x_1709_, 0, v___x_1687_);
v___x_1712_ = v___x_1709_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1687_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v_snd_1707_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___lam__3(lean_object* v_inst_1716_, lean_object* v_inst_1717_, lean_object* v___x_1718_, lean_object* v___x_1719_, lean_object* v_a_1720_, lean_object* v_x_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_, lean_object* v___y_1724_){
_start:
{
lean_object* v___x_1725_; lean_object* v_snd_1726_; lean_object* v___x_1728_; uint8_t v_isShared_1729_; uint8_t v_isSharedCheck_1734_; 
v___x_1725_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(v_inst_1716_, v_inst_1717_, v___x_1718_, v_a_1720_, v___y_1723_, v___y_1724_);
v_snd_1726_ = lean_ctor_get(v___x_1725_, 1);
v_isSharedCheck_1734_ = !lean_is_exclusive(v___x_1725_);
if (v_isSharedCheck_1734_ == 0)
{
lean_object* v_unused_1735_; 
v_unused_1735_ = lean_ctor_get(v___x_1725_, 0);
lean_dec(v_unused_1735_);
v___x_1728_ = v___x_1725_;
v_isShared_1729_ = v_isSharedCheck_1734_;
goto v_resetjp_1727_;
}
else
{
lean_inc(v_snd_1726_);
lean_dec(v___x_1725_);
v___x_1728_ = lean_box(0);
v_isShared_1729_ = v_isSharedCheck_1734_;
goto v_resetjp_1727_;
}
v_resetjp_1727_:
{
lean_object* v___x_1730_; lean_object* v___x_1732_; 
v___x_1730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1730_, 0, v___x_1719_);
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 0, v___x_1730_);
v___x_1732_ = v___x_1728_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v___x_1730_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v_snd_1726_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
return v___x_1732_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___boxed(lean_object* v_inst_1736_, lean_object* v_inst_1737_, lean_object* v_level_1738_, lean_object* v_part_1739_, lean_object* v_a_1740_, lean_object* v_a_1741_){
_start:
{
lean_object* v_res_1742_; 
v_res_1742_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(v_inst_1736_, v_inst_1737_, v_level_1738_, v_part_1739_, v_a_1740_, v_a_1741_);
lean_dec_ref(v_a_1740_);
lean_dec(v_level_1738_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown(lean_object* v_i_1743_, lean_object* v_b_1744_, lean_object* v_p_1745_, lean_object* v_inst_1746_, lean_object* v_inst_1747_, lean_object* v_level_1748_, lean_object* v_part_1749_, lean_object* v_a_1750_, lean_object* v_a_1751_){
_start:
{
lean_object* v___x_1752_; 
v___x_1752_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(v_inst_1746_, v_inst_1747_, v_level_1748_, v_part_1749_, v_a_1750_, v_a_1751_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___boxed(lean_object* v_i_1753_, lean_object* v_b_1754_, lean_object* v_p_1755_, lean_object* v_inst_1756_, lean_object* v_inst_1757_, lean_object* v_level_1758_, lean_object* v_part_1759_, lean_object* v_a_1760_, lean_object* v_a_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown(v_i_1753_, v_b_1754_, v_p_1755_, v_inst_1756_, v_inst_1757_, v_level_1758_, v_part_1759_, v_a_1760_, v_a_1761_);
lean_dec_ref(v_a_1760_);
lean_dec(v_level_1758_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___redArg(lean_object* v_inst_1763_, lean_object* v_inst_1764_, lean_object* v_part_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_){
_start:
{
lean_object* v___x_1768_; lean_object* v___x_1769_; 
v___x_1768_ = lean_unsigned_to_nat(0u);
v___x_1769_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(v_inst_1763_, v_inst_1764_, v___x_1768_, v_part_1765_, v_a_1766_, v_a_1767_);
return v___x_1769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___redArg___boxed(lean_object* v_inst_1770_, lean_object* v_inst_1771_, lean_object* v_part_1772_, lean_object* v_a_1773_, lean_object* v_a_1774_){
_start:
{
lean_object* v_res_1775_; 
v_res_1775_ = l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___redArg(v_inst_1770_, v_inst_1771_, v_part_1772_, v_a_1773_, v_a_1774_);
lean_dec_ref(v_a_1773_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1(lean_object* v_i_1776_, lean_object* v_b_1777_, lean_object* v_p_1778_, lean_object* v_inst_1779_, lean_object* v_inst_1780_, lean_object* v_part_1781_, lean_object* v_a_1782_, lean_object* v_a_1783_){
_start:
{
lean_object* v___x_1784_; lean_object* v___x_1785_; 
v___x_1784_ = lean_unsigned_to_nat(0u);
v___x_1785_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(v_inst_1779_, v_inst_1780_, v___x_1784_, v_part_1781_, v_a_1782_, v_a_1783_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1___boxed(lean_object* v_i_1786_, lean_object* v_b_1787_, lean_object* v_p_1788_, lean_object* v_inst_1789_, lean_object* v_inst_1790_, lean_object* v_part_1791_, lean_object* v_a_1792_, lean_object* v_a_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___private__1(v_i_1786_, v_b_1787_, v_p_1788_, v_inst_1789_, v_inst_1790_, v_part_1791_, v_a_1792_, v_a_1793_);
lean_dec_ref(v_a_1792_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(lean_object* v_inst_1795_, lean_object* v_inst_1796_, lean_object* v_part_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_){
_start:
{
lean_object* v___x_1800_; lean_object* v___x_1801_; 
v___x_1800_ = lean_unsigned_to_nat(0u);
v___x_1801_ = l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg(v_inst_1795_, v_inst_1796_, v___x_1800_, v_part_1797_, v___y_1798_, v___y_1799_);
return v___x_1801_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed(lean_object* v_inst_1802_, lean_object* v_inst_1803_, lean_object* v_part_1804_, lean_object* v___y_1805_, lean_object* v___y_1806_){
_start:
{
lean_object* v_res_1807_; 
v_res_1807_ = l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0(v_inst_1802_, v_inst_1803_, v_part_1804_, v___y_1805_, v___y_1806_);
lean_dec_ref(v___y_1805_);
return v_res_1807_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg(lean_object* v_inst_1808_, lean_object* v_inst_1809_){
_start:
{
lean_object* v___f_1810_; 
v___f_1810_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1810_, 0, v_inst_1808_);
lean_closure_set(v___f_1810_, 1, v_inst_1809_);
return v___f_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock(lean_object* v_i_1811_, lean_object* v_b_1812_, lean_object* v_p_1813_, lean_object* v_inst_1814_, lean_object* v_inst_1815_){
_start:
{
lean_object* v___f_1816_; 
v___f_1816_ = lean_alloc_closure((void*)(l_Lean_Doc_instToMarkdownPartOfMarkdownInlineOfMarkdownBlock___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1816_, 0, v_inst_1814_);
lean_closure_set(v___f_1816_, 1, v_inst_1815_);
return v___f_1816_;
}
}
lean_object* runtime_initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1 = _init_l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_DocString_Markdown_0__Lean_Doc_partMarkdown___redArg___closed__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_Markdown(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Markdown(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_Markdown(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_Markdown(builtin);
}
#ifdef __cplusplus
}
#endif
