// Binary: container.dll
// Group:  container/RegistryProvider.c
// Functions: 7

// ==================== 0x1800283f4: container::RegistryProvider::Cleanup(void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container::RegistryProvider::Cleanup(container::RegistryProvider *this, void *a2)
{
  char *v3; // rbx
  unsigned int v4; // r8d
  const char *v5; // r9
  __int64 v6; // [rsp+0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD BytesReturned; // [rsp+58h] [rbp+10h] BYREF
  container::RegistryProvider *InBuffer; // [rsp+60h] [rbp+18h] BYREF
  char *v10; // [rsp+68h] [rbp+20h]

  try
  {
    v3 = (char *)container::RegistryProvider::OpenRegistryDriver(this);
    v10 = v3;
    InBuffer = this;
    BytesReturned = 0;
    if ( !DeviceIoControl(v3, 0x220018u, &InBuffer, 8u, nullptr, 0, &BytesReturned, nullptr) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x3F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
        v5);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, &v6, v4, v5);
  }
}

// ==================== 0x180028ba8: container::RegistryProvider::GetVirtualRootHandle(void *,_VR_ROOT_KEY) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall container::RegistryProvider::GetVirtualRootHandle(
        container::RegistryProvider *this,
        void *a2,
        enum _VR_ROOT_KEY a3)
{
  int v3; // edi
  void *v5; // rax
  char *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdi
  container::RegistryProvider *InBuffer; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp-8h]
  int v12; // [rsp+4Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HANDLE hDevice; // [rsp+70h] [rbp+20h] BYREF
  DWORD BytesReturned; // [rsp+78h] [rbp+28h] BYREF
  __int64 OutBuffer; // [rsp+80h] [rbp+30h] BYREF

  v3 = (int)a2;
  BytesReturned = 0;
  hDevice = nullptr;
  v12 = 0;
  OutBuffer = 0;
  v5 = container::RegistryProvider::OpenRegistryDriver(this);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevice,
    v5);
  InBuffer = this;
  v11 = v3;
  v6 = (char *)hDevice;
  if ( !DeviceIoControl(hDevice, 0x22001Cu, &InBuffer, 0x10u, &OutBuffer, 8u, &BytesReturned, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x13A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      v7);
  v8 = OutBuffer;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return v8;
}

// ==================== 0x180028ca4: container::RegistryProvider::ModifyFlags(void *,ulong,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container::RegistryProvider::ModifyFlags(container::RegistryProvider *this, void *a2, int a3)
{
  int v4; // edi
  void *v6; // rax
  char *v7; // rbx
  const char *v8; // r9
  container::RegistryProvider *InBuffer; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp-10h]
  int v11; // [rsp+4Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HANDLE hDevice; // [rsp+60h] [rbp+8h] BYREF
  DWORD BytesReturned; // [rsp+68h] [rbp+10h] BYREF

  v4 = (int)a2;
  BytesReturned = 0;
  hDevice = nullptr;
  v6 = container::RegistryProvider::OpenRegistryDriver(this);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevice,
    v6);
  InBuffer = this;
  v10 = v4;
  v11 = a3;
  v7 = (char *)hDevice;
  if ( !DeviceIoControl(hDevice, 0x220010u, &InBuffer, 0x10u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x16F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      v8);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
}

// ==================== 0x180028e1c: container::RegistryProvider::OpenRegistryDriver(void) ====================
void *__fastcall container::RegistryProvider::OpenRegistryDriver(container::RegistryProvider *this)
{
  NTSTATUS v1; // eax
  int v3; // [rsp+20h] [rbp-39h]
  _QWORD v4[2]; // [rsp+60h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  void *FileHandle; // [rsp+C0h] [rbp+67h] BYREF

  FileHandle = nullptr;
  ObjectAttributes.RootDirectory = nullptr;
  memset(&ObjectAttributes.Attributes, 0, 24);
  v4[1] = L"\\Device\\VRegDriver";
  v4[0] = 2490404;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v4;
  IoStatusBlock = 0;
  v1 = NtCreateFile(&FileHandle, 0x100003u, &ObjectAttributes, &IoStatusBlock, nullptr, 0, 0, 3u, 0x10u, nullptr, 0);
  if ( v1 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x18A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      (const char *)(unsigned int)v1,
      v3);
  return FileHandle;
}

