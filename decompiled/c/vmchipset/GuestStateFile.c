// Binary: vmchipset.dll
// Group:  GuestStateFile.c
// Functions: 33

// ==================== 0x180012ce4: GuestStateFile::LogDebugTrace(ushort const *) ====================
void __fastcall GuestStateFile::LogDebugTrace(GuestStateFile *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rax
  const unsigned __int16 *v6; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  const unsigned __int16 *v8; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  const unsigned __int16 *v10; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-28h] BYREF

  wil::init_once_nothrow<<lambda_bcf300600359ba7ed7b15fae2fa007a0> >(this, 0);
  if ( byte_180113180 != 0 )
  {
    v4 = *((_QWORD *)this + 12);
    if ( v4 == 0 )
      v4 = *((_QWORD *)this + 13) - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    if ( v4 != 0 )
    {
      VmlpDebugTraceCaptureStackTrace();
      if ( (unsigned int)VmlIsDebugTraceEnabled(*((unsigned __int16 *)this + 8)) != 0 )
      {
        FilePath = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuestStateFile::GetFilePath(this, v13);
        v6 = std::wstring::c_str(FilePath);
        v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Vml::GuidToString((std::_String_val<struct std::_Simple_types<unsigned short>> *)v12);
        v8 = std::wstring::c_str(v7);
        v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Vml::GuidToString((std::_String_val<struct std::_Simple_types<unsigned short>> *)v11);
        v10 = std::wstring::c_str(v9);
        VmlDebugTraceEx(*((unsigned __int16 *)this + 8), &off_1800BDD60, v10, v8, v6, a2);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
      }
    }
  }
}

// ==================== 0x180014100: GuestStateFile::SetState(Config::Devices::GuestState::RuntimeState const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateFile::SetState(RTL_SRWLOCK *this, const Config::Devices::GuestState::RuntimeState *a2)
{
  __int64 v4; // r15
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx
  unsigned __int16 v8; // r8
  int v9; // edx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  const unsigned __int16 *v11; // rax
  int v12; // edx
  int v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  const unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  char *v17; // [rsp+40h] [rbp-C0h] BYREF
  char v18; // [rsp+48h] [rbp-B8h]
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h]
  void **v21; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[272]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v23[8]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v24[48]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  memset_0(&v21, 0, 0x150u);
  GuestStateFile::GetFilePath(this, &v17);
  GuestStateFileTraceProvider::GuestStateFileSetState::Start<Vml::VmGuid &,std::wstring>((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  Marshal::ToJson<Config::Devices::GuestState::RuntimeState const &,>(v19, a2);
  v4 = 2 * v20 + 2;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
  v17 = (char *)(this + 5);
  v18 = 1;
  v5 = *((_QWORD *)this + 7);
  if ( v5 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x356,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070015LL,
      v13);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 120LL))(v5);
  v7 = ~(v6 - 1LL) & (v6 + v4 - 1);
  if ( v7 > (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 112LL))(*((_QWORD *)this + 7)) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x35E,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070070LL,
      v13);
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
    (v7 >> 1) - 1,
    v8);
  v14 = v4;
  v15 = v7;
  v16 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  ??$InvokeMethodWithRetryAndLockHeld_PEBXKK$$ZPEBGKK_GuestStateFile__AEBAXP8IGuestStateData__EAAXPEBXKK_Z$$QEAPEBG$$QEAK3_Z(
    (_DWORD)this,
    v9,
    (unsigned int)&v16,
    (unsigned int)&v15,
    (__int64)&v14);
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Vml::FormatString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17, (wchar_t *)L"Changed state to %s");
  v11 = std::wstring::c_str(v10);
  GuestStateFile::LogDebugTrace((GuestStateFile *)this, v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v21,
    v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  v21 = &GuestStateFileTraceProvider::GuestStateFileSetState::`vftable';
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::shared_object<wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<GuestStateFileTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((wil::details::shared_object<class wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<GuestStateFileTraceProvider, _TlgReflectorTag_Param0IsProviderType>> *)v23);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<GuestStateFileTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<GuestStateFileTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<GuestStateFileTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)v22);
}

// ==================== 0x18001a720: GuestStateFile::IsOpen(void) ====================
bool __fastcall GuestStateFile::IsOpen(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rcx
  bool v4; // bl

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  v3 = *((_QWORD *)this + 7);
  v4 = false;
  if ( v3 != 0 )
    v4 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3) != 0;
  ReleaseSRWLockShared(v1);
  return v4;
}

// ==================== 0x18001aaf0: GuestStateFile::GetUpdateSequence(void) ====================
__int64 __fastcall GuestStateFile::GetUpdateSequence(RTL_SRWLOCK *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v2 = 0;
  AcquireSRWLockShared(this + 5);
  v3 = *((_QWORD *)this + 7);
  if ( v3 != 0 )
    v2 = *((_DWORD *)this + 28) + (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 128LL))(v3);
  ReleaseSRWLockShared(this + 5);
  return v2;
}

// ==================== 0x18001ada0: GuestStateFile::GetGuestStateAccessFormat(void) ====================
__int64 __fastcall GuestStateFile::GetGuestStateAccessFormat(GuestStateFile *this)
{
  return *((unsigned int *)this + 54);
}

// ==================== 0x18001b130: GuestStateFile::GetHandle(void) ====================
__int64 __fastcall GuestStateFile::GetHandle(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rbx

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 64LL))(*((_QWORD *)this + 7));
  ReleaseSRWLockShared(v1);
  return v3;
}

// ==================== 0x1800233e0: GuestStateFile::GetFilePath(void) ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall GuestStateFile::GetFilePath(
        RTL_SRWLOCK *a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  RTL_SRWLOCK *v4; // rsi
  PVOID Ptr; // rcx
  const unsigned __int16 *v6; // rax

  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  v4 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  Ptr = a1[7].Ptr;
  if ( Ptr != nullptr )
  {
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 72LL))(Ptr);
    std::wstring::assign(a2, v6);
  }
  ReleaseSRWLockShared(v4);
  return a2;
}

// ==================== 0x180095a34: GuestStateFile::GuestStateFile(GuestStateAccessFormat) ====================
// Hidden C++ exception states: #wind=7
GuestStateFile *__fastcall GuestStateFile::GuestStateFile(GuestStateFile *this, unsigned int a2)
{
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rdx
  struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *v6; // rax
  UUID Uuid; // [rsp+28h] [rbp-28h] BYREF
  GuestStateFile *v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF

  v9 = this;
  *((_QWORD *)this + 1) = &GuestStateFile::`vbtable';
  Vml::VmSharableObject::VmSharableObject((GuestStateFile *)((char *)this + 224));
  *((_WORD *)this + 8) = 10240;
  Uuid = 0;
  UuidCreate(&Uuid);
  *(UUID *)((char *)this + 20) = Uuid;
  *(_QWORD *)this = &GuestStateFile::`vftable'{for `IGuestStateFile'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &GuestStateFile::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmSlimReaderWriterLock::VmSlimReaderWriterLock((GuestStateFile *)((char *)this + 40), v4);
  *((_QWORD *)this + 7) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 7;
  *((_WORD *)this + 32) = 0;
  *((__m128i *)this + 6) = (__m128i)0LL;
  *((_DWORD *)this + 28) = 0;
  Vml::VmSlimReaderWriterLock::VmSlimReaderWriterLock((GuestStateFile *)((char *)this + 120), v5);
  *((_QWORD *)this + 17) = -1;
  *((_QWORD *)this + 18) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 7;
  *((_WORD *)this + 92) = 0;
  *((_DWORD *)this + 54) = a2;
  v10 = 0;
  if ( (a2 & 1) != 0 )
    v6 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)GuestStateRawData::CreateInstance(&Uuid, a2);
  else
    v6 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)GuestStateData::CreateInstance(&Uuid);
  std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(
    (std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)&v10,
    v6);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&Uuid);
  std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(
    (GuestStateFile *)((char *)this + 56),
    (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)&v10);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v10);
  return this;
}

