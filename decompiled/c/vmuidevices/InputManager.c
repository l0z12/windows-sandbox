// Binary: vmuidevices.dll
// Group:  InputManager.c
// Functions: 41

// ==================== 0x18000ade0: InputManager::ReportMouseEvent(_VM_MOUSE_EVENT *) ====================
__int64 __fastcall InputManager::ReportMouseEvent(InputManager *this, struct _VM_MOUSE_EVENT *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (InputManager *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v5 = *((_QWORD *)this + 12);
  v7[0] = 0;
  if ( v5 != 0 && (unsigned int)(*((_DWORD *)this - 14) - 5) <= 3 )
  {
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 48LL))(v5, v7);
    if ( ((unsigned __int8)~v7[0] & ((*(_BYTE *)a2 & 1) != 0)) == 0 )
      (*(void (__fastcall **)(_QWORD, struct _VM_MOUSE_EVENT *))(**((_QWORD **)this + 12) + 40LL))(
        *((_QWORD *)this + 12),
        a2);
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x180020fec: InputManager::InputManager(void) ====================
// Hidden C++ exception states: #wind=2
InputManager *__fastcall InputManager::InputManager(InputManager *this)
{
  *((_QWORD *)this + 1) = &InputManager::`vbtable';
  Vml::VmSharableObject::VmSharableObject((InputManager *)((char *)this + 616));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((InputManager *)((char *)this + 24));
  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(
    (InputManager *)((char *)this + 24),
    L"Microsoft Input Management Device");
  *(_QWORD *)this = &InputManager::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &InputManager::`vftable'{for `VirtualDevice<>'};
  *((_QWORD *)this + 31) = &InputManager::`vftable'{for `IKeyboardDevice'};
  *((_QWORD *)this + 32) = &InputManager::`vftable'{for `IVmInputController'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &InputManager::`vftable'{for `Vml::VmSharableObject'};
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  qword_18008B088 = (__int64)this;
  return this;
}

// ==================== 0x1800211d8: InputManager::~InputManager(void) ====================
void __fastcall InputManager::~InputManager(InputManager *this)
{
  VirtualDeviceBaseLegacy *v1; // rdi

  qword_18008B088 = 0;
  v1 = (InputManager *)((char *)this + 24);
  *(_QWORD *)this = &InputManager::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &InputManager::`vftable'{for `VirtualDevice<>'};
  *((_QWORD *)this + 31) = &InputManager::`vftable'{for `IKeyboardDevice'};
  *((_QWORD *)this + 32) = &InputManager::`vftable'{for `IVmInputController'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &InputManager::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((InputManager *)((char *)this + 336));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((InputManager *)((char *)this + 328));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((InputManager *)((char *)this + 320));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((InputManager *)((char *)this + 312));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((InputManager *)((char *)this + 304));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(v1);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(v1);
}

// ==================== 0x1800213d0: [thunk]:InputManager::AddRef`adjustor{224}' (void) ====================
unsigned int __fastcall InputManager::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 224));
}

// ==================== 0x1800213f0: [thunk]:InputManager::AddRef`adjustor{232}' (void) ====================
unsigned int __fastcall InputManager::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 232));
}

