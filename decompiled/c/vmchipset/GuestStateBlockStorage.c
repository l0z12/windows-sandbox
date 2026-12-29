// Binary: vmchipset.dll
// Group:  GuestStateBlockStorage.c
// Functions: 16

// ==================== 0x1800264f0: GuestStateBlockStorage::GetFilePath(void) ====================
const unsigned __int16 *__fastcall GuestStateBlockStorage::GetFilePath(GuestStateBlockStorage *this)
{
  return std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
}

// ==================== 0x180026510: GuestStateBlockStorage::GetLowboxFriendlyFilePath(void) ====================
const unsigned __int16 *__fastcall GuestStateBlockStorage::GetLowboxFriendlyFilePath(GuestStateBlockStorage *this)
{
  return std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 40));
}

// ==================== 0x18009dbcc: GuestStateBlockStorage::~GuestStateBlockStorage(void) ====================
void __fastcall GuestStateBlockStorage::~GuestStateBlockStorage(GuestStateBlockStorage *this)
{
  *(_QWORD *)this = &GuestStateBlockStorage::`vftable';
  GuestStateBlockStorage::Close(this);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ((char *)this + 176);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((GuestStateBlockStorage *)((char *)this + 136));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((GuestStateBlockStorage *)((char *)this + 128));
  std::wstring::~wstring((GuestStateBlockStorage *)((char *)this + 80));
  std::wstring::~wstring((GuestStateBlockStorage *)((char *)this + 40));
  std::wstring::~wstring((GuestStateBlockStorage *)((char *)this + 8));
}

// ==================== 0x18009dc70: GuestStateBlockStorage::Close(void) ====================
void __fastcall GuestStateBlockStorage::Close(GuestStateBlockStorage *this)
{
  const unsigned __int16 *v2; // rax

  *((_QWORD *)this + 21) = 0;
  *(__m128i *)((char *)this + 152) = (__m128i)0LL;
  *((_QWORD *)this + 18) = 0;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (GuestStateBlockStorage *)((char *)this + 136),
    (void *)0xFFFFFFFFFFFFFFFFLL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (GuestStateBlockStorage *)((char *)this + 128),
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v2 = std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
  *((_QWORD *)this + 3) = 0;
  *v2 = 0;
}

// ==================== 0x18009dd30: GuestStateBlockStorage::Flush(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateBlockStorage::Flush(HANDLE *this)
{
  void *v2; // rax
  const char *v3; // r9
  struct _OVERLAPPED Overlapped; // [rsp+30h] [rbp-40h] BYREF
  void *v5; // [rsp+50h] [rbp-20h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v5 = nullptr;
  ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    &v5,
    1);
  memset(&Overlapped, 0, 24);
  v2 = v5;
  v5 = nullptr;
  Overlapped.hEvent = v2;
  if ( (unsigned int)VspServerSyncCache(*(this + 17), (struct VSP_SCSI_ADDRESS *)(this + 18), &Overlapped) == 0
    && GetLastError() == 997 )
  {
    NumberOfBytesTransferred = 0;
    if ( !GetOverlappedResult(*(this + 17), &Overlapped, &NumberOfBytesTransferred, true) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x243,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
        v3);
  }
  Details::CloseOverlapped(&Overlapped);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v5);
}

// ==================== 0x18009de20: GuestStateBlockStorage::GetBlockCount(void) ====================
unsigned __int64 __fastcall GuestStateBlockStorage::GetBlockCount(GuestStateBlockStorage *this)
{
  return *((_QWORD *)this + 21);
}

// ==================== 0x18009de30: GuestStateBlockStorage::GetBlockSize(void) ====================
__int64 __fastcall GuestStateBlockStorage::GetBlockSize(GuestStateBlockStorage *this)
{
  return *((unsigned int *)this + 40);
}

// ==================== 0x18009de40: GuestStateBlockStorage::GetHandle(void) ====================
void *__fastcall GuestStateBlockStorage::GetHandle(GuestStateBlockStorage *this)
{
  return *((void **)this + 17);
}

// ==================== 0x18009de50: GuestStateBlockStorage::GetPhysicalBlockSize(void) ====================
__int64 __fastcall GuestStateBlockStorage::GetPhysicalBlockSize(GuestStateBlockStorage *this)
{
  return *((unsigned int *)this + 41);
}

// ==================== 0x18009de60: GuestStateBlockStorage::IsMounted(void) ====================
bool __fastcall GuestStateBlockStorage::IsMounted(GuestStateBlockStorage *this)
{
  return (unsigned __int64)(*((_QWORD *)this + 16) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
}

// ==================== 0x18009de80: GuestStateBlockStorage::IsOpen(void) ====================
bool __fastcall GuestStateBlockStorage::IsOpen(GuestStateBlockStorage *this)
{
  return *((_QWORD *)this + 3) != 0;
}

// ==================== 0x18009de90: GuestStateBlockStorage::Mount(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateBlockStorage::Mount(GuestStateBlockStorage *this)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v2; // r15
  HANDLE FileW; // rbx
  const char *v4; // r9
  const unsigned __int16 *v5; // rax
  unsigned int v6; // r8d
  const char *v7; // r9
  const char *v8; // rdi
  int v9; // eax
  const char *v10; // rbx
  int v11; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  const _GUID *dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  const struct _ADAPTER_STORAGE_SETTINGS *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  unsigned int dwFlagsAndAttributesa; // [rsp+28h] [rbp-D8h]
  const _GUID *hTemplateFile; // [rsp+30h] [rbp-D0h]
  _BYTE v17[96]; // [rsp+40h] [rbp-C0h] BYREF
  _SCSI_ADDRESS v18; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v19; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v20[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v2 = (GuestStateBlockStorage *)((char *)this + 128);
  if ( (unsigned __int64)(*((_QWORD *)this + 16) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)0x8007139FLL,
      dwCreationDisposition);
  FileW = CreateFileW(L"\\\\.\\STORVSP\\ADAPTER", 0xE0000000, 7u, nullptr, 1u, 0x100000u, nullptr);
  v19 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v4);
  memset_0(v17, 0, 0x58u);
  Vml::VmGuid::ToStringInternal((const _GUID *)this + 7, v20);
  v20[36] = 0;
  v5 = std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 80));
  if ( (unsigned int)AssignAddress(FileW, (struct _ADAPTER_ADDRESS *)v17, v6, v5, v20, dwFlagsAndAttributes) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v7);
  v18 = 0;
  v8 = (const char *)std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
  v9 = MountDevice(
         *((void **)this + 17),
         FileW,
         &v18,
         *((_BYTE *)this + 72) & 1,
         dwCreationDispositiona,
         dwFlagsAndAttributesa,
         hTemplateFile);
  wil::details::in1diag3::Throw_GetLastErrorIfMsg(
    retaddr,
    (void *)0xAD,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
    (const char *)(v9 == 0),
    (bool)"Failed to mount file\"%ws\"",
    v8);
  v10 = (const char *)std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
  v11 = ValidateMount(*((void **)this + 17));
  wil::details::in1diag3::Throw_GetLastErrorIfMsg(
    retaddr,
    (void *)0xAF,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
    (const char *)(v11 == 0),
    (bool)"Failed to validate mount of file\"%ws\"",
    v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    v2,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&v19);
  *((_DWORD *)this + 36) = v18.Length;
  *((_BYTE *)this + 151) = v18.Lun;
  *((_BYTE *)this + 149) = v18.PathId;
  *((_BYTE *)this + 150) = v18.TargetId;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v19);
}

// ==================== 0x18009e0e0: GuestStateBlockStorage::Open(ushort const *,GuestStateOpenFlags,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
bool __fastcall GuestStateBlockStorage::Open(
        GuestStateBlockStorage *this,
        char *a2,
        signed int a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  signed int LastError; // ebx
  wil::details::static_lazy<GuestStateFileTraceProvider> *v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  char v15; // dl
  bool result; // al
  const unsigned __int16 *v17; // rax
  int v18; // r8d
  CreateStorageDeviceFlags v19; // r9d
  unsigned int v20; // edx
  void *v21; // rbx
  _OVERLAPPED *v22; // r8
  const char *v23; // r9
  const char *v24; // r9
  const char *v25; // rax
  unsigned int *nInBufferSize; // [rsp+20h] [rbp-B8h]
  const _GUID *v27; // [rsp+38h] [rbp-A0h]
  unsigned int *v28; // [rsp+38h] [rbp-A0h]
  __int64 v29; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 *v30; // [rsp+48h] [rbp-90h] BYREF
  GuestStateBlockStorage *v31; // [rsp+50h] [rbp-88h]
  void *v32; // [rsp+58h] [rbp-80h] BYREF
  _OWORD v33[2]; // [rsp+60h] [rbp-78h] BYREF
  _GUID v34; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v31 = this;
  v33[0] = 0;
  v33[1] = _xmm;
  LOWORD(v33[0]) = 0;
  try
  {
    if ( (unsigned int)ValidateFile(
                         (const unsigned __int16 *)a2,
                         (unsigned int)a2,
                         a3,
                         a4,
                         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33) != 0 )
    {
      Vml::VmGuid::Assign((Vml::VmGuid *)&v34, a5);
      v17 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
      v21 = CreateDeviceVHDEx(
              v17,
              ((unsigned __int8)!(a3 & 1) << 8) + 3,
              v18,
              v19,
              &v34,
              "GuestStateBlockStorage::Open",
              0x5Au,
              v27);
      v32 = v21;
      if ( (((unsigned __int64)v21 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v25 = (const char *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
        wil::details::in1diag3::Throw_GetLastErrorMsg(
          retaddr,
          (void *)0x5E,
          (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
          "Failed to open file \"%ws\"",
          v25);
      }
      if ( (a3 & 1) == 0 && (unsigned int)SyncDeviceIoControl(v21, 0x248260u, v22, nullptr, 0, nullptr, 0, v28) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x63,
          (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
          v23);
      if ( GetDeviceInformation(v21, v20, (char *)this + 152, (unsigned int)v23, nInBufferSize) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x6B,
          (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
          v24);
      *((_QWORD *)this + 21) = *((_QWORD *)this + 19) / (unsigned __int64)*((unsigned int *)this + 40);
      if ( a4 != nullptr )
        std::wstring::assign((GuestStateBlockStorage *)((char *)this + 80), a4);
      *((_GUID *)this + 7) = v34;
      std::wstring::operator=(
        (GuestStateBlockStorage *)((char *)this + 8),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
      std::wstring::assign((GuestStateBlockStorage *)((char *)this + 40), (const unsigned __int16 *const)a2);
      *((_DWORD *)this + 18) = a3 & 0x7FFFFFFF;
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (GuestStateBlockStorage *)((char *)this + 136),
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&v32);
      if ( a3 >= 0 )
        GuestStateBlockStorage::Mount(this);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v32);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
      result = true;
    }
    else
    {
      LastError = GetLastError();
      v11 = GuestStateFileTraceProvider::Provider(v10);
      if ( *(_DWORD *)v11 > 5u && (unsigned __int8)tlgKeywordOn(v11, 0x400000000000LL) != 0 )
      {
        v29 = 0x1000000;
        LODWORD(v32) = LastError;
        v30 = a5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v12,
          &unk_1800E9C2B,
          v13,
          v14,
          (const struct _tlgWrapSz<unsigned short> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v32,
          (const struct _tlgWrapperByVal<8> *)&v29);
      }
      v15 = LastError != 2;
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x4E,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
        (const char *)(unsigned int)LastError,
        v15,
        (bool)"Validation failed for file \"%ws\"",
        a2);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
      result = false;
    }
  }
  catch ( ... )
  {
    GuestStateBlockStorage::Close(v31);
    throw;
  }
  return result;
}

// ==================== 0x18009e5e0: GuestStateBlockStorage::ReadBlocks(void *,ulong,unsigned __int64,ulong,ulong *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall GuestStateBlockStorage::ReadBlocks(
        HANDLE *this,
        void *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  const char *v9; // r9
  signed int LastError; // eax
  unsigned __int64 v11; // r9
  const char *v12; // r9
  int v13; // [rsp+20h] [rbp-60h]
  unsigned int v14; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-3Ch] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+48h] [rbp-38h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v15 = 0;
  v14 = 0;
  GuestStateBlockStorage::PrepareForIo((__int64)this, (__int64)&Overlapped, a3, a4, a5, a6 != nullptr, &v15, &v14);
  if ( (unsigned int)VspServerRead(*(this + 17), (struct VSP_SCSI_ADDRESS *)(this + 18), a2, v15, a4, v14, &Overlapped) != 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v9);
  LastError = GetLastError();
  if ( LastError > 0 )
    v11 = (unsigned __int16)LastError | 0x80070000;
  else
    v11 = (unsigned int)LastError;
  if ( LastError != 997 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D0,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      (const char *)v11,
      v13);
  NumberOfBytesTransferred = 0;
  if ( !GetOverlappedResult(*(this + 17), &Overlapped, &NumberOfBytesTransferred, true) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v12);
  if ( a6 != nullptr )
    *a6 = NumberOfBytesTransferred / *((_DWORD *)this + 40);
  Details::CloseOverlapped(&Overlapped);
}

// ==================== 0x18009e760: GuestStateBlockStorage::Reopen(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateBlockStorage::Reopen(GuestStateBlockStorage *this)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v2; // r15
  int v3; // r14d
  const unsigned __int16 *v4; // rax
  CreateStorageDeviceFlags v5; // r9d
  void *DeviceVHDEx; // rbx
  _OVERLAPPED *v7; // r8
  const char *v8; // r9
  const char *v9; // rdi
  int v10; // eax
  const char *v11; // rdi
  int v12; // eax
  const char *v13; // rax
  const _GUID *nInBufferSize; // [rsp+20h] [rbp-58h]
  unsigned int v15; // [rsp+28h] [rbp-50h]
  const _GUID *v16; // [rsp+30h] [rbp-48h]
  const _GUID *v17; // [rsp+38h] [rbp-40h]
  unsigned int *v18; // [rsp+38h] [rbp-40h]
  void *v19; // [rsp+40h] [rbp-38h] BYREF
  _SCSI_ADDRESS v20; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (GuestStateBlockStorage *)((char *)this + 136);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (GuestStateBlockStorage *)((char *)this + 136),
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v3 = *((_BYTE *)this + 72) & 1;
  v4 = std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
  DeviceVHDEx = CreateDeviceVHDEx(
                  v4,
                  ((v3 ^ 1u) << 8) + 3,
                  (int)this + 112,
                  v5,
                  (const _GUID *)this + 7,
                  "GuestStateBlockStorage::Reopen",
                  0xC5u,
                  v17);
  v19 = DeviceVHDEx;
  if ( (((unsigned __int64)DeviceVHDEx + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v13 = (const char *)std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
    wil::details::in1diag3::Throw_GetLastErrorMsg(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      "Failed to reopen file \"%ws\"",
      v13);
  }
  if ( (_BYTE)v3 == 0 && (unsigned int)SyncDeviceIoControl(DeviceVHDEx, 0x248260u, v7, nullptr, 0, nullptr, 0, v18) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xCE,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v8);
  v20 = 0;
  v9 = (const char *)std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
  v10 = MountDevice(DeviceVHDEx, *((void **)this + 16), &v20, v3, nInBufferSize, v15, v16);
  wil::details::in1diag3::Throw_GetLastErrorIfMsg(
    retaddr,
    (void *)0xD4,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
    (const char *)(v10 == 0),
    (bool)"Failed to mount file\"%ws\"",
    v9);
  v11 = (const char *)std::wstring::c_str((GuestStateBlockStorage *)((char *)this + 8));
  v12 = ValidateMount(DeviceVHDEx);
  wil::details::in1diag3::Throw_GetLastErrorIfMsg(
    retaddr,
    (void *)0xD6,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
    (const char *)(v12 == 0),
    (bool)"Failed to validate mount of file\"%ws\"",
    v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    v2,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&v19);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v19);
}

// ==================== 0x18009ea00: GuestStateBlockStorage::WriteBlocks(void const *,ulong,unsigned __int64,ulong,ulong *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall GuestStateBlockStorage::WriteBlocks(
        HANDLE *this,
        const void *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  const char *v9; // r9
  const char *v10; // r9
  unsigned __int8 v11; // [rsp+30h] [rbp-50h]
  unsigned int v12; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-3Ch] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+48h] [rbp-38h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v13 = 0;
  v12 = 0;
  GuestStateBlockStorage::PrepareForIo((__int64)this, (__int64)&Overlapped, a3, a4, a5, a6 != nullptr, &v13, &v12);
  if ( (unsigned int)VspServerWrite(
                       *(this + 17),
                       (struct VSP_SCSI_ADDRESS *)(this + 18),
                       a2,
                       v13,
                       a4,
                       v12,
                       v11,
                       &Overlapped) != 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x216,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v9);
  NumberOfBytesTransferred = 0;
  if ( !GetOverlappedResult(*(this + 17), &Overlapped, &NumberOfBytesTransferred, true) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x21B,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateblockstorage.cpp",
      v10);
  if ( a6 != nullptr )
    *a6 = NumberOfBytesTransferred / *((_DWORD *)this + 40);
  Details::CloseOverlapped(&Overlapped);
}