// ==================== 0x180028ee0: container::RegistryProvider::Setup(Schema::Containers::Definition::RegistryNamespace const &,void *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall container::RegistryProvider::Setup(
        container::RegistryProvider **this,
        const Schema::Containers::Definition::RegistryNamespace *a2,
        void *a3)
{
  char *v4; // rbx
  _QWORD *v5; // rax
  const struct Schema::Containers::Definition::RegistrySymlink *v6; // rdx
  const char *v7; // r9
  container::RegistryProvider *v8; // r14
  container::RegistryProvider *i; // rsi
  container::RegistryProvider *v10; // r14
  container::RegistryProvider *j; // rsi
  container::RegistryProvider *v12; // rsi
  container::RegistryProvider *k; // rdi
  std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *lpOutBuffer; // [rsp+20h] [rbp-50h]
  __m128i v15; // [rsp+48h] [rbp-28h] BYREF
  struct Schema::Containers::Definition::RegistryHiveStack **v16; // [rsp+58h] [rbp-18h]
  char v17; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct Schema::Containers::Definition::RegistryHiveStack *v19; // [rsp+A8h] [rbp+38h] BYREF
  DWORD BytesReturned; // [rsp+B0h] [rbp+40h] BYREF
  struct Schema::Containers::Definition::RegistryHiveStack *InBuffer; // [rsp+B8h] [rbp+48h] BYREF

  v19 = a2;
  v4 = (char *)container::RegistryProvider::OpenRegistryDriver((container::RegistryProvider *)this);
  v15 = 0;
  v5 = operator new(0x60u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  v15.m128i_i64[0] = (__int64)v5;
  BytesReturned = 0;
  InBuffer = v19;
  if ( !DeviceIoControl(v4, 0x220004u, &InBuffer, 8u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x152,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      v7);
  v16 = &v19;
  v17 = 1;
  v8 = *(this + 7);
  for ( i = *(this + 6); i != v8; i = (container::RegistryProvider *)((char *)i + 104) )
    container::RegistryProvider::SetupHivestack(i, v19, v4, &v15, lpOutBuffer);
  v10 = *(this + 4);
  for ( j = *(this + 3); j != v10; j = (container::RegistryProvider *)((char *)j + 104) )
    container::RegistryProvider::SetupRedirectionNode(j, v19, v4, &v15, lpOutBuffer);
  v12 = *(this + 1);
  for ( k = *this; k != v12; k = (container::RegistryProvider *)((char *)k + 64) )
    container::RegistryProvider::SetupSymlink(k, v6);
  std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)&v15);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
}

