// Binary: vmchipset.dll
// Group:  GuestStateAccess.c
// Functions: 28

// ==================== 0x18001c7c0: GuestStateAccess::SetDeviceState(_GUID const &,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GuestStateAccess::SetDeviceState(
        GuestStateAccess *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const char *a4)
{
  __int64 result; // rax
  char v8; // bl
  __int64 v9; // rbx
  _QWORD *v10; // rax
  int v11; // edx
  const char *v12; // r9
  const char *v13; // r9
  _BYTE v14[32]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v16[24]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v17; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v18[16]; // [rsp+A0h] [rbp-68h] BYREF
  char v20; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) == 0 )
    return 2147947423LL;
  v8 = 1;
  if ( ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 168LL))(*((_QWORD *)this + 3)) & 1) != 0 )
    return 2147947423LL;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateAccess *)((char *)this + 8));
  v20 = 1;
  try
  {
    while ( v8 != 0 )
    {
      GuestStateAccess::UpdateGuestStateWithLockHeld((GuestStateAccess *)((char *)this - 32));
      Config::Devices::GuestState::RuntimeState::RuntimeState(
        (Config::Devices::GuestState::RuntimeState *)&v17,
        (GuestStateAccess *)((char *)this + 32));
      v9 = *(_QWORD *)std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Try_emplace<_GUID const &,>((struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v18);
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
        a3);
      v10 = (_QWORD *)std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Try_emplace<std::wstring,>((struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *>> *)(v9 + 72));
      LOBYTE(v9) = *(_BYTE *)Marshal::FromJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>,>(
                               v15,
                               a4,
                               *v10 + 64LL);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v16);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
      if ( (_BYTE)v9 == 0 )
      {
        v13 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070057LL, v11);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x21A,
          (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
          v13,
          (int)"Failed to marshal guest state! State: %ws",
          a4);
      }
      (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3) + 112LL))(*((_QWORD *)this + 3), &v17);
      *((_QWORD *)this + 4) = v17;
      std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::operator=(
        (GuestStateAccess *)((char *)this + 40),
        (std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v18);
      *((_DWORD *)this + 14) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 96LL))(*((_QWORD *)this + 3));
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v18,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v18);
      v8 = 0;
      v20 = 0;
    }
    *((_DWORD *)this + 4) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x225,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v12);
  }
  return result;
}

// ==================== 0x1800231b0: GuestStateAccess::GetUpdateSequence(ulong *) ====================
__int64 __fastcall GuestStateAccess::GetUpdateSequence(GuestStateAccess *this, unsigned int *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x22F,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        (const char *)0x80004003LL,
        v6);
    *a2 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) != 0 )
      *a2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 96LL))(*((_QWORD *)this + 3));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x239,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x1800249c4: GuestStateAccess::UpdateGuestStateWithLockHeld(void) ====================
void __fastcall GuestStateAccess::UpdateGuestStateWithLockHeld(GuestStateAccess *this)
{
  if ( GuestStateAccess::GuestStateChanged(this) )
    GuestStateAccess::LoadGuestState(this);
}

// ==================== 0x1800249ec: GuestStateAccess::GuestStateChanged(void) ====================
bool __fastcall GuestStateAccess::GuestStateChanged(GuestStateAccess *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 96LL))(*((_QWORD *)this + 7)) != *((_DWORD *)this + 22);
}

// ==================== 0x180094534: GuestStateAccess::GuestStateAccess(Vml::VmReferencePtr<IGuestStateFile,Vml::VmUserReferenceTraits> &&) ====================
// Hidden C++ exception states: #wind=3
GuestStateAccess *__fastcall GuestStateAccess::GuestStateAccess(
        GuestStateAccess *this,
        struct Vml::VmReferencePtr<class IGuestStateFile, class Vml::VmUserReferenceTraits> *a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rax

  *((_QWORD *)this + 1) = &GuestStateAccess::`vbtable';
  Vml::VmSharableObject::VmSharableObject((GuestStateAccess *)((char *)this + 96));
  Vml::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>::VmComObjectBase<GuestStateAccess,Vml::VmComMultiInstanceObject<GuestStateAccess>,0>(this);
  *(_QWORD *)this = &GuestStateAccess::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &GuestStateAccess::`vftable'{for `IVmGuestStateAccessFile'};
  *((_QWORD *)this + 4) = &GuestStateAccess::`vftable'{for `IVmGuestStateAccess'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &GuestStateAccess::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmSlimReaderWriterLock::VmSlimReaderWriterLock((GuestStateAccess *)((char *)this + 40), v4);
  v5 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)this + 7) = v5;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>((GuestStateAccess *)((char *)this + 72));
  *((_DWORD *)this + 22) = 0;
  return this;
}