// ==================== 0x180095cc4: GuestStateFile::~GuestStateFile(void) ====================
void __fastcall GuestStateFile::~GuestStateFile(GuestStateFile *this)
{
  std::wstring::~wstring((GuestStateFile *)((char *)this - 40));
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ((char *)this - 80);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((GuestStateFile *)((char *)this - 88));
  std::wstring::~wstring((GuestStateFile *)((char *)this - 160));
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((GuestStateFile *)((char *)this - 168));
}

// ==================== 0x180096140: GuestStateFile::BreakMirrorFileTo(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall GuestStateFile::BreakMirrorFileTo(GuestStateFile *this)
{
  const unsigned __int16 *v2; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rax
  const unsigned __int16 *v4; // rbx
  bool v5; // r8
  HANDLE *v6; // rdi
  unsigned int v7; // eax
  signed int LastError; // eax
  int v9; // edx
  const _GUID *v10; // [rsp+20h] [rbp-E0h]
  unsigned int v11; // [rsp+20h] [rbp-E0h]
  DWORD NumberOfBytesTransferred[4]; // [rsp+40h] [rbp-C0h] BYREF
  _GUID v13; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v15[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  memset_0(v15, 0, sizeof(v15));
  v2 = std::wstring::c_str((GuestStateFile *)((char *)this + 184));
  FilePath = GuestStateFile::GetFilePath(
               (RTL_SRWLOCK *)this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  v4 = std::wstring::c_str(FilePath);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "GuestStateFileBreakMirrorFileTo",
    v5);
  v15[0] = &GuestStateFileTraceProvider::GuestStateFileBreakMirrorFileTo::`vftable';
  v13 = *((_GUID *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileBreakMirrorFileTo::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileBreakMirrorFileTo *)v15,
    &v13,
    v4,
    v2,
    v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  if ( *((_QWORD *)this + 18) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x475,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x8007139FLL,
      v11);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateFile *)((char *)this + 120));
  *(_QWORD *)&v13.Data1 = (char *)this + 120;
  v13.Data4[0] = 1;
  v6 = (HANDLE *)((char *)this + 136);
  v7 = BreakMirrorVirtualDisk(*((_QWORD *)this + 17));
  if ( v7 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x483,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)v7,
      v11);
  NumberOfBytesTransferred[0] = 0;
  if ( !GetOverlappedResult(*v6, (LPOVERLAPPED)((char *)this + 152), NumberOfBytesTransferred, true) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( LastError != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x48D,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
        (const char *)(unsigned int)LastError,
        v11);
  }
  if ( *((_QWORD *)this + 25) != 0 )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      (GuestStateFile *)((char *)this + 184));
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 80LL))(*((_QWORD *)this + 7), (char *)this + 184);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 7) + 96LL))(*((_QWORD *)this + 7), v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  }
  CancelIoEx(*v6, (LPOVERLAPPED)((char *)this + 152));
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (char *)this + 144,
    0);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (GuestStateFile *)((char *)this + 136),
    (void *)0xFFFFFFFFFFFFFFFFLL);
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_DWORD *)this + 32) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
  GuestStateFile::LogDebugTrace(this, L"Broke mirror file.");
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    v9);
  GuestStateFileTraceProvider::GuestStateFileBreakMirrorFileTo::~GuestStateFileBreakMirrorFileTo((GuestStateFileTraceProvider::GuestStateFileBreakMirrorFileTo *)v15);
}

// ==================== 0x1800963c4: GuestStateFile::CanRetryIoMethod(long) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall GuestStateFile::CanRetryIoMethod(GuestStateFile *this, int a2)
{
  int v2; // r14d
  GuestStateFile *v3; // rsi
  bool IsErrorRetryable; // di
  char *v5; // rbx
  char i; // al
  char *v9; // [rsp+30h] [rbp-38h]

  v2 = a2;
  v3 = this;
  IsErrorRetryable = false;
  v5 = (char *)this + 40;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateFile *)((char *)this + 40));
  v9 = v5;
  for ( i = 1; i != 0; i = 0 )
  {
    IsErrorRetryable = GuestStateFile::IsErrorRetryable(v3, v2);
    if ( IsErrorRetryable )
    {
      try
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v3 + 7) + 24LL))(
          *((_QWORD *)v3 + 7),
          **((_QWORD **)v3 + 7));
      }
      catch ( ... )
      {
        v2 = a2;
        IsErrorRetryable = false;
        v5 = v9;
        v3 = this;
        continue;
      }
    }
  }
  *((_DWORD *)v5 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v5);
  return IsErrorRetryable;
}

// ==================== 0x18009648c: GuestStateFile::CanRetryIoMethodWithLockHeld(long) ====================
bool __fastcall GuestStateFile::CanRetryIoMethodWithLockHeld(GuestStateFile *this, int a2)
{
  bool IsErrorRetryable; // si
  char *v4; // rbx
  int v5; // edi

  IsErrorRetryable = GuestStateFile::IsErrorRetryable(this, a2);
  if ( IsErrorRetryable )
  {
    v4 = (char *)this + 40;
    v5 = Vml::VmSlimReaderWriterLock::ThreadHoldsExclusiveLock((GuestStateFile *)((char *)this + 40));
    if ( v5 == 0 )
    {
      ReleaseSRWLockShared((PSRWLOCK)this + 5);
      Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateFile *)((char *)this + 40));
    }
    try
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
    }
    catch ( ... )
    {
      IsErrorRetryable = false;
      v4 = (char *)this + 40;
    }
    if ( v5 == 0 )
    {
      *((_DWORD *)v4 + 2) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v4);
      AcquireSRWLockShared((PSRWLOCK)v4);
    }
  }
  return IsErrorRetryable;
}

// ==================== 0x180096540: GuestStateFile::CancelMirrorFileTo(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall GuestStateFile::CancelMirrorFileTo(GuestStateFile *this)
{
  const unsigned __int16 *v2; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rax
  const unsigned __int16 *v4; // rbx
  bool v5; // r8
  const char *v6; // r9
  signed int LastError; // eax
  int v8; // edx
  const _GUID *v9; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+20h] [rbp-E0h]
  _GUID v11; // [rsp+30h] [rbp-D0h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-C0h] BYREF
  char *v13; // [rsp+48h] [rbp-B8h] BYREF
  char v14; // [rsp+50h] [rbp-B0h]
  _QWORD v15[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  memset_0(v15, 0, sizeof(v15));
  v2 = std::wstring::c_str((GuestStateFile *)((char *)this + 184));
  FilePath = GuestStateFile::GetFilePath(
               (RTL_SRWLOCK *)this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  v4 = std::wstring::c_str(FilePath);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "GuestStateFileCancelMirrorFileTo",
    v5);
  v15[0] = &GuestStateFileTraceProvider::GuestStateFileCancelMirrorFileTo::`vftable';
  v11 = *((_GUID *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileCancelMirrorFileTo::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileCancelMirrorFileTo *)v15,
    &v11,
    v4,
    v2,
    v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  if ( *((_QWORD *)this + 18) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4A9,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x8007139FLL,
      v10);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateFile *)((char *)this + 120));
  v13 = (char *)this + 120;
  v14 = 1;
  *(_QWORD *)&v11.Data1 = this;
  v11.Data4[0] = 1;
  if ( !CancelIoEx(*((HANDLE *)this + 17), (LPOVERLAPPED)((char *)this + 152)) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4B8,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      v6);
  NumberOfBytesTransferred = 0;
  if ( !GetOverlappedResult(*((HANDLE *)this + 17), (LPOVERLAPPED)((char *)this + 152), &NumberOfBytesTransferred, true) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( LastError != -2147023901 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C3,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
        (const char *)(unsigned int)LastError,
        v10);
  }
  wil::details::lambda_call<<lambda_79f78ae051578d5ff36608fbe1536026> >::reset(&v11);
  *((_DWORD *)this + 32) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
  GuestStateFile::LogDebugTrace(this, L"Cancelled mirror file.");
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    v8);
  GuestStateFileTraceProvider::GuestStateFileCancelMirrorFileTo::~GuestStateFileCancelMirrorFileTo((GuestStateFileTraceProvider::GuestStateFileCancelMirrorFileTo *)v15);
}