// ==================== 0x1800296ec: container::RegistryProvider::SetupMakeKey(Schema::Containers::Definition::RegistryMakeKey const &,void *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall container::RegistryProvider::SetupMakeKey(
        container::RegistryProvider *this,
        const struct Schema::Containers::Definition::RegistryMakeKey *a2,
        void *a3)
{
  void *v5; // rbx
  void *v6; // rax
  char *v7; // rbx
  windows_wrappers::SecurityDescriptor *v8; // r8
  ULONG CreateOptions; // edi
  NTSTATUS v10; // r9d
  HANDLE v11; // rdi
  unsigned __int64 v12; // rdx
  container::RegistryProvider *v13; // r12
  container::RegistryProvider *v14; // r15
  const struct Schema::Containers::Definition::RegistryMakeKey *v15; // rdi
  char v16; // al
  void *v17; // r8
  const WCHAR **v18; // r15
  char *v19; // rsi
  HANDLE *p_hObject; // r13
  unsigned __int64 v21; // r12
  char *v22; // rcx
  unsigned __int64 v23; // rcx
  __int64 v24; // r9
  const WCHAR *v25; // rdx
  NTSTATUS v26; // eax
  const char *v27; // rax
  const char *v28; // r9
  int Class; // [rsp+28h] [rbp-99h]
  const char *Disposition; // [rsp+38h] [rbp-89h]
  HANDLE hObject; // [rsp+48h] [rbp-79h] BYREF
  ULONG Type; // [rsp+50h] [rbp-71h]
  void *v33; // [rsp+58h] [rbp-69h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-61h] BYREF
  const WCHAR **v35; // [rsp+68h] [rbp-59h]
  struct _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-51h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-39h] BYREF
  char v38[32]; // [rsp+C8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  KeyHandle = nullptr;
  v5 = nullptr;
  v33 = nullptr;
  if ( *((_QWORD *)this + 6) != 0 )
  {
    hObject = nullptr;
    v6 = container::Registry::OpenKey((container::RegistryProvider *)((char *)this + 32), 0x1020019u, (unsigned int)a3);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      v6);
    v7 = (char *)hObject;
    windows_wrappers::GetSecurityDescriptor(hObject, &v33, v8);
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    v5 = v33;
  }
  CreateOptions = *((_BYTE *)this + 112) != 0;
  hObject = nullptr;
  windows_wrappers::ObjectAttributes::ObjectAttributes(
    (windows_wrappers::ObjectAttributes *)&ObjectAttributes,
    this,
    0x40u,
    a2,
    v5);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  v10 = NtCreateKey(&hObject, 0xF003Fu, &ObjectAttributes, 0, nullptr, CreateOptions, nullptr);
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != -1073741771 )
  {
    v27 = (const char *)std::wstring::c_str(this);
    wil::details::in1diag3::Throw_NtStatusMsg(
      retaddr,
      (void *)0x39A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      v28,
      (int)"CreateKey(%ws) failed",
      v27);
  }
  v11 = hObject;
  hObject = nullptr;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&KeyHandle,
    v11);
  v13 = *((container::RegistryProvider **)this + 9);
  v14 = *((container::RegistryProvider **)this + 8);
  v15 = (const struct Schema::Containers::Definition::RegistryMakeKey *)KeyHandle;
  while ( v14 != v13 )
  {
    if ( *((_BYTE *)this + 112) == 0 || (v16 = 1, *((_BYTE *)v14 + 112) != 0) )
      v16 = 0;
    LOBYTE(Class) = v16;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x284,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      (const char *)0x80070057LL,
      Class,
      (bool)"Invalid registry definition. Cannot create a stable key underneath a volatile one.",
      Disposition);
    container::RegistryProvider::SetupMakeKey(v14, v15, v17);
    v14 = (container::RegistryProvider *)((char *)v14 + 120);
  }
  v18 = *((const WCHAR ***)this + 11);
  v35 = *((const WCHAR ***)this + 12);
  if ( v18 != v35 )
  {
    v19 = (char *)v18 + 76;
    do
    {
      LODWORD(hObject) = 0;
      if ( v19[68] != 0 )
      {
        p_hObject = *(HANDLE **)(v19 + 44);
        Type = 3;
        v21 = *(_QWORD *)(v19 + 52) - (_QWORD)p_hObject;
        if ( v21 > 0xFFFFFFFF )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x2A0,
            (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
            (const char *)0x80070216LL,
            Class);
      }
      else if ( *v19 != 0 )
      {
        LODWORD(hObject) = *((_DWORD *)v19 - 1);
        p_hObject = &hObject;
        LODWORD(v21) = 4;
        Type = 4;
      }
      else
      {
        if ( *(v19 - 12) != 0 )
        {
          v22 = v19 - 44;
          Type = 7;
        }
        else
        {
          if ( v19[36] == 0 )
            __fastfail(5u);
          v22 = v19 + 4;
          Type = 1;
        }
        p_hObject = (HANDLE *)v22;
        if ( *((_QWORD *)v22 + 3) > 7u )
          p_hObject = *(HANDLE **)v22;
        v23 = *((_QWORD *)v22 + 2);
        if ( v23 + 1 < v23 )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x2B6,
            (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
            v23 + 1 < v23 ? (const char *)0xC0000095LL : nullptr,
            Class);
        *(_QWORD *)&DestinationString.Length = 0;
        LODWORD(v21) = 2 * (v23 + 1);
        if ( is_mul_ok(v23 + 1, 2u) )
        {
          v24 = 0;
        }
        else
        {
          LODWORD(v21) = -1;
          v24 = 3221225621LL;
        }
        if ( (int)v24 < 0 )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x2B9,
            (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
            (const char *)v24,
            Class);
      }
      DestinationString = 0;
      v25 = (const WCHAR *)v18;
      if ( *(_QWORD *)(v19 - 52) > 7u )
        v25 = *v18;
      RtlInitUnicodeString(&DestinationString, v25);
      v26 = NtSetValueKey(v15, &DestinationString, 0, Type, p_hObject, v21);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_NtStatus(
          retaddr,
          (void *)0x3B3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
          (const char *)(unsigned int)v26,
          Class);
      v18 += 19;
      v19 += 152;
    }
    while ( v18 != v35 );
  }
  if ( v5 != nullptr )
    operator delete(v5, v12);
  if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v15);
}

