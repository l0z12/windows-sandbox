// Binary: vmchipset.dll
// Group:  BiosUtilities.c
// Functions: 4

// ==================== 0x180086d88: BiosUtilities::CreateBiosNvramRepository(IVirtualDeviceRepository *,IVmGuestStateAccess *) ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall BiosUtilities::CreateBiosNvramRepository(
        _QWORD *a1,
        struct IVirtualDeviceRepository *a2,
        _QWORD *a3,
        int a4)
{
  struct IVirtualDeviceRepository *v5; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rsi
  __int64 *v14; // rax
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-40h]
  _QWORD *v18; // [rsp+38h] [rbp-28h] BYREF
  struct IVirtualDeviceRepository *v19; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = a2;
  v18 = a1;
  v20 = 0xFFFFFFFF;
  v19 = nullptr;
  v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v19, a2, 0, a4);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x356,
      (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
      (const char *)(unsigned int)v7,
      v17);
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(
         v5,
         512,
         2048,
         &v20);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x359,
      (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
      (const char *)(unsigned int)v8,
      v17);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v19);
  if ( v20 >= 0x600 )
  {
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x376,
        (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
        (const char *)0x8000FFFFLL,
        v17);
    v18 = a3;
    v14 = (__int64 *)std::make_unique<BiosNvramGuestStateAccess,IVmGuestStateAccess * &,0>(&v19, &v18);
    v15 = *v14;
    *v14 = 0;
    *a1 = v15;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v19);
  }
  else
  {
    v19 = nullptr;
    if ( v20 >= 0x300 )
    {
      v18 = nullptr;
      v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, struct IVirtualDeviceRepository **))(*(_QWORD *)v5 + 312LL))(
             v5,
             &v19);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x364,
          (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
          (const char *)(unsigned int)v9,
          v17);
      if ( v19 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x365,
          (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
          (const char *)0x80004003LL,
          v17);
      v11 = AutoCloseRepository::Open((AutoCloseRepository *)&v18, v19, 0, v10);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x368,
          (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
          (const char *)(unsigned int)v11,
          v17);
      v12 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, v20);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x36C,
          (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
          (const char *)(unsigned int)v12,
          v17);
      v5 = v19;
      AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v18);
    }
    v13 = operator new(0x10u);
    *v13 = &BiosNvramRepository::`vftable';
    v13[1] = v5;
    if ( v5 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v5 + 8LL))(v5);
    v18 = nullptr;
    *a1 = v13;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v18);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v19);
  }
  return a1;
}

// ==================== 0x180087ebc: BiosUtilities::IsBootEntryDigit(ushort) ====================
bool __fastcall BiosUtilities::IsBootEntryDigit(BiosUtilities *this)
{
  return (unsigned __int16)((_WORD)this - 48) <= 9u || (unsigned __int16)((_WORD)this - 65) <= 5u;
}

// ==================== 0x180089628: BiosUtilities::SetNvramBootOrder(IBiosNvramRepository *,ushort const *,ushort) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall BiosUtilities::SetNvramBootOrder(
        BiosUtilities *this,
        struct IBiosNvramRepository *a2,
        const unsigned __int16 *a3)
{
  char v3; // al
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // eax
  int v8; // [rsp+20h] [rbp-48h]
  int v9[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)v9 = 0;
  if ( (_WORD)a3 == 0 || (v3 = 1, a2 != nullptr) )
    v3 = 0;
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EE,
      (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
      (const char *)0x80070057LL,
      v8);
  v4 = *(_QWORD *)this;
  if ( (_WORD)a3 != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(BiosUtilities *, const unsigned __int16 *, GUID *, __int64))(v4 + 48))(
           this,
           L"BootOrder",
           &GlobalNameSpaceGuid,
           7);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3FB,
        (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
        (const char *)(unsigned int)v5,
        (int)v9);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(BiosUtilities *, const unsigned __int16 *, GUID *))(v4 + 56))(
           this,
           L"BootOrder",
           &GlobalNameSpaceGuid);
    ThrowIfRepositoryFailed((char *)v6);
  }
  return 0;
}

// ==================== 0x180089718: BiosUtilities::VerifyBootOrder(uint) ====================
__int64 __fastcall BiosUtilities::VerifyBootOrder(BiosUtilities *this)
{
  unsigned int v1; // r9d
  char *v2; // rdx
  __int64 i; // r8
  char v4; // al
  __int64 j; // rcx
  __int64 k; // rcx
  __int64 m; // rdx
  char v9; // [rsp+0h] [rbp-18h] BYREF
  int v10; // [rsp+1h] [rbp-17h]
  __int16 v11; // [rsp+5h] [rbp-13h]
  char v12; // [rsp+7h] [rbp-11h]

  v1 = 0x80004005;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( ((unsigned int)this & 0xFFF00000) == 0x76500000 )
  {
    v2 = &v9;
    for ( i = 8; i != 0; --i )
    {
      v4 = (char)this;
      LODWORD(this) = (unsigned int)this >> 4;
      *v2++ = v4 & 0xF;
    }
    for ( j = 0; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
    {
      if ( (unsigned __int8)*(&v9 + j) > 7u )
        return v1;
    }
    for ( k = 0; (unsigned int)k < 8; k = (unsigned int)(k + 1) )
    {
      for ( m = 0; (unsigned int)m < 8; m = (unsigned int)(m + 1) )
      {
        if ( (_DWORD)m != (_DWORD)k && *(&v9 + m) == *(&v9 + k) )
          return v1;
      }
    }
    return 0;
  }
  return v1;
}

