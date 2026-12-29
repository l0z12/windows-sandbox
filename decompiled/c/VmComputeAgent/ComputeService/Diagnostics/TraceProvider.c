// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider.c
// Functions: 4

// ==================== 0x14000a03c: ComputeService::Diagnostics::TraceProvider::Instance(void) ====================
static ComputeService::Diagnostics::TraceProvider *__fastcall ComputeService::Diagnostics::TraceProvider::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(
         &`ComputeService::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending != 0 )
  {
    qword_1401741A0 = 0;
    dword_1401741AC = 0;
    Context = &qword_140174198;
    qword_140174198 = (__int64)&ComputeService::Diagnostics::TraceProvider::`vftable';
    byte_1401741A8 = 0;
    CallbackContext = &`ComputeService::Diagnostics::TraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_c79bbec46348da9366b3cfee12cf15ba>::<lambda_invoker_cdecl>);
    qword_1401741A0 = (__int64)CallbackContext;
    byte_1401741A8 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_1401741AC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_140174198 + 8))(&qword_140174198);
    InitOnceComplete(&`ComputeService::Diagnostics::TraceProvider::Instance'::`2'::wrapper, 0, &qword_140174198);
  }
  return (ComputeService::Diagnostics::TraceProvider *)Context;
}

// ==================== 0x14005eb6c: ComputeService::Diagnostics::TraceProvider::Transport_IoSummary<PipeTransport *,unsigned __int64 &,unsigned __int64 &>(PipeTransport * &&,unsigned __int64 &,unsigned __int64 &) ====================
static void __fastcall ComputeService::Diagnostics::TraceProvider::Transport_IoSummary<PipeTransport *,unsigned __int64 &,unsigned __int64 &>(
        PipeTransport **a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  __int64 v8; // [rsp+40h] [rbp-21h] BYREF
  __int64 v9; // [rsp+48h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+17h]
  __int64 v12; // [rsp+80h] [rbp+1Fh]
  __int64 *v13; // [rsp+88h] [rbp+27h]
  __int64 v14; // [rsp+90h] [rbp+2Fh]
  __int64 *v15; // [rsp+98h] [rbp+37h]
  __int64 v16; // [rsp+A0h] [rbp+3Fh]

  v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 4u
    && (*(_DWORD *)(v6 + 16) & 0x100LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x100LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *a3;
    v8 = *a2;
    v9 = (__int64)*a1;
    v15 = &v7;
    v13 = &v8;
    v11 = &v9;
    v16 = 8;
    v14 = 8;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(v6, (int)&dword_140149F33, 0, 0, 5u, &v10);
  }
}

// ==================== 0x140066298: ComputeService::Diagnostics::TraceProvider::ComputeSystemManager_RemoveSystem<ushort const *,bool>(ushort const * &&,bool &&) ====================
static void __fastcall ComputeService::Diagnostics::TraceProvider::ComputeSystemManager_RemoveSystem<unsigned short const *,bool>(
        const unsigned __int16 **a1,
        bool *a2)
{
  __int64 v4; // r10
  const unsigned __int16 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  char v8; // [rsp+30h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-58h] BYREF
  const unsigned __int16 *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  char *v13; // [rsp+70h] [rbp-28h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v4 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 4u && (*(_BYTE *)(v4 + 16) & 1) != 0 && (*(_QWORD *)(v4 + 24) & 1LL) == *(_QWORD *)(v4 + 24) )
  {
    v5 = *a1;
    v8 = *a2;
    v13 = &v8;
    v14 = 1;
    if ( v5 != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( v5[v6] != 0 );
      v7 = 2 * v6 + 2;
    }
    else
    {
      v5 = &word_1401277FC;
      v7 = 2;
    }
    v11 = v7;
    v10 = v5;
    v12 = 0;
    tlgWriteTransfer_EventWriteTransfer(v4, (int)&dword_14014A145, 0, 0, 4u, &v9);
  }
}

// ==================== 0x1400b6ebc: ComputeService::Diagnostics::TraceProvider::HcsDebugOption<ushort const * &,uint &>(ushort const * &,uint &) ====================
static void __fastcall ComputeService::Diagnostics::TraceProvider::HcsDebugOption<unsigned short const * &,unsigned int &>(
        const unsigned __int16 **a1,
        unsigned int *a2)
{
  ComputeService::Diagnostics::TraceProvider *v4; // rax
  int v5; // r8d
  _DWORD *v6; // r10
  const unsigned __int16 *v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-58h] BYREF
  const unsigned __int16 *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]

  v4 = ComputeService::Diagnostics::TraceProvider::Instance();
  v5 = 2;
  v6 = *((_DWORD **)v4 + 1);
  if ( *v6 > 2u )
  {
    v7 = *a1;
    v9 = *a2;
    v14 = &v9;
    v15 = 4;
    if ( v7 != nullptr )
    {
      v8 = -1;
      do
        ++v8;
      while ( v7[v8] != 0 );
      v5 = 2 * v8 + 2;
    }
    else
    {
      v7 = &word_1401277FC;
    }
    v11 = v7;
    v12 = v5;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer((int)v6, (int)&dword_14014E4F0, 0, 0, 4u, &v10);
  }
}