// ==================== 0x180029e40: container::RegistryProvider::SetupSymlink(Schema::Containers::Definition::RegistrySymlink const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall container::RegistryProvider::SetupSymlink(
        container::RegistryProvider *this,
        const struct Schema::Containers::Definition::RegistrySymlink *a2)
{
  char *v3; // rbx
  char *v4; // r14
  container::RegistryProvider *v5; // rsi
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // esi
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  int Class; // [rsp+20h] [rbp-69h]
  int Classa; // [rsp+20h] [rbp-69h]
  ULONG Disposition; // [rsp+40h] [rbp-49h] BYREF
  void *KeyHandle; // [rsp+48h] [rbp-41h] BYREF
  char *v17; // [rsp+50h] [rbp-39h] BYREF
  struct _UNICODE_STRING v18; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v19[32]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  Disposition = 0;
  KeyHandle = nullptr;
  v3 = (char *)this + 32;
  v4 = (char *)this + 32;
  if ( *((_QWORD *)this + 7) > 7u )
    v4 = *(char **)v3;
  v5 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v5 = *(container::RegistryProvider **)this;
  v6 = ContainerProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v17 = v4;
    *(_QWORD *)&v18.Length = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v6,
      &unk_18003B1B3,
      v7,
      v8,
      (const struct _tlgWrapSz<unsigned short> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v17);
  }
  v9 = 0;
  while ( 1 )
  {
    windows_wrappers::ObjectAttributes::ObjectAttributes(
      (windows_wrappers::ObjectAttributes *)&v18.Buffer,
      this,
      0x40u,
      nullptr,
      nullptr);
    v10 = NtCreateKey(&KeyHandle, 0x10022u, (POBJECT_ATTRIBUTES)&v18.Buffer, 0, nullptr, 3u, &Disposition);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
        (const char *)(unsigned int)v10,
        Class);
    if ( Disposition == 1 )
      break;
    v11 = NtDeleteKey(KeyHandle);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x35F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
        (const char *)(unsigned int)v11,
        Class);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&KeyHandle,
      nullptr);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    if ( ++v9 >= 2 )
      goto LABEL_14;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
LABEL_14:
  if ( Disposition != 1 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x369,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      (const char *)0x8007054FLL,
      Class);
  if ( *((_QWORD *)v3 + 3) > 7u )
    v3 = *(char **)v3;
  v12 = NtSetValueKey(KeyHandle, (PUNICODE_STRING)&ValueName, 0, 6u, v3, 2 * *((_DWORD *)this + 12));
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\registry_provider.cpp",
      (const char *)(unsigned int)v12,
      Classa);
  if ( (char *)KeyHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(KeyHandle);
}

