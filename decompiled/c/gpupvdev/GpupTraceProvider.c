// Binary: gpupvdev.dll
// Group:  GpupTraceProvider.c
// Functions: 2

// ==================== 0x18001a030: GpupTraceProvider::Instance(void) ====================
static struct GpupTraceProvider *__fastcall GpupTraceProvider::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`GpupTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending != 0 )
  {
    qword_180075A08 = 0;
    dword_180075A14 = 0;
    Context = &qword_180075A00;
    qword_180075A00 = (__int64)&GpupTraceProvider::`vftable';
    byte_180075A10 = 0;
    CallbackContext = &`GpupTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_6bd0b0e3f64e994eccd0e7f6e50a2af6>::<lambda_invoker_cdecl>);
    qword_180075A08 = (__int64)CallbackContext;
    byte_180075A10 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_180075A14 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180075A00 + 8))(&qword_180075A00);
    InitOnceComplete(&`GpupTraceProvider::Instance'::`2'::wrapper, 0, &qword_180075A00);
  }
  return (struct GpupTraceProvider *)Context;
}

// ==================== 0x180037710: GpupTraceProvider::LogTransferCompletionTrackerTransferState<ushort const *,ushort const *>(ushort const * &&,ushort const * &&) ====================
static void __fastcall GpupTraceProvider::LogTransferCompletionTrackerTransferState<unsigned short const *,unsigned short const *>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2)
{
  _DWORD *v4; // r10
  const WCHAR *v5; // rdx
  __int64 v6; // rax
  const WCHAR *v7; // rcx
  int v8; // r8d
  __int64 v9; // r9
  int v10; // r9d
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-38h]
  int v13; // [rsp+58h] [rbp-30h]
  int v14; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+68h] [rbp-20h]
  int v17; // [rsp+6Ch] [rbp-1Ch]

  v4 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v4 > 5u )
  {
    v5 = *a2;
    v6 = -1;
    v7 = *a1;
    v8 = 2;
    if ( *a2 != nullptr )
    {
      v9 = -1;
      do
        ++v9;
      while ( v5[v9] != 0 );
      v10 = 2 * v9 + 2;
    }
    else
    {
      v5 = &pwszBaseUri;
      v10 = 2;
    }
    v15 = v5;
    v16 = v10;
    v17 = 0;
    if ( v7 != nullptr )
    {
      do
        ++v6;
      while ( v7[v6] != 0 );
      v8 = 2 * v6 + 2;
    }
    else
    {
      v7 = &pwszBaseUri;
    }
    v12 = v7;
    v13 = v8;
    v14 = 0;
    tlgWriteTransfer_EventWriteTransfer((int)v4, (int)&dword_18005D201, 0, 0, 4u, &v11);
  }
}