// ==================== 0x180096750: GuestStateFile::Close(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateFile::Close(RTL_SRWLOCK *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rbx
  bool v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rax
  int v9; // edx
  __m128i v10; // [rsp+28h] [rbp-E0h]
  _BYTE v11[32]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v12[42]; // [rsp+78h] [rbp-90h] BYREF

  memset_0(v12, 0, sizeof(v12));
  FilePath = GuestStateFile::GetFilePath(
               this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
    "GuestStateFileClose",
    v3);
  v12[0] = &GuestStateFileTraceProvider::GuestStateFileClose::`vftable';
  *((_QWORD *)FilePath + 2) = 0;
  *((_QWORD *)FilePath + 3) = 7;
  *(_WORD *)FilePath = 0;
  v10 = *((__m128i *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileClose::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  GuestStateFile::LogDebugTrace((GuestStateFile *)this, L"Closing file.");
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7));
  v7 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0;
  if ( v7 != 0 )
    std::default_delete<VmEmu::WCL::DeviceHost<VmEmu::PspEmulator,VmEmu::WCL::MmioServices,VmEmu::WCL::MemoryServices,VmEmu::WCL::ProcessorServices,VmEmu::WCL::PspServices>>::operator()(
      v4,
      v7,
      v5,
      v6,
      v10.m128i_i64[0],
      v10.m128i_i64[1]);
  v8 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
  *((_QWORD *)this + 10) = 0;
  *v8 = 0;
  *((__m128i *)this + 6) = (__m128i)0LL;
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
    v9);
  GuestStateFileTraceProvider::GuestStateFileClose::~GuestStateFileClose((GuestStateFileTraceProvider::GuestStateFileClose *)v12);
}

// ==================== 0x1800968c0: GuestStateFile::CopyDataTo(IGuestStateFile *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateFile::CopyDataTo(GuestStateFile *this, struct IGuestStateFile *a2)
{
  int v4; // eax
  int v5; // ecx
  const unsigned __int16 *v6; // rax
  unsigned __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  bool v10; // al
  const unsigned __int16 *v11; // rax
  int v12; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h]
  _BYTE v15[16]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v4 = (*(__int64 (__fastcall **)(struct IGuestStateFile *))(*(_QWORD *)a2 + 168LL))(a2);
  v5 = *((_DWORD *)this + 54);
  if ( v5 != v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x8007139FLL,
      v12);
  if ( (v5 & 1) != 0 )
  {
    (*(void (__fastcall **)(struct IGuestStateFile *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v12);
    GuestStateFile::GetFilePath(
      (RTL_SRWLOCK *)this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    if ( v16 != 0 )
    {
      if ( v14 == 0
        || (std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12),
            v6 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15),
            v10 = std::_Traits_equal<std::char_traits<unsigned short>>(v6, v7, v8, v9)) )
      {
        v10 = true;
      }
      if ( v10 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38C,
          (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
          (const char *)0x8007139FLL,
          v12);
      v11 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
      GuestStateFile::MirrorFileTo(this, v11, true);
      GuestStateFile::BreakMirrorFileTo(this);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
  }
  else
  {
    GuestStateFile::GetState(this, &v12);
    (*(void (__fastcall **)(struct IGuestStateFile *, int *))(*(_QWORD *)a2 + 112LL))(a2, &v12);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v13,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v13);
  }
}

// ==================== 0x180096a30: GuestStateFile::Create(ushort const *,unsigned __int64,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateFile::Create(
        GuestStateFile *this,
        char *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  bool v9; // r8
  bool BackingStore; // al
  int v11; // edx
  const _GUID *StringUuid; // [rsp+20h] [rbp-1B8h]
  int StringUuida; // [rsp+20h] [rbp-1B8h]
  _QWORD v14[42]; // [rsp+50h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "GuestStateFileCreate",
    v9);
  v14[0] = &GuestStateFileTraceProvider::GuestStateFileCreate::`vftable';
  GuestStateFileTraceProvider::GuestStateFileCreate::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileCreate *)v14,
    a5,
    (const unsigned __int16 *)a2,
    a3,
    StringUuid);
  BackingStore = GuestStateFile::CreateBackingStore((const unsigned __int16 *)a2, a3, (const _GUID *)(v14[34] + 8LL));
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x20F,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
    (const char *)0x800700B7LL,
    !BackingStore,
    (bool)"File \"%ws\" already exists",
    a2);
  if ( !GuestStateFile::Open(this, (const unsigned __int16 *)a2, (GuestStateOpenFlags)0, a4, a5) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x217,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x8000FFFFLL,
      StringUuida);
  GuestStateFile::LogDebugTrace(this, L"Created file successfully.");
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    v11);
  GuestStateFileTraceProvider::GuestStateFileCreate::~GuestStateFileCreate((GuestStateFileTraceProvider::GuestStateFileCreate *)v14);
}

