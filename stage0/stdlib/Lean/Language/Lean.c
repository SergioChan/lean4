// Lean compiler output
// Module: Lean.Language.Lean
// Imports: public import Lean.Language.Util public import Lean.Language.Lean.Types public import Lean.Elab.Import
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
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_io_promise_new();
lean_object* l_IO_CancelToken_new();
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
extern lean_object* l_Lean_Language_Snapshot_Diagnostics_empty;
extern lean_object* l_Lean_Language_instInhabitedDynamicSnapshot;
lean_object* l_Lean_Language_instInhabitedSnapshotTask_default___redArg(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instInhabitedSnapshotTree_default;
lean_object* lean_thunk_get_own(lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_Lean_Language_SnapshotTask_ReportingRange_ofOptionInheriting(lean_object*);
uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(lean_object*);
lean_object* l_Lean_Elab_InfoState_substituteLazy(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_waitAll(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_diagnostics;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Language_SnapshotTree_trace(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageLog_empty;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* lean_st_ref_set(lean_object*, lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instImpl_00___x40_Lean_Language_Basic_3093936625____hygCtx___hyg_23_;
extern lean_object* l_Lean_internal_cmdlineSnapshots;
lean_object* lean_mk_thunk(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
lean_object* l_Lean_Elab_Command_getScope___redArg(lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Elab_Command_getRef___redArg(lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
uint8_t l_Lean_Elab_isAbortExceptionId(lean_object*);
extern lean_object* l_Lean_Core_stderrAsMessages;
extern lean_object* l_ByteArray_empty;
lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* lean_get_set_stdin(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_get_set_stderr(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Elab_InfoTree_format(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
extern lean_object* l_Lean_MessageData_nil;
extern lean_object* l_Lean_Elab_instInhabitedInfoTree_default;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_DeclNameGenerator_ofPrefix(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_defaultReportingRange(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Parser_instInhabitedModuleParserState_default;
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Language_instToSnapshotTreeSnapshotTree___lam__0___boxed(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_cancelRec___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_profileit(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_eqWithInfo(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get_x3f___redArg(lean_object*);
lean_object* l_Lean_Language_diagnosticsOfHeaderError(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instInhabitedSnapshot_default;
lean_object* l_Lean_Language_SnapshotTask_bindIO___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Parser_parseHeader(lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object*);
lean_object* l_Lean_Elab_processHeaderCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Name_getRoot(lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Array_toPArray_x27___redArg(lean_object*);
lean_object* l_List_toPArray_x27___redArg(lean_object*);
double lean_float_div(double, double);
extern lean_object* l_Lean_trace_profiler_output;
extern lean_object* l_Lean_instInhabitedTraceState_default;
lean_object* l_Lean_Language_SnapshotTask_ofIO___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Language_Lean_instToSnapshotTreeHeaderProcessedSnapshot;
lean_object* l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(lean_object*);
lean_object* l_String_firstDiffPos(lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0 = (const lean_object*)&l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO = (const lean_object*)&l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___closed__0 = (const lean_object*)&l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_isBeforeEditPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_isBeforeEditPos___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Language"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(175, 210, 78, 119, 167, 98, 198, 170)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(66, 112, 34, 50, 214, 162, 204, 53)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(35, 57, 84, 103, 218, 237, 164, 234)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(110, 242, 18, 140, 130, 32, 167, 175)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(19, 205, 238, 85, 202, 45, 193, 251)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(126, 74, 26, 188, 17, 43, 130, 1)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "withHeaderExceptions"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11_value),LEAN_SCALAR_PTR_LITERAL(96, 234, 52, 36, 242, 101, 86, 247)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_setOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__0 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__0_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__1 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "invalid -D parameter, invalid configuration option '"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__2 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__2_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "' value, it must be true/false"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__3 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__3_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "' value, it must be a natural number"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__4 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__4_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "invalid -D parameter, configuration option '"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__5 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__5_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "' cannot be set in the command line, use set_option command"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__6 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_reparseOptions_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "weak"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 5, 49, 232, 223, 147, 119, 138)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "invalid -D parameter, unknown configuration option '"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "'\n\nIf the option is defined in a library, use '-D"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "' to set it conditionally"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "declModifiers"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 165, 146, 53, 36, 89, 7, 202)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "experimental"};
static const lean_object* l_Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l_Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_string_object l_Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l_Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_ctor_object l_Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(201, 138, 38, 81, 136, 39, 83, 32)}};
static const lean_ctor_object l_Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(93, 242, 21, 84, 145, 94, 84, 207)}};
static const lean_object* l_Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l_Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_string_object l_Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "no-op, deprecated"};
static const lean_object* l_Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l_Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_ctor_object l_Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value)}};
static const lean_object* l_Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l_Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static lean_once_cell_t l_Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l_Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_experimental_module;
static lean_once_cell_t l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0 = (const lean_object*)&l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception: "};
static const lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0 = (const lean_object*)&l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0_value;
static lean_once_cell_t l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0;
static const lean_string_object l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1 = (const lean_object*)&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2 = (const lean_object*)&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3 = (const lean_object*)&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3_value;
static lean_once_cell_t l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4;
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "process"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 7, 72, 70, 238, 145, 97, 14)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doElab"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2_value),LEAN_SCALAR_PTR_LITERAL(184, 73, 34, 28, 214, 248, 188, 54)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__4;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5(lean_object*, lean_object*, lean_object*, size_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed(lean_object**);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__0_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "info"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(237, 108, 214, 181, 226, 69, 54, 12)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_instToSnapshotTreeSnapshotTree___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "parseCmd"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__5_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1;
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2_value;
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3_value;
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "snapshotTree"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__0_value),LEAN_SCALAR_PTR_LITERAL(11, 136, 72, 78, 187, 126, 217, 153)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__1_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__3;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__11(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__11___boxed(lean_object**);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "parsing"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5_value;
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__0(lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0_value;
static const lean_ctor_object l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(237, 201, 190, 222, 246, 15, 232, 234)}};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1_value;
static const lean_array_object l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2_value;
static lean_once_cell_t l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_import"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 157, 171, 65, 170, 18, 92, 252)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__2_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__3_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(12, 104, 192, 143, 94, 68, 237, 67)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__4 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__4_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "processHeader"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__5_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__6;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Import"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__7 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__7_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(36, 108, 229, 135, 237, 231, 134, 26)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__8 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__8_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "importing"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__9 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__9_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__9_value)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__10 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__10_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__11;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__0;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "parseHeader"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(152, 110, 119, 15, 255, 246, 245, 53)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__2_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_waitForFinalCmdState_x3f_goCmd(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0(lean_object* v_00_u03b1_1_, lean_object* v_act_2_, lean_object* v_ctx_3_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = lean_apply_2(v_act_2_, v_ctx_3_, lean_box(0));
v___x_6_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0___boxed(lean_object* v_00_u03b1_7_, lean_object* v_act_8_, lean_object* v_ctx_9_, lean_object* v___y_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0(v_00_u03b1_7_, v_act_8_, v_ctx_9_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___lam__0(lean_object* v_00_u03b1_14_, lean_object* v_act_15_, lean_object* v_ctx_16_){
_start:
{
lean_object* v_toProcessingContext_17_; lean_object* v___x_18_; 
v_toProcessingContext_17_ = lean_ctor_get(v_ctx_16_, 0);
lean_inc_ref(v_toProcessingContext_17_);
lean_dec_ref(v_ctx_16_);
v___x_18_ = lean_apply_1(v_act_15_, v_toProcessingContext_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT(lean_object* v_m_20_){
_start:
{
lean_object* v___f_21_; 
v___f_21_ = ((lean_object*)(l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___closed__0));
return v___f_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg(lean_object* v_act_22_, lean_object* v_oldInputCtx_x3f_23_, lean_object* v_a_24_){
_start:
{
lean_object* v___y_27_; 
if (lean_obj_tag(v_oldInputCtx_x3f_23_) == 0)
{
lean_object* v___x_30_; 
v___x_30_ = lean_box(0);
v___y_27_ = v___x_30_;
goto v___jp_26_;
}
else
{
lean_object* v_val_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_41_; 
v_val_31_ = lean_ctor_get(v_oldInputCtx_x3f_23_, 0);
v_isSharedCheck_41_ = !lean_is_exclusive(v_oldInputCtx_x3f_23_);
if (v_isSharedCheck_41_ == 0)
{
v___x_33_ = v_oldInputCtx_x3f_23_;
v_isShared_34_ = v_isSharedCheck_41_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_val_31_);
lean_dec(v_oldInputCtx_x3f_23_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_41_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v_inputString_35_; lean_object* v_inputString_36_; lean_object* v___x_37_; lean_object* v___x_39_; 
v_inputString_35_ = lean_ctor_get(v_val_31_, 0);
lean_inc_ref(v_inputString_35_);
lean_dec(v_val_31_);
v_inputString_36_ = lean_ctor_get(v_a_24_, 0);
v___x_37_ = l_String_firstDiffPos(v_inputString_35_, v_inputString_36_);
lean_dec_ref(v_inputString_35_);
if (v_isShared_34_ == 0)
{
lean_ctor_set(v___x_33_, 0, v___x_37_);
v___x_39_ = v___x_33_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v___x_37_);
v___x_39_ = v_reuseFailAlloc_40_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
v___y_27_ = v___x_39_;
goto v___jp_26_;
}
}
}
v___jp_26_:
{
lean_object* v___x_28_; lean_object* v___x_29_; 
lean_inc_ref(v_a_24_);
v___x_28_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_28_, 0, v_a_24_);
lean_ctor_set(v___x_28_, 1, v___y_27_);
v___x_29_ = lean_apply_2(v_act_22_, v___x_28_, lean_box(0));
return v___x_29_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___boxed(lean_object* v_act_42_, lean_object* v_oldInputCtx_x3f_43_, lean_object* v_a_44_, lean_object* v_a_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v_act_42_, v_oldInputCtx_x3f_43_, v_a_44_);
lean_dec_ref(v_a_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run(lean_object* v_00_u03b1_47_, lean_object* v_act_48_, lean_object* v_oldInputCtx_x3f_49_, lean_object* v_a_50_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v_act_48_, v_oldInputCtx_x3f_49_, v_a_50_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___boxed(lean_object* v_00_u03b1_53_, lean_object* v_act_54_, lean_object* v_oldInputCtx_x3f_55_, lean_object* v_a_56_, lean_object* v_a_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Lean_Language_Lean_LeanProcessingM_run(v_00_u03b1_53_, v_act_54_, v_oldInputCtx_x3f_55_, v_a_56_);
lean_dec_ref(v_a_56_);
return v_res_58_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_isBeforeEditPos(lean_object* v_pos_59_, lean_object* v_a_60_){
_start:
{
lean_object* v_firstDiffPos_x3f_62_; 
v_firstDiffPos_x3f_62_ = lean_ctor_get(v_a_60_, 1);
if (lean_obj_tag(v_firstDiffPos_x3f_62_) == 0)
{
uint8_t v___x_63_; 
v___x_63_ = 0;
return v___x_63_;
}
else
{
lean_object* v_val_64_; uint8_t v___x_65_; 
v_val_64_ = lean_ctor_get(v_firstDiffPos_x3f_62_, 0);
v___x_65_ = lean_nat_dec_lt(v_pos_59_, v_val_64_);
return v___x_65_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_isBeforeEditPos___boxed(lean_object* v_pos_66_, lean_object* v_a_67_, lean_object* v_a_68_){
_start:
{
uint8_t v_res_69_; lean_object* v_r_70_; 
v_res_69_ = l_Lean_Language_Lean_isBeforeEditPos(v_pos_66_, v_a_67_);
lean_dec_ref(v_a_67_);
lean_dec(v_pos_66_);
v_r_70_ = lean_box(v_res_69_);
return v_r_70_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13(void){
_start:
{
uint8_t v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_102_ = 1;
v___x_103_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12));
v___x_104_ = l_Lean_Name_toString(v___x_103_, v___x_102_);
return v___x_104_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14(void){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_105_ = lean_unsigned_to_nat(32u);
v___x_106_ = lean_mk_empty_array_with_capacity(v___x_105_);
v___x_107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_107_, 0, v___x_106_);
return v___x_107_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15(void){
_start:
{
size_t v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_108_ = ((size_t)5ULL);
v___x_109_ = lean_unsigned_to_nat(0u);
v___x_110_ = lean_unsigned_to_nat(32u);
v___x_111_ = lean_mk_empty_array_with_capacity(v___x_110_);
v___x_112_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14);
v___x_113_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v___x_111_);
lean_ctor_set(v___x_113_, 2, v___x_109_);
lean_ctor_set(v___x_113_, 3, v___x_109_);
lean_ctor_set_usize(v___x_113_, 4, v___x_108_);
return v___x_113_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16(void){
_start:
{
lean_object* v___x_114_; uint64_t v___x_115_; lean_object* v___x_116_; 
v___x_114_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15);
v___x_115_ = 0ULL;
v___x_116_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set_uint64(v___x_116_, sizeof(void*)*1, v___x_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(lean_object* v_ex_117_, lean_object* v_act_118_, lean_object* v_a_119_){
_start:
{
lean_object* v___x_121_; 
lean_inc_ref(v_a_119_);
v___x_121_ = lean_apply_2(v_act_118_, v_a_119_, lean_box(0));
if (lean_obj_tag(v___x_121_) == 0)
{
lean_object* v_a_122_; 
lean_dec(v_ex_117_);
v_a_122_ = lean_ctor_get(v___x_121_, 0);
lean_inc(v_a_122_);
lean_dec_ref(v___x_121_);
return v_a_122_;
}
else
{
lean_object* v_a_123_; lean_object* v_toProcessingContext_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v_a_123_ = lean_ctor_get(v___x_121_, 0);
lean_inc(v_a_123_);
lean_dec_ref(v___x_121_);
v_toProcessingContext_124_ = lean_ctor_get(v_a_119_, 0);
v___x_125_ = lean_io_error_to_string(v_a_123_);
v___x_126_ = l_Lean_Language_diagnosticsOfHeaderError(v___x_125_, v_toProcessingContext_124_);
v___x_127_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13);
v___x_128_ = lean_box(0);
v___x_129_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_130_ = 0;
v___x_131_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_131_, 0, v___x_127_);
lean_ctor_set(v___x_131_, 1, v___x_126_);
lean_ctor_set(v___x_131_, 2, v___x_128_);
lean_ctor_set(v___x_131_, 3, v___x_129_);
lean_ctor_set_uint8(v___x_131_, sizeof(void*)*4, v___x_130_);
v___x_132_ = lean_apply_1(v_ex_117_, v___x_131_);
return v___x_132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___boxed(lean_object* v_ex_133_, lean_object* v_act_134_, lean_object* v_a_135_, lean_object* v_a_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v_ex_133_, v_act_134_, v_a_135_);
lean_dec_ref(v_a_135_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions(lean_object* v_00_u03b1_138_, lean_object* v_ex_139_, lean_object* v_act_140_, lean_object* v_a_141_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v_ex_139_, v_act_140_, v_a_141_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___boxed(lean_object* v_00_u03b1_144_, lean_object* v_ex_145_, lean_object* v_act_146_, lean_object* v_a_147_, lean_object* v_a_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions(v_00_u03b1_144_, v_ex_145_, v_act_146_, v_a_147_);
lean_dec_ref(v_a_147_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(lean_object* v_o_153_, lean_object* v_k_154_, uint8_t v_v_155_){
_start:
{
lean_object* v_map_156_; uint8_t v_hasTrace_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_171_; 
v_map_156_ = lean_ctor_get(v_o_153_, 0);
v_hasTrace_157_ = lean_ctor_get_uint8(v_o_153_, sizeof(void*)*1);
v_isSharedCheck_171_ = !lean_is_exclusive(v_o_153_);
if (v_isSharedCheck_171_ == 0)
{
v___x_159_ = v_o_153_;
v_isShared_160_ = v_isSharedCheck_171_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_map_156_);
lean_dec(v_o_153_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_171_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_161_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_161_, 0, v_v_155_);
lean_inc(v_k_154_);
v___x_162_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_154_, v___x_161_, v_map_156_);
if (v_hasTrace_157_ == 0)
{
lean_object* v___x_163_; uint8_t v___x_164_; lean_object* v___x_166_; 
v___x_163_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_164_ = l_Lean_Name_isPrefixOf(v___x_163_, v_k_154_);
lean_dec(v_k_154_);
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 0, v___x_162_);
v___x_166_ = v___x_159_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v___x_162_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
lean_ctor_set_uint8(v___x_166_, sizeof(void*)*1, v___x_164_);
return v___x_166_;
}
}
else
{
lean_object* v___x_169_; 
lean_dec(v_k_154_);
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 0, v___x_162_);
v___x_169_ = v___x_159_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_162_);
lean_ctor_set_uint8(v_reuseFailAlloc_170_, sizeof(void*)*1, v_hasTrace_157_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___boxed(lean_object* v_o_172_, lean_object* v_k_173_, lean_object* v_v_174_){
_start:
{
uint8_t v_v_boxed_175_; lean_object* v_res_176_; 
v_v_boxed_175_ = lean_unbox(v_v_174_);
v_res_176_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(v_o_172_, v_k_173_, v_v_boxed_175_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__1(lean_object* v_o_177_, lean_object* v_k_178_, lean_object* v_v_179_){
_start:
{
lean_object* v_map_180_; uint8_t v_hasTrace_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_195_; 
v_map_180_ = lean_ctor_get(v_o_177_, 0);
v_hasTrace_181_ = lean_ctor_get_uint8(v_o_177_, sizeof(void*)*1);
v_isSharedCheck_195_ = !lean_is_exclusive(v_o_177_);
if (v_isSharedCheck_195_ == 0)
{
v___x_183_ = v_o_177_;
v_isShared_184_ = v_isSharedCheck_195_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_map_180_);
lean_dec(v_o_177_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_195_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_185_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_185_, 0, v_v_179_);
lean_inc(v_k_178_);
v___x_186_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_178_, v___x_185_, v_map_180_);
if (v_hasTrace_181_ == 0)
{
lean_object* v___x_187_; uint8_t v___x_188_; lean_object* v___x_190_; 
v___x_187_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_188_ = l_Lean_Name_isPrefixOf(v___x_187_, v_k_178_);
lean_dec(v_k_178_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 0, v___x_186_);
v___x_190_ = v___x_183_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_186_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
lean_ctor_set_uint8(v___x_190_, sizeof(void*)*1, v___x_188_);
return v___x_190_;
}
}
else
{
lean_object* v___x_193_; 
lean_dec(v_k_178_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 0, v___x_186_);
v___x_193_ = v___x_183_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_186_);
lean_ctor_set_uint8(v_reuseFailAlloc_194_, sizeof(void*)*1, v_hasTrace_181_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__2(lean_object* v_o_196_, lean_object* v_k_197_, lean_object* v_v_198_){
_start:
{
lean_object* v_map_199_; uint8_t v_hasTrace_200_; lean_object* v___x_202_; uint8_t v_isShared_203_; uint8_t v_isSharedCheck_214_; 
v_map_199_ = lean_ctor_get(v_o_196_, 0);
v_hasTrace_200_ = lean_ctor_get_uint8(v_o_196_, sizeof(void*)*1);
v_isSharedCheck_214_ = !lean_is_exclusive(v_o_196_);
if (v_isSharedCheck_214_ == 0)
{
v___x_202_ = v_o_196_;
v_isShared_203_ = v_isSharedCheck_214_;
goto v_resetjp_201_;
}
else
{
lean_inc(v_map_199_);
lean_dec(v_o_196_);
v___x_202_ = lean_box(0);
v_isShared_203_ = v_isSharedCheck_214_;
goto v_resetjp_201_;
}
v_resetjp_201_:
{
lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_204_, 0, v_v_198_);
lean_inc(v_k_197_);
v___x_205_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_197_, v___x_204_, v_map_199_);
if (v_hasTrace_200_ == 0)
{
lean_object* v___x_206_; uint8_t v___x_207_; lean_object* v___x_209_; 
v___x_206_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_207_ = l_Lean_Name_isPrefixOf(v___x_206_, v_k_197_);
lean_dec(v_k_197_);
if (v_isShared_203_ == 0)
{
lean_ctor_set(v___x_202_, 0, v___x_205_);
v___x_209_ = v___x_202_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v___x_205_);
v___x_209_ = v_reuseFailAlloc_210_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
lean_ctor_set_uint8(v___x_209_, sizeof(void*)*1, v___x_207_);
return v___x_209_;
}
}
else
{
lean_object* v___x_212_; 
lean_dec(v_k_197_);
if (v_isShared_203_ == 0)
{
lean_ctor_set(v___x_202_, 0, v___x_205_);
v___x_212_ = v___x_202_;
goto v_reusejp_211_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v___x_205_);
lean_ctor_set_uint8(v_reuseFailAlloc_213_, sizeof(void*)*1, v_hasTrace_200_);
v___x_212_ = v_reuseFailAlloc_213_;
goto v_reusejp_211_;
}
v_reusejp_211_:
{
return v___x_212_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption(lean_object* v_opts_222_, lean_object* v_decl_223_, lean_object* v_name_224_, lean_object* v_val_225_){
_start:
{
lean_object* v_defValue_227_; 
v_defValue_227_ = lean_ctor_get(v_decl_223_, 2);
lean_inc_ref(v_defValue_227_);
lean_dec_ref(v_decl_223_);
switch(lean_obj_tag(v_defValue_227_))
{
case 1:
{
lean_object* v___x_228_; uint8_t v___x_229_; 
lean_dec_ref(v_defValue_227_);
v___x_228_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__0));
v___x_229_ = lean_string_dec_eq(v_val_225_, v___x_228_);
if (v___x_229_ == 0)
{
lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_230_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__1));
v___x_231_ = lean_string_dec_eq(v_val_225_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
lean_dec(v_name_224_);
lean_dec_ref(v_opts_222_);
v___x_232_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__2));
v___x_233_ = lean_string_append(v___x_232_, v_val_225_);
lean_dec_ref(v_val_225_);
v___x_234_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__3));
v___x_235_ = lean_string_append(v___x_233_, v___x_234_);
v___x_236_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
v___x_237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_237_, 0, v___x_236_);
return v___x_237_;
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; 
lean_dec_ref(v_val_225_);
v___x_238_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(v_opts_222_, v_name_224_, v___x_229_);
v___x_239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
return v___x_239_;
}
}
else
{
lean_object* v___x_240_; lean_object* v___x_241_; 
lean_dec_ref(v_val_225_);
v___x_240_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(v_opts_222_, v_name_224_, v___x_229_);
v___x_241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_241_, 0, v___x_240_);
return v___x_241_;
}
}
case 3:
{
lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_266_; 
v_isSharedCheck_266_ = !lean_is_exclusive(v_defValue_227_);
if (v_isSharedCheck_266_ == 0)
{
lean_object* v_unused_267_; 
v_unused_267_ = lean_ctor_get(v_defValue_227_, 0);
lean_dec(v_unused_267_);
v___x_243_ = v_defValue_227_;
v_isShared_244_ = v_isSharedCheck_266_;
goto v_resetjp_242_;
}
else
{
lean_dec(v_defValue_227_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_266_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = lean_string_utf8_byte_size(v_val_225_);
lean_inc_ref(v_val_225_);
v___x_247_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_247_, 0, v_val_225_);
lean_ctor_set(v___x_247_, 1, v___x_245_);
lean_ctor_set(v___x_247_, 2, v___x_246_);
v___x_248_ = l_String_Slice_toNat_x3f(v___x_247_);
lean_dec_ref(v___x_247_);
if (lean_obj_tag(v___x_248_) == 1)
{
lean_object* v_val_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_257_; 
lean_del_object(v___x_243_);
lean_dec_ref(v_val_225_);
v_val_249_ = lean_ctor_get(v___x_248_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_248_);
if (v_isSharedCheck_257_ == 0)
{
v___x_251_ = v___x_248_;
v_isShared_252_ = v_isSharedCheck_257_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_val_249_);
lean_dec(v___x_248_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_257_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_253_; lean_object* v___x_255_; 
v___x_253_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__1(v_opts_222_, v_name_224_, v_val_249_);
if (v_isShared_252_ == 0)
{
lean_ctor_set_tag(v___x_251_, 0);
lean_ctor_set(v___x_251_, 0, v___x_253_);
v___x_255_ = v___x_251_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v___x_253_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_263_; 
lean_dec(v___x_248_);
lean_dec(v_name_224_);
lean_dec_ref(v_opts_222_);
v___x_258_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__2));
v___x_259_ = lean_string_append(v___x_258_, v_val_225_);
lean_dec_ref(v_val_225_);
v___x_260_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__4));
v___x_261_ = lean_string_append(v___x_259_, v___x_260_);
if (v_isShared_244_ == 0)
{
lean_ctor_set_tag(v___x_243_, 18);
lean_ctor_set(v___x_243_, 0, v___x_261_);
v___x_263_ = v___x_243_;
goto v_reusejp_262_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v___x_261_);
v___x_263_ = v_reuseFailAlloc_265_;
goto v_reusejp_262_;
}
v_reusejp_262_:
{
lean_object* v___x_264_; 
v___x_264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_264_, 0, v___x_263_);
return v___x_264_;
}
}
}
}
case 0:
{
lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_275_; 
v_isSharedCheck_275_ = !lean_is_exclusive(v_defValue_227_);
if (v_isSharedCheck_275_ == 0)
{
lean_object* v_unused_276_; 
v_unused_276_ = lean_ctor_get(v_defValue_227_, 0);
lean_dec(v_unused_276_);
v___x_269_ = v_defValue_227_;
v_isShared_270_ = v_isSharedCheck_275_;
goto v_resetjp_268_;
}
else
{
lean_dec(v_defValue_227_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_275_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v___x_271_; lean_object* v___x_273_; 
v___x_271_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__2(v_opts_222_, v_name_224_, v_val_225_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 0, v___x_271_);
v___x_273_ = v___x_269_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v___x_271_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
}
}
}
default: 
{
lean_object* v___x_277_; uint8_t v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
lean_dec_ref(v_defValue_227_);
lean_dec_ref(v_val_225_);
lean_dec_ref(v_opts_222_);
v___x_277_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__5));
v___x_278_ = 1;
v___x_279_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_224_, v___x_278_);
v___x_280_ = lean_string_append(v___x_277_, v___x_279_);
lean_dec_ref(v___x_279_);
v___x_281_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__6));
v___x_282_ = lean_string_append(v___x_280_, v___x_281_);
v___x_283_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
v___x_284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_284_, 0, v___x_283_);
return v___x_284_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption___boxed(lean_object* v_opts_285_, lean_object* v_decl_286_, lean_object* v_name_287_, lean_object* v_val_288_, lean_object* v_a_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l_Lean_Language_Lean_setOption(v_opts_285_, v_decl_286_, v_name_287_, v_val_288_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_reparseOptions_spec__0(lean_object* v_o_291_, lean_object* v_k_292_, lean_object* v_v_293_){
_start:
{
lean_object* v_map_294_; uint8_t v_hasTrace_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_308_; 
v_map_294_ = lean_ctor_get(v_o_291_, 0);
v_hasTrace_295_ = lean_ctor_get_uint8(v_o_291_, sizeof(void*)*1);
v_isSharedCheck_308_ = !lean_is_exclusive(v_o_291_);
if (v_isSharedCheck_308_ == 0)
{
v___x_297_ = v_o_291_;
v_isShared_298_ = v_isSharedCheck_308_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_map_294_);
lean_dec(v_o_291_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_308_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_299_; 
lean_inc(v_k_292_);
v___x_299_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_292_, v_v_293_, v_map_294_);
if (v_hasTrace_295_ == 0)
{
lean_object* v___x_300_; uint8_t v___x_301_; lean_object* v___x_303_; 
v___x_300_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_301_ = l_Lean_Name_isPrefixOf(v___x_300_, v_k_292_);
lean_dec(v_k_292_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 0, v___x_299_);
v___x_303_ = v___x_297_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v___x_299_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
lean_ctor_set_uint8(v___x_303_, sizeof(void*)*1, v___x_301_);
return v___x_303_;
}
}
else
{
lean_object* v___x_306_; 
lean_dec(v_k_292_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 0, v___x_299_);
v___x_306_ = v___x_297_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v___x_299_);
lean_ctor_set_uint8(v_reuseFailAlloc_307_, sizeof(void*)*1, v_hasTrace_295_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(lean_object* v_a_315_, lean_object* v_init_316_, lean_object* v_x_317_){
_start:
{
lean_object* v_d_320_; 
if (lean_obj_tag(v_x_317_) == 0)
{
lean_object* v_k_323_; lean_object* v_v_324_; lean_object* v_l_325_; lean_object* v_r_326_; lean_object* v___x_327_; 
v_k_323_ = lean_ctor_get(v_x_317_, 1);
lean_inc(v_k_323_);
v_v_324_ = lean_ctor_get(v_x_317_, 2);
lean_inc(v_v_324_);
v_l_325_ = lean_ctor_get(v_x_317_, 3);
lean_inc(v_l_325_);
v_r_326_ = lean_ctor_get(v_x_317_, 4);
lean_inc(v_r_326_);
lean_dec_ref(v_x_317_);
v___x_327_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(v_a_315_, v_init_316_, v_l_325_);
if (lean_obj_tag(v___x_327_) == 0)
{
lean_object* v_a_328_; 
v_a_328_ = lean_ctor_get(v___x_327_, 0);
lean_inc(v_a_328_);
if (lean_obj_tag(v_a_328_) == 0)
{
lean_object* v_a_329_; 
lean_dec_ref(v___x_327_);
lean_dec(v_r_326_);
lean_dec(v_v_324_);
lean_dec(v_k_323_);
v_a_329_ = lean_ctor_get(v_a_328_, 0);
lean_inc(v_a_329_);
lean_dec_ref(v_a_328_);
v_d_320_ = v_a_329_;
goto v___jp_319_;
}
else
{
lean_object* v_a_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_381_; 
v_a_330_ = lean_ctor_get(v_a_328_, 0);
v_isSharedCheck_381_ = !lean_is_exclusive(v_a_328_);
if (v_isSharedCheck_381_ == 0)
{
v___x_332_ = v_a_328_;
v_isShared_333_ = v_isSharedCheck_381_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_a_330_);
lean_dec(v_a_328_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_381_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_334_ = l_Lean_Name_getRoot(v_k_323_);
v___x_335_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1));
v___x_336_ = lean_box(0);
v___x_337_ = l_Lean_Name_replacePrefix(v_k_323_, v___x_335_, v___x_336_);
v___x_338_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_315_, v___x_337_);
if (lean_obj_tag(v___x_338_) == 1)
{
lean_dec(v___x_334_);
lean_del_object(v___x_332_);
lean_dec_ref(v___x_327_);
if (lean_obj_tag(v_v_324_) == 0)
{
lean_object* v_val_339_; lean_object* v_v_340_; lean_object* v___x_341_; 
v_val_339_ = lean_ctor_get(v___x_338_, 0);
lean_inc(v_val_339_);
lean_dec_ref(v___x_338_);
v_v_340_ = lean_ctor_get(v_v_324_, 0);
lean_inc_ref(v_v_340_);
lean_dec_ref(v_v_324_);
v___x_341_ = l_Lean_Language_Lean_setOption(v_a_330_, v_val_339_, v___x_337_, v_v_340_);
if (lean_obj_tag(v___x_341_) == 0)
{
lean_object* v_a_342_; 
v_a_342_ = lean_ctor_get(v___x_341_, 0);
lean_inc(v_a_342_);
lean_dec_ref(v___x_341_);
v_init_316_ = v_a_342_;
v_x_317_ = v_r_326_;
goto _start;
}
else
{
lean_object* v_a_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_351_; 
lean_dec(v_r_326_);
v_a_344_ = lean_ctor_get(v___x_341_, 0);
v_isSharedCheck_351_ = !lean_is_exclusive(v___x_341_);
if (v_isSharedCheck_351_ == 0)
{
v___x_346_ = v___x_341_;
v_isShared_347_ = v_isSharedCheck_351_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_a_344_);
lean_dec(v___x_341_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_351_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___x_349_; 
if (v_isShared_347_ == 0)
{
v___x_349_ = v___x_346_;
goto v_reusejp_348_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_a_344_);
v___x_349_ = v_reuseFailAlloc_350_;
goto v_reusejp_348_;
}
v_reusejp_348_:
{
return v___x_349_;
}
}
}
}
else
{
lean_object* v___x_352_; 
lean_dec_ref(v___x_338_);
v___x_352_ = l_Lean_Options_set___at___00Lean_Language_Lean_reparseOptions_spec__0(v_a_330_, v___x_337_, v_v_324_);
v_init_316_ = v___x_352_;
v_x_317_ = v_r_326_;
goto _start;
}
}
else
{
uint8_t v___x_354_; 
lean_dec(v___x_338_);
lean_dec(v_a_330_);
lean_dec(v_v_324_);
v___x_354_ = lean_name_eq(v___x_334_, v___x_335_);
lean_dec(v___x_334_);
if (v___x_354_ == 0)
{
lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_375_; 
lean_dec(v_r_326_);
v_isSharedCheck_375_ = !lean_is_exclusive(v___x_327_);
if (v_isSharedCheck_375_ == 0)
{
lean_object* v_unused_376_; 
v_unused_376_ = lean_ctor_get(v___x_327_, 0);
lean_dec(v_unused_376_);
v___x_356_ = v___x_327_;
v_isShared_357_ = v_isSharedCheck_375_;
goto v_resetjp_355_;
}
else
{
lean_dec(v___x_327_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_375_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_358_; uint8_t v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_370_; 
v___x_358_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2));
v___x_359_ = 1;
lean_inc(v___x_337_);
v___x_360_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_337_, v___x_359_);
v___x_361_ = lean_string_append(v___x_358_, v___x_360_);
lean_dec_ref(v___x_360_);
v___x_362_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3));
v___x_363_ = lean_string_append(v___x_361_, v___x_362_);
v___x_364_ = l_Lean_Name_append(v___x_335_, v___x_337_);
v___x_365_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_364_, v___x_359_);
v___x_366_ = lean_string_append(v___x_363_, v___x_365_);
lean_dec_ref(v___x_365_);
v___x_367_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4));
v___x_368_ = lean_string_append(v___x_366_, v___x_367_);
if (v_isShared_333_ == 0)
{
lean_ctor_set_tag(v___x_332_, 18);
lean_ctor_set(v___x_332_, 0, v___x_368_);
v___x_370_ = v___x_332_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_368_);
v___x_370_ = v_reuseFailAlloc_374_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
lean_object* v___x_372_; 
if (v_isShared_357_ == 0)
{
lean_ctor_set_tag(v___x_356_, 1);
lean_ctor_set(v___x_356_, 0, v___x_370_);
v___x_372_ = v___x_356_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v___x_370_);
v___x_372_ = v_reuseFailAlloc_373_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
return v___x_372_;
}
}
}
}
else
{
lean_dec(v___x_337_);
lean_del_object(v___x_332_);
if (lean_obj_tag(v___x_327_) == 0)
{
lean_object* v_a_377_; 
v_a_377_ = lean_ctor_get(v___x_327_, 0);
lean_inc(v_a_377_);
lean_dec_ref(v___x_327_);
if (lean_obj_tag(v_a_377_) == 0)
{
lean_object* v_a_378_; 
lean_dec(v_r_326_);
v_a_378_ = lean_ctor_get(v_a_377_, 0);
lean_inc(v_a_378_);
lean_dec_ref(v_a_377_);
v_d_320_ = v_a_378_;
goto v___jp_319_;
}
else
{
lean_object* v_a_379_; 
v_a_379_ = lean_ctor_get(v_a_377_, 0);
lean_inc(v_a_379_);
lean_dec_ref(v_a_377_);
v_init_316_ = v_a_379_;
v_x_317_ = v_r_326_;
goto _start;
}
}
else
{
lean_dec(v_r_326_);
return v___x_327_;
}
}
}
}
}
}
else
{
lean_dec(v_r_326_);
lean_dec(v_v_324_);
lean_dec(v_k_323_);
return v___x_327_;
}
}
else
{
lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_382_, 0, v_init_316_);
v___x_383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_383_, 0, v___x_382_);
return v___x_383_;
}
v___jp_319_:
{
lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_321_, 0, v_d_320_);
v___x_322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_322_, 0, v___x_321_);
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___boxed(lean_object* v_a_384_, lean_object* v_init_385_, lean_object* v_x_386_, lean_object* v___y_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(v_a_384_, v_init_385_, v_x_386_);
lean_dec(v_a_384_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions(lean_object* v_opts_389_){
_start:
{
lean_object* v___x_391_; 
v___x_391_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_391_) == 0)
{
lean_object* v_a_392_; lean_object* v_map_393_; lean_object* v_opts_x27_394_; lean_object* v___x_395_; 
v_a_392_ = lean_ctor_get(v___x_391_, 0);
lean_inc(v_a_392_);
lean_dec_ref(v___x_391_);
v_map_393_ = lean_ctor_get(v_opts_389_, 0);
lean_inc(v_map_393_);
lean_dec_ref(v_opts_389_);
v_opts_x27_394_ = l_Lean_Options_empty;
v___x_395_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(v_a_392_, v_opts_x27_394_, v_map_393_);
lean_dec(v_a_392_);
if (lean_obj_tag(v___x_395_) == 0)
{
lean_object* v_a_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_404_; 
v_a_396_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_404_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_404_ == 0)
{
v___x_398_ = v___x_395_;
v_isShared_399_ = v_isSharedCheck_404_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_a_396_);
lean_dec(v___x_395_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_404_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v_a_400_; lean_object* v___x_402_; 
v_a_400_ = lean_ctor_get(v_a_396_, 0);
lean_inc(v_a_400_);
lean_dec(v_a_396_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 0, v_a_400_);
v___x_402_ = v___x_398_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v_a_400_);
v___x_402_ = v_reuseFailAlloc_403_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
return v___x_402_;
}
}
}
else
{
lean_object* v_a_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_412_; 
v_a_405_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_412_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_412_ == 0)
{
v___x_407_ = v___x_395_;
v_isShared_408_ = v_isSharedCheck_412_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_a_405_);
lean_dec(v___x_395_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_412_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v___x_410_; 
if (v_isShared_408_ == 0)
{
v___x_410_ = v___x_407_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_a_405_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
}
}
else
{
lean_object* v_a_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_420_; 
lean_dec_ref(v_opts_389_);
v_a_413_ = lean_ctor_get(v___x_391_, 0);
v_isSharedCheck_420_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_420_ == 0)
{
v___x_415_ = v___x_391_;
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_a_413_);
lean_dec(v___x_391_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_418_; 
if (v_isShared_416_ == 0)
{
v___x_418_ = v___x_415_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_a_413_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
return v___x_418_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions___boxed(lean_object* v_opts_421_, lean_object* v_a_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_Language_Lean_reparseOptions(v_opts_421_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(lean_object* v_stx_432_){
_start:
{
lean_object* v_stx_434_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_437_ = lean_unsigned_to_nat(0u);
v___x_438_ = l_Lean_Syntax_getArg(v_stx_432_, v___x_437_);
v___x_439_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3));
v___x_440_ = l_Lean_Syntax_isOfKind(v___x_438_, v___x_439_);
if (v___x_440_ == 0)
{
v_stx_434_ = v_stx_432_;
goto v___jp_433_;
}
else
{
lean_object* v___x_441_; lean_object* v_stx_442_; 
v___x_441_ = lean_unsigned_to_nat(1u);
v_stx_442_ = l_Lean_Syntax_getArg(v_stx_432_, v___x_441_);
lean_dec(v_stx_432_);
v_stx_434_ = v_stx_442_;
goto v___jp_433_;
}
v___jp_433_:
{
uint8_t v___x_435_; lean_object* v___x_436_; 
v___x_435_ = 0;
v___x_436_ = l_Lean_Syntax_getPos_x3f(v_stx_434_, v___x_435_);
lean_dec(v_stx_434_);
return v___x_436_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(lean_object* v_name_443_, lean_object* v_decl_444_, lean_object* v_ref_445_){
_start:
{
lean_object* v_defValue_447_; lean_object* v_descr_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_475_; 
v_defValue_447_ = lean_ctor_get(v_decl_444_, 0);
v_descr_448_ = lean_ctor_get(v_decl_444_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v_decl_444_);
if (v_isSharedCheck_475_ == 0)
{
v___x_450_ = v_decl_444_;
v_isShared_451_ = v_isSharedCheck_475_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_descr_448_);
lean_inc(v_defValue_447_);
lean_dec(v_decl_444_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_475_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; uint8_t v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_452_ = lean_alloc_ctor(1, 0, 1);
v___x_453_ = lean_unbox(v_defValue_447_);
lean_ctor_set_uint8(v___x_452_, 0, v___x_453_);
lean_inc(v_name_443_);
v___x_454_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_454_, 0, v_name_443_);
lean_ctor_set(v___x_454_, 1, v_ref_445_);
lean_ctor_set(v___x_454_, 2, v___x_452_);
lean_ctor_set(v___x_454_, 3, v_descr_448_);
lean_inc(v_name_443_);
v___x_455_ = lean_register_option(v_name_443_, v___x_454_);
if (lean_obj_tag(v___x_455_) == 0)
{
lean_object* v___x_457_; uint8_t v_isShared_458_; uint8_t v_isSharedCheck_465_; 
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_465_ == 0)
{
lean_object* v_unused_466_; 
v_unused_466_ = lean_ctor_get(v___x_455_, 0);
lean_dec(v_unused_466_);
v___x_457_ = v___x_455_;
v_isShared_458_ = v_isSharedCheck_465_;
goto v_resetjp_456_;
}
else
{
lean_dec(v___x_455_);
v___x_457_ = lean_box(0);
v_isShared_458_ = v_isSharedCheck_465_;
goto v_resetjp_456_;
}
v_resetjp_456_:
{
lean_object* v___x_460_; 
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 1, v_defValue_447_);
lean_ctor_set(v___x_450_, 0, v_name_443_);
v___x_460_ = v___x_450_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_name_443_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_defValue_447_);
v___x_460_ = v_reuseFailAlloc_464_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
lean_object* v___x_462_; 
if (v_isShared_458_ == 0)
{
lean_ctor_set(v___x_457_, 0, v___x_460_);
v___x_462_ = v___x_457_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v___x_460_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
}
else
{
lean_object* v_a_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_474_; 
lean_del_object(v___x_450_);
lean_dec(v_defValue_447_);
lean_dec(v_name_443_);
v_a_467_ = lean_ctor_get(v___x_455_, 0);
v_isSharedCheck_474_ = !lean_is_exclusive(v___x_455_);
if (v_isSharedCheck_474_ == 0)
{
v___x_469_ = v___x_455_;
v_isShared_470_ = v_isSharedCheck_474_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_a_467_);
lean_dec(v___x_455_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_474_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_472_; 
if (v_isShared_470_ == 0)
{
v___x_472_ = v___x_469_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v_a_467_);
v___x_472_ = v_reuseFailAlloc_473_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
return v___x_472_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_476_, lean_object* v_decl_477_, lean_object* v_ref_478_, lean_object* v_a_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_Lean_Option_register___at___00Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(v_name_476_, v_decl_477_, v_ref_478_);
return v_res_480_;
}
}
static lean_object* _init_l_Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_(void){
_start:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_491_ = ((lean_object*)(l_Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_492_ = ((lean_object*)(l_Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_493_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_494_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_495_ = l_Lean_Name_mkStr5(v___x_494_, v___x_493_, v___x_494_, v___x_492_, v___x_491_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
v___x_497_ = ((lean_object*)(l_Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_498_ = ((lean_object*)(l_Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_499_ = lean_obj_once(&l_Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_, &l_Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__once, _init_l_Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_);
v___x_500_ = l_Lean_Option_register___at___00Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(v___x_497_, v___x_498_, v___x_499_);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4____boxed(lean_object* v_a_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_();
return v_res_502_;
}
}
static lean_object* _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_503_ = lean_unsigned_to_nat(32u);
v___x_504_ = lean_mk_empty_array_with_capacity(v___x_503_);
v___x_505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
return v___x_505_;
}
}
static lean_object* _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__1(void){
_start:
{
size_t v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_506_ = ((size_t)5ULL);
v___x_507_ = lean_unsigned_to_nat(0u);
v___x_508_ = lean_unsigned_to_nat(32u);
v___x_509_ = lean_mk_empty_array_with_capacity(v___x_508_);
v___x_510_ = lean_obj_once(&l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__0, &l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__0_once, _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__0);
v___x_511_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_511_, 0, v___x_510_);
lean_ctor_set(v___x_511_, 1, v___x_509_);
lean_ctor_set(v___x_511_, 2, v___x_507_);
lean_ctor_set(v___x_511_, 3, v___x_507_);
lean_ctor_set_usize(v___x_511_, 4, v___x_506_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(lean_object* v___y_512_){
_start:
{
lean_object* v___x_514_; lean_object* v_infoState_515_; lean_object* v_trees_516_; lean_object* v___x_517_; lean_object* v_infoState_518_; lean_object* v_env_519_; lean_object* v_messages_520_; lean_object* v_scopes_521_; lean_object* v_usedQuotCtxts_522_; lean_object* v_nextMacroScope_523_; lean_object* v_maxRecDepth_524_; lean_object* v_ngen_525_; lean_object* v_auxDeclNGen_526_; lean_object* v_traceState_527_; lean_object* v_snapshotTasks_528_; lean_object* v___x_530_; uint8_t v_isShared_531_; uint8_t v_isSharedCheck_549_; 
v___x_514_ = lean_st_ref_get(v___y_512_);
v_infoState_515_ = lean_ctor_get(v___x_514_, 8);
lean_inc_ref(v_infoState_515_);
lean_dec(v___x_514_);
v_trees_516_ = lean_ctor_get(v_infoState_515_, 2);
lean_inc_ref(v_trees_516_);
lean_dec_ref(v_infoState_515_);
v___x_517_ = lean_st_ref_take(v___y_512_);
v_infoState_518_ = lean_ctor_get(v___x_517_, 8);
v_env_519_ = lean_ctor_get(v___x_517_, 0);
v_messages_520_ = lean_ctor_get(v___x_517_, 1);
v_scopes_521_ = lean_ctor_get(v___x_517_, 2);
v_usedQuotCtxts_522_ = lean_ctor_get(v___x_517_, 3);
v_nextMacroScope_523_ = lean_ctor_get(v___x_517_, 4);
v_maxRecDepth_524_ = lean_ctor_get(v___x_517_, 5);
v_ngen_525_ = lean_ctor_get(v___x_517_, 6);
v_auxDeclNGen_526_ = lean_ctor_get(v___x_517_, 7);
v_traceState_527_ = lean_ctor_get(v___x_517_, 9);
v_snapshotTasks_528_ = lean_ctor_get(v___x_517_, 10);
v_isSharedCheck_549_ = !lean_is_exclusive(v___x_517_);
if (v_isSharedCheck_549_ == 0)
{
v___x_530_ = v___x_517_;
v_isShared_531_ = v_isSharedCheck_549_;
goto v_resetjp_529_;
}
else
{
lean_inc(v_snapshotTasks_528_);
lean_inc(v_traceState_527_);
lean_inc(v_infoState_518_);
lean_inc(v_auxDeclNGen_526_);
lean_inc(v_ngen_525_);
lean_inc(v_maxRecDepth_524_);
lean_inc(v_nextMacroScope_523_);
lean_inc(v_usedQuotCtxts_522_);
lean_inc(v_scopes_521_);
lean_inc(v_messages_520_);
lean_inc(v_env_519_);
lean_dec(v___x_517_);
v___x_530_ = lean_box(0);
v_isShared_531_ = v_isSharedCheck_549_;
goto v_resetjp_529_;
}
v_resetjp_529_:
{
uint8_t v_enabled_532_; lean_object* v_assignment_533_; lean_object* v_lazyAssignment_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_547_; 
v_enabled_532_ = lean_ctor_get_uint8(v_infoState_518_, sizeof(void*)*3);
v_assignment_533_ = lean_ctor_get(v_infoState_518_, 0);
v_lazyAssignment_534_ = lean_ctor_get(v_infoState_518_, 1);
v_isSharedCheck_547_ = !lean_is_exclusive(v_infoState_518_);
if (v_isSharedCheck_547_ == 0)
{
lean_object* v_unused_548_; 
v_unused_548_ = lean_ctor_get(v_infoState_518_, 2);
lean_dec(v_unused_548_);
v___x_536_ = v_infoState_518_;
v_isShared_537_ = v_isSharedCheck_547_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_lazyAssignment_534_);
lean_inc(v_assignment_533_);
lean_dec(v_infoState_518_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_547_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_538_; lean_object* v___x_540_; 
v___x_538_ = lean_obj_once(&l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__1, &l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__1_once, _init_l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___closed__1);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 2, v___x_538_);
v___x_540_ = v___x_536_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v_assignment_533_);
lean_ctor_set(v_reuseFailAlloc_546_, 1, v_lazyAssignment_534_);
lean_ctor_set(v_reuseFailAlloc_546_, 2, v___x_538_);
lean_ctor_set_uint8(v_reuseFailAlloc_546_, sizeof(void*)*3, v_enabled_532_);
v___x_540_ = v_reuseFailAlloc_546_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
lean_object* v___x_542_; 
if (v_isShared_531_ == 0)
{
lean_ctor_set(v___x_530_, 8, v___x_540_);
v___x_542_ = v___x_530_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v_env_519_);
lean_ctor_set(v_reuseFailAlloc_545_, 1, v_messages_520_);
lean_ctor_set(v_reuseFailAlloc_545_, 2, v_scopes_521_);
lean_ctor_set(v_reuseFailAlloc_545_, 3, v_usedQuotCtxts_522_);
lean_ctor_set(v_reuseFailAlloc_545_, 4, v_nextMacroScope_523_);
lean_ctor_set(v_reuseFailAlloc_545_, 5, v_maxRecDepth_524_);
lean_ctor_set(v_reuseFailAlloc_545_, 6, v_ngen_525_);
lean_ctor_set(v_reuseFailAlloc_545_, 7, v_auxDeclNGen_526_);
lean_ctor_set(v_reuseFailAlloc_545_, 8, v___x_540_);
lean_ctor_set(v_reuseFailAlloc_545_, 9, v_traceState_527_);
lean_ctor_set(v_reuseFailAlloc_545_, 10, v_snapshotTasks_528_);
v___x_542_ = v_reuseFailAlloc_545_;
goto v_reusejp_541_;
}
v_reusejp_541_:
{
lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_543_ = lean_st_ref_set(v___y_512_, v___x_542_);
v___x_544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_544_, 0, v_trees_516_);
return v___x_544_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___boxed(lean_object* v___y_550_, lean_object* v___y_551_){
_start:
{
lean_object* v_res_552_; 
v_res_552_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(v___y_550_);
lean_dec(v___y_550_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0(lean_object* v___y_553_, lean_object* v___y_554_){
_start:
{
lean_object* v___x_556_; 
v___x_556_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(v___y_554_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___boxed(lean_object* v___y_557_, lean_object* v___y_558_, lean_object* v___y_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0(v___y_557_, v___y_558_);
lean_dec(v___y_558_);
lean_dec_ref(v___y_557_);
return v_res_560_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(lean_object* v_opts_561_, lean_object* v_opt_562_){
_start:
{
lean_object* v_name_563_; lean_object* v_defValue_564_; lean_object* v_map_565_; lean_object* v___x_566_; 
v_name_563_ = lean_ctor_get(v_opt_562_, 0);
v_defValue_564_ = lean_ctor_get(v_opt_562_, 1);
v_map_565_ = lean_ctor_get(v_opts_561_, 0);
v___x_566_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_565_, v_name_563_);
if (lean_obj_tag(v___x_566_) == 0)
{
uint8_t v___x_567_; 
v___x_567_ = lean_unbox(v_defValue_564_);
return v___x_567_;
}
else
{
lean_object* v_val_568_; 
v_val_568_ = lean_ctor_get(v___x_566_, 0);
lean_inc(v_val_568_);
lean_dec_ref(v___x_566_);
if (lean_obj_tag(v_val_568_) == 1)
{
uint8_t v_v_569_; 
v_v_569_ = lean_ctor_get_uint8(v_val_568_, 0);
lean_dec_ref(v_val_568_);
return v_v_569_;
}
else
{
uint8_t v___x_570_; 
lean_dec(v_val_568_);
v___x_570_ = lean_unbox(v_defValue_564_);
return v___x_570_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1___boxed(lean_object* v_opts_571_, lean_object* v_opt_572_){
_start:
{
uint8_t v_res_573_; lean_object* v_r_574_; 
v_res_573_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_571_, v_opt_572_);
lean_dec_ref(v_opt_572_);
lean_dec_ref(v_opts_571_);
v_r_574_ = lean_box(v_res_573_);
return v_r_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0(lean_object* v_val_577_, lean_object* v_x_578_){
_start:
{
lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_579_ = ((lean_object*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0));
v___x_580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_580_, 0, v_val_577_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4(lean_object* v_inst_581_, lean_object* v_val_582_){
_start:
{
lean_object* v___f_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
lean_inc_ref(v_val_582_);
v___f_583_ = lean_alloc_closure((void*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0), 2, 1);
lean_closure_set(v___f_583_, 0, v_val_582_);
v___x_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_584_, 0, v_inst_581_);
lean_ctor_set(v___x_584_, 1, v_val_582_);
v___x_585_ = lean_mk_thunk(v___f_583_);
v___x_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_584_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0(lean_object* v_stx_587_, lean_object* v___y_588_, lean_object* v___y_589_){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_591_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(v___y_589_);
lean_dec_ref(v___x_591_);
v___x_592_ = l_Lean_Elab_Command_elabCommandTopLevel(v_stx_587_, v___y_588_, v___y_589_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0___boxed(lean_object* v_stx_593_, lean_object* v___y_594_, lean_object* v___y_595_, lean_object* v___y_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0(v_stx_593_, v___y_594_, v___y_595_);
lean_dec(v___y_595_);
return v_res_597_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0(void){
_start:
{
lean_object* v___x_598_; 
v___x_598_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_box(0), lean_box(0));
return v___x_598_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1(void){
_start:
{
lean_object* v___x_599_; lean_object* v___x_600_; 
v___x_599_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0);
v___x_600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_600_, 0, v___x_599_);
return v___x_600_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_601_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1);
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_602_);
lean_ctor_set(v___x_603_, 2, v___x_602_);
lean_ctor_set(v___x_603_, 3, v___x_601_);
lean_ctor_set(v___x_603_, 4, v___x_601_);
lean_ctor_set(v___x_603_, 5, v___x_601_);
lean_ctor_set(v___x_603_, 6, v___x_601_);
lean_ctor_set(v___x_603_, 7, v___x_601_);
lean_ctor_set(v___x_603_, 8, v___x_601_);
return v___x_603_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3(void){
_start:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_604_ = lean_unsigned_to_nat(32u);
v___x_605_ = lean_mk_empty_array_with_capacity(v___x_604_);
v___x_606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_606_, 0, v___x_605_);
return v___x_606_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4(void){
_start:
{
size_t v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_607_ = ((size_t)5ULL);
v___x_608_ = lean_unsigned_to_nat(0u);
v___x_609_ = lean_unsigned_to_nat(32u);
v___x_610_ = lean_mk_empty_array_with_capacity(v___x_609_);
v___x_611_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3);
v___x_612_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_612_, 0, v___x_611_);
lean_ctor_set(v___x_612_, 1, v___x_610_);
lean_ctor_set(v___x_612_, 2, v___x_608_);
lean_ctor_set(v___x_612_, 3, v___x_608_);
lean_ctor_set_usize(v___x_612_, 4, v___x_607_);
return v___x_612_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__5(void){
_start:
{
lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_613_ = lean_box(1);
v___x_614_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4);
v___x_615_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1);
v___x_616_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
lean_ctor_set(v___x_616_, 1, v___x_614_);
lean_ctor_set(v___x_616_, 2, v___x_613_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(lean_object* v_msgData_617_, lean_object* v___y_618_){
_start:
{
lean_object* v___x_620_; lean_object* v_env_621_; lean_object* v___x_622_; lean_object* v_scopes_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v_opts_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_620_ = lean_st_ref_get(v___y_618_);
v_env_621_ = lean_ctor_get(v___x_620_, 0);
lean_inc_ref(v_env_621_);
lean_dec(v___x_620_);
v___x_622_ = lean_st_ref_get(v___y_618_);
v_scopes_623_ = lean_ctor_get(v___x_622_, 2);
lean_inc(v_scopes_623_);
lean_dec(v___x_622_);
v___x_624_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_625_ = l_List_head_x21___redArg(v___x_624_, v_scopes_623_);
lean_dec(v_scopes_623_);
v_opts_626_ = lean_ctor_get(v___x_625_, 1);
lean_inc_ref(v_opts_626_);
lean_dec(v___x_625_);
v___x_627_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2);
v___x_628_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__5);
v___x_629_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_629_, 0, v_env_621_);
lean_ctor_set(v___x_629_, 1, v___x_627_);
lean_ctor_set(v___x_629_, 2, v___x_628_);
lean_ctor_set(v___x_629_, 3, v_opts_626_);
v___x_630_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_630_, 0, v___x_629_);
lean_ctor_set(v___x_630_, 1, v_msgData_617_);
v___x_631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
return v___x_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___boxed(lean_object* v_msgData_632_, lean_object* v___y_633_, lean_object* v___y_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(v_msgData_632_, v___y_633_);
lean_dec(v___y_633_);
return v_res_635_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0(uint8_t v___y_636_, uint8_t v_suppressElabErrors_637_, lean_object* v_x_638_){
_start:
{
if (lean_obj_tag(v_x_638_) == 1)
{
lean_object* v_pre_639_; 
v_pre_639_ = lean_ctor_get(v_x_638_, 0);
if (lean_obj_tag(v_pre_639_) == 0)
{
lean_object* v_str_640_; lean_object* v___x_641_; uint8_t v___x_642_; 
v_str_640_ = lean_ctor_get(v_x_638_, 1);
v___x_641_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0));
v___x_642_ = lean_string_dec_eq(v_str_640_, v___x_641_);
if (v___x_642_ == 0)
{
return v___y_636_;
}
else
{
return v_suppressElabErrors_637_;
}
}
else
{
return v___y_636_;
}
}
else
{
return v___y_636_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0___boxed(lean_object* v___y_643_, lean_object* v_suppressElabErrors_644_, lean_object* v_x_645_){
_start:
{
uint8_t v___y_10641__boxed_646_; uint8_t v_suppressElabErrors_boxed_647_; uint8_t v_res_648_; lean_object* v_r_649_; 
v___y_10641__boxed_646_ = lean_unbox(v___y_643_);
v_suppressElabErrors_boxed_647_ = lean_unbox(v_suppressElabErrors_644_);
v_res_648_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0(v___y_10641__boxed_646_, v_suppressElabErrors_boxed_647_, v_x_645_);
lean_dec(v_x_645_);
v_r_649_ = lean_box(v_res_648_);
return v_r_649_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(lean_object* v_ref_651_, lean_object* v_msgData_652_, uint8_t v_severity_653_, uint8_t v_isSilent_654_, lean_object* v___y_655_, lean_object* v___y_656_){
_start:
{
uint8_t v___y_659_; lean_object* v___y_660_; uint8_t v___y_661_; lean_object* v___y_662_; lean_object* v___y_663_; lean_object* v___y_664_; lean_object* v___y_665_; lean_object* v___y_666_; uint8_t v___y_722_; uint8_t v___y_723_; lean_object* v___y_724_; uint8_t v___y_725_; lean_object* v___y_726_; uint8_t v___y_750_; uint8_t v___y_751_; lean_object* v___y_752_; uint8_t v___y_753_; lean_object* v___y_754_; uint8_t v___y_758_; uint8_t v___y_759_; uint8_t v___y_760_; uint8_t v___x_775_; uint8_t v___y_777_; uint8_t v___y_778_; uint8_t v___y_779_; uint8_t v___y_781_; uint8_t v___x_793_; 
v___x_775_ = 2;
v___x_793_ = l_Lean_instBEqMessageSeverity_beq(v_severity_653_, v___x_775_);
if (v___x_793_ == 0)
{
v___y_781_ = v___x_793_;
goto v___jp_780_;
}
else
{
uint8_t v___x_794_; 
lean_inc_ref(v_msgData_652_);
v___x_794_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_652_);
v___y_781_ = v___x_794_;
goto v___jp_780_;
}
v___jp_658_:
{
lean_object* v___x_667_; 
v___x_667_ = l_Lean_Elab_Command_getScope___redArg(v___y_666_);
if (lean_obj_tag(v___x_667_) == 0)
{
lean_object* v_a_668_; lean_object* v___x_669_; 
v_a_668_ = lean_ctor_get(v___x_667_, 0);
lean_inc(v_a_668_);
lean_dec_ref(v___x_667_);
v___x_669_ = l_Lean_Elab_Command_getScope___redArg(v___y_666_);
if (lean_obj_tag(v___x_669_) == 0)
{
lean_object* v_a_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_704_; 
v_a_670_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_704_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_704_ == 0)
{
v___x_672_ = v___x_669_;
v_isShared_673_ = v_isSharedCheck_704_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_a_670_);
lean_dec(v___x_669_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_704_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_674_; lean_object* v_currNamespace_675_; lean_object* v_openDecls_676_; lean_object* v_env_677_; lean_object* v_messages_678_; lean_object* v_scopes_679_; lean_object* v_usedQuotCtxts_680_; lean_object* v_nextMacroScope_681_; lean_object* v_maxRecDepth_682_; lean_object* v_ngen_683_; lean_object* v_auxDeclNGen_684_; lean_object* v_infoState_685_; lean_object* v_traceState_686_; lean_object* v_snapshotTasks_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_703_; 
v___x_674_ = lean_st_ref_take(v___y_666_);
v_currNamespace_675_ = lean_ctor_get(v_a_668_, 2);
lean_inc(v_currNamespace_675_);
lean_dec(v_a_668_);
v_openDecls_676_ = lean_ctor_get(v_a_670_, 3);
lean_inc(v_openDecls_676_);
lean_dec(v_a_670_);
v_env_677_ = lean_ctor_get(v___x_674_, 0);
v_messages_678_ = lean_ctor_get(v___x_674_, 1);
v_scopes_679_ = lean_ctor_get(v___x_674_, 2);
v_usedQuotCtxts_680_ = lean_ctor_get(v___x_674_, 3);
v_nextMacroScope_681_ = lean_ctor_get(v___x_674_, 4);
v_maxRecDepth_682_ = lean_ctor_get(v___x_674_, 5);
v_ngen_683_ = lean_ctor_get(v___x_674_, 6);
v_auxDeclNGen_684_ = lean_ctor_get(v___x_674_, 7);
v_infoState_685_ = lean_ctor_get(v___x_674_, 8);
v_traceState_686_ = lean_ctor_get(v___x_674_, 9);
v_snapshotTasks_687_ = lean_ctor_get(v___x_674_, 10);
v_isSharedCheck_703_ = !lean_is_exclusive(v___x_674_);
if (v_isSharedCheck_703_ == 0)
{
v___x_689_ = v___x_674_;
v_isShared_690_ = v_isSharedCheck_703_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_snapshotTasks_687_);
lean_inc(v_traceState_686_);
lean_inc(v_infoState_685_);
lean_inc(v_auxDeclNGen_684_);
lean_inc(v_ngen_683_);
lean_inc(v_maxRecDepth_682_);
lean_inc(v_nextMacroScope_681_);
lean_inc(v_usedQuotCtxts_680_);
lean_inc(v_scopes_679_);
lean_inc(v_messages_678_);
lean_inc(v_env_677_);
lean_dec(v___x_674_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_703_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_691_, 0, v_currNamespace_675_);
lean_ctor_set(v___x_691_, 1, v_openDecls_676_);
v___x_692_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_692_, 0, v___x_691_);
lean_ctor_set(v___x_692_, 1, v___y_660_);
v___x_693_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_693_, 0, v___y_664_);
lean_ctor_set(v___x_693_, 1, v___y_663_);
lean_ctor_set(v___x_693_, 2, v___y_662_);
lean_ctor_set(v___x_693_, 3, v___y_665_);
lean_ctor_set(v___x_693_, 4, v___x_692_);
lean_ctor_set_uint8(v___x_693_, sizeof(void*)*5, v___y_659_);
lean_ctor_set_uint8(v___x_693_, sizeof(void*)*5 + 1, v___y_661_);
lean_ctor_set_uint8(v___x_693_, sizeof(void*)*5 + 2, v_isSilent_654_);
v___x_694_ = l_Lean_MessageLog_add(v___x_693_, v_messages_678_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 1, v___x_694_);
v___x_696_ = v___x_689_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_env_677_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v___x_694_);
lean_ctor_set(v_reuseFailAlloc_702_, 2, v_scopes_679_);
lean_ctor_set(v_reuseFailAlloc_702_, 3, v_usedQuotCtxts_680_);
lean_ctor_set(v_reuseFailAlloc_702_, 4, v_nextMacroScope_681_);
lean_ctor_set(v_reuseFailAlloc_702_, 5, v_maxRecDepth_682_);
lean_ctor_set(v_reuseFailAlloc_702_, 6, v_ngen_683_);
lean_ctor_set(v_reuseFailAlloc_702_, 7, v_auxDeclNGen_684_);
lean_ctor_set(v_reuseFailAlloc_702_, 8, v_infoState_685_);
lean_ctor_set(v_reuseFailAlloc_702_, 9, v_traceState_686_);
lean_ctor_set(v_reuseFailAlloc_702_, 10, v_snapshotTasks_687_);
v___x_696_ = v_reuseFailAlloc_702_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_697_ = lean_st_ref_set(v___y_666_, v___x_696_);
v___x_698_ = lean_box(0);
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 0, v___x_698_);
v___x_700_ = v___x_672_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_698_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
}
}
else
{
lean_object* v_a_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_712_; 
lean_dec(v_a_668_);
lean_dec_ref(v___y_665_);
lean_dec_ref(v___y_664_);
lean_dec_ref(v___y_663_);
lean_dec(v___y_662_);
lean_dec_ref(v___y_660_);
v_a_705_ = lean_ctor_get(v___x_669_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_712_ == 0)
{
v___x_707_ = v___x_669_;
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_a_705_);
lean_dec(v___x_669_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_710_; 
if (v_isShared_708_ == 0)
{
v___x_710_ = v___x_707_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_a_705_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
else
{
lean_object* v_a_713_; lean_object* v___x_715_; uint8_t v_isShared_716_; uint8_t v_isSharedCheck_720_; 
lean_dec_ref(v___y_665_);
lean_dec_ref(v___y_664_);
lean_dec_ref(v___y_663_);
lean_dec(v___y_662_);
lean_dec_ref(v___y_660_);
v_a_713_ = lean_ctor_get(v___x_667_, 0);
v_isSharedCheck_720_ = !lean_is_exclusive(v___x_667_);
if (v_isSharedCheck_720_ == 0)
{
v___x_715_ = v___x_667_;
v_isShared_716_ = v_isSharedCheck_720_;
goto v_resetjp_714_;
}
else
{
lean_inc(v_a_713_);
lean_dec(v___x_667_);
v___x_715_ = lean_box(0);
v_isShared_716_ = v_isSharedCheck_720_;
goto v_resetjp_714_;
}
v_resetjp_714_:
{
lean_object* v___x_718_; 
if (v_isShared_716_ == 0)
{
v___x_718_ = v___x_715_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v_a_713_);
v___x_718_ = v_reuseFailAlloc_719_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
return v___x_718_;
}
}
}
}
v___jp_721_:
{
lean_object* v_fileName_727_; lean_object* v_fileMap_728_; uint8_t v_suppressElabErrors_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v_a_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_748_; 
v_fileName_727_ = lean_ctor_get(v___y_655_, 0);
v_fileMap_728_ = lean_ctor_get(v___y_655_, 1);
v_suppressElabErrors_729_ = lean_ctor_get_uint8(v___y_655_, sizeof(void*)*10);
v___x_730_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_652_);
v___x_731_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(v___x_730_, v___y_656_);
v_a_732_ = lean_ctor_get(v___x_731_, 0);
v_isSharedCheck_748_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_748_ == 0)
{
v___x_734_ = v___x_731_;
v_isShared_735_ = v_isSharedCheck_748_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_a_732_);
lean_dec(v___x_731_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_748_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
lean_inc_ref(v_fileMap_728_);
v___x_736_ = l_Lean_FileMap_toPosition(v_fileMap_728_, v___y_724_);
lean_dec(v___y_724_);
lean_inc_ref(v_fileMap_728_);
v___x_737_ = l_Lean_FileMap_toPosition(v_fileMap_728_, v___y_726_);
lean_dec(v___y_726_);
v___x_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_738_, 0, v___x_737_);
v___x_739_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
if (v_suppressElabErrors_729_ == 0)
{
lean_del_object(v___x_734_);
lean_inc_ref(v_fileName_727_);
v___y_659_ = v___y_723_;
v___y_660_ = v_a_732_;
v___y_661_ = v___y_725_;
v___y_662_ = v___x_738_;
v___y_663_ = v___x_736_;
v___y_664_ = v_fileName_727_;
v___y_665_ = v___x_739_;
v___y_666_ = v___y_656_;
goto v___jp_658_;
}
else
{
lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___f_742_; uint8_t v___x_743_; 
v___x_740_ = lean_box(v___y_722_);
v___x_741_ = lean_box(v_suppressElabErrors_729_);
v___f_742_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0___boxed), 3, 2);
lean_closure_set(v___f_742_, 0, v___x_740_);
lean_closure_set(v___f_742_, 1, v___x_741_);
lean_inc(v_a_732_);
v___x_743_ = l_Lean_MessageData_hasTag(v___f_742_, v_a_732_);
if (v___x_743_ == 0)
{
lean_object* v___x_744_; lean_object* v___x_746_; 
lean_dec_ref(v___x_738_);
lean_dec_ref(v___x_736_);
lean_dec(v_a_732_);
v___x_744_ = lean_box(0);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 0, v___x_744_);
v___x_746_ = v___x_734_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v___x_744_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
else
{
lean_del_object(v___x_734_);
lean_inc_ref(v_fileName_727_);
v___y_659_ = v___y_723_;
v___y_660_ = v_a_732_;
v___y_661_ = v___y_725_;
v___y_662_ = v___x_738_;
v___y_663_ = v___x_736_;
v___y_664_ = v_fileName_727_;
v___y_665_ = v___x_739_;
v___y_666_ = v___y_656_;
goto v___jp_658_;
}
}
}
}
v___jp_749_:
{
lean_object* v___x_755_; 
v___x_755_ = l_Lean_Syntax_getTailPos_x3f(v___y_752_, v___y_751_);
lean_dec(v___y_752_);
if (lean_obj_tag(v___x_755_) == 0)
{
lean_inc(v___y_754_);
v___y_722_ = v___y_750_;
v___y_723_ = v___y_751_;
v___y_724_ = v___y_754_;
v___y_725_ = v___y_753_;
v___y_726_ = v___y_754_;
goto v___jp_721_;
}
else
{
lean_object* v_val_756_; 
v_val_756_ = lean_ctor_get(v___x_755_, 0);
lean_inc(v_val_756_);
lean_dec_ref(v___x_755_);
v___y_722_ = v___y_750_;
v___y_723_ = v___y_751_;
v___y_724_ = v___y_754_;
v___y_725_ = v___y_753_;
v___y_726_ = v_val_756_;
goto v___jp_721_;
}
}
v___jp_757_:
{
lean_object* v___x_761_; 
v___x_761_ = l_Lean_Elab_Command_getRef___redArg(v___y_655_);
if (lean_obj_tag(v___x_761_) == 0)
{
lean_object* v_a_762_; lean_object* v_ref_763_; lean_object* v___x_764_; 
v_a_762_ = lean_ctor_get(v___x_761_, 0);
lean_inc(v_a_762_);
lean_dec_ref(v___x_761_);
v_ref_763_ = l_Lean_replaceRef(v_ref_651_, v_a_762_);
lean_dec(v_a_762_);
v___x_764_ = l_Lean_Syntax_getPos_x3f(v_ref_763_, v___y_759_);
if (lean_obj_tag(v___x_764_) == 0)
{
lean_object* v___x_765_; 
v___x_765_ = lean_unsigned_to_nat(0u);
v___y_750_ = v___y_758_;
v___y_751_ = v___y_759_;
v___y_752_ = v_ref_763_;
v___y_753_ = v___y_760_;
v___y_754_ = v___x_765_;
goto v___jp_749_;
}
else
{
lean_object* v_val_766_; 
v_val_766_ = lean_ctor_get(v___x_764_, 0);
lean_inc(v_val_766_);
lean_dec_ref(v___x_764_);
v___y_750_ = v___y_758_;
v___y_751_ = v___y_759_;
v___y_752_ = v_ref_763_;
v___y_753_ = v___y_760_;
v___y_754_ = v_val_766_;
goto v___jp_749_;
}
}
else
{
lean_object* v_a_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_774_; 
lean_dec_ref(v_msgData_652_);
v_a_767_ = lean_ctor_get(v___x_761_, 0);
v_isSharedCheck_774_ = !lean_is_exclusive(v___x_761_);
if (v_isSharedCheck_774_ == 0)
{
v___x_769_ = v___x_761_;
v_isShared_770_ = v_isSharedCheck_774_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_a_767_);
lean_dec(v___x_761_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_774_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_772_; 
if (v_isShared_770_ == 0)
{
v___x_772_ = v___x_769_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_a_767_);
v___x_772_ = v_reuseFailAlloc_773_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
return v___x_772_;
}
}
}
}
v___jp_776_:
{
if (v___y_779_ == 0)
{
v___y_758_ = v___y_777_;
v___y_759_ = v___y_778_;
v___y_760_ = v_severity_653_;
goto v___jp_757_;
}
else
{
v___y_758_ = v___y_777_;
v___y_759_ = v___y_778_;
v___y_760_ = v___x_775_;
goto v___jp_757_;
}
}
v___jp_780_:
{
if (v___y_781_ == 0)
{
lean_object* v___x_782_; lean_object* v_scopes_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v_opts_786_; uint8_t v___x_787_; uint8_t v___x_788_; 
v___x_782_ = lean_st_ref_get(v___y_656_);
v_scopes_783_ = lean_ctor_get(v___x_782_, 2);
lean_inc(v_scopes_783_);
lean_dec(v___x_782_);
v___x_784_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_785_ = l_List_head_x21___redArg(v___x_784_, v_scopes_783_);
lean_dec(v_scopes_783_);
v_opts_786_ = lean_ctor_get(v___x_785_, 1);
lean_inc_ref(v_opts_786_);
lean_dec(v___x_785_);
v___x_787_ = 1;
v___x_788_ = l_Lean_instBEqMessageSeverity_beq(v_severity_653_, v___x_787_);
if (v___x_788_ == 0)
{
lean_dec_ref(v_opts_786_);
v___y_777_ = v___y_781_;
v___y_778_ = v___y_781_;
v___y_779_ = v___x_788_;
goto v___jp_776_;
}
else
{
lean_object* v___x_789_; uint8_t v___x_790_; 
v___x_789_ = l_Lean_warningAsError;
v___x_790_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_786_, v___x_789_);
lean_dec_ref(v_opts_786_);
v___y_777_ = v___y_781_;
v___y_778_ = v___y_781_;
v___y_779_ = v___x_790_;
goto v___jp_776_;
}
}
else
{
lean_object* v___x_791_; lean_object* v___x_792_; 
lean_dec_ref(v_msgData_652_);
v___x_791_ = lean_box(0);
v___x_792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_792_, 0, v___x_791_);
return v___x_792_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___boxed(lean_object* v_ref_795_, lean_object* v_msgData_796_, lean_object* v_severity_797_, lean_object* v_isSilent_798_, lean_object* v___y_799_, lean_object* v___y_800_, lean_object* v___y_801_){
_start:
{
uint8_t v_severity_boxed_802_; uint8_t v_isSilent_boxed_803_; lean_object* v_res_804_; 
v_severity_boxed_802_ = lean_unbox(v_severity_797_);
v_isSilent_boxed_803_ = lean_unbox(v_isSilent_798_);
v_res_804_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(v_ref_795_, v_msgData_796_, v_severity_boxed_802_, v_isSilent_boxed_803_, v___y_799_, v___y_800_);
lean_dec(v___y_800_);
lean_dec_ref(v___y_799_);
lean_dec(v_ref_795_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(lean_object* v_msgData_805_, uint8_t v_severity_806_, uint8_t v_isSilent_807_, lean_object* v___y_808_, lean_object* v___y_809_){
_start:
{
lean_object* v___x_811_; 
v___x_811_ = l_Lean_Elab_Command_getRef___redArg(v___y_808_);
if (lean_obj_tag(v___x_811_) == 0)
{
lean_object* v_a_812_; lean_object* v___x_813_; 
v_a_812_ = lean_ctor_get(v___x_811_, 0);
lean_inc(v_a_812_);
lean_dec_ref(v___x_811_);
v___x_813_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(v_a_812_, v_msgData_805_, v_severity_806_, v_isSilent_807_, v___y_808_, v___y_809_);
lean_dec(v_a_812_);
return v___x_813_;
}
else
{
lean_object* v_a_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_821_; 
lean_dec_ref(v_msgData_805_);
v_a_814_ = lean_ctor_get(v___x_811_, 0);
v_isSharedCheck_821_ = !lean_is_exclusive(v___x_811_);
if (v_isSharedCheck_821_ == 0)
{
v___x_816_ = v___x_811_;
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_a_814_);
lean_dec(v___x_811_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v___x_819_; 
if (v_isShared_817_ == 0)
{
v___x_819_ = v___x_816_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_a_814_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12___boxed(lean_object* v_msgData_822_, lean_object* v_severity_823_, lean_object* v_isSilent_824_, lean_object* v___y_825_, lean_object* v___y_826_, lean_object* v___y_827_){
_start:
{
uint8_t v_severity_boxed_828_; uint8_t v_isSilent_boxed_829_; lean_object* v_res_830_; 
v_severity_boxed_828_ = lean_unbox(v_severity_823_);
v_isSilent_boxed_829_ = lean_unbox(v_isSilent_824_);
v_res_830_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(v_msgData_822_, v_severity_boxed_828_, v_isSilent_boxed_829_, v___y_825_, v___y_826_);
lean_dec(v___y_826_);
lean_dec_ref(v___y_825_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(lean_object* v_msgData_831_, lean_object* v___y_832_, lean_object* v___y_833_){
_start:
{
uint8_t v___x_835_; uint8_t v___x_836_; lean_object* v___x_837_; 
v___x_835_ = 2;
v___x_836_ = 0;
v___x_837_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(v_msgData_831_, v___x_835_, v___x_836_, v___y_832_, v___y_833_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5___boxed(lean_object* v_msgData_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(v_msgData_838_, v___y_839_, v___y_840_);
lean_dec(v___y_840_);
lean_dec_ref(v___y_839_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(lean_object* v_ref_843_, lean_object* v_msgData_844_, lean_object* v___y_845_, lean_object* v___y_846_){
_start:
{
uint8_t v___x_848_; uint8_t v___x_849_; lean_object* v___x_850_; 
v___x_848_ = 2;
v___x_849_ = 0;
v___x_850_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(v_ref_843_, v_msgData_844_, v___x_848_, v___x_849_, v___y_845_, v___y_846_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4___boxed(lean_object* v_ref_851_, lean_object* v_msgData_852_, lean_object* v___y_853_, lean_object* v___y_854_, lean_object* v___y_855_){
_start:
{
lean_object* v_res_856_; 
v_res_856_ = l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(v_ref_851_, v_msgData_852_, v___y_853_, v___y_854_);
lean_dec(v___y_854_);
lean_dec_ref(v___y_853_);
lean_dec(v_ref_851_);
return v_res_856_;
}
}
static lean_object* _init_l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1(void){
_start:
{
lean_object* v___x_858_; lean_object* v___x_859_; 
v___x_858_ = ((lean_object*)(l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0));
v___x_859_ = l_Lean_stringToMessageData(v___x_858_);
return v___x_859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(lean_object* v_ex_860_, lean_object* v___y_861_, lean_object* v___y_862_){
_start:
{
if (lean_obj_tag(v_ex_860_) == 0)
{
lean_object* v_ref_864_; lean_object* v_msg_865_; lean_object* v___x_866_; 
v_ref_864_ = lean_ctor_get(v_ex_860_, 0);
lean_inc(v_ref_864_);
v_msg_865_ = lean_ctor_get(v_ex_860_, 1);
lean_inc_ref(v_msg_865_);
lean_dec_ref(v_ex_860_);
v___x_866_ = l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(v_ref_864_, v_msg_865_, v___y_861_, v___y_862_);
lean_dec(v_ref_864_);
return v___x_866_;
}
else
{
lean_object* v_id_867_; uint8_t v___y_869_; uint8_t v___x_891_; 
v_id_867_ = lean_ctor_get(v_ex_860_, 0);
lean_inc(v_id_867_);
v___x_891_ = l_Lean_Elab_isAbortExceptionId(v_id_867_);
if (v___x_891_ == 0)
{
uint8_t v___x_892_; 
v___x_892_ = l_Lean_Exception_isInterrupt(v_ex_860_);
lean_dec_ref(v_ex_860_);
v___y_869_ = v___x_892_;
goto v___jp_868_;
}
else
{
lean_dec_ref(v_ex_860_);
v___y_869_ = v___x_891_;
goto v___jp_868_;
}
v___jp_868_:
{
if (v___y_869_ == 0)
{
lean_object* v___x_870_; 
v___x_870_ = l_Lean_InternalExceptionId_getName(v_id_867_);
lean_dec(v_id_867_);
if (lean_obj_tag(v___x_870_) == 0)
{
lean_object* v_a_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v_a_871_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_a_871_);
lean_dec_ref(v___x_870_);
v___x_872_ = lean_obj_once(&l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1, &l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1_once, _init_l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1);
v___x_873_ = l_Lean_MessageData_ofName(v_a_871_);
v___x_874_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_874_, 0, v___x_872_);
lean_ctor_set(v___x_874_, 1, v___x_873_);
v___x_875_ = l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(v___x_874_, v___y_861_, v___y_862_);
return v___x_875_;
}
else
{
lean_object* v_a_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_888_; 
v_a_876_ = lean_ctor_get(v___x_870_, 0);
v_isSharedCheck_888_ = !lean_is_exclusive(v___x_870_);
if (v_isSharedCheck_888_ == 0)
{
v___x_878_ = v___x_870_;
v_isShared_879_ = v_isSharedCheck_888_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_a_876_);
lean_dec(v___x_870_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_888_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v_ref_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_886_; 
v_ref_880_ = lean_ctor_get(v___y_861_, 7);
v___x_881_ = lean_io_error_to_string(v_a_876_);
v___x_882_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_882_, 0, v___x_881_);
v___x_883_ = l_Lean_MessageData_ofFormat(v___x_882_);
lean_inc(v_ref_880_);
v___x_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_884_, 0, v_ref_880_);
lean_ctor_set(v___x_884_, 1, v___x_883_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 0, v___x_884_);
v___x_886_ = v___x_878_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v___x_884_);
v___x_886_ = v_reuseFailAlloc_887_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
return v___x_886_;
}
}
}
}
else
{
lean_object* v___x_889_; lean_object* v___x_890_; 
lean_dec(v_id_867_);
v___x_889_ = lean_box(0);
v___x_890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_890_, 0, v___x_889_);
return v___x_890_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___boxed(lean_object* v_ex_893_, lean_object* v___y_894_, lean_object* v___y_895_, lean_object* v___y_896_){
_start:
{
lean_object* v_res_897_; 
v_res_897_ = l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(v_ex_893_, v___y_894_, v___y_895_);
lean_dec(v___y_895_);
lean_dec_ref(v___y_894_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(lean_object* v_x_898_, lean_object* v___y_899_, lean_object* v___y_900_){
_start:
{
lean_object* v___x_902_; 
lean_inc(v___y_900_);
lean_inc_ref(v___y_899_);
v___x_902_ = lean_apply_3(v_x_898_, v___y_899_, v___y_900_, lean_box(0));
if (lean_obj_tag(v___x_902_) == 0)
{
return v___x_902_;
}
else
{
lean_object* v_a_903_; uint8_t v___x_904_; 
v_a_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_a_903_);
v___x_904_ = l_Lean_Exception_isInterrupt(v_a_903_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; 
lean_dec_ref(v___x_902_);
v___x_905_ = l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(v_a_903_, v___y_899_, v___y_900_);
return v___x_905_;
}
else
{
lean_dec(v_a_903_);
return v___x_902_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2___boxed(lean_object* v_x_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(v_x_906_, v___y_907_, v___y_908_);
lean_dec(v___y_908_);
lean_dec_ref(v___y_907_);
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1(lean_object* v___f_911_, lean_object* v___x_912_, lean_object* v_val_913_, lean_object* v___y_914_){
_start:
{
lean_object* v_a_917_; lean_object* v___x_919_; 
v___x_919_ = l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(v___f_911_, v___x_912_, v_val_913_);
if (lean_obj_tag(v___x_919_) == 0)
{
if (lean_obj_tag(v___x_919_) == 0)
{
lean_object* v_a_920_; 
v_a_920_ = lean_ctor_get(v___x_919_, 0);
lean_inc(v_a_920_);
lean_dec_ref(v___x_919_);
v_a_917_ = v_a_920_;
goto v___jp_916_;
}
else
{
lean_object* v_a_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_928_; 
v_a_921_ = lean_ctor_get(v___x_919_, 0);
v_isSharedCheck_928_ = !lean_is_exclusive(v___x_919_);
if (v_isSharedCheck_928_ == 0)
{
v___x_923_ = v___x_919_;
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_a_921_);
lean_dec(v___x_919_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_926_; 
if (v_isShared_924_ == 0)
{
v___x_926_ = v___x_923_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v_a_921_);
v___x_926_ = v_reuseFailAlloc_927_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
return v___x_926_;
}
}
}
}
else
{
lean_object* v___x_929_; 
lean_dec_ref(v___x_919_);
v___x_929_ = lean_box(0);
v_a_917_ = v___x_929_;
goto v___jp_916_;
}
v___jp_916_:
{
lean_object* v___x_918_; 
v___x_918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_918_, 0, v_a_917_);
return v___x_918_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1___boxed(lean_object* v___f_930_, lean_object* v___x_931_, lean_object* v_val_932_, lean_object* v___y_933_, lean_object* v___y_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1(v___f_930_, v___x_931_, v_val_932_, v___y_933_);
lean_dec_ref(v___y_933_);
lean_dec(v_val_932_);
lean_dec_ref(v___x_931_);
return v_res_935_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(lean_object* v_h_936_, lean_object* v_x_937_, lean_object* v___y_938_){
_start:
{
lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; 
v___x_940_ = lean_get_set_stderr(v_h_936_);
lean_inc_ref(v___y_938_);
v___x_941_ = lean_apply_2(v_x_937_, v___y_938_, lean_box(0));
v___x_942_ = lean_get_set_stderr(v___x_940_);
lean_dec_ref(v___x_942_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg___boxed(lean_object* v_h_943_, lean_object* v_x_944_, lean_object* v___y_945_, lean_object* v___y_946_){
_start:
{
lean_object* v_res_947_; 
v_res_947_ = l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(v_h_943_, v_x_944_, v___y_945_);
lean_dec_ref(v___y_945_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7(lean_object* v_00_u03b1_948_, lean_object* v_h_949_, lean_object* v_x_950_, lean_object* v___y_951_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(v_h_949_, v_x_950_, v___y_951_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___boxed(lean_object* v_00_u03b1_954_, lean_object* v_h_955_, lean_object* v_x_956_, lean_object* v___y_957_, lean_object* v___y_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7(v_00_u03b1_954_, v_h_955_, v_x_956_, v___y_957_);
lean_dec_ref(v___y_957_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(lean_object* v_h_960_, lean_object* v_x_961_, lean_object* v___y_962_){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_964_ = lean_get_set_stdin(v_h_960_);
lean_inc_ref(v___y_962_);
v___x_965_ = lean_apply_2(v_x_961_, v___y_962_, lean_box(0));
v___x_966_ = lean_get_set_stdin(v___x_964_);
lean_dec_ref(v___x_966_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg___boxed(lean_object* v_h_967_, lean_object* v_x_968_, lean_object* v___y_969_, lean_object* v___y_970_){
_start:
{
lean_object* v_res_971_; 
v_res_971_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(v_h_967_, v_x_968_, v___y_969_);
lean_dec_ref(v___y_969_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__6(lean_object* v_msg_972_){
_start:
{
lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_973_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_974_ = lean_panic_fn(v___x_973_, v_msg_972_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(lean_object* v_h_975_, lean_object* v_x_976_, lean_object* v___y_977_){
_start:
{
lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_979_ = lean_get_set_stdout(v_h_975_);
lean_inc_ref(v___y_977_);
v___x_980_ = lean_apply_2(v_x_976_, v___y_977_, lean_box(0));
v___x_981_ = lean_get_set_stdout(v___x_979_);
lean_dec_ref(v___x_981_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg___boxed(lean_object* v_h_982_, lean_object* v_x_983_, lean_object* v___y_984_, lean_object* v___y_985_){
_start:
{
lean_object* v_res_986_; 
v_res_986_ = l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(v_h_982_, v_x_983_, v___y_984_);
lean_dec_ref(v___y_984_);
return v_res_986_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4(lean_object* v_00_u03b1_987_, lean_object* v_h_988_, lean_object* v_x_989_, lean_object* v___y_990_){
_start:
{
lean_object* v___x_992_; 
v___x_992_ = l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(v_h_988_, v_x_989_, v___y_990_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___boxed(lean_object* v_00_u03b1_993_, lean_object* v_h_994_, lean_object* v_x_995_, lean_object* v___y_996_, lean_object* v___y_997_){
_start:
{
lean_object* v_res_998_; 
v_res_998_ = l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4(v_00_u03b1_993_, v_h_994_, v_x_995_, v___y_996_);
lean_dec_ref(v___y_996_);
return v_res_998_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_999_ = lean_unsigned_to_nat(0u);
v___x_1000_ = l_ByteArray_empty;
v___x_1001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1001_, 0, v___x_1000_);
lean_ctor_set(v___x_1001_, 1, v___x_999_);
return v___x_1001_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4(void){
_start:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1005_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3));
v___x_1006_ = lean_unsigned_to_nat(46u);
v___x_1007_ = lean_unsigned_to_nat(193u);
v___x_1008_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2));
v___x_1009_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1));
v___x_1010_ = l_mkPanicMessageWithDecl(v___x_1009_, v___x_1008_, v___x_1007_, v___x_1006_, v___x_1005_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(lean_object* v_x_1011_, uint8_t v_isolateStderr_1012_, lean_object* v___y_1013_){
_start:
{
lean_object* v___y_1016_; lean_object* v___y_1017_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___y_1025_; 
v___x_1019_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0, &l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0_once, _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0);
v___x_1020_ = lean_st_mk_ref(v___x_1019_);
v___x_1021_ = lean_st_mk_ref(v___x_1019_);
v___x_1022_ = l_IO_FS_Stream_ofBuffer(v___x_1020_);
lean_inc(v___x_1021_);
v___x_1023_ = l_IO_FS_Stream_ofBuffer(v___x_1021_);
if (v_isolateStderr_1012_ == 0)
{
v___y_1025_ = v_x_1011_;
goto v___jp_1024_;
}
else
{
lean_object* v___x_1034_; 
lean_inc_ref(v___x_1023_);
v___x_1034_ = lean_alloc_closure((void*)(l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___boxed), 5, 3);
lean_closure_set(v___x_1034_, 0, lean_box(0));
lean_closure_set(v___x_1034_, 1, v___x_1023_);
lean_closure_set(v___x_1034_, 2, v_x_1011_);
v___y_1025_ = v___x_1034_;
goto v___jp_1024_;
}
v___jp_1015_:
{
lean_object* v___x_1018_; 
v___x_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1018_, 0, v___y_1017_);
lean_ctor_set(v___x_1018_, 1, v___y_1016_);
return v___x_1018_;
}
v___jp_1024_:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v_data_1029_; uint8_t v___x_1030_; 
v___x_1026_ = lean_alloc_closure((void*)(l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___boxed), 5, 3);
lean_closure_set(v___x_1026_, 0, lean_box(0));
lean_closure_set(v___x_1026_, 1, v___x_1023_);
lean_closure_set(v___x_1026_, 2, v___y_1025_);
v___x_1027_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(v___x_1022_, v___x_1026_, v___y_1013_);
v___x_1028_ = lean_st_ref_get(v___x_1021_);
lean_dec(v___x_1021_);
v_data_1029_ = lean_ctor_get(v___x_1028_, 0);
lean_inc_ref(v_data_1029_);
lean_dec(v___x_1028_);
v___x_1030_ = lean_string_validate_utf8(v_data_1029_);
if (v___x_1030_ == 0)
{
lean_object* v___x_1031_; lean_object* v___x_1032_; 
lean_dec_ref(v_data_1029_);
v___x_1031_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4, &l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4_once, _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4);
v___x_1032_ = l_panic___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__6(v___x_1031_);
v___y_1016_ = v___x_1027_;
v___y_1017_ = v___x_1032_;
goto v___jp_1015_;
}
else
{
lean_object* v___x_1033_; 
v___x_1033_ = lean_string_from_utf8_unchecked(v_data_1029_);
v___y_1016_ = v___x_1027_;
v___y_1017_ = v___x_1033_;
goto v___jp_1015_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___boxed(lean_object* v_x_1035_, lean_object* v_isolateStderr_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_){
_start:
{
uint8_t v_isolateStderr_boxed_1039_; lean_object* v_res_1040_; 
v_isolateStderr_boxed_1039_ = lean_unbox(v_isolateStderr_1036_);
v_res_1040_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(v_x_1035_, v_isolateStderr_boxed_1039_, v___y_1037_);
lean_dec_ref(v___y_1037_);
return v_res_1040_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__4(void){
_start:
{
uint8_t v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v___x_1049_ = 1;
v___x_1050_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3));
v___x_1051_ = l_Lean_Name_toString(v___x_1050_, v___x_1049_);
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(lean_object* v_stx_1052_, lean_object* v_cmdState_1053_, lean_object* v_beginPos_1054_, lean_object* v_snap_1055_, lean_object* v_cancelTk_1056_, lean_object* v_a_1057_){
_start:
{
lean_object* v_env_1059_; lean_object* v_scopes_1060_; lean_object* v_usedQuotCtxts_1061_; lean_object* v_nextMacroScope_1062_; lean_object* v_maxRecDepth_1063_; lean_object* v_ngen_1064_; lean_object* v_auxDeclNGen_1065_; lean_object* v_infoState_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1142_; 
v_env_1059_ = lean_ctor_get(v_cmdState_1053_, 0);
v_scopes_1060_ = lean_ctor_get(v_cmdState_1053_, 2);
v_usedQuotCtxts_1061_ = lean_ctor_get(v_cmdState_1053_, 3);
v_nextMacroScope_1062_ = lean_ctor_get(v_cmdState_1053_, 4);
v_maxRecDepth_1063_ = lean_ctor_get(v_cmdState_1053_, 5);
v_ngen_1064_ = lean_ctor_get(v_cmdState_1053_, 6);
v_auxDeclNGen_1065_ = lean_ctor_get(v_cmdState_1053_, 7);
v_infoState_1066_ = lean_ctor_get(v_cmdState_1053_, 8);
v_isSharedCheck_1142_ = !lean_is_exclusive(v_cmdState_1053_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; lean_object* v_unused_1144_; lean_object* v_unused_1145_; 
v_unused_1143_ = lean_ctor_get(v_cmdState_1053_, 10);
lean_dec(v_unused_1143_);
v_unused_1144_ = lean_ctor_get(v_cmdState_1053_, 9);
lean_dec(v_unused_1144_);
v_unused_1145_ = lean_ctor_get(v_cmdState_1053_, 1);
lean_dec(v_unused_1145_);
v___x_1068_ = v_cmdState_1053_;
v_isShared_1069_ = v_isSharedCheck_1142_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_infoState_1066_);
lean_inc(v_auxDeclNGen_1065_);
lean_inc(v_ngen_1064_);
lean_inc(v_maxRecDepth_1063_);
lean_inc(v_nextMacroScope_1062_);
lean_inc(v_usedQuotCtxts_1061_);
lean_inc(v_scopes_1060_);
lean_inc(v_env_1059_);
lean_dec(v_cmdState_1053_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1142_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1077_; 
v___x_1070_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_1071_ = l_List_head_x21___redArg(v___x_1070_, v_scopes_1060_);
v___x_1072_ = l_Lean_MessageLog_empty;
v___x_1073_ = lean_unsigned_to_nat(0u);
v___x_1074_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_1075_ = ((lean_object*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0));
if (v_isShared_1069_ == 0)
{
lean_ctor_set(v___x_1068_, 10, v___x_1075_);
lean_ctor_set(v___x_1068_, 9, v___x_1074_);
lean_ctor_set(v___x_1068_, 1, v___x_1072_);
v___x_1077_ = v___x_1068_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_env_1059_);
lean_ctor_set(v_reuseFailAlloc_1141_, 1, v___x_1072_);
lean_ctor_set(v_reuseFailAlloc_1141_, 2, v_scopes_1060_);
lean_ctor_set(v_reuseFailAlloc_1141_, 3, v_usedQuotCtxts_1061_);
lean_ctor_set(v_reuseFailAlloc_1141_, 4, v_nextMacroScope_1062_);
lean_ctor_set(v_reuseFailAlloc_1141_, 5, v_maxRecDepth_1063_);
lean_ctor_set(v_reuseFailAlloc_1141_, 6, v_ngen_1064_);
lean_ctor_set(v_reuseFailAlloc_1141_, 7, v_auxDeclNGen_1065_);
lean_ctor_set(v_reuseFailAlloc_1141_, 8, v_infoState_1066_);
lean_ctor_set(v_reuseFailAlloc_1141_, 9, v___x_1074_);
lean_ctor_set(v_reuseFailAlloc_1141_, 10, v___x_1075_);
v___x_1077_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
lean_object* v___x_1078_; lean_object* v_toProcessingContext_1079_; lean_object* v_fileName_1080_; lean_object* v_fileMap_1081_; lean_object* v_opts_1082_; lean_object* v___f_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; uint8_t v___x_1090_; uint8_t v___y_1092_; lean_object* v___y_1093_; lean_object* v_messages_1094_; lean_object* v___y_1120_; 
v___x_1078_ = lean_st_mk_ref(v___x_1077_);
v_toProcessingContext_1079_ = lean_ctor_get(v_a_1057_, 0);
v_fileName_1080_ = lean_ctor_get(v_toProcessingContext_1079_, 1);
v_fileMap_1081_ = lean_ctor_get(v_toProcessingContext_1079_, 2);
v_opts_1082_ = lean_ctor_get(v___x_1071_, 1);
lean_inc_ref(v_opts_1082_);
lean_dec(v___x_1071_);
v___f_1083_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1083_, 0, v_stx_1052_);
v___x_1084_ = l_Lean_Language_instImpl_00___x40_Lean_Language_Basic_3093936625____hygCtx___hyg_23_;
v___x_1085_ = lean_box(0);
v___x_1086_ = lean_box(0);
v___x_1087_ = l_Lean_firstFrontendMacroScope;
v___x_1088_ = lean_box(0);
v___x_1089_ = l_Lean_internal_cmdlineSnapshots;
v___x_1090_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_1082_, v___x_1089_);
if (v___x_1090_ == 0)
{
lean_object* v___x_1140_; 
lean_inc_ref(v_snap_1055_);
v___x_1140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1140_, 0, v_snap_1055_);
v___y_1120_ = v___x_1140_;
goto v___jp_1119_;
}
else
{
v___y_1120_ = v___x_1086_;
goto v___jp_1119_;
}
v___jp_1091_:
{
lean_object* v_new_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v_env_1101_; lean_object* v_scopes_1102_; lean_object* v_usedQuotCtxts_1103_; lean_object* v_nextMacroScope_1104_; lean_object* v_maxRecDepth_1105_; lean_object* v_ngen_1106_; lean_object* v_auxDeclNGen_1107_; lean_object* v_infoState_1108_; lean_object* v_traceState_1109_; lean_object* v_snapshotTasks_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1117_; 
v_new_1095_ = lean_ctor_get(v_snap_1055_, 1);
lean_inc(v_new_1095_);
lean_dec_ref(v_snap_1055_);
v___x_1096_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__4);
v___x_1097_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_1098_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1098_, 0, v___x_1096_);
lean_ctor_set(v___x_1098_, 1, v___x_1097_);
lean_ctor_set(v___x_1098_, 2, v___x_1086_);
lean_ctor_set(v___x_1098_, 3, v___x_1074_);
lean_ctor_set_uint8(v___x_1098_, sizeof(void*)*4, v___y_1092_);
v___x_1099_ = l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4(v___x_1084_, v___x_1098_);
v___x_1100_ = lean_io_promise_resolve(v___x_1099_, v_new_1095_);
lean_dec(v_new_1095_);
v_env_1101_ = lean_ctor_get(v___y_1093_, 0);
v_scopes_1102_ = lean_ctor_get(v___y_1093_, 2);
v_usedQuotCtxts_1103_ = lean_ctor_get(v___y_1093_, 3);
v_nextMacroScope_1104_ = lean_ctor_get(v___y_1093_, 4);
v_maxRecDepth_1105_ = lean_ctor_get(v___y_1093_, 5);
v_ngen_1106_ = lean_ctor_get(v___y_1093_, 6);
v_auxDeclNGen_1107_ = lean_ctor_get(v___y_1093_, 7);
v_infoState_1108_ = lean_ctor_get(v___y_1093_, 8);
v_traceState_1109_ = lean_ctor_get(v___y_1093_, 9);
v_snapshotTasks_1110_ = lean_ctor_get(v___y_1093_, 10);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___y_1093_);
if (v_isSharedCheck_1117_ == 0)
{
lean_object* v_unused_1118_; 
v_unused_1118_ = lean_ctor_get(v___y_1093_, 1);
lean_dec(v_unused_1118_);
v___x_1112_ = v___y_1093_;
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_snapshotTasks_1110_);
lean_inc(v_traceState_1109_);
lean_inc(v_infoState_1108_);
lean_inc(v_auxDeclNGen_1107_);
lean_inc(v_ngen_1106_);
lean_inc(v_maxRecDepth_1105_);
lean_inc(v_nextMacroScope_1104_);
lean_inc(v_usedQuotCtxts_1103_);
lean_inc(v_scopes_1102_);
lean_inc(v_env_1101_);
lean_dec(v___y_1093_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1117_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v___x_1115_; 
if (v_isShared_1113_ == 0)
{
lean_ctor_set(v___x_1112_, 1, v_messages_1094_);
v___x_1115_ = v___x_1112_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v_env_1101_);
lean_ctor_set(v_reuseFailAlloc_1116_, 1, v_messages_1094_);
lean_ctor_set(v_reuseFailAlloc_1116_, 2, v_scopes_1102_);
lean_ctor_set(v_reuseFailAlloc_1116_, 3, v_usedQuotCtxts_1103_);
lean_ctor_set(v_reuseFailAlloc_1116_, 4, v_nextMacroScope_1104_);
lean_ctor_set(v_reuseFailAlloc_1116_, 5, v_maxRecDepth_1105_);
lean_ctor_set(v_reuseFailAlloc_1116_, 6, v_ngen_1106_);
lean_ctor_set(v_reuseFailAlloc_1116_, 7, v_auxDeclNGen_1107_);
lean_ctor_set(v_reuseFailAlloc_1116_, 8, v_infoState_1108_);
lean_ctor_set(v_reuseFailAlloc_1116_, 9, v_traceState_1109_);
lean_ctor_set(v_reuseFailAlloc_1116_, 10, v_snapshotTasks_1110_);
v___x_1115_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
return v___x_1115_;
}
}
}
v___jp_1119_:
{
lean_object* v___x_1121_; uint8_t v___x_1122_; lean_object* v___x_1123_; lean_object* v___f_1124_; lean_object* v___x_1125_; uint8_t v___x_1126_; lean_object* v___x_1127_; lean_object* v_fst_1128_; lean_object* v___x_1129_; lean_object* v_messages_1130_; lean_object* v___x_1131_; uint8_t v___x_1132_; 
v___x_1121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1121_, 0, v_cancelTk_1056_);
v___x_1122_ = 0;
lean_inc(v_beginPos_1054_);
lean_inc_ref(v_fileMap_1081_);
lean_inc_ref(v_fileName_1080_);
v___x_1123_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_1123_, 0, v_fileName_1080_);
lean_ctor_set(v___x_1123_, 1, v_fileMap_1081_);
lean_ctor_set(v___x_1123_, 2, v___x_1073_);
lean_ctor_set(v___x_1123_, 3, v_beginPos_1054_);
lean_ctor_set(v___x_1123_, 4, v___x_1085_);
lean_ctor_set(v___x_1123_, 5, v___x_1086_);
lean_ctor_set(v___x_1123_, 6, v___x_1087_);
lean_ctor_set(v___x_1123_, 7, v___x_1088_);
lean_ctor_set(v___x_1123_, 8, v___y_1120_);
lean_ctor_set(v___x_1123_, 9, v___x_1121_);
lean_ctor_set_uint8(v___x_1123_, sizeof(void*)*10, v___x_1122_);
lean_inc(v___x_1078_);
v___f_1124_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1___boxed), 5, 3);
lean_closure_set(v___f_1124_, 0, v___f_1083_);
lean_closure_set(v___f_1124_, 1, v___x_1123_);
lean_closure_set(v___f_1124_, 2, v___x_1078_);
v___x_1125_ = l_Lean_Core_stderrAsMessages;
v___x_1126_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_1082_, v___x_1125_);
lean_dec_ref(v_opts_1082_);
v___x_1127_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(v___f_1124_, v___x_1126_, v_a_1057_);
v_fst_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc(v_fst_1128_);
lean_dec_ref(v___x_1127_);
v___x_1129_ = lean_st_ref_get(v___x_1078_);
lean_dec(v___x_1078_);
v_messages_1130_ = lean_ctor_get(v___x_1129_, 1);
lean_inc_ref(v_messages_1130_);
v___x_1131_ = lean_string_utf8_byte_size(v_fst_1128_);
v___x_1132_ = lean_nat_dec_eq(v___x_1131_, v___x_1073_);
if (v___x_1132_ == 0)
{
lean_object* v___x_1133_; uint8_t v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
lean_inc_ref(v_fileMap_1081_);
v___x_1133_ = l_Lean_FileMap_toPosition(v_fileMap_1081_, v_beginPos_1054_);
lean_dec(v_beginPos_1054_);
v___x_1134_ = 0;
v___x_1135_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_1136_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1136_, 0, v_fst_1128_);
v___x_1137_ = l_Lean_MessageData_ofFormat(v___x_1136_);
lean_inc_ref(v_fileName_1080_);
v___x_1138_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1138_, 0, v_fileName_1080_);
lean_ctor_set(v___x_1138_, 1, v___x_1133_);
lean_ctor_set(v___x_1138_, 2, v___x_1086_);
lean_ctor_set(v___x_1138_, 3, v___x_1135_);
lean_ctor_set(v___x_1138_, 4, v___x_1137_);
lean_ctor_set_uint8(v___x_1138_, sizeof(void*)*5, v___x_1122_);
lean_ctor_set_uint8(v___x_1138_, sizeof(void*)*5 + 1, v___x_1134_);
lean_ctor_set_uint8(v___x_1138_, sizeof(void*)*5 + 2, v___x_1122_);
v___x_1139_ = l_Lean_MessageLog_add(v___x_1138_, v_messages_1130_);
v___y_1092_ = v___x_1122_;
v___y_1093_ = v___x_1129_;
v_messages_1094_ = v___x_1139_;
goto v___jp_1091_;
}
else
{
lean_dec(v_fst_1128_);
lean_dec(v_beginPos_1054_);
v___y_1092_ = v___x_1122_;
v___y_1093_ = v___x_1129_;
v_messages_1094_ = v_messages_1130_;
goto v___jp_1091_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___boxed(lean_object* v_stx_1146_, lean_object* v_cmdState_1147_, lean_object* v_beginPos_1148_, lean_object* v_snap_1149_, lean_object* v_cancelTk_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(v_stx_1146_, v_cmdState_1147_, v_beginPos_1148_, v_snap_1149_, v_cancelTk_1150_, v_a_1151_);
lean_dec_ref(v_a_1151_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5(lean_object* v_00_u03b1_1154_, lean_object* v_h_1155_, lean_object* v_x_1156_, lean_object* v___y_1157_){
_start:
{
lean_object* v___x_1159_; 
v___x_1159_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(v_h_1155_, v_x_1156_, v___y_1157_);
return v___x_1159_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___boxed(lean_object* v_00_u03b1_1160_, lean_object* v_h_1161_, lean_object* v_x_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5(v_00_u03b1_1160_, v_h_1161_, v_x_1162_, v___y_1163_);
lean_dec_ref(v___y_1163_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3(lean_object* v_00_u03b1_1166_, lean_object* v_x_1167_, uint8_t v_isolateStderr_1168_, lean_object* v___y_1169_){
_start:
{
lean_object* v___x_1171_; 
v___x_1171_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(v_x_1167_, v_isolateStderr_1168_, v___y_1169_);
return v___x_1171_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___boxed(lean_object* v_00_u03b1_1172_, lean_object* v_x_1173_, lean_object* v_isolateStderr_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_){
_start:
{
uint8_t v_isolateStderr_boxed_1177_; lean_object* v_res_1178_; 
v_isolateStderr_boxed_1177_ = lean_unbox(v_isolateStderr_1174_);
v_res_1178_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3(v_00_u03b1_1172_, v_x_1173_, v_isolateStderr_boxed_1177_, v___y_1175_);
lean_dec_ref(v___y_1175_);
return v_res_1178_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11(lean_object* v_msgData_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_){
_start:
{
lean_object* v___x_1183_; 
v___x_1183_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(v_msgData_1179_, v___y_1181_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___boxed(lean_object* v_msgData_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11(v_msgData_1184_, v___y_1185_, v___y_1186_);
lean_dec(v___y_1186_);
lean_dec_ref(v___y_1185_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0(lean_object* v_opts_1189_, lean_object* v_opt_1190_){
_start:
{
lean_object* v_name_1191_; lean_object* v_defValue_1192_; lean_object* v_map_1193_; lean_object* v___x_1194_; 
v_name_1191_ = lean_ctor_get(v_opt_1190_, 0);
v_defValue_1192_ = lean_ctor_get(v_opt_1190_, 1);
v_map_1193_ = lean_ctor_get(v_opts_1189_, 0);
v___x_1194_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1193_, v_name_1191_);
if (lean_obj_tag(v___x_1194_) == 0)
{
lean_inc(v_defValue_1192_);
return v_defValue_1192_;
}
else
{
lean_object* v_val_1195_; 
v_val_1195_ = lean_ctor_get(v___x_1194_, 0);
lean_inc(v_val_1195_);
lean_dec_ref(v___x_1194_);
if (lean_obj_tag(v_val_1195_) == 3)
{
lean_object* v_v_1196_; 
v_v_1196_ = lean_ctor_get(v_val_1195_, 0);
lean_inc(v_v_1196_);
lean_dec_ref(v_val_1195_);
return v_v_1196_;
}
else
{
lean_dec(v_val_1195_);
lean_inc(v_defValue_1192_);
return v_defValue_1192_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0___boxed(lean_object* v_opts_1197_, lean_object* v_opt_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0(v_opts_1197_, v_opt_1198_);
lean_dec_ref(v_opt_1198_);
lean_dec_ref(v_opts_1197_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(lean_object* v_s_1200_){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1201_ = ((lean_object*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0));
v___x_1202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1202_, 0, v_s_1200_);
lean_ctor_set(v___x_1202_, 1, v___x_1201_);
return v___x_1202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(lean_object* v_s_1203_){
_start:
{
lean_object* v_toSnapshot_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1212_; 
v_toSnapshot_1204_ = lean_ctor_get(v_s_1203_, 0);
v_isSharedCheck_1212_ = !lean_is_exclusive(v_s_1203_);
if (v_isSharedCheck_1212_ == 0)
{
lean_object* v_unused_1213_; 
v_unused_1213_ = lean_ctor_get(v_s_1203_, 1);
lean_dec(v_unused_1213_);
v___x_1206_ = v_s_1203_;
v_isShared_1207_ = v_isSharedCheck_1212_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_toSnapshot_1204_);
lean_dec(v_s_1203_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1212_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v___x_1208_; lean_object* v___x_1210_; 
v___x_1208_ = ((lean_object*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___closed__0));
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 1, v___x_1208_);
v___x_1210_ = v___x_1206_;
goto v_reusejp_1209_;
}
else
{
lean_object* v_reuseFailAlloc_1211_; 
v_reuseFailAlloc_1211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1211_, 0, v_toSnapshot_1204_);
lean_ctor_set(v_reuseFailAlloc_1211_, 1, v___x_1208_);
v___x_1210_ = v_reuseFailAlloc_1211_;
goto v_reusejp_1209_;
}
v_reusejp_1209_:
{
return v___x_1210_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2(lean_object* v_s_1214_){
_start:
{
lean_object* v_tree_1215_; lean_object* v___x_1216_; 
v_tree_1215_ = lean_ctor_get(v_s_1214_, 1);
v___x_1216_ = lean_thunk_get_own(v_tree_1215_);
return v___x_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2___boxed(lean_object* v_s_1217_){
_start:
{
lean_object* v_res_1218_; 
v_res_1218_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2(v_s_1217_);
lean_dec_ref(v_s_1217_);
return v_res_1218_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4(lean_object* v_a_1219_, lean_object* v___x_1220_, lean_object* v_parserState_1221_, lean_object* v_x_1222_){
_start:
{
lean_object* v_toProcessingContext_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v_toProcessingContext_1223_ = lean_ctor_get(v_a_1219_, 0);
v___x_1224_ = l_Lean_MessageLog_empty;
lean_inc_ref(v_toProcessingContext_1223_);
v___x_1225_ = l_Lean_Parser_parseCommand(v_toProcessingContext_1223_, v___x_1220_, v_parserState_1221_, v___x_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed(lean_object* v_a_1226_, lean_object* v___x_1227_, lean_object* v_parserState_1228_, lean_object* v_x_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4(v_a_1226_, v___x_1227_, v_parserState_1228_, v_x_1229_);
lean_dec_ref(v_a_1226_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3_spec__5(lean_object* v___x_1231_, lean_object* v___x_1232_, lean_object* v___x_1233_, uint8_t v_val_1234_, lean_object* v_as_1235_, size_t v_sz_1236_, size_t v_i_1237_, lean_object* v_b_1238_){
_start:
{
uint8_t v___x_1240_; 
v___x_1240_ = lean_usize_dec_lt(v_i_1237_, v_sz_1236_);
if (v___x_1240_ == 0)
{
lean_dec_ref(v___x_1233_);
lean_dec_ref(v___x_1231_);
return v_b_1238_;
}
else
{
lean_object* v_snd_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1259_; 
v_snd_1241_ = lean_ctor_get(v_b_1238_, 1);
v_isSharedCheck_1259_ = !lean_is_exclusive(v_b_1238_);
if (v_isSharedCheck_1259_ == 0)
{
lean_object* v_unused_1260_; 
v_unused_1260_ = lean_ctor_get(v_b_1238_, 0);
lean_dec(v_unused_1260_);
v___x_1243_ = v_b_1238_;
v_isShared_1244_ = v_isSharedCheck_1259_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_snd_1241_);
lean_dec(v_b_1238_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1259_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v_a_1245_; lean_object* v_msg_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; uint8_t v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1254_; 
v_a_1245_ = lean_array_uget_borrowed(v_as_1235_, v_i_1237_);
v_msg_1246_ = lean_ctor_get(v_a_1245_, 1);
v___x_1247_ = lean_box(0);
lean_inc_ref(v___x_1231_);
v___x_1248_ = l_Lean_FileMap_toPosition(v___x_1231_, v___x_1232_);
v___x_1249_ = 0;
v___x_1250_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_1246_);
lean_inc_ref(v___x_1233_);
v___x_1251_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1251_, 0, v___x_1233_);
lean_ctor_set(v___x_1251_, 1, v___x_1248_);
lean_ctor_set(v___x_1251_, 2, v___x_1247_);
lean_ctor_set(v___x_1251_, 3, v___x_1250_);
lean_ctor_set(v___x_1251_, 4, v_msg_1246_);
lean_ctor_set_uint8(v___x_1251_, sizeof(void*)*5, v_val_1234_);
lean_ctor_set_uint8(v___x_1251_, sizeof(void*)*5 + 1, v___x_1249_);
lean_ctor_set_uint8(v___x_1251_, sizeof(void*)*5 + 2, v_val_1234_);
v___x_1252_ = l_Lean_MessageLog_add(v___x_1251_, v_snd_1241_);
if (v_isShared_1244_ == 0)
{
lean_ctor_set(v___x_1243_, 1, v___x_1252_);
lean_ctor_set(v___x_1243_, 0, v___x_1247_);
v___x_1254_ = v___x_1243_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___x_1247_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v___x_1252_);
v___x_1254_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
size_t v___x_1255_; size_t v___x_1256_; 
v___x_1255_ = ((size_t)1ULL);
v___x_1256_ = lean_usize_add(v_i_1237_, v___x_1255_);
v_i_1237_ = v___x_1256_;
v_b_1238_ = v___x_1254_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3_spec__5___boxed(lean_object* v___x_1261_, lean_object* v___x_1262_, lean_object* v___x_1263_, lean_object* v_val_1264_, lean_object* v_as_1265_, lean_object* v_sz_1266_, lean_object* v_i_1267_, lean_object* v_b_1268_, lean_object* v___y_1269_){
_start:
{
uint8_t v_val_49009__boxed_1270_; size_t v_sz_boxed_1271_; size_t v_i_boxed_1272_; lean_object* v_res_1273_; 
v_val_49009__boxed_1270_ = lean_unbox(v_val_1264_);
v_sz_boxed_1271_ = lean_unbox_usize(v_sz_1266_);
lean_dec(v_sz_1266_);
v_i_boxed_1272_ = lean_unbox_usize(v_i_1267_);
lean_dec(v_i_1267_);
v_res_1273_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3_spec__5(v___x_1261_, v___x_1262_, v___x_1263_, v_val_49009__boxed_1270_, v_as_1265_, v_sz_boxed_1271_, v_i_boxed_1272_, v_b_1268_);
lean_dec_ref(v_as_1265_);
lean_dec(v___x_1262_);
return v_res_1273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3(lean_object* v___x_1274_, lean_object* v___x_1275_, lean_object* v___x_1276_, uint8_t v_val_1277_, lean_object* v_as_1278_, size_t v_sz_1279_, size_t v_i_1280_, lean_object* v_b_1281_){
_start:
{
uint8_t v___x_1283_; 
v___x_1283_ = lean_usize_dec_lt(v_i_1280_, v_sz_1279_);
if (v___x_1283_ == 0)
{
lean_dec_ref(v___x_1276_);
lean_dec_ref(v___x_1274_);
return v_b_1281_;
}
else
{
lean_object* v_snd_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1302_; 
v_snd_1284_ = lean_ctor_get(v_b_1281_, 1);
v_isSharedCheck_1302_ = !lean_is_exclusive(v_b_1281_);
if (v_isSharedCheck_1302_ == 0)
{
lean_object* v_unused_1303_; 
v_unused_1303_ = lean_ctor_get(v_b_1281_, 0);
lean_dec(v_unused_1303_);
v___x_1286_ = v_b_1281_;
v_isShared_1287_ = v_isSharedCheck_1302_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_snd_1284_);
lean_dec(v_b_1281_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1302_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v_a_1288_; lean_object* v_msg_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; uint8_t v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1297_; 
v_a_1288_ = lean_array_uget_borrowed(v_as_1278_, v_i_1280_);
v_msg_1289_ = lean_ctor_get(v_a_1288_, 1);
v___x_1290_ = lean_box(0);
lean_inc_ref(v___x_1274_);
v___x_1291_ = l_Lean_FileMap_toPosition(v___x_1274_, v___x_1275_);
v___x_1292_ = 0;
v___x_1293_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_1289_);
lean_inc_ref(v___x_1276_);
v___x_1294_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1294_, 0, v___x_1276_);
lean_ctor_set(v___x_1294_, 1, v___x_1291_);
lean_ctor_set(v___x_1294_, 2, v___x_1290_);
lean_ctor_set(v___x_1294_, 3, v___x_1293_);
lean_ctor_set(v___x_1294_, 4, v_msg_1289_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*5, v_val_1277_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*5 + 1, v___x_1292_);
lean_ctor_set_uint8(v___x_1294_, sizeof(void*)*5 + 2, v_val_1277_);
v___x_1295_ = l_Lean_MessageLog_add(v___x_1294_, v_snd_1284_);
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 1, v___x_1295_);
lean_ctor_set(v___x_1286_, 0, v___x_1290_);
v___x_1297_ = v___x_1286_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v___x_1290_);
lean_ctor_set(v_reuseFailAlloc_1301_, 1, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
size_t v___x_1298_; size_t v___x_1299_; lean_object* v___x_1300_; 
v___x_1298_ = ((size_t)1ULL);
v___x_1299_ = lean_usize_add(v_i_1280_, v___x_1298_);
v___x_1300_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3_spec__5(v___x_1274_, v___x_1275_, v___x_1276_, v_val_1277_, v_as_1278_, v_sz_1279_, v___x_1299_, v___x_1297_);
return v___x_1300_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3___boxed(lean_object* v___x_1304_, lean_object* v___x_1305_, lean_object* v___x_1306_, lean_object* v_val_1307_, lean_object* v_as_1308_, lean_object* v_sz_1309_, lean_object* v_i_1310_, lean_object* v_b_1311_, lean_object* v___y_1312_){
_start:
{
uint8_t v_val_49061__boxed_1313_; size_t v_sz_boxed_1314_; size_t v_i_boxed_1315_; lean_object* v_res_1316_; 
v_val_49061__boxed_1313_ = lean_unbox(v_val_1307_);
v_sz_boxed_1314_ = lean_unbox_usize(v_sz_1309_);
lean_dec(v_sz_1309_);
v_i_boxed_1315_ = lean_unbox_usize(v_i_1310_);
lean_dec(v_i_1310_);
v_res_1316_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3(v___x_1304_, v___x_1305_, v___x_1306_, v_val_49061__boxed_1313_, v_as_1308_, v_sz_boxed_1314_, v_i_boxed_1315_, v_b_1311_);
lean_dec_ref(v_as_1308_);
lean_dec(v___x_1305_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1(lean_object* v___x_1317_, lean_object* v___x_1318_, lean_object* v___x_1319_, uint8_t v_val_1320_, lean_object* v_inh_1321_, lean_object* v_n_1322_, lean_object* v_b_1323_){
_start:
{
if (lean_obj_tag(v_n_1322_) == 0)
{
lean_object* v_cs_1325_; lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1340_; 
v_cs_1325_ = lean_ctor_get(v_n_1322_, 0);
v_isSharedCheck_1340_ = !lean_is_exclusive(v_n_1322_);
if (v_isSharedCheck_1340_ == 0)
{
v___x_1327_ = v_n_1322_;
v_isShared_1328_ = v_isSharedCheck_1340_;
goto v_resetjp_1326_;
}
else
{
lean_inc(v_cs_1325_);
lean_dec(v_n_1322_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1340_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1329_; lean_object* v___x_1330_; size_t v_sz_1331_; size_t v___x_1332_; lean_object* v___x_1333_; lean_object* v_fst_1334_; 
v___x_1329_ = lean_box(0);
v___x_1330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1329_);
lean_ctor_set(v___x_1330_, 1, v_b_1323_);
v_sz_1331_ = lean_array_size(v_cs_1325_);
v___x_1332_ = ((size_t)0ULL);
v___x_1333_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__2(v___x_1317_, v___x_1318_, v___x_1319_, v_val_1320_, v_inh_1321_, v_cs_1325_, v_sz_1331_, v___x_1332_, v___x_1330_);
lean_dec_ref(v_cs_1325_);
v_fst_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_fst_1334_);
if (lean_obj_tag(v_fst_1334_) == 0)
{
lean_object* v_snd_1335_; lean_object* v___x_1337_; 
v_snd_1335_ = lean_ctor_get(v___x_1333_, 1);
lean_inc(v_snd_1335_);
lean_dec_ref(v___x_1333_);
if (v_isShared_1328_ == 0)
{
lean_ctor_set_tag(v___x_1327_, 1);
lean_ctor_set(v___x_1327_, 0, v_snd_1335_);
v___x_1337_ = v___x_1327_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v_snd_1335_);
v___x_1337_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
return v___x_1337_;
}
}
else
{
lean_object* v_val_1339_; 
lean_dec_ref(v___x_1333_);
lean_del_object(v___x_1327_);
v_val_1339_ = lean_ctor_get(v_fst_1334_, 0);
lean_inc(v_val_1339_);
lean_dec_ref(v_fst_1334_);
return v_val_1339_;
}
}
}
else
{
lean_object* v_vs_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1356_; 
v_vs_1341_ = lean_ctor_get(v_n_1322_, 0);
v_isSharedCheck_1356_ = !lean_is_exclusive(v_n_1322_);
if (v_isSharedCheck_1356_ == 0)
{
v___x_1343_ = v_n_1322_;
v_isShared_1344_ = v_isSharedCheck_1356_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_vs_1341_);
lean_dec(v_n_1322_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1356_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v___x_1345_; lean_object* v___x_1346_; size_t v_sz_1347_; size_t v___x_1348_; lean_object* v___x_1349_; lean_object* v_fst_1350_; 
v___x_1345_ = lean_box(0);
v___x_1346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1346_, 0, v___x_1345_);
lean_ctor_set(v___x_1346_, 1, v_b_1323_);
v_sz_1347_ = lean_array_size(v_vs_1341_);
v___x_1348_ = ((size_t)0ULL);
v___x_1349_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__3(v___x_1317_, v___x_1318_, v___x_1319_, v_val_1320_, v_vs_1341_, v_sz_1347_, v___x_1348_, v___x_1346_);
lean_dec_ref(v_vs_1341_);
v_fst_1350_ = lean_ctor_get(v___x_1349_, 0);
lean_inc(v_fst_1350_);
if (lean_obj_tag(v_fst_1350_) == 0)
{
lean_object* v_snd_1351_; lean_object* v___x_1353_; 
v_snd_1351_ = lean_ctor_get(v___x_1349_, 1);
lean_inc(v_snd_1351_);
lean_dec_ref(v___x_1349_);
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 0, v_snd_1351_);
v___x_1353_ = v___x_1343_;
goto v_reusejp_1352_;
}
else
{
lean_object* v_reuseFailAlloc_1354_; 
v_reuseFailAlloc_1354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1354_, 0, v_snd_1351_);
v___x_1353_ = v_reuseFailAlloc_1354_;
goto v_reusejp_1352_;
}
v_reusejp_1352_:
{
return v___x_1353_;
}
}
else
{
lean_object* v_val_1355_; 
lean_dec_ref(v___x_1349_);
lean_del_object(v___x_1343_);
v_val_1355_ = lean_ctor_get(v_fst_1350_, 0);
lean_inc(v_val_1355_);
lean_dec_ref(v_fst_1350_);
return v_val_1355_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__2(lean_object* v___x_1357_, lean_object* v___x_1358_, lean_object* v___x_1359_, uint8_t v_val_1360_, lean_object* v_inh_1361_, lean_object* v_as_1362_, size_t v_sz_1363_, size_t v_i_1364_, lean_object* v_b_1365_){
_start:
{
uint8_t v___x_1367_; 
v___x_1367_ = lean_usize_dec_lt(v_i_1364_, v_sz_1363_);
if (v___x_1367_ == 0)
{
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1357_);
return v_b_1365_;
}
else
{
lean_object* v_snd_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1386_; 
v_snd_1368_ = lean_ctor_get(v_b_1365_, 1);
v_isSharedCheck_1386_ = !lean_is_exclusive(v_b_1365_);
if (v_isSharedCheck_1386_ == 0)
{
lean_object* v_unused_1387_; 
v_unused_1387_ = lean_ctor_get(v_b_1365_, 0);
lean_dec(v_unused_1387_);
v___x_1370_ = v_b_1365_;
v_isShared_1371_ = v_isSharedCheck_1386_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_snd_1368_);
lean_dec(v_b_1365_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1386_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v_a_1372_; lean_object* v___x_1373_; 
v_a_1372_ = lean_array_uget_borrowed(v_as_1362_, v_i_1364_);
lean_inc(v_snd_1368_);
lean_inc(v_a_1372_);
lean_inc_ref(v___x_1359_);
lean_inc_ref(v___x_1357_);
v___x_1373_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1(v___x_1357_, v___x_1358_, v___x_1359_, v_val_1360_, v_inh_1361_, v_a_1372_, v_snd_1368_);
if (lean_obj_tag(v___x_1373_) == 0)
{
lean_object* v___x_1374_; lean_object* v___x_1376_; 
lean_dec_ref(v___x_1359_);
lean_dec_ref(v___x_1357_);
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v___x_1373_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 0, v___x_1374_);
v___x_1376_ = v___x_1370_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1374_);
lean_ctor_set(v_reuseFailAlloc_1377_, 1, v_snd_1368_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
else
{
lean_object* v_a_1378_; lean_object* v___x_1379_; lean_object* v___x_1381_; 
lean_dec(v_snd_1368_);
v_a_1378_ = lean_ctor_get(v___x_1373_, 0);
lean_inc(v_a_1378_);
lean_dec_ref(v___x_1373_);
v___x_1379_ = lean_box(0);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 1, v_a_1378_);
lean_ctor_set(v___x_1370_, 0, v___x_1379_);
v___x_1381_ = v___x_1370_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v___x_1379_);
lean_ctor_set(v_reuseFailAlloc_1385_, 1, v_a_1378_);
v___x_1381_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
size_t v___x_1382_; size_t v___x_1383_; 
v___x_1382_ = ((size_t)1ULL);
v___x_1383_ = lean_usize_add(v_i_1364_, v___x_1382_);
v_i_1364_ = v___x_1383_;
v_b_1365_ = v___x_1381_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__2___boxed(lean_object* v___x_1388_, lean_object* v___x_1389_, lean_object* v___x_1390_, lean_object* v_val_1391_, lean_object* v_inh_1392_, lean_object* v_as_1393_, lean_object* v_sz_1394_, lean_object* v_i_1395_, lean_object* v_b_1396_, lean_object* v___y_1397_){
_start:
{
uint8_t v_val_49112__boxed_1398_; size_t v_sz_boxed_1399_; size_t v_i_boxed_1400_; lean_object* v_res_1401_; 
v_val_49112__boxed_1398_ = lean_unbox(v_val_1391_);
v_sz_boxed_1399_ = lean_unbox_usize(v_sz_1394_);
lean_dec(v_sz_1394_);
v_i_boxed_1400_ = lean_unbox_usize(v_i_1395_);
lean_dec(v_i_1395_);
v_res_1401_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1_spec__2(v___x_1388_, v___x_1389_, v___x_1390_, v_val_49112__boxed_1398_, v_inh_1392_, v_as_1393_, v_sz_boxed_1399_, v_i_boxed_1400_, v_b_1396_);
lean_dec_ref(v_as_1393_);
lean_dec_ref(v_inh_1392_);
lean_dec(v___x_1389_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1___boxed(lean_object* v___x_1402_, lean_object* v___x_1403_, lean_object* v___x_1404_, lean_object* v_val_1405_, lean_object* v_inh_1406_, lean_object* v_n_1407_, lean_object* v_b_1408_, lean_object* v___y_1409_){
_start:
{
uint8_t v_val_49128__boxed_1410_; lean_object* v_res_1411_; 
v_val_49128__boxed_1410_ = lean_unbox(v_val_1405_);
v_res_1411_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1(v___x_1402_, v___x_1403_, v___x_1404_, v_val_49128__boxed_1410_, v_inh_1406_, v_n_1407_, v_b_1408_);
lean_dec_ref(v_inh_1406_);
lean_dec(v___x_1403_);
return v_res_1411_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2_spec__5(lean_object* v___x_1412_, lean_object* v___x_1413_, lean_object* v___x_1414_, uint8_t v_val_1415_, lean_object* v_as_1416_, size_t v_sz_1417_, size_t v_i_1418_, lean_object* v_b_1419_){
_start:
{
uint8_t v___x_1421_; 
v___x_1421_ = lean_usize_dec_lt(v_i_1418_, v_sz_1417_);
if (v___x_1421_ == 0)
{
lean_dec_ref(v___x_1414_);
lean_dec_ref(v___x_1412_);
return v_b_1419_;
}
else
{
lean_object* v_snd_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1440_; 
v_snd_1422_ = lean_ctor_get(v_b_1419_, 1);
v_isSharedCheck_1440_ = !lean_is_exclusive(v_b_1419_);
if (v_isSharedCheck_1440_ == 0)
{
lean_object* v_unused_1441_; 
v_unused_1441_ = lean_ctor_get(v_b_1419_, 0);
lean_dec(v_unused_1441_);
v___x_1424_ = v_b_1419_;
v_isShared_1425_ = v_isSharedCheck_1440_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_snd_1422_);
lean_dec(v_b_1419_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1440_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v_a_1426_; lean_object* v_msg_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; uint8_t v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1435_; 
v_a_1426_ = lean_array_uget_borrowed(v_as_1416_, v_i_1418_);
v_msg_1427_ = lean_ctor_get(v_a_1426_, 1);
v___x_1428_ = lean_box(0);
lean_inc_ref(v___x_1412_);
v___x_1429_ = l_Lean_FileMap_toPosition(v___x_1412_, v___x_1413_);
v___x_1430_ = 0;
v___x_1431_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_1427_);
lean_inc_ref(v___x_1414_);
v___x_1432_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1432_, 0, v___x_1414_);
lean_ctor_set(v___x_1432_, 1, v___x_1429_);
lean_ctor_set(v___x_1432_, 2, v___x_1428_);
lean_ctor_set(v___x_1432_, 3, v___x_1431_);
lean_ctor_set(v___x_1432_, 4, v_msg_1427_);
lean_ctor_set_uint8(v___x_1432_, sizeof(void*)*5, v_val_1415_);
lean_ctor_set_uint8(v___x_1432_, sizeof(void*)*5 + 1, v___x_1430_);
lean_ctor_set_uint8(v___x_1432_, sizeof(void*)*5 + 2, v_val_1415_);
v___x_1433_ = l_Lean_MessageLog_add(v___x_1432_, v_snd_1422_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 1, v___x_1433_);
lean_ctor_set(v___x_1424_, 0, v___x_1428_);
v___x_1435_ = v___x_1424_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v___x_1428_);
lean_ctor_set(v_reuseFailAlloc_1439_, 1, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
size_t v___x_1436_; size_t v___x_1437_; 
v___x_1436_ = ((size_t)1ULL);
v___x_1437_ = lean_usize_add(v_i_1418_, v___x_1436_);
v_i_1418_ = v___x_1437_;
v_b_1419_ = v___x_1435_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2_spec__5___boxed(lean_object* v___x_1442_, lean_object* v___x_1443_, lean_object* v___x_1444_, lean_object* v_val_1445_, lean_object* v_as_1446_, lean_object* v_sz_1447_, lean_object* v_i_1448_, lean_object* v_b_1449_, lean_object* v___y_1450_){
_start:
{
uint8_t v_val_49234__boxed_1451_; size_t v_sz_boxed_1452_; size_t v_i_boxed_1453_; lean_object* v_res_1454_; 
v_val_49234__boxed_1451_ = lean_unbox(v_val_1445_);
v_sz_boxed_1452_ = lean_unbox_usize(v_sz_1447_);
lean_dec(v_sz_1447_);
v_i_boxed_1453_ = lean_unbox_usize(v_i_1448_);
lean_dec(v_i_1448_);
v_res_1454_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2_spec__5(v___x_1442_, v___x_1443_, v___x_1444_, v_val_49234__boxed_1451_, v_as_1446_, v_sz_boxed_1452_, v_i_boxed_1453_, v_b_1449_);
lean_dec_ref(v_as_1446_);
lean_dec(v___x_1443_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2(lean_object* v___x_1455_, lean_object* v___x_1456_, lean_object* v___x_1457_, uint8_t v_val_1458_, lean_object* v_as_1459_, size_t v_sz_1460_, size_t v_i_1461_, lean_object* v_b_1462_){
_start:
{
uint8_t v___x_1464_; 
v___x_1464_ = lean_usize_dec_lt(v_i_1461_, v_sz_1460_);
if (v___x_1464_ == 0)
{
lean_dec_ref(v___x_1457_);
lean_dec_ref(v___x_1455_);
return v_b_1462_;
}
else
{
lean_object* v_snd_1465_; lean_object* v___x_1467_; uint8_t v_isShared_1468_; uint8_t v_isSharedCheck_1483_; 
v_snd_1465_ = lean_ctor_get(v_b_1462_, 1);
v_isSharedCheck_1483_ = !lean_is_exclusive(v_b_1462_);
if (v_isSharedCheck_1483_ == 0)
{
lean_object* v_unused_1484_; 
v_unused_1484_ = lean_ctor_get(v_b_1462_, 0);
lean_dec(v_unused_1484_);
v___x_1467_ = v_b_1462_;
v_isShared_1468_ = v_isSharedCheck_1483_;
goto v_resetjp_1466_;
}
else
{
lean_inc(v_snd_1465_);
lean_dec(v_b_1462_);
v___x_1467_ = lean_box(0);
v_isShared_1468_ = v_isSharedCheck_1483_;
goto v_resetjp_1466_;
}
v_resetjp_1466_:
{
lean_object* v_a_1469_; lean_object* v_msg_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; uint8_t v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1478_; 
v_a_1469_ = lean_array_uget_borrowed(v_as_1459_, v_i_1461_);
v_msg_1470_ = lean_ctor_get(v_a_1469_, 1);
v___x_1471_ = lean_box(0);
lean_inc_ref(v___x_1455_);
v___x_1472_ = l_Lean_FileMap_toPosition(v___x_1455_, v___x_1456_);
v___x_1473_ = 0;
v___x_1474_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_1470_);
lean_inc_ref(v___x_1457_);
v___x_1475_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1475_, 0, v___x_1457_);
lean_ctor_set(v___x_1475_, 1, v___x_1472_);
lean_ctor_set(v___x_1475_, 2, v___x_1471_);
lean_ctor_set(v___x_1475_, 3, v___x_1474_);
lean_ctor_set(v___x_1475_, 4, v_msg_1470_);
lean_ctor_set_uint8(v___x_1475_, sizeof(void*)*5, v_val_1458_);
lean_ctor_set_uint8(v___x_1475_, sizeof(void*)*5 + 1, v___x_1473_);
lean_ctor_set_uint8(v___x_1475_, sizeof(void*)*5 + 2, v_val_1458_);
v___x_1476_ = l_Lean_MessageLog_add(v___x_1475_, v_snd_1465_);
if (v_isShared_1468_ == 0)
{
lean_ctor_set(v___x_1467_, 1, v___x_1476_);
lean_ctor_set(v___x_1467_, 0, v___x_1471_);
v___x_1478_ = v___x_1467_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v___x_1471_);
lean_ctor_set(v_reuseFailAlloc_1482_, 1, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
size_t v___x_1479_; size_t v___x_1480_; lean_object* v___x_1481_; 
v___x_1479_ = ((size_t)1ULL);
v___x_1480_ = lean_usize_add(v_i_1461_, v___x_1479_);
v___x_1481_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2_spec__5(v___x_1455_, v___x_1456_, v___x_1457_, v_val_1458_, v_as_1459_, v_sz_1460_, v___x_1480_, v___x_1478_);
return v___x_1481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2___boxed(lean_object* v___x_1485_, lean_object* v___x_1486_, lean_object* v___x_1487_, lean_object* v_val_1488_, lean_object* v_as_1489_, lean_object* v_sz_1490_, lean_object* v_i_1491_, lean_object* v_b_1492_, lean_object* v___y_1493_){
_start:
{
uint8_t v_val_49286__boxed_1494_; size_t v_sz_boxed_1495_; size_t v_i_boxed_1496_; lean_object* v_res_1497_; 
v_val_49286__boxed_1494_ = lean_unbox(v_val_1488_);
v_sz_boxed_1495_ = lean_unbox_usize(v_sz_1490_);
lean_dec(v_sz_1490_);
v_i_boxed_1496_ = lean_unbox_usize(v_i_1491_);
lean_dec(v_i_1491_);
v_res_1497_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2(v___x_1485_, v___x_1486_, v___x_1487_, v_val_49286__boxed_1494_, v_as_1489_, v_sz_boxed_1495_, v_i_boxed_1496_, v_b_1492_);
lean_dec_ref(v_as_1489_);
lean_dec(v___x_1486_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1(lean_object* v___x_1498_, lean_object* v___x_1499_, lean_object* v___x_1500_, uint8_t v_val_1501_, lean_object* v_t_1502_, lean_object* v_init_1503_){
_start:
{
lean_object* v_root_1505_; lean_object* v_tail_1506_; lean_object* v___x_1507_; 
v_root_1505_ = lean_ctor_get(v_t_1502_, 0);
lean_inc_ref(v_root_1505_);
v_tail_1506_ = lean_ctor_get(v_t_1502_, 1);
lean_inc_ref(v_tail_1506_);
lean_dec_ref(v_t_1502_);
lean_inc_ref(v_init_1503_);
lean_inc_ref(v___x_1500_);
lean_inc_ref(v___x_1498_);
v___x_1507_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__1(v___x_1498_, v___x_1499_, v___x_1500_, v_val_1501_, v_init_1503_, v_root_1505_, v_init_1503_);
lean_dec_ref(v_init_1503_);
if (lean_obj_tag(v___x_1507_) == 0)
{
lean_object* v_a_1508_; 
lean_dec_ref(v_tail_1506_);
lean_dec_ref(v___x_1500_);
lean_dec_ref(v___x_1498_);
v_a_1508_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_a_1508_);
lean_dec_ref(v___x_1507_);
return v_a_1508_;
}
else
{
lean_object* v_a_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; size_t v_sz_1512_; size_t v___x_1513_; lean_object* v___x_1514_; lean_object* v_fst_1515_; 
v_a_1509_ = lean_ctor_get(v___x_1507_, 0);
lean_inc(v_a_1509_);
lean_dec_ref(v___x_1507_);
v___x_1510_ = lean_box(0);
v___x_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1510_);
lean_ctor_set(v___x_1511_, 1, v_a_1509_);
v_sz_1512_ = lean_array_size(v_tail_1506_);
v___x_1513_ = ((size_t)0ULL);
v___x_1514_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1_spec__2(v___x_1498_, v___x_1499_, v___x_1500_, v_val_1501_, v_tail_1506_, v_sz_1512_, v___x_1513_, v___x_1511_);
lean_dec_ref(v_tail_1506_);
v_fst_1515_ = lean_ctor_get(v___x_1514_, 0);
lean_inc(v_fst_1515_);
if (lean_obj_tag(v_fst_1515_) == 0)
{
lean_object* v_snd_1516_; 
v_snd_1516_ = lean_ctor_get(v___x_1514_, 1);
lean_inc(v_snd_1516_);
lean_dec_ref(v___x_1514_);
return v_snd_1516_;
}
else
{
lean_object* v_val_1517_; 
lean_dec_ref(v___x_1514_);
v_val_1517_ = lean_ctor_get(v_fst_1515_, 0);
lean_inc(v_val_1517_);
lean_dec_ref(v_fst_1515_);
return v_val_1517_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1___boxed(lean_object* v___x_1518_, lean_object* v___x_1519_, lean_object* v___x_1520_, lean_object* v_val_1521_, lean_object* v_t_1522_, lean_object* v_init_1523_, lean_object* v___y_1524_){
_start:
{
uint8_t v_val_49337__boxed_1525_; lean_object* v_res_1526_; 
v_val_49337__boxed_1525_ = lean_unbox(v_val_1521_);
v_res_1526_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1(v___x_1518_, v___x_1519_, v___x_1520_, v_val_49337__boxed_1525_, v_t_1522_, v_init_1523_);
lean_dec(v___x_1519_);
return v_res_1526_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0(void){
_start:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; 
v___x_1527_ = lean_unsigned_to_nat(1u);
v___x_1528_ = l_Lean_firstFrontendMacroScope;
v___x_1529_ = lean_nat_add(v___x_1528_, v___x_1527_);
return v___x_1529_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__4(void){
_start:
{
lean_object* v___x_1536_; 
v___x_1536_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_box(0), lean_box(0));
return v___x_1536_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5(void){
_start:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1537_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__4);
v___x_1538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1538_, 0, v___x_1537_);
return v___x_1538_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__6(void){
_start:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1539_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5);
v___x_1540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
lean_ctor_set(v___x_1540_, 1, v___x_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5(lean_object* v___x_1541_, lean_object* v___x_1542_, lean_object* v___x_1543_, size_t v___x_1544_, uint8_t v___x_1545_, lean_object* v_env_1546_, lean_object* v___x_1547_, lean_object* v___x_1548_, lean_object* v_a_1549_, lean_object* v_opts_1550_, lean_object* v___x_1551_, lean_object* v_pos_1552_, uint8_t v_val_1553_, lean_object* v___x_1554_, lean_object* v___x_1555_, lean_object* v___x_1556_, lean_object* v___x_1557_, uint8_t v___x_1558_, lean_object* v_x_1559_){
_start:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v_toProcessingContext_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1647_; 
v___x_1561_ = l_Lean_firstFrontendMacroScope;
v___x_1562_ = lean_unsigned_to_nat(1u);
v___x_1563_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0);
v___x_1564_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3));
v___x_1565_ = lean_box(0);
lean_inc(v___x_1541_);
v___x_1566_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1566_, 0, v___x_1541_);
lean_ctor_set(v___x_1566_, 1, v___x_1562_);
lean_ctor_set(v___x_1566_, 2, v___x_1565_);
v___x_1567_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__5);
v___x_1568_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__6, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__6_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__6);
v___x_1569_ = lean_mk_empty_array_with_capacity(v___x_1542_);
lean_inc_ref(v___x_1569_);
v___x_1570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1570_, 0, v___x_1569_);
lean_inc_n(v___x_1543_, 2);
v___x_1571_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1571_, 0, v___x_1570_);
lean_ctor_set(v___x_1571_, 1, v___x_1569_);
lean_ctor_set(v___x_1571_, 2, v___x_1543_);
lean_ctor_set(v___x_1571_, 3, v___x_1543_);
lean_ctor_set_usize(v___x_1571_, 4, v___x_1544_);
v___x_1572_ = l_Lean_NameSet_empty;
lean_inc_ref_n(v___x_1571_, 2);
v___x_1573_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1573_, 0, v___x_1571_);
lean_ctor_set(v___x_1573_, 1, v___x_1571_);
lean_ctor_set(v___x_1573_, 2, v___x_1572_);
v___x_1574_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1574_, 0, v___x_1567_);
lean_ctor_set(v___x_1574_, 1, v___x_1567_);
lean_ctor_set(v___x_1574_, 2, v___x_1571_);
lean_ctor_set_uint8(v___x_1574_, sizeof(void*)*3, v___x_1545_);
v___x_1575_ = lean_mk_empty_array_with_capacity(v___x_1543_);
lean_inc_ref(v___x_1575_);
lean_inc_ref(v___x_1547_);
v___x_1576_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_1576_, 0, v_env_1546_);
lean_ctor_set(v___x_1576_, 1, v___x_1563_);
lean_ctor_set(v___x_1576_, 2, v___x_1564_);
lean_ctor_set(v___x_1576_, 3, v___x_1566_);
lean_ctor_set(v___x_1576_, 4, v___x_1547_);
lean_ctor_set(v___x_1576_, 5, v___x_1568_);
lean_ctor_set(v___x_1576_, 6, v___x_1573_);
lean_ctor_set(v___x_1576_, 7, v___x_1574_);
lean_ctor_set(v___x_1576_, 8, v___x_1575_);
v___x_1577_ = lean_st_mk_ref(v___x_1576_);
v___x_1578_ = lean_st_ref_get(v___x_1548_);
v___x_1579_ = lean_st_ref_get(v___x_1577_);
v_toProcessingContext_1580_ = lean_ctor_get(v_a_1549_, 0);
v_isSharedCheck_1647_ = !lean_is_exclusive(v_a_1549_);
if (v_isSharedCheck_1647_ == 0)
{
lean_object* v_unused_1648_; 
v_unused_1648_ = lean_ctor_get(v_a_1549_, 1);
lean_dec(v_unused_1648_);
v___x_1582_ = v_a_1549_;
v_isShared_1583_ = v_isSharedCheck_1647_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_toProcessingContext_1580_);
lean_dec(v_a_1549_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1647_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v_fileName_1584_; lean_object* v_fileMap_1585_; lean_object* v_env_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; lean_object* v_fileName_1592_; lean_object* v_fileMap_1593_; lean_object* v_currRecDepth_1594_; lean_object* v_ref_1595_; lean_object* v_currNamespace_1596_; lean_object* v_openDecls_1597_; lean_object* v_initHeartbeats_1598_; lean_object* v_maxHeartbeats_1599_; lean_object* v_quotContext_1600_; lean_object* v_currMacroScope_1601_; lean_object* v_cancelTk_x3f_1602_; uint8_t v_suppressElabErrors_1603_; lean_object* v_inheritedTraceOptions_1604_; lean_object* v___y_1605_; uint8_t v___y_1626_; uint8_t v___x_1646_; 
v_fileName_1584_ = lean_ctor_get(v_toProcessingContext_1580_, 1);
lean_inc_ref(v_fileName_1584_);
v_fileMap_1585_ = lean_ctor_get(v_toProcessingContext_1580_, 2);
lean_inc_ref(v_fileMap_1585_);
lean_dec_ref(v_toProcessingContext_1580_);
v_env_1586_ = lean_ctor_get(v___x_1579_, 0);
lean_inc_ref(v_env_1586_);
lean_dec(v___x_1579_);
v___x_1587_ = lean_box(0);
v___x_1588_ = l_Lean_Core_getMaxHeartbeats(v_opts_1550_);
v___x_1589_ = l_Lean_diagnostics;
v___x_1590_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_1550_, v___x_1589_);
v___x_1646_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_1586_);
lean_dec_ref(v_env_1586_);
if (v___x_1646_ == 0)
{
if (v___x_1590_ == 0)
{
v___y_1626_ = v___x_1558_;
goto v___jp_1625_;
}
else
{
v___y_1626_ = v___x_1646_;
goto v___jp_1625_;
}
}
else
{
v___y_1626_ = v___x_1590_;
goto v___jp_1625_;
}
v___jp_1591_:
{
lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; 
v___x_1606_ = l_Lean_maxRecDepth;
v___x_1607_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0(v_opts_1550_, v___x_1606_);
v___x_1608_ = lean_alloc_ctor(0, 14, 2);
lean_ctor_set(v___x_1608_, 0, v_fileName_1592_);
lean_ctor_set(v___x_1608_, 1, v_fileMap_1593_);
lean_ctor_set(v___x_1608_, 2, v_opts_1550_);
lean_ctor_set(v___x_1608_, 3, v_currRecDepth_1594_);
lean_ctor_set(v___x_1608_, 4, v___x_1607_);
lean_ctor_set(v___x_1608_, 5, v_ref_1595_);
lean_ctor_set(v___x_1608_, 6, v_currNamespace_1596_);
lean_ctor_set(v___x_1608_, 7, v_openDecls_1597_);
lean_ctor_set(v___x_1608_, 8, v_initHeartbeats_1598_);
lean_ctor_set(v___x_1608_, 9, v_maxHeartbeats_1599_);
lean_ctor_set(v___x_1608_, 10, v_quotContext_1600_);
lean_ctor_set(v___x_1608_, 11, v_currMacroScope_1601_);
lean_ctor_set(v___x_1608_, 12, v_cancelTk_x3f_1602_);
lean_ctor_set(v___x_1608_, 13, v_inheritedTraceOptions_1604_);
lean_ctor_set_uint8(v___x_1608_, sizeof(void*)*14, v___x_1590_);
lean_ctor_set_uint8(v___x_1608_, sizeof(void*)*14 + 1, v_suppressElabErrors_1603_);
v___x_1609_ = l_Lean_Language_SnapshotTree_trace(v___x_1551_, v___x_1608_, v___y_1605_);
lean_dec(v___y_1605_);
lean_dec_ref(v___x_1608_);
if (lean_obj_tag(v___x_1609_) == 0)
{
lean_object* v___x_1610_; lean_object* v_traceState_1611_; lean_object* v_traces_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1618_; 
lean_dec_ref(v___x_1609_);
lean_dec_ref(v___x_1556_);
v___x_1610_ = lean_st_ref_get(v___x_1577_);
lean_dec(v___x_1577_);
v_traceState_1611_ = lean_ctor_get(v___x_1610_, 4);
lean_inc_ref(v_traceState_1611_);
lean_dec(v___x_1610_);
v_traces_1612_ = lean_ctor_get(v_traceState_1611_, 0);
lean_inc_ref(v_traces_1612_);
lean_dec_ref(v_traceState_1611_);
v___x_1613_ = l_Lean_MessageLog_empty;
v___x_1614_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1(v_fileMap_1585_, v_pos_1552_, v_fileName_1584_, v_val_1553_, v_traces_1612_, v___x_1613_);
v___x_1615_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v___x_1614_);
v___x_1616_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1616_, 0, v___x_1554_);
lean_ctor_set(v___x_1616_, 1, v___x_1615_);
lean_ctor_set(v___x_1616_, 2, v___x_1555_);
lean_ctor_set(v___x_1616_, 3, v___x_1547_);
lean_ctor_set_uint8(v___x_1616_, sizeof(void*)*4, v_val_1553_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v___x_1575_);
lean_ctor_set(v___x_1582_, 0, v___x_1616_);
v___x_1618_ = v___x_1582_;
goto v_reusejp_1617_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v___x_1616_);
lean_ctor_set(v_reuseFailAlloc_1620_, 1, v___x_1575_);
v___x_1618_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1617_;
}
v_reusejp_1617_:
{
lean_object* v___x_1619_; 
v___x_1619_ = lean_task_pure(v___x_1618_);
return v___x_1619_;
}
}
else
{
lean_object* v___x_1622_; 
lean_dec_ref(v___x_1609_);
lean_dec_ref(v_fileMap_1585_);
lean_dec_ref(v_fileName_1584_);
lean_dec(v___x_1577_);
lean_dec(v___x_1555_);
lean_dec_ref(v___x_1554_);
lean_dec_ref(v___x_1547_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v___x_1575_);
lean_ctor_set(v___x_1582_, 0, v___x_1556_);
v___x_1622_ = v___x_1582_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v___x_1556_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v___x_1575_);
v___x_1622_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
lean_object* v___x_1623_; 
v___x_1623_ = lean_task_pure(v___x_1622_);
return v___x_1623_;
}
}
}
v___jp_1625_:
{
if (v___y_1626_ == 0)
{
lean_object* v___x_1627_; lean_object* v_env_1628_; lean_object* v_nextMacroScope_1629_; lean_object* v_ngen_1630_; lean_object* v_auxDeclNGen_1631_; lean_object* v_traceState_1632_; lean_object* v_messages_1633_; lean_object* v_infoState_1634_; lean_object* v_snapshotTasks_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1644_; 
v___x_1627_ = lean_st_ref_take(v___x_1577_);
v_env_1628_ = lean_ctor_get(v___x_1627_, 0);
v_nextMacroScope_1629_ = lean_ctor_get(v___x_1627_, 1);
v_ngen_1630_ = lean_ctor_get(v___x_1627_, 2);
v_auxDeclNGen_1631_ = lean_ctor_get(v___x_1627_, 3);
v_traceState_1632_ = lean_ctor_get(v___x_1627_, 4);
v_messages_1633_ = lean_ctor_get(v___x_1627_, 6);
v_infoState_1634_ = lean_ctor_get(v___x_1627_, 7);
v_snapshotTasks_1635_ = lean_ctor_get(v___x_1627_, 8);
v_isSharedCheck_1644_ = !lean_is_exclusive(v___x_1627_);
if (v_isSharedCheck_1644_ == 0)
{
lean_object* v_unused_1645_; 
v_unused_1645_ = lean_ctor_get(v___x_1627_, 5);
lean_dec(v_unused_1645_);
v___x_1637_ = v___x_1627_;
v_isShared_1638_ = v_isSharedCheck_1644_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_snapshotTasks_1635_);
lean_inc(v_infoState_1634_);
lean_inc(v_messages_1633_);
lean_inc(v_traceState_1632_);
lean_inc(v_auxDeclNGen_1631_);
lean_inc(v_ngen_1630_);
lean_inc(v_nextMacroScope_1629_);
lean_inc(v_env_1628_);
lean_dec(v___x_1627_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1644_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1639_; lean_object* v___x_1641_; 
v___x_1639_ = l_Lean_Kernel_enableDiag(v_env_1628_, v___x_1590_);
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 5, v___x_1568_);
lean_ctor_set(v___x_1637_, 0, v___x_1639_);
v___x_1641_ = v___x_1637_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v___x_1639_);
lean_ctor_set(v_reuseFailAlloc_1643_, 1, v_nextMacroScope_1629_);
lean_ctor_set(v_reuseFailAlloc_1643_, 2, v_ngen_1630_);
lean_ctor_set(v_reuseFailAlloc_1643_, 3, v_auxDeclNGen_1631_);
lean_ctor_set(v_reuseFailAlloc_1643_, 4, v_traceState_1632_);
lean_ctor_set(v_reuseFailAlloc_1643_, 5, v___x_1568_);
lean_ctor_set(v_reuseFailAlloc_1643_, 6, v_messages_1633_);
lean_ctor_set(v_reuseFailAlloc_1643_, 7, v_infoState_1634_);
lean_ctor_set(v_reuseFailAlloc_1643_, 8, v_snapshotTasks_1635_);
v___x_1641_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
lean_object* v___x_1642_; 
v___x_1642_ = lean_st_ref_set(v___x_1577_, v___x_1641_);
lean_inc(v___x_1577_);
lean_inc(v___x_1541_);
lean_inc(v___x_1543_);
lean_inc_ref(v_fileMap_1585_);
lean_inc_ref(v_fileName_1584_);
v_fileName_1592_ = v_fileName_1584_;
v_fileMap_1593_ = v_fileMap_1585_;
v_currRecDepth_1594_ = v___x_1543_;
v_ref_1595_ = v___x_1587_;
v_currNamespace_1596_ = v___x_1541_;
v_openDecls_1597_ = v___x_1565_;
v_initHeartbeats_1598_ = v___x_1543_;
v_maxHeartbeats_1599_ = v___x_1588_;
v_quotContext_1600_ = v___x_1541_;
v_currMacroScope_1601_ = v___x_1561_;
v_cancelTk_x3f_1602_ = v___x_1557_;
v_suppressElabErrors_1603_ = v_val_1553_;
v_inheritedTraceOptions_1604_ = v___x_1578_;
v___y_1605_ = v___x_1577_;
goto v___jp_1591_;
}
}
}
else
{
lean_inc(v___x_1577_);
lean_inc(v___x_1541_);
lean_inc(v___x_1543_);
lean_inc_ref(v_fileMap_1585_);
lean_inc_ref(v_fileName_1584_);
v_fileName_1592_ = v_fileName_1584_;
v_fileMap_1593_ = v_fileMap_1585_;
v_currRecDepth_1594_ = v___x_1543_;
v_ref_1595_ = v___x_1587_;
v_currNamespace_1596_ = v___x_1541_;
v_openDecls_1597_ = v___x_1565_;
v_initHeartbeats_1598_ = v___x_1543_;
v_maxHeartbeats_1599_ = v___x_1588_;
v_quotContext_1600_ = v___x_1541_;
v_currMacroScope_1601_ = v___x_1561_;
v_cancelTk_x3f_1602_ = v___x_1557_;
v_suppressElabErrors_1603_ = v_val_1553_;
v_inheritedTraceOptions_1604_ = v___x_1578_;
v___y_1605_ = v___x_1577_;
goto v___jp_1591_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed(lean_object** _args){
lean_object* v___x_1649_ = _args[0];
lean_object* v___x_1650_ = _args[1];
lean_object* v___x_1651_ = _args[2];
lean_object* v___x_1652_ = _args[3];
lean_object* v___x_1653_ = _args[4];
lean_object* v_env_1654_ = _args[5];
lean_object* v___x_1655_ = _args[6];
lean_object* v___x_1656_ = _args[7];
lean_object* v_a_1657_ = _args[8];
lean_object* v_opts_1658_ = _args[9];
lean_object* v___x_1659_ = _args[10];
lean_object* v_pos_1660_ = _args[11];
lean_object* v_val_1661_ = _args[12];
lean_object* v___x_1662_ = _args[13];
lean_object* v___x_1663_ = _args[14];
lean_object* v___x_1664_ = _args[15];
lean_object* v___x_1665_ = _args[16];
lean_object* v___x_1666_ = _args[17];
lean_object* v_x_1667_ = _args[18];
lean_object* v___y_1668_ = _args[19];
_start:
{
size_t v___x_49398__boxed_1669_; uint8_t v___x_49399__boxed_1670_; uint8_t v_val_49403__boxed_1671_; uint8_t v___x_49408__boxed_1672_; lean_object* v_res_1673_; 
v___x_49398__boxed_1669_ = lean_unbox_usize(v___x_1652_);
lean_dec(v___x_1652_);
v___x_49399__boxed_1670_ = lean_unbox(v___x_1653_);
v_val_49403__boxed_1671_ = lean_unbox(v_val_1661_);
v___x_49408__boxed_1672_ = lean_unbox(v___x_1666_);
v_res_1673_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5(v___x_1649_, v___x_1650_, v___x_1651_, v___x_49398__boxed_1669_, v___x_49399__boxed_1670_, v_env_1654_, v___x_1655_, v___x_1656_, v_a_1657_, v_opts_1658_, v___x_1659_, v_pos_1660_, v_val_49403__boxed_1671_, v___x_1662_, v___x_1663_, v___x_1664_, v___x_1665_, v___x_49408__boxed_1672_, v_x_1667_);
lean_dec(v_pos_1660_);
lean_dec(v___x_1656_);
lean_dec(v___x_1650_);
return v_res_1673_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__3(void){
_start:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; 
v___x_1679_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2));
v___x_1680_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_1681_ = l_Lean_Name_append(v___x_1680_, v___x_1679_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7(lean_object* v___x_1682_, lean_object* v___x_1683_, uint8_t v_val_1684_, lean_object* v_val_1685_, lean_object* v_val_1686_, lean_object* v___x_1687_, lean_object* v___x_1688_, uint8_t v___x_1689_, lean_object* v_a_1690_, lean_object* v_pos_1691_, lean_object* v_infoSt_1692_){
_start:
{
lean_object* v___y_1695_; lean_object* v_msgLog_1696_; lean_object* v___y_1702_; lean_object* v_trees_1741_; lean_object* v_size_1742_; lean_object* v___x_1743_; uint8_t v___x_1744_; 
v_trees_1741_ = lean_ctor_get(v_infoSt_1692_, 2);
lean_inc_ref(v_trees_1741_);
lean_dec_ref(v_infoSt_1692_);
v_size_1742_ = lean_ctor_get(v_trees_1741_, 2);
v___x_1743_ = l_Lean_Elab_instInhabitedInfoTree_default;
v___x_1744_ = lean_nat_dec_lt(v___x_1688_, v_size_1742_);
if (v___x_1744_ == 0)
{
lean_object* v___x_1745_; 
lean_dec_ref(v_trees_1741_);
v___x_1745_ = l_outOfBounds___redArg(v___x_1743_);
v___y_1702_ = v___x_1745_;
goto v___jp_1701_;
}
else
{
lean_object* v___x_1746_; 
v___x_1746_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1743_, v_trees_1741_, v___x_1688_);
v___y_1702_ = v___x_1746_;
goto v___jp_1701_;
}
v___jp_1694_:
{
lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1697_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_msgLog_1696_);
v___x_1698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1698_, 0, v___y_1695_);
v___x_1699_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1699_, 0, v___x_1682_);
lean_ctor_set(v___x_1699_, 1, v___x_1697_);
lean_ctor_set(v___x_1699_, 2, v___x_1698_);
lean_ctor_set(v___x_1699_, 3, v___x_1683_);
lean_ctor_set_uint8(v___x_1699_, sizeof(void*)*4, v_val_1684_);
v___x_1700_ = lean_io_promise_resolve(v___x_1699_, v_val_1685_);
return v___x_1700_;
}
v___jp_1701_:
{
lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v_scopes_1705_; lean_object* v___x_1706_; lean_object* v_opts_1707_; uint8_t v_hasTrace_1708_; lean_object* v___x_1709_; 
v___x_1703_ = l_Lean_inheritedTraceOptions;
v___x_1704_ = lean_st_ref_get(v___x_1703_);
v_scopes_1705_ = lean_ctor_get(v_val_1686_, 2);
v___x_1706_ = l_List_head_x21___redArg(v___x_1687_, v_scopes_1705_);
v_opts_1707_ = lean_ctor_get(v___x_1706_, 1);
lean_inc_ref(v_opts_1707_);
lean_dec(v___x_1706_);
v_hasTrace_1708_ = lean_ctor_get_uint8(v_opts_1707_, sizeof(void*)*1);
v___x_1709_ = l_Lean_MessageLog_empty;
if (v_hasTrace_1708_ == 0)
{
lean_dec_ref(v_opts_1707_);
lean_dec(v___x_1704_);
lean_dec_ref(v_a_1690_);
lean_dec(v___x_1688_);
v___y_1695_ = v___y_1702_;
v_msgLog_1696_ = v___x_1709_;
goto v___jp_1694_;
}
else
{
lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; uint8_t v___x_1713_; 
v___x_1710_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__2));
v___x_1711_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_1712_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___closed__3);
v___x_1713_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___x_1704_, v_opts_1707_, v___x_1712_);
lean_dec_ref(v_opts_1707_);
lean_dec(v___x_1704_);
if (v___x_1713_ == 0)
{
lean_dec_ref(v_a_1690_);
lean_dec(v___x_1688_);
v___y_1695_ = v___y_1702_;
v_msgLog_1696_ = v___x_1709_;
goto v___jp_1694_;
}
else
{
lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1714_ = lean_box(0);
lean_inc_ref(v___y_1702_);
v___x_1715_ = l_Lean_Elab_InfoTree_format(v___y_1702_, v___x_1714_);
if (lean_obj_tag(v___x_1715_) == 0)
{
lean_object* v_a_1716_; double v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v_toProcessingContext_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1739_; 
v_a_1716_ = lean_ctor_get(v___x_1715_, 0);
lean_inc(v_a_1716_);
lean_dec_ref(v___x_1715_);
v___x_1717_ = lean_float_of_nat(v___x_1688_);
v___x_1718_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_1719_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_1719_, 0, v___x_1710_);
lean_ctor_set(v___x_1719_, 1, v___x_1714_);
lean_ctor_set(v___x_1719_, 2, v___x_1718_);
lean_ctor_set_float(v___x_1719_, sizeof(void*)*3, v___x_1717_);
lean_ctor_set_float(v___x_1719_, sizeof(void*)*3 + 8, v___x_1717_);
lean_ctor_set_uint8(v___x_1719_, sizeof(void*)*3 + 16, v___x_1689_);
v_toProcessingContext_1720_ = lean_ctor_get(v_a_1690_, 0);
v_isSharedCheck_1739_ = !lean_is_exclusive(v_a_1690_);
if (v_isSharedCheck_1739_ == 0)
{
lean_object* v_unused_1740_; 
v_unused_1740_ = lean_ctor_get(v_a_1690_, 1);
lean_dec(v_unused_1740_);
v___x_1722_ = v_a_1690_;
v_isShared_1723_ = v_isSharedCheck_1739_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_toProcessingContext_1720_);
lean_dec(v_a_1690_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1739_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v_fileName_1724_; lean_object* v_fileMap_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1733_; 
v_fileName_1724_ = lean_ctor_get(v_toProcessingContext_1720_, 1);
lean_inc_ref(v_fileName_1724_);
v_fileMap_1725_ = lean_ctor_get(v_toProcessingContext_1720_, 2);
lean_inc_ref(v_fileMap_1725_);
lean_dec_ref(v_toProcessingContext_1720_);
v___x_1726_ = l_Lean_MessageData_nil;
v___x_1727_ = l_Lean_MessageData_ofFormat(v_a_1716_);
v___x_1728_ = lean_unsigned_to_nat(1u);
v___x_1729_ = lean_mk_empty_array_with_capacity(v___x_1728_);
v___x_1730_ = lean_array_push(v___x_1729_, v___x_1727_);
v___x_1731_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_1731_, 0, v___x_1719_);
lean_ctor_set(v___x_1731_, 1, v___x_1726_);
lean_ctor_set(v___x_1731_, 2, v___x_1730_);
if (v_isShared_1723_ == 0)
{
lean_ctor_set_tag(v___x_1722_, 8);
lean_ctor_set(v___x_1722_, 1, v___x_1731_);
lean_ctor_set(v___x_1722_, 0, v___x_1711_);
v___x_1733_ = v___x_1722_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1738_; 
v_reuseFailAlloc_1738_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1738_, 0, v___x_1711_);
lean_ctor_set(v_reuseFailAlloc_1738_, 1, v___x_1731_);
v___x_1733_ = v_reuseFailAlloc_1738_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
lean_object* v___x_1734_; uint8_t v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; 
v___x_1734_ = l_Lean_FileMap_toPosition(v_fileMap_1725_, v_pos_1691_);
v___x_1735_ = 0;
v___x_1736_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1736_, 0, v_fileName_1724_);
lean_ctor_set(v___x_1736_, 1, v___x_1734_);
lean_ctor_set(v___x_1736_, 2, v___x_1714_);
lean_ctor_set(v___x_1736_, 3, v___x_1718_);
lean_ctor_set(v___x_1736_, 4, v___x_1733_);
lean_ctor_set_uint8(v___x_1736_, sizeof(void*)*5, v_val_1684_);
lean_ctor_set_uint8(v___x_1736_, sizeof(void*)*5 + 1, v___x_1735_);
lean_ctor_set_uint8(v___x_1736_, sizeof(void*)*5 + 2, v_val_1684_);
v___x_1737_ = l_Lean_MessageLog_add(v___x_1736_, v___x_1709_);
v___y_1695_ = v___y_1702_;
v_msgLog_1696_ = v___x_1737_;
goto v___jp_1694_;
}
}
}
else
{
lean_dec_ref(v___x_1715_);
lean_dec_ref(v_a_1690_);
lean_dec(v___x_1688_);
v___y_1695_ = v___y_1702_;
v_msgLog_1696_ = v___x_1709_;
goto v___jp_1694_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___boxed(lean_object* v___x_1747_, lean_object* v___x_1748_, lean_object* v_val_1749_, lean_object* v_val_1750_, lean_object* v_val_1751_, lean_object* v___x_1752_, lean_object* v___x_1753_, lean_object* v___x_1754_, lean_object* v_a_1755_, lean_object* v_pos_1756_, lean_object* v_infoSt_1757_, lean_object* v___y_1758_){
_start:
{
uint8_t v_val_49603__boxed_1759_; uint8_t v___x_49608__boxed_1760_; lean_object* v_res_1761_; 
v_val_49603__boxed_1759_ = lean_unbox(v_val_1749_);
v___x_49608__boxed_1760_ = lean_unbox(v___x_1754_);
v_res_1761_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7(v___x_1747_, v___x_1748_, v_val_49603__boxed_1759_, v_val_1750_, v_val_1751_, v___x_1752_, v___x_1753_, v___x_49608__boxed_1760_, v_a_1755_, v_pos_1756_, v_infoSt_1757_);
lean_dec(v_pos_1756_);
lean_dec_ref(v_val_1751_);
lean_dec(v_val_1750_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg(lean_object* v_as_1763_, size_t v_i_1764_, size_t v_stop_1765_, lean_object* v_b_1766_){
_start:
{
uint8_t v___x_1768_; 
v___x_1768_ = lean_usize_dec_eq(v_i_1764_, v_stop_1765_);
if (v___x_1768_ == 0)
{
lean_object* v___x_1769_; lean_object* v___f_1770_; lean_object* v___x_1771_; size_t v___x_1772_; size_t v___x_1773_; 
v___x_1769_ = lean_array_uget_borrowed(v_as_1763_, v_i_1764_);
v___f_1770_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg___closed__0));
lean_inc(v___x_1769_);
v___x_1771_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___f_1770_, v___x_1769_);
v___x_1772_ = ((size_t)1ULL);
v___x_1773_ = lean_usize_add(v_i_1764_, v___x_1772_);
v_i_1764_ = v___x_1773_;
v_b_1766_ = v___x_1771_;
goto _start;
}
else
{
return v_b_1766_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg___boxed(lean_object* v_as_1775_, lean_object* v_i_1776_, lean_object* v_stop_1777_, lean_object* v_b_1778_, lean_object* v___y_1779_){
_start:
{
size_t v_i_boxed_1780_; size_t v_stop_boxed_1781_; lean_object* v_res_1782_; 
v_i_boxed_1780_ = lean_unbox_usize(v_i_1776_);
lean_dec(v_i_1776_);
v_stop_boxed_1781_ = lean_unbox_usize(v_stop_1777_);
lean_dec(v_stop_1777_);
v_res_1782_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg(v_as_1775_, v_i_boxed_1780_, v_stop_boxed_1781_, v_b_1778_);
lean_dec_ref(v_as_1775_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___boxed(lean_object* v_oldResult_1783_, lean_object* v_newParserState_1784_, lean_object* v_val_1785_, lean_object* v_sync_1786_, lean_object* v_val_1787_, lean_object* v_a_1788_, lean_object* v_oldNext_1789_, lean_object* v___y_1790_){
_start:
{
uint8_t v_sync_boxed_1791_; lean_object* v_res_1792_; 
v_sync_boxed_1791_ = lean_unbox(v_sync_1786_);
v_res_1792_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(v_oldResult_1783_, v_newParserState_1784_, v_val_1785_, v_sync_boxed_1791_, v_val_1787_, v_a_1788_, v_oldNext_1789_);
lean_dec_ref(v_a_1788_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3(lean_object* v_val_1793_, lean_object* v_newParserState_1794_, lean_object* v_val_1795_, uint8_t v_sync_1796_, lean_object* v_val_1797_, lean_object* v_a_1798_, lean_object* v_oldResult_1799_){
_start:
{
lean_object* v_task_1801_; lean_object* v___x_1802_; lean_object* v___f_1803_; lean_object* v___x_1804_; uint8_t v___x_1805_; lean_object* v___x_1806_; 
v_task_1801_ = lean_ctor_get(v_val_1793_, 3);
lean_inc_ref(v_task_1801_);
lean_dec_ref(v_val_1793_);
v___x_1802_ = lean_box(v_sync_1796_);
lean_inc_ref(v_a_1798_);
v___f_1803_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___boxed), 8, 6);
lean_closure_set(v___f_1803_, 0, v_oldResult_1799_);
lean_closure_set(v___f_1803_, 1, v_newParserState_1794_);
lean_closure_set(v___f_1803_, 2, v_val_1795_);
lean_closure_set(v___f_1803_, 3, v___x_1802_);
lean_closure_set(v___f_1803_, 4, v_val_1797_);
lean_closure_set(v___f_1803_, 5, v_a_1798_);
v___x_1804_ = lean_unsigned_to_nat(0u);
v___x_1805_ = 1;
v___x_1806_ = l_BaseIO_chainTask___redArg(v_task_1801_, v___f_1803_, v___x_1804_, v___x_1805_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3___boxed(lean_object* v_val_1807_, lean_object* v_newParserState_1808_, lean_object* v_val_1809_, lean_object* v_sync_1810_, lean_object* v_val_1811_, lean_object* v_a_1812_, lean_object* v_oldResult_1813_, lean_object* v___y_1814_){
_start:
{
uint8_t v_sync_boxed_1815_; lean_object* v_res_1816_; 
v_sync_boxed_1815_ = lean_unbox(v_sync_1810_);
v_res_1816_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3(v_val_1807_, v_newParserState_1808_, v_val_1809_, v_sync_boxed_1815_, v_val_1811_, v_a_1812_, v_oldResult_1813_);
lean_dec_ref(v_a_1812_);
return v_res_1816_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0(void){
_start:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; 
v___x_1818_ = l_Lean_Language_instInhabitedDynamicSnapshot;
v___x_1819_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_1818_);
return v___x_1819_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1(void){
_start:
{
lean_object* v___x_1820_; lean_object* v___x_1821_; 
v___x_1820_ = l_Lean_Language_instInhabitedSnapshotTree_default;
v___x_1821_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_1820_);
return v___x_1821_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2(void){
_start:
{
lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; 
v___x_1829_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__1));
v___x_1830_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_1831_ = l_Lean_Name_append(v___x_1830_, v___x_1829_);
return v___x_1831_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__3(void){
_start:
{
lean_object* v___x_1832_; 
v___x_1832_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray(lean_box(0), lean_box(0));
return v___x_1832_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4(void){
_start:
{
lean_object* v___x_1833_; lean_object* v___x_1834_; 
v___x_1833_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__3);
v___x_1834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1834_, 0, v___x_1833_);
return v___x_1834_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8(lean_object* v___x_1835_, lean_object* v_val_1836_, lean_object* v_fst_1837_, uint8_t v_val_1838_, lean_object* v_a_1839_, lean_object* v_snd_1840_, lean_object* v___x_1841_, uint8_t v___x_1842_, lean_object* v_fst_1843_, lean_object* v_val_1844_, lean_object* v_val_1845_, lean_object* v_val_1846_, lean_object* v_snd_1847_, lean_object* v_prom_1848_, lean_object* v___x_1849_, lean_object* v___f_1850_, lean_object* v___f_1851_, lean_object* v___f_1852_, lean_object* v_pos_1853_, lean_object* v_fst_1854_, lean_object* v_cmdState_1855_, lean_object* v_opts_1856_, lean_object* v___x_1857_, lean_object* v_old_x3f_1858_, lean_object* v_parseCancelTk_1859_, lean_object* v_next_x3f_1860_){
_start:
{
lean_object* v___y_1863_; lean_object* v_snapshotTasks_1864_; lean_object* v___y_1865_; lean_object* v___y_1866_; lean_object* v___y_1867_; lean_object* v___y_1868_; lean_object* v_traceTask_1869_; lean_object* v___y_1879_; lean_object* v___y_1880_; lean_object* v___y_1881_; lean_object* v___y_1882_; lean_object* v___y_1883_; lean_object* v___y_1884_; lean_object* v___y_1890_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1893_; size_t v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; lean_object* v___y_1900_; lean_object* v___y_1901_; lean_object* v___y_1902_; lean_object* v___y_1903_; lean_object* v___y_1904_; lean_object* v___y_1905_; lean_object* v_env_1906_; lean_object* v_messages_1907_; lean_object* v_scopes_1908_; lean_object* v_infoState_1909_; lean_object* v_traceState_1910_; lean_object* v_snapshotTasks_1911_; lean_object* v___y_1912_; lean_object* v___y_1913_; lean_object* v___y_1914_; lean_object* v___y_1915_; lean_object* v___y_1916_; lean_object* v___y_1917_; lean_object* v_reportedCmdState_1918_; lean_object* v___y_1953_; lean_object* v___y_1954_; lean_object* v___y_1955_; size_t v___y_1956_; lean_object* v___y_1957_; lean_object* v___y_1958_; lean_object* v___y_1959_; lean_object* v___y_1960_; lean_object* v___y_1961_; lean_object* v___y_1962_; lean_object* v___y_1963_; lean_object* v___y_1964_; lean_object* v___y_1965_; lean_object* v___y_1966_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___y_1969_; lean_object* v___y_1970_; lean_object* v___y_1971_; lean_object* v___y_1972_; lean_object* v___y_1973_; lean_object* v___y_1974_; lean_object* v_reportedCmdState_1975_; lean_object* v___y_1983_; lean_object* v___y_1984_; lean_object* v___y_1985_; size_t v___y_1986_; lean_object* v___y_1987_; lean_object* v___y_1988_; lean_object* v___y_1989_; lean_object* v___y_1990_; size_t v___y_1991_; lean_object* v___y_1992_; lean_object* v___y_1993_; lean_object* v___y_1994_; lean_object* v___y_1995_; lean_object* v___y_1996_; lean_object* v___y_1997_; lean_object* v___y_1998_; lean_object* v___y_1999_; lean_object* v___y_2000_; lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; lean_object* v___y_2038_; 
if (lean_obj_tag(v_next_x3f_1860_) == 0)
{
lean_object* v___x_2091_; 
lean_dec(v_parseCancelTk_1859_);
v___x_2091_ = lean_box(0);
v___y_2038_ = v___x_2091_;
goto v___jp_2037_;
}
else
{
lean_object* v_toProcessingContext_2092_; lean_object* v_val_2093_; lean_object* v_pos_2094_; lean_object* v_endPos_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2108_; 
v_toProcessingContext_2092_ = lean_ctor_get(v_a_1839_, 0);
lean_inc_ref(v_toProcessingContext_2092_);
v_val_2093_ = lean_ctor_get(v_next_x3f_1860_, 0);
v_pos_2094_ = lean_ctor_get(v_fst_1837_, 0);
v_endPos_2095_ = lean_ctor_get(v_toProcessingContext_2092_, 3);
v_isSharedCheck_2108_ = !lean_is_exclusive(v_toProcessingContext_2092_);
if (v_isSharedCheck_2108_ == 0)
{
lean_object* v_unused_2109_; lean_object* v_unused_2110_; lean_object* v_unused_2111_; 
v_unused_2109_ = lean_ctor_get(v_toProcessingContext_2092_, 2);
lean_dec(v_unused_2109_);
v_unused_2110_ = lean_ctor_get(v_toProcessingContext_2092_, 1);
lean_dec(v_unused_2110_);
v_unused_2111_ = lean_ctor_get(v_toProcessingContext_2092_, 0);
lean_dec(v_unused_2111_);
v___x_2097_ = v_toProcessingContext_2092_;
v_isShared_2098_ = v_isSharedCheck_2108_;
goto v_resetjp_2096_;
}
else
{
lean_inc(v_endPos_2095_);
lean_dec(v_toProcessingContext_2092_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2108_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2105_; 
v___x_2099_ = lean_box(0);
lean_inc(v_pos_2094_);
v___x_2100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2100_, 0, v_pos_2094_);
lean_ctor_set(v___x_2100_, 1, v_endPos_2095_);
v___x_2101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2100_);
v___x_2102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2102_, 0, v_parseCancelTk_1859_);
v___x_2103_ = l_IO_Promise_result_x21___redArg(v_val_2093_);
if (v_isShared_2098_ == 0)
{
lean_ctor_set(v___x_2097_, 3, v___x_2103_);
lean_ctor_set(v___x_2097_, 2, v___x_2102_);
lean_ctor_set(v___x_2097_, 1, v___x_2101_);
lean_ctor_set(v___x_2097_, 0, v___x_2099_);
v___x_2105_ = v___x_2097_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2107_; 
v_reuseFailAlloc_2107_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2107_, 0, v___x_2099_);
lean_ctor_set(v_reuseFailAlloc_2107_, 1, v___x_2101_);
lean_ctor_set(v_reuseFailAlloc_2107_, 2, v___x_2102_);
lean_ctor_set(v_reuseFailAlloc_2107_, 3, v___x_2103_);
v___x_2105_ = v_reuseFailAlloc_2107_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
lean_object* v___x_2106_; 
v___x_2106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2106_, 0, v___x_2105_);
v___y_2038_ = v___x_2106_;
goto v___jp_2037_;
}
}
}
v___jp_1862_:
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; 
v___x_1870_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1870_, 0, v___y_1868_);
lean_ctor_set(v___x_1870_, 1, v___x_1835_);
lean_ctor_set(v___x_1870_, 2, v___y_1867_);
lean_ctor_set(v___x_1870_, 3, v_traceTask_1869_);
v___x_1871_ = lean_array_push(v_snapshotTasks_1864_, v___x_1870_);
v___x_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___y_1865_);
lean_ctor_set(v___x_1872_, 1, v___x_1871_);
v___x_1873_ = lean_io_promise_resolve(v___x_1872_, v_val_1836_);
if (lean_obj_tag(v_next_x3f_1860_) == 1)
{
lean_object* v_val_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; 
v_val_1874_ = lean_ctor_get(v_next_x3f_1860_, 0);
lean_inc(v_val_1874_);
lean_dec_ref(v_next_x3f_1860_);
v___x_1875_ = lean_box(0);
lean_inc_ref(v_a_1839_);
v___x_1876_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_1875_, v_fst_1837_, v___y_1863_, v_val_1874_, v_val_1838_, v___y_1866_, v_a_1839_);
return v___x_1876_;
}
else
{
lean_object* v___x_1877_; 
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1863_);
lean_dec(v_next_x3f_1860_);
lean_dec_ref(v_fst_1837_);
v___x_1877_ = lean_box(0);
return v___x_1877_;
}
}
v___jp_1878_:
{
lean_object* v_snapshotTasks_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; 
v_snapshotTasks_1885_ = lean_ctor_get(v___y_1879_, 10);
lean_inc_ref(v_snapshotTasks_1885_);
v___x_1886_ = lean_mk_empty_array_with_capacity(v___y_1884_);
lean_dec(v___y_1884_);
lean_inc_ref(v___y_1880_);
v___x_1887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1887_, 0, v___y_1880_);
lean_ctor_set(v___x_1887_, 1, v___x_1886_);
v___x_1888_ = lean_task_pure(v___x_1887_);
v___y_1863_ = v___y_1879_;
v_snapshotTasks_1864_ = v_snapshotTasks_1885_;
v___y_1865_ = v___y_1880_;
v___y_1866_ = v___y_1881_;
v___y_1867_ = v___y_1882_;
v___y_1868_ = v___y_1883_;
v_traceTask_1869_ = v___x_1888_;
goto v___jp_1862_;
}
v___jp_1889_:
{
lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v_opts_1928_; uint8_t v_hasTrace_1929_; 
v___x_1919_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_messages_1907_);
v___x_1920_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1920_, 0, v___y_1903_);
lean_ctor_set(v___x_1920_, 1, v___x_1919_);
lean_ctor_set(v___x_1920_, 2, v___y_1900_);
lean_ctor_set(v___x_1920_, 3, v_traceState_1910_);
lean_ctor_set_uint8(v___x_1920_, sizeof(void*)*4, v_val_1838_);
v___x_1921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1921_, 0, v___x_1920_);
lean_ctor_set(v___x_1921_, 1, v_reportedCmdState_1918_);
v___x_1922_ = lean_io_promise_resolve(v___x_1921_, v_val_1845_);
v___x_1923_ = l_Lean_Elab_InfoState_substituteLazy(v_infoState_1909_);
lean_inc(v___y_1917_);
v___x_1924_ = l_BaseIO_chainTask___redArg(v___x_1923_, v___y_1915_, v___y_1917_, v___x_1842_);
v___x_1925_ = l_Lean_inheritedTraceOptions;
v___x_1926_ = lean_st_ref_get(v___x_1925_);
v___x_1927_ = l_List_head_x21___redArg(v___x_1849_, v_scopes_1908_);
lean_dec(v_scopes_1908_);
v_opts_1928_ = lean_ctor_get(v___x_1927_, 1);
lean_inc_ref(v_opts_1928_);
lean_dec(v___x_1927_);
v_hasTrace_1929_ = lean_ctor_get_uint8(v_opts_1928_, sizeof(void*)*1);
if (v_hasTrace_1929_ == 0)
{
lean_dec_ref(v_opts_1928_);
lean_dec(v___x_1926_);
lean_dec_ref(v___y_1914_);
lean_dec(v___y_1913_);
lean_dec_ref(v___y_1912_);
lean_dec_ref(v_snapshotTasks_1911_);
lean_dec_ref(v_env_1906_);
lean_dec(v___y_1899_);
lean_dec_ref(v___y_1898_);
lean_dec(v___y_1897_);
lean_dec(v___y_1896_);
lean_dec_ref(v___y_1895_);
lean_dec_ref(v___y_1893_);
lean_dec(v___y_1892_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v_pos_1853_);
lean_dec_ref(v___f_1852_);
lean_dec_ref(v___f_1851_);
lean_dec_ref(v___f_1850_);
lean_dec(v___x_1841_);
v___y_1879_ = v___y_1905_;
v___y_1880_ = v___y_1901_;
v___y_1881_ = v___y_1902_;
v___y_1882_ = v___y_1916_;
v___y_1883_ = v___y_1904_;
v___y_1884_ = v___y_1917_;
goto v___jp_1878_;
}
else
{
lean_object* v___x_1930_; uint8_t v___x_1931_; 
v___x_1930_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2);
v___x_1931_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___x_1926_, v_opts_1928_, v___x_1930_);
lean_dec(v___x_1926_);
if (v___x_1931_ == 0)
{
lean_dec_ref(v_opts_1928_);
lean_dec_ref(v___y_1914_);
lean_dec(v___y_1913_);
lean_dec_ref(v___y_1912_);
lean_dec_ref(v_snapshotTasks_1911_);
lean_dec_ref(v_env_1906_);
lean_dec(v___y_1899_);
lean_dec_ref(v___y_1898_);
lean_dec(v___y_1897_);
lean_dec(v___y_1896_);
lean_dec_ref(v___y_1895_);
lean_dec_ref(v___y_1893_);
lean_dec(v___y_1892_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v_pos_1853_);
lean_dec_ref(v___f_1852_);
lean_dec_ref(v___f_1851_);
lean_dec_ref(v___f_1850_);
lean_dec(v___x_1841_);
v___y_1879_ = v___y_1905_;
v___y_1880_ = v___y_1901_;
v___y_1881_ = v___y_1902_;
v___y_1882_ = v___y_1916_;
v___y_1883_ = v___y_1904_;
v___y_1884_ = v___y_1917_;
goto v___jp_1878_;
}
else
{
lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___f_1950_; lean_object* v___x_1951_; 
lean_inc(v___y_1917_);
v___x_1932_ = lean_task_map(v___f_1850_, v___y_1912_, v___y_1917_, v___x_1842_);
lean_inc(v___y_1916_);
lean_inc(v___y_1899_);
lean_inc(v___y_1913_);
v___x_1933_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1933_, 0, v___y_1913_);
lean_ctor_set(v___x_1933_, 1, v___y_1899_);
lean_ctor_set(v___x_1933_, 2, v___y_1916_);
lean_ctor_set(v___x_1933_, 3, v___x_1932_);
lean_inc(v___y_1917_);
v___x_1934_ = lean_task_map(v___f_1851_, v___y_1914_, v___y_1917_, v___x_1842_);
lean_inc(v___y_1916_);
lean_inc(v___y_1899_);
lean_inc(v___y_1913_);
v___x_1935_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1935_, 0, v___y_1913_);
lean_ctor_set(v___x_1935_, 1, v___y_1899_);
lean_ctor_set(v___x_1935_, 2, v___y_1916_);
lean_ctor_set(v___x_1935_, 3, v___x_1934_);
lean_inc(v___y_1917_);
v___x_1936_ = lean_task_map(v___f_1852_, v___y_1898_, v___y_1917_, v___x_1842_);
lean_inc(v___y_1916_);
v___x_1937_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1937_, 0, v___y_1913_);
lean_ctor_set(v___x_1937_, 1, v___y_1899_);
lean_ctor_set(v___x_1937_, 2, v___y_1916_);
lean_ctor_set(v___x_1937_, 3, v___x_1936_);
v___x_1938_ = lean_unsigned_to_nat(3u);
v___x_1939_ = lean_mk_empty_array_with_capacity(v___x_1938_);
v___x_1940_ = lean_array_push(v___x_1939_, v___x_1933_);
v___x_1941_ = lean_array_push(v___x_1940_, v___x_1935_);
v___x_1942_ = lean_array_push(v___x_1941_, v___x_1937_);
v___x_1943_ = l_Array_append___redArg(v___x_1942_, v_snapshotTasks_1911_);
lean_inc_ref(v___y_1901_);
v___x_1944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1944_, 0, v___y_1901_);
lean_ctor_set(v___x_1944_, 1, v___x_1943_);
lean_inc_ref(v___x_1944_);
v___x_1945_ = l_Lean_Language_SnapshotTree_waitAll(v___x_1944_);
v___x_1946_ = lean_box_usize(v___y_1894_);
v___x_1947_ = lean_box(v___x_1842_);
v___x_1948_ = lean_box(v_val_1838_);
v___x_1949_ = lean_box(v___x_1931_);
lean_inc_ref(v_a_1839_);
v___f_1950_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed), 20, 18);
lean_closure_set(v___f_1950_, 0, v___x_1841_);
lean_closure_set(v___f_1950_, 1, v___y_1892_);
lean_closure_set(v___f_1950_, 2, v___y_1896_);
lean_closure_set(v___f_1950_, 3, v___x_1946_);
lean_closure_set(v___f_1950_, 4, v___x_1947_);
lean_closure_set(v___f_1950_, 5, v_env_1906_);
lean_closure_set(v___f_1950_, 6, v___y_1893_);
lean_closure_set(v___f_1950_, 7, v___x_1925_);
lean_closure_set(v___f_1950_, 8, v_a_1839_);
lean_closure_set(v___f_1950_, 9, v_opts_1928_);
lean_closure_set(v___f_1950_, 10, v___x_1944_);
lean_closure_set(v___f_1950_, 11, v_pos_1853_);
lean_closure_set(v___f_1950_, 12, v___x_1948_);
lean_closure_set(v___f_1950_, 13, v___y_1895_);
lean_closure_set(v___f_1950_, 14, v___y_1897_);
lean_closure_set(v___f_1950_, 15, v___y_1890_);
lean_closure_set(v___f_1950_, 16, v___y_1891_);
lean_closure_set(v___f_1950_, 17, v___x_1949_);
v___x_1951_ = lean_io_bind_task(v___x_1945_, v___f_1950_, v___y_1917_, v_val_1838_);
v___y_1863_ = v___y_1905_;
v_snapshotTasks_1864_ = v_snapshotTasks_1911_;
v___y_1865_ = v___y_1901_;
v___y_1866_ = v___y_1902_;
v___y_1867_ = v___y_1916_;
v___y_1868_ = v___y_1904_;
v_traceTask_1869_ = v___x_1951_;
goto v___jp_1862_;
}
}
}
v___jp_1952_:
{
lean_object* v_env_1976_; lean_object* v_messages_1977_; lean_object* v_scopes_1978_; lean_object* v_infoState_1979_; lean_object* v_traceState_1980_; lean_object* v_snapshotTasks_1981_; 
v_env_1976_ = lean_ctor_get(v___y_1968_, 0);
lean_inc_ref(v_env_1976_);
v_messages_1977_ = lean_ctor_get(v___y_1968_, 1);
lean_inc_ref(v_messages_1977_);
v_scopes_1978_ = lean_ctor_get(v___y_1968_, 2);
lean_inc(v_scopes_1978_);
v_infoState_1979_ = lean_ctor_get(v___y_1968_, 8);
lean_inc_ref(v_infoState_1979_);
v_traceState_1980_ = lean_ctor_get(v___y_1968_, 9);
lean_inc_ref(v_traceState_1980_);
v_snapshotTasks_1981_ = lean_ctor_get(v___y_1968_, 10);
lean_inc_ref(v_snapshotTasks_1981_);
v___y_1890_ = v___y_1953_;
v___y_1891_ = v___y_1954_;
v___y_1892_ = v___y_1955_;
v___y_1893_ = v___y_1957_;
v___y_1894_ = v___y_1956_;
v___y_1895_ = v___y_1958_;
v___y_1896_ = v___y_1959_;
v___y_1897_ = v___y_1960_;
v___y_1898_ = v___y_1961_;
v___y_1899_ = v___y_1962_;
v___y_1900_ = v___y_1963_;
v___y_1901_ = v___y_1964_;
v___y_1902_ = v___y_1965_;
v___y_1903_ = v___y_1966_;
v___y_1904_ = v___y_1967_;
v___y_1905_ = v___y_1968_;
v_env_1906_ = v_env_1976_;
v_messages_1907_ = v_messages_1977_;
v_scopes_1908_ = v_scopes_1978_;
v_infoState_1909_ = v_infoState_1979_;
v_traceState_1910_ = v_traceState_1980_;
v_snapshotTasks_1911_ = v_snapshotTasks_1981_;
v___y_1912_ = v___y_1969_;
v___y_1913_ = v___y_1970_;
v___y_1914_ = v___y_1971_;
v___y_1915_ = v___y_1972_;
v___y_1916_ = v___y_1973_;
v___y_1917_ = v___y_1974_;
v_reportedCmdState_1918_ = v_reportedCmdState_1975_;
goto v___jp_1889_;
}
v___jp_1982_:
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___f_2011_; uint8_t v___x_2012_; 
v___x_2007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2007_, 0, v___y_2006_);
lean_ctor_set(v___x_2007_, 1, v_val_1844_);
lean_inc(v___y_1997_);
lean_inc(v_pos_1853_);
lean_inc(v_fst_1854_);
v___x_2008_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(v_fst_1854_, v_cmdState_1855_, v_pos_1853_, v___x_2007_, v___y_1997_, v_a_1839_);
v___x_2009_ = lean_box(v_val_1838_);
v___x_2010_ = lean_box(v___x_1842_);
lean_inc(v_pos_1853_);
lean_inc_ref(v_a_1839_);
lean_inc(v___y_1989_);
lean_inc_ref(v___x_1849_);
lean_inc_ref(v___x_2008_);
lean_inc_ref(v___y_1987_);
lean_inc_ref(v___y_1988_);
v___f_2011_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___boxed), 12, 10);
lean_closure_set(v___f_2011_, 0, v___y_1988_);
lean_closure_set(v___f_2011_, 1, v___y_1987_);
lean_closure_set(v___f_2011_, 2, v___x_2009_);
lean_closure_set(v___f_2011_, 3, v_val_1846_);
lean_closure_set(v___f_2011_, 4, v___x_2008_);
lean_closure_set(v___f_2011_, 5, v___x_1849_);
lean_closure_set(v___f_2011_, 6, v___y_1989_);
lean_closure_set(v___f_2011_, 7, v___x_2010_);
lean_closure_set(v___f_2011_, 8, v_a_1839_);
lean_closure_set(v___f_2011_, 9, v_pos_1853_);
v___x_2012_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_1856_, v___x_1857_);
if (v___x_2012_ == 0)
{
lean_dec(v___y_2003_);
lean_dec_ref(v___y_1994_);
lean_dec(v_fst_1854_);
lean_inc_ref(v___x_2008_);
v___y_1953_ = v___y_1983_;
v___y_1954_ = v___y_1984_;
v___y_1955_ = v___y_1985_;
v___y_1956_ = v___y_1986_;
v___y_1957_ = v___y_1987_;
v___y_1958_ = v___y_1988_;
v___y_1959_ = v___y_1989_;
v___y_1960_ = v___y_1990_;
v___y_1961_ = v___y_1992_;
v___y_1962_ = v___y_1993_;
v___y_1963_ = v___y_1995_;
v___y_1964_ = v___y_1996_;
v___y_1965_ = v___y_1997_;
v___y_1966_ = v___y_1999_;
v___y_1967_ = v___y_1998_;
v___y_1968_ = v___x_2008_;
v___y_1969_ = v___y_2000_;
v___y_1970_ = v___y_2001_;
v___y_1971_ = v___y_2002_;
v___y_1972_ = v___f_2011_;
v___y_1973_ = v___y_2004_;
v___y_1974_ = v___y_2005_;
v_reportedCmdState_1975_ = v___x_2008_;
goto v___jp_1952_;
}
else
{
uint8_t v___x_2013_; 
v___x_2013_ = l_Lean_Parser_isTerminalCommand(v_fst_1854_);
if (v___x_2013_ == 0)
{
if (v___x_2012_ == 0)
{
lean_dec(v___y_2003_);
lean_dec_ref(v___y_1994_);
lean_inc_ref(v___x_2008_);
v___y_1953_ = v___y_1983_;
v___y_1954_ = v___y_1984_;
v___y_1955_ = v___y_1985_;
v___y_1956_ = v___y_1986_;
v___y_1957_ = v___y_1987_;
v___y_1958_ = v___y_1988_;
v___y_1959_ = v___y_1989_;
v___y_1960_ = v___y_1990_;
v___y_1961_ = v___y_1992_;
v___y_1962_ = v___y_1993_;
v___y_1963_ = v___y_1995_;
v___y_1964_ = v___y_1996_;
v___y_1965_ = v___y_1997_;
v___y_1966_ = v___y_1999_;
v___y_1967_ = v___y_1998_;
v___y_1968_ = v___x_2008_;
v___y_1969_ = v___y_2000_;
v___y_1970_ = v___y_2001_;
v___y_1971_ = v___y_2002_;
v___y_1972_ = v___f_2011_;
v___y_1973_ = v___y_2004_;
v___y_1974_ = v___y_2005_;
v_reportedCmdState_1975_ = v___x_2008_;
goto v___jp_1952_;
}
else
{
lean_object* v_env_2014_; lean_object* v_messages_2015_; lean_object* v_scopes_2016_; lean_object* v_infoState_2017_; lean_object* v_traceState_2018_; lean_object* v_snapshotTasks_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; 
v_env_2014_ = lean_ctor_get(v___x_2008_, 0);
lean_inc_ref(v_env_2014_);
v_messages_2015_ = lean_ctor_get(v___x_2008_, 1);
lean_inc_ref(v_messages_2015_);
v_scopes_2016_ = lean_ctor_get(v___x_2008_, 2);
lean_inc(v_scopes_2016_);
v_infoState_2017_ = lean_ctor_get(v___x_2008_, 8);
lean_inc_ref(v_infoState_2017_);
v_traceState_2018_ = lean_ctor_get(v___x_2008_, 9);
lean_inc_ref(v_traceState_2018_);
v_snapshotTasks_2019_ = lean_ctor_get(v___x_2008_, 10);
lean_inc_ref(v_snapshotTasks_2019_);
v___x_2020_ = lean_mk_empty_array_with_capacity(v___y_2003_);
lean_dec(v___y_2003_);
lean_inc_ref(v___x_2020_);
v___x_2021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2021_, 0, v___x_2020_);
lean_inc_n(v___y_2005_, 2);
v___x_2022_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2022_, 0, v___x_2021_);
lean_ctor_set(v___x_2022_, 1, v___x_2020_);
lean_ctor_set(v___x_2022_, 2, v___y_2005_);
lean_ctor_set(v___x_2022_, 3, v___y_2005_);
lean_ctor_set_usize(v___x_2022_, 4, v___y_1991_);
v___x_2023_ = l_Lean_NameSet_empty;
lean_inc_ref_n(v___x_2022_, 2);
v___x_2024_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2022_);
lean_ctor_set(v___x_2024_, 1, v___x_2022_);
lean_ctor_set(v___x_2024_, 2, v___x_2023_);
v___x_2025_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_2026_ = l_Lean_Options_empty;
v___x_2027_ = lean_box(0);
v___x_2028_ = lean_mk_empty_array_with_capacity(v___y_2005_);
lean_inc_ref_n(v___x_2028_, 2);
lean_inc(v___x_1841_);
v___x_2029_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v___x_2029_, 0, v___x_2025_);
lean_ctor_set(v___x_2029_, 1, v___x_2026_);
lean_ctor_set(v___x_2029_, 2, v___x_1841_);
lean_ctor_set(v___x_2029_, 3, v___x_2027_);
lean_ctor_set(v___x_2029_, 4, v___x_2027_);
lean_ctor_set(v___x_2029_, 5, v___x_2028_);
lean_ctor_set(v___x_2029_, 6, v___x_2028_);
lean_ctor_set(v___x_2029_, 7, v___x_2027_);
lean_ctor_set(v___x_2029_, 8, v___x_2027_);
lean_ctor_set(v___x_2029_, 9, v___x_2027_);
lean_ctor_set_uint8(v___x_2029_, sizeof(void*)*10, v_val_1838_);
lean_ctor_set_uint8(v___x_2029_, sizeof(void*)*10 + 1, v_val_1838_);
lean_ctor_set_uint8(v___x_2029_, sizeof(void*)*10 + 2, v_val_1838_);
v___x_2030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2030_, 0, v___x_2029_);
lean_ctor_set(v___x_2030_, 1, v___x_2027_);
v___x_2031_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0);
v___x_2032_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3));
lean_inc(v___x_1841_);
v___x_2033_ = l_Lean_DeclNameGenerator_ofPrefix(v___x_1841_);
v___x_2034_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4);
v___x_2035_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2035_, 0, v___x_2034_);
lean_ctor_set(v___x_2035_, 1, v___x_2034_);
lean_ctor_set(v___x_2035_, 2, v___x_2022_);
lean_ctor_set_uint8(v___x_2035_, sizeof(void*)*3, v___x_1842_);
lean_inc(v___y_2005_);
lean_inc_ref(v_env_2014_);
v___x_2036_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2036_, 0, v_env_2014_);
lean_ctor_set(v___x_2036_, 1, v___x_2024_);
lean_ctor_set(v___x_2036_, 2, v___x_2030_);
lean_ctor_set(v___x_2036_, 3, v___x_2023_);
lean_ctor_set(v___x_2036_, 4, v___x_2031_);
lean_ctor_set(v___x_2036_, 5, v___y_2005_);
lean_ctor_set(v___x_2036_, 6, v___x_2032_);
lean_ctor_set(v___x_2036_, 7, v___x_2033_);
lean_ctor_set(v___x_2036_, 8, v___x_2035_);
lean_ctor_set(v___x_2036_, 9, v___y_1994_);
lean_ctor_set(v___x_2036_, 10, v___x_2028_);
v___y_1890_ = v___y_1983_;
v___y_1891_ = v___y_1984_;
v___y_1892_ = v___y_1985_;
v___y_1893_ = v___y_1987_;
v___y_1894_ = v___y_1986_;
v___y_1895_ = v___y_1988_;
v___y_1896_ = v___y_1989_;
v___y_1897_ = v___y_1990_;
v___y_1898_ = v___y_1992_;
v___y_1899_ = v___y_1993_;
v___y_1900_ = v___y_1995_;
v___y_1901_ = v___y_1996_;
v___y_1902_ = v___y_1997_;
v___y_1903_ = v___y_1999_;
v___y_1904_ = v___y_1998_;
v___y_1905_ = v___x_2008_;
v_env_1906_ = v_env_2014_;
v_messages_1907_ = v_messages_2015_;
v_scopes_1908_ = v_scopes_2016_;
v_infoState_1909_ = v_infoState_2017_;
v_traceState_1910_ = v_traceState_2018_;
v_snapshotTasks_1911_ = v_snapshotTasks_2019_;
v___y_1912_ = v___y_2000_;
v___y_1913_ = v___y_2001_;
v___y_1914_ = v___y_2002_;
v___y_1915_ = v___f_2011_;
v___y_1916_ = v___y_2004_;
v___y_1917_ = v___y_2005_;
v_reportedCmdState_1918_ = v___x_2036_;
goto v___jp_1889_;
}
}
else
{
lean_dec(v___y_2003_);
lean_dec_ref(v___y_1994_);
lean_inc_ref(v___x_2008_);
v___y_1953_ = v___y_1983_;
v___y_1954_ = v___y_1984_;
v___y_1955_ = v___y_1985_;
v___y_1956_ = v___y_1986_;
v___y_1957_ = v___y_1987_;
v___y_1958_ = v___y_1988_;
v___y_1959_ = v___y_1989_;
v___y_1960_ = v___y_1990_;
v___y_1961_ = v___y_1992_;
v___y_1962_ = v___y_1993_;
v___y_1963_ = v___y_1995_;
v___y_1964_ = v___y_1996_;
v___y_1965_ = v___y_1997_;
v___y_1966_ = v___y_1999_;
v___y_1967_ = v___y_1998_;
v___y_1968_ = v___x_2008_;
v___y_1969_ = v___y_2000_;
v___y_1970_ = v___y_2001_;
v___y_1971_ = v___y_2002_;
v___y_1972_ = v___f_2011_;
v___y_1973_ = v___y_2004_;
v___y_1974_ = v___y_2005_;
v_reportedCmdState_1975_ = v___x_2008_;
goto v___jp_1952_;
}
}
}
v___jp_2037_:
{
lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; size_t v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2039_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_1840_);
v___x_2040_ = l_IO_CancelToken_new();
v___x_2041_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0));
lean_inc(v___x_1841_);
v___x_2042_ = l_Lean_Name_str___override(v___x_1841_, v___x_2041_);
v___x_2043_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_2044_ = l_Lean_Name_str___override(v___x_2042_, v___x_2043_);
v___x_2045_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_2046_ = l_Lean_Name_str___override(v___x_2044_, v___x_2045_);
v___x_2047_ = l_Lean_Name_str___override(v___x_2046_, v___x_2043_);
v___x_2048_ = lean_unsigned_to_nat(0u);
v___x_2049_ = l_Lean_Name_num___override(v___x_2047_, v___x_2048_);
v___x_2050_ = l_Lean_Name_str___override(v___x_2049_, v___x_2043_);
v___x_2051_ = l_Lean_Name_str___override(v___x_2050_, v___x_2045_);
v___x_2052_ = l_Lean_Name_str___override(v___x_2051_, v___x_2043_);
v___x_2053_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0));
v___x_2054_ = l_Lean_Name_str___override(v___x_2052_, v___x_2053_);
v___x_2055_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__5));
v___x_2056_ = l_Lean_Name_str___override(v___x_2054_, v___x_2055_);
v___x_2057_ = l_Lean_Name_toString(v___x_2056_, v___x_1842_);
v___x_2058_ = lean_box(0);
v___x_2059_ = lean_unsigned_to_nat(32u);
v___x_2060_ = ((size_t)5ULL);
v___x_2061_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
lean_inc_ref(v___x_2057_);
v___x_2062_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2062_, 0, v___x_2057_);
lean_ctor_set(v___x_2062_, 1, v___x_2039_);
lean_ctor_set(v___x_2062_, 2, v___x_2058_);
lean_ctor_set(v___x_2062_, 3, v___x_2061_);
lean_ctor_set_uint8(v___x_2062_, sizeof(void*)*4, v_val_1838_);
v___x_2063_ = l_Lean_Language_Snapshot_Diagnostics_empty;
lean_inc_ref(v___x_2057_);
v___x_2064_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2064_, 0, v___x_2057_);
lean_ctor_set(v___x_2064_, 1, v___x_2063_);
lean_ctor_set(v___x_2064_, 2, v___x_2058_);
lean_ctor_set(v___x_2064_, 3, v___x_2061_);
lean_ctor_set_uint8(v___x_2064_, sizeof(void*)*4, v_val_1838_);
lean_inc(v_fst_1843_);
v___x_2065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2065_, 0, v_fst_1843_);
v___x_2066_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_2065_);
lean_inc(v___x_2040_);
v___x_2067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2040_);
v___x_2068_ = l_IO_Promise_result_x21___redArg(v_val_1844_);
lean_inc_ref(v___x_2068_);
lean_inc(v___x_2066_);
lean_inc_ref(v___x_2065_);
v___x_2069_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2069_, 0, v___x_2065_);
lean_ctor_set(v___x_2069_, 1, v___x_2066_);
lean_ctor_set(v___x_2069_, 2, v___x_2067_);
lean_ctor_set(v___x_2069_, 3, v___x_2068_);
v___x_2070_ = l_IO_Promise_result_x21___redArg(v_val_1845_);
lean_inc_ref(v___x_2070_);
lean_inc(v___x_1835_);
lean_inc_ref(v___x_2065_);
v___x_2071_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2065_);
lean_ctor_set(v___x_2071_, 1, v___x_1835_);
lean_ctor_set(v___x_2071_, 2, v___x_2058_);
lean_ctor_set(v___x_2071_, 3, v___x_2070_);
v___x_2072_ = l_IO_Promise_result_x21___redArg(v_val_1846_);
lean_inc_ref(v___x_2072_);
lean_inc(v___x_1835_);
lean_inc_ref(v___x_2065_);
v___x_2073_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2073_, 0, v___x_2065_);
lean_ctor_set(v___x_2073_, 1, v___x_1835_);
lean_ctor_set(v___x_2073_, 2, v___x_2058_);
lean_ctor_set(v___x_2073_, 3, v___x_2072_);
v___x_2074_ = l_IO_Promise_result_x21___redArg(v_val_1836_);
lean_inc(v___x_1835_);
v___x_2075_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2075_, 0, v___x_2058_);
lean_ctor_set(v___x_2075_, 1, v___x_1835_);
lean_ctor_set(v___x_2075_, 2, v___x_2058_);
lean_ctor_set(v___x_2075_, 3, v___x_2074_);
lean_inc_ref(v___x_2064_);
v___x_2076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2064_);
lean_ctor_set(v___x_2076_, 1, v___x_2069_);
lean_ctor_set(v___x_2076_, 2, v___x_2071_);
lean_ctor_set(v___x_2076_, 3, v___x_2073_);
lean_ctor_set(v___x_2076_, 4, v___x_2075_);
v___x_2077_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2077_, 0, v___x_2062_);
lean_ctor_set(v___x_2077_, 1, v_fst_1843_);
lean_ctor_set(v___x_2077_, 2, v_snd_1847_);
lean_ctor_set(v___x_2077_, 3, v___x_2076_);
lean_ctor_set(v___x_2077_, 4, v___y_2038_);
v___x_2078_ = lean_io_promise_resolve(v___x_2077_, v_prom_1848_);
if (lean_obj_tag(v_old_x3f_1858_) == 0)
{
lean_inc_ref(v___x_2057_);
lean_inc_ref(v___x_2064_);
v___y_1983_ = v___x_2064_;
v___y_1984_ = v___x_2058_;
v___y_1985_ = v___x_2059_;
v___y_1986_ = v___x_2060_;
v___y_1987_ = v___x_2061_;
v___y_1988_ = v___x_2057_;
v___y_1989_ = v___x_2048_;
v___y_1990_ = v___x_2058_;
v___y_1991_ = v___x_2060_;
v___y_1992_ = v___x_2072_;
v___y_1993_ = v___x_2066_;
v___y_1994_ = v___x_2061_;
v___y_1995_ = v___x_2058_;
v___y_1996_ = v___x_2064_;
v___y_1997_ = v___x_2040_;
v___y_1998_ = v___x_2058_;
v___y_1999_ = v___x_2057_;
v___y_2000_ = v___x_2068_;
v___y_2001_ = v___x_2065_;
v___y_2002_ = v___x_2070_;
v___y_2003_ = v___x_2059_;
v___y_2004_ = v___x_2058_;
v___y_2005_ = v___x_2048_;
v___y_2006_ = v___x_2058_;
goto v___jp_1982_;
}
else
{
lean_object* v_val_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2090_; 
v_val_2079_ = lean_ctor_get(v_old_x3f_1858_, 0);
v_isSharedCheck_2090_ = !lean_is_exclusive(v_old_x3f_1858_);
if (v_isSharedCheck_2090_ == 0)
{
v___x_2081_ = v_old_x3f_1858_;
v_isShared_2082_ = v_isSharedCheck_2090_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_val_2079_);
lean_dec(v_old_x3f_1858_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2090_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
lean_object* v_elabSnap_2083_; lean_object* v_stx_2084_; lean_object* v_elabSnap_2085_; lean_object* v___x_2086_; lean_object* v___x_2088_; 
v_elabSnap_2083_ = lean_ctor_get(v_val_2079_, 3);
lean_inc_ref(v_elabSnap_2083_);
v_stx_2084_ = lean_ctor_get(v_val_2079_, 1);
lean_inc(v_stx_2084_);
lean_dec(v_val_2079_);
v_elabSnap_2085_ = lean_ctor_get(v_elabSnap_2083_, 1);
lean_inc_ref(v_elabSnap_2085_);
lean_dec_ref(v_elabSnap_2083_);
v___x_2086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2086_, 0, v_stx_2084_);
lean_ctor_set(v___x_2086_, 1, v_elabSnap_2085_);
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 0, v___x_2086_);
v___x_2088_ = v___x_2081_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2089_; 
v_reuseFailAlloc_2089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2089_, 0, v___x_2086_);
v___x_2088_ = v_reuseFailAlloc_2089_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
lean_inc_ref(v___x_2057_);
lean_inc_ref(v___x_2064_);
v___y_1983_ = v___x_2064_;
v___y_1984_ = v___x_2058_;
v___y_1985_ = v___x_2059_;
v___y_1986_ = v___x_2060_;
v___y_1987_ = v___x_2061_;
v___y_1988_ = v___x_2057_;
v___y_1989_ = v___x_2048_;
v___y_1990_ = v___x_2058_;
v___y_1991_ = v___x_2060_;
v___y_1992_ = v___x_2072_;
v___y_1993_ = v___x_2066_;
v___y_1994_ = v___x_2061_;
v___y_1995_ = v___x_2058_;
v___y_1996_ = v___x_2064_;
v___y_1997_ = v___x_2040_;
v___y_1998_ = v___x_2058_;
v___y_1999_ = v___x_2057_;
v___y_2000_ = v___x_2068_;
v___y_2001_ = v___x_2065_;
v___y_2002_ = v___x_2070_;
v___y_2003_ = v___x_2059_;
v___y_2004_ = v___x_2058_;
v___y_2005_ = v___x_2048_;
v___y_2006_ = v___x_2088_;
goto v___jp_1982_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__11(lean_object* v_fst_2112_, uint8_t v_val_2113_, lean_object* v_a_2114_, lean_object* v_snd_2115_, lean_object* v___x_2116_, uint8_t v___x_2117_, lean_object* v_prom_2118_, lean_object* v___x_2119_, lean_object* v___f_2120_, lean_object* v___f_2121_, lean_object* v___f_2122_, lean_object* v_pos_2123_, lean_object* v_fst_2124_, lean_object* v_cmdState_2125_, lean_object* v_opts_2126_, lean_object* v_old_x3f_2127_, lean_object* v_parseCancelTk_2128_){
_start:
{
lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___y_2135_; lean_object* v___y_2136_; lean_object* v___y_2137_; lean_object* v___y_2138_; lean_object* v_snapshotTasks_2139_; lean_object* v___y_2140_; lean_object* v___y_2141_; lean_object* v___y_2142_; lean_object* v_traceTask_2143_; lean_object* v___y_2153_; lean_object* v___y_2154_; lean_object* v___y_2155_; lean_object* v___y_2156_; lean_object* v___y_2157_; lean_object* v___y_2158_; lean_object* v___y_2159_; lean_object* v___y_2160_; lean_object* v___y_2166_; lean_object* v___y_2167_; lean_object* v___y_2168_; lean_object* v___y_2169_; lean_object* v___y_2170_; lean_object* v___y_2171_; lean_object* v___y_2172_; size_t v___y_2173_; lean_object* v___y_2174_; lean_object* v___y_2175_; lean_object* v___y_2176_; lean_object* v___y_2177_; lean_object* v___y_2178_; lean_object* v___y_2179_; lean_object* v___y_2180_; lean_object* v___y_2181_; lean_object* v___y_2182_; lean_object* v___y_2183_; lean_object* v___y_2184_; lean_object* v___y_2185_; lean_object* v___y_2186_; lean_object* v___y_2187_; lean_object* v_env_2188_; lean_object* v_messages_2189_; lean_object* v_scopes_2190_; lean_object* v_infoState_2191_; lean_object* v_traceState_2192_; lean_object* v_snapshotTasks_2193_; lean_object* v___y_2194_; lean_object* v___y_2195_; lean_object* v_reportedCmdState_2196_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___y_2234_; lean_object* v___y_2235_; lean_object* v___y_2236_; lean_object* v___y_2237_; size_t v___y_2238_; lean_object* v___y_2239_; lean_object* v___y_2240_; lean_object* v___y_2241_; lean_object* v___y_2242_; lean_object* v___y_2243_; lean_object* v___y_2244_; lean_object* v___y_2245_; lean_object* v___y_2246_; lean_object* v___y_2247_; lean_object* v___y_2248_; lean_object* v___y_2249_; lean_object* v___y_2250_; lean_object* v___y_2251_; lean_object* v___y_2252_; lean_object* v___y_2253_; lean_object* v___y_2254_; lean_object* v_reportedCmdState_2255_; lean_object* v___x_2262_; lean_object* v___y_2264_; lean_object* v___y_2265_; lean_object* v___y_2266_; lean_object* v___y_2267_; lean_object* v___y_2268_; lean_object* v___y_2269_; lean_object* v___y_2270_; size_t v___y_2271_; lean_object* v___y_2272_; lean_object* v___y_2273_; lean_object* v___y_2274_; lean_object* v___y_2275_; lean_object* v___y_2276_; lean_object* v___y_2277_; lean_object* v___y_2278_; lean_object* v___y_2279_; lean_object* v___y_2280_; lean_object* v___y_2281_; size_t v___y_2282_; lean_object* v___y_2283_; lean_object* v___y_2284_; lean_object* v___y_2285_; lean_object* v___y_2286_; lean_object* v___y_2287_; lean_object* v___y_2288_; lean_object* v___y_2289_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2323_; lean_object* v___y_2324_; lean_object* v___y_2325_; lean_object* v___y_2380_; lean_object* v___y_2381_; lean_object* v___y_2382_; lean_object* v_fst_2408_; lean_object* v_snd_2409_; uint8_t v___y_2422_; uint8_t v___x_2425_; 
v___x_2130_ = lean_io_promise_new();
v___x_2131_ = lean_io_promise_new();
v___x_2132_ = lean_io_promise_new();
v___x_2133_ = lean_io_promise_new();
v___x_2262_ = l_Lean_internal_cmdlineSnapshots;
v___x_2425_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_2126_, v___x_2262_);
if (v___x_2425_ == 0)
{
v___y_2422_ = v___x_2425_;
goto v___jp_2421_;
}
else
{
uint8_t v___x_2426_; 
lean_inc(v_fst_2124_);
v___x_2426_ = l_Lean_Parser_isTerminalCommand(v_fst_2124_);
if (v___x_2426_ == 0)
{
v___y_2422_ = v___x_2425_;
goto v___jp_2421_;
}
else
{
lean_inc_ref(v_fst_2112_);
lean_inc(v_fst_2124_);
v_fst_2408_ = v_fst_2124_;
v_snd_2409_ = v_fst_2112_;
goto v___jp_2407_;
}
}
v___jp_2134_:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2144_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2144_, 0, v___y_2142_);
lean_ctor_set(v___x_2144_, 1, v___y_2136_);
lean_ctor_set(v___x_2144_, 2, v___y_2140_);
lean_ctor_set(v___x_2144_, 3, v_traceTask_2143_);
v___x_2145_ = lean_array_push(v_snapshotTasks_2139_, v___x_2144_);
v___x_2146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___y_2137_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v___x_2147_ = lean_io_promise_resolve(v___x_2146_, v___x_2133_);
lean_dec(v___x_2133_);
if (lean_obj_tag(v___y_2135_) == 1)
{
lean_object* v_val_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v_val_2148_ = lean_ctor_get(v___y_2135_, 0);
lean_inc(v_val_2148_);
lean_dec_ref(v___y_2135_);
v___x_2149_ = lean_box(0);
lean_inc_ref(v_a_2114_);
v___x_2150_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_2149_, v_fst_2112_, v___y_2138_, v_val_2148_, v_val_2113_, v___y_2141_, v_a_2114_);
return v___x_2150_;
}
else
{
lean_object* v___x_2151_; 
lean_dec(v___y_2141_);
lean_dec_ref(v___y_2138_);
lean_dec(v___y_2135_);
lean_dec_ref(v_fst_2112_);
v___x_2151_ = lean_box(0);
return v___x_2151_;
}
}
v___jp_2152_:
{
lean_object* v_snapshotTasks_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; 
v_snapshotTasks_2161_ = lean_ctor_get(v___y_2157_, 10);
lean_inc_ref(v_snapshotTasks_2161_);
v___x_2162_ = lean_mk_empty_array_with_capacity(v___y_2156_);
lean_dec(v___y_2156_);
lean_inc_ref(v___y_2155_);
v___x_2163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___y_2155_);
lean_ctor_set(v___x_2163_, 1, v___x_2162_);
v___x_2164_ = lean_task_pure(v___x_2163_);
v___y_2135_ = v___y_2153_;
v___y_2136_ = v___y_2154_;
v___y_2137_ = v___y_2155_;
v___y_2138_ = v___y_2157_;
v_snapshotTasks_2139_ = v_snapshotTasks_2161_;
v___y_2140_ = v___y_2158_;
v___y_2141_ = v___y_2159_;
v___y_2142_ = v___y_2160_;
v_traceTask_2143_ = v___x_2164_;
goto v___jp_2134_;
}
v___jp_2165_:
{
lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v_opts_2206_; uint8_t v_hasTrace_2207_; 
v___x_2197_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_messages_2189_);
v___x_2198_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2198_, 0, v___y_2174_);
lean_ctor_set(v___x_2198_, 1, v___x_2197_);
lean_ctor_set(v___x_2198_, 2, v___y_2176_);
lean_ctor_set(v___x_2198_, 3, v_traceState_2192_);
lean_ctor_set_uint8(v___x_2198_, sizeof(void*)*4, v_val_2113_);
v___x_2199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2198_);
lean_ctor_set(v___x_2199_, 1, v_reportedCmdState_2196_);
v___x_2200_ = lean_io_promise_resolve(v___x_2199_, v___x_2131_);
lean_dec(v___x_2131_);
v___x_2201_ = l_Lean_Elab_InfoState_substituteLazy(v_infoState_2191_);
lean_inc(v___y_2179_);
v___x_2202_ = l_BaseIO_chainTask___redArg(v___x_2201_, v___y_2186_, v___y_2179_, v___x_2117_);
v___x_2203_ = l_Lean_inheritedTraceOptions;
v___x_2204_ = lean_st_ref_get(v___x_2203_);
v___x_2205_ = l_List_head_x21___redArg(v___x_2119_, v_scopes_2190_);
lean_dec(v_scopes_2190_);
v_opts_2206_ = lean_ctor_get(v___x_2205_, 1);
lean_inc_ref(v_opts_2206_);
lean_dec(v___x_2205_);
v_hasTrace_2207_ = lean_ctor_get_uint8(v_opts_2206_, sizeof(void*)*1);
if (v_hasTrace_2207_ == 0)
{
lean_dec_ref(v_opts_2206_);
lean_dec(v___x_2204_);
lean_dec_ref(v_snapshotTasks_2193_);
lean_dec_ref(v_env_2188_);
lean_dec(v___y_2185_);
lean_dec_ref(v___y_2184_);
lean_dec(v___y_2181_);
lean_dec_ref(v___y_2180_);
lean_dec_ref(v___y_2175_);
lean_dec(v___y_2172_);
lean_dec(v___y_2171_);
lean_dec_ref(v___y_2170_);
lean_dec_ref(v___y_2169_);
lean_dec_ref(v___y_2168_);
lean_dec(v___y_2167_);
lean_dec(v___y_2166_);
lean_dec(v_pos_2123_);
lean_dec_ref(v___f_2122_);
lean_dec_ref(v___f_2121_);
lean_dec_ref(v___f_2120_);
lean_dec(v___x_2116_);
v___y_2153_ = v___y_2183_;
v___y_2154_ = v___y_2177_;
v___y_2155_ = v___y_2178_;
v___y_2156_ = v___y_2179_;
v___y_2157_ = v___y_2187_;
v___y_2158_ = v___y_2194_;
v___y_2159_ = v___y_2182_;
v___y_2160_ = v___y_2195_;
goto v___jp_2152_;
}
else
{
lean_object* v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__2);
v___x_2209_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___x_2204_, v_opts_2206_, v___x_2208_);
lean_dec(v___x_2204_);
if (v___x_2209_ == 0)
{
lean_dec_ref(v_opts_2206_);
lean_dec_ref(v_snapshotTasks_2193_);
lean_dec_ref(v_env_2188_);
lean_dec(v___y_2185_);
lean_dec_ref(v___y_2184_);
lean_dec(v___y_2181_);
lean_dec_ref(v___y_2180_);
lean_dec_ref(v___y_2175_);
lean_dec(v___y_2172_);
lean_dec(v___y_2171_);
lean_dec_ref(v___y_2170_);
lean_dec_ref(v___y_2169_);
lean_dec_ref(v___y_2168_);
lean_dec(v___y_2167_);
lean_dec(v___y_2166_);
lean_dec(v_pos_2123_);
lean_dec_ref(v___f_2122_);
lean_dec_ref(v___f_2121_);
lean_dec_ref(v___f_2120_);
lean_dec(v___x_2116_);
v___y_2153_ = v___y_2183_;
v___y_2154_ = v___y_2177_;
v___y_2155_ = v___y_2178_;
v___y_2156_ = v___y_2179_;
v___y_2157_ = v___y_2187_;
v___y_2158_ = v___y_2194_;
v___y_2159_ = v___y_2182_;
v___y_2160_ = v___y_2195_;
goto v___jp_2152_;
}
else
{
lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___f_2228_; lean_object* v___x_2229_; 
lean_inc(v___y_2179_);
v___x_2210_ = lean_task_map(v___f_2120_, v___y_2175_, v___y_2179_, v___x_2117_);
lean_inc(v___y_2194_);
lean_inc(v___y_2185_);
lean_inc(v___y_2181_);
v___x_2211_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2211_, 0, v___y_2181_);
lean_ctor_set(v___x_2211_, 1, v___y_2185_);
lean_ctor_set(v___x_2211_, 2, v___y_2194_);
lean_ctor_set(v___x_2211_, 3, v___x_2210_);
lean_inc(v___y_2179_);
v___x_2212_ = lean_task_map(v___f_2121_, v___y_2184_, v___y_2179_, v___x_2117_);
lean_inc(v___y_2194_);
lean_inc(v___y_2185_);
lean_inc(v___y_2181_);
v___x_2213_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2213_, 0, v___y_2181_);
lean_ctor_set(v___x_2213_, 1, v___y_2185_);
lean_ctor_set(v___x_2213_, 2, v___y_2194_);
lean_ctor_set(v___x_2213_, 3, v___x_2212_);
lean_inc(v___y_2179_);
v___x_2214_ = lean_task_map(v___f_2122_, v___y_2180_, v___y_2179_, v___x_2117_);
lean_inc(v___y_2194_);
v___x_2215_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2215_, 0, v___y_2181_);
lean_ctor_set(v___x_2215_, 1, v___y_2185_);
lean_ctor_set(v___x_2215_, 2, v___y_2194_);
lean_ctor_set(v___x_2215_, 3, v___x_2214_);
v___x_2216_ = lean_unsigned_to_nat(3u);
v___x_2217_ = lean_mk_empty_array_with_capacity(v___x_2216_);
v___x_2218_ = lean_array_push(v___x_2217_, v___x_2211_);
v___x_2219_ = lean_array_push(v___x_2218_, v___x_2213_);
v___x_2220_ = lean_array_push(v___x_2219_, v___x_2215_);
v___x_2221_ = l_Array_append___redArg(v___x_2220_, v_snapshotTasks_2193_);
lean_inc_ref(v___y_2178_);
v___x_2222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2222_, 0, v___y_2178_);
lean_ctor_set(v___x_2222_, 1, v___x_2221_);
lean_inc_ref(v___x_2222_);
v___x_2223_ = l_Lean_Language_SnapshotTree_waitAll(v___x_2222_);
v___x_2224_ = lean_box_usize(v___y_2173_);
v___x_2225_ = lean_box(v___x_2117_);
v___x_2226_ = lean_box(v_val_2113_);
v___x_2227_ = lean_box(v___x_2209_);
lean_inc_ref(v_a_2114_);
v___f_2228_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed), 20, 18);
lean_closure_set(v___f_2228_, 0, v___x_2116_);
lean_closure_set(v___f_2228_, 1, v___y_2172_);
lean_closure_set(v___f_2228_, 2, v___y_2171_);
lean_closure_set(v___f_2228_, 3, v___x_2224_);
lean_closure_set(v___f_2228_, 4, v___x_2225_);
lean_closure_set(v___f_2228_, 5, v_env_2188_);
lean_closure_set(v___f_2228_, 6, v___y_2169_);
lean_closure_set(v___f_2228_, 7, v___x_2203_);
lean_closure_set(v___f_2228_, 8, v_a_2114_);
lean_closure_set(v___f_2228_, 9, v_opts_2206_);
lean_closure_set(v___f_2228_, 10, v___x_2222_);
lean_closure_set(v___f_2228_, 11, v_pos_2123_);
lean_closure_set(v___f_2228_, 12, v___x_2226_);
lean_closure_set(v___f_2228_, 13, v___y_2168_);
lean_closure_set(v___f_2228_, 14, v___y_2166_);
lean_closure_set(v___f_2228_, 15, v___y_2170_);
lean_closure_set(v___f_2228_, 16, v___y_2167_);
lean_closure_set(v___f_2228_, 17, v___x_2227_);
v___x_2229_ = lean_io_bind_task(v___x_2223_, v___f_2228_, v___y_2179_, v_val_2113_);
v___y_2135_ = v___y_2183_;
v___y_2136_ = v___y_2177_;
v___y_2137_ = v___y_2178_;
v___y_2138_ = v___y_2187_;
v_snapshotTasks_2139_ = v_snapshotTasks_2193_;
v___y_2140_ = v___y_2194_;
v___y_2141_ = v___y_2182_;
v___y_2142_ = v___y_2195_;
v_traceTask_2143_ = v___x_2229_;
goto v___jp_2134_;
}
}
}
v___jp_2230_:
{
lean_object* v_env_2256_; lean_object* v_messages_2257_; lean_object* v_scopes_2258_; lean_object* v_infoState_2259_; lean_object* v_traceState_2260_; lean_object* v_snapshotTasks_2261_; 
v_env_2256_ = lean_ctor_get(v___y_2252_, 0);
lean_inc_ref(v_env_2256_);
v_messages_2257_ = lean_ctor_get(v___y_2252_, 1);
lean_inc_ref(v_messages_2257_);
v_scopes_2258_ = lean_ctor_get(v___y_2252_, 2);
lean_inc(v_scopes_2258_);
v_infoState_2259_ = lean_ctor_get(v___y_2252_, 8);
lean_inc_ref(v_infoState_2259_);
v_traceState_2260_ = lean_ctor_get(v___y_2252_, 9);
lean_inc_ref(v_traceState_2260_);
v_snapshotTasks_2261_ = lean_ctor_get(v___y_2252_, 10);
lean_inc_ref(v_snapshotTasks_2261_);
v___y_2166_ = v___y_2231_;
v___y_2167_ = v___y_2232_;
v___y_2168_ = v___y_2233_;
v___y_2169_ = v___y_2234_;
v___y_2170_ = v___y_2235_;
v___y_2171_ = v___y_2236_;
v___y_2172_ = v___y_2237_;
v___y_2173_ = v___y_2238_;
v___y_2174_ = v___y_2239_;
v___y_2175_ = v___y_2240_;
v___y_2176_ = v___y_2241_;
v___y_2177_ = v___y_2242_;
v___y_2178_ = v___y_2243_;
v___y_2179_ = v___y_2244_;
v___y_2180_ = v___y_2245_;
v___y_2181_ = v___y_2246_;
v___y_2182_ = v___y_2247_;
v___y_2183_ = v___y_2248_;
v___y_2184_ = v___y_2249_;
v___y_2185_ = v___y_2250_;
v___y_2186_ = v___y_2251_;
v___y_2187_ = v___y_2252_;
v_env_2188_ = v_env_2256_;
v_messages_2189_ = v_messages_2257_;
v_scopes_2190_ = v_scopes_2258_;
v_infoState_2191_ = v_infoState_2259_;
v_traceState_2192_ = v_traceState_2260_;
v_snapshotTasks_2193_ = v_snapshotTasks_2261_;
v___y_2194_ = v___y_2253_;
v___y_2195_ = v___y_2254_;
v_reportedCmdState_2196_ = v_reportedCmdState_2255_;
goto v___jp_2165_;
}
v___jp_2263_:
{
lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___f_2294_; uint8_t v___x_2295_; 
v___x_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2290_, 0, v___y_2289_);
lean_ctor_set(v___x_2290_, 1, v___x_2130_);
lean_inc(v___y_2283_);
lean_inc(v_pos_2123_);
lean_inc(v_fst_2124_);
v___x_2291_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(v_fst_2124_, v_cmdState_2125_, v_pos_2123_, v___x_2290_, v___y_2283_, v_a_2114_);
v___x_2292_ = lean_box(v_val_2113_);
v___x_2293_ = lean_box(v___x_2117_);
lean_inc(v_pos_2123_);
lean_inc_ref(v_a_2114_);
lean_inc(v___y_2269_);
lean_inc_ref(v___x_2119_);
lean_inc_ref(v___x_2291_);
lean_inc_ref(v___y_2267_);
lean_inc_ref(v___y_2266_);
v___f_2294_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__7___boxed), 12, 10);
lean_closure_set(v___f_2294_, 0, v___y_2266_);
lean_closure_set(v___f_2294_, 1, v___y_2267_);
lean_closure_set(v___f_2294_, 2, v___x_2292_);
lean_closure_set(v___f_2294_, 3, v___x_2132_);
lean_closure_set(v___f_2294_, 4, v___x_2291_);
lean_closure_set(v___f_2294_, 5, v___x_2119_);
lean_closure_set(v___f_2294_, 6, v___y_2269_);
lean_closure_set(v___f_2294_, 7, v___x_2293_);
lean_closure_set(v___f_2294_, 8, v_a_2114_);
lean_closure_set(v___f_2294_, 9, v_pos_2123_);
v___x_2295_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_2126_, v___x_2262_);
if (v___x_2295_ == 0)
{
lean_dec_ref(v___y_2277_);
lean_dec(v___y_2272_);
lean_dec(v_fst_2124_);
lean_inc_ref(v___x_2291_);
v___y_2231_ = v___y_2264_;
v___y_2232_ = v___y_2265_;
v___y_2233_ = v___y_2266_;
v___y_2234_ = v___y_2267_;
v___y_2235_ = v___y_2268_;
v___y_2236_ = v___y_2269_;
v___y_2237_ = v___y_2270_;
v___y_2238_ = v___y_2271_;
v___y_2239_ = v___y_2273_;
v___y_2240_ = v___y_2274_;
v___y_2241_ = v___y_2275_;
v___y_2242_ = v___y_2276_;
v___y_2243_ = v___y_2278_;
v___y_2244_ = v___y_2279_;
v___y_2245_ = v___y_2280_;
v___y_2246_ = v___y_2281_;
v___y_2247_ = v___y_2283_;
v___y_2248_ = v___y_2284_;
v___y_2249_ = v___y_2285_;
v___y_2250_ = v___y_2286_;
v___y_2251_ = v___f_2294_;
v___y_2252_ = v___x_2291_;
v___y_2253_ = v___y_2287_;
v___y_2254_ = v___y_2288_;
v_reportedCmdState_2255_ = v___x_2291_;
goto v___jp_2230_;
}
else
{
uint8_t v___x_2296_; 
v___x_2296_ = l_Lean_Parser_isTerminalCommand(v_fst_2124_);
if (v___x_2296_ == 0)
{
if (v___x_2295_ == 0)
{
lean_dec_ref(v___y_2277_);
lean_dec(v___y_2272_);
lean_inc_ref(v___x_2291_);
v___y_2231_ = v___y_2264_;
v___y_2232_ = v___y_2265_;
v___y_2233_ = v___y_2266_;
v___y_2234_ = v___y_2267_;
v___y_2235_ = v___y_2268_;
v___y_2236_ = v___y_2269_;
v___y_2237_ = v___y_2270_;
v___y_2238_ = v___y_2271_;
v___y_2239_ = v___y_2273_;
v___y_2240_ = v___y_2274_;
v___y_2241_ = v___y_2275_;
v___y_2242_ = v___y_2276_;
v___y_2243_ = v___y_2278_;
v___y_2244_ = v___y_2279_;
v___y_2245_ = v___y_2280_;
v___y_2246_ = v___y_2281_;
v___y_2247_ = v___y_2283_;
v___y_2248_ = v___y_2284_;
v___y_2249_ = v___y_2285_;
v___y_2250_ = v___y_2286_;
v___y_2251_ = v___f_2294_;
v___y_2252_ = v___x_2291_;
v___y_2253_ = v___y_2287_;
v___y_2254_ = v___y_2288_;
v_reportedCmdState_2255_ = v___x_2291_;
goto v___jp_2230_;
}
else
{
lean_object* v_env_2297_; lean_object* v_messages_2298_; lean_object* v_scopes_2299_; lean_object* v_infoState_2300_; lean_object* v_traceState_2301_; lean_object* v_snapshotTasks_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; 
v_env_2297_ = lean_ctor_get(v___x_2291_, 0);
lean_inc_ref(v_env_2297_);
v_messages_2298_ = lean_ctor_get(v___x_2291_, 1);
lean_inc_ref(v_messages_2298_);
v_scopes_2299_ = lean_ctor_get(v___x_2291_, 2);
lean_inc(v_scopes_2299_);
v_infoState_2300_ = lean_ctor_get(v___x_2291_, 8);
lean_inc_ref(v_infoState_2300_);
v_traceState_2301_ = lean_ctor_get(v___x_2291_, 9);
lean_inc_ref(v_traceState_2301_);
v_snapshotTasks_2302_ = lean_ctor_get(v___x_2291_, 10);
lean_inc_ref(v_snapshotTasks_2302_);
v___x_2303_ = lean_mk_empty_array_with_capacity(v___y_2272_);
lean_dec(v___y_2272_);
lean_inc_ref(v___x_2303_);
v___x_2304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2304_, 0, v___x_2303_);
lean_inc_n(v___y_2279_, 2);
v___x_2305_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2305_, 0, v___x_2304_);
lean_ctor_set(v___x_2305_, 1, v___x_2303_);
lean_ctor_set(v___x_2305_, 2, v___y_2279_);
lean_ctor_set(v___x_2305_, 3, v___y_2279_);
lean_ctor_set_usize(v___x_2305_, 4, v___y_2282_);
v___x_2306_ = l_Lean_NameSet_empty;
lean_inc_ref_n(v___x_2305_, 2);
v___x_2307_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2305_);
lean_ctor_set(v___x_2307_, 1, v___x_2305_);
lean_ctor_set(v___x_2307_, 2, v___x_2306_);
v___x_2308_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_2309_ = l_Lean_Options_empty;
v___x_2310_ = lean_box(0);
v___x_2311_ = lean_mk_empty_array_with_capacity(v___y_2279_);
lean_inc_ref_n(v___x_2311_, 2);
lean_inc(v___x_2116_);
v___x_2312_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v___x_2312_, 0, v___x_2308_);
lean_ctor_set(v___x_2312_, 1, v___x_2309_);
lean_ctor_set(v___x_2312_, 2, v___x_2116_);
lean_ctor_set(v___x_2312_, 3, v___x_2310_);
lean_ctor_set(v___x_2312_, 4, v___x_2310_);
lean_ctor_set(v___x_2312_, 5, v___x_2311_);
lean_ctor_set(v___x_2312_, 6, v___x_2311_);
lean_ctor_set(v___x_2312_, 7, v___x_2310_);
lean_ctor_set(v___x_2312_, 8, v___x_2310_);
lean_ctor_set(v___x_2312_, 9, v___x_2310_);
lean_ctor_set_uint8(v___x_2312_, sizeof(void*)*10, v_val_2113_);
lean_ctor_set_uint8(v___x_2312_, sizeof(void*)*10 + 1, v_val_2113_);
lean_ctor_set_uint8(v___x_2312_, sizeof(void*)*10 + 2, v_val_2113_);
v___x_2313_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2313_, 0, v___x_2312_);
lean_ctor_set(v___x_2313_, 1, v___x_2310_);
v___x_2314_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0);
v___x_2315_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3));
lean_inc(v___x_2116_);
v___x_2316_ = l_Lean_DeclNameGenerator_ofPrefix(v___x_2116_);
v___x_2317_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__4);
v___x_2318_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2318_, 0, v___x_2317_);
lean_ctor_set(v___x_2318_, 1, v___x_2317_);
lean_ctor_set(v___x_2318_, 2, v___x_2305_);
lean_ctor_set_uint8(v___x_2318_, sizeof(void*)*3, v___x_2117_);
lean_inc(v___y_2279_);
lean_inc_ref(v_env_2297_);
v___x_2319_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2319_, 0, v_env_2297_);
lean_ctor_set(v___x_2319_, 1, v___x_2307_);
lean_ctor_set(v___x_2319_, 2, v___x_2313_);
lean_ctor_set(v___x_2319_, 3, v___x_2306_);
lean_ctor_set(v___x_2319_, 4, v___x_2314_);
lean_ctor_set(v___x_2319_, 5, v___y_2279_);
lean_ctor_set(v___x_2319_, 6, v___x_2315_);
lean_ctor_set(v___x_2319_, 7, v___x_2316_);
lean_ctor_set(v___x_2319_, 8, v___x_2318_);
lean_ctor_set(v___x_2319_, 9, v___y_2277_);
lean_ctor_set(v___x_2319_, 10, v___x_2311_);
v___y_2166_ = v___y_2264_;
v___y_2167_ = v___y_2265_;
v___y_2168_ = v___y_2266_;
v___y_2169_ = v___y_2267_;
v___y_2170_ = v___y_2268_;
v___y_2171_ = v___y_2269_;
v___y_2172_ = v___y_2270_;
v___y_2173_ = v___y_2271_;
v___y_2174_ = v___y_2273_;
v___y_2175_ = v___y_2274_;
v___y_2176_ = v___y_2275_;
v___y_2177_ = v___y_2276_;
v___y_2178_ = v___y_2278_;
v___y_2179_ = v___y_2279_;
v___y_2180_ = v___y_2280_;
v___y_2181_ = v___y_2281_;
v___y_2182_ = v___y_2283_;
v___y_2183_ = v___y_2284_;
v___y_2184_ = v___y_2285_;
v___y_2185_ = v___y_2286_;
v___y_2186_ = v___f_2294_;
v___y_2187_ = v___x_2291_;
v_env_2188_ = v_env_2297_;
v_messages_2189_ = v_messages_2298_;
v_scopes_2190_ = v_scopes_2299_;
v_infoState_2191_ = v_infoState_2300_;
v_traceState_2192_ = v_traceState_2301_;
v_snapshotTasks_2193_ = v_snapshotTasks_2302_;
v___y_2194_ = v___y_2287_;
v___y_2195_ = v___y_2288_;
v_reportedCmdState_2196_ = v___x_2319_;
goto v___jp_2165_;
}
}
else
{
lean_dec_ref(v___y_2277_);
lean_dec(v___y_2272_);
lean_inc_ref(v___x_2291_);
v___y_2231_ = v___y_2264_;
v___y_2232_ = v___y_2265_;
v___y_2233_ = v___y_2266_;
v___y_2234_ = v___y_2267_;
v___y_2235_ = v___y_2268_;
v___y_2236_ = v___y_2269_;
v___y_2237_ = v___y_2270_;
v___y_2238_ = v___y_2271_;
v___y_2239_ = v___y_2273_;
v___y_2240_ = v___y_2274_;
v___y_2241_ = v___y_2275_;
v___y_2242_ = v___y_2276_;
v___y_2243_ = v___y_2278_;
v___y_2244_ = v___y_2279_;
v___y_2245_ = v___y_2280_;
v___y_2246_ = v___y_2281_;
v___y_2247_ = v___y_2283_;
v___y_2248_ = v___y_2284_;
v___y_2249_ = v___y_2285_;
v___y_2250_ = v___y_2286_;
v___y_2251_ = v___f_2294_;
v___y_2252_ = v___x_2291_;
v___y_2253_ = v___y_2287_;
v___y_2254_ = v___y_2288_;
v_reportedCmdState_2255_ = v___x_2291_;
goto v___jp_2230_;
}
}
}
v___jp_2320_:
{
lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; size_t v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; 
v___x_2326_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_2115_);
v___x_2327_ = l_IO_CancelToken_new();
v___x_2328_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0));
lean_inc(v___x_2116_);
v___x_2329_ = l_Lean_Name_str___override(v___x_2116_, v___x_2328_);
v___x_2330_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_2331_ = l_Lean_Name_str___override(v___x_2329_, v___x_2330_);
v___x_2332_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_2333_ = l_Lean_Name_str___override(v___x_2331_, v___x_2332_);
v___x_2334_ = l_Lean_Name_str___override(v___x_2333_, v___x_2330_);
v___x_2335_ = lean_unsigned_to_nat(0u);
v___x_2336_ = l_Lean_Name_num___override(v___x_2334_, v___x_2335_);
v___x_2337_ = l_Lean_Name_str___override(v___x_2336_, v___x_2330_);
v___x_2338_ = l_Lean_Name_str___override(v___x_2337_, v___x_2332_);
v___x_2339_ = l_Lean_Name_str___override(v___x_2338_, v___x_2330_);
v___x_2340_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0));
v___x_2341_ = l_Lean_Name_str___override(v___x_2339_, v___x_2340_);
v___x_2342_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__5));
v___x_2343_ = l_Lean_Name_str___override(v___x_2341_, v___x_2342_);
v___x_2344_ = l_Lean_Name_toString(v___x_2343_, v___x_2117_);
v___x_2345_ = lean_box(0);
v___x_2346_ = lean_unsigned_to_nat(32u);
v___x_2347_ = lean_mk_empty_array_with_capacity(v___x_2346_);
lean_dec_ref(v___x_2347_);
v___x_2348_ = ((size_t)5ULL);
v___x_2349_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
lean_inc_ref(v___x_2344_);
v___x_2350_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2350_, 0, v___x_2344_);
lean_ctor_set(v___x_2350_, 1, v___x_2326_);
lean_ctor_set(v___x_2350_, 2, v___x_2345_);
lean_ctor_set(v___x_2350_, 3, v___x_2349_);
lean_ctor_set_uint8(v___x_2350_, sizeof(void*)*4, v_val_2113_);
v___x_2351_ = l_Lean_Language_Snapshot_Diagnostics_empty;
lean_inc_ref(v___x_2344_);
v___x_2352_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2352_, 0, v___x_2344_);
lean_ctor_set(v___x_2352_, 1, v___x_2351_);
lean_ctor_set(v___x_2352_, 2, v___x_2345_);
lean_ctor_set(v___x_2352_, 3, v___x_2349_);
lean_ctor_set_uint8(v___x_2352_, sizeof(void*)*4, v_val_2113_);
lean_inc(v___y_2323_);
v___x_2353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2353_, 0, v___y_2323_);
v___x_2354_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_2353_);
lean_inc(v___x_2327_);
v___x_2355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2327_);
v___x_2356_ = l_IO_Promise_result_x21___redArg(v___x_2130_);
lean_inc_ref(v___x_2356_);
lean_inc(v___x_2354_);
lean_inc_ref(v___x_2353_);
v___x_2357_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2357_, 0, v___x_2353_);
lean_ctor_set(v___x_2357_, 1, v___x_2354_);
lean_ctor_set(v___x_2357_, 2, v___x_2355_);
lean_ctor_set(v___x_2357_, 3, v___x_2356_);
v___x_2358_ = l_IO_Promise_result_x21___redArg(v___x_2131_);
lean_inc_ref(v___x_2358_);
lean_inc(v___y_2322_);
lean_inc_ref(v___x_2353_);
v___x_2359_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2359_, 0, v___x_2353_);
lean_ctor_set(v___x_2359_, 1, v___y_2322_);
lean_ctor_set(v___x_2359_, 2, v___x_2345_);
lean_ctor_set(v___x_2359_, 3, v___x_2358_);
v___x_2360_ = l_IO_Promise_result_x21___redArg(v___x_2132_);
lean_inc_ref(v___x_2360_);
lean_inc(v___y_2322_);
lean_inc_ref(v___x_2353_);
v___x_2361_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2361_, 0, v___x_2353_);
lean_ctor_set(v___x_2361_, 1, v___y_2322_);
lean_ctor_set(v___x_2361_, 2, v___x_2345_);
lean_ctor_set(v___x_2361_, 3, v___x_2360_);
v___x_2362_ = l_IO_Promise_result_x21___redArg(v___x_2133_);
lean_inc(v___y_2322_);
v___x_2363_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2363_, 0, v___x_2345_);
lean_ctor_set(v___x_2363_, 1, v___y_2322_);
lean_ctor_set(v___x_2363_, 2, v___x_2345_);
lean_ctor_set(v___x_2363_, 3, v___x_2362_);
lean_inc_ref(v___x_2352_);
v___x_2364_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2364_, 0, v___x_2352_);
lean_ctor_set(v___x_2364_, 1, v___x_2357_);
lean_ctor_set(v___x_2364_, 2, v___x_2359_);
lean_ctor_set(v___x_2364_, 3, v___x_2361_);
lean_ctor_set(v___x_2364_, 4, v___x_2363_);
v___x_2365_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2365_, 0, v___x_2350_);
lean_ctor_set(v___x_2365_, 1, v___y_2323_);
lean_ctor_set(v___x_2365_, 2, v___y_2324_);
lean_ctor_set(v___x_2365_, 3, v___x_2364_);
lean_ctor_set(v___x_2365_, 4, v___y_2325_);
v___x_2366_ = lean_io_promise_resolve(v___x_2365_, v_prom_2118_);
if (lean_obj_tag(v_old_x3f_2127_) == 0)
{
lean_inc_ref(v___x_2352_);
lean_inc_ref(v___x_2344_);
v___y_2264_ = v___x_2345_;
v___y_2265_ = v___x_2345_;
v___y_2266_ = v___x_2344_;
v___y_2267_ = v___x_2349_;
v___y_2268_ = v___x_2352_;
v___y_2269_ = v___x_2335_;
v___y_2270_ = v___x_2346_;
v___y_2271_ = v___x_2348_;
v___y_2272_ = v___x_2346_;
v___y_2273_ = v___x_2344_;
v___y_2274_ = v___x_2356_;
v___y_2275_ = v___x_2345_;
v___y_2276_ = v___y_2322_;
v___y_2277_ = v___x_2349_;
v___y_2278_ = v___x_2352_;
v___y_2279_ = v___x_2335_;
v___y_2280_ = v___x_2360_;
v___y_2281_ = v___x_2353_;
v___y_2282_ = v___x_2348_;
v___y_2283_ = v___x_2327_;
v___y_2284_ = v___y_2321_;
v___y_2285_ = v___x_2358_;
v___y_2286_ = v___x_2354_;
v___y_2287_ = v___x_2345_;
v___y_2288_ = v___x_2345_;
v___y_2289_ = v___x_2345_;
goto v___jp_2263_;
}
else
{
lean_object* v_val_2367_; lean_object* v___x_2369_; uint8_t v_isShared_2370_; uint8_t v_isSharedCheck_2378_; 
v_val_2367_ = lean_ctor_get(v_old_x3f_2127_, 0);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_old_x3f_2127_);
if (v_isSharedCheck_2378_ == 0)
{
v___x_2369_ = v_old_x3f_2127_;
v_isShared_2370_ = v_isSharedCheck_2378_;
goto v_resetjp_2368_;
}
else
{
lean_inc(v_val_2367_);
lean_dec(v_old_x3f_2127_);
v___x_2369_ = lean_box(0);
v_isShared_2370_ = v_isSharedCheck_2378_;
goto v_resetjp_2368_;
}
v_resetjp_2368_:
{
lean_object* v_elabSnap_2371_; lean_object* v_stx_2372_; lean_object* v_elabSnap_2373_; lean_object* v___x_2374_; lean_object* v___x_2376_; 
v_elabSnap_2371_ = lean_ctor_get(v_val_2367_, 3);
lean_inc_ref(v_elabSnap_2371_);
v_stx_2372_ = lean_ctor_get(v_val_2367_, 1);
lean_inc(v_stx_2372_);
lean_dec(v_val_2367_);
v_elabSnap_2373_ = lean_ctor_get(v_elabSnap_2371_, 1);
lean_inc_ref(v_elabSnap_2373_);
lean_dec_ref(v_elabSnap_2371_);
v___x_2374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2374_, 0, v_stx_2372_);
lean_ctor_set(v___x_2374_, 1, v_elabSnap_2373_);
if (v_isShared_2370_ == 0)
{
lean_ctor_set(v___x_2369_, 0, v___x_2374_);
v___x_2376_ = v___x_2369_;
goto v_reusejp_2375_;
}
else
{
lean_object* v_reuseFailAlloc_2377_; 
v_reuseFailAlloc_2377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2377_, 0, v___x_2374_);
v___x_2376_ = v_reuseFailAlloc_2377_;
goto v_reusejp_2375_;
}
v_reusejp_2375_:
{
lean_inc_ref(v___x_2352_);
lean_inc_ref(v___x_2344_);
v___y_2264_ = v___x_2345_;
v___y_2265_ = v___x_2345_;
v___y_2266_ = v___x_2344_;
v___y_2267_ = v___x_2349_;
v___y_2268_ = v___x_2352_;
v___y_2269_ = v___x_2335_;
v___y_2270_ = v___x_2346_;
v___y_2271_ = v___x_2348_;
v___y_2272_ = v___x_2346_;
v___y_2273_ = v___x_2344_;
v___y_2274_ = v___x_2356_;
v___y_2275_ = v___x_2345_;
v___y_2276_ = v___y_2322_;
v___y_2277_ = v___x_2349_;
v___y_2278_ = v___x_2352_;
v___y_2279_ = v___x_2335_;
v___y_2280_ = v___x_2360_;
v___y_2281_ = v___x_2353_;
v___y_2282_ = v___x_2348_;
v___y_2283_ = v___x_2327_;
v___y_2284_ = v___y_2321_;
v___y_2285_ = v___x_2358_;
v___y_2286_ = v___x_2354_;
v___y_2287_ = v___x_2345_;
v___y_2288_ = v___x_2345_;
v___y_2289_ = v___x_2376_;
goto v___jp_2263_;
}
}
}
}
v___jp_2379_:
{
lean_object* v___x_2383_; uint8_t v___x_2384_; 
v___x_2383_ = l_Lean_Language_SnapshotTask_ReportingRange_ofOptionInheriting(v___y_2382_);
lean_inc(v_fst_2124_);
v___x_2384_ = l_Lean_Parser_isTerminalCommand(v_fst_2124_);
if (v___x_2384_ == 0)
{
lean_object* v___x_2385_; lean_object* v_toProcessingContext_2386_; lean_object* v_pos_2387_; lean_object* v_endPos_2388_; lean_object* v___x_2390_; uint8_t v_isShared_2391_; uint8_t v_isSharedCheck_2402_; 
v___x_2385_ = lean_io_promise_new();
v_toProcessingContext_2386_ = lean_ctor_get(v_a_2114_, 0);
lean_inc_ref(v_toProcessingContext_2386_);
v_pos_2387_ = lean_ctor_get(v_fst_2112_, 0);
v_endPos_2388_ = lean_ctor_get(v_toProcessingContext_2386_, 3);
v_isSharedCheck_2402_ = !lean_is_exclusive(v_toProcessingContext_2386_);
if (v_isSharedCheck_2402_ == 0)
{
lean_object* v_unused_2403_; lean_object* v_unused_2404_; lean_object* v_unused_2405_; 
v_unused_2403_ = lean_ctor_get(v_toProcessingContext_2386_, 2);
lean_dec(v_unused_2403_);
v_unused_2404_ = lean_ctor_get(v_toProcessingContext_2386_, 1);
lean_dec(v_unused_2404_);
v_unused_2405_ = lean_ctor_get(v_toProcessingContext_2386_, 0);
lean_dec(v_unused_2405_);
v___x_2390_ = v_toProcessingContext_2386_;
v_isShared_2391_ = v_isSharedCheck_2402_;
goto v_resetjp_2389_;
}
else
{
lean_inc(v_endPos_2388_);
lean_dec(v_toProcessingContext_2386_);
v___x_2390_ = lean_box(0);
v_isShared_2391_ = v_isSharedCheck_2402_;
goto v_resetjp_2389_;
}
v_resetjp_2389_:
{
lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2399_; 
lean_inc(v___x_2385_);
v___x_2392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2392_, 0, v___x_2385_);
v___x_2393_ = lean_box(0);
lean_inc(v_pos_2387_);
v___x_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2394_, 0, v_pos_2387_);
lean_ctor_set(v___x_2394_, 1, v_endPos_2388_);
v___x_2395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2395_, 0, v___x_2394_);
v___x_2396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2396_, 0, v_parseCancelTk_2128_);
v___x_2397_ = l_IO_Promise_result_x21___redArg(v___x_2385_);
lean_dec(v___x_2385_);
if (v_isShared_2391_ == 0)
{
lean_ctor_set(v___x_2390_, 3, v___x_2397_);
lean_ctor_set(v___x_2390_, 2, v___x_2396_);
lean_ctor_set(v___x_2390_, 1, v___x_2395_);
lean_ctor_set(v___x_2390_, 0, v___x_2393_);
v___x_2399_ = v___x_2390_;
goto v_reusejp_2398_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v___x_2393_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v___x_2395_);
lean_ctor_set(v_reuseFailAlloc_2401_, 2, v___x_2396_);
lean_ctor_set(v_reuseFailAlloc_2401_, 3, v___x_2397_);
v___x_2399_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2398_;
}
v_reusejp_2398_:
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2399_);
v___y_2321_ = v___x_2392_;
v___y_2322_ = v___x_2383_;
v___y_2323_ = v___y_2380_;
v___y_2324_ = v___y_2381_;
v___y_2325_ = v___x_2400_;
goto v___jp_2320_;
}
}
}
else
{
lean_object* v___x_2406_; 
lean_dec(v_parseCancelTk_2128_);
v___x_2406_ = lean_box(0);
v___y_2321_ = v___x_2406_;
v___y_2322_ = v___x_2383_;
v___y_2323_ = v___y_2380_;
v___y_2324_ = v___y_2381_;
v___y_2325_ = v___x_2406_;
goto v___jp_2320_;
}
}
v___jp_2407_:
{
lean_object* v___x_2410_; 
lean_inc(v_fst_2124_);
v___x_2410_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(v_fst_2124_);
if (lean_obj_tag(v___x_2410_) == 0)
{
lean_object* v___x_2411_; 
v___x_2411_ = lean_box(0);
v___y_2380_ = v_fst_2408_;
v___y_2381_ = v_snd_2409_;
v___y_2382_ = v___x_2411_;
goto v___jp_2379_;
}
else
{
lean_object* v_val_2412_; lean_object* v___x_2414_; uint8_t v_isShared_2415_; uint8_t v_isSharedCheck_2420_; 
v_val_2412_ = lean_ctor_get(v___x_2410_, 0);
v_isSharedCheck_2420_ = !lean_is_exclusive(v___x_2410_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2414_ = v___x_2410_;
v_isShared_2415_ = v_isSharedCheck_2420_;
goto v_resetjp_2413_;
}
else
{
lean_inc(v_val_2412_);
lean_dec(v___x_2410_);
v___x_2414_ = lean_box(0);
v_isShared_2415_ = v_isSharedCheck_2420_;
goto v_resetjp_2413_;
}
v_resetjp_2413_:
{
lean_object* v___x_2416_; lean_object* v___x_2418_; 
lean_inc(v_val_2412_);
v___x_2416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2416_, 0, v_val_2412_);
lean_ctor_set(v___x_2416_, 1, v_val_2412_);
if (v_isShared_2415_ == 0)
{
lean_ctor_set(v___x_2414_, 0, v___x_2416_);
v___x_2418_ = v___x_2414_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v___x_2416_);
v___x_2418_ = v_reuseFailAlloc_2419_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
v___y_2380_ = v_fst_2408_;
v___y_2381_ = v_snd_2409_;
v___y_2382_ = v___x_2418_;
goto v___jp_2379_;
}
}
}
}
v___jp_2421_:
{
if (v___y_2422_ == 0)
{
lean_inc_ref(v_fst_2112_);
lean_inc(v_fst_2124_);
v_fst_2408_ = v_fst_2124_;
v_snd_2409_ = v_fst_2112_;
goto v___jp_2407_;
}
else
{
lean_object* v___x_2423_; lean_object* v___x_2424_; 
v___x_2423_ = lean_box(0);
v___x_2424_ = l_Lean_Parser_instInhabitedModuleParserState_default;
v_fst_2408_ = v___x_2423_;
v_snd_2409_ = v___x_2424_;
goto v___jp_2407_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__11___boxed(lean_object** _args){
lean_object* v_fst_2427_ = _args[0];
lean_object* v_val_2428_ = _args[1];
lean_object* v_a_2429_ = _args[2];
lean_object* v_snd_2430_ = _args[3];
lean_object* v___x_2431_ = _args[4];
lean_object* v___x_2432_ = _args[5];
lean_object* v_prom_2433_ = _args[6];
lean_object* v___x_2434_ = _args[7];
lean_object* v___f_2435_ = _args[8];
lean_object* v___f_2436_ = _args[9];
lean_object* v___f_2437_ = _args[10];
lean_object* v_pos_2438_ = _args[11];
lean_object* v_fst_2439_ = _args[12];
lean_object* v_cmdState_2440_ = _args[13];
lean_object* v_opts_2441_ = _args[14];
lean_object* v_old_x3f_2442_ = _args[15];
lean_object* v_parseCancelTk_2443_ = _args[16];
lean_object* v___y_2444_ = _args[17];
_start:
{
uint8_t v_val_50198__boxed_2445_; uint8_t v___x_50201__boxed_2446_; lean_object* v_res_2447_; 
v_val_50198__boxed_2445_ = lean_unbox(v_val_2428_);
v___x_50201__boxed_2446_ = lean_unbox(v___x_2432_);
v_res_2447_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__11(v_fst_2427_, v_val_50198__boxed_2445_, v_a_2429_, v_snd_2430_, v___x_2431_, v___x_50201__boxed_2446_, v_prom_2433_, v___x_2434_, v___f_2435_, v___f_2436_, v___f_2437_, v_pos_2438_, v_fst_2439_, v_cmdState_2440_, v_opts_2441_, v_old_x3f_2442_, v_parseCancelTk_2443_);
lean_dec_ref(v_opts_2441_);
lean_dec(v_prom_2433_);
lean_dec_ref(v_a_2429_);
return v_res_2447_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(lean_object* v_old_x3f_2450_, lean_object* v_parserState_2451_, lean_object* v_cmdState_2452_, lean_object* v_prom_2453_, uint8_t v_sync_2454_, lean_object* v_parseCancelTk_2455_, lean_object* v_a_2456_){
_start:
{
lean_object* v_toSnapshot_2459_; lean_object* v_stx_2460_; lean_object* v_parserState_2461_; lean_object* v_elabSnap_2462_; lean_object* v_val_2463_; lean_object* v_newParserState_2464_; lean_object* v___y_2505_; lean_object* v___y_2507_; lean_object* v___y_2508_; uint8_t v___y_2509_; lean_object* v___y_2543_; lean_object* v___y_2544_; uint8_t v___y_2545_; lean_object* v___y_2546_; lean_object* v___f_2547_; lean_object* v___f_2548_; lean_object* v___f_2549_; lean_object* v___x_2550_; lean_object* v___y_2552_; lean_object* v___y_2553_; lean_object* v___y_2554_; lean_object* v___y_2555_; lean_object* v___y_2556_; lean_object* v___y_2557_; lean_object* v___y_2558_; uint8_t v___y_2559_; lean_object* v___y_2560_; lean_object* v___y_2561_; uint8_t v___y_2562_; lean_object* v___y_2563_; lean_object* v___y_2564_; lean_object* v___y_2565_; lean_object* v___y_2566_; lean_object* v___y_2567_; lean_object* v___y_2568_; lean_object* v___y_2577_; lean_object* v___y_2578_; lean_object* v___y_2579_; lean_object* v___y_2580_; lean_object* v___y_2581_; uint8_t v___y_2582_; lean_object* v___y_2583_; uint8_t v___y_2584_; lean_object* v___y_2585_; lean_object* v___y_2586_; lean_object* v___y_2587_; lean_object* v___y_2588_; lean_object* v___y_2589_; lean_object* v___y_2590_; lean_object* v_fst_2591_; lean_object* v_snd_2592_; lean_object* v___y_2605_; lean_object* v___y_2606_; lean_object* v___y_2607_; lean_object* v___y_2608_; lean_object* v___y_2609_; uint8_t v___y_2610_; lean_object* v___y_2611_; uint8_t v___y_2612_; lean_object* v___y_2613_; lean_object* v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2616_; lean_object* v___y_2617_; lean_object* v___y_2618_; lean_object* v___y_2619_; uint8_t v___y_2620_; lean_object* v___y_2624_; lean_object* v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; lean_object* v___y_2629_; lean_object* v___y_2630_; lean_object* v___y_2631_; lean_object* v___y_2632_; lean_object* v___y_2633_; 
v___f_2547_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2));
v___f_2548_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3));
v___f_2549_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4));
v___x_2550_ = l_Lean_Elab_Command_instInhabitedScope_default;
if (lean_obj_tag(v_old_x3f_2450_) == 1)
{
lean_object* v_val_2695_; lean_object* v_nextCmdSnap_x3f_2696_; 
v_val_2695_ = lean_ctor_get(v_old_x3f_2450_, 0);
v_nextCmdSnap_x3f_2696_ = lean_ctor_get(v_val_2695_, 4);
if (lean_obj_tag(v_nextCmdSnap_x3f_2696_) == 0)
{
goto v___jp_2662_;
}
else
{
lean_object* v_toSnapshot_2697_; lean_object* v_stx_2698_; lean_object* v_parserState_2699_; lean_object* v_elabSnap_2700_; lean_object* v_val_2701_; lean_object* v___x_2702_; 
v_toSnapshot_2697_ = lean_ctor_get(v_val_2695_, 0);
v_stx_2698_ = lean_ctor_get(v_val_2695_, 1);
v_parserState_2699_ = lean_ctor_get(v_val_2695_, 2);
v_elabSnap_2700_ = lean_ctor_get(v_val_2695_, 3);
v_val_2701_ = lean_ctor_get(v_nextCmdSnap_x3f_2696_, 0);
lean_inc(v_val_2701_);
v___x_2702_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_2701_);
if (lean_obj_tag(v___x_2702_) == 1)
{
lean_object* v_val_2703_; lean_object* v_nextCmdSnap_x3f_2704_; 
v_val_2703_ = lean_ctor_get(v___x_2702_, 0);
lean_inc(v_val_2703_);
lean_dec_ref(v___x_2702_);
v_nextCmdSnap_x3f_2704_ = lean_ctor_get(v_val_2703_, 4);
lean_inc(v_nextCmdSnap_x3f_2704_);
lean_dec(v_val_2703_);
if (lean_obj_tag(v_nextCmdSnap_x3f_2704_) == 0)
{
goto v___jp_2662_;
}
else
{
lean_object* v_val_2705_; lean_object* v___x_2706_; 
v_val_2705_ = lean_ctor_get(v_nextCmdSnap_x3f_2704_, 0);
lean_inc(v_val_2705_);
lean_dec_ref(v_nextCmdSnap_x3f_2704_);
v___x_2706_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_2705_);
if (lean_obj_tag(v___x_2706_) == 1)
{
lean_object* v_val_2707_; lean_object* v_parserState_2708_; lean_object* v_pos_2709_; uint8_t v___x_2710_; 
v_val_2707_ = lean_ctor_get(v___x_2706_, 0);
lean_inc(v_val_2707_);
lean_dec_ref(v___x_2706_);
v_parserState_2708_ = lean_ctor_get(v_val_2707_, 2);
lean_inc_ref(v_parserState_2708_);
lean_dec(v_val_2707_);
v_pos_2709_ = lean_ctor_get(v_parserState_2708_, 0);
lean_inc(v_pos_2709_);
lean_dec_ref(v_parserState_2708_);
v___x_2710_ = l_Lean_Language_Lean_isBeforeEditPos(v_pos_2709_, v_a_2456_);
lean_dec(v_pos_2709_);
if (v___x_2710_ == 0)
{
goto v___jp_2662_;
}
else
{
lean_inc(v_val_2701_);
lean_inc_ref(v_elabSnap_2700_);
lean_inc_ref(v_parserState_2699_);
lean_inc(v_stx_2698_);
lean_inc_ref(v_toSnapshot_2697_);
lean_dec_ref(v_old_x3f_2450_);
lean_dec(v_parseCancelTk_2455_);
lean_dec_ref(v_cmdState_2452_);
lean_dec_ref(v_parserState_2451_);
lean_inc_ref(v_parserState_2699_);
v_toSnapshot_2459_ = v_toSnapshot_2697_;
v_stx_2460_ = v_stx_2698_;
v_parserState_2461_ = v_parserState_2699_;
v_elabSnap_2462_ = v_elabSnap_2700_;
v_val_2463_ = v_val_2701_;
v_newParserState_2464_ = v_parserState_2699_;
goto v___jp_2458_;
}
}
else
{
lean_dec(v___x_2706_);
goto v___jp_2662_;
}
}
}
else
{
lean_dec(v___x_2702_);
goto v___jp_2662_;
}
}
}
else
{
goto v___jp_2662_;
}
v___jp_2458_:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v_resultSnap_2467_; lean_object* v_task_2468_; lean_object* v___x_2470_; uint8_t v_isShared_2471_; uint8_t v_isSharedCheck_2498_; 
v___x_2465_ = lean_io_promise_new();
v___x_2466_ = l_IO_CancelToken_new();
v_resultSnap_2467_ = lean_ctor_get(v_elabSnap_2462_, 2);
lean_inc_ref(v_resultSnap_2467_);
v_task_2468_ = lean_ctor_get(v_resultSnap_2467_, 3);
v_isSharedCheck_2498_ = !lean_is_exclusive(v_resultSnap_2467_);
if (v_isSharedCheck_2498_ == 0)
{
lean_object* v_unused_2499_; lean_object* v_unused_2500_; lean_object* v_unused_2501_; 
v_unused_2499_ = lean_ctor_get(v_resultSnap_2467_, 2);
lean_dec(v_unused_2499_);
v_unused_2500_ = lean_ctor_get(v_resultSnap_2467_, 1);
lean_dec(v_unused_2500_);
v_unused_2501_ = lean_ctor_get(v_resultSnap_2467_, 0);
lean_dec(v_unused_2501_);
v___x_2470_ = v_resultSnap_2467_;
v_isShared_2471_ = v_isSharedCheck_2498_;
goto v_resetjp_2469_;
}
else
{
lean_inc(v_task_2468_);
lean_dec(v_resultSnap_2467_);
v___x_2470_ = lean_box(0);
v_isShared_2471_ = v_isSharedCheck_2498_;
goto v_resetjp_2469_;
}
v_resetjp_2469_:
{
lean_object* v___x_2472_; lean_object* v___f_2473_; lean_object* v___x_2474_; uint8_t v___x_2475_; lean_object* v___x_2476_; lean_object* v_toProcessingContext_2477_; lean_object* v___x_2479_; uint8_t v_isShared_2480_; uint8_t v_isSharedCheck_2496_; 
v___x_2472_ = lean_box(v_sync_2454_);
lean_inc_ref(v_a_2456_);
lean_inc(v___x_2466_);
lean_inc(v___x_2465_);
lean_inc_ref(v_newParserState_2464_);
v___f_2473_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3___boxed), 8, 6);
lean_closure_set(v___f_2473_, 0, v_val_2463_);
lean_closure_set(v___f_2473_, 1, v_newParserState_2464_);
lean_closure_set(v___f_2473_, 2, v___x_2465_);
lean_closure_set(v___f_2473_, 3, v___x_2472_);
lean_closure_set(v___f_2473_, 4, v___x_2466_);
lean_closure_set(v___f_2473_, 5, v_a_2456_);
v___x_2474_ = lean_unsigned_to_nat(0u);
v___x_2475_ = 1;
v___x_2476_ = l_BaseIO_chainTask___redArg(v_task_2468_, v___f_2473_, v___x_2474_, v___x_2475_);
v_toProcessingContext_2477_ = lean_ctor_get(v_a_2456_, 0);
v_isSharedCheck_2496_ = !lean_is_exclusive(v_a_2456_);
if (v_isSharedCheck_2496_ == 0)
{
lean_object* v_unused_2497_; 
v_unused_2497_ = lean_ctor_get(v_a_2456_, 1);
lean_dec(v_unused_2497_);
v___x_2479_ = v_a_2456_;
v_isShared_2480_ = v_isSharedCheck_2496_;
goto v_resetjp_2478_;
}
else
{
lean_inc(v_toProcessingContext_2477_);
lean_dec(v_a_2456_);
v___x_2479_ = lean_box(0);
v_isShared_2480_ = v_isSharedCheck_2496_;
goto v_resetjp_2478_;
}
v_resetjp_2478_:
{
lean_object* v_pos_2481_; lean_object* v_endPos_2482_; lean_object* v___x_2483_; lean_object* v___x_2485_; 
v_pos_2481_ = lean_ctor_get(v_newParserState_2464_, 0);
lean_inc(v_pos_2481_);
lean_dec_ref(v_newParserState_2464_);
v_endPos_2482_ = lean_ctor_get(v_toProcessingContext_2477_, 3);
lean_inc(v_endPos_2482_);
lean_dec_ref(v_toProcessingContext_2477_);
v___x_2483_ = lean_box(0);
if (v_isShared_2480_ == 0)
{
lean_ctor_set(v___x_2479_, 1, v_endPos_2482_);
lean_ctor_set(v___x_2479_, 0, v_pos_2481_);
v___x_2485_ = v___x_2479_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2495_; 
v_reuseFailAlloc_2495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2495_, 0, v_pos_2481_);
lean_ctor_set(v_reuseFailAlloc_2495_, 1, v_endPos_2482_);
v___x_2485_ = v_reuseFailAlloc_2495_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2490_; 
v___x_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2486_, 0, v___x_2485_);
v___x_2487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2487_, 0, v___x_2466_);
v___x_2488_ = l_IO_Promise_result_x21___redArg(v___x_2465_);
lean_dec(v___x_2465_);
if (v_isShared_2471_ == 0)
{
lean_ctor_set(v___x_2470_, 3, v___x_2488_);
lean_ctor_set(v___x_2470_, 2, v___x_2487_);
lean_ctor_set(v___x_2470_, 1, v___x_2486_);
lean_ctor_set(v___x_2470_, 0, v___x_2483_);
v___x_2490_ = v___x_2470_;
goto v_reusejp_2489_;
}
else
{
lean_object* v_reuseFailAlloc_2494_; 
v_reuseFailAlloc_2494_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2494_, 0, v___x_2483_);
lean_ctor_set(v_reuseFailAlloc_2494_, 1, v___x_2486_);
lean_ctor_set(v_reuseFailAlloc_2494_, 2, v___x_2487_);
lean_ctor_set(v_reuseFailAlloc_2494_, 3, v___x_2488_);
v___x_2490_ = v_reuseFailAlloc_2494_;
goto v_reusejp_2489_;
}
v_reusejp_2489_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; 
v___x_2491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2491_, 0, v___x_2490_);
v___x_2492_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2492_, 0, v_toSnapshot_2459_);
lean_ctor_set(v___x_2492_, 1, v_stx_2460_);
lean_ctor_set(v___x_2492_, 2, v_parserState_2461_);
lean_ctor_set(v___x_2492_, 3, v_elabSnap_2462_);
lean_ctor_set(v___x_2492_, 4, v___x_2491_);
v___x_2493_ = lean_io_promise_resolve(v___x_2492_, v_prom_2453_);
lean_dec(v_prom_2453_);
return v___x_2493_;
}
}
}
}
}
v___jp_2502_:
{
lean_object* v___x_2503_; 
v___x_2503_ = lean_box(0);
return v___x_2503_;
}
v___jp_2504_:
{
goto v___jp_2502_;
}
v___jp_2506_:
{
lean_object* v___x_2510_; lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; uint8_t v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2510_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0));
v___x_2511_ = l_Lean_Name_str___override(v___y_2508_, v___x_2510_);
v___x_2512_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_2513_ = l_Lean_Name_str___override(v___x_2511_, v___x_2512_);
v___x_2514_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_2515_ = l_Lean_Name_str___override(v___x_2513_, v___x_2514_);
v___x_2516_ = l_Lean_Name_str___override(v___x_2515_, v___x_2512_);
v___x_2517_ = lean_unsigned_to_nat(0u);
v___x_2518_ = l_Lean_Name_num___override(v___x_2516_, v___x_2517_);
v___x_2519_ = l_Lean_Name_str___override(v___x_2518_, v___x_2512_);
v___x_2520_ = l_Lean_Name_str___override(v___x_2519_, v___x_2514_);
v___x_2521_ = l_Lean_Name_str___override(v___x_2520_, v___x_2512_);
v___x_2522_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0));
v___x_2523_ = l_Lean_Name_str___override(v___x_2521_, v___x_2522_);
v___x_2524_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___closed__5));
v___x_2525_ = l_Lean_Name_str___override(v___x_2523_, v___x_2524_);
v___x_2526_ = l_Lean_Name_toString(v___x_2525_, v___y_2509_);
v___x_2527_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_2528_ = lean_box(0);
v___x_2529_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_2530_ = 0;
v___x_2531_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2531_, 0, v___x_2526_);
lean_ctor_set(v___x_2531_, 1, v___x_2527_);
lean_ctor_set(v___x_2531_, 2, v___x_2528_);
lean_ctor_set(v___x_2531_, 3, v___x_2529_);
lean_ctor_set_uint8(v___x_2531_, sizeof(void*)*4, v___x_2530_);
v___x_2532_ = lean_box(0);
v___x_2533_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0);
lean_inc_ref(v___x_2531_);
v___x_2534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2534_, 0, v___x_2531_);
lean_ctor_set(v___x_2534_, 1, v_cmdState_2452_);
v___x_2535_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_2528_, v___x_2534_);
lean_inc_ref(v___x_2531_);
v___x_2536_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_2528_, v___x_2531_);
v___x_2537_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1);
lean_inc_ref(v___x_2531_);
v___x_2538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2538_, 0, v___x_2531_);
lean_ctor_set(v___x_2538_, 1, v___x_2533_);
lean_ctor_set(v___x_2538_, 2, v___x_2535_);
lean_ctor_set(v___x_2538_, 3, v___x_2536_);
lean_ctor_set(v___x_2538_, 4, v___x_2537_);
v___x_2539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2539_, 0, v___x_2531_);
lean_ctor_set(v___x_2539_, 1, v___x_2532_);
lean_ctor_set(v___x_2539_, 2, v___y_2507_);
lean_ctor_set(v___x_2539_, 3, v___x_2538_);
lean_ctor_set(v___x_2539_, 4, v___x_2528_);
v___x_2540_ = lean_io_promise_resolve(v___x_2539_, v_prom_2453_);
lean_dec(v_prom_2453_);
v___x_2541_ = lean_box(0);
return v___x_2541_;
}
v___jp_2542_:
{
v___y_2507_ = v___y_2543_;
v___y_2508_ = v___y_2544_;
v___y_2509_ = v___y_2545_;
goto v___jp_2506_;
}
v___jp_2551_:
{
lean_object* v___x_2569_; uint8_t v___x_2570_; 
v___x_2569_ = l_Lean_Language_SnapshotTask_ReportingRange_ofOptionInheriting(v___y_2568_);
v___x_2570_ = l_Lean_Parser_isTerminalCommand(v___y_2558_);
if (v___x_2570_ == 0)
{
lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2571_ = lean_io_promise_new();
v___x_2572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2572_, 0, v___x_2571_);
v___x_2573_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8(v___x_2569_, v___y_2566_, v___y_2552_, v___y_2559_, v_a_2456_, v___y_2560_, v___y_2556_, v___y_2562_, v___y_2557_, v___y_2563_, v___y_2565_, v___y_2555_, v___y_2561_, v_prom_2453_, v___x_2550_, v___f_2549_, v___f_2548_, v___f_2547_, v___y_2567_, v___y_2554_, v_cmdState_2452_, v___y_2553_, v___y_2564_, v_old_x3f_2450_, v_parseCancelTk_2455_, v___x_2572_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2553_);
lean_dec(v_prom_2453_);
lean_dec(v___y_2565_);
lean_dec_ref(v_a_2456_);
lean_dec(v___y_2566_);
v___y_2505_ = v___x_2573_;
goto v___jp_2504_;
}
else
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___x_2574_ = lean_box(0);
v___x_2575_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8(v___x_2569_, v___y_2566_, v___y_2552_, v___y_2559_, v_a_2456_, v___y_2560_, v___y_2556_, v___y_2562_, v___y_2557_, v___y_2563_, v___y_2565_, v___y_2555_, v___y_2561_, v_prom_2453_, v___x_2550_, v___f_2549_, v___f_2548_, v___f_2547_, v___y_2567_, v___y_2554_, v_cmdState_2452_, v___y_2553_, v___y_2564_, v_old_x3f_2450_, v_parseCancelTk_2455_, v___x_2574_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2553_);
lean_dec(v_prom_2453_);
lean_dec(v___y_2565_);
lean_dec_ref(v_a_2456_);
lean_dec(v___y_2566_);
v___y_2505_ = v___x_2575_;
goto v___jp_2504_;
}
}
v___jp_2576_:
{
lean_object* v___x_2593_; 
lean_inc(v___y_2590_);
v___x_2593_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(v___y_2590_);
if (lean_obj_tag(v___x_2593_) == 0)
{
lean_object* v___x_2594_; 
v___x_2594_ = lean_box(0);
v___y_2552_ = v___y_2577_;
v___y_2553_ = v___y_2578_;
v___y_2554_ = v___y_2579_;
v___y_2555_ = v___y_2580_;
v___y_2556_ = v___y_2581_;
v___y_2557_ = v_fst_2591_;
v___y_2558_ = v___y_2590_;
v___y_2559_ = v___y_2582_;
v___y_2560_ = v___y_2583_;
v___y_2561_ = v_snd_2592_;
v___y_2562_ = v___y_2584_;
v___y_2563_ = v___y_2585_;
v___y_2564_ = v___y_2586_;
v___y_2565_ = v___y_2587_;
v___y_2566_ = v___y_2588_;
v___y_2567_ = v___y_2589_;
v___y_2568_ = v___x_2594_;
goto v___jp_2551_;
}
else
{
lean_object* v_val_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2603_; 
v_val_2595_ = lean_ctor_get(v___x_2593_, 0);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2593_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2597_ = v___x_2593_;
v_isShared_2598_ = v_isSharedCheck_2603_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_val_2595_);
lean_dec(v___x_2593_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2603_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v___x_2599_; lean_object* v___x_2601_; 
lean_inc(v_val_2595_);
v___x_2599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2599_, 0, v_val_2595_);
lean_ctor_set(v___x_2599_, 1, v_val_2595_);
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 0, v___x_2599_);
v___x_2601_ = v___x_2597_;
goto v_reusejp_2600_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v___x_2599_);
v___x_2601_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2600_;
}
v_reusejp_2600_:
{
v___y_2552_ = v___y_2577_;
v___y_2553_ = v___y_2578_;
v___y_2554_ = v___y_2579_;
v___y_2555_ = v___y_2580_;
v___y_2556_ = v___y_2581_;
v___y_2557_ = v_fst_2591_;
v___y_2558_ = v___y_2590_;
v___y_2559_ = v___y_2582_;
v___y_2560_ = v___y_2583_;
v___y_2561_ = v_snd_2592_;
v___y_2562_ = v___y_2584_;
v___y_2563_ = v___y_2585_;
v___y_2564_ = v___y_2586_;
v___y_2565_ = v___y_2587_;
v___y_2566_ = v___y_2588_;
v___y_2567_ = v___y_2589_;
v___y_2568_ = v___x_2601_;
goto v___jp_2551_;
}
}
}
}
v___jp_2604_:
{
if (v___y_2620_ == 0)
{
lean_inc(v___y_2619_);
v___y_2577_ = v___y_2605_;
v___y_2578_ = v___y_2606_;
v___y_2579_ = v___y_2607_;
v___y_2580_ = v___y_2608_;
v___y_2581_ = v___y_2609_;
v___y_2582_ = v___y_2610_;
v___y_2583_ = v___y_2611_;
v___y_2584_ = v___y_2612_;
v___y_2585_ = v___y_2613_;
v___y_2586_ = v___y_2614_;
v___y_2587_ = v___y_2615_;
v___y_2588_ = v___y_2616_;
v___y_2589_ = v___y_2617_;
v___y_2590_ = v___y_2619_;
v_fst_2591_ = v___y_2619_;
v_snd_2592_ = v___y_2618_;
goto v___jp_2576_;
}
else
{
lean_object* v___x_2621_; lean_object* v___x_2622_; 
lean_dec_ref(v___y_2618_);
v___x_2621_ = lean_box(0);
v___x_2622_ = l_Lean_Parser_instInhabitedModuleParserState_default;
v___y_2577_ = v___y_2605_;
v___y_2578_ = v___y_2606_;
v___y_2579_ = v___y_2607_;
v___y_2580_ = v___y_2608_;
v___y_2581_ = v___y_2609_;
v___y_2582_ = v___y_2610_;
v___y_2583_ = v___y_2611_;
v___y_2584_ = v___y_2612_;
v___y_2585_ = v___y_2613_;
v___y_2586_ = v___y_2614_;
v___y_2587_ = v___y_2615_;
v___y_2588_ = v___y_2616_;
v___y_2589_ = v___y_2617_;
v___y_2590_ = v___y_2619_;
v_fst_2591_ = v___x_2621_;
v_snd_2592_ = v___x_2622_;
goto v___jp_2576_;
}
}
v___jp_2623_:
{
uint8_t v___x_2634_; uint8_t v___x_2635_; 
v___x_2634_ = l_IO_CancelToken_isSet(v_parseCancelTk_2455_);
v___x_2635_ = 1;
if (v___x_2634_ == 0)
{
lean_dec(v___y_2633_);
if (v_sync_2454_ == 0)
{
lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; uint8_t v___x_2641_; 
v___x_2636_ = lean_io_promise_new();
v___x_2637_ = lean_io_promise_new();
v___x_2638_ = lean_io_promise_new();
v___x_2639_ = lean_io_promise_new();
v___x_2640_ = l_Lean_internal_cmdlineSnapshots;
v___x_2641_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v___y_2631_, v___x_2640_);
lean_dec_ref(v___y_2631_);
if (v___x_2641_ == 0)
{
v___y_2605_ = v___y_2624_;
v___y_2606_ = v___y_2625_;
v___y_2607_ = v___y_2626_;
v___y_2608_ = v___x_2638_;
v___y_2609_ = v___y_2627_;
v___y_2610_ = v___x_2634_;
v___y_2611_ = v___y_2628_;
v___y_2612_ = v___x_2635_;
v___y_2613_ = v___x_2636_;
v___y_2614_ = v___x_2640_;
v___y_2615_ = v___x_2637_;
v___y_2616_ = v___x_2639_;
v___y_2617_ = v___y_2629_;
v___y_2618_ = v___y_2630_;
v___y_2619_ = v___y_2632_;
v___y_2620_ = v___x_2641_;
goto v___jp_2604_;
}
else
{
uint8_t v___x_2642_; 
lean_inc(v___y_2632_);
v___x_2642_ = l_Lean_Parser_isTerminalCommand(v___y_2632_);
if (v___x_2642_ == 0)
{
v___y_2605_ = v___y_2624_;
v___y_2606_ = v___y_2625_;
v___y_2607_ = v___y_2626_;
v___y_2608_ = v___x_2638_;
v___y_2609_ = v___y_2627_;
v___y_2610_ = v___x_2634_;
v___y_2611_ = v___y_2628_;
v___y_2612_ = v___x_2635_;
v___y_2613_ = v___x_2636_;
v___y_2614_ = v___x_2640_;
v___y_2615_ = v___x_2637_;
v___y_2616_ = v___x_2639_;
v___y_2617_ = v___y_2629_;
v___y_2618_ = v___y_2630_;
v___y_2619_ = v___y_2632_;
v___y_2620_ = v___x_2641_;
goto v___jp_2604_;
}
else
{
lean_inc(v___y_2632_);
v___y_2577_ = v___y_2624_;
v___y_2578_ = v___y_2625_;
v___y_2579_ = v___y_2626_;
v___y_2580_ = v___x_2638_;
v___y_2581_ = v___y_2627_;
v___y_2582_ = v___x_2634_;
v___y_2583_ = v___y_2628_;
v___y_2584_ = v___x_2635_;
v___y_2585_ = v___x_2636_;
v___y_2586_ = v___x_2640_;
v___y_2587_ = v___x_2637_;
v___y_2588_ = v___x_2639_;
v___y_2589_ = v___y_2629_;
v___y_2590_ = v___y_2632_;
v_fst_2591_ = v___y_2632_;
v_snd_2592_ = v___y_2630_;
goto v___jp_2576_;
}
}
}
else
{
lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___f_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; 
lean_dec(v___y_2632_);
lean_dec_ref(v___y_2631_);
lean_dec_ref(v___y_2630_);
v___x_2643_ = lean_box(v___x_2634_);
v___x_2644_ = lean_box(v___x_2635_);
v___f_2645_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__11___boxed), 18, 17);
lean_closure_set(v___f_2645_, 0, v___y_2624_);
lean_closure_set(v___f_2645_, 1, v___x_2643_);
lean_closure_set(v___f_2645_, 2, v_a_2456_);
lean_closure_set(v___f_2645_, 3, v___y_2628_);
lean_closure_set(v___f_2645_, 4, v___y_2627_);
lean_closure_set(v___f_2645_, 5, v___x_2644_);
lean_closure_set(v___f_2645_, 6, v_prom_2453_);
lean_closure_set(v___f_2645_, 7, v___x_2550_);
lean_closure_set(v___f_2645_, 8, v___f_2549_);
lean_closure_set(v___f_2645_, 9, v___f_2548_);
lean_closure_set(v___f_2645_, 10, v___f_2547_);
lean_closure_set(v___f_2645_, 11, v___y_2629_);
lean_closure_set(v___f_2645_, 12, v___y_2626_);
lean_closure_set(v___f_2645_, 13, v_cmdState_2452_);
lean_closure_set(v___f_2645_, 14, v___y_2625_);
lean_closure_set(v___f_2645_, 15, v_old_x3f_2450_);
lean_closure_set(v___f_2645_, 16, v_parseCancelTk_2455_);
v___x_2646_ = lean_unsigned_to_nat(0u);
v___x_2647_ = lean_io_as_task(v___f_2645_, v___x_2646_);
lean_dec_ref(v___x_2647_);
goto v___jp_2502_;
}
}
else
{
lean_dec(v___y_2632_);
lean_dec_ref(v___y_2631_);
lean_dec(v___y_2629_);
lean_dec_ref(v___y_2628_);
lean_dec(v___y_2627_);
lean_dec(v___y_2626_);
lean_dec_ref(v___y_2625_);
lean_dec_ref(v___y_2624_);
lean_dec_ref(v_a_2456_);
lean_dec(v_parseCancelTk_2455_);
if (lean_obj_tag(v_old_x3f_2450_) == 1)
{
lean_object* v_val_2648_; lean_object* v___x_2649_; lean_object* v_children_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; uint8_t v___x_2653_; 
v_val_2648_ = lean_ctor_get(v_old_x3f_2450_, 0);
lean_inc(v_val_2648_);
lean_dec_ref(v_old_x3f_2450_);
v___x_2649_ = l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(v_val_2648_);
v_children_2650_ = lean_ctor_get(v___x_2649_, 1);
lean_inc_ref(v_children_2650_);
lean_dec_ref(v___x_2649_);
v___x_2651_ = lean_unsigned_to_nat(0u);
v___x_2652_ = lean_array_get_size(v_children_2650_);
v___x_2653_ = lean_nat_dec_lt(v___x_2651_, v___x_2652_);
if (v___x_2653_ == 0)
{
lean_dec_ref(v_children_2650_);
v___y_2507_ = v___y_2630_;
v___y_2508_ = v___y_2633_;
v___y_2509_ = v___x_2635_;
goto v___jp_2506_;
}
else
{
lean_object* v___x_2654_; uint8_t v___x_2655_; 
v___x_2654_ = lean_box(0);
v___x_2655_ = lean_nat_dec_le(v___x_2652_, v___x_2652_);
if (v___x_2655_ == 0)
{
if (v___x_2653_ == 0)
{
lean_dec_ref(v_children_2650_);
v___y_2507_ = v___y_2630_;
v___y_2508_ = v___y_2633_;
v___y_2509_ = v___x_2635_;
goto v___jp_2506_;
}
else
{
size_t v___x_2656_; size_t v___x_2657_; lean_object* v___x_2658_; 
v___x_2656_ = ((size_t)0ULL);
v___x_2657_ = lean_usize_of_nat(v___x_2652_);
v___x_2658_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg(v_children_2650_, v___x_2656_, v___x_2657_, v___x_2654_);
lean_dec_ref(v_children_2650_);
v___y_2543_ = v___y_2630_;
v___y_2544_ = v___y_2633_;
v___y_2545_ = v___x_2635_;
v___y_2546_ = v___x_2658_;
goto v___jp_2542_;
}
}
else
{
size_t v___x_2659_; size_t v___x_2660_; lean_object* v___x_2661_; 
v___x_2659_ = ((size_t)0ULL);
v___x_2660_ = lean_usize_of_nat(v___x_2652_);
v___x_2661_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg(v_children_2650_, v___x_2659_, v___x_2660_, v___x_2654_);
lean_dec_ref(v_children_2650_);
v___y_2543_ = v___y_2630_;
v___y_2544_ = v___y_2633_;
v___y_2545_ = v___x_2635_;
v___y_2546_ = v___x_2661_;
goto v___jp_2542_;
}
}
}
else
{
lean_dec(v_old_x3f_2450_);
v___y_2507_ = v___y_2630_;
v___y_2508_ = v___y_2633_;
v___y_2509_ = v___x_2635_;
goto v___jp_2506_;
}
}
}
v___jp_2662_:
{
lean_object* v_env_2663_; lean_object* v_scopes_2664_; lean_object* v___x_2665_; lean_object* v_opts_2666_; lean_object* v_currNamespace_2667_; lean_object* v_openDecls_2668_; lean_object* v___x_2669_; lean_object* v___f_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v_snd_2674_; 
v_env_2663_ = lean_ctor_get(v_cmdState_2452_, 0);
v_scopes_2664_ = lean_ctor_get(v_cmdState_2452_, 2);
v___x_2665_ = l_List_head_x21___redArg(v___x_2550_, v_scopes_2664_);
v_opts_2666_ = lean_ctor_get(v___x_2665_, 1);
lean_inc_ref(v_opts_2666_);
v_currNamespace_2667_ = lean_ctor_get(v___x_2665_, 2);
lean_inc(v_currNamespace_2667_);
v_openDecls_2668_ = lean_ctor_get(v___x_2665_, 3);
lean_inc(v_openDecls_2668_);
lean_dec(v___x_2665_);
lean_inc_ref(v_opts_2666_);
lean_inc_ref(v_env_2663_);
v___x_2669_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2669_, 0, v_env_2663_);
lean_ctor_set(v___x_2669_, 1, v_opts_2666_);
lean_ctor_set(v___x_2669_, 2, v_currNamespace_2667_);
lean_ctor_set(v___x_2669_, 3, v_openDecls_2668_);
lean_inc_ref(v_parserState_2451_);
lean_inc_ref(v_a_2456_);
v___f_2670_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed), 4, 3);
lean_closure_set(v___f_2670_, 0, v_a_2456_);
lean_closure_set(v___f_2670_, 1, v___x_2669_);
lean_closure_set(v___f_2670_, 2, v_parserState_2451_);
v___x_2671_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5));
v___x_2672_ = lean_box(0);
v___x_2673_ = lean_profileit(v___x_2671_, v_opts_2666_, v___f_2670_, v___x_2672_);
v_snd_2674_ = lean_ctor_get(v___x_2673_, 1);
lean_inc(v_snd_2674_);
if (lean_obj_tag(v_old_x3f_2450_) == 1)
{
lean_object* v_val_2675_; lean_object* v_fst_2676_; lean_object* v_fst_2677_; lean_object* v_snd_2678_; lean_object* v_pos_2679_; lean_object* v_toSnapshot_2680_; lean_object* v_stx_2681_; lean_object* v_parserState_2682_; lean_object* v_elabSnap_2683_; lean_object* v_nextCmdSnap_x3f_2684_; uint8_t v___x_2685_; 
v_val_2675_ = lean_ctor_get(v_old_x3f_2450_, 0);
v_fst_2676_ = lean_ctor_get(v___x_2673_, 0);
lean_inc(v_fst_2676_);
lean_dec(v___x_2673_);
v_fst_2677_ = lean_ctor_get(v_snd_2674_, 0);
lean_inc(v_fst_2677_);
v_snd_2678_ = lean_ctor_get(v_snd_2674_, 1);
lean_inc(v_snd_2678_);
lean_dec(v_snd_2674_);
v_pos_2679_ = lean_ctor_get(v_parserState_2451_, 0);
lean_inc(v_pos_2679_);
lean_dec_ref(v_parserState_2451_);
v_toSnapshot_2680_ = lean_ctor_get(v_val_2675_, 0);
v_stx_2681_ = lean_ctor_get(v_val_2675_, 1);
v_parserState_2682_ = lean_ctor_get(v_val_2675_, 2);
v_elabSnap_2683_ = lean_ctor_get(v_val_2675_, 3);
v_nextCmdSnap_x3f_2684_ = lean_ctor_get(v_val_2675_, 4);
lean_inc(v_stx_2681_);
lean_inc(v_fst_2676_);
v___x_2685_ = l_Lean_Syntax_eqWithInfo(v_fst_2676_, v_stx_2681_);
if (v___x_2685_ == 0)
{
if (lean_obj_tag(v_nextCmdSnap_x3f_2684_) == 0)
{
lean_inc(v_fst_2676_);
lean_inc_ref(v_opts_2666_);
lean_inc(v_fst_2677_);
v___y_2624_ = v_fst_2677_;
v___y_2625_ = v_opts_2666_;
v___y_2626_ = v_fst_2676_;
v___y_2627_ = v___x_2672_;
v___y_2628_ = v_snd_2678_;
v___y_2629_ = v_pos_2679_;
v___y_2630_ = v_fst_2677_;
v___y_2631_ = v_opts_2666_;
v___y_2632_ = v_fst_2676_;
v___y_2633_ = v___x_2672_;
goto v___jp_2623_;
}
else
{
lean_object* v_val_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
v_val_2686_ = lean_ctor_get(v_nextCmdSnap_x3f_2684_, 0);
v___x_2687_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6));
lean_inc(v_val_2686_);
v___x_2688_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___x_2687_, v_val_2686_);
lean_inc(v_fst_2676_);
lean_inc_ref(v_opts_2666_);
lean_inc(v_fst_2677_);
v___y_2624_ = v_fst_2677_;
v___y_2625_ = v_opts_2666_;
v___y_2626_ = v_fst_2676_;
v___y_2627_ = v___x_2672_;
v___y_2628_ = v_snd_2678_;
v___y_2629_ = v_pos_2679_;
v___y_2630_ = v_fst_2677_;
v___y_2631_ = v_opts_2666_;
v___y_2632_ = v_fst_2676_;
v___y_2633_ = v___x_2672_;
goto v___jp_2623_;
}
}
else
{
lean_inc(v_val_2675_);
lean_dec(v_pos_2679_);
lean_dec(v_snd_2678_);
lean_dec(v_fst_2676_);
lean_dec_ref(v_old_x3f_2450_);
lean_dec_ref(v_opts_2666_);
lean_dec(v_parseCancelTk_2455_);
lean_dec_ref(v_cmdState_2452_);
if (lean_obj_tag(v_nextCmdSnap_x3f_2684_) == 1)
{
lean_object* v_val_2689_; 
lean_inc_ref(v_nextCmdSnap_x3f_2684_);
lean_inc_ref(v_elabSnap_2683_);
lean_inc_ref(v_parserState_2682_);
lean_inc(v_stx_2681_);
lean_inc_ref(v_toSnapshot_2680_);
lean_dec(v_val_2675_);
v_val_2689_ = lean_ctor_get(v_nextCmdSnap_x3f_2684_, 0);
lean_inc(v_val_2689_);
lean_dec_ref(v_nextCmdSnap_x3f_2684_);
v_toSnapshot_2459_ = v_toSnapshot_2680_;
v_stx_2460_ = v_stx_2681_;
v_parserState_2461_ = v_parserState_2682_;
v_elabSnap_2462_ = v_elabSnap_2683_;
v_val_2463_ = v_val_2689_;
v_newParserState_2464_ = v_fst_2677_;
goto v___jp_2458_;
}
else
{
lean_object* v___x_2690_; 
lean_dec(v_fst_2677_);
lean_dec_ref(v_a_2456_);
v___x_2690_ = lean_io_promise_resolve(v_val_2675_, v_prom_2453_);
lean_dec(v_prom_2453_);
return v___x_2690_;
}
}
}
else
{
lean_object* v_fst_2691_; lean_object* v_fst_2692_; lean_object* v_snd_2693_; lean_object* v_pos_2694_; 
v_fst_2691_ = lean_ctor_get(v___x_2673_, 0);
lean_inc(v_fst_2691_);
lean_dec(v___x_2673_);
v_fst_2692_ = lean_ctor_get(v_snd_2674_, 0);
lean_inc(v_fst_2692_);
v_snd_2693_ = lean_ctor_get(v_snd_2674_, 1);
lean_inc(v_snd_2693_);
lean_dec(v_snd_2674_);
v_pos_2694_ = lean_ctor_get(v_parserState_2451_, 0);
lean_inc(v_pos_2694_);
lean_dec_ref(v_parserState_2451_);
lean_inc(v_fst_2691_);
lean_inc_ref(v_opts_2666_);
lean_inc(v_fst_2692_);
v___y_2624_ = v_fst_2692_;
v___y_2625_ = v_opts_2666_;
v___y_2626_ = v_fst_2691_;
v___y_2627_ = v___x_2672_;
v___y_2628_ = v_snd_2693_;
v___y_2629_ = v_pos_2694_;
v___y_2630_ = v_fst_2692_;
v___y_2631_ = v_opts_2666_;
v___y_2632_ = v_fst_2691_;
v___y_2633_ = v___x_2672_;
goto v___jp_2623_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(lean_object* v_oldResult_2711_, lean_object* v_newParserState_2712_, lean_object* v_val_2713_, uint8_t v_sync_2714_, lean_object* v_val_2715_, lean_object* v_a_2716_, lean_object* v_oldNext_2717_){
_start:
{
lean_object* v_cmdState_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; 
v_cmdState_2719_ = lean_ctor_get(v_oldResult_2711_, 1);
lean_inc_ref(v_cmdState_2719_);
lean_dec_ref(v_oldResult_2711_);
v___x_2720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2720_, 0, v_oldNext_2717_);
lean_inc_ref(v_a_2716_);
v___x_2721_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_2720_, v_newParserState_2712_, v_cmdState_2719_, v_val_2713_, v_sync_2714_, v_val_2715_, v_a_2716_);
return v___x_2721_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8___boxed(lean_object** _args){
lean_object* v___x_2722_ = _args[0];
lean_object* v_val_2723_ = _args[1];
lean_object* v_fst_2724_ = _args[2];
lean_object* v_val_2725_ = _args[3];
lean_object* v_a_2726_ = _args[4];
lean_object* v_snd_2727_ = _args[5];
lean_object* v___x_2728_ = _args[6];
lean_object* v___x_2729_ = _args[7];
lean_object* v_fst_2730_ = _args[8];
lean_object* v_val_2731_ = _args[9];
lean_object* v_val_2732_ = _args[10];
lean_object* v_val_2733_ = _args[11];
lean_object* v_snd_2734_ = _args[12];
lean_object* v_prom_2735_ = _args[13];
lean_object* v___x_2736_ = _args[14];
lean_object* v___f_2737_ = _args[15];
lean_object* v___f_2738_ = _args[16];
lean_object* v___f_2739_ = _args[17];
lean_object* v_pos_2740_ = _args[18];
lean_object* v_fst_2741_ = _args[19];
lean_object* v_cmdState_2742_ = _args[20];
lean_object* v_opts_2743_ = _args[21];
lean_object* v___x_2744_ = _args[22];
lean_object* v_old_x3f_2745_ = _args[23];
lean_object* v_parseCancelTk_2746_ = _args[24];
lean_object* v_next_x3f_2747_ = _args[25];
lean_object* v___y_2748_ = _args[26];
_start:
{
uint8_t v_val_49983__boxed_2749_; uint8_t v___x_49986__boxed_2750_; lean_object* v_res_2751_; 
v_val_49983__boxed_2749_ = lean_unbox(v_val_2725_);
v___x_49986__boxed_2750_ = lean_unbox(v___x_2729_);
v_res_2751_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__8(v___x_2722_, v_val_2723_, v_fst_2724_, v_val_49983__boxed_2749_, v_a_2726_, v_snd_2727_, v___x_2728_, v___x_49986__boxed_2750_, v_fst_2730_, v_val_2731_, v_val_2732_, v_val_2733_, v_snd_2734_, v_prom_2735_, v___x_2736_, v___f_2737_, v___f_2738_, v___f_2739_, v_pos_2740_, v_fst_2741_, v_cmdState_2742_, v_opts_2743_, v___x_2744_, v_old_x3f_2745_, v_parseCancelTk_2746_, v_next_x3f_2747_);
lean_dec_ref(v___x_2744_);
lean_dec_ref(v_opts_2743_);
lean_dec(v_prom_2735_);
lean_dec(v_val_2732_);
lean_dec_ref(v_a_2726_);
lean_dec(v_val_2723_);
return v_res_2751_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___boxed(lean_object* v_old_x3f_2752_, lean_object* v_parserState_2753_, lean_object* v_cmdState_2754_, lean_object* v_prom_2755_, lean_object* v_sync_2756_, lean_object* v_parseCancelTk_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_){
_start:
{
uint8_t v_sync_boxed_2760_; lean_object* v_res_2761_; 
v_sync_boxed_2760_ = lean_unbox(v_sync_2756_);
v_res_2761_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v_old_x3f_2752_, v_parserState_2753_, v_cmdState_2754_, v_prom_2755_, v_sync_boxed_2760_, v_parseCancelTk_2757_, v_a_2758_);
return v_res_2761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2(lean_object* v_as_2762_, size_t v_i_2763_, size_t v_stop_2764_, lean_object* v_b_2765_, lean_object* v___y_2766_){
_start:
{
lean_object* v___x_2768_; 
v___x_2768_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___redArg(v_as_2762_, v_i_2763_, v_stop_2764_, v_b_2765_);
return v___x_2768_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2___boxed(lean_object* v_as_2769_, lean_object* v_i_2770_, lean_object* v_stop_2771_, lean_object* v_b_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_){
_start:
{
size_t v_i_boxed_2775_; size_t v_stop_boxed_2776_; lean_object* v_res_2777_; 
v_i_boxed_2775_ = lean_unbox_usize(v_i_2770_);
lean_dec(v_i_2770_);
v_stop_boxed_2776_ = lean_unbox_usize(v_stop_2771_);
lean_dec(v_stop_2771_);
v_res_2777_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2(v_as_2769_, v_i_boxed_2775_, v_stop_boxed_2776_, v_b_2772_, v___y_2773_);
lean_dec_ref(v___y_2773_);
lean_dec_ref(v_as_2769_);
return v_res_2777_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(lean_object* v_opts_2778_, lean_object* v_opt_2779_){
_start:
{
lean_object* v_name_2780_; lean_object* v_map_2781_; lean_object* v___x_2782_; 
v_name_2780_ = lean_ctor_get(v_opt_2779_, 0);
v_map_2781_ = lean_ctor_get(v_opts_2778_, 0);
v___x_2782_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2781_, v_name_2780_);
if (lean_obj_tag(v___x_2782_) == 0)
{
lean_object* v___x_2783_; 
v___x_2783_ = lean_box(0);
return v___x_2783_;
}
else
{
lean_object* v_val_2784_; lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2793_; 
v_val_2784_ = lean_ctor_get(v___x_2782_, 0);
v_isSharedCheck_2793_ = !lean_is_exclusive(v___x_2782_);
if (v_isSharedCheck_2793_ == 0)
{
v___x_2786_ = v___x_2782_;
v_isShared_2787_ = v_isSharedCheck_2793_;
goto v_resetjp_2785_;
}
else
{
lean_inc(v_val_2784_);
lean_dec(v___x_2782_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2793_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
if (lean_obj_tag(v_val_2784_) == 0)
{
lean_object* v_v_2788_; lean_object* v___x_2790_; 
v_v_2788_ = lean_ctor_get(v_val_2784_, 0);
lean_inc_ref(v_v_2788_);
lean_dec_ref(v_val_2784_);
if (v_isShared_2787_ == 0)
{
lean_ctor_set(v___x_2786_, 0, v_v_2788_);
v___x_2790_ = v___x_2786_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v_v_2788_);
v___x_2790_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
return v___x_2790_;
}
}
else
{
lean_object* v___x_2792_; 
lean_del_object(v___x_2786_);
lean_dec(v_val_2784_);
v___x_2792_ = lean_box(0);
return v___x_2792_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1___boxed(lean_object* v_opts_2794_, lean_object* v_opt_2795_){
_start:
{
lean_object* v_res_2796_; 
v_res_2796_ = l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(v_opts_2794_, v_opt_2795_);
lean_dec_ref(v_opt_2795_);
lean_dec_ref(v_opts_2794_);
return v_res_2796_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__0(lean_object* v___x_2797_, lean_object* v_x_2798_){
_start:
{
lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2799_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_2797_);
v___x_2800_ = lean_box(0);
v___x_2801_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2801_, 0, v_x_2798_);
lean_ctor_set(v___x_2801_, 1, v___x_2799_);
lean_ctor_set(v___x_2801_, 2, v___x_2800_);
return v___x_2801_;
}
}
static lean_object* _init_l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; 
v___x_2807_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2));
v___x_2808_ = l_Array_toPArray_x27___redArg(v___x_2807_);
return v___x_2808_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0(lean_object* v_a_2809_, lean_object* v_a_2810_){
_start:
{
if (lean_obj_tag(v_a_2809_) == 0)
{
lean_object* v___x_2811_; 
v___x_2811_ = l_List_reverse___redArg(v_a_2810_);
return v___x_2811_;
}
else
{
lean_object* v_head_2812_; lean_object* v_tail_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2826_; 
v_head_2812_ = lean_ctor_get(v_a_2809_, 0);
v_tail_2813_ = lean_ctor_get(v_a_2809_, 1);
v_isSharedCheck_2826_ = !lean_is_exclusive(v_a_2809_);
if (v_isSharedCheck_2826_ == 0)
{
v___x_2815_ = v_a_2809_;
v_isShared_2816_ = v_isSharedCheck_2826_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_tail_2813_);
lean_inc(v_head_2812_);
lean_dec(v_a_2809_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2826_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2823_; 
v___x_2817_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1));
v___x_2818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2817_);
lean_ctor_set(v___x_2818_, 1, v_head_2812_);
v___x_2819_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2818_);
v___x_2820_ = lean_obj_once(&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3, &l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3_once, _init_l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3);
v___x_2821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2821_, 0, v___x_2819_);
lean_ctor_set(v___x_2821_, 1, v___x_2820_);
if (v_isShared_2816_ == 0)
{
lean_ctor_set(v___x_2815_, 1, v_a_2810_);
lean_ctor_set(v___x_2815_, 0, v___x_2821_);
v___x_2823_ = v___x_2815_;
goto v_reusejp_2822_;
}
else
{
lean_object* v_reuseFailAlloc_2825_; 
v_reuseFailAlloc_2825_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2825_, 0, v___x_2821_);
lean_ctor_set(v_reuseFailAlloc_2825_, 1, v_a_2810_);
v___x_2823_ = v_reuseFailAlloc_2825_;
goto v_reusejp_2822_;
}
v_reusejp_2822_:
{
v_a_2809_ = v_tail_2813_;
v_a_2810_ = v___x_2823_;
goto _start;
}
}
}
}
}
static double _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__6(void){
_start:
{
lean_object* v___x_2837_; double v___x_2838_; 
v___x_2837_ = lean_unsigned_to_nat(1000000000u);
v___x_2838_ = lean_float_of_nat(v___x_2837_);
return v___x_2838_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__11(void){
_start:
{
lean_object* v___x_2845_; lean_object* v___x_2846_; 
v___x_2845_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__10));
v___x_2846_ = l_Lean_MessageData_ofFormat(v___x_2845_);
return v___x_2846_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1(lean_object* v_setupImports_2847_, lean_object* v_stx_2848_, lean_object* v_toProcessingContext_2849_, lean_object* v___x_2850_, lean_object* v_fileMap_2851_, lean_object* v_parserState_2852_, lean_object* v_a_2853_, lean_object* v___x_2854_, lean_object* v___x_2855_, lean_object* v___y_2856_){
_start:
{
lean_object* v_toProcessingContext_2858_; lean_object* v___x_2860_; uint8_t v_isShared_2861_; uint8_t v_isSharedCheck_3082_; 
v_toProcessingContext_2858_ = lean_ctor_get(v___y_2856_, 0);
v_isSharedCheck_3082_ = !lean_is_exclusive(v___y_2856_);
if (v_isSharedCheck_3082_ == 0)
{
lean_object* v_unused_3083_; 
v_unused_3083_ = lean_ctor_get(v___y_2856_, 1);
lean_dec(v_unused_3083_);
v___x_2860_ = v___y_2856_;
v_isShared_2861_ = v_isSharedCheck_3082_;
goto v_resetjp_2859_;
}
else
{
lean_inc(v_toProcessingContext_2858_);
lean_dec(v___y_2856_);
v___x_2860_ = lean_box(0);
v_isShared_2861_ = v_isSharedCheck_3082_;
goto v_resetjp_2859_;
}
v_resetjp_2859_:
{
lean_object* v___x_2862_; 
lean_inc(v_stx_2848_);
v___x_2862_ = lean_apply_3(v_setupImports_2847_, v_stx_2848_, v_toProcessingContext_2858_, lean_box(0));
if (lean_obj_tag(v___x_2862_) == 0)
{
lean_object* v_a_2863_; lean_object* v___x_2865_; uint8_t v_isShared_2866_; uint8_t v_isSharedCheck_3073_; 
v_a_2863_ = lean_ctor_get(v___x_2862_, 0);
v_isSharedCheck_3073_ = !lean_is_exclusive(v___x_2862_);
if (v_isSharedCheck_3073_ == 0)
{
v___x_2865_ = v___x_2862_;
v_isShared_2866_ = v_isSharedCheck_3073_;
goto v_resetjp_2864_;
}
else
{
lean_inc(v_a_2863_);
lean_dec(v___x_2862_);
v___x_2865_ = lean_box(0);
v_isShared_2866_ = v_isSharedCheck_3073_;
goto v_resetjp_2864_;
}
v_resetjp_2864_:
{
if (lean_obj_tag(v_a_2863_) == 0)
{
lean_object* v_a_2867_; lean_object* v___x_2869_; 
lean_del_object(v___x_2860_);
lean_dec_ref(v___x_2855_);
lean_dec(v___x_2854_);
lean_dec_ref(v_parserState_2852_);
lean_dec_ref(v_fileMap_2851_);
lean_dec(v___x_2850_);
lean_dec_ref(v_toProcessingContext_2849_);
lean_dec(v_stx_2848_);
v_a_2867_ = lean_ctor_get(v_a_2863_, 0);
lean_inc(v_a_2867_);
lean_dec_ref(v_a_2863_);
if (v_isShared_2866_ == 0)
{
lean_ctor_set(v___x_2865_, 0, v_a_2867_);
v___x_2869_ = v___x_2865_;
goto v_reusejp_2868_;
}
else
{
lean_object* v_reuseFailAlloc_2870_; 
v_reuseFailAlloc_2870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2870_, 0, v_a_2867_);
v___x_2869_ = v_reuseFailAlloc_2870_;
goto v_reusejp_2868_;
}
v_reusejp_2868_:
{
return v___x_2869_;
}
}
else
{
lean_object* v_a_2871_; lean_object* v___x_2873_; uint8_t v_isShared_2874_; uint8_t v_isSharedCheck_3072_; 
v_a_2871_ = lean_ctor_get(v_a_2863_, 0);
v_isSharedCheck_3072_ = !lean_is_exclusive(v_a_2863_);
if (v_isSharedCheck_3072_ == 0)
{
v___x_2873_ = v_a_2863_;
v_isShared_2874_ = v_isSharedCheck_3072_;
goto v_resetjp_2872_;
}
else
{
lean_inc(v_a_2871_);
lean_dec(v_a_2863_);
v___x_2873_ = lean_box(0);
v_isShared_2874_ = v_isSharedCheck_3072_;
goto v_resetjp_2872_;
}
v_resetjp_2872_:
{
lean_object* v___x_2875_; lean_object* v_mainModuleName_2876_; lean_object* v_package_x3f_2877_; uint8_t v_isModule_2878_; lean_object* v_imports_2879_; lean_object* v_opts_2880_; uint32_t v_trustLevel_2881_; lean_object* v_importArts_2882_; lean_object* v_plugins_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; uint8_t v___x_2886_; lean_object* v___x_2887_; 
v___x_2875_ = lean_io_mono_nanos_now();
v_mainModuleName_2876_ = lean_ctor_get(v_a_2871_, 0);
lean_inc(v_mainModuleName_2876_);
v_package_x3f_2877_ = lean_ctor_get(v_a_2871_, 1);
lean_inc(v_package_x3f_2877_);
v_isModule_2878_ = lean_ctor_get_uint8(v_a_2871_, sizeof(void*)*6 + 4);
v_imports_2879_ = lean_ctor_get(v_a_2871_, 2);
lean_inc_ref(v_imports_2879_);
v_opts_2880_ = lean_ctor_get(v_a_2871_, 3);
lean_inc_ref(v_opts_2880_);
v_trustLevel_2881_ = lean_ctor_get_uint32(v_a_2871_, sizeof(void*)*6);
v_importArts_2882_ = lean_ctor_get(v_a_2871_, 4);
lean_inc(v_importArts_2882_);
v_plugins_2883_ = lean_ctor_get(v_a_2871_, 5);
lean_inc_ref(v_plugins_2883_);
lean_dec(v_a_2871_);
v___x_2884_ = l_Lean_Elab_HeaderSyntax_startPos(v_stx_2848_);
v___x_2885_ = l_Lean_MessageLog_empty;
v___x_2886_ = 1;
lean_inc_ref(v_opts_2880_);
v___x_2887_ = l_Lean_Elab_processHeaderCore(v___x_2884_, v_imports_2879_, v_isModule_2878_, v_opts_2880_, v___x_2885_, v_toProcessingContext_2849_, v_trustLevel_2881_, v_plugins_2883_, v___x_2886_, v_mainModuleName_2876_, v_package_x3f_2877_, v_importArts_2882_);
lean_dec(v___x_2884_);
if (lean_obj_tag(v___x_2887_) == 0)
{
lean_object* v_a_2888_; lean_object* v___x_2890_; uint8_t v_isShared_2891_; uint8_t v_isSharedCheck_3063_; 
v_a_2888_ = lean_ctor_get(v___x_2887_, 0);
v_isSharedCheck_3063_ = !lean_is_exclusive(v___x_2887_);
if (v_isSharedCheck_3063_ == 0)
{
v___x_2890_ = v___x_2887_;
v_isShared_2891_ = v_isSharedCheck_3063_;
goto v_resetjp_2889_;
}
else
{
lean_inc(v_a_2888_);
lean_dec(v___x_2887_);
v___x_2890_ = lean_box(0);
v_isShared_2891_ = v_isSharedCheck_3063_;
goto v_resetjp_2889_;
}
v_resetjp_2889_:
{
lean_object* v_fst_2892_; lean_object* v_snd_2893_; lean_object* v___x_2895_; uint8_t v_isShared_2896_; uint8_t v_isSharedCheck_3062_; 
v_fst_2892_ = lean_ctor_get(v_a_2888_, 0);
v_snd_2893_ = lean_ctor_get(v_a_2888_, 1);
v_isSharedCheck_3062_ = !lean_is_exclusive(v_a_2888_);
if (v_isSharedCheck_3062_ == 0)
{
v___x_2895_ = v_a_2888_;
v_isShared_2896_ = v_isSharedCheck_3062_;
goto v_resetjp_2894_;
}
else
{
lean_inc(v_snd_2893_);
lean_inc(v_fst_2892_);
lean_dec(v_a_2888_);
v___x_2895_ = lean_box(0);
v_isShared_2896_ = v_isSharedCheck_3062_;
goto v_resetjp_2894_;
}
v_resetjp_2894_:
{
lean_object* v___x_2897_; lean_object* v___x_2898_; uint8_t v___x_2899_; lean_object* v___y_2901_; lean_object* v___y_2902_; lean_object* v___y_2903_; lean_object* v___y_2904_; lean_object* v___y_2905_; lean_object* v___y_2906_; lean_object* v_traceState_2917_; 
v___x_2897_ = lean_io_mono_nanos_now();
lean_inc(v_snd_2893_);
v___x_2898_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_2893_);
v___x_2899_ = l_Lean_MessageLog_hasErrors(v_snd_2893_);
if (v___x_2899_ == 0)
{
double v___x_3012_; double v___x_3013_; double v___x_3014_; double v___x_3015_; double v___x_3016_; lean_object* v___x_3033_; lean_object* v___x_3034_; 
lean_del_object(v___x_2865_);
lean_dec_ref(v___x_2855_);
v___x_3012_ = lean_float_of_nat(v___x_2875_);
v___x_3013_ = lean_float_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__6, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__6_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__6);
v___x_3014_ = lean_float_div(v___x_3012_, v___x_3013_);
v___x_3015_ = lean_float_of_nat(v___x_2897_);
v___x_3016_ = lean_float_div(v___x_3015_, v___x_3013_);
v___x_3033_ = l_Lean_trace_profiler_output;
v___x_3034_ = l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(v_opts_2880_, v___x_3033_);
if (lean_obj_tag(v___x_3034_) == 0)
{
if (v___x_2899_ == 0)
{
lean_object* v___x_3035_; 
v___x_3035_ = l_Lean_instInhabitedTraceState_default;
v_traceState_2917_ = v___x_3035_;
goto v___jp_2916_;
}
else
{
goto v___jp_3017_;
}
}
else
{
lean_dec_ref(v___x_3034_);
goto v___jp_3017_;
}
v___jp_3017_:
{
uint64_t v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; 
v___x_3018_ = 0ULL;
v___x_3019_ = lean_box(0);
v___x_3020_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__8));
v___x_3021_ = lean_box(0);
v___x_3022_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_3023_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3023_, 0, v___x_3020_);
lean_ctor_set(v___x_3023_, 1, v___x_3021_);
lean_ctor_set(v___x_3023_, 2, v___x_3022_);
lean_ctor_set_float(v___x_3023_, sizeof(void*)*3, v___x_3014_);
lean_ctor_set_float(v___x_3023_, sizeof(void*)*3 + 8, v___x_3016_);
lean_ctor_set_uint8(v___x_3023_, sizeof(void*)*3 + 16, v___x_2886_);
v___x_3024_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__11, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__11_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__11);
v___x_3025_ = lean_mk_empty_array_with_capacity(v___x_2850_);
v___x_3026_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3023_);
lean_ctor_set(v___x_3026_, 1, v___x_3024_);
lean_ctor_set(v___x_3026_, 2, v___x_3025_);
v___x_3027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3027_, 0, v___x_3019_);
lean_ctor_set(v___x_3027_, 1, v___x_3026_);
v___x_3028_ = lean_unsigned_to_nat(1u);
v___x_3029_ = lean_mk_empty_array_with_capacity(v___x_3028_);
v___x_3030_ = lean_array_push(v___x_3029_, v___x_3027_);
v___x_3031_ = l_Array_toPArray_x27___redArg(v___x_3030_);
lean_dec_ref(v___x_3030_);
v___x_3032_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3032_, 0, v___x_3031_);
lean_ctor_set_uint64(v___x_3032_, sizeof(void*)*1, v___x_3018_);
v_traceState_2917_ = v___x_3032_;
goto v___jp_2916_;
}
}
else
{
lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; uint64_t v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; size_t v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3060_; 
lean_dec(v___x_2897_);
lean_del_object(v___x_2895_);
lean_dec(v_snd_2893_);
lean_dec(v_fst_2892_);
lean_del_object(v___x_2890_);
lean_dec_ref(v_opts_2880_);
lean_dec(v___x_2875_);
lean_del_object(v___x_2873_);
lean_del_object(v___x_2860_);
lean_dec(v___x_2854_);
lean_dec_ref(v_parserState_2852_);
lean_dec_ref(v_fileMap_2851_);
lean_dec(v_stx_2848_);
v___x_3036_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_3037_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_3038_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6));
lean_inc(v___x_2850_);
v___x_3039_ = l_Lean_Name_num___override(v___x_3038_, v___x_2850_);
v___x_3040_ = l_Lean_Name_str___override(v___x_3039_, v___x_3036_);
v___x_3041_ = l_Lean_Name_str___override(v___x_3040_, v___x_3037_);
v___x_3042_ = l_Lean_Name_str___override(v___x_3041_, v___x_3036_);
v___x_3043_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0));
v___x_3044_ = l_Lean_Name_str___override(v___x_3042_, v___x_3043_);
v___x_3045_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__5));
v___x_3046_ = l_Lean_Name_str___override(v___x_3044_, v___x_3045_);
v___x_3047_ = l_Lean_Name_toString(v___x_3046_, v___x_2886_);
v___x_3048_ = lean_box(0);
v___x_3049_ = 0ULL;
v___x_3050_ = lean_unsigned_to_nat(32u);
v___x_3051_ = lean_mk_empty_array_with_capacity(v___x_3050_);
v___x_3052_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14);
v___x_3053_ = ((size_t)5ULL);
lean_inc(v___x_2850_);
v___x_3054_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3054_, 0, v___x_3052_);
lean_ctor_set(v___x_3054_, 1, v___x_3051_);
lean_ctor_set(v___x_3054_, 2, v___x_2850_);
lean_ctor_set(v___x_3054_, 3, v___x_2850_);
lean_ctor_set_usize(v___x_3054_, 4, v___x_3053_);
v___x_3055_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3055_, 0, v___x_3054_);
lean_ctor_set_uint64(v___x_3055_, sizeof(void*)*1, v___x_3049_);
v___x_3056_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3056_, 0, v___x_3047_);
lean_ctor_set(v___x_3056_, 1, v___x_2898_);
lean_ctor_set(v___x_3056_, 2, v___x_3048_);
lean_ctor_set(v___x_3056_, 3, v___x_3055_);
lean_ctor_set_uint8(v___x_3056_, sizeof(void*)*4, v___x_2899_);
v___x_3057_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_2855_);
v___x_3058_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3058_, 0, v___x_3056_);
lean_ctor_set(v___x_3058_, 1, v___x_3057_);
lean_ctor_set(v___x_3058_, 2, v___x_3048_);
if (v_isShared_2866_ == 0)
{
lean_ctor_set(v___x_2865_, 0, v___x_3058_);
v___x_3060_ = v___x_2865_;
goto v_reusejp_3059_;
}
else
{
lean_object* v_reuseFailAlloc_3061_; 
v_reuseFailAlloc_3061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3061_, 0, v___x_3058_);
v___x_3060_ = v_reuseFailAlloc_3061_;
goto v_reusejp_3059_;
}
v_reusejp_3059_:
{
return v___x_3060_;
}
}
v___jp_2900_:
{
lean_object* v___x_2908_; 
if (v_isShared_2874_ == 0)
{
lean_ctor_set(v___x_2873_, 0, v___y_2906_);
v___x_2908_ = v___x_2873_;
goto v_reusejp_2907_;
}
else
{
lean_object* v_reuseFailAlloc_2915_; 
v_reuseFailAlloc_2915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2915_, 0, v___y_2906_);
v___x_2908_ = v_reuseFailAlloc_2915_;
goto v_reusejp_2907_;
}
v_reusejp_2907_:
{
lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2913_; 
v___x_2909_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2909_, 0, v___y_2902_);
lean_ctor_set(v___x_2909_, 1, v___x_2898_);
lean_ctor_set(v___x_2909_, 2, v___x_2908_);
lean_ctor_set(v___x_2909_, 3, v___y_2901_);
lean_ctor_set_uint8(v___x_2909_, sizeof(void*)*4, v___x_2899_);
v___x_2910_ = l_Lean_Language_SnapshotTask_finished___redArg(v___y_2905_, v___x_2909_);
v___x_2911_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2911_, 0, v___y_2904_);
lean_ctor_set(v___x_2911_, 1, v___x_2910_);
lean_ctor_set(v___x_2911_, 2, v___y_2903_);
if (v_isShared_2891_ == 0)
{
lean_ctor_set(v___x_2890_, 0, v___x_2911_);
v___x_2913_ = v___x_2890_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
v___jp_2916_:
{
lean_object* v___x_2918_; 
v___x_2918_ = l_Lean_Language_Lean_reparseOptions(v_opts_2880_);
if (lean_obj_tag(v___x_2918_) == 0)
{
lean_object* v_a_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v_env_2925_; lean_object* v_messages_2926_; lean_object* v_scopes_2927_; lean_object* v_usedQuotCtxts_2928_; lean_object* v_nextMacroScope_2929_; lean_object* v_maxRecDepth_2930_; lean_object* v_ngen_2931_; lean_object* v_auxDeclNGen_2932_; lean_object* v_snapshotTasks_2933_; lean_object* v___x_2935_; uint8_t v_isShared_2936_; uint8_t v_isSharedCheck_3001_; 
v_a_2919_ = lean_ctor_get(v___x_2918_, 0);
lean_inc(v_a_2919_);
lean_dec_ref(v___x_2918_);
v___x_2920_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1);
lean_inc_n(v___x_2850_, 3);
v___x_2921_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2850_);
lean_ctor_set(v___x_2921_, 1, v___x_2850_);
lean_ctor_set(v___x_2921_, 2, v___x_2850_);
lean_ctor_set(v___x_2921_, 3, v___x_2920_);
lean_ctor_set(v___x_2921_, 4, v___x_2920_);
lean_ctor_set(v___x_2921_, 5, v___x_2920_);
lean_ctor_set(v___x_2921_, 6, v___x_2920_);
lean_ctor_set(v___x_2921_, 7, v___x_2920_);
lean_ctor_set(v___x_2921_, 8, v___x_2920_);
v___x_2922_ = lean_io_promise_new();
v___x_2923_ = l_IO_CancelToken_new();
lean_inc(v_fst_2892_);
v___x_2924_ = l_Lean_Elab_Command_mkState(v_fst_2892_, v_snd_2893_, v_a_2919_);
v_env_2925_ = lean_ctor_get(v___x_2924_, 0);
v_messages_2926_ = lean_ctor_get(v___x_2924_, 1);
v_scopes_2927_ = lean_ctor_get(v___x_2924_, 2);
v_usedQuotCtxts_2928_ = lean_ctor_get(v___x_2924_, 3);
v_nextMacroScope_2929_ = lean_ctor_get(v___x_2924_, 4);
v_maxRecDepth_2930_ = lean_ctor_get(v___x_2924_, 5);
v_ngen_2931_ = lean_ctor_get(v___x_2924_, 6);
v_auxDeclNGen_2932_ = lean_ctor_get(v___x_2924_, 7);
v_snapshotTasks_2933_ = lean_ctor_get(v___x_2924_, 10);
v_isSharedCheck_3001_ = !lean_is_exclusive(v___x_2924_);
if (v_isSharedCheck_3001_ == 0)
{
lean_object* v_unused_3002_; lean_object* v_unused_3003_; 
v_unused_3002_ = lean_ctor_get(v___x_2924_, 9);
lean_dec(v_unused_3002_);
v_unused_3003_ = lean_ctor_get(v___x_2924_, 8);
lean_dec(v_unused_3003_);
v___x_2935_ = v___x_2924_;
v_isShared_2936_ = v_isSharedCheck_3001_;
goto v_resetjp_2934_;
}
else
{
lean_inc(v_snapshotTasks_2933_);
lean_inc(v_auxDeclNGen_2932_);
lean_inc(v_ngen_2931_);
lean_inc(v_maxRecDepth_2930_);
lean_inc(v_nextMacroScope_2929_);
lean_inc(v_usedQuotCtxts_2928_);
lean_inc(v_scopes_2927_);
lean_inc(v_messages_2926_);
lean_inc(v_env_2925_);
lean_dec(v___x_2924_);
v___x_2935_ = lean_box(0);
v_isShared_2936_ = v_isSharedCheck_3001_;
goto v_resetjp_2934_;
}
v_resetjp_2934_:
{
lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2947_; 
v___x_2937_ = lean_box(0);
v___x_2938_ = l_Lean_Options_empty;
v___x_2939_ = lean_box(0);
v___x_2940_ = lean_box(0);
v___x_2941_ = lean_unsigned_to_nat(1u);
v___x_2942_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__2));
v___x_2943_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2943_, 0, v_fst_2892_);
lean_ctor_set(v___x_2943_, 1, v___x_2937_);
lean_ctor_set(v___x_2943_, 2, v_fileMap_2851_);
lean_ctor_set(v___x_2943_, 3, v___x_2921_);
lean_ctor_set(v___x_2943_, 4, v___x_2938_);
lean_ctor_set(v___x_2943_, 5, v___x_2939_);
lean_ctor_set(v___x_2943_, 6, v___x_2940_);
lean_ctor_set(v___x_2943_, 7, v___x_2942_);
v___x_2944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2944_, 0, v___x_2943_);
v___x_2945_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__4));
lean_inc(v_stx_2848_);
if (v_isShared_2896_ == 0)
{
lean_ctor_set(v___x_2895_, 1, v_stx_2848_);
lean_ctor_set(v___x_2895_, 0, v___x_2945_);
v___x_2947_ = v___x_2895_;
goto v_reusejp_2946_;
}
else
{
lean_object* v_reuseFailAlloc_3000_; 
v_reuseFailAlloc_3000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3000_, 0, v___x_2945_);
lean_ctor_set(v_reuseFailAlloc_3000_, 1, v_stx_2848_);
v___x_2947_ = v_reuseFailAlloc_3000_;
goto v_reusejp_2946_;
}
v_reusejp_2946_:
{
lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2956_; 
v___x_2948_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2948_, 0, v___x_2947_);
v___x_2949_ = lean_unsigned_to_nat(2u);
v___x_2950_ = l_Lean_Syntax_getArg(v_stx_2848_, v___x_2949_);
v___x_2951_ = l_Lean_Syntax_getArgs(v___x_2950_);
lean_dec(v___x_2950_);
v___x_2952_ = lean_array_to_list(v___x_2951_);
v___x_2953_ = l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0(v___x_2952_, v___x_2940_);
v___x_2954_ = l_List_toPArray_x27___redArg(v___x_2953_);
if (v_isShared_2861_ == 0)
{
lean_ctor_set_tag(v___x_2860_, 1);
lean_ctor_set(v___x_2860_, 1, v___x_2954_);
lean_ctor_set(v___x_2860_, 0, v___x_2948_);
v___x_2956_ = v___x_2860_;
goto v_reusejp_2955_;
}
else
{
lean_object* v_reuseFailAlloc_2999_; 
v_reuseFailAlloc_2999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2999_, 0, v___x_2948_);
lean_ctor_set(v_reuseFailAlloc_2999_, 1, v___x_2954_);
v___x_2956_ = v_reuseFailAlloc_2999_;
goto v_reusejp_2955_;
}
v_reusejp_2955_:
{
lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2963_; 
v___x_2957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2957_, 0, v___x_2944_);
lean_ctor_set(v___x_2957_, 1, v___x_2956_);
v___x_2958_ = lean_mk_empty_array_with_capacity(v___x_2941_);
v___x_2959_ = lean_array_push(v___x_2958_, v___x_2957_);
v___x_2960_ = l_Array_toPArray_x27___redArg(v___x_2959_);
lean_dec_ref(v___x_2959_);
lean_inc_ref(v___x_2960_);
v___x_2961_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2961_, 0, v___x_2920_);
lean_ctor_set(v___x_2961_, 1, v___x_2920_);
lean_ctor_set(v___x_2961_, 2, v___x_2960_);
lean_ctor_set_uint8(v___x_2961_, sizeof(void*)*3, v___x_2886_);
if (v_isShared_2936_ == 0)
{
lean_ctor_set(v___x_2935_, 9, v_traceState_2917_);
lean_ctor_set(v___x_2935_, 8, v___x_2961_);
v___x_2963_ = v___x_2935_;
goto v_reusejp_2962_;
}
else
{
lean_object* v_reuseFailAlloc_2998_; 
v_reuseFailAlloc_2998_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_2998_, 0, v_env_2925_);
lean_ctor_set(v_reuseFailAlloc_2998_, 1, v_messages_2926_);
lean_ctor_set(v_reuseFailAlloc_2998_, 2, v_scopes_2927_);
lean_ctor_set(v_reuseFailAlloc_2998_, 3, v_usedQuotCtxts_2928_);
lean_ctor_set(v_reuseFailAlloc_2998_, 4, v_nextMacroScope_2929_);
lean_ctor_set(v_reuseFailAlloc_2998_, 5, v_maxRecDepth_2930_);
lean_ctor_set(v_reuseFailAlloc_2998_, 6, v_ngen_2931_);
lean_ctor_set(v_reuseFailAlloc_2998_, 7, v_auxDeclNGen_2932_);
lean_ctor_set(v_reuseFailAlloc_2998_, 8, v___x_2961_);
lean_ctor_set(v_reuseFailAlloc_2998_, 9, v_traceState_2917_);
lean_ctor_set(v_reuseFailAlloc_2998_, 10, v_snapshotTasks_2933_);
v___x_2963_ = v_reuseFailAlloc_2998_;
goto v_reusejp_2962_;
}
v_reusejp_2962_:
{
lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; size_t v___x_2972_; lean_object* v___x_2973_; lean_object* v_size_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; uint64_t v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; uint8_t v___x_2995_; 
lean_inc_ref(v_a_2853_);
lean_inc(v___x_2923_);
lean_inc(v___x_2922_);
lean_inc_ref(v___x_2963_);
v___x_2964_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_2937_, v_parserState_2852_, v___x_2963_, v___x_2922_, v___x_2886_, v___x_2923_, v_a_2853_);
v___x_2965_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_2966_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_2967_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6));
lean_inc(v___x_2850_);
v___x_2968_ = l_Lean_Name_num___override(v___x_2967_, v___x_2850_);
v___x_2969_ = lean_unsigned_to_nat(32u);
v___x_2970_ = lean_mk_empty_array_with_capacity(v___x_2969_);
v___x_2971_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14);
v___x_2972_ = ((size_t)5ULL);
lean_inc_n(v___x_2850_, 2);
v___x_2973_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2973_, 0, v___x_2971_);
lean_ctor_set(v___x_2973_, 1, v___x_2970_);
lean_ctor_set(v___x_2973_, 2, v___x_2850_);
lean_ctor_set(v___x_2973_, 3, v___x_2850_);
lean_ctor_set_usize(v___x_2973_, 4, v___x_2972_);
v_size_2974_ = lean_ctor_get(v___x_2960_, 2);
lean_inc(v_size_2974_);
v___x_2975_ = l_Lean_Name_str___override(v___x_2968_, v___x_2965_);
v___x_2976_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_2854_);
v___x_2977_ = l_Lean_Name_str___override(v___x_2975_, v___x_2966_);
v___x_2978_ = l_Lean_Name_str___override(v___x_2977_, v___x_2965_);
v___x_2979_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0));
v___x_2980_ = l_Lean_Name_str___override(v___x_2978_, v___x_2979_);
v___x_2981_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___closed__5));
v___x_2982_ = l_Lean_Name_str___override(v___x_2980_, v___x_2981_);
v___x_2983_ = l_Lean_Name_toString(v___x_2982_, v___x_2886_);
v___x_2984_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_2985_ = 0ULL;
v___x_2986_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2986_, 0, v___x_2973_);
lean_ctor_set_uint64(v___x_2986_, sizeof(void*)*1, v___x_2985_);
v___x_2987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2987_, 0, v___x_2923_);
v___x_2988_ = l_IO_Promise_result_x21___redArg(v___x_2922_);
lean_dec(v___x_2922_);
v___x_2989_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2989_, 0, v___x_2854_);
lean_ctor_set(v___x_2989_, 1, v___x_2976_);
lean_ctor_set(v___x_2989_, 2, v___x_2987_);
lean_ctor_set(v___x_2989_, 3, v___x_2988_);
v___x_2990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2990_, 0, v___x_2963_);
lean_ctor_set(v___x_2990_, 1, v___x_2989_);
v___x_2991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2991_, 0, v___x_2990_);
lean_inc_ref(v___x_2986_);
lean_inc_ref(v___x_2983_);
v___x_2992_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2992_, 0, v___x_2983_);
lean_ctor_set(v___x_2992_, 1, v___x_2984_);
lean_ctor_set(v___x_2992_, 2, v___x_2937_);
lean_ctor_set(v___x_2992_, 3, v___x_2986_);
lean_ctor_set_uint8(v___x_2992_, sizeof(void*)*4, v___x_2899_);
v___x_2993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2993_, 0, v_stx_2848_);
v___x_2994_ = l_Lean_Elab_instInhabitedInfoTree_default;
v___x_2995_ = lean_nat_dec_lt(v___x_2850_, v_size_2974_);
lean_dec(v_size_2974_);
if (v___x_2995_ == 0)
{
lean_object* v___x_2996_; 
lean_dec_ref(v___x_2960_);
lean_dec(v___x_2850_);
v___x_2996_ = l_outOfBounds___redArg(v___x_2994_);
v___y_2901_ = v___x_2986_;
v___y_2902_ = v___x_2983_;
v___y_2903_ = v___x_2991_;
v___y_2904_ = v___x_2992_;
v___y_2905_ = v___x_2993_;
v___y_2906_ = v___x_2996_;
goto v___jp_2900_;
}
else
{
lean_object* v___x_2997_; 
v___x_2997_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2994_, v___x_2960_, v___x_2850_);
lean_dec(v___x_2850_);
v___y_2901_ = v___x_2986_;
v___y_2902_ = v___x_2983_;
v___y_2903_ = v___x_2991_;
v___y_2904_ = v___x_2992_;
v___y_2905_ = v___x_2993_;
v___y_2906_ = v___x_2997_;
goto v___jp_2900_;
}
}
}
}
}
}
else
{
lean_object* v_a_3004_; lean_object* v___x_3006_; uint8_t v_isShared_3007_; uint8_t v_isSharedCheck_3011_; 
lean_dec_ref(v_traceState_2917_);
lean_dec_ref(v___x_2898_);
lean_del_object(v___x_2895_);
lean_dec(v_snd_2893_);
lean_dec(v_fst_2892_);
lean_del_object(v___x_2890_);
lean_del_object(v___x_2873_);
lean_del_object(v___x_2860_);
lean_dec(v___x_2854_);
lean_dec_ref(v_parserState_2852_);
lean_dec_ref(v_fileMap_2851_);
lean_dec(v___x_2850_);
lean_dec(v_stx_2848_);
v_a_3004_ = lean_ctor_get(v___x_2918_, 0);
v_isSharedCheck_3011_ = !lean_is_exclusive(v___x_2918_);
if (v_isSharedCheck_3011_ == 0)
{
v___x_3006_ = v___x_2918_;
v_isShared_3007_ = v_isSharedCheck_3011_;
goto v_resetjp_3005_;
}
else
{
lean_inc(v_a_3004_);
lean_dec(v___x_2918_);
v___x_3006_ = lean_box(0);
v_isShared_3007_ = v_isSharedCheck_3011_;
goto v_resetjp_3005_;
}
v_resetjp_3005_:
{
lean_object* v___x_3009_; 
if (v_isShared_3007_ == 0)
{
v___x_3009_ = v___x_3006_;
goto v_reusejp_3008_;
}
else
{
lean_object* v_reuseFailAlloc_3010_; 
v_reuseFailAlloc_3010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3010_, 0, v_a_3004_);
v___x_3009_ = v_reuseFailAlloc_3010_;
goto v_reusejp_3008_;
}
v_reusejp_3008_:
{
return v___x_3009_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3071_; 
lean_dec_ref(v_opts_2880_);
lean_dec(v___x_2875_);
lean_del_object(v___x_2873_);
lean_del_object(v___x_2865_);
lean_del_object(v___x_2860_);
lean_dec_ref(v___x_2855_);
lean_dec(v___x_2854_);
lean_dec_ref(v_parserState_2852_);
lean_dec_ref(v_fileMap_2851_);
lean_dec(v___x_2850_);
lean_dec(v_stx_2848_);
v_a_3064_ = lean_ctor_get(v___x_2887_, 0);
v_isSharedCheck_3071_ = !lean_is_exclusive(v___x_2887_);
if (v_isSharedCheck_3071_ == 0)
{
v___x_3066_ = v___x_2887_;
v_isShared_3067_ = v_isSharedCheck_3071_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_a_3064_);
lean_dec(v___x_2887_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3071_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v___x_3069_; 
if (v_isShared_3067_ == 0)
{
v___x_3069_ = v___x_3066_;
goto v_reusejp_3068_;
}
else
{
lean_object* v_reuseFailAlloc_3070_; 
v_reuseFailAlloc_3070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3070_, 0, v_a_3064_);
v___x_3069_ = v_reuseFailAlloc_3070_;
goto v_reusejp_3068_;
}
v_reusejp_3068_:
{
return v___x_3069_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3081_; 
lean_del_object(v___x_2860_);
lean_dec_ref(v___x_2855_);
lean_dec(v___x_2854_);
lean_dec_ref(v_parserState_2852_);
lean_dec_ref(v_fileMap_2851_);
lean_dec(v___x_2850_);
lean_dec_ref(v_toProcessingContext_2849_);
lean_dec(v_stx_2848_);
v_a_3074_ = lean_ctor_get(v___x_2862_, 0);
v_isSharedCheck_3081_ = !lean_is_exclusive(v___x_2862_);
if (v_isSharedCheck_3081_ == 0)
{
v___x_3076_ = v___x_2862_;
v_isShared_3077_ = v_isSharedCheck_3081_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_a_3074_);
lean_dec(v___x_2862_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3081_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v___x_3079_; 
if (v_isShared_3077_ == 0)
{
v___x_3079_ = v___x_3076_;
goto v_reusejp_3078_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v_a_3074_);
v___x_3079_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3078_;
}
v_reusejp_3078_:
{
return v___x_3079_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___boxed(lean_object* v_setupImports_3084_, lean_object* v_stx_3085_, lean_object* v_toProcessingContext_3086_, lean_object* v___x_3087_, lean_object* v_fileMap_3088_, lean_object* v_parserState_3089_, lean_object* v_a_3090_, lean_object* v___x_3091_, lean_object* v___x_3092_, lean_object* v___y_3093_, lean_object* v___y_3094_){
_start:
{
lean_object* v_res_3095_; 
v_res_3095_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1(v_setupImports_3084_, v_stx_3085_, v_toProcessingContext_3086_, v___x_3087_, v_fileMap_3088_, v_parserState_3089_, v_a_3090_, v___x_3091_, v___x_3092_, v___y_3093_);
lean_dec_ref(v_a_3090_);
return v_res_3095_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0(void){
_start:
{
lean_object* v___x_3096_; lean_object* v___f_3097_; 
v___x_3096_ = l_Lean_Language_instInhabitedSnapshot_default;
v___f_3097_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__0), 2, 1);
lean_closure_set(v___f_3097_, 0, v___x_3096_);
return v___f_3097_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(lean_object* v_setupImports_3098_, lean_object* v_stx_3099_, lean_object* v_parserState_3100_, lean_object* v_a_3101_){
_start:
{
lean_object* v_toProcessingContext_3103_; lean_object* v_fileMap_3104_; lean_object* v_endPos_3105_; lean_object* v___x_3106_; lean_object* v___f_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___f_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; 
v_toProcessingContext_3103_ = lean_ctor_get(v_a_3101_, 0);
v_fileMap_3104_ = lean_ctor_get(v_toProcessingContext_3103_, 2);
v_endPos_3105_ = lean_ctor_get(v_toProcessingContext_3103_, 3);
v___x_3106_ = l_Lean_Language_instInhabitedSnapshot_default;
v___f_3107_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0);
v___x_3108_ = lean_box(0);
v___x_3109_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_3101_);
lean_inc_ref(v_fileMap_3104_);
lean_inc_ref(v_toProcessingContext_3103_);
v___f_3110_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___boxed), 11, 9);
lean_closure_set(v___f_3110_, 0, v_setupImports_3098_);
lean_closure_set(v___f_3110_, 1, v_stx_3099_);
lean_closure_set(v___f_3110_, 2, v_toProcessingContext_3103_);
lean_closure_set(v___f_3110_, 3, v___x_3109_);
lean_closure_set(v___f_3110_, 4, v_fileMap_3104_);
lean_closure_set(v___f_3110_, 5, v_parserState_3100_);
lean_closure_set(v___f_3110_, 6, v_a_3101_);
lean_closure_set(v___f_3110_, 7, v___x_3108_);
lean_closure_set(v___f_3110_, 8, v___x_3106_);
lean_inc(v_endPos_3105_);
v___x_3111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3109_);
lean_ctor_set(v___x_3111_, 1, v_endPos_3105_);
v___x_3112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
lean_inc_ref(v_a_3101_);
v___x_3113_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___boxed), 5, 4);
lean_closure_set(v___x_3113_, 0, lean_box(0));
lean_closure_set(v___x_3113_, 1, v___f_3107_);
lean_closure_set(v___x_3113_, 2, v___f_3110_);
lean_closure_set(v___x_3113_, 3, v_a_3101_);
v___x_3114_ = l_Lean_Language_SnapshotTask_ofIO___redArg(v___x_3108_, v___x_3108_, v___x_3112_, v___x_3113_);
return v___x_3114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___boxed(lean_object* v_setupImports_3115_, lean_object* v_stx_3116_, lean_object* v_parserState_3117_, lean_object* v_a_3118_, lean_object* v_a_3119_){
_start:
{
lean_object* v_res_3120_; 
v_res_3120_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(v_setupImports_3115_, v_stx_3116_, v_parserState_3117_, v_a_3118_);
lean_dec_ref(v_a_3118_);
return v_res_3120_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__0(void){
_start:
{
lean_object* v___x_3121_; lean_object* v___x_3122_; 
v___x_3121_ = lean_box(0);
v___x_3122_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_3121_);
return v___x_3122_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3(void){
_start:
{
uint8_t v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; 
v___x_3127_ = 1;
v___x_3128_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__2));
v___x_3129_ = l_Lean_Name_toString(v___x_3128_, v___x_3127_);
return v___x_3129_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__4(void){
_start:
{
uint8_t v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; 
v___x_3130_ = 0;
v___x_3131_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_3132_ = lean_box(0);
v___x_3133_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3134_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3);
v___x_3135_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3135_, 0, v___x_3134_);
lean_ctor_set(v___x_3135_, 1, v___x_3133_);
lean_ctor_set(v___x_3135_, 2, v___x_3132_);
lean_ctor_set(v___x_3135_, 3, v___x_3131_);
lean_ctor_set_uint8(v___x_3135_, sizeof(void*)*4, v___x_3130_);
return v___x_3135_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0(lean_object* v_newParserState_3136_, lean_object* v_cmdState_3137_, lean_object* v_a_3138_, lean_object* v_toSnapshot_3139_, lean_object* v_newStx_3140_, lean_object* v_oldCmd_3141_){
_start:
{
lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; uint8_t v___x_3146_; lean_object* v___x_3147_; lean_object* v_diagnostics_3148_; lean_object* v___x_3150_; uint8_t v_isShared_3151_; uint8_t v_isSharedCheck_3170_; 
v___x_3143_ = lean_io_promise_new();
v___x_3144_ = l_IO_CancelToken_new();
v___x_3145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3145_, 0, v_oldCmd_3141_);
v___x_3146_ = 1;
lean_inc_ref(v_a_3138_);
lean_inc(v___x_3144_);
lean_inc(v___x_3143_);
lean_inc_ref(v_cmdState_3137_);
v___x_3147_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_3145_, v_newParserState_3136_, v_cmdState_3137_, v___x_3143_, v___x_3146_, v___x_3144_, v_a_3138_);
v_diagnostics_3148_ = lean_ctor_get(v_toSnapshot_3139_, 1);
v_isSharedCheck_3170_ = !lean_is_exclusive(v_toSnapshot_3139_);
if (v_isSharedCheck_3170_ == 0)
{
lean_object* v_unused_3171_; lean_object* v_unused_3172_; lean_object* v_unused_3173_; 
v_unused_3171_ = lean_ctor_get(v_toSnapshot_3139_, 3);
lean_dec(v_unused_3171_);
v_unused_3172_ = lean_ctor_get(v_toSnapshot_3139_, 2);
lean_dec(v_unused_3172_);
v_unused_3173_ = lean_ctor_get(v_toSnapshot_3139_, 0);
lean_dec(v_unused_3173_);
v___x_3150_ = v_toSnapshot_3139_;
v_isShared_3151_ = v_isSharedCheck_3170_;
goto v_resetjp_3149_;
}
else
{
lean_inc(v_diagnostics_3148_);
lean_dec(v_toSnapshot_3139_);
v___x_3150_ = lean_box(0);
v_isShared_3151_ = v_isSharedCheck_3170_;
goto v_resetjp_3149_;
}
v_resetjp_3149_:
{
lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; uint8_t v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3165_; 
v___x_3152_ = lean_box(0);
v___x_3153_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__0);
v___x_3154_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3);
v___x_3155_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_3156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3156_, 0, v___x_3144_);
v___x_3157_ = l_IO_Promise_result_x21___redArg(v___x_3143_);
lean_dec(v___x_3143_);
v___x_3158_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3158_, 0, v___x_3152_);
lean_ctor_set(v___x_3158_, 1, v___x_3153_);
lean_ctor_set(v___x_3158_, 2, v___x_3156_);
lean_ctor_set(v___x_3158_, 3, v___x_3157_);
v___x_3159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3159_, 0, v_cmdState_3137_);
lean_ctor_set(v___x_3159_, 1, v___x_3158_);
v___x_3160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3160_, 0, v___x_3159_);
v___x_3161_ = 0;
v___x_3162_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__4);
v___x_3163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3163_, 0, v_newStx_3140_);
if (v_isShared_3151_ == 0)
{
lean_ctor_set(v___x_3150_, 3, v___x_3155_);
lean_ctor_set(v___x_3150_, 2, v___x_3152_);
lean_ctor_set(v___x_3150_, 0, v___x_3154_);
v___x_3165_ = v___x_3150_;
goto v_reusejp_3164_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3154_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v_diagnostics_3148_);
lean_ctor_set(v_reuseFailAlloc_3169_, 2, v___x_3152_);
lean_ctor_set(v_reuseFailAlloc_3169_, 3, v___x_3155_);
v___x_3165_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3164_;
}
v_reusejp_3164_:
{
lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; 
lean_ctor_set_uint8(v___x_3165_, sizeof(void*)*4, v___x_3161_);
v___x_3166_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3163_, v___x_3165_);
v___x_3167_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3167_, 0, v___x_3162_);
lean_ctor_set(v___x_3167_, 1, v___x_3166_);
lean_ctor_set(v___x_3167_, 2, v___x_3160_);
v___x_3168_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3152_, v___x_3167_);
return v___x_3168_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___boxed(lean_object* v_newParserState_3174_, lean_object* v_cmdState_3175_, lean_object* v_a_3176_, lean_object* v_toSnapshot_3177_, lean_object* v_newStx_3178_, lean_object* v_oldCmd_3179_, lean_object* v___y_3180_){
_start:
{
lean_object* v_res_3181_; 
v_res_3181_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0(v_newParserState_3174_, v_cmdState_3175_, v_a_3176_, v_toSnapshot_3177_, v_newStx_3178_, v_oldCmd_3179_);
lean_dec_ref(v_a_3176_);
return v_res_3181_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1(lean_object* v_newParserState_3182_, lean_object* v_a_3183_, lean_object* v_newStx_3184_, lean_object* v___x_3185_, lean_object* v_oldProcessed_3186_){
_start:
{
lean_object* v_result_x3f_3188_; 
v_result_x3f_3188_ = lean_ctor_get(v_oldProcessed_3186_, 2);
if (lean_obj_tag(v_result_x3f_3188_) == 1)
{
lean_object* v_val_3189_; lean_object* v_firstCmdSnap_3190_; lean_object* v_toSnapshot_3191_; lean_object* v_cmdState_3192_; lean_object* v_stx_x3f_3193_; lean_object* v___f_3194_; lean_object* v___x_3195_; uint8_t v___x_3196_; lean_object* v___x_3197_; 
v_val_3189_ = lean_ctor_get(v_result_x3f_3188_, 0);
lean_inc(v_val_3189_);
v_firstCmdSnap_3190_ = lean_ctor_get(v_val_3189_, 1);
lean_inc_ref(v_firstCmdSnap_3190_);
v_toSnapshot_3191_ = lean_ctor_get(v_oldProcessed_3186_, 0);
lean_inc_ref(v_toSnapshot_3191_);
lean_dec_ref(v_oldProcessed_3186_);
v_cmdState_3192_ = lean_ctor_get(v_val_3189_, 0);
lean_inc_ref(v_cmdState_3192_);
lean_dec(v_val_3189_);
v_stx_x3f_3193_ = lean_ctor_get(v_firstCmdSnap_3190_, 0);
lean_inc(v_stx_x3f_3193_);
lean_inc_ref(v_a_3183_);
v___f_3194_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___boxed), 7, 5);
lean_closure_set(v___f_3194_, 0, v_newParserState_3182_);
lean_closure_set(v___f_3194_, 1, v_cmdState_3192_);
lean_closure_set(v___f_3194_, 2, v_a_3183_);
lean_closure_set(v___f_3194_, 3, v_toSnapshot_3191_);
lean_closure_set(v___f_3194_, 4, v_newStx_3184_);
v___x_3195_ = lean_box(0);
v___x_3196_ = 1;
v___x_3197_ = l_Lean_Language_SnapshotTask_bindIO___redArg(v_firstCmdSnap_3190_, v___f_3194_, v_stx_x3f_3193_, v___x_3185_, v___x_3195_, v___x_3196_);
return v___x_3197_;
}
else
{
lean_object* v___x_3198_; lean_object* v___x_3199_; 
lean_dec(v___x_3185_);
lean_dec_ref(v_newParserState_3182_);
v___x_3198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3198_, 0, v_newStx_3184_);
v___x_3199_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3198_, v_oldProcessed_3186_);
return v___x_3199_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___boxed(lean_object* v_newParserState_3200_, lean_object* v_a_3201_, lean_object* v_newStx_3202_, lean_object* v___x_3203_, lean_object* v_oldProcessed_3204_, lean_object* v___y_3205_){
_start:
{
lean_object* v_res_3206_; 
v_res_3206_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1(v_newParserState_3200_, v_a_3201_, v_newStx_3202_, v___x_3203_, v_oldProcessed_3204_);
lean_dec_ref(v_a_3201_);
return v_res_3206_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___closed__0(void){
_start:
{
uint8_t v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; 
v___x_3207_ = 0;
v___x_3208_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_3209_ = lean_box(0);
v___x_3210_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3211_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3);
v___x_3212_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3212_, 0, v___x_3211_);
lean_ctor_set(v___x_3212_, 1, v___x_3210_);
lean_ctor_set(v___x_3212_, 2, v___x_3209_);
lean_ctor_set(v___x_3212_, 3, v___x_3208_);
lean_ctor_set_uint8(v___x_3212_, sizeof(void*)*4, v___x_3207_);
return v___x_3212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(lean_object* v_toProcessingContext_3213_, lean_object* v_a_3214_, lean_object* v_old_3215_, lean_object* v_newStx_3216_, lean_object* v_newParserState_3217_, lean_object* v___y_3218_){
_start:
{
lean_object* v_result_x3f_3220_; 
v_result_x3f_3220_ = lean_ctor_get(v_old_3215_, 4);
lean_inc(v_result_x3f_3220_);
if (lean_obj_tag(v_result_x3f_3220_) == 1)
{
lean_object* v_val_3221_; lean_object* v___x_3223_; uint8_t v_isShared_3224_; uint8_t v_isSharedCheck_3275_; 
v_val_3221_ = lean_ctor_get(v_result_x3f_3220_, 0);
v_isSharedCheck_3275_ = !lean_is_exclusive(v_result_x3f_3220_);
if (v_isSharedCheck_3275_ == 0)
{
v___x_3223_ = v_result_x3f_3220_;
v_isShared_3224_ = v_isSharedCheck_3275_;
goto v_resetjp_3222_;
}
else
{
lean_inc(v_val_3221_);
lean_dec(v_result_x3f_3220_);
v___x_3223_ = lean_box(0);
v_isShared_3224_ = v_isSharedCheck_3275_;
goto v_resetjp_3222_;
}
v_resetjp_3222_:
{
lean_object* v_processedSnap_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3273_; 
v_processedSnap_3225_ = lean_ctor_get(v_val_3221_, 1);
v_isSharedCheck_3273_ = !lean_is_exclusive(v_val_3221_);
if (v_isSharedCheck_3273_ == 0)
{
lean_object* v_unused_3274_; 
v_unused_3274_ = lean_ctor_get(v_val_3221_, 0);
lean_dec(v_unused_3274_);
v___x_3227_ = v_val_3221_;
v_isShared_3228_ = v_isSharedCheck_3273_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_processedSnap_3225_);
lean_dec(v_val_3221_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3273_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v_toSnapshot_3229_; lean_object* v___x_3231_; uint8_t v_isShared_3232_; uint8_t v_isSharedCheck_3268_; 
v_toSnapshot_3229_ = lean_ctor_get(v_old_3215_, 0);
v_isSharedCheck_3268_ = !lean_is_exclusive(v_old_3215_);
if (v_isSharedCheck_3268_ == 0)
{
lean_object* v_unused_3269_; lean_object* v_unused_3270_; lean_object* v_unused_3271_; lean_object* v_unused_3272_; 
v_unused_3269_ = lean_ctor_get(v_old_3215_, 4);
lean_dec(v_unused_3269_);
v_unused_3270_ = lean_ctor_get(v_old_3215_, 3);
lean_dec(v_unused_3270_);
v_unused_3271_ = lean_ctor_get(v_old_3215_, 2);
lean_dec(v_unused_3271_);
v_unused_3272_ = lean_ctor_get(v_old_3215_, 1);
lean_dec(v_unused_3272_);
v___x_3231_ = v_old_3215_;
v_isShared_3232_ = v_isSharedCheck_3268_;
goto v_resetjp_3230_;
}
else
{
lean_inc(v_toSnapshot_3229_);
lean_dec(v_old_3215_);
v___x_3231_ = lean_box(0);
v_isShared_3232_ = v_isSharedCheck_3268_;
goto v_resetjp_3230_;
}
v_resetjp_3230_:
{
lean_object* v_pos_3233_; lean_object* v_endPos_3234_; lean_object* v_stx_x3f_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; lean_object* v___f_3238_; lean_object* v___x_3239_; uint8_t v___x_3240_; lean_object* v___x_3241_; lean_object* v_diagnostics_3242_; lean_object* v___x_3244_; uint8_t v_isShared_3245_; uint8_t v_isSharedCheck_3264_; 
v_pos_3233_ = lean_ctor_get(v_newParserState_3217_, 0);
v_endPos_3234_ = lean_ctor_get(v_toProcessingContext_3213_, 3);
v_stx_x3f_3235_ = lean_ctor_get(v_processedSnap_3225_, 0);
lean_inc(v_stx_x3f_3235_);
lean_inc(v_endPos_3234_);
lean_inc(v_pos_3233_);
v___x_3236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3236_, 0, v_pos_3233_);
lean_ctor_set(v___x_3236_, 1, v_endPos_3234_);
v___x_3237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3237_, 0, v___x_3236_);
lean_inc_ref(v___x_3237_);
lean_inc(v_newStx_3216_);
lean_inc_ref(v_a_3214_);
lean_inc_ref(v_newParserState_3217_);
v___f_3238_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___boxed), 6, 4);
lean_closure_set(v___f_3238_, 0, v_newParserState_3217_);
lean_closure_set(v___f_3238_, 1, v_a_3214_);
lean_closure_set(v___f_3238_, 2, v_newStx_3216_);
lean_closure_set(v___f_3238_, 3, v___x_3237_);
v___x_3239_ = lean_box(0);
v___x_3240_ = 1;
v___x_3241_ = l_Lean_Language_SnapshotTask_bindIO___redArg(v_processedSnap_3225_, v___f_3238_, v_stx_x3f_3235_, v___x_3237_, v___x_3239_, v___x_3240_);
v_diagnostics_3242_ = lean_ctor_get(v_toSnapshot_3229_, 1);
v_isSharedCheck_3264_ = !lean_is_exclusive(v_toSnapshot_3229_);
if (v_isSharedCheck_3264_ == 0)
{
lean_object* v_unused_3265_; lean_object* v_unused_3266_; lean_object* v_unused_3267_; 
v_unused_3265_ = lean_ctor_get(v_toSnapshot_3229_, 3);
lean_dec(v_unused_3265_);
v_unused_3266_ = lean_ctor_get(v_toSnapshot_3229_, 2);
lean_dec(v_unused_3266_);
v_unused_3267_ = lean_ctor_get(v_toSnapshot_3229_, 0);
lean_dec(v_unused_3267_);
v___x_3244_ = v_toSnapshot_3229_;
v_isShared_3245_ = v_isSharedCheck_3264_;
goto v_resetjp_3243_;
}
else
{
lean_inc(v_diagnostics_3242_);
lean_dec(v_toSnapshot_3229_);
v___x_3244_ = lean_box(0);
v_isShared_3245_ = v_isSharedCheck_3264_;
goto v_resetjp_3243_;
}
v_resetjp_3243_:
{
lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3249_; 
v___x_3246_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3);
v___x_3247_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 1, v___x_3241_);
lean_ctor_set(v___x_3227_, 0, v_newParserState_3217_);
v___x_3249_ = v___x_3227_;
goto v_reusejp_3248_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v_newParserState_3217_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v___x_3241_);
v___x_3249_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3248_;
}
v_reusejp_3248_:
{
lean_object* v___x_3251_; 
if (v_isShared_3224_ == 0)
{
lean_ctor_set(v___x_3223_, 0, v___x_3249_);
v___x_3251_ = v___x_3223_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v___x_3249_);
v___x_3251_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
uint8_t v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3256_; 
v___x_3252_ = 0;
v___x_3253_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___closed__0);
lean_inc(v_newStx_3216_);
v___x_3254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3254_, 0, v_newStx_3216_);
if (v_isShared_3245_ == 0)
{
lean_ctor_set(v___x_3244_, 3, v___x_3247_);
lean_ctor_set(v___x_3244_, 2, v___x_3239_);
lean_ctor_set(v___x_3244_, 0, v___x_3246_);
v___x_3256_ = v___x_3244_;
goto v_reusejp_3255_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v___x_3246_);
lean_ctor_set(v_reuseFailAlloc_3261_, 1, v_diagnostics_3242_);
lean_ctor_set(v_reuseFailAlloc_3261_, 2, v___x_3239_);
lean_ctor_set(v_reuseFailAlloc_3261_, 3, v___x_3247_);
v___x_3256_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3255_;
}
v_reusejp_3255_:
{
lean_object* v___x_3257_; lean_object* v___x_3259_; 
lean_ctor_set_uint8(v___x_3256_, sizeof(void*)*4, v___x_3252_);
v___x_3257_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3254_, v___x_3256_);
if (v_isShared_3232_ == 0)
{
lean_ctor_set(v___x_3231_, 4, v___x_3251_);
lean_ctor_set(v___x_3231_, 3, v_newStx_3216_);
lean_ctor_set(v___x_3231_, 2, v_toProcessingContext_3213_);
lean_ctor_set(v___x_3231_, 1, v___x_3257_);
lean_ctor_set(v___x_3231_, 0, v___x_3253_);
v___x_3259_ = v___x_3231_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v___x_3253_);
lean_ctor_set(v_reuseFailAlloc_3260_, 1, v___x_3257_);
lean_ctor_set(v_reuseFailAlloc_3260_, 2, v_toProcessingContext_3213_);
lean_ctor_set(v_reuseFailAlloc_3260_, 3, v_newStx_3216_);
lean_ctor_set(v_reuseFailAlloc_3260_, 4, v___x_3251_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
}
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
lean_dec(v_result_x3f_3220_);
lean_dec_ref(v_newParserState_3217_);
lean_dec(v_newStx_3216_);
lean_dec_ref(v_toProcessingContext_3213_);
return v_old_3215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___boxed(lean_object* v_toProcessingContext_3276_, lean_object* v_a_3277_, lean_object* v_old_3278_, lean_object* v_newStx_3279_, lean_object* v_newParserState_3280_, lean_object* v___y_3281_, lean_object* v___y_3282_){
_start:
{
lean_object* v_res_3283_; 
v_res_3283_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(v_toProcessingContext_3276_, v_a_3277_, v_old_3278_, v_newStx_3279_, v_newParserState_3280_, v___y_3281_);
lean_dec_ref(v___y_3281_);
lean_dec_ref(v_a_3277_);
return v_res_3283_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(lean_object* v_toProcessingContext_3284_, lean_object* v_setupImports_3285_, lean_object* v_old_x3f_3286_, lean_object* v___f_3287_, lean_object* v___y_3288_){
_start:
{
lean_object* v___x_3290_; 
lean_inc_ref(v_toProcessingContext_3284_);
v___x_3290_ = l_Lean_Parser_parseHeader(v_toProcessingContext_3284_);
if (lean_obj_tag(v___x_3290_) == 0)
{
lean_object* v_a_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3360_; 
v_a_3291_ = lean_ctor_get(v___x_3290_, 0);
v_isSharedCheck_3360_ = !lean_is_exclusive(v___x_3290_);
if (v_isSharedCheck_3360_ == 0)
{
v___x_3293_ = v___x_3290_;
v_isShared_3294_ = v_isSharedCheck_3360_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_a_3291_);
lean_dec(v___x_3290_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3360_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
lean_object* v_snd_3295_; lean_object* v_fst_3296_; lean_object* v_fst_3297_; lean_object* v_snd_3298_; lean_object* v___x_3300_; uint8_t v_isShared_3301_; uint8_t v_isSharedCheck_3359_; 
v_snd_3295_ = lean_ctor_get(v_a_3291_, 1);
lean_inc(v_snd_3295_);
v_fst_3296_ = lean_ctor_get(v_a_3291_, 0);
lean_inc(v_fst_3296_);
lean_dec(v_a_3291_);
v_fst_3297_ = lean_ctor_get(v_snd_3295_, 0);
v_snd_3298_ = lean_ctor_get(v_snd_3295_, 1);
v_isSharedCheck_3359_ = !lean_is_exclusive(v_snd_3295_);
if (v_isSharedCheck_3359_ == 0)
{
v___x_3300_ = v_snd_3295_;
v_isShared_3301_ = v_isSharedCheck_3359_;
goto v_resetjp_3299_;
}
else
{
lean_inc(v_snd_3298_);
lean_inc(v_fst_3297_);
lean_dec(v_snd_3295_);
v___x_3300_ = lean_box(0);
v_isShared_3301_ = v_isSharedCheck_3359_;
goto v_resetjp_3299_;
}
v_resetjp_3299_:
{
uint8_t v___x_3302_; 
v___x_3302_ = l_Lean_MessageLog_hasErrors(v_snd_3298_);
if (v___x_3302_ == 0)
{
lean_object* v___x_3303_; lean_object* v___y_3305_; 
lean_inc(v_fst_3296_);
v___x_3303_ = l_Lean_Syntax_unsetTrailing(v_fst_3296_);
if (lean_obj_tag(v_old_x3f_3286_) == 1)
{
lean_object* v_val_3326_; lean_object* v___x_3328_; uint8_t v_isShared_3329_; uint8_t v_isSharedCheck_3342_; 
v_val_3326_ = lean_ctor_get(v_old_x3f_3286_, 0);
v_isSharedCheck_3342_ = !lean_is_exclusive(v_old_x3f_3286_);
if (v_isSharedCheck_3342_ == 0)
{
v___x_3328_ = v_old_x3f_3286_;
v_isShared_3329_ = v_isSharedCheck_3342_;
goto v_resetjp_3327_;
}
else
{
lean_inc(v_val_3326_);
lean_dec(v_old_x3f_3286_);
v___x_3328_ = lean_box(0);
v_isShared_3329_ = v_isSharedCheck_3342_;
goto v_resetjp_3327_;
}
v_resetjp_3327_:
{
lean_object* v_stx_3330_; lean_object* v_result_x3f_3331_; lean_object* v___x_3332_; uint8_t v___x_3333_; 
v_stx_3330_ = lean_ctor_get(v_val_3326_, 3);
v_result_x3f_3331_ = lean_ctor_get(v_val_3326_, 4);
lean_inc(v_stx_3330_);
v___x_3332_ = l_Lean_Syntax_unsetTrailing(v_stx_3330_);
lean_inc(v___x_3303_);
v___x_3333_ = l_Lean_Syntax_eqWithInfo(v___x_3303_, v___x_3332_);
if (v___x_3333_ == 0)
{
lean_inc(v_result_x3f_3331_);
lean_del_object(v___x_3328_);
lean_dec(v_val_3326_);
lean_dec_ref(v___f_3287_);
if (lean_obj_tag(v_result_x3f_3331_) == 0)
{
v___y_3305_ = v___y_3288_;
goto v___jp_3304_;
}
else
{
lean_object* v_val_3334_; lean_object* v_processedSnap_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
v_val_3334_ = lean_ctor_get(v_result_x3f_3331_, 0);
lean_inc(v_val_3334_);
lean_dec_ref(v_result_x3f_3331_);
v_processedSnap_3335_ = lean_ctor_get(v_val_3334_, 1);
lean_inc_ref(v_processedSnap_3335_);
lean_dec(v_val_3334_);
v___x_3336_ = l_Lean_Language_Lean_instToSnapshotTreeHeaderProcessedSnapshot;
v___x_3337_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___x_3336_, v_processedSnap_3335_);
v___y_3305_ = v___y_3288_;
goto v___jp_3304_;
}
}
else
{
lean_object* v___x_3338_; lean_object* v___x_3340_; 
lean_dec(v___x_3303_);
lean_del_object(v___x_3300_);
lean_dec(v_snd_3298_);
lean_del_object(v___x_3293_);
lean_dec_ref(v_setupImports_3285_);
lean_dec_ref(v_toProcessingContext_3284_);
lean_inc_ref(v___y_3288_);
v___x_3338_ = lean_apply_5(v___f_3287_, v_val_3326_, v_fst_3296_, v_fst_3297_, v___y_3288_, lean_box(0));
if (v_isShared_3329_ == 0)
{
lean_ctor_set_tag(v___x_3328_, 0);
lean_ctor_set(v___x_3328_, 0, v___x_3338_);
v___x_3340_ = v___x_3328_;
goto v_reusejp_3339_;
}
else
{
lean_object* v_reuseFailAlloc_3341_; 
v_reuseFailAlloc_3341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3341_, 0, v___x_3338_);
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
lean_dec_ref(v___f_3287_);
lean_dec(v_old_x3f_3286_);
v___y_3305_ = v___y_3288_;
goto v___jp_3304_;
}
v___jp_3304_:
{
lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3315_; 
v___x_3306_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_3298_);
lean_inc(v_fst_3297_);
v___x_3307_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(v_setupImports_3285_, v___x_3303_, v_fst_3297_, v___y_3305_);
v___x_3308_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3);
v___x_3309_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3310_ = lean_box(0);
v___x_3311_ = lean_unsigned_to_nat(32u);
v___x_3312_ = lean_mk_empty_array_with_capacity(v___x_3311_);
lean_dec_ref(v___x_3312_);
v___x_3313_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
if (v_isShared_3301_ == 0)
{
lean_ctor_set(v___x_3300_, 1, v___x_3307_);
v___x_3315_ = v___x_3300_;
goto v_reusejp_3314_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v_fst_3297_);
lean_ctor_set(v_reuseFailAlloc_3325_, 1, v___x_3307_);
v___x_3315_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3314_;
}
v_reusejp_3314_:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3323_; 
v___x_3316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3316_, 0, v___x_3315_);
v___x_3317_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3317_, 0, v___x_3308_);
lean_ctor_set(v___x_3317_, 1, v___x_3309_);
lean_ctor_set(v___x_3317_, 2, v___x_3310_);
lean_ctor_set(v___x_3317_, 3, v___x_3313_);
lean_ctor_set_uint8(v___x_3317_, sizeof(void*)*4, v___x_3302_);
lean_inc(v_fst_3296_);
v___x_3318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3318_, 0, v_fst_3296_);
v___x_3319_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3319_, 0, v___x_3308_);
lean_ctor_set(v___x_3319_, 1, v___x_3306_);
lean_ctor_set(v___x_3319_, 2, v___x_3310_);
lean_ctor_set(v___x_3319_, 3, v___x_3313_);
lean_ctor_set_uint8(v___x_3319_, sizeof(void*)*4, v___x_3302_);
v___x_3320_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3318_, v___x_3319_);
v___x_3321_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3321_, 0, v___x_3317_);
lean_ctor_set(v___x_3321_, 1, v___x_3320_);
lean_ctor_set(v___x_3321_, 2, v_toProcessingContext_3284_);
lean_ctor_set(v___x_3321_, 3, v_fst_3296_);
lean_ctor_set(v___x_3321_, 4, v___x_3316_);
if (v_isShared_3294_ == 0)
{
lean_ctor_set(v___x_3293_, 0, v___x_3321_);
v___x_3323_ = v___x_3293_;
goto v_reusejp_3322_;
}
else
{
lean_object* v_reuseFailAlloc_3324_; 
v_reuseFailAlloc_3324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3324_, 0, v___x_3321_);
v___x_3323_ = v_reuseFailAlloc_3324_;
goto v_reusejp_3322_;
}
v_reusejp_3322_:
{
return v___x_3323_;
}
}
}
}
else
{
lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; uint8_t v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3357_; 
lean_del_object(v___x_3300_);
lean_dec(v_fst_3297_);
lean_dec_ref(v___f_3287_);
lean_dec(v_old_x3f_3286_);
lean_dec_ref(v_setupImports_3285_);
v___x_3343_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_3298_);
v___x_3344_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___closed__3);
v___x_3345_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3346_ = lean_box(0);
v___x_3347_ = lean_unsigned_to_nat(32u);
v___x_3348_ = lean_mk_empty_array_with_capacity(v___x_3347_);
lean_dec_ref(v___x_3348_);
v___x_3349_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_3350_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3350_, 0, v___x_3344_);
lean_ctor_set(v___x_3350_, 1, v___x_3345_);
lean_ctor_set(v___x_3350_, 2, v___x_3346_);
lean_ctor_set(v___x_3350_, 3, v___x_3349_);
lean_ctor_set_uint8(v___x_3350_, sizeof(void*)*4, v___x_3302_);
lean_inc(v_fst_3296_);
v___x_3351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3351_, 0, v_fst_3296_);
v___x_3352_ = 0;
v___x_3353_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3353_, 0, v___x_3344_);
lean_ctor_set(v___x_3353_, 1, v___x_3343_);
lean_ctor_set(v___x_3353_, 2, v___x_3346_);
lean_ctor_set(v___x_3353_, 3, v___x_3349_);
lean_ctor_set_uint8(v___x_3353_, sizeof(void*)*4, v___x_3352_);
v___x_3354_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3351_, v___x_3353_);
v___x_3355_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3355_, 0, v___x_3350_);
lean_ctor_set(v___x_3355_, 1, v___x_3354_);
lean_ctor_set(v___x_3355_, 2, v_toProcessingContext_3284_);
lean_ctor_set(v___x_3355_, 3, v_fst_3296_);
lean_ctor_set(v___x_3355_, 4, v___x_3346_);
if (v_isShared_3294_ == 0)
{
lean_ctor_set(v___x_3293_, 0, v___x_3355_);
v___x_3357_ = v___x_3293_;
goto v_reusejp_3356_;
}
else
{
lean_object* v_reuseFailAlloc_3358_; 
v_reuseFailAlloc_3358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3358_, 0, v___x_3355_);
v___x_3357_ = v_reuseFailAlloc_3358_;
goto v_reusejp_3356_;
}
v_reusejp_3356_:
{
return v___x_3357_;
}
}
}
}
}
else
{
lean_object* v_a_3361_; lean_object* v___x_3363_; uint8_t v_isShared_3364_; uint8_t v_isSharedCheck_3368_; 
lean_dec_ref(v___f_3287_);
lean_dec(v_old_x3f_3286_);
lean_dec_ref(v_setupImports_3285_);
lean_dec_ref(v_toProcessingContext_3284_);
v_a_3361_ = lean_ctor_get(v___x_3290_, 0);
v_isSharedCheck_3368_ = !lean_is_exclusive(v___x_3290_);
if (v_isSharedCheck_3368_ == 0)
{
v___x_3363_ = v___x_3290_;
v_isShared_3364_ = v_isSharedCheck_3368_;
goto v_resetjp_3362_;
}
else
{
lean_inc(v_a_3361_);
lean_dec(v___x_3290_);
v___x_3363_ = lean_box(0);
v_isShared_3364_ = v_isSharedCheck_3368_;
goto v_resetjp_3362_;
}
v_resetjp_3362_:
{
lean_object* v___x_3366_; 
if (v_isShared_3364_ == 0)
{
v___x_3366_ = v___x_3363_;
goto v_reusejp_3365_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v_a_3361_);
v___x_3366_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3365_;
}
v_reusejp_3365_:
{
return v___x_3366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___boxed(lean_object* v_toProcessingContext_3369_, lean_object* v_setupImports_3370_, lean_object* v_old_x3f_3371_, lean_object* v___f_3372_, lean_object* v___y_3373_, lean_object* v___y_3374_){
_start:
{
lean_object* v_res_3375_; 
v_res_3375_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(v_toProcessingContext_3369_, v_setupImports_3370_, v_old_x3f_3371_, v___f_3372_, v___y_3373_);
lean_dec_ref(v___y_3373_);
return v_res_3375_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4(lean_object* v___x_3376_, lean_object* v_toProcessingContext_3377_, lean_object* v_x_3378_){
_start:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; 
v___x_3379_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_3376_);
v___x_3380_ = lean_box(0);
v___x_3381_ = lean_box(0);
v___x_3382_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3382_, 0, v_x_3378_);
lean_ctor_set(v___x_3382_, 1, v___x_3379_);
lean_ctor_set(v___x_3382_, 2, v_toProcessingContext_3377_);
lean_ctor_set(v___x_3382_, 3, v___x_3380_);
lean_ctor_set(v___x_3382_, 4, v___x_3381_);
return v___x_3382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader(lean_object* v_setupImports_3383_, lean_object* v_old_x3f_3384_, lean_object* v_a_3385_){
_start:
{
lean_object* v_toProcessingContext_3387_; lean_object* v___x_3388_; lean_object* v___f_3389_; lean_object* v___f_3390_; lean_object* v___f_3391_; 
v_toProcessingContext_3387_ = lean_ctor_get(v_a_3385_, 0);
v___x_3388_ = l_Lean_Language_instInhabitedSnapshot_default;
lean_inc_ref(v_a_3385_);
lean_inc_ref(v_toProcessingContext_3387_);
v___f_3389_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___boxed), 7, 2);
lean_closure_set(v___f_3389_, 0, v_toProcessingContext_3387_);
lean_closure_set(v___f_3389_, 1, v_a_3385_);
lean_inc(v_old_x3f_3384_);
lean_inc_ref(v_toProcessingContext_3387_);
v___f_3390_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___boxed), 6, 4);
lean_closure_set(v___f_3390_, 0, v_toProcessingContext_3387_);
lean_closure_set(v___f_3390_, 1, v_setupImports_3383_);
lean_closure_set(v___f_3390_, 2, v_old_x3f_3384_);
lean_closure_set(v___f_3390_, 3, v___f_3389_);
lean_inc_ref(v_toProcessingContext_3387_);
v___f_3391_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4), 3, 2);
lean_closure_set(v___f_3391_, 0, v___x_3388_);
lean_closure_set(v___f_3391_, 1, v_toProcessingContext_3387_);
if (lean_obj_tag(v_old_x3f_3384_) == 1)
{
lean_object* v_val_3392_; lean_object* v_result_x3f_3393_; 
v_val_3392_ = lean_ctor_get(v_old_x3f_3384_, 0);
lean_inc(v_val_3392_);
lean_dec_ref(v_old_x3f_3384_);
v_result_x3f_3393_ = lean_ctor_get(v_val_3392_, 4);
if (lean_obj_tag(v_result_x3f_3393_) == 1)
{
lean_object* v_stx_3394_; lean_object* v_val_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; 
v_stx_3394_ = lean_ctor_get(v_val_3392_, 3);
lean_inc(v_stx_3394_);
v_val_3395_ = lean_ctor_get(v_result_x3f_3393_, 0);
lean_inc(v_val_3392_);
v___x_3396_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v_val_3392_);
v___x_3397_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v___x_3396_);
if (lean_obj_tag(v___x_3397_) == 1)
{
lean_object* v_val_3398_; 
v_val_3398_ = lean_ctor_get(v___x_3397_, 0);
lean_inc(v_val_3398_);
lean_dec_ref(v___x_3397_);
if (lean_obj_tag(v_val_3398_) == 1)
{
lean_object* v_val_3399_; lean_object* v_firstCmdSnap_3400_; lean_object* v___x_3401_; 
v_val_3399_ = lean_ctor_get(v_val_3398_, 0);
lean_inc(v_val_3399_);
lean_dec_ref(v_val_3398_);
v_firstCmdSnap_3400_ = lean_ctor_get(v_val_3399_, 1);
lean_inc_ref(v_firstCmdSnap_3400_);
lean_dec(v_val_3399_);
v___x_3401_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_firstCmdSnap_3400_);
if (lean_obj_tag(v___x_3401_) == 1)
{
lean_object* v_val_3402_; lean_object* v_nextCmdSnap_x3f_3403_; 
v_val_3402_ = lean_ctor_get(v___x_3401_, 0);
lean_inc(v_val_3402_);
lean_dec_ref(v___x_3401_);
v_nextCmdSnap_x3f_3403_ = lean_ctor_get(v_val_3402_, 4);
lean_inc(v_nextCmdSnap_x3f_3403_);
lean_dec(v_val_3402_);
if (lean_obj_tag(v_nextCmdSnap_x3f_3403_) == 0)
{
lean_object* v___x_3404_; 
lean_dec(v_stx_3394_);
lean_dec(v_val_3392_);
v___x_3404_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3404_;
}
else
{
lean_object* v_val_3405_; lean_object* v___x_3406_; 
v_val_3405_ = lean_ctor_get(v_nextCmdSnap_x3f_3403_, 0);
lean_inc(v_val_3405_);
lean_dec_ref(v_nextCmdSnap_x3f_3403_);
v___x_3406_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_3405_);
if (lean_obj_tag(v___x_3406_) == 1)
{
lean_object* v_val_3407_; lean_object* v_parserState_3408_; lean_object* v_pos_3409_; uint8_t v___x_3410_; 
v_val_3407_ = lean_ctor_get(v___x_3406_, 0);
lean_inc(v_val_3407_);
lean_dec_ref(v___x_3406_);
v_parserState_3408_ = lean_ctor_get(v_val_3407_, 2);
lean_inc_ref(v_parserState_3408_);
lean_dec(v_val_3407_);
v_pos_3409_ = lean_ctor_get(v_parserState_3408_, 0);
lean_inc(v_pos_3409_);
lean_dec_ref(v_parserState_3408_);
v___x_3410_ = l_Lean_Language_Lean_isBeforeEditPos(v_pos_3409_, v_a_3385_);
lean_dec(v_pos_3409_);
if (v___x_3410_ == 0)
{
lean_object* v___x_3411_; 
lean_dec(v_stx_3394_);
lean_dec(v_val_3392_);
v___x_3411_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3411_;
}
else
{
lean_object* v_parserState_3412_; lean_object* v___x_3413_; 
lean_dec_ref(v___f_3391_);
lean_dec_ref(v___f_3390_);
v_parserState_3412_ = lean_ctor_get(v_val_3395_, 0);
lean_inc_ref(v_parserState_3412_);
lean_inc_ref(v_toProcessingContext_3387_);
v___x_3413_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(v_toProcessingContext_3387_, v_a_3385_, v_val_3392_, v_stx_3394_, v_parserState_3412_, v_a_3385_);
return v___x_3413_;
}
}
else
{
lean_object* v___x_3414_; 
lean_dec(v___x_3406_);
lean_dec(v_stx_3394_);
lean_dec(v_val_3392_);
v___x_3414_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3414_;
}
}
}
else
{
lean_object* v___x_3415_; 
lean_dec(v___x_3401_);
lean_dec(v_stx_3394_);
lean_dec(v_val_3392_);
v___x_3415_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3415_;
}
}
else
{
lean_object* v___x_3416_; 
lean_dec(v_val_3398_);
lean_dec(v_stx_3394_);
lean_dec(v_val_3392_);
v___x_3416_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3416_;
}
}
else
{
lean_object* v___x_3417_; 
lean_dec(v___x_3397_);
lean_dec(v_stx_3394_);
lean_dec(v_val_3392_);
v___x_3417_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3417_;
}
}
else
{
lean_object* v___x_3418_; 
lean_dec(v_val_3392_);
v___x_3418_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3418_;
}
}
else
{
lean_object* v___x_3419_; 
lean_dec(v_old_x3f_3384_);
v___x_3419_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_3391_, v___f_3390_, v_a_3385_);
return v___x_3419_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___boxed(lean_object* v_setupImports_3420_, lean_object* v_old_x3f_3421_, lean_object* v_a_3422_, lean_object* v_a_3423_){
_start:
{
lean_object* v_res_3424_; 
v_res_3424_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader(v_setupImports_3420_, v_old_x3f_3421_, v_a_3422_);
lean_dec_ref(v_a_3422_);
return v_res_3424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process(lean_object* v_setupImports_3425_, lean_object* v_old_x3f_3426_, lean_object* v_a_3427_){
_start:
{
lean_object* v___x_3429_; 
lean_inc(v_old_x3f_3426_);
v___x_3429_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___boxed), 4, 2);
lean_closure_set(v___x_3429_, 0, v_setupImports_3425_);
lean_closure_set(v___x_3429_, 1, v_old_x3f_3426_);
if (lean_obj_tag(v_old_x3f_3426_) == 0)
{
lean_object* v___x_3430_; lean_object* v___x_3431_; 
v___x_3430_ = lean_box(0);
v___x_3431_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v___x_3429_, v___x_3430_, v_a_3427_);
return v___x_3431_;
}
else
{
lean_object* v_val_3432_; lean_object* v___x_3434_; uint8_t v_isShared_3435_; uint8_t v_isSharedCheck_3441_; 
v_val_3432_ = lean_ctor_get(v_old_x3f_3426_, 0);
v_isSharedCheck_3441_ = !lean_is_exclusive(v_old_x3f_3426_);
if (v_isSharedCheck_3441_ == 0)
{
v___x_3434_ = v_old_x3f_3426_;
v_isShared_3435_ = v_isSharedCheck_3441_;
goto v_resetjp_3433_;
}
else
{
lean_inc(v_val_3432_);
lean_dec(v_old_x3f_3426_);
v___x_3434_ = lean_box(0);
v_isShared_3435_ = v_isSharedCheck_3441_;
goto v_resetjp_3433_;
}
v_resetjp_3433_:
{
lean_object* v_ictx_3436_; lean_object* v___x_3438_; 
v_ictx_3436_ = lean_ctor_get(v_val_3432_, 2);
lean_inc_ref(v_ictx_3436_);
lean_dec(v_val_3432_);
if (v_isShared_3435_ == 0)
{
lean_ctor_set(v___x_3434_, 0, v_ictx_3436_);
v___x_3438_ = v___x_3434_;
goto v_reusejp_3437_;
}
else
{
lean_object* v_reuseFailAlloc_3440_; 
v_reuseFailAlloc_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3440_, 0, v_ictx_3436_);
v___x_3438_ = v_reuseFailAlloc_3440_;
goto v_reusejp_3437_;
}
v_reusejp_3437_:
{
lean_object* v___x_3439_; 
v___x_3439_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v___x_3429_, v___x_3438_, v_a_3427_);
return v___x_3439_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process___boxed(lean_object* v_setupImports_3442_, lean_object* v_old_x3f_3443_, lean_object* v_a_3444_, lean_object* v_a_3445_){
_start:
{
lean_object* v_res_3446_; 
v_res_3446_ = l_Lean_Language_Lean_process(v_setupImports_3442_, v_old_x3f_3443_, v_a_3444_);
lean_dec_ref(v_a_3444_);
return v_res_3446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands(lean_object* v_inputCtx_3447_, lean_object* v_parserState_3448_, lean_object* v_commandState_3449_, lean_object* v_old_x3f_3450_){
_start:
{
lean_object* v___x_3452_; lean_object* v___x_3453_; lean_object* v___y_3455_; lean_object* v___y_3456_; lean_object* v___y_3460_; 
v___x_3452_ = lean_io_promise_new();
v___x_3453_ = l_IO_CancelToken_new();
if (lean_obj_tag(v_old_x3f_3450_) == 0)
{
lean_object* v___x_3474_; 
v___x_3474_ = lean_box(0);
v___y_3460_ = v___x_3474_;
goto v___jp_3459_;
}
else
{
lean_object* v_val_3475_; lean_object* v_snd_3476_; lean_object* v___x_3477_; 
v_val_3475_ = lean_ctor_get(v_old_x3f_3450_, 0);
v_snd_3476_ = lean_ctor_get(v_val_3475_, 1);
lean_inc(v_snd_3476_);
v___x_3477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3477_, 0, v_snd_3476_);
v___y_3460_ = v___x_3477_;
goto v___jp_3459_;
}
v___jp_3454_:
{
lean_object* v___x_3457_; lean_object* v___x_3458_; 
v___x_3457_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v___y_3455_, v___y_3456_, v_inputCtx_3447_);
lean_dec(v___x_3457_);
v___x_3458_ = l_IO_Promise_result_x21___redArg(v___x_3452_);
lean_dec(v___x_3452_);
return v___x_3458_;
}
v___jp_3459_:
{
uint8_t v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; 
v___x_3461_ = 1;
v___x_3462_ = lean_box(v___x_3461_);
lean_inc(v___x_3452_);
v___x_3463_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___boxed), 8, 6);
lean_closure_set(v___x_3463_, 0, v___y_3460_);
lean_closure_set(v___x_3463_, 1, v_parserState_3448_);
lean_closure_set(v___x_3463_, 2, v_commandState_3449_);
lean_closure_set(v___x_3463_, 3, v___x_3452_);
lean_closure_set(v___x_3463_, 4, v___x_3462_);
lean_closure_set(v___x_3463_, 5, v___x_3453_);
if (lean_obj_tag(v_old_x3f_3450_) == 0)
{
lean_object* v___x_3464_; 
v___x_3464_ = lean_box(0);
v___y_3455_ = v___x_3463_;
v___y_3456_ = v___x_3464_;
goto v___jp_3454_;
}
else
{
lean_object* v_val_3465_; lean_object* v___x_3467_; uint8_t v_isShared_3468_; uint8_t v_isSharedCheck_3473_; 
v_val_3465_ = lean_ctor_get(v_old_x3f_3450_, 0);
v_isSharedCheck_3473_ = !lean_is_exclusive(v_old_x3f_3450_);
if (v_isSharedCheck_3473_ == 0)
{
v___x_3467_ = v_old_x3f_3450_;
v_isShared_3468_ = v_isSharedCheck_3473_;
goto v_resetjp_3466_;
}
else
{
lean_inc(v_val_3465_);
lean_dec(v_old_x3f_3450_);
v___x_3467_ = lean_box(0);
v_isShared_3468_ = v_isSharedCheck_3473_;
goto v_resetjp_3466_;
}
v_resetjp_3466_:
{
lean_object* v_fst_3469_; lean_object* v___x_3471_; 
v_fst_3469_ = lean_ctor_get(v_val_3465_, 0);
lean_inc(v_fst_3469_);
lean_dec(v_val_3465_);
if (v_isShared_3468_ == 0)
{
lean_ctor_set(v___x_3467_, 0, v_fst_3469_);
v___x_3471_ = v___x_3467_;
goto v_reusejp_3470_;
}
else
{
lean_object* v_reuseFailAlloc_3472_; 
v_reuseFailAlloc_3472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3472_, 0, v_fst_3469_);
v___x_3471_ = v_reuseFailAlloc_3472_;
goto v_reusejp_3470_;
}
v_reusejp_3470_:
{
v___y_3455_ = v___x_3463_;
v___y_3456_ = v___x_3471_;
goto v___jp_3454_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands___boxed(lean_object* v_inputCtx_3478_, lean_object* v_parserState_3479_, lean_object* v_commandState_3480_, lean_object* v_old_x3f_3481_, lean_object* v_a_3482_){
_start:
{
lean_object* v_res_3483_; 
v_res_3483_ = l_Lean_Language_Lean_processCommands(v_inputCtx_3478_, v_parserState_3479_, v_commandState_3480_, v_old_x3f_3481_);
lean_dec_ref(v_inputCtx_3478_);
return v_res_3483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_waitForFinalCmdState_x3f_goCmd(lean_object* v_snap_3484_){
_start:
{
lean_object* v_nextCmdSnap_x3f_3485_; 
v_nextCmdSnap_x3f_3485_ = lean_ctor_get(v_snap_3484_, 4);
if (lean_obj_tag(v_nextCmdSnap_x3f_3485_) == 1)
{
lean_object* v_val_3486_; lean_object* v___x_3487_; 
lean_inc_ref(v_nextCmdSnap_x3f_3485_);
lean_dec_ref(v_snap_3484_);
v_val_3486_ = lean_ctor_get(v_nextCmdSnap_x3f_3485_, 0);
lean_inc(v_val_3486_);
lean_dec_ref(v_nextCmdSnap_x3f_3485_);
v___x_3487_ = l_Lean_Language_SnapshotTask_get___redArg(v_val_3486_);
v_snap_3484_ = v___x_3487_;
goto _start;
}
else
{
lean_object* v_elabSnap_3489_; lean_object* v_resultSnap_3490_; lean_object* v___x_3491_; lean_object* v_cmdState_3492_; lean_object* v___x_3493_; 
v_elabSnap_3489_ = lean_ctor_get(v_snap_3484_, 3);
lean_inc_ref(v_elabSnap_3489_);
lean_dec_ref(v_snap_3484_);
v_resultSnap_3490_ = lean_ctor_get(v_elabSnap_3489_, 2);
lean_inc_ref(v_resultSnap_3490_);
lean_dec_ref(v_elabSnap_3489_);
v___x_3491_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_3490_);
v_cmdState_3492_ = lean_ctor_get(v___x_3491_, 1);
lean_inc_ref(v_cmdState_3492_);
lean_dec(v___x_3491_);
v___x_3493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3493_, 0, v_cmdState_3492_);
return v___x_3493_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object* v_snap_3494_){
_start:
{
lean_object* v_result_x3f_3495_; 
v_result_x3f_3495_ = lean_ctor_get(v_snap_3494_, 4);
lean_inc(v_result_x3f_3495_);
lean_dec_ref(v_snap_3494_);
if (lean_obj_tag(v_result_x3f_3495_) == 0)
{
lean_object* v___x_3496_; 
v___x_3496_ = lean_box(0);
return v___x_3496_;
}
else
{
lean_object* v_val_3497_; lean_object* v_processedSnap_3498_; lean_object* v___x_3499_; lean_object* v_result_x3f_3500_; 
v_val_3497_ = lean_ctor_get(v_result_x3f_3495_, 0);
lean_inc(v_val_3497_);
lean_dec_ref(v_result_x3f_3495_);
v_processedSnap_3498_ = lean_ctor_get(v_val_3497_, 1);
lean_inc_ref(v_processedSnap_3498_);
lean_dec(v_val_3497_);
v___x_3499_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_3498_);
v_result_x3f_3500_ = lean_ctor_get(v___x_3499_, 2);
lean_inc(v_result_x3f_3500_);
lean_dec(v___x_3499_);
if (lean_obj_tag(v_result_x3f_3500_) == 0)
{
lean_object* v___x_3501_; 
v___x_3501_ = lean_box(0);
return v___x_3501_;
}
else
{
lean_object* v_val_3502_; lean_object* v_firstCmdSnap_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; 
v_val_3502_ = lean_ctor_get(v_result_x3f_3500_, 0);
lean_inc(v_val_3502_);
lean_dec_ref(v_result_x3f_3500_);
v_firstCmdSnap_3503_ = lean_ctor_get(v_val_3502_, 1);
lean_inc_ref(v_firstCmdSnap_3503_);
lean_dec(v_val_3502_);
v___x_3504_ = l_Lean_Language_SnapshotTask_get___redArg(v_firstCmdSnap_3503_);
v___x_3505_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_waitForFinalCmdState_x3f_goCmd(v___x_3504_);
return v___x_3505_;
}
}
}
}
lean_object* runtime_initialize_Lean_Language_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Import(uint8_t builtin);
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
res = runtime_initialize_Lean_Language_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l_Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Language_Lean_experimental_module = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Language_Lean_experimental_module);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Language_Lean(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Language_Util(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* initialize_Lean_Elab_Import(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Language_Lean(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Language_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Language_Lean(builtin);
}
#ifdef __cplusplus
}
#endif
