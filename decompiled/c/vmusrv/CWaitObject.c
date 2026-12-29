// Binary: vmusrv.dll
// Group:  CWaitObject.c
// Functions: 7

// ==================== 0x180032254: CWaitObject::WaitCompleted(long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CWaitObject::WaitCompleted(CWaitObject *this, int a2)
{
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  int v6; // [rsp+40h] [rbp-238h] BYREF
  char *v7; // [rsp+48h] [rbp-230h] BYREF
  const char *v8; // [rsp+50h] [rbp-228h] BYREF
  char v9[512]; // [rsp+60h] [rbp-218h] BYREF

  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(
      v9,
      512,
      "CWaitObject %p WaitCompleted  WaitResult %d status %x info %x",
      this,
      a2,
      *(_DWORD *)(*((_QWORD *)this + 11) + 80LL),
      *(_DWORD *)(*((_QWORD *)this + 11) + 88LL));
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v7 = v9;
      v6 = 237;
      v8 = "CWaitObject::WaitCompleted";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v3,
        &unk_18009AD7B,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&v6,
        (const struct _tlgWrapSz<char> *)&v7);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v8 = (char *)this + 32;
  IoCompletion(*((struct _SRV_PROVIDER_IO_CONTEXT **)this + 11), *(_DWORD *)(*((_QWORD *)this + 11) + 80LL));
  (*((void (__fastcall **)(_QWORD))this + 12))(*((_QWORD *)this + 11));
  if ( this != (CWaitObject *)-32LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}

// ==================== 0x1800364fc: CWaitObject::Initialize(void) ====================
__int64 __fastcall CWaitObject::Initialize(void **pv)
{
  PTP_WAIT ThreadpoolWait; // rax
  HANDLE *v3; // rdi
  NTSTATUS Event; // eax
  unsigned int v5; // esi
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  DWORD LastError; // eax
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  struct _TP_WAIT *v19; // rcx
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  char *v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v23[512]; // [rsp+68h] [rbp-A0h] BYREF

  ThreadpoolWait = CreateThreadpoolWait(
                     CWaitObject::WaitEventCallback,
                     pv,
                     *(PTP_CALLBACK_ENVIRON *)(*(_QWORD *)(*((_QWORD *)pv[9] + 6) + 328LL) + 16LL));
  pv[3] = ThreadpoolWait;
  if ( ThreadpoolWait != nullptr )
  {
    v3 = pv + 2;
    Event = NtCreateEvent(pv + 2, 0x1F0003u, nullptr, SynchronizationEvent, 0);
    v5 = Event;
    if ( Event >= 0 )
    {
      if ( (unsigned int)dword_1800A7090 > 5
        && (qword_1800A70A0 & 0x10) != 0
        && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
      {
        StringCchPrintfA(v23, 512, "CWaitObject %p Initialized", pv);
        if ( (unsigned int)dword_1800A7090 > 5
          && (qword_1800A70A0 & 0x10) != 0
          && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
        {
          LODWORD(v20) = 159;
          v22[0] = v23;
          v21 = "CWaitObject::Initialize";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v6,
            &unk_18009AD7B,
            v7,
            v8,
            (const struct _tlgWrapSz<char> *)&v21,
            (const struct _tlgWrapperByVal<4> *)&v20,
            (const struct _tlgWrapSz<char> *)v22);
        }
      }
      return v5;
    }
    StringCchPrintfA(
      v23,
      512,
      "CWaitObject %p FAIL: Initialize wait event.  NtCreateEvent() returned status %x",
      pv,
      Event);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v15, (__int64)&VSMB_GENERIC_TRACE_ERROR, v23);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      LODWORD(v20) = 155;
      v22[0] = v23;
      v21 = "CWaitObject::Initialize";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v16,
        &unk_18009ADB2,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)v22);
    }
  }
  else
  {
    LastError = GetLastError();
    StringCchPrintfA(
      v23,
      512,
      "CWaitObject %p FAIL: Initialize wait event.  CreateThreadpoolWait() returned GLE %d",
      pv,
      LastError);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v11, (__int64)&VSMB_GENERIC_TRACE_ERROR, v23);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      LODWORD(v20) = 141;
      v21 = v23;
      v22[0] = "CWaitObject::Initialize";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18009ADB2,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)v22,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v21);
    }
    v5 = 0xC000009A;
    v3 = pv + 2;
  }
  v19 = (struct _TP_WAIT *)pv[3];
  if ( v19 != nullptr )
  {
    CloseThreadpoolWait(v19);
    pv[3] = nullptr;
  }
  if ( *v3 != (HANDLE)-1LL )
  {
    NtClose(*v3);
    *v3 = (HANDLE)-1LL;
  }
  return v5;
}