// ==================== 0x180096b90: GuestStateFile::CreateBackingStore(ushort const *,unsigned __int64,_GUID const *) ====================
// Hidden C++ exception states: #wind=3
static bool __fastcall GuestStateFile::CreateBackingStore(
        const unsigned __int16 *a1,
        unsigned __int64 a2,
        const _GUID *a3)
{
  bool v6; // r8
  DWORD v7; // eax
  int v8; // edx
  bool v9; // bl
  void *Handle; // [rsp+50h] [rbp-B0h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+58h] [rbp-A8h] BYREF
  struct _CREATE_VIRTUAL_DISK_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v14[42]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "GuestStateFileCreateBackingStore",
    v6);
  v14[0] = &GuestStateFileTraceProvider::GuestStateFileCreateBackingStore::`vftable';
  GuestStateFileTraceProvider::GuestStateFileCreateBackingStore::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileCreateBackingStore *)v14,
    a1,
    a2,
    a3);
  GuestStateFile::EnsureDirectoryExists(a1);
  Handle = (void *)-1LL;
  memset_0(&Parameters, 0, sizeof(Parameters));
  VirtualStorageType.DeviceId = 2;
  VirtualStorageType.VendorId = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
  Parameters.Version = CREATE_VIRTUAL_DISK_VERSION_1;
  *(_OWORD *)&Parameters.Version4.MaximumSize = a2;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&Handle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v7 = CreateVirtualDisk(
         &VirtualStorageType,
         a1,
         VIRTUAL_DISK_ACCESS_ALL,
         nullptr,
         CREATE_VIRTUAL_DISK_FLAG_FULL_PHYSICAL_ALLOCATION,
         0,
         &Parameters,
         nullptr,
         &Handle);
  if ( v7 != 0 && v7 != 80 )
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)v7,
      (unsigned int)"Failed to create file \"%ws\"",
      (const char *)a1);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    v8);
  v9 = (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&Handle);
  GuestStateFileTraceProvider::GuestStateFileCreateBackingStore::~GuestStateFileCreateBackingStore((GuestStateFileTraceProvider::GuestStateFileCreateBackingStore *)v14);
  return v9;
}

// ==================== 0x180096ea8: GuestStateFile::CreateInstance(GuestStateAccessFormat) ====================
GuestStateFile *__fastcall GuestStateFile::CreateInstance(GuestStateFile *a1, int a2)
{
  GuestStateFile **SharableObjectWith; // rax
  GuestStateFile *v4; // rcx
  GuestStateFile *v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h] BYREF

  v6[0] = a1;
  v7 = a2;
  SharableObjectWith = Vml::CreateSharableObjectWithUser<GuestStateFile,enum GuestStateAccessFormat &>(
                         v6,
                         (GuestStateAccessFormat *)&v7);
  v4 = *SharableObjectWith;
  *SharableObjectWith = nullptr;
  *(_QWORD *)a1 = v4;
  Vml::VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>::~VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<GuestStateFile, class Vml::VmUserReferenceTraits> *)v6);
  return a1;
}

// ==================== 0x180096f0c: GuestStateFile::EnsureDirectoryExists(ushort const *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall GuestStateFile::EnsureDirectoryExists(const unsigned __int16 *a1)
{
  WCHAR *v1; // rax
  size_t v2; // rdx
  HRESULT v3; // eax
  CommonUtilities *v4; // rax
  const unsigned __int16 *v5; // rdx
  unsigned int DirectoryW; // eax
  const char *v7; // rax
  const char *v8; // r9
  int v9; // [rsp+20h] [rbp-48h]
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    a1);
  v1 = (WCHAR *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  v3 = PathCchRemoveFileSpec(v1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)(unsigned int)v3,
      v9);
  v4 = (CommonUtilities *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  DirectoryW = CommonUtilities::CreateDirectoryW(v4, v5);
  if ( DirectoryW != 0 && DirectoryW != 183 )
  {
    v7 = (const char *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0xCC,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      v8,
      (unsigned int)"Failed to create directory at \"%ws\"",
      v7);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
}

// ==================== 0x1800970e0: GuestStateFile::GetLowboxFriendlyFilePath(void) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall GuestStateFile::GetLowboxFriendlyFilePath(
        RTL_SRWLOCK *a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  RTL_SRWLOCK *v4; // rsi
  PVOID Ptr; // rcx
  const unsigned __int16 *v6; // rax

  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  v4 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  Ptr = a1[7].Ptr;
  if ( Ptr != nullptr )
  {
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 88LL))(Ptr);
    std::wstring::assign(a2, v6);
  }
  ReleaseSRWLockShared(v4);
  return a2;
}

// ==================== 0x1800971a0: GuestStateFile::GetRawStorage(void) ====================
// Hidden C++ exception states: #wind=1
struct IGuestStateBlockStorage *__fastcall GuestStateFile::GetRawStorage(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = this + 5;
  AcquireSRWLockShared(this + 5);
  v3 = *((_QWORD *)this + 7);
  if ( v3 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4DE,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070015LL,
      (int)v2);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
  ReleaseSRWLockShared(v2);
  return (struct IGuestStateBlockStorage *)v4;
}

// ==================== 0x180097250: GuestStateFile::GetState(void) ====================
// Hidden C++ exception states: #wind=6
_QWORD *__fastcall GuestStateFile::GetState(__int64 a1, _QWORD *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rbx
  bool v5; // r8
  RTL_SRWLOCK *v6; // r12
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  const std::allocator<unsigned char> *v11; // r8
  char *v12; // rdi
  __int64 v13; // rdx
  const struct std::_Value_init_tag *v14; // r8
  __int64 v15; // r15
  unsigned __int64 v16; // rbx
  char *v17; // r14
  size_t v18; // rbx
  int v19; // edx
  struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *v20; // rcx
  struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *> *v21; // rax
  __int64 v22; // rdx
  int v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+20h] [rbp-E0h]
  unsigned int v26[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *> *v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h]
  void *v33[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v34; // [rsp+90h] [rbp-70h]
  char v35[8]; // [rsp+A0h] [rbp-60h] BYREF
  char v36[24]; // [rsp+A8h] [rbp-58h] BYREF
  char v38; // [rsp+C8h] [rbp-38h]
  _QWORD v39[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v27.m128i_i64[0] = (__int64)a2;
  memset_0(v39, 0, sizeof(v39));
  FilePath = GuestStateFile::GetFilePath(
               (RTL_SRWLOCK *)a1,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v39,
    "GuestStateFileGetState",
    v5);
  v39[0] = &GuestStateFileTraceProvider::GuestStateFileGetState::`vftable';
  *(_OWORD *)v33 = *(_OWORD *)FilePath;
  v34 = *((_OWORD *)FilePath + 1);
  *((_QWORD *)FilePath + 2) = 0;
  *((_QWORD *)FilePath + 3) = 7;
  *(_WORD *)FilePath = 0;
  v27 = *(__m128i *)(a1 + 96);
  GuestStateFileTraceProvider::GuestStateFileGetState::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  v30 = 0;
  std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>((std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)&v31);
  v6 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  v38 = 1;
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070015LL,
      v24);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 104LL))(v7);
  v9 = v8;
  if ( v8 != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 120LL))(*(_QWORD *)(a1 + 56));
    v26[0] = -v10 & (v9 + v10 - 1);
    *(_OWORD *)v33 = 0;
    *(_QWORD *)&v34 = 0;
    std::vector<unsigned char>::vector<unsigned char>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v33,
      v26[0],
      v11);
    v29 = 0;
    *(_QWORD *)v28 = &v29;
    v12 = (char *)v33[0];
    v27.m128i_i64[0] = (__int64)v33[0];
    ??$InvokeMethodWithRetryAndLockHeld_PEAXKPEAK$$ZPEAEAEAKPEAK_GuestStateFile__AEBAXP8IGuestStateData__EAAXPEAXKPEAK_Z$$QEAPEAEAEAK$$QEAPEAK_Z(
      (GuestStateFile *)a1,
      v13,
      &v27,
      v26,
      v28);
    v15 = (unsigned int)v9;
    v16 = v9 + 2;
    v17 = (char *)v33[1];
    if ( v16 >= (char *)v33[1] - (char *)v12 )
    {
      if ( v16 > (char *)v33[1] - (char *)v12 )
      {
        if ( v16 <= (_QWORD)v34 - (_QWORD)v12 )
        {
          v18 = v16 - ((char *)v33[1] - (char *)v12);
          memset_0(v33[1], 0, v18);
          v33[1] = &v17[v18];
        }
        else
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
            (std::vector<unsigned char, class std::allocator<unsigned char>> *)v33,
            v16,
            v14);
          v12 = (char *)v33[0];
        }
      }
    }
    else
    {
      v33[1] = &v12[v16];
    }
    *(_WORD *)&v12[v15] = 0;
    Marshal::FromJson<Config::Devices::GuestState::RuntimeState,>(v35, v12, &v30);
    if ( v35[0] == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x341,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
        (const char *)0x8007000DLL,
        v25);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v36);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v33);
  }
  ReleaseSRWLockShared(v6);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v39,
    v19);
  *a2 = v30;
  a2[1] = 0;
  a2[2] = 0;
  v21 = std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(v20);
  a2[1] = v31;
  v31 = v21;
  v22 = a2[2];
  a2[2] = v32;
  v32 = v22;
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)&v31,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)&v31);
  GuestStateFileTraceProvider::GuestStateFileGetState::~GuestStateFileGetState((GuestStateFileTraceProvider::GuestStateFileGetState *)v39);
  return a2;
}