// ==================== 0x180094680: GuestStateAccess::~GuestStateAccess(void) ====================
void __fastcall GuestStateAccess::~GuestStateAccess(GuestStateAccess *this)
{
  *(_QWORD *)this = &GuestStateAccess::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &GuestStateAccess::`vftable'{for `IVmGuestStateAccessFile'};
  *((_QWORD *)this + 4) = &GuestStateAccess::`vftable'{for `IVmGuestStateAccess'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &GuestStateAccess::`vftable'{for `Vml::VmSharableObject'};
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
    (GuestStateAccess *)((char *)this + 72),
    (GuestStateAccess *)((char *)this + 72));
  Vml::VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>::~VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>((GuestStateAccess *)((char *)this + 56));
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((GuestStateAccess *)((char *)this + 24));
}

// ==================== 0x180094770: [thunk]:GuestStateAccess::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall GuestStateAccess::AddRef(__int64 a1)
{
  return BatteryDevice::AddRef((BatteryDevice *)(a1 - 8));
}

// ==================== 0x180094780: GuestStateAccess::BreakMirrorFileTo(void) ====================
__int64 __fastcall GuestStateAccess::BreakMirrorFileTo(GuestStateAccess *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 3);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 136LL))(v1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B6,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x1800947b0: GuestStateAccess::CancelMirrorFileTo(void) ====================
__int64 __fastcall GuestStateAccess::CancelMirrorFileTo(GuestStateAccess *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 3);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C2,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x1800947e0: GuestStateAccess::Close(void) ====================
void __fastcall GuestStateAccess::Close(GuestStateAccess *this)
{
  _BYTE v2[32]; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
  std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>((std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v2);
  *((_QWORD *)this + 5) = 0;
  std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::operator=(
    (GuestStateAccess *)((char *)this + 48),
    (std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v2,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v2);
}

// ==================== 0x180094840: GuestStateAccess::GetDeviceInfo(_GUID const &,_GUID *,uint *) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall GuestStateAccess::GetDeviceInfo(
        GuestStateAccess *this,
        const _GUID *a2,
        __m128i *a3,
        unsigned int *a4)
{
  char v8; // di
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0;
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x162,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
      (const char *)0x80004003LL,
      v11);
  if ( a4 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x163,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
      (const char *)0x80004003LL,
      v11);
  *a3 = (__m128i)0LL;
  *a4 = 0xFFFFFFFF;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) == 0 )
    return 2147947423LL;
  GuestStateAccess::UpdateGuestState((GuestStateAccess *)((char *)this - 32));
  AcquireSRWLockShared((PSRWLOCK)this + 1);
  v11 = 0;
  std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>,0>>::find(
    (char *)this + 40,
    &v11,
    a2);
  v10 = v11;
  if ( v11 != *((_QWORD *)this + 5) )
  {
    v8 = 1;
    *a3 = *(__m128i *)(v11 + 56);
    *a4 = *(_DWORD *)(v10 + 52) | (*(_DWORD *)(v10 + 48) << 8);
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 1);
  return v8 == 0 ? 0x80070490 : 0;
}

// ==================== 0x180094970: GuestStateAccess::GetDeviceState(_GUID const &,ushort const *,ushort * *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall GuestStateAccess::GetDeviceState(
        GuestStateAccess *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  char v8; // di
  char v9; // al
  __int64 v10; // rax
  _QWORD *v11; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  const OLECHAR *v13; // rcx
  unsigned __int16 *v14; // rax
  int v15[8]; // [rsp+20h] [rbp-78h] BYREF
  const unsigned __int16 *v16; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-50h] BYREF
  char v18; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a3;
  if ( a4 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CB,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
      (const char *)0x80004003LL,
      v15[0]);
  *a4 = nullptr;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) == 0 )
    return 2147947423LL;
  if ( ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 168LL))(*((_QWORD *)this + 3)) & 1) != 0 )
    return 2147947423LL;
  GuestStateAccess::UpdateGuestState((GuestStateAccess *)((char *)this - 32));
  v8 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 1);
  v17[1] = (char *)this + 8;
  v9 = 1;
  v18 = 1;
  while ( v9 != 0 )
  {
    v17[0] = 0;
    std::_Tree<std::_Tmap_traits<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>,0>>::find(
      (char *)this + 40,
      v17,
      a2);
    v10 = v17[0];
    if ( v17[0] != *((_QWORD *)this + 5) )
    {
      v17[0] = 0;
      v11 = (_QWORD *)(v10 + 72);
      std::map<std::wstring,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::find<unsigned short const *,std::less<void>,0>(
        v10 + 72,
        v17,
        &v16);
      if ( v17[0] != *v11 )
      {
        v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> &,>(v15, v17[0] + 64LL);
        v13 = std::wstring::c_str(v12);
        v14 = nullptr;
        if ( v13 != nullptr )
        {
          v14 = SysAllocString(v13);
          if ( v14 == nullptr )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x254,
              (unsigned int)"onecore\\vm\\common\\vml\\VmBstr.h",
              (const char *)0x8007000ELL,
              v15[0]);
        }
        v17[0] = 0;
        *a4 = v14;
        Vml::VmBstr::~VmBstr((Vml::VmBstr *)v17);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
        v8 = 1;
      }
    }
    v9 = 0;
    v18 = 0;
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 1);
  return v8 == 0 ? 0x80070490 : 0;
}

// ==================== 0x180094b50: GuestStateAccess::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GuestStateAccess::InnerQueryInterface(GuestStateAccess *this, const _GUID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x44D9796674728B00LL;
    if ( a2->Data1 == 0x74728B00u && a2->Data2 == 0x7966u && a2->Data3 == 0x44D9u )
      v5 = *(_QWORD *)a2->Data4 + 0x492919E38A718D68LL;
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)&a2->Data1 - 0x49660B7996DDF97ALL;
      if ( a2->Data1 == 0x96DDF97A && a2->Data2 == 0xB79u && a2->Data3 == 0x4966u )
        v7 = *(_QWORD *)a2->Data4 - 0x2E6E760D0F74568BLL;
      if ( v7 != 0 )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v6 = (unsigned __int64)this + 32;
    }
    else
    {
      v6 = (unsigned __int64)this + 24;
    }
    this = (GuestStateAccess *)(v6 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(GuestStateAccess *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180094c00: GuestStateAccess::Load(ISequentialStream *) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GuestStateAccess::Load(GuestStateAccess *this, ISequentialStream *a2)
{
  unsigned __int16 v4; // r8
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  char v8; // si
  const unsigned __int16 *v9; // rax
  __int64 (__fastcall *v10)(ISequentialStream *, const unsigned __int16 *, __int64, unsigned int *); // r10
  int v11; // eax
  int v12; // [rsp+20h] [rbp-B8h]
  _BYTE v13[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp-68h] BYREF
  __m128i v18; // [rsp+80h] [rbp-58h] BYREF
  __int128 v19; // [rsp+90h] [rbp-48h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-38h]
  __int64 v21; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) == 0 )
    return 2147947423LL;
  v6 = 0;
  v19 = 0;
  v7 = 0;
  v20 = 0;
  v21 = 7;
  LOWORD(v19) = 0;
  v8 = 1;
  while ( 1 )
  {
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
      v7 + 0x10000,
      v4);
    v15 = 0;
    v9 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
    v11 = v10(a2, &v9[v6], 0x10000, &v15);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x274,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        (const char *)(unsigned int)v11,
        v12);
    if ( (v15 & 1) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x277,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        (const char *)0x8007000DLL,
        v12);
    v6 += (unsigned __int64)v15 >> 1;
    if ( v15 != 0x10000 )
      break;
    v7 = v20;
  }
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
    v6,
    v4);
  v16 = 0;
  std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>((std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v17);
  v18 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)&v19);
  if ( *(_BYTE *)Marshal::FromJson<Config::Devices::GuestState::RuntimeState,>(v13, &v18, &v16) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x286,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
      (const char *)0x8007000DLL,
      v12);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v14);
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateAccess *)((char *)this + 8));
  v18.m128i_i64[0] = (__int64)this + 8;
  v18.m128i_i8[8] = 1;
  while ( v8 != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3) + 112LL))(*((_QWORD *)this + 3), &v16);
    *((_DWORD *)this + 14) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 96LL))(*((_QWORD *)this + 3));
    *((_QWORD *)this + 4) = v16;
    std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::operator=(
      (GuestStateAccess *)((char *)this + 40),
      (std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v17);
    v8 = 0;
    v18.m128i_i8[8] = 0;
  }
  *((_DWORD *)this + 4) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v17,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  return 0;
}

// ==================== 0x180094e88: GuestStateAccess::LoadGuestState(void) ====================
void __fastcall GuestStateAccess::LoadGuestState(GuestStateAccess *this)
{
  int v2; // eax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 96LL))(*((_QWORD *)this + 7));
  v3 = *((_QWORD *)this + 7);
  *((_DWORD *)this + 22) = v2;
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 104LL))(v3, v5);
  *((_QWORD *)this + 8) = *v4;
  std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::operator=(
    (GuestStateAccess *)((char *)this + 72),
    (std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)(v4 + 1));
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v6,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v6);
}

// ==================== 0x180094ef0: GuestStateAccess::MakeTransient(void) ====================
void __fastcall GuestStateAccess::MakeTransient(GuestStateAccess *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4));
  GuestStateAccess::LoadGuestState((GuestStateAccess *)((char *)this - 24));
}

// ==================== 0x180094f20: GuestStateAccess::MirrorFileTo(ushort const *,int) ====================
__int64 __fastcall GuestStateAccess::MirrorFileTo(GuestStateAccess *this, const unsigned __int16 *a2)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 3);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 128LL))(v2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AA,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180094f60: GuestStateAccess::Open(ushort const *,ushort const *,ushort const *) ====================
__int64 __fastcall GuestStateAccess::Open(
        GuestStateAccess *this,
        const char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v6; // edx
  const char *v7; // r9
  __int64 result; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( (***((unsigned __int8 (__fastcall ****)(_QWORD, const char *, _QWORD, const unsigned __int16 *, const unsigned __int16 *))this
            + 4))(
           *((_QWORD *)this + 4),
           a2,
           0,
           a3,
           a4) == 0 )
    {
      v9 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070002LL, v6);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        v9,
        (int)"The guest state file \"%ws\" is missing!",
        a2);
    }
    GuestStateAccess::LoadGuestState((GuestStateAccess *)((char *)this - 24));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEC,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x180094ff0: GuestStateAccess::OpenRaw(ushort const *,ushort const *,ushort const *,void * *) ====================
__int64 __fastcall GuestStateAccess::OpenRaw(
        GuestStateAccess *this,
        const char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        void **a5)
{
  int v7; // edx
  const char *v8; // r9
  __int64 result; // rax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( (***((unsigned __int8 (__fastcall ****)(_QWORD, const char *, _QWORD, const unsigned __int16 *, const unsigned __int16 *))this
            + 4))(
           *((_QWORD *)this + 4),
           a2,
           0,
           a3,
           a4) == 0 )
    {
      v10 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070002LL, v7);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x10A,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        v10,
        (int)"The guest state file \"%ws\" is missing!",
        a2);
    }
    *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 160LL))(*((_QWORD *)this + 4));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x111,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x180095090: GuestStateAccess::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GuestStateAccess::QueryInterface(GuestStateAccess *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  GuestStateAccess *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (GuestStateAccess *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return GuestStateAccess::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x1800950c0: [thunk]:GuestStateAccess::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall GuestStateAccess::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return GuestStateAccess::QueryInterface((GuestStateAccess *)(a1 - 8), a2, a3);
}

// ==================== 0x1800950d0: [thunk]:GuestStateAccess::Release`adjustor{8}' (void) ====================
unsigned int __fastcall GuestStateAccess::Release(__int64 a1)
{
  return GuestStateDevice::Release((GuestStateDevice *)(a1 - 8));
}

// ==================== 0x1800950e0: GuestStateAccess::Save(ISequentialStream *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall GuestStateAccess::Save(GuestStateAccess *this, ISequentialStream *a2)
{
  unsigned int v4; // ebx
  const struct Marshal::MarshalContext *v6; // r9
  char v7; // al
  int v8; // ebx
  const unsigned __int16 *v9; // rax
  __int64 v10; // r8
  __int64 (__fastcall *v11)(ISequentialStream *, const unsigned __int16 *, __int64, _QWORD); // r10
  int v12; // eax
  int v13; // [rsp+20h] [rbp-78h]
  int v14; // [rsp+34h] [rbp-64h] BYREF
  __int128 v15; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-50h]
  __int64 v17; // [rsp+50h] [rbp-48h]
  __int128 *v18; // [rsp+58h] [rbp-40h] BYREF
  char v19; // [rsp+60h] [rbp-38h]
  char v21; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) == 0 )
    return 2147947423LL;
  GuestStateAccess::UpdateGuestState((GuestStateAccess *)((char *)this - 32));
  AcquireSRWLockShared((PSRWLOCK)this + 1);
  v7 = 1;
  v21 = 1;
  while ( v7 != 0 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 7;
    LOWORD(v15) = 0;
    v8 = v4 | 1;
    v18 = &v15;
    v19 = 0;
    Marshal::ToJsonValue<Config::Devices::GuestState::RuntimeState,>(
      (Marshal *)&v18,
      (GuestStateAccess *)((char *)this + 32),
      (const struct Config::Devices::GuestState::RuntimeState *)&v14,
      v6);
    if ( v16 > 0x7FFFFFFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x250,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        (const char *)0x80070070LL,
        v13);
    v9 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    v12 = v11(a2, v9, v10, 0);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x255,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
        (const char *)(unsigned int)v12,
        v13);
    v4 = v8 & 0xFFFFFFFE;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    v7 = 0;
    v21 = 0;
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 1);
  return 0;
}