// ==================== 0x180021410: InputManager::DeregisterDevice(IVmInputDevice *) ====================
__int64 __fastcall InputManager::DeregisterDevice(InputManager *this, struct IVmInputDevice *a2)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+28h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF

  v8 = 0;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Unregistering Device.");
  if ( a2 == nullptr )
    goto LABEL_22;
  v4 = (*(__int64 (__fastcall **)(struct IVmInputDevice *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v8);
  if ( v4 >= 0 )
  {
    switch ( v8 )
    {
      case 2:
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Deregistering Ps2 Keyboard.");
        InputManager::DeviceStateChange(this, a2, (__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002)2);
        v5 = *((_QWORD *)this + 7);
        *((_QWORD *)this + 7) = 0;
LABEL_13:
        v7 = v5;
        Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v7);
        goto LABEL_23;
      case 4:
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Deregistering Synthetic Keyboard.");
        InputManager::DeviceStateChange(this, a2, (__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002)2);
        v5 = *((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = 0;
        goto LABEL_13;
      case 1:
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Deregistering PS2 mouse.");
        InputManager::DeviceStateChange(this, a2, (__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002)2);
        v5 = *((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = 0;
        goto LABEL_13;
      case 3:
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Deregistering synthetic mouse.");
        InputManager::DeviceStateChange(this, a2, (__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002)2);
        v5 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 10) = 0;
        goto LABEL_13;
      default:
        break;
    }
LABEL_22:
    v4 = -2147024809;
  }
LABEL_23:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return (unsigned int)v4;
}

// ==================== 0x1800215e0: InputManager::DeviceStateChange(IVmInputDevice *,__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002) ====================
__int64 __fastcall InputManager::DeviceStateChange(
        InputManager *this,
        struct IVmInputDevice *a2,
        __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 a3)
{
  int v3; // esi
  int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  __int128 v15; // [rsp+28h] [rbp-18h] BYREF

  v14 = 0;
  v3 = 0;
  if ( a2 != nullptr )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVmInputDevice *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v14);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v15 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v15, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
    if ( v14 == 2 )
    {
      if ( a3 == 1 )
      {
        if ( *((_QWORD *)this + 11) != 0 )
        {
LABEL_64:
          Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v15);
          return (unsigned int)v6;
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"PS2 Keyboard Activated");
        goto LABEL_9;
      }
      if ( a3 != 2 || *((_QWORD *)this + 11) != *((_QWORD *)this + 7) )
        goto LABEL_64;
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"PS2 Keyboard Disabled. No Active Keyboard!");
      goto LABEL_29;
    }
    if ( v14 == 4 )
    {
      if ( a3 == 1 )
      {
        if ( *((_QWORD *)this + 11) == *((_QWORD *)this + 8) )
          goto LABEL_64;
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Synthetic Keyboard Activated");
        v7 = *((_QWORD *)this + 8);
        goto LABEL_10;
      }
      if ( a3 != 2 || *((_QWORD *)this + 11) != *((_QWORD *)this + 8) )
        goto LABEL_64;
      v8 = *((_QWORD *)this + 7);
      v13 = 2;
      if ( v8 != 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 32LL))(v8, &v13);
        if ( v13 == 1 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
            VmlDebugTrace(0xC0DAu, L"Synthetic Keyboard Disabled - PS2 Activated");
LABEL_9:
          v7 = *((_QWORD *)this + 7);
LABEL_10:
          *((_QWORD *)this + 11) = v7;
          goto LABEL_64;
        }
      }
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Synthetic Keyboard Disabled. No Active Keyboard!");
LABEL_29:
      *((_QWORD *)this + 11) = 0;
      goto LABEL_64;
    }
    if ( v14 != 1 )
    {
      if ( v14 != 3 )
      {
        v6 = -2147024809;
        goto LABEL_64;
      }
      if ( a3 == 1 )
      {
        if ( *((_QWORD *)this + 12) == *((_QWORD *)this + 10) )
          goto LABEL_64;
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Synthetic Mouse Activated");
        v9 = *((_QWORD *)this + 10);
      }
      else
      {
        if ( a3 != 2 || *((_QWORD *)this + 12) != *((_QWORD *)this + 10) )
          goto LABEL_64;
        v10 = *((_QWORD *)this + 9);
        v13 = 2;
        if ( v10 != 0 && ((*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, &v13), v13 == 1) )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
            VmlDebugTrace(0xC0DAu, L"Synthetic Mouse Disabled - PS2 Activated");
          v9 = *((_QWORD *)this + 9);
        }
        else
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
            VmlDebugTrace(0xC0DAu, L"Synthetic Mouse Disabled. No Active Mouse!");
          v9 = 0;
        }
      }
      *((_QWORD *)this + 12) = v9;
      goto LABEL_61;
    }
    if ( a3 == 1 )
    {
      if ( *((_QWORD *)this + 12) != 0 )
        goto LABEL_42;
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"PS2 Mouse Activated");
      *((_QWORD *)this + 12) = *((_QWORD *)this + 9);
    }
    else
    {
      if ( a3 != 2 || *((_QWORD *)this + 12) != *((_QWORD *)this + 9) )
      {
LABEL_42:
        if ( v3 == 0 )
          goto LABEL_64;
LABEL_61:
        v11 = *((_QWORD *)this + 6);
        if ( v11 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
        goto LABEL_64;
      }
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"PS2 Mouse Disabled. No Active Mouse!");
      *((_QWORD *)this + 12) = 0;
    }
    v3 = 1;
    goto LABEL_42;
  }
  return (unsigned int)-2147024809;
}

// ==================== 0x180021b70: InputManager::GetKeyboardLedState(uchar *) ====================
__int64 __fastcall InputManager::GetKeyboardLedState(InputManager *this, unsigned __int8 *a2)
{
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  v4 = *((_QWORD *)this + 11);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v4 + 48LL))(v4, a2);
  else
    *a2 = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return 0;
}

// ==================== 0x180021bf0: InputManager::GetMouseState(int *,int *) ====================
__int64 __fastcall InputManager::GetMouseState(InputManager *this, int *a2, int *a3)
{
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF

  v8[0] = 0;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  *a3 = *((_QWORD *)this + 12) != 0;
  *a2 = 0;
  v6 = *((_QWORD *)this + 12);
  if ( v6 != 0
    && (unsigned int)(*((_DWORD *)this - 14) - 5) <= 3
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 48LL))(v6, v8) >= 0
    && (v8[0] & 2) != 0 )
  {
    *a2 = 1;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return 0;
}