// ==================== 0x180097534: GuestStateFile::IsErrorRetryable(long) ====================
bool __fastcall GuestStateFile::IsErrorRetryable(GuestStateFile *this, int a2)
{
  char v4; // di

  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7)) != 0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7)) == 0
    && a2 != -2147024809
    && a2 != -2147024774
    && a2 != -2147024858
    && a2 != -2147023659 )
  {
    return a2 != -2147023901;
  }
  return v4;
}

// ==================== 0x1800975c0: GuestStateFile::IsMirrored(void) ====================
bool __fastcall GuestStateFile::IsMirrored(GuestStateFile *this)
{
  return *((_QWORD *)this + 18) != 0;
}

// ==================== 0x1800975e0: GuestStateFile::IsMounted(void) ====================
bool __fastcall GuestStateFile::IsMounted(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rcx
  bool v4; // bl

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  v3 = *((_QWORD *)this + 7);
  v4 = false;
  if ( v3 != 0 )
    v4 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3) != 0;
  ReleaseSRWLockShared(v1);
  return v4;
}

// ==================== 0x180097640: GuestStateFile::IsTransient(void) ====================
bool __fastcall GuestStateFile::IsTransient(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rcx
  bool v4; // bl

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  v3 = *((_QWORD *)this + 7);
  v4 = false;
  if ( v3 != 0 )
    v4 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3) != 0;
  ReleaseSRWLockShared(v1);
  return v4;
}

// ==================== 0x180097700: GuestStateFile::MakeTransient(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall GuestStateFile::MakeTransient(RTL_SRWLOCK *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rbx
  bool v3; // r8
  _DWORD *v4; // rbx
  __int64 v5; // rcx
  const unsigned __int16 *v6; // rax
  int v7; // edx
  int v8[4]; // [rsp+28h] [rbp-E0h]
  _BYTE v9[32]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v10; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v11; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v12[42]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  memset_0(v12, 0, sizeof(v12));
  FilePath = GuestStateFile::GetFilePath(
               this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
    "GuestStateFileMakeTransient",
    v3);
  v12[0] = &GuestStateFileTraceProvider::GuestStateFileMakeTransient::`vftable';
  *(_OWORD *)v8 = *(_OWORD *)FilePath;
  *((_QWORD *)FilePath + 2) = 0;
  *((_QWORD *)FilePath + 3) = 7;
  *(_WORD *)FilePath = 0;
  v11 = *((__m128i *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileMakeTransient::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  if ( GuestStateFile::IsTransient(this) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x278,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070032LL,
      v8[0]);
  GuestStateFile::LogDebugTrace((GuestStateFile *)this, L"Making file transient.");
  v4 = operator new(0x30u);
  v4[3] = 0;
  *((_QWORD *)v4 + 3) = 0;
  *((_QWORD *)v4 + 4) = 0;
  v4[11] = 0;
  *(_QWORD *)v4 = &GuestStateTransientData::`vftable';
  v4[2] = 4096;
  *((_QWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 3) = 0;
  *((_QWORD *)v4 + 4) = 0;
  v4[10] = 0;
  v11.m128i_i64[0] = 0;
  v10 = v4;
  std::unique_ptr<GuestStateTransientData>::~unique_ptr<GuestStateTransientData>((std::unique_ptr<GuestStateTransientData, struct std::default_delete<GuestStateTransientData>> *)&v11);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
  v11.m128i_i64[0] = (__int64)(this + 5);
  v11.m128i_i8[8] = 1;
  v5 = *((_QWORD *)this + 7);
  if ( v5 != 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) != 0 )
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v4 + 160LL))(v4, *((_QWORD *)this + 7));
  std::swap<IGuestStateData,std::default_delete<IGuestStateData>,0>(
    (std::unique_ptr<class IGuestStateData, struct std::default_delete<class IGuestStateData>> *)(this + 7),
    (std::unique_ptr<class IGuestStateData, struct std::default_delete<class IGuestStateData>> *)&v10);
  v6 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8));
  *((_QWORD *)this + 10) = 0;
  *v6 = 0;
  *((__m128i *)this + 6) = (__m128i)0LL;
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  if ( v10 != nullptr )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 32LL))(v10);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
    v7);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v10);
  GuestStateFileTraceProvider::GuestStateFileMakeTransient::~GuestStateFileMakeTransient((GuestStateFileTraceProvider::GuestStateFileMakeTransient *)v12);
}