// ==================== 0x18003680c: CWaitObject::StartWait(void) ====================
void __fastcall CWaitObject::StartWait(CWaitObject *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  int v6; // [rsp+40h] [rbp-238h] BYREF
  char *v7; // [rsp+48h] [rbp-230h] BYREF
  const char *v8; // [rsp+50h] [rbp-228h] BYREF
  char v9[512]; // [rsp+60h] [rbp-218h] BYREF

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(v9, 512, "CWaitObject %p StartWait", this);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v6 = 191;
      v7 = v9;
      v8 = "CWaitObject::StartWait";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v3,
        &unk_18009AD7B,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&v6,
        (const struct _tlgWrapSz<char> *)&v7);
    }
  }
  SetThreadpoolWait(*((PTP_WAIT *)this + 3), *((HANDLE *)this + 2), nullptr);
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

// ==================== 0x180036940: CWaitObject::Destroy(void) ====================
void __fastcall CWaitObject::Destroy(CWaitObject *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  struct _TP_WAIT *v3; // rcx
  void *v4; // rcx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = *((struct _TP_WAIT **)this + 3);
  if ( v3 != nullptr )
  {
    CloseThreadpoolWait(v3);
    *((_QWORD *)this + 3) = 0;
  }
  v4 = *((void **)this + 2);
  if ( v4 != (void *)-1LL )
  {
    NtClose(v4);
    *((_QWORD *)this + 2) = -1;
  }
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  RefCountObject::Release(this);
}

// ==================== 0x18003a770: CWaitObject::CWaitObject(CFSObject *,_SRV_PROVIDER_IO_CONTEXT *,_WAIT_OBJECT_TYPE) ====================
// Hidden C++ exception states: #wind=1
CWaitObject *__fastcall CWaitObject::CWaitObject(
        CWaitObject *this,
        CFSObject *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3,
        enum _WAIT_OBJECT_TYPE a4)
{
  void (__fastcall **v5)(_QWORD); // rcx
  void (__fastcall *v6)(_QWORD); // rax

  *(_QWORD *)this = &RefCountObject::`vftable';
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CWaitObject::`vftable';
  *((_QWORD *)this + 2) = -1;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 20) = a4;
  *((_QWORD *)this + 11) = a3;
  *((_QWORD *)this + 12) = *((_QWORD *)a3 + 7);
  _InterlockedIncrement(&g_NumWaitObj);
  v5 = *(void (__fastcall ***)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 48LL) + 328LL) + 24LL);
  v6 = *v5;
  LOBYTE(v5) = *((_DWORD *)this + 20) == 2;
  v6(v5);
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 9) + 8LL));
  return this;
}

// ==================== 0x18003c200: CWaitObject::~CWaitObject(void) ====================
void __fastcall CWaitObject::~CWaitObject(CWaitObject *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CWaitObject::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  _InterlockedDecrement(&g_NumWaitObj);
  LOBYTE(v2) = *((_DWORD *)this + 20) == 2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 48LL) + 328LL) + 24LL)
                                  + 8LL))(v2);
  (**(void (__fastcall ***)(__int64))(*((_QWORD *)this + 9) + 16LL))(*((_QWORD *)this + 9) + 16LL);
  *(_QWORD *)this = &RefCountObject::`vftable';
  *((_DWORD *)this + 2) = 0;
}

// ==================== 0x1800753a0: CWaitObject::WaitEventCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,long) ====================
void __fastcall CWaitObject::WaitEventCallback(
        PTP_CALLBACK_INSTANCE Instance,
        CWaitObject *Context,
        PTP_WAIT Wait,
        int WaitResult)
{
  CWaitObject::WaitCompleted(Context, WaitResult);
  CWaitObject::Destroy(Context);
}