// ==================== 0x180021ca0: InputManager::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall InputManager::InnerQueryInterface(InputManager *this, const _GUID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
    if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
      v5 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)&a2->Data1 - 0x41F8A611C3C4CB36LL;
      if ( a2->Data1 == 0xC3C4CB36 && a2->Data2 == 0xA611u && a2->Data3 == 0x41F8u )
        v7 = *(_QWORD *)a2->Data4 + 0x11F1F66A6262CA59LL;
      if ( v7 != 0 )
      {
        v8 = *(_QWORD *)&a2->Data1 - 0x4D06F2725A753463LL;
        if ( a2->Data1 == 0x5A753463u && a2->Data2 == 0xF272u && a2->Data3 == 0x4D06u )
          v8 = *(_QWORD *)a2->Data4 - 0x382836C147FB53A5LL;
        if ( v8 != 0 )
        {
          *a3 = nullptr;
          return 2147500034LL;
        }
        v6 = (unsigned __int64)this + 256;
      }
      else
      {
        v6 = (unsigned __int64)this + 248;
      }
    }
    else
    {
      v6 = (unsigned __int64)this + 24;
    }
    this = (InputManager *)(v6 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(InputManager *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180021d80: InputManager::IsKeyPressed(uchar,int *) ====================
__int64 __fastcall InputManager::IsKeyPressed(InputManager *this, unsigned __int8 a2, int *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  char v8; // r11
  unsigned __int8 v9; // r8
  char v10; // r11
  bool v11; // zf
  unsigned __int8 (*v12)[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 (*v13)[9]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0;
  v4 = a2;
  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = 0;
  v14 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v14, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  if ( *((_QWORD *)this + 12) == 0 )
    goto LABEL_28;
  v8 = *((_BYTE *)this + 130);
  v12 = nullptr;
  v13 = nullptr;
  if ( v8 != 0 || *((_BYTE *)this + 276) != 0 || (v9 = 0, *((_BYTE *)this + 277) != 0) )
    v9 = 1;
  if ( KeyCodex::KeycodeToScancode((InputManager *)((char *)this + 336), v4, v9, &v12, &v13) == 0
    || v12 == nullptr
    || v13 == nullptr )
  {
    v3 = 0x80070057;
    goto LABEL_28;
  }
  if ( (_BYTE)v4 == 18 )
  {
    if ( v10 != 0 || *((_BYTE *)this + 276) != 0 )
      goto LABEL_26;
    v11 = *((_BYTE *)this + 277) == 0;
LABEL_19:
    if ( !v11 )
    {
LABEL_26:
      *a3 = 1;
      goto LABEL_28;
    }
    goto LABEL_20;
  }
  if ( (_BYTE)v4 == 17 )
  {
    if ( *((_BYTE *)this + 129) != 0 || *((_BYTE *)this + 274) != 0 )
      goto LABEL_26;
    v11 = *((_BYTE *)this + 275) == 0;
    goto LABEL_19;
  }
  if ( (_BYTE)v4 == 16 && (*((_BYTE *)this + 128) != 0 || *((_BYTE *)this + 272) != 0 || *((_BYTE *)this + 273) != 0) )
    goto LABEL_26;
LABEL_20:
  if ( *((_BYTE *)this + v4 + 112) != 0 )
    goto LABEL_26;
LABEL_28:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v14);
  return v3;
}

// ==================== 0x180021ee0: InputManager::IsUnicodeSupported(int *) ====================
__int64 __fastcall InputManager::IsUnicodeSupported(InputManager *this, int *a2)
{
  unsigned int v2; // ebx
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( a2 == nullptr )
    return 2147500035LL;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  v6 = *((_QWORD *)this + 12);
  if ( v6 != 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 40LL))(v6, a2);
  else
    *a2 = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return v2;
}

// ==================== 0x180021f80: InputManager::LedStateChange(IVmInputDevice *,uchar) ====================
__int64 __fastcall InputManager::LedStateChange(InputManager *this, struct IVmInputDevice *a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  if ( (**(int (__fastcall ***)(struct IVmInputDevice *, GUID *, __int64 *))a2)(
         a2,
         &GUID_7acc77f4_daca_4d2e_a0ce_839ab6ab422f,
         &v6) >= 0
    && v6 == *((_QWORD *)this + 11) )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(0xC0DAu, L"Keyboard LED state changing.");
    v4 = *((_QWORD *)this + 6);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v6);
  return 0;
}

