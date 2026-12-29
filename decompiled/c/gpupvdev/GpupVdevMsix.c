// Binary: gpupvdev.dll
// Group:  GpupVdevMsix.c
// Functions: 11

// ==================== 0x18002f074: GpupVdevMsix::~GpupVdevMsix(void) ====================
void __fastcall GpupVdevMsix::~GpupVdevMsix(GpupVdevMsix *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &GpupVdevMsix::`vftable';
  v1 = *((void (__fastcall ****)(_QWORD, __int64))this + 4);
  if ( v1 != nullptr )
    (**v1)(v1, 1);
}

// ==================== 0x18002f1f4: GpupVdevMsix::FreeReservedResources(void) ====================
__int64 __fastcall GpupVdevMsix::FreeReservedResources(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 10) = 0;
  v3 = *((void (__fastcall ****)(_QWORD, __int64))this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v3 != nullptr )
    (**v3)(v3, 1);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x18002f268: GpupVdevMsix::Initialize(void) ====================
__int64 __fastcall GpupVdevMsix::Initialize(GpupVdevMsix *this)
{
  return 0;
}

// ==================== 0x18002f290: GpupVdevMsix::NotifyGlobalMsixEnablementChanged(bool) ====================
void __fastcall GpupVdevMsix::NotifyGlobalMsixEnablementChanged(GpupVdevMsix *this)
{
  ;
}

// ==================== 0x18002f2a0: GpupVdevMsix::NotifyInterruptEntryChanged(uint,PCI_MSIX_TABLE_ENTRY const &) ====================
void __fastcall GpupVdevMsix::NotifyInterruptEntryChanged(
        GpupVdevMsix *this,
        int a2,
        const struct PCI_MSIX_TABLE_ENTRY *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  __int64 v14; // [rsp+60h] [rbp-28h]
  int v15; // [rsp+68h] [rbp-20h]
  int v16; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = 0;
  v11 = *(_QWORD *)(***((__int64 (__fastcall ****)(_QWORD, __int128 *))this + 1))(*((_QWORD *)this + 1), &v9);
  v12 = a2;
  v14 = *(_QWORD *)a3;
  v15 = *((_DWORD *)a3 + 2);
  v16 = *((_DWORD *)a3 + 3);
  v6 = *((__int64 **)this + 1);
  v7 = *v6;
  v9 = 0u;
  v10[0] = 32;
  v10[1] = &v11;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *, __int128 *))(v7 + 8))(v6, 2253968, v10, &v9);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)(unsigned int)v8,
      0);
}

// ==================== 0x18002f3a8: GpupVdevMsix::Pause(void) ====================
__int64 __fastcall GpupVdevMsix::Pause(GpupVdevMsix *this)
{
  return 0;
}

// ==================== 0x18002f3c8: GpupVdevMsix::ReserveResources(bool) ====================
__int64 __fastcall GpupVdevMsix::ReserveResources(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rbx

  v4 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  *((_BYTE *)this + 24) = a2;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

// ==================== 0x18002f428: GpupVdevMsix::RestoreState(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall GpupVdevMsix::RestoreState(RTL_SRWLOCK *this, struct IVirtualDeviceRepository *a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  __int128 *v6; // rdx
  char v7; // al
  char v8; // dl
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  void *v11; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  gsl::details *v14; // rax
  gsl::details *v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  size_t v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // rax
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rdi
  unsigned int i; // edi
  const char *v26; // r9
  int v28; // [rsp+20h] [rbp-E8h]
  int v29; // [rsp+20h] [rbp-E8h]
  int v30; // [rsp+20h] [rbp-E8h]
  int v31; // [rsp+20h] [rbp-E8h]
  int v32; // [rsp+20h] [rbp-E8h]
  char *v33; // [rsp+30h] [rbp-D8h]
  int v34; // [rsp+38h] [rbp-D0h]
  int v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+4Ch] [rbp-BCh]
  int v37; // [rsp+54h] [rbp-B4h]
  unsigned __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+68h] [rbp-A0h]
  void *Src[2]; // [rsp+78h] [rbp-90h]
  __int64 v42; // [rsp+88h] [rbp-80h]
  gsl::details *v43[2]; // [rsp+90h] [rbp-78h] BYREF
  gsl::details *v44; // [rsp+A0h] [rbp-68h]
  __int128 v45; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v47; // [rsp+C8h] [rbp-40h]
  RTL_SRWLOCK *v48; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v4 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v48 = v4;
  v39 = 0;
  v40 = 0;
  *(__m128i *)Src = 0;
  v42 = 0;
  try
  {
    if ( (*(int (**)(void))(*(_QWORD *)a2 + 288LL))() < 0 )
      goto LABEL_48;
    v45 = 0;
    v47 = 7;
    v46 = 0;
    LOWORD(v45) = 0;
    v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int128 *))(*(_QWORD *)a2 + 168LL))(
           a2,
           L"GPUP/MsixState",
           &v45);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC5,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
        (const char *)(unsigned int)v5,
        v28);
    v6 = &v45;
    if ( v47 > 7 )
      v6 = (__int128 *)v45;
    if ( *(_BYTE *)Marshal::FromJson<Config::Devices::Gpup::GpuSavedMsixState,>(v43, v6, &v39) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
        (const char *)0x8007000DLL,
        v28);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v43[1]);
    v34 = (unsigned __int8)v39;
    LODWORD(v33) = *((unsigned __int8 *)this + 24);
    LOBYTE(v28) = (_BYTE)v33 != (unsigned __int8)v39;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xCB,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)0x8007000DLL,
      v28,
      (bool)"Emulation enablement mismatch, current %hhu != saved %hhu",
      v33);
    v7 = v39;
    if ( BYTE1(v39) == 0 || (v8 = 1, (_BYTE)v39 != 0) )
      v8 = 0;
    if ( v8 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCC,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
        (const char *)0x8007000DLL,
        v29);
    if ( (_BYTE)v39 == 0 || BYTE1(v39) == 0 )
    {
LABEL_47:
      *((_BYTE *)this + 24) = v7;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
LABEL_48:
      Config::Devices::Gpup::GpuSavedMsixState::~GpuSavedMsixState((Config::Devices::Gpup::GpuSavedMsixState *)&v39);
      if ( v4 != nullptr )
        ReleaseSRWLockExclusive(v4);
      return 0;
    }
    if ( HIDWORD(v39) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD0,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
        (const char *)0x8007000DLL,
        v29);
    LOBYTE(v29) = 0;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)0x8007000DLL,
      v29,
      (bool)"Invalid MSI-X capability size: %zu",
      (const char *)0xC,
      v34);
    LOBYTE(v30) = ((LOBYTE(Src[1]) - LOBYTE(Src[0])) & 0xF) != 0;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)0x8007000DLL,
      v30,
      (bool)"Invalid MSI-X table size: %zu",
      (const char *)((char *)Src[1] - (char *)Src[0]));
    v35 = HIDWORD(v39);
    v36 = v40;
    v37 = DWORD2(v40);
    LOBYTE(v31) = (char *)Src[1] - (char *)Src[0] != 16 * ((WORD1(v40) & 0x7FF) + 1LL);
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)0x8007000DLL,
      v31,
      (bool)"Inconsistent MSI-X table size: saved size %zu != capability specified %zu)",
      (const char *)((char *)Src[1] - (char *)Src[0]));
    v9 = (WORD1(v36) & 0x7FFu) + 1;
    *(__m128i *)v43 = 0;
    v44 = nullptr;
    v10 = 16 * v9;
    if ( (unsigned __int64)(16 * v9) < 0x1000 )
    {
      if ( v10 != 0 )
        v14 = (gsl::details *)operator new(16LL * ((WORD1(v36) & 0x7FFu) + 1));
      else
        v14 = nullptr;
    }
    else
    {
      if ( v10 + 39 < v10 )
        __scrt_throw_std_bad_array_new_length();
      v11 = operator new(v10 + 39);
      v13 = v11;
      if ( v11 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v12);
        __debugbreak();
      }
      v14 = (gsl::details *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v14 - 1) = v13;
    }
    v43[0] = v14;
    v15 = (gsl::details *)((char *)v14 + v10);
    v44 = v15;
    memset_0(v14, 0, 16 * v9);
    v43[1] = v15;
    v38 = 0;
    std::_Tidy_guard<std::vector<PCI_MSIX_TABLE_ENTRY>>::~_Tidy_guard<std::vector<PCI_MSIX_TABLE_ENTRY>>((std::_Tidy_guard<class std::vector<struct PCI_MSIX_TABLE_ENTRY, class std::allocator<struct PCI_MSIX_TABLE_ENTRY>>> *)&v38);
    v16 = (v43[1] - v43[0]) >> 4;
    if ( v16 != -1 )
    {
      if ( v43[0] != nullptr )
      {
        if ( v16 >= 0xFFFFFFFFFFFFFFFLL )
          goto LABEL_56;
      }
      else if ( v16 != 0 )
      {
        goto LABEL_56;
      }
      v17 = 16 * v16;
      if ( v43[0] != nullptr || v17 == 0 )
      {
        v18 = (char *)Src[1] - (char *)Src[0];
        if ( (char *)Src[1] - (char *)Src[0] != -1 && (Src[0] != nullptr || v18 == 0) && v17 >= v18 )
        {
          if ( v18 != 0 )
            memmove_0(v43[0], Src[0], v18);
          v19 = *((_QWORD *)this + 4);
          if ( v19 != 0 )
          {
            v20 = (*(__int64 (__fastcall **)(__int64, gsl::details **))(*(_QWORD *)v19 + 24LL))(v19, v43);
            if ( v20 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xF7,
                (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
                (const char *)(unsigned int)v20,
                v32);
          }
          else
          {
            v38 = 0;
            Vpci::Client::Factory::CreateMsixEmulator(&v38, &v35, this);
            v21 = (*(__int64 (__fastcall **)(unsigned __int64, gsl::details **))(*(_QWORD *)v38 + 24LL))(v38, v43);
            if ( v21 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xEF,
                (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
                (const char *)(unsigned int)v21,
                v32);
            v22 = v38;
            v23 = nullptr;
            v38 = 0;
            v24 = *((void (__fastcall ****)(_QWORD, __int64))this + 4);
            *((_QWORD *)this + 4) = v22;
            if ( v24 != nullptr )
            {
              (**v24)(v24, 1);
              v23 = (void (__fastcall ***)(_QWORD, __int64))v38;
            }
            if ( v23 != nullptr )
              (**v23)(v23, 1);
          }
          *((_DWORD *)this + 10) = HIDWORD(v39);
          for ( i = 0; i < (unsigned __int64)((v43[1] - v43[0]) >> 4); ++i )
            (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD, char *))this->Ptr + 1))(this, i, (char *)v43[0] + 16 * i);
          std::vector<PCI_MSIX_TABLE_ENTRY>::~vector<PCI_MSIX_TABLE_ENTRY>((std::vector<struct PCI_MSIX_TABLE_ENTRY, class std::allocator<struct PCI_MSIX_TABLE_ENTRY>> *)v43);
          v7 = v39;
          goto LABEL_47;
        }
      }
    }
LABEL_56:
    gsl::details::terminate(v43[0]);
    __debugbreak();
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x108,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
                           v26);
  }
}

// ==================== 0x18002fac0: GpupVdevMsix::Resume(Vpci::Client::MsixConfiguration const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GpupVdevMsix::Resume(RTL_SRWLOCK *this, const struct Vpci::Client::MsixConfiguration *a2)
{
  RTL_SRWLOCK *v4; // rsi
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // r14d
  __int64 *MsixEmulator; // rax
  __int64 v10; // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // r8
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+20h] [rbp-58h]
  char *v18; // [rsp+30h] [rbp-48h]
  char *v19; // [rsp+30h] [rbp-48h]
  char *v20; // [rsp+30h] [rbp-48h]
  char *v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+38h] [rbp-40h]
  __int64 v26; // [rsp+38h] [rbp-40h]
  __int64 v27; // [rsp+38h] [rbp-40h]
  _QWORD v28[3]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  try
  {
    v28[2] = v4;
    if ( *((_BYTE *)this + 24) != 0 )
    {
      if ( a2 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x50,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
          (const char *)0x80070057LL,
          v13);
      v6 = *((_QWORD *)this + 4);
      if ( v6 != 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v28[0] = *(_QWORD *)v7;
        v8 = *(_DWORD *)(v7 + 8);
        v23 = *((_DWORD *)this + 10);
        LODWORD(v18) = *(_DWORD *)a2;
        LOBYTE(v13) = *(_DWORD *)a2 != v23;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x5A,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
          (const char *)0x8007139FLL,
          v13,
          (bool)"MSI-X capability location mismatch, incoming 0x%x != saved 0x%x",
          v18,
          v23);
        LODWORD(v24) = LOWORD(v28[0]);
        LODWORD(v19) = *((unsigned __int16 *)a2 + 2);
        LOBYTE(v14) = *((_WORD *)a2 + 2) != LOWORD(v28[0]);
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x62,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
          (const char *)0x8007139FLL,
          v14,
          (bool)"MSI-X capability header mismatch, incoming 0x%04x != saved 0x%04x",
          v19,
          v24);
        LODWORD(v25) = WORD1(v28[0]);
        LODWORD(v20) = *((unsigned __int16 *)a2 + 3);
        LOBYTE(v15) = *((_WORD *)a2 + 3) != WORD1(v28[0]);
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x6A,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
          (const char *)0x8007139FLL,
          v15,
          (bool)"MSI-X capability MessageControl mismatch, incoming 0x%04x != saved 0x%04x",
          v20,
          v25);
        LODWORD(v26) = HIDWORD(v28[0]);
        LODWORD(v21) = *((_DWORD *)a2 + 2);
        LOBYTE(v16) = (_DWORD)v21 != HIDWORD(v28[0]);
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x72,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
          (const char *)0x8007139FLL,
          v16,
          (bool)"MSI-X capability MessageTable mismatch, incoming 0x%08x != saved 0x%08x",
          v21,
          v26);
        LODWORD(v27) = v8;
        LODWORD(v22) = *((_DWORD *)a2 + 3);
        LOBYTE(v17) = (_DWORD)v22 != v8;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x7A,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
          (const char *)0x8007139FLL,
          v17,
          (bool)"MSI-X capability PBATable mismatch, incoming 0x%08x != saved 0x%08x",
          v22,
          v27);
      }
      else
      {
        *((_DWORD *)this + 10) = *(_DWORD *)a2;
        MsixEmulator = (__int64 *)Vpci::Client::Factory::CreateMsixEmulator(v28, a2, this);
        v10 = *MsixEmulator;
        *MsixEmulator = 0;
        v11 = *((void (__fastcall ****)(_QWORD, __int64))this + 4);
        *((_QWORD *)this + 4) = v10;
        if ( v11 != nullptr )
          (**v11)(v11, 1);
        if ( v28[0] != 0 )
          (**(void (__fastcall ***)(_QWORD, __int64))v28[0])(v28[0], 1);
      }
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18002fd30: GpupVdevMsix::SaveState(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdevMsix::SaveState(RTL_SRWLOCK *this, struct IVirtualDeviceRepository *a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ecx
  int v8; // eax
  void *v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  char *v12; // rcx
  _BYTE *v13; // r9
  size_t v14; // r8
  char *v15; // rbx
  gsl::details *v16; // rcx
  unsigned __int64 v17; // r8
  size_t v18; // r8
  _QWORD *v19; // r8
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  const char *v22; // r9
  int v24; // [rsp+20h] [rbp-D8h]
  char *v25; // [rsp+30h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-B8h]
  __int128 pExceptionObject; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-98h]
  void *Src[2]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-80h]
  RTL_SRWLOCK *v31; // [rsp+80h] [rbp-78h]
  _WORD v32[2]; // [rsp+88h] [rbp-70h] BYREF
  int v33; // [rsp+8Ch] [rbp-6Ch]
  __int128 v34; // [rsp+90h] [rbp-68h]
  void *v35[2]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-48h]
  _QWORD v37[2]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-30h]
  unsigned __int64 v39; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v4 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  try
  {
    v31 = v4;
    v32[1] = 0;
    v33 = 0;
    v34 = 0;
    *(__m128i *)v35 = 0;
    v36 = 0;
    LOBYTE(v32[0]) = *((_BYTE *)this + 24);
    v5 = *((_QWORD *)this + 4);
    *(_WORD *)((char *)v32 + 1) = v5 != 0;
    if ( v5 == 0 )
      goto LABEL_27;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v26 = *(_QWORD *)v6;
    v7 = *(_DWORD *)(v6 + 8);
    v33 = *((_DWORD *)this + 10);
    *(_QWORD *)&v34 = v26;
    DWORD2(v34) = v7;
    v30 = 0;
    *(__m128i *)Src = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4), Src);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA3,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
        (const char *)(unsigned int)v8,
        v24);
    LODWORD(v25) = (WORD1(v26) & 0x7FF) + 1;
    LOBYTE(v24) = ((char *)Src[1] - (char *)Src[0]) >> 4 != (unsigned int)v25;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xA8,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
      (const char *)0x8007139FLL,
      v24,
      (bool)"MSI-X table size mismatch, capability specified %u != actual %zu",
      v25);
    v9 = Src[0];
    v10 = ((char *)Src[1] - (char *)Src[0]) >> 4;
    v11 = 16 * v10;
    if ( !is_mul_ok(v10, 0x10u) )
      v11 = -1;
    v12 = (char *)v35[1];
    v13 = v35[0];
    if ( v11 >= (char *)v35[1] - (char *)v35[0] )
    {
      if ( v11 > (char *)v35[1] - (char *)v35[0] )
      {
        if ( v11 <= v36 - (unsigned __int64)v35[0] )
        {
          v14 = v11 - ((char *)v35[1] - (char *)v35[0]);
          v15 = (char *)v35[1] + v14;
          memset_0(v35[1], 0, v14);
          v12 = v15;
          v35[1] = v15;
        }
        else
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
            (std::vector<unsigned char, class std::allocator<unsigned char>> *)v35,
            v11,
            (const struct std::_Value_init_tag *)v11);
          v12 = (char *)v35[1];
        }
        v9 = Src[0];
        v13 = v35[0];
      }
    }
    else
    {
      v12 = (char *)v35[0] + v11;
      v35[1] = (char *)v35[0] + v11;
    }
    v16 = (gsl::details *)(v12 - v13);
    if ( v16 != (gsl::details *)-1LL && (v13 != nullptr || v16 == nullptr) )
    {
      v17 = ((char *)Src[1] - (char *)v9) >> 4;
      if ( v17 != -1 )
      {
        if ( v9 != nullptr )
        {
          if ( v17 >= 0xFFFFFFFFFFFFFFFLL )
            goto LABEL_35;
        }
        else if ( v17 != 0 )
        {
          goto LABEL_35;
        }
        v18 = 16 * v17;
        if ( (v9 != nullptr || v18 == 0) && (unsigned __int64)v16 >= v18 )
        {
          if ( v18 != 0 )
            memmove_0(v13, v9, v18);
          std::vector<PCI_MSIX_TABLE_ENTRY>::~vector<PCI_MSIX_TABLE_ENTRY>((std::vector<struct PCI_MSIX_TABLE_ENTRY, class std::allocator<struct PCI_MSIX_TABLE_ENTRY>> *)Src);
LABEL_27:
          Marshal::ToJson<Config::Devices::Gpup::GpuSavedMsixState &,>(v37, v32);
          if ( 2 * (_DWORD)v38 != 2 * v38 )
          {
            pExceptionObject = 0;
            v28 = 0;
            gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
            throw (gsl::narrowing_error *)&pExceptionObject;
          }
          v19 = v37;
          if ( v39 > 7 )
            v19 = (_QWORD *)v37[0];
          v20 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD *))(*(_QWORD *)a2 + 232LL))(
                  a2,
                  L"GPUP/MsixState",
                  v19);
          v21 = retaddr;
          if ( v20 >= 0 )
          {
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
            Config::Devices::Gpup::GpuSavedMsixState::~GpuSavedMsixState((Config::Devices::Gpup::GpuSavedMsixState *)v32);
            if ( v4 != nullptr )
              ReleaseSRWLockExclusive(v4);
            return 0;
          }
LABEL_36:
          wil::details::in1diag3::Throw_Hr(
            v21,
            (void *)0xB1,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
            (const char *)(unsigned int)v20,
            v24);
        }
      }
    }
LABEL_35:
    gsl::details::terminate(v16);
    goto LABEL_36;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB5,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevmsix.cpp",
                           v22);
  }
}

// ==================== 0x1800300e8: GpupVdevMsix::Teardown(void) ====================
__int64 __fastcall GpupVdevMsix::Teardown(GpupVdevMsix *this)
{
  return 0;
}