// ==================== 0x180097940: GuestStateFile::MirrorFileTo(ushort const *,bool) ====================
// Hidden C++ exception states: #wind=2
void __fastcall GuestStateFile::MirrorFileTo(GuestStateFile *this, const unsigned __int16 *a2, bool a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rax
  const unsigned __int16 *v7; // rbx
  bool v8; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  const unsigned __int16 *v10; // rax
  int v11; // edx
  const _GUID *v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  _GUID v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-A0h] BYREF
  const unsigned __int16 *v16; // [rsp+80h] [rbp-80h] BYREF
  bool v17[8]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v18[42]; // [rsp+90h] [rbp-70h] BYREF

  v16 = a2;
  v17[0] = a3;
  memset_0(v18, 0, sizeof(v18));
  FilePath = GuestStateFile::GetFilePath(
               (RTL_SRWLOCK *)this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  v7 = std::wstring::c_str(FilePath);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
    "GuestStateFileMirrorFileTo",
    v8);
  v18[0] = &GuestStateFileTraceProvider::GuestStateFileMirrorFileTo::`vftable';
  v14 = *((_GUID *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileMirrorFileTo::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileMirrorFileTo *)v18,
    &v14,
    v7,
    a2,
    a3,
    v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  v13 = v18[34] + 8LL;
  *(_QWORD *)&v14.Data1 = GuestStateFile::MirrorFileToInternal;
  *(_DWORD *)v14.Data4 = 0;
  *(_DWORD *)&v14.Data4[4] = 0;
  ??$InvokeMethodWithRetry_PEBG_NPEBU_GUID__$$ZAEAPEBGAEA_NPEBU1__GuestStateFile__AEAAXP80_EAAXPEBG_NPEBU_GUID___ZAEAPEBGAEA_N$$QEAPEBU1__Z(
    this,
    (__int64)&v14,
    &v16,
    v17,
    &v13);
  v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Vml::FormatString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14, (wchar_t *)L"Mirrored file to %s. SkipMirrorActivation: %s");
  v10 = std::wstring::c_str(v9);
  GuestStateFile::LogDebugTrace(this, v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
    v11);
  GuestStateFileTraceProvider::GuestStateFileMirrorFileTo::~GuestStateFileMirrorFileTo((GuestStateFileTraceProvider::GuestStateFileMirrorFileTo *)v18);
}

// ==================== 0x180097ab0: GuestStateFile::MirrorFileToInternal(ushort const *,bool,_GUID const *) ====================
// Hidden C++ exception states: #wind=13
void __fastcall GuestStateFile::MirrorFileToInternal(
        GuestStateFile *this,
        const unsigned __int16 *a2,
        bool a3,
        const _GUID *a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rax
  const unsigned __int16 *v9; // rbx
  bool v10; // r8
  bool v11; // zf
  char v12; // al
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rax
  const unsigned __int16 *v17; // rbx
  bool v18; // r8
  const WCHAR *v19; // rax
  DWORD v20; // eax
  int v21; // edx
  const WCHAR *v22; // rax
  const char *v23; // rax
  const char *v24; // r9
  const unsigned __int16 *v25; // rax
  unsigned int v26; // esi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rax
  const unsigned __int16 *v28; // rbx
  bool v29; // r8
  int v30; // eax
  DWORD VirtualDiskOperationProgress; // eax
  int v32; // edx
  int v33; // edx
  const char *v34; // rax
  __int64 v35; // rdx
  const char *v36; // r9
  void *v37; // rax
  int Parameters; // [rsp+20h] [rbp-E0h]
  unsigned int Parametersa; // [rsp+20h] [rbp-E0h]
  const char *Handle; // [rsp+28h] [rbp-D8h]
  _BYTE v42[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v43[32]; // [rsp+68h] [rbp-98h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+88h] [rbp-78h] BYREF
  _GUID v45; // [rsp+90h] [rbp-70h] BYREF
  __m128i v46; // [rsp+A0h] [rbp-60h] BYREF
  struct _VIRTUAL_DISK_PROGRESS Progress; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v48[2]; // [rsp+D0h] [rbp-30h] BYREF
  struct _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v50[2]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v51[32]; // [rsp+130h] [rbp+30h] BYREF
  struct _OPEN_VIRTUAL_DISK_PARAMETERS v52; // [rsp+150h] [rbp+50h] BYREF
  char v54; // [rsp+188h] [rbp+88h]
  _QWORD v55[34]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v56[42]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v57[42]; // [rsp+430h] [rbp+330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  memset_0(v55, 0, 0x150u);
  FilePath = GuestStateFile::GetFilePath(
               (RTL_SRWLOCK *)this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&VirtualStorageType);
  v9 = std::wstring::c_str(FilePath);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v55,
    "GuestStateFileMirrorFileToInternal",
    v10);
  v55[0] = &GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::`vftable';
  v45 = *((_GUID *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal *)v55,
    &v45,
    v9,
    a2,
    a3,
    a4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&VirtualStorageType);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51,
    a2);
  v48[0] = 0;
  v48[1] = _xmm;
  LOWORD(v48[0]) = 0;
  v50[0] = 0;
  v50[1] = _xmm;
  LOWORD(v50[0]) = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 5);
  *(_QWORD *)&v45.Data1 = (char *)this + 40;
  v45.Data4[0] = 1;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7)) == 0
    || (v11 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7)) == 0,
        v12 = 0,
        !v11) )
  {
    v12 = 1;
  }
  if ( v12 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D4,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x8007139FLL,
      Parameters);
  v13 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7));
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48,
    v13);
  v14 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 88LL))(*((_QWORD *)this + 7));
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50,
    v14);
  ReleaseSRWLockShared((PSRWLOCK)this + 5);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateFile *)((char *)this + 120));
  v54 = 1;
  if ( *((_QWORD *)this + 18) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E6,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x800700AALL,
      Parameters);
  v15 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
  GuestStateFile::EnsureDirectoryExists(v15);
  VirtualDiskHandle = (HANDLE)-1LL;
  VirtualStorageType.DeviceId = 2;
  VirtualStorageType.VendorId = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
  memset(&v52, 0, sizeof(v52));
  v52.Version = OPEN_VIRTUAL_DISK_VERSION_2;
  v52.Version3.ResiliencyGuid = *((GUID *)this + 6);
  memset_0(v57, 0, sizeof(v57));
  v16 = GuestStateFile::GetFilePath(
          (RTL_SRWLOCK *)this,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Progress);
  v17 = std::wstring::c_str(v16);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57,
    "GuestStateFileOpenVirtualDisk",
    v18);
  v57[0] = &GuestStateFileTraceProvider::GuestStateFileOpenVirtualDisk::`vftable';
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
    v17);
  v46 = *((__m128i *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileOpenVirtualDisk::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Progress);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&VirtualDiskHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v19 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
  v20 = OpenVirtualDisk(
          &VirtualStorageType,
          v19,
          VIRTUAL_DISK_ACCESS_NONE,
          OPEN_VIRTUAL_DISK_FLAG_NONE,
          &v52,
          &VirtualDiskHandle);
  if ( v20 != 0 )
  {
    if ( v20 == 3 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&VirtualDiskHandle,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      v22 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50);
      OpenVirtualDisk(
        &VirtualStorageType,
        v22,
        VIRTUAL_DISK_ACCESS_NONE,
        OPEN_VIRTUAL_DISK_FLAG_NONE,
        &v52,
        &VirtualDiskHandle);
    }
    v23 = (const char *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
    wil::details::in1diag3::Throw_IfWin32ErrorMsg(
      retaddr,
      (void *)0x411,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      v24,
      (unsigned int)"Failed to open \"%ws\"",
      v23);
  }
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v57,
    v21);
  v46.m128i_i64[0] = 0;
  ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    &v46,
    1);
  v45.Data1 = 1u;
  v45.Data2 = 0u;
  v45.Data3 = 0u;
  v25 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
  *(_QWORD *)v45.Data4 = v25;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = v46.m128i_i64[0];
  v26 = (2 * a3) | 1;
  if ( (unsigned __int8)`anonymous namespace'::FileExists(v25) == 0 )
    v26 = 2 * a3;
  memset_0(v56, 0, sizeof(v56));
  v27 = GuestStateFile::GetFilePath(
          (RTL_SRWLOCK *)this,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  v28 = std::wstring::c_str(v27);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
    "GuestStateFileMirrorVirtualDisk",
    v29);
  v56[0] = &GuestStateFileTraceProvider::GuestStateFileMirrorVirtualDisk::`vftable';
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    v28);
  *(__m128i *)&Progress.OperationStatus = *((__m128i *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileMirrorVirtualDisk::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  v30 = MirrorVirtualDisk(VirtualDiskHandle, v26, &v45, (char *)this + 152);
  if ( v30 != 0 && v30 != 997 )
  {
    std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
    v34 = (const char *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x441,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      v36,
      (unsigned int)"Mirror operation of \"%ws\" to \"%ws\" failed.",
      v34,
      v35);
  }
  while ( 1 )
  {
    memset(&Progress, 0, sizeof(Progress));
    VirtualDiskOperationProgress = GetVirtualDiskOperationProgress(
                                     VirtualDiskHandle,
                                     (LPOVERLAPPED)((char *)this + 152),
                                     &Progress);
    if ( VirtualDiskOperationProgress != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x44A,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
        (const char *)VirtualDiskOperationProgress,
        Parametersa);
    if ( Progress.OperationStatus != 997 )
    {
      v37 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get((GuestStateFile *)((char *)this + 136));
      CancelIoEx(v37, (LPOVERLAPPED)((char *)this + 152));
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x451,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
        (const char *)Progress.OperationStatus,
        (unsigned int)"Mirror operation of failed.",
        Handle);
    }
    if ( Progress.CurrentValue == Progress.CompletionValue )
      break;
    Sleep(0x12Cu);
  }
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v56,
    v32);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    (GuestStateFile *)((char *)this + 136),
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&VirtualDiskHandle);
  ??4?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAAAEAV01_$$QEAV01__Z(
    (char *)this + 144,
    &v46);
  if ( !a3 )
    std::wstring::operator=(
      (GuestStateFile *)((char *)this + 184),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
  GuestStateFileTraceProvider::GuestStateFileMirrorVirtualDisk::~GuestStateFileMirrorVirtualDisk((GuestStateFileTraceProvider::GuestStateFileMirrorVirtualDisk *)v56);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v46);
  GuestStateFileTraceProvider::GuestStateFileOpenVirtualDisk::~GuestStateFileOpenVirtualDisk((GuestStateFileTraceProvider::GuestStateFileOpenVirtualDisk *)v57);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&VirtualDiskHandle);
  *((_DWORD *)this + 32) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v55,
    v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
  GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::~GuestStateFileMirrorFileToInternal((GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal *)v55);
}

// ==================== 0x180098160: GuestStateFile::Mount(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateFile::Mount(RTL_SRWLOCK *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rbx
  bool v3; // r8
  __int64 v4; // rcx
  int v5; // edx
  int v6[4]; // [rsp+28h] [rbp-E0h]
  _BYTE v7[24]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v8; // [rsp+68h] [rbp-A0h]
  _QWORD v9[42]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  memset_0(v9, 0, sizeof(v9));
  FilePath = GuestStateFile::GetFilePath(
               this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "GuestStateFileMount",
    v3);
  v9[0] = &GuestStateFileTraceProvider::GuestStateFileMount::`vftable';
  *(_OWORD *)v6 = *(_OWORD *)FilePath;
  *((_QWORD *)FilePath + 2) = 0;
  *((_QWORD *)FilePath + 3) = 7;
  *(_WORD *)FilePath = 0;
  v8 = *((__m128i *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileMount::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
  v8.m128i_i64[0] = (__int64)(this + 5);
  v8.m128i_i8[8] = 1;
  v4 = *((_QWORD *)this + 7);
  if ( v4 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E0,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070015LL,
      v6[0]);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  GuestStateFile::LogDebugTrace((GuestStateFile *)this, L"Mounted file successfully.");
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v5);
  GuestStateFileTraceProvider::GuestStateFileMount::~GuestStateFileMount((GuestStateFileTraceProvider::GuestStateFileMount *)v9);
}