// ==================== 0x1800220b0: InputManager::Pause(VDEVStateFlags) ====================
__int64 __fastcall InputManager::Pause(InputManager *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  return 0;
}

// ==================== 0x180022140: InputManager::PostReset(VDEVStateFlags) ====================
__int64 __fastcall InputManager::PostReset(InputManager *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  *((_QWORD *)this + 71) = qword_180093470;
  *((_BYTE *)this + 560) = 0;
  *((_BYTE *)this + 585) = 0;
  memset_0((char *)this + 336, 0, 0xDFu);
  return 0;
}

// ==================== 0x180022190: InputManager::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall InputManager::PowerOff(InputManager *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  if ( qword_180093470 != 0 )
  {
    DestroyKeymap();
    qword_180093470 = 0;
  }
  if ( qword_180093478 != 0 )
  {
    DestroyKeymap();
    qword_180093478 = 0;
  }
  return 0;
}

// ==================== 0x1800221dc: InputManager::PowerOn(IVirtualDeviceRepository *,int) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall InputManager::PowerOn(InputManager *this, struct IVirtualDeviceRepository *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const _EVENT_DESCRIPTOR *v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+20h] [rbp-58h]
  unsigned int v14; // [rsp+30h] [rbp-48h] BYREF
  InputManager *v15; // [rsp+38h] [rbp-40h]
  char v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v15 = this;
  v16 = 1;
  v6 = qword_180093470;
  if ( qword_180093470 == 0 )
  {
    qword_180093470 = BuildKeymap(0);
    if ( qword_180093470 == 0 )
      goto LABEL_5;
    LOBYTE(v7) = 1;
    qword_180093478 = BuildKeymap(v7);
    if ( qword_180093478 == 0 )
    {
      DestroyKeymap(qword_180093470);
      qword_180093470 = 0;
LABEL_5:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEA,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\inputmanager.cpp",
        (const char *)0x8007000ELL,
        (int)v12);
    }
    v6 = qword_180093470;
  }
  *((_BYTE *)this + 584) = 0;
  *((_QWORD *)this + 74) = v6;
  *((_BYTE *)this + 609) = 0;
  memset_0((char *)this + 360, 0, 0xDFu);
  if ( a3 != 0 )
  {
    v17 = 0;
    v8 = AutoCloseRepository::Open((AutoCloseRepository *)&v17, a2, 0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\inputmanager.cpp",
        (const char *)(unsigned int)v8,
        (int)v12);
    v14 = 0;
    if ( (int)VirtualDeviceBaseLegacy::VerifyVdevVersion(
                (InputManager *)((char *)this + 24),
                a2,
                0x100u,
                0x100u,
                v12,
                &v14) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
             a2,
             L"InputKeycodex",
             (char *)this + 584,
             32);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x108,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\inputmanager.cpp",
          (const char *)(unsigned int)v9,
          v13);
      if ( KeyCodex::RestoreState((InputManager *)((char *)this + 584)) == 0 )
      {
        VirtualDeviceBaseLegacy::LogDeviceError((InputManager *)((char *)this + 24), &MSVMB_BAD_RESTORE);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x10D,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\inputmanager.cpp",
          (const char *)0x8000FFFFLL,
          v13);
      }
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
              a2,
              L"InputKeyState",
              (char *)this + 360,
              223);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x113,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\inputmanager.cpp",
          (const char *)(unsigned int)v10,
          v13);
    }
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v17);
  }
  return 0;
}

// ==================== 0x180022400: InputManager::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall InputManager::PowerOnCold(InputManager *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  return InputManager::PowerOn((InputManager *)((char *)this - 24), nullptr, 0);
}

// ==================== 0x180022430: InputManager::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall InputManager::PowerOnRestore(
        InputManager *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  return InputManager::PowerOn((InputManager *)((char *)this - 24), a2, 1);
}

// ==================== 0x180022470: InputManager::PressKey(uchar) ====================
__int64 __fastcall InputManager::PressKey(InputManager *this, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  v4 = 0;
  if ( *((_QWORD *)this + 12) != 0 )
  {
    if ( InputManager::SendVirtualKey((InputManager *)((char *)this - 248), a2, (enum InputManager::KeyState)1) == 0 )
      v4 = 0x80070057;
  }
  else
  {
    v4 = 0x8007139F;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return v4;
}

// ==================== 0x180022510: InputManager::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall InputManager::QueryInterface(InputManager *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  InputManager *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (InputManager *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return InputManager::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x180022540: [thunk]:InputManager::QueryInterface`adjustor{224}' (_GUID const &,void * *) ====================
__int64 __fastcall InputManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return InputManager::QueryInterface((InputManager *)(a1 - 224), a2, a3);
}