// ==================== 0x180095290: GuestStateAccess::SetDeviceInfo(_GUID const &,_GUID const &,uint) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall GuestStateAccess::SetDeviceInfo(GuestStateAccess *this, const _GUID *a2, __m128i *a3, __int16 a4)
{
  char v8; // al
  struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-58h] BYREF
  char v14; // [rsp+58h] [rbp-40h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3)) == 0 )
    return 2147947423LL;
  Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateAccess *)((char *)this + 8));
  v8 = 1;
  v14 = 1;
  while ( v8 != 0 )
  {
    GuestStateAccess::UpdateGuestStateWithLockHeld((GuestStateAccess *)((char *)this - 32));
    Config::Devices::GuestState::RuntimeState::RuntimeState(
      (Config::Devices::GuestState::RuntimeState *)&v11,
      (GuestStateAccess *)((char *)this + 32),
      v9);
    v10 = *(_QWORD *)std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Try_emplace<_GUID const &,>((struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v12);
    *(__m128i *)(v10 + 56) = *a3;
    *(_DWORD *)(v10 + 48) = HIBYTE(a4);
    *(_DWORD *)(v10 + 52) = (unsigned __int8)a4;
    (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3) + 112LL))(*((_QWORD *)this + 3), &v11);
    *((_QWORD *)this + 4) = v11;
    std::map<_GUID,Config::Devices::GuestState::Device,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::operator=(
      (GuestStateAccess *)((char *)this + 40),
      (std::map<_GUID, Config::Devices::GuestState::Device, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v12);
    *((_DWORD *)this + 14) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 96LL))(*((_QWORD *)this + 3));
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Config::Devices::GuestState::Device>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,Config::Devices::GuestState::Device>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_GUID const, Config::Devices::GuestState::Device>>> *)v12,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, Config::Devices::GuestState::Device>, void *>> *)v12);
    v8 = 0;
    v14 = 0;
  }
  *((_DWORD *)this + 4) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
  return 0;
}