// ==================== 0x1800984f0: GuestStateFile::Open(ushort const *,GuestStateOpenFlags,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=4
char __fastcall GuestStateFile::Open(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        RPC_WSTR StringUuid)
{
  bool v9; // r8
  bool v10; // zf
  char v11; // al
  __int64 v12; // rdx
  struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *v13; // rax
  int v14; // edx
  char v15; // si
  const _GUID *v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  UUID Uuid; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  memset_0(v23, 0, sizeof(v23));
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "GuestStateFileOpen",
    v9);
  v23[0] = &GuestStateFileTraceProvider::GuestStateFileOpen::`vftable';
  GuestStateFileTraceProvider::GuestStateFileOpen::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileOpen *)v23,
    StringUuid,
    a2,
    a3,
    v17);
  if ( !GuestStateFile::IsOpen(this) || (v10 = !GuestStateFile::IsTransient(this), v11 = 1, !v10) )
    v11 = 0;
  if ( v11 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1AC,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070032LL,
      v18);
  v22[0] = 0;
  v22[1] = _xmm;
  LOWORD(v22[0]) = 0;
  Uuid = 0;
  if ( a4 != nullptr )
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
      a4);
  if ( StringUuid != nullptr && UuidFromStringW(StringUuid, &Uuid) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070057LL,
      v18);
  v20 = 0;
  v12 = *((unsigned int *)this + 54);
  if ( (v12 & 1) != 0 )
    v13 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)GuestStateRawData::CreateInstance(&v19, v12);
  else
    v13 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)GuestStateData::CreateInstance(&v19);
  std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(
    (std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)&v20,
    v13);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v19);
  v15 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, const unsigned __int16 *, RPC_WSTR))(*(_QWORD *)v20 + 8LL))(
          v20,
          a2,
          a3,
          a4,
          StringUuid);
  if ( v15 != 0 )
  {
    Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
    std::swap<IGuestStateData,std::default_delete<IGuestStateData>,0>(
      (std::unique_ptr<class IGuestStateData, struct std::default_delete<class IGuestStateData>> *)(this + 7),
      (std::unique_ptr<class IGuestStateData, struct std::default_delete<class IGuestStateData>> *)&v20);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
    *((UUID *)this + 6) = Uuid;
    *((_DWORD *)this + 12) = 0;
    ReleaseSRWLockExclusive(this + 5);
    GuestStateFile::LogDebugTrace((GuestStateFile *)this, L"Opened file successfully.");
  }
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
    v14);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v20);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  GuestStateFileTraceProvider::GuestStateFileOpen::~GuestStateFileOpen((GuestStateFileTraceProvider::GuestStateFileOpen *)v23);
  return v15;
}

// ==================== 0x180098730: GuestStateFile::Reopen(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateFile::Reopen(RTL_SRWLOCK *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *FilePath; // rbx
  bool v3; // r8
  __int64 v4; // rcx
  int v5; // edx
  int v6[4]; // [rsp+28h] [rbp-E0h]
  _BYTE v7[24]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v8; // [rsp+68h] [rbp-A0h]
  _QWORD v9[42]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  memset_0(v9, 0, sizeof(v9));
  FilePath = GuestStateFile::GetFilePath(
               this,
               (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "GuestStateFileReopen",
    v3);
  v9[0] = &GuestStateFileTraceProvider::GuestStateFileReopen::`vftable';
  *(_OWORD *)v6 = *(_OWORD *)FilePath;
  *((_QWORD *)FilePath + 2) = 0;
  *((_QWORD *)FilePath + 3) = 7;
  *(_WORD *)FilePath = 0;
  v8 = *((__m128i *)this + 6);
  GuestStateFileTraceProvider::GuestStateFileReopen::StartActivity((wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
  v8.m128i_i64[0] = (__int64)(this + 5);
  v8.m128i_i8[8] = 1;
  v4 = *((_QWORD *)this + 7);
  if ( v4 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1F2,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070015LL,
      v6[0]);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  GuestStateFile::LogDebugTrace((GuestStateFile *)this, L"Reopened file successfully.");
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    v5);
  GuestStateFileTraceProvider::GuestStateFileReopen::~GuestStateFileReopen((GuestStateFileTraceProvider::GuestStateFileReopen *)v9);
}