// ==================== 0x180022560: [thunk]:InputManager::QueryInterface`adjustor{232}' (_GUID const &,void * *) ====================
__int64 __fastcall InputManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return InputManager::QueryInterface((InputManager *)(a1 - 232), a2, a3);
}

// ==================== 0x180022580: InputManager::RegisterDevice(IVmInputDevice *) ====================
__int64 __fastcall InputManager::RegisterDevice(InputManager *this, struct IVmInputDevice *a2)
{
  int v4; // edi
  char *v5; // r8
  GUID *v6; // rdx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  if ( a2 == nullptr )
    goto LABEL_21;
  v4 = (*(__int64 (__fastcall **)(struct IVmInputDevice *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v8);
  if ( v4 < 0 )
    goto LABEL_22;
  switch ( v8 )
  {
    case 1:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Registering PS2 Mouse\n");
      v5 = (char *)this + 72;
LABEL_19:
      v6 = &GUID_411f3a1e_a309_462d_b8e8_431b2a547b52;
LABEL_20:
      v4 = (**(__int64 (__fastcall ***)(struct IVmInputDevice *, GUID *, char *))a2)(a2, v6, v5);
      goto LABEL_22;
    case 2:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Registering Ps2 Keyboard\n");
      (**(void (__fastcall ***)(struct IVmInputDevice *, GUID *, char *))a2)(
        a2,
        &GUID_7acc77f4_daca_4d2e_a0ce_839ab6ab422f,
        (char *)this + 56);
LABEL_22:
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
      return (unsigned int)v4;
    case 3:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Registering Synthetic mouse.");
      v5 = (char *)this + 80;
      goto LABEL_19;
    case 4:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Registering Synthetic Keyboard\n");
      v5 = (char *)this + 64;
      v6 = &GUID_7acc77f4_daca_4d2e_a0ce_839ab6ab422f;
      goto LABEL_20;
    default:
LABEL_21:
      v4 = -2147024809;
      goto LABEL_22;
  }
}

// ==================== 0x180022700: InputManager::RegisterRdpEncoder(IRdpEncoder *) ====================
__int64 __fastcall InputManager::RegisterRdpEncoder(InputManager *this, struct IRdpEncoder *a2)
{
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IRdpEncoder *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = a2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return 0;
}

// ==================== 0x180022790: [thunk]:InputManager::Release`adjustor{224}' (void) ====================
unsigned int __fastcall InputManager::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 224));
}

// ==================== 0x1800227b0: [thunk]:InputManager::Release`adjustor{232}' (void) ====================
unsigned int __fastcall InputManager::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 232));
}

// ==================== 0x1800227d0: InputManager::ReleaseKey(uchar) ====================
__int64 __fastcall InputManager::ReleaseKey(InputManager *this, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  v4 = 0;
  if ( *((_QWORD *)this + 12) != 0 )
  {
    if ( InputManager::SendVirtualKey((InputManager *)((char *)this - 248), a2, (enum InputManager::KeyState)0) == 0 )
      v4 = 0x80070057;
  }
  else
  {
    v4 = 0x8007139F;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  return v4;
}

// ==================== 0x180022900: InputManager::Resume(VDEVStateFlags) ====================
__int64 __fastcall InputManager::Resume(struct _RTL_CRITICAL_SECTION *this, VDEVStateFlags a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, this + 6);
  VirtualDeviceBaseLegacy::Resume((VirtualDeviceBaseLegacy *)this, a2);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x180022970: InputManager::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall InputManager::Save(
        struct _RTL_CRITICAL_SECTION *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF

  VirtualDeviceBaseLegacy::Save((VirtualDeviceBaseLegacy *)this, a2, a3);
  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, this + 6);
  v7 = 0;
  v5 = AutoCloseRepository::Open((AutoCloseRepository *)&v7, a2, 1u);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
             a2,
             L"InputKeycodex",
             (char *)this + 560,
             32);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
               a2,
               L"InputKeyState",
               (char *)this + 336,
               223);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
        }
        else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        {
          VmlDebugTrace(0x40DAu, L"Input: failure to write key state data.");
        }
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(0x40DAu, L"Input: failure to write key codex state.");
      }
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
  {
    VmlDebugTrace(0x40DAu, L"Input: failure to open runtime repository.");
  }
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v7);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  return (unsigned int)v5;
}