// ==================== 0x1800953e0: GuestStateAccess::Store(ushort const *,ushort const *,ushort const *) ====================
__int64 __fastcall GuestStateAccess::Store(
        GuestStateAccess *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 4);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x147,
                           (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x180095418: GuestStateAccess::UpdateGuestState(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateAccess::UpdateGuestState(GuestStateAccess *this)
{
  if ( GuestStateAccess::GuestStateChanged(this) )
  {
    Vml::VmSlimReaderWriterLock::AcquireExclusive((GuestStateAccess *)((char *)this + 40));
    GuestStateAccess::UpdateGuestStateWithLockHeld(this);
    *((_DWORD *)this + 12) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
}

// ==================== 0x1800955a0: GuestStateAccess::get_Handle(void) ====================
void *__fastcall GuestStateAccess::get_Handle(GuestStateAccess *this)
{
  return (*(void *(__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 80LL))(*((_QWORD *)this + 4));
}

// ==================== 0x1800955c0: GuestStateAccess::get_IsMirrored(int *) ====================
__int64 __fastcall GuestStateAccess::get_IsMirrored(GuestStateAccess *this, int *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 152LL))(*((_QWORD *)this + 3));
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CB,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststateaccess.cpp",
      (const char *)0x80004003LL,
      v3);
    return 2147500035LL;
  }
}