// ==================== 0x18009bd30: GuestStateFile::Store(ushort const *,unsigned __int64,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=6
void __fastcall GuestStateFile::Store(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        RPC_WSTR StringUuid)
{
  bool v9; // r8
  __int64 v10; // rdx
  struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *v11; // rax
  __int64 v12; // rax
  int v13; // edx
  int v14; // [rsp+20h] [rbp-E0h]
  bool v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v19; // [rsp+60h] [rbp-A0h] BYREF
  char v20; // [rsp+68h] [rbp-98h]
  UUID Uuid; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v22[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v24[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v19 = a2;
  memset_0(v24, 0, sizeof(v24));
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "GuestStateFileStore",
    v9);
  v24[0] = &GuestStateFileTraceProvider::GuestStateFileStore::`vftable';
  GuestStateFileTraceProvider::GuestStateFileStore::StartActivity(
    (GuestStateFileTraceProvider::GuestStateFileStore *)v24,
    StringUuid,
    a2,
    a3);
  if ( !GuestStateFile::IsTransient(this) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x232,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070032LL,
      v14);
  v22[0] = 0;
  v22[1] = _xmm;
  LOWORD(v22[0]) = 0;
  Uuid = 0;
  if ( a4 != nullptr )
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
      a4);
  if ( StringUuid != nullptr && UuidFromStringW(StringUuid, &Uuid) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x23E,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x80070057LL,
      v14);
  v18 = 0;
  v10 = *((unsigned int *)this + 54);
  if ( (v10 & 1) != 0 )
    v11 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)GuestStateRawData::CreateInstance(&v16, v10);
  else
    v11 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)GuestStateData::CreateInstance(&v16);
  std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(
    (std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)&v18,
    v11);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v16);
  v15[0] = GuestStateFile::CreateBackingStore(a2, a3, (const _GUID *)(v24[34] + 8LL));
  wil::details::ScopeExitFn<<lambda_8ba4ae170b665c49a99a578f7b0bfdfe> >::__autoclassinit2(v23);
  v12 = <lambda_8ba4ae170b665c49a99a578f7b0bfdfe>::<lambda_8ba4ae170b665c49a99a578f7b0bfdfe>(v17, &v18, v15, &v19);
  wil::ScopeExit<<lambda_8ba4ae170b665c49a99a578f7b0bfdfe> >(v23, v12);
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v18 + 8LL))(
         v18,
         a2,
         0,
         a4) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x257,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatefile.cpp",
      (const char *)0x8000FFFFLL,
      (int)StringUuid);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((Vml::VmSlimReaderWriterLock *)(this + 5));
  v19 = (const unsigned __int16 *)(this + 5);
  v20 = 1;
  if ( (*(_BYTE *)(this + 27) & 1) == 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 152LL))(*((_QWORD *)this + 7), v18);
  std::swap<IGuestStateData,std::default_delete<IGuestStateData>,0>(
    (std::unique_ptr<class IGuestStateData, struct std::default_delete<class IGuestStateData>> *)(this + 7),
    (std::unique_ptr<class IGuestStateData, struct std::default_delete<class IGuestStateData>> *)&v18);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 8),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  *((UUID *)this + 6) = Uuid;
  *((_DWORD *)this + 28) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 128LL))(*((_QWORD *)this + 7));
  *((_DWORD *)this + 12) = 0;
  ReleaseSRWLockExclusive(this + 5);
  v23[24] = 0;
  GuestStateFile::LogDebugTrace((GuestStateFile *)this, L"Stored file successfully.");
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<GuestStateFileTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    v13);
  wil::details::ScopeExitFn<<lambda_8ba4ae170b665c49a99a578f7b0bfdfe> >::~ScopeExitFn<<lambda_8ba4ae170b665c49a99a578f7b0bfdfe> >(v23);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  GuestStateFileTraceProvider::GuestStateFileStore::~GuestStateFileStore((GuestStateFileTraceProvider::GuestStateFileStore *)v24);
}