// ==================== 0x180022bc0: InputManager::SendKeystroke(_KEYBOARD_INPUT_DATA *) ====================
__int64 __fastcall InputManager::SendKeystroke(InputManager *this, _KEYBOARD_INPUT_DATA *a2)
{
  __int64 v4; // rcx
  USHORT Flags; // r8
  unsigned __int8 MakeCode; // si
  unsigned __int8 v7; // dl
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Keyboard send keystroke.");
  v4 = *((_QWORD *)this + 11);
  if ( v4 == 0 || (unsigned int)(*((_DWORD *)this - 14) - 5) > 3 )
    goto LABEL_17;
  Flags = a2->Flags;
  if ( (Flags & 0x20) == 0 )
  {
    MakeCode = LOBYTE(a2->MakeCode) | 0x80;
    if ( (Flags & 1) == 0 )
      MakeCode = a2->MakeCode;
    if ( (Flags & 2) != 0 )
    {
      v7 = 0xE0u;
    }
    else
    {
      if ( (Flags & 4) == 0 )
      {
LABEL_15:
        InputManager::SetVirtualKeyStateFromScancode((InputManager *)((char *)this - 256), MakeCode);
LABEL_16:
        InputManager::SendKeystrokes((InputManager *)((char *)this - 256), a2, 1u);
        goto LABEL_17;
      }
      v7 = 0xE1u;
    }
    InputManager::SetVirtualKeyStateFromScancode((InputManager *)((char *)this - 256), v7);
    goto LABEL_15;
  }
  v9 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &v9);
  if ( v9 != 0 )
    goto LABEL_16;
LABEL_17:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
  return 0;
}

// ==================== 0x180022ce0: InputManager::SendKeystrokes(_KEYBOARD_INPUT_DATA *,uint) ====================
__int64 __fastcall InputManager::SendKeystrokes(InputManager *this, _KEYBOARD_INPUT_DATA *a2, unsigned int a3)
{
  __int64 v5; // rbx
  int v6; // esi
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
  v5 = a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 43) + 64LL))(
         *((_QWORD *)this + 43),
         &v8);
  if ( v6 >= 0 && v8 >= (unsigned int)v5 && (_DWORD)v5 != 0 )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, _KEYBOARD_INPUT_DATA *))(**((_QWORD **)this + 43) + 56LL))(
        *((_QWORD *)this + 43),
        a2++);
      --v5;
    }
    while ( v5 != 0 );
  }
  return (unsigned int)v6;
}

// ==================== 0x180022d74: InputManager::SendScancodes(uchar *,uint,uchar) ====================
__int64 __fastcall InputManager::SendScancodes(InputManager *this, char *a2, unsigned int a3, char a4)
{
  __int64 v7; // rsi
  __int16 v8; // ax
  char v9; // bl
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h]

  v12 = 0;
  v13 = 0;
  if ( a3 != 0 )
  {
    v7 = a3;
    v8 = WORD2(v12);
    do
    {
      v9 = *a2;
      if ( a4 != 0 )
      {
        InputManager::SetVirtualKeyStateFromScancode(this, *a2);
        v8 = WORD2(v12);
      }
      if ( v9 == -32 )
      {
        v8 |= 2u;
      }
      else
      {
        if ( v9 != -31 )
        {
          if ( v9 < 0 )
          {
            WORD2(v12) = v8 | 1;
            v9 &= ~0x80u;
          }
          v10 = *((_QWORD *)this + 43);
          WORD1(v12) = (unsigned __int8)v9;
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, &v12);
          v12 = 0;
          v13 = 0;
          v8 = 0;
          goto LABEL_13;
        }
        v8 |= 4u;
      }
      WORD2(v12) = v8;
LABEL_13:
      ++a2;
      --v7;
    }
    while ( v7 != 0 );
  }
  return 0;
}

// ==================== 0x180022e5c: InputManager::SendTextAnsiCompatible(ushort const *,ulong) ====================
__int64 __fastcall InputManager::SendTextAnsiCompatible(InputManager *this, const unsigned __int16 *a2)
{
  unsigned __int8 v4; // bl
  __int64 v5; // rsi

  v4 = 0;
  while ( *a2 != 0 )
  {
    v5 = *(char *)a2;
    if ( byte_180088040[2 * v5 + 1] != v4 )
    {
      if ( v4 != 0 )
        InputManager::SendVirtualKey(this, v4, (enum InputManager::KeyState)0);
      InputManager::SendVirtualKey(this, byte_180088040[2 * v5 + 1], (enum InputManager::KeyState)1);
      v4 = byte_180088040[2 * v5 + 1];
    }
    InputManager::SendVirtualKey(this, byte_180088040[2 * v5], (enum InputManager::KeyState)1);
    InputManager::SendVirtualKey(this, byte_180088040[2 * v5], (enum InputManager::KeyState)0);
    ++a2;
  }
  if ( v4 != 0 )
    InputManager::SendVirtualKey(this, v4, (enum InputManager::KeyState)0);
  return 0;
}

