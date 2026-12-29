// Binary: vmuidevices.dll
// Group:  Vml/VmTraceProvider.c
// Functions: 4

// ==================== 0x180051b90: [thunk]:Vml::VmTraceProvider<VMBusPipeIOTracer>::PrepareSelf`vtordisp{4294967292,0}' (void) ====================
void __fastcall Vml::VmTraceProvider<VMBusPipeIOTracer>::PrepareSelf(__int64 a1)
{
  Vml::VmTraceProvider<VMBusPipeIOTracer>::PrepareSelf((Vml::VmTraceProvider<class VMBusPipeIOTracer> *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180051ba4: Vml::VmTraceProvider<VMBusPipeIOTracer>::PrepareSelf(void) ====================
void __fastcall Vml::VmTraceProvider<VMBusPipeIOTracer>::PrepareSelf(PVOID *this)
{
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(*(this - 2));
}

// ==================== 0x180052620: [thunk]:Vml::VmTraceProvider<VMBusPipeIOTracer>::UnprepareSelf`vtordisp{4294967292,0}' (void) ====================
void __fastcall Vml::VmTraceProvider<VMBusPipeIOTracer>::UnprepareSelf(__int64 a1)
{
  Vml::VmTraceProvider<VMBusPipeIOTracer>::UnprepareSelf((Vml::VmTraceProvider<class VMBusPipeIOTracer> *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180052634: Vml::VmTraceProvider<VMBusPipeIOTracer>::UnprepareSelf(void) ====================
void __fastcall Vml::VmTraceProvider<VMBusPipeIOTracer>::UnprepareSelf(
        Vml::VmTraceProvider<class VMBusPipeIOTracer> *this)
{
  __int64 v1; // rax
  REGHANDLE v3; // rcx

  v1 = *((_QWORD *)this - 2);
  v3 = *(_QWORD *)(v1 + 32);
  *(_QWORD *)(v1 + 32) = 0;
  *(_DWORD *)v1 = 0;
  EventUnregister(v3);
  Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::UnprepareSelf((Vml::VmTraceProvider<class VMBusPipeIOTracer> *)((char *)this - 8));
}

