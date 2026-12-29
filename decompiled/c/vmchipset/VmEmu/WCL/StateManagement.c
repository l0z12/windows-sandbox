// Binary: vmchipset.dll
// Group:  VmEmu/WCL/StateManagement.c
// Functions: 2

// ==================== 0x18000e07c: VmEmu::WCL::StateManagement::SaveState(IVirtualDeviceRepository *,uint) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VmEmu::WCL::StateManagement::SaveState(
        VmEmu::WCL::StateManagement *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int a3)
{
  int v6; // eax
  struct IVirtualDeviceRepository *v7; // rbx
  int v8; // eax
  __int64 (__fastcall *v9)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int64, _QWORD); // rbp
  unsigned int v10; // edi
  __int64 v11; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  const unsigned __int16 *v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // [rsp+20h] [rbp-78h]
  _BYTE v17[32]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF
  struct IVirtualDeviceRepository *v19; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = 0;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, &v18);
  if ( (_QWORD)v18 != 0 )
  {
    v19 = nullptr;
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
    v7 = nullptr;
    if ( v6 >= 0 )
      v7 = a2;
    v19 = v7;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D,
        (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
        (const char *)(unsigned int)v6,
        v16);
    v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, a3);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F,
        (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
        (const char *)(unsigned int)v8,
        v16);
    v9 = *(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)a2 + 232LL);
    v10 = v18;
    v11 = *((_QWORD *)&v18 + 1);
    v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, v17);
    v13 = std::wstring::c_str(v12);
    v14 = v9(a2, v13, v11, v10);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
        (const char *)(unsigned int)v14,
        v16);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    v15 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
        (const char *)(unsigned int)v15,
        v16);
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
  }
}

// ==================== 0x18007d240: VmEmu::WCL::StateManagement::RestoreState(IVirtualDeviceRepository *,VirtualDeviceBaseLegacy *,uint,uint) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VmEmu::WCL::StateManagement::RestoreState(
        VmEmu::WCL::StateManagement *this,
        struct IVirtualDeviceRepository *a2,
        VirtualDeviceBaseLegacy *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // eax
  int v10; // eax
  __int64 (__fastcall *v11)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int64, _QWORD); // rsi
  unsigned int v12; // ebx
  __int64 v13; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rax
  const unsigned __int16 *v15; // rax
  int v16; // eax
  const _EVENT_DESCRIPTOR *v17; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+20h] [rbp-78h]
  _BYTE v19[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  __int128 v21; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v20 = 0;
  v9 = AutoCloseRepository::Open((AutoCloseRepository *)&v20, a2, 0, a4);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
      (const char *)(unsigned int)v9,
      (int)v17);
  v10 = VirtualDeviceBaseLegacy::VerifyVdevVersion(a3, a2, a4, a5, v17, nullptr);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
      (const char *)(unsigned int)v10,
      v18);
  v21 = 0;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, &v21);
  v11 = *(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)a2 + 168LL);
  v12 = v21;
  v13 = *((_QWORD *)&v21 + 1);
  v14 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, v19);
  v15 = std::wstring::c_str(v14);
  v16 = v11(a2, v15, v13, v12);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\vm\\dv\\emu\\wcl\\wclstatemanagement.cpp",
      (const char *)(unsigned int)v16,
      v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)this + 40LL))(*(_QWORD *)this, &v21);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v20);
}