// ==================== 0x180022f1c: InputManager::SendTextUnicode(ushort const *,ulong) ====================
__int64 __fastcall InputManager::SendTextUnicode(InputManager *this, USHORT *a2)
{
  USHORT v2; // ax
  USHORT *i; // rbx
  unsigned int v5; // r8d
  USHORT v6; // cx
  _KEYBOARD_INPUT_DATA v8; // [rsp+20h] [rbp-58h] BYREF
  USHORT v9; // [rsp+2Eh] [rbp-4Ah]
  __int16 v10; // [rsp+30h] [rbp-48h]
  USHORT v11; // [rsp+3Ah] [rbp-3Eh]
  __int16 v12; // [rsp+3Ch] [rbp-3Ch]
  USHORT v13; // [rsp+46h] [rbp-32h]
  __int16 v14; // [rsp+48h] [rbp-30h]

  v2 = *a2;
  for ( i = a2; *i != 0; v2 = *i )
  {
    v9 = v2;
    v8.UnitId = 0;
    v5 = 2;
    v8.MakeCode = v2;
    v8.Flags = 32;
    v10 = 33;
    if ( (unsigned __int16)(v2 + 10240) <= 0x3FFu )
    {
      v6 = i[1];
      if ( (unsigned __int16)(v6 + 9216) <= 0x3FFu )
      {
        v11 = i[1];
        v5 = 4;
        v12 = 32;
        ++i;
        v13 = v6;
        v14 = 33;
      }
    }
    InputManager::SendKeystrokes(this, &v8, v5);
    ++i;
  }
  return 0;
}

// ==================== 0x180023000: InputManager::SendVirtualKey(uchar,InputManager::KeyState) ====================
bool __fastcall InputManager::SendVirtualKey(InputManager *this, unsigned __int8 a2, enum InputManager::KeyState a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  KeyCodex *v7; // rcx
  unsigned __int8 v8; // r8
  InputManager *v9; // r11
  char *v10; // rdx
  unsigned __int8 (*v12[2])[9]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  LODWORD(v5) = 0;
  v6 = a2;
  v7 = (InputManager *)((char *)this + 584);
  *(_OWORD *)v12 = 0;
  v8 = *((_BYTE *)this + 378) != 0 || *((_BYTE *)this + 524) != 0 || *((_BYTE *)this + 525) != 0;
  if ( KeyCodex::KeycodeToScancode(v7, a2, v8, &v12[1], v12) == 0 )
    return false;
  v10 = (char *)v12[v4];
  *((_BYTE *)v9 + v6 + 360) = v4;
  if ( *v10 != 0 )
  {
    do
      v5 = (unsigned int)(v5 + 1);
    while ( v10[v5] != 0 );
  }
  return (int)InputManager::SendScancodes(v9, v10, v5, 0) >= 0;
}

// ==================== 0x1800230bc: InputManager::SetVirtualKeyStateFromScancode(uchar) ====================
void __fastcall InputManager::SetVirtualKeyStateFromScancode(InputManager *this, unsigned __int8 a2)
{
  unsigned __int8 v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0;
  if ( KeyCodex::TakeScanByte((InputManager *)((char *)this + 584), a2, &v3, &v4) != 0 )
  {
    if ( v3 != 0 )
      *((_BYTE *)this + v3 + 360) = v4;
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
  {
    VmlDebugTrace(0x80DAu, L"Bogus scanbyte sequence!");
  }
}

// ==================== 0x1800231c0: InputManager::TypeCtrlAltDel(void) ====================
__int64 __fastcall InputManager::TypeCtrlAltDel(InputManager *this)
{
  unsigned int v2; // ebx
  char v3; // si
  char v4; // bp
  InputManager *v5; // rdi
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( *((_QWORD *)this + 12) != 0 )
  {
    if ( *((_BYTE *)this + 129) == 0 && *((_BYTE *)this + 274) == 0 && *((_BYTE *)this + 275) == 0 )
    {
      InputManager::SendVirtualKey((InputManager *)((char *)this - 248), 0x11u, (enum InputManager::KeyState)1);
      v3 = 1;
    }
    if ( *((_BYTE *)this + 130) == 0 && *((_BYTE *)this + 276) == 0 && *((_BYTE *)this + 277) == 0 )
    {
      InputManager::SendVirtualKey((InputManager *)((char *)this - 248), 0x12u, (enum InputManager::KeyState)1);
      v4 = 1;
    }
    v5 = (InputManager *)((char *)this - 248);
    InputManager::SendVirtualKey(v5, 0x2Eu, (enum InputManager::KeyState)1);
    InputManager::SendVirtualKey(v5, 0x2Eu, (enum InputManager::KeyState)0);
    if ( v4 != 0 )
      InputManager::SendVirtualKey(v5, 0x12u, (enum InputManager::KeyState)0);
    if ( v3 != 0 )
      InputManager::SendVirtualKey(v5, 0x11u, (enum InputManager::KeyState)0);
  }
  else
  {
    v2 = 0x8007139F;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return v2;
}

// ==================== 0x1800232f0: InputManager::TypeKey(uchar) ====================
__int64 __fastcall InputManager::TypeKey(InputManager *this, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  InputManager *v5; // rbx
  char v6; // si
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  if ( *((_QWORD *)this + 12) == 0 )
  {
    v4 = 0x8007139F;
LABEL_15:
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    return v4;
  }
  if ( a2 != 3 || *((_BYTE *)this + 129) != 0 || *((_BYTE *)this + 274) != 0 || *((_BYTE *)this + 275) != 0 )
  {
    v6 = 0;
    v5 = (InputManager *)((char *)this - 248);
  }
  else
  {
    v5 = (InputManager *)((char *)this - 248);
    v6 = 1;
    if ( !InputManager::SendVirtualKey(v5, 0x11u, (enum InputManager::KeyState)1) )
    {
LABEL_14:
      v4 = 0x80004005;
      goto LABEL_15;
    }
  }
  if ( InputManager::SendVirtualKey(v5, a2, (enum InputManager::KeyState)1)
    && InputManager::SendVirtualKey(v5, a2, (enum InputManager::KeyState)0) )
  {
    if ( v6 != 0 && !InputManager::SendVirtualKey(v5, 0x11u, (enum InputManager::KeyState)0) )
      goto LABEL_14;
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    return 0;
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    return 2147942487LL;
  }
}

// ==================== 0x180023420: InputManager::TypeScancodes(tagSAFEARRAY *) ====================
__int64 __fastcall InputManager::TypeScancodes(InputManager *this, tagSAFEARRAY *a2)
{
  HRESULT v3; // eax
  char *v4; // r14
  unsigned int ElementCount; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v8; // ebx
  unsigned int v10; // [rsp+20h] [rbp-30h] BYREF
  SAFEARRAY *v11; // [rsp+28h] [rbp-28h] BYREF
  void *ppvData; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ppvData = nullptr;
  v11 = a2;
  v3 = SafeArrayAccessData(a2, &ppvData);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B2,
      (unsigned int)"onecore\\vm\\common\\vml\\VmAutomation.h",
      (const char *)(unsigned int)v3,
      v10);
  v4 = (char *)ppvData;
  ElementCount = Vml::VmSafeArrayAccessor::GetElementCount(&v11);
  v10 = 0;
  v13 = 0;
  v6 = ElementCount;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  v7 = *((_QWORD *)this + 12);
  if ( v7 != 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 64LL))(v7, &v10);
    if ( v8 >= 0 )
    {
      if ( v6 <= v10 )
        InputManager::SendScancodes((InputManager *)((char *)this - 248), v4, v6, 1);
      else
        v8 = -2147024809;
    }
  }
  else
  {
    v8 = -2147019873;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
  Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor(&v11);
  return (unsigned int)v8;
}

// ==================== 0x180023530: InputManager::TypeText(ushort *) ====================
__int64 __fastcall InputManager::TypeText(InputManager *this, unsigned __int16 *a2)
{
  int v4; // ebp
  int v5; // ebx
  unsigned __int16 *i; // rax
  __int64 v7; // r14
  int v8; // eax
  unsigned int v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF

  v12 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v12, (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  v10 = 0;
  v4 = 0;
  v11 = 0;
  if ( a2 == nullptr )
    goto LABEL_2;
  if ( *((_QWORD *)this + 12) == 0 )
  {
    v5 = -2147019873;
    goto LABEL_18;
  }
  for ( i = a2; *i != 0; ++i )
  {
    if ( *i > 0x7Fu )
    {
      v4 = 1;
      break;
    }
  }
  v7 = SysStringLen(a2);
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 12) + 64LL))(
         *((_QWORD *)this + 12),
         &v10);
  if ( v5 >= 0 )
  {
    if ( 2 * v7 > (unsigned __int64)v10 )
    {
LABEL_2:
      v5 = -2147024809;
      goto LABEL_18;
    }
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 40LL))(*((_QWORD *)this + 12), &v11);
    if ( v11 != 0 )
    {
      v8 = InputManager::SendTextUnicode((InputManager *)((char *)this - 248), a2);
    }
    else
    {
      if ( v4 != 0 )
      {
        v5 = -2147024846;
        goto LABEL_18;
      }
      v8 = InputManager::SendTextAnsiCompatible((InputManager *)((char *)this - 248), a2);
    }
    v5 = v8;
  }
LABEL_18:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v12);
  return (unsigned int)v5;
}

