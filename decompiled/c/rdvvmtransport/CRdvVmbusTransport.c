// Binary: rdvvmtransport.dll
// Group:  CRdvVmbusTransport.c
// Functions: 15

// ==================== 0x180003290: CRdvVmbusTransport::CRdvVmbusTransport(tagRDV_VMENDPOINT_ROLE) ====================
// Hidden C++ exception states: #wind=2
CRdvVmbusTransport *__fastcall CRdvVmbusTransport::CRdvVmbusTransport(
        CRdvVmbusTransport *this,
        tagRDV_VMENDPOINT_ROLE a2)
{
  _QWORD *v4; // rdi

  *(_QWORD *)this = &IRdvVmbusTransport::`vftable';
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_DWORD *)this + 10) = 1;
  *(_QWORD *)this = &CRdvVmbusTransport::`vftable'{for `IRdvVmbusTransport'};
  *((_QWORD *)this + 1) = &CRdvVmbusTransport::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmbusTransport::`vftable'{for `CTSObjBase'};
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *((_DWORD *)this + 12) = 0;
  v4 = (_QWORD *)((char *)this + 72);
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 9) = &CStringToObjMap<tagRDVVMT_VM_DETAILS>::`vftable';
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 10) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,tagRDVVMT_VM_DETAILS *>>>::_Buyheadnode((std::_Tree_alloc<0, struct std::_Tree_base_types<struct std::pair<unsigned short * const, struct tagRDVVMT_VM_DETAILS *>, class std::allocator<struct std::pair<unsigned short * const, struct tagRDVVMT_VM_DETAILS *>>>> *)&CRdvVmbusTransport::`vftable'{for `CTSUnknownImpl'});
  *v4 = &CRdvVmbusTransport::CVmDetailMap::`vftable';
  *((_DWORD *)this + 24) = a2;
  *((_QWORD *)this + 18) = 0;
  return this;
}

// ==================== 0x180003408: CRdvVmbusTransport::~CRdvVmbusTransport(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CRdvVmbusTransport::~CRdvVmbusTransport(CRdvVmbusTransport *this)
{
  RdvVmbusFuncs *v2; // rbx
  void *v3; // rcx
  RdvVmbusFuncs *v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CRdvVmbusTransport::`vftable'{for `IRdvVmbusTransport'};
  *((_QWORD *)this + 1) = &CRdvVmbusTransport::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 4) = &CRdvVmbusTransport::`vftable'{for `CTSObjBase'};
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids);
  }
  if ( (*((_DWORD *)this + 10) & 6) == 2 )
    CRdvVmbusTransport::Terminate(this);
  if ( (*((_BYTE *)this + 40) & 2) != 0 )
  {
    v4 = nullptr;
    RdvVmbusFuncs::GetInstance(&v4);
    v2 = v4;
    if ( v4 != nullptr )
    {
      RdvVmbusFuncs::Terminate(v4);
      (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v2 + 16LL))(v2);
      v2 = nullptr;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    v3 = *((void **)this + 18);
    if ( v3 != nullptr )
    {
      CloseHandle(v3);
      *((_QWORD *)this + 18) = 0;
    }
    if ( CRdvVmbusTransport::m_SingletonInstance != nullptr )
    {
      (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)CRdvVmbusTransport::m_SingletonInstance + 16LL))(CRdvVmbusTransport::m_SingletonInstance);
      CRdvVmbusTransport::m_SingletonInstance = nullptr;
    }
    if ( v2 != nullptr )
      (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,tagRDVVMT_VM_DETAILS *,CStringToObjMap<tagRDVVMT_VM_DETAILS>::string_compare,std::allocator<std::pair<unsigned short * const,tagRDVVMT_VM_DETAILS *>>,0>>::~_Tree<std::_Tmap_traits<unsigned short *,tagRDVVMT_VM_DETAILS *,CStringToObjMap<tagRDVVMT_VM_DETAILS>::string_compare,std::allocator<std::pair<unsigned short * const,tagRDVVMT_VM_DETAILS *>>,0>>((CRdvVmbusTransport *)((char *)this + 80));
  *((_QWORD *)this + 4) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 10) |= 8u;
  *((_QWORD *)this + 1) = &CTSUnknownImpl::`vftable';
}

// ==================== 0x180003680: CRdvVmbusTransport::CloseVmEndPoint(IRdvVmEndPoint *) ====================
__int64 __fastcall CRdvVmbusTransport::CloseVmEndPoint(CRdvVmbusTransport *this, struct IRdvVmEndPoint *a2)
{
  return CRdvVmbusTransport::InternalCloseVmEndPoint(this, a2, 0);
}

// ==================== 0x180003690: CRdvVmbusTransport::CreateInstance(tagRDV_VMENDPOINT_ROLE,CRdvVmbusTransport * *) ====================
// Hidden C++ exception states: #wind=3
static __int64 __fastcall CRdvVmbusTransport::CreateInstance(tagRDV_VMENDPOINT_ROLE a1, CRdvVmbusTransport **a2)
{
  CRdvVmbusTransport *v4; // rbx
  CRdvVmbusTransport *v5; // rax
  CRdvVmbusTransport *v6; // rdi
  int v7; // edi
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  CRdvVmbusTransport *v10; // rax

  v4 = nullptr;
  v5 = (CRdvVmbusTransport *)operator new(0x98u);
  if ( v5 != nullptr )
    v6 = CRdvVmbusTransport::CRdvVmbusTransport(v5, a1);
  else
    v6 = nullptr;
  if ( v6 == nullptr )
  {
    v7 = -2147024882;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_18:
      v10 = nullptr;
      goto LABEL_19;
    }
    v9 = 12;
    goto LABEL_15;
  }
  (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v6 + 8LL))(v6);
  v4 = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v6 + 4) + 8LL))((__int64)v6 + 32);
  if ( v7 < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_16:
      if ( v4 != nullptr )
      {
        (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 56LL))(v4);
        (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      goto LABEL_18;
    }
    v9 = 11;
LABEL_15:
    WPP_SF_d(v8[2], v9, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, (unsigned int)v7);
    goto LABEL_16;
  }
  v10 = v4;
LABEL_19:
  *a2 = v10;
  return (unsigned int)v7;
}

// ==================== 0x1800037d0: CRdvVmbusTransport::CreateVmEndPoint(tagRDV_VMENDPOINT_PROPERTIES *,IRdvVmEndPointSink *,IRdvVmEndPoint * *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CRdvVmbusTransport::CreateVmEndPoint(
        tagRDV_VMENDPOINT_ROLE *this,
        _GUID *a2,
        struct IRdvVmEndPointSink *a3,
        struct IRdvVmEndPoint **a4)
{
  struct _RTL_CRITICAL_SECTION *v8; // rbx
  signed int v9; // edi
  __m128i *v10; // r14
  struct tagRDVVMT_VM_DETAILS *EntryFromVmTable; // rdi
  __m128i *v12; // rsi
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  HANDLE EventW; // rax
  signed int LastError; // eax
  RPC_STATUS v18; // eax
  char *v19; // r15
  __int64 v20; // rdx
  RPC_WSTR v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdi
  char *v24; // rax
  char *v25; // r14
  int VmEndPoint; // eax
  char v28; // [rsp+50h] [rbp-10h]
  char *Status; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+48h]

  v30 = 0;
  v8 = (struct _RTL_CRITICAL_SECTION *)(this + 26);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 26));
  if ( a2 == nullptr )
  {
    v9 = -2147024809;
    goto LABEL_53;
  }
  LODWORD(Status) = 0;
  if ( UuidCompare((UUID *)&RdvVmEndPointInstanceGuidTransport, a2 + 8, (RPC_STATUS *)&Status) != 0 )
  {
    VmEndPoint = CRdvVmbusTransport::InternalCreateVmEndPoint(this, a2, a3, a4);
    v9 = VmEndPoint;
    if ( VmEndPoint < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 41;
        v15 = (unsigned int)VmEndPoint;
        goto LABEL_52;
      }
    }
    goto LABEL_53;
  }
  v10 = (__m128i *)&a2[7];
  EntryFromVmTable = CRdvVmbusTransport::GetEntryFromVmTable((CRdvVmbusTransport *)this, a2 + 7);
  if ( EntryFromVmTable != nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids);
    }
    ResetEvent(*((HANDLE *)EntryFromVmTable + 2));
    *((_QWORD *)EntryFromVmTable + 3) = 0;
    goto LABEL_10;
  }
  v12 = (__m128i *)operator new(0x20u);
  if ( v12 == nullptr )
  {
    v9 = -2147024882;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 38;
LABEL_16:
      v15 = (unsigned int)v9;
LABEL_52:
      WPP_SF_d(v13[2], v14, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v15);
      goto LABEL_53;
    }
    goto LABEL_53;
  }
  EventW = CreateEventW(nullptr, true, false, nullptr);
  v12[1].m128i_i64[0] = (__int64)EventW;
  if ( EventW == nullptr )
  {
    operator delete(v12);
    v12 = nullptr;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 39;
        goto LABEL_16;
      }
LABEL_53:
      LeaveCriticalSection(v8);
      return (unsigned int)v9;
    }
  }
  *v12 = *v10;
  v12[1].m128i_i64[1] = 0;
  Status = nullptr;
  v18 = UuidToStringW((const UUID *)v12, (RPC_WSTR *)&Status);
  v9 = v18;
  if ( v18 > 0 )
    v9 = (unsigned __int16)v18 | 0x80070000;
  if ( v9 >= 0 )
  {
    v19 = Status;
    if ( Status == nullptr )
      goto LABEL_41;
    v20 = 0x7FFFFFFF;
    v21 = (RPC_WSTR)Status;
    do
    {
      if ( *v21 == 0 )
        break;
      ++v21;
      --v20;
    }
    while ( v20 != 0 );
    v9 = v20 == 0 ? 0x80070057 : 0;
    v22 = (0x7FFFFFFF - v20) & -(__int64)(v20 != 0);
    if ( v20 != 0 )
    {
      v23 = v22 + 1;
      v24 = (char *)operator new[](saturated_mul(v22 + 1, 2u));
      v25 = v24;
      if ( v24 == nullptr )
      {
        v9 = -2147024882;
        goto LABEL_39;
      }
      v9 = StringCchCopyW(v24, v23, v19);
      if ( v9 < 0 )
        goto LABEL_38;
      std::_Tree<std::_Tmap_traits<unsigned short *,tagRDVVMT_VM_DETAILS *,CStringToObjMap<tagRDVVMT_VM_DETAILS>::string_compare,std::allocator<std::pair<unsigned short * const,tagRDVVMT_VM_DETAILS *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,tagRDVVMT_VM_DETAILS *>,std::_Nil>(
        (_DWORD)this + 80,
        byte_1800177A0);
      if ( v28 == 0 )
      {
        v9 = -2147024713;
LABEL_38:
        operator delete[](v25);
        goto LABEL_39;
      }
      v9 = 0;
    }
  }
LABEL_39:
  if ( Status != nullptr )
    RpcStringFreeW((RPC_WSTR *)&Status);
LABEL_41:
  if ( v9 >= 0 )
  {
LABEL_10:
    v9 = 0;
    goto LABEL_53;
  }
  operator delete(v12);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 40;
    goto LABEL_16;
  }
  goto LABEL_53;
}

// ==================== 0x180003b68: CRdvVmbusTransport::GetEntryFromTable(_GUID *,_GUID *) ====================
struct tagRDVVMT_ENDPOINT_DETAILS *__fastcall CRdvVmbusTransport::GetEntryFromTable(
        CRdvVmbusTransport *this,
        _GUID *a2,
        _GUID *a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  __int64 v10; // rbp
  UUID *v11; // rdx
  UUID *v12; // rdx
  RPC_STATUS Status; // [rsp+40h] [rbp+8h] BYREF

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v7 = nullptr;
  v8 = (_QWORD *)((char *)this + 56);
  while ( (_QWORD *)*v8 != v8 )
  {
    if ( v7 != nullptr )
    {
      v9 = (_QWORD *)v7[1];
      if ( v9 == v8 )
        v7 = nullptr;
      else
        v7 = v9 - 1;
    }
    else
    {
      v7 = (_QWORD *)(*v8 - 8LL);
    }
    if ( v7 != nullptr )
    {
      v10 = *v7;
      v11 = *(UUID **)(*v7 + 88LL);
      if ( v11 == nullptr )
        continue;
      Status = 0;
      if ( UuidCompare(a2, v11 + 8, &Status) != 0 )
        continue;
      v12 = *(UUID **)(v10 + 88);
      Status = 0;
      if ( UuidCompare(a3, v12 + 7, &Status) != 0 )
        continue;
    }
    goto LABEL_14;
  }
  v7 = nullptr;
LABEL_14:
  LeaveCriticalSection(v3);
  return (struct tagRDVVMT_ENDPOINT_DETAILS *)v7;
}

// ==================== 0x180003c54: CRdvVmbusTransport::GetEntryFromVmTable(_GUID *) ====================
struct tagRDVVMT_VM_DETAILS *__fastcall CRdvVmbusTransport::GetEntryFromVmTable(CRdvVmbusTransport *this, _GUID *a2)
{
  __int64 v4; // rsi
  RPC_STATUS v5; // eax
  bool v6; // sf
  const wchar_t *v7; // rbp
  __int64 **v8; // r12
  __int64 *v9; // rsi
  __int64 **v10; // r14
  __int64 *v11; // rdi
  __int64 *v12; // rax
  RPC_WSTR StringUuid; // [rsp+50h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v4 = 0;
  StringUuid = nullptr;
  v5 = UuidToStringW(a2, &StringUuid);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = true;
  if ( v6 )
    goto LABEL_18;
  v7 = StringUuid;
  if ( StringUuid == nullptr )
    goto LABEL_20;
  v8 = (__int64 **)((char *)this + 80);
  v9 = *((__int64 **)this + 10);
  v10 = (__int64 **)((char *)this + 80);
  v11 = (__int64 *)v9[1];
  if ( *((_BYTE *)v11 + 25) == 0 )
  {
    do
    {
      if ( _wcsicmp((const wchar_t *)v11[4], v7) >= 0 )
      {
        v9 = v11;
        v11 = (__int64 *)*v11;
      }
      else
      {
        v11 = (__int64 *)v11[2];
      }
    }
    while ( *((_BYTE *)v11 + 25) == 0 );
    v10 = (__int64 **)((char *)this + 80);
  }
  v12 = *v8;
  if ( v9 != *v8 )
  {
    if ( _wcsicmp(v7, (const wchar_t *)v9[4]) >= 0 )
      goto LABEL_15;
    v12 = *((__int64 **)this + 10);
  }
  v9 = v12;
LABEL_15:
  if ( v9 == *v10 )
    v4 = 0;
  else
    v4 = v9[5];
LABEL_18:
  if ( StringUuid != nullptr )
    RpcStringFreeW(&StringUuid);
LABEL_20:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  return (struct tagRDVVMT_VM_DETAILS *)v4;
}

// ==================== 0x180003d84: CRdvVmbusTransport::GetInstance(IRdvVmbusTransport * *) ====================
static __int64 __fastcall CRdvVmbusTransport::GetInstance(struct IRdvVmbusTransport **a1)
{
  int v1; // ebx
  _QWORD *v2; // rcx
  __int64 v3; // rdx

  if ( a1 != nullptr )
  {
    *a1 = nullptr;
    if ( CRdvVmbusTransport::m_SingletonInstance != nullptr )
    {
      v1 = (**(__int64 (__fastcall ***)(CRdvVmbusTransport *, GUID *, struct IRdvVmbusTransport **))CRdvVmbusTransport::m_SingletonInstance)(
             CRdvVmbusTransport::m_SingletonInstance,
             &IID_IRdvVmbusTransport,
             a1);
      if ( v1 < 0 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v3 = 16;
          goto LABEL_16;
        }
      }
    }
    else
    {
      v1 = -2147467261;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 17;
        goto LABEL_16;
      }
    }
  }
  else
  {
    v1 = -2147024809;
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 15;
LABEL_16:
      WPP_SF_d(v2[2], v3, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, (unsigned int)v1);
    }
  }
  return (unsigned int)v1;
}

// ==================== 0x180003e70: CRdvVmbusTransport::Initialize(void) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall CRdvVmbusTransport::Initialize(CRdvVmbusTransport *this)
{
  RdvVmbusFuncs *v2; // rbx
  RdvVmbusFuncs *v3; // rax
  RdvVmbusFuncs *v4; // rdi
  int v5; // eax
  int v6; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  HANDLE EventW; // rax

  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v2 = nullptr;
  v3 = (RdvVmbusFuncs *)operator new(0x58u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    *((_QWORD *)v3 + 1) = &CTSUnknownImpl::`vftable';
    *((_DWORD *)v3 + 6) = 0;
    *((_QWORD *)v3 + 2) = (char *)v3 + 8;
    *((_DWORD *)v3 + 10) = 1;
    *(_QWORD *)v3 = &CRdvVmChannelIo::`vftable'{for `IUnknown'};
    *((_QWORD *)v3 + 1) = &RdvVmbusFuncs::`vftable'{for `CTSUnknownImpl'};
    *((_QWORD *)v3 + 4) = &RdvVmbusFuncs::`vftable'{for `CTSObjBase'};
    *((_QWORD *)v3 + 6) = 0;
    RdvVmbusFuncs::m_SingletonInstance = v3;
    RdvVmbusFuncs::AddRef(v3);
  }
  else
  {
    v4 = nullptr;
  }
  if ( v4 == nullptr )
  {
    v6 = -2147024882;
    goto LABEL_12;
  }
  (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v4 + 8LL))(v4);
  v2 = v4;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*((_QWORD *)v4 + 4) + 8LL))((_QWORD *)v4 + 4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      &WPP_7b0eacf0c4bf3bf6d7f3c7f6025e91f7_Traceguids,
      (unsigned int)v5);
LABEL_12:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v2 != nullptr )
  {
    RdvVmbusFuncs::Terminate(v2);
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v2 + 16LL))(v2);
    v7 = WPP_GLOBAL_Control;
  }
  v4 = nullptr;
LABEL_16:
  if ( v6 >= 0 )
  {
    EventW = CreateEventW(nullptr, true, false, nullptr);
    *((_QWORD *)this + 14) = EventW;
    if ( EventW != nullptr )
    {
      CRdvVmbusTransport::m_SingletonInstance = (CRdvVmbusTransport *)((char *)this - 32);
      (*(void (__fastcall **)(char *))(*((_QWORD *)this - 4) + 8LL))((char *)this - 32);
      *((_DWORD *)this + 2) |= 2u;
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 22;
        goto LABEL_21;
      }
    }
  }
  else if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 2u )
  {
    v8 = 21;
LABEL_21:
    WPP_SF_d(v7[2], v8, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, (unsigned int)v6);
  }
  if ( v4 != nullptr )
    (*(void (__fastcall **)(RdvVmbusFuncs *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}

// ==================== 0x1800040a0: CRdvVmbusTransport::InternalCloseVmEndPoint(IRdvVmEndPoint *,int) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmbusTransport::InternalCloseVmEndPoint(
        CRdvVmbusTransport *this,
        struct IRdvVmEndPoint *a2,
        int a3)
{
  unsigned int v6; // edi
  _GUID *v7; // rdi
  struct tagRDVVMT_ENDPOINT_DETAILS *EntryFromTable; // rsi
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned __int16 v15[136]; // [rsp+40h] [rbp-158h] BYREF

  memset_0(v15, 0, 0x102u);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  if ( a2 == nullptr )
  {
    v6 = 0;
    goto LABEL_38;
  }
  v7 = *((_GUID **)a2 + 11);
  if ( v7 == nullptr )
  {
    v6 = 0x8000FFFF;
    goto LABEL_38;
  }
  RdvVmbusFuncs::GetVmNameFromGuid(*((tagRDV_VMENDPOINT_ROLE *)this + 24), v7 + 7, v15);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      29,
      (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
      (_DWORD)v7,
      (__int64)v15);
  }
  EntryFromTable = CRdvVmbusTransport::GetEntryFromTable(this, v7 + 8, v7 + 7);
  if ( EntryFromTable == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids);
    }
    v6 = 0x80070490;
    goto LABEL_38;
  }
  if ( a3 != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
        (unsigned int)v15,
        (__int64)v7);
    }
    v9 = CRdvVmChannelEndPoint::Terminate(a2, a3);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 34;
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        31,
        (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
        (unsigned int)v15,
        (__int64)v7);
    }
    v9 = CRdvVmChannelEndPoint::Terminate(a2, 0);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v11 = 32;
LABEL_37:
      WPP_SF_d(v10[2], v11, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, (unsigned int)v9);
      goto LABEL_38;
    }
    if ( *(_QWORD *)EntryFromTable != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)EntryFromTable + 16LL))(*(_QWORD *)EntryFromTable);
      *(_QWORD *)EntryFromTable = 0;
    }
    --*((_DWORD *)this + 12);
    v12 = *((_QWORD *)EntryFromTable + 1);
    v13 = *((_QWORD **)EntryFromTable + 2);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    operator delete(EntryFromTable);
  }
LABEL_38:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  return v6;
}

// ==================== 0x18000432c: CRdvVmbusTransport::InternalCreateVmEndPoint(tagRDV_VMENDPOINT_PROPERTIES *,IRdvVmEndPointSink *,IRdvVmEndPoint * *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmbusTransport::InternalCreateVmEndPoint(
        tagRDV_VMENDPOINT_ROLE *this,
        _GUID *a2,
        struct IRdvVmEndPointSink *a3,
        struct IRdvVmEndPoint **a4)
{
  CRdvVmChannelEndPoint *v6; // rsi
  RdvVmEventMonitor *v7; // rbx
  struct tagRDVVMT_VM_DETAILS *EntryFromVmTable; // rax
  int v9; // edx
  int v10; // r8d
  struct tagRDVVMT_VM_DETAILS *v11; // r12
  unsigned int v12; // edi
  _QWORD *v13; // rcx
  struct tagRDVVMT_ENDPOINT_DETAILS *EntryFromTable; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  CRdvVmChannelEndPoint **v25; // rax
  _QWORD *v26; // rdx
  tagRDV_VMENDPOINT_ROLE *v27; // r8
  tagRDV_VMENDPOINT_ROLE *v28; // rcx
  _QWORD *v29; // rax
  int v30; // eax
  CRdvVmChannelEndPoint *v32; // [rsp+40h] [rbp-C0h] BYREF
  RdvVmEventMonitor *v33; // [rsp+48h] [rbp-B8h] BYREF
  tagRDV_VMENDPOINT_ROLE *v34; // [rsp+50h] [rbp-B0h]
  void *v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct tagRDVVMT_VM_DETAILS *v36; // [rsp+68h] [rbp-98h]
  struct IRdvVmEndPointSink *v37; // [rsp+70h] [rbp-90h]
  struct IRdvVmEndPoint **v38; // [rsp+78h] [rbp-88h]
  unsigned __int16 v39[136]; // [rsp+80h] [rbp-80h] BYREF

  v38 = a4;
  v37 = a3;
  v34 = this;
  v6 = nullptr;
  v32 = nullptr;
  v7 = nullptr;
  v33 = nullptr;
  memset_0(v39, 0, 0x102u);
  RdvVmbusFuncs::GetVmNameFromGuid(*(this + 24), a2 + 7, v39);
  EntryFromVmTable = CRdvVmbusTransport::GetEntryFromVmTable((CRdvVmbusTransport *)this, a2 + 7);
  v11 = EntryFromVmTable;
  v36 = EntryFromVmTable;
  if ( EntryFromVmTable == nullptr )
  {
    v12 = 0x8000FFFF;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SSd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
        v39,
        a2,
        -2147418113);
    }
    goto LABEL_64;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v9,
      v10,
      (unsigned int)v39,
      (__int64)a2,
      *((_DWORD *)EntryFromVmTable + 6));
    v13 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)v11 + 7) != 0 )
  {
    v12 = 0x80070015;
    if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 2u )
      WPP_SF_SSLd(v13[2], v9, v10, (unsigned int)v39, (__int64)a2, *((_DWORD *)v11 + 6), 21);
    goto LABEL_64;
  }
  if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    WPP_SF_SS(
      v13[2],
      47,
      (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
      (unsigned int)v39,
      (__int64)a2);
  EntryFromTable = CRdvVmbusTransport::GetEntryFromTable((CRdvVmbusTransport *)this, a2 + 8, a2 + 7);
  v35[0] = EntryFromTable;
  if ( EntryFromTable != nullptr )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        48,
        (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
        (unsigned int)v39,
        (__int64)a2);
      v15 = WPP_GLOBAL_Control;
      EntryFromTable = (struct tagRDVVMT_ENDPOINT_DETAILS *)v35[0];
    }
    v6 = *(CRdvVmChannelEndPoint **)EntryFromTable;
    v32 = v6;
    if ( v6 != nullptr )
    {
      if ( *((_BYTE *)v6 + 46) == 0 )
      {
        v20 = *((_QWORD *)v6 + 11);
        a2[5] = *(_GUID *)(v20 + 80);
        *(_QWORD *)&a2[6].Data1 = *(_QWORD *)(v20 + 96);
        *(_DWORD *)a2[6].Data4 = *(_DWORD *)(v20 + 104);
        *(_WORD *)&a2[6].Data4[4] = *(_WORD *)(v20 + 108);
        goto LABEL_56;
      }
      if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 1) != 0 && *((_BYTE *)v15 + 25) >= 4u )
        WPP_SF_SS(
          v15[2],
          49,
          (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
          (unsigned int)v39,
          (__int64)a2);
      (*(void (__fastcall **)(tagRDV_VMENDPOINT_ROLE *, CRdvVmChannelEndPoint *))(*(_QWORD *)this + 48LL))(this, v6);
      v6 = nullptr;
      v32 = nullptr;
    }
    else
    {
      --*((_DWORD *)this + 12);
      v16 = *((_QWORD *)EntryFromTable + 1);
      v17 = *((_QWORD **)EntryFromTable + 2);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      operator delete(EntryFromTable);
    }
  }
  v18 = (unsigned int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50,
      (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
      (unsigned int)v39,
      (__int64)a2);
  }
  v35[0] = *((void **)this + 18);
  v35[1] = *((void **)v36 + 2);
  v19 = RdvVmEventMonitor::CreateInstance(v18, v35, &v33);
  v12 = v19;
  if ( v19 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        51,
        &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
        (unsigned int)v19);
    }
    v7 = v33;
    goto LABEL_61;
  }
  v7 = v33;
  v21 = CRdvVmChannelEndPoint::CreateInstance(
          (struct tagRDV_VMENDPOINT_PROPERTIES *)a2,
          (tagRDV_VMENDPOINT_ROLE)*((_DWORD *)v34 + 24),
          v33,
          v37,
          &v32);
  v12 = v21;
  if ( v21 >= 0 )
  {
    v25 = (CRdvVmChannelEndPoint **)operator new(0x18u);
    if ( v25 == nullptr )
    {
      v12 = 0x8007000E;
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_54;
      }
      v23 = 53;
      v24 = 2147942414LL;
      goto LABEL_53;
    }
    v6 = v32;
    *v25 = v32;
    v26 = v25 + 1;
    v27 = v34;
    v28 = v34 + 14;
    v29 = *((_QWORD **)v34 + 8);
    *v26 = v34 + 14;
    v26[1] = v29;
    *v29 = v26;
    *((_QWORD *)v28 + 1) = v26;
    ++*((_DWORD *)v27 + 12);
LABEL_56:
    v30 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRdvVmEndPoint **))v6 + 7))(
            *((_QWORD *)v6 + 7),
            &IID_IRdvVmEndPoint,
            v38);
    v12 = v30;
    if ( v30 >= 0 )
    {
      v12 = 0;
      goto LABEL_64;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        54,
        &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
        (unsigned int)v30);
    }
    goto LABEL_61;
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v23 = 52;
    v24 = (unsigned int)v21;
LABEL_53:
    WPP_SF_d(v22[2], v23, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v24);
  }
LABEL_54:
  v6 = v32;
LABEL_61:
  if ( v6 != nullptr )
  {
    (*(void (__fastcall **)(tagRDV_VMENDPOINT_ROLE *, CRdvVmChannelEndPoint *))(*(_QWORD *)v34 + 48LL))(v34, v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 7) + 16LL))(*((_QWORD *)v6 + 7));
  }
LABEL_64:
  if ( v7 != nullptr )
    (*(void (__fastcall **)(RdvVmEventMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
  return v12;
}

// ==================== 0x180004820: CRdvVmbusTransport::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmbusTransport::NonDelegatingQueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  char *v4; // rcx

  if ( *(_OWORD *)a2 == __PAIR128__(0x46000000000000C0LL, 0) )
  {
    v4 = (char *)(this - 8);
    *a3 = (char *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
LABEL_6:
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( a2->Data1 == 0xCE44EFED
    && a2->Data2 == 0x9E60u
    && a2->Data3 == 0x458Au
    && *(_QWORD *)a2->Data4 == 0xA7C34C4999855EBAuLL )
  {
    v4 = (char *)(this - 8);
    *a3 = v4;
    goto LABEL_6;
  }
  *a3 = nullptr;
  return 2147500034LL;
}

// ==================== 0x1800049f0: CRdvVmbusTransport::ReportStateChange(_GUID,tagRdvVmState,void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmbusTransport::ReportStateChange(
        tagRDV_VMENDPOINT_ROLE *this,
        _GUID *a2,
        enum tagRdvVmState a3,
        void *a4)
{
  unsigned int v7; // edi
  int v8; // esi
  struct _RTL_CRITICAL_SECTION *v9; // rbx
  struct tagRDVVMT_VM_DETAILS *EntryFromVmTable; // r13
  _QWORD *v11; // rcx
  int v12; // r14d
  tagRDV_VMENDPOINT_ROLE *v13; // r14
  __int64 v14; // rax
  __int64 v15; // r14
  CRdvVmbusTransport *v16; // rcx
  tagRDV_VMENDPOINT_ROLE *v17; // r12
  tagRDV_VMENDPOINT_ROLE *v18; // rcx
  int v21; // [rsp+3Ch] [rbp-16Ch]
  unsigned __int16 v22[136]; // [rsp+50h] [rbp-158h] BYREF

  memset_0(v22, 0, 0x102u);
  v7 = 0;
  v8 = 0;
  v21 = 0;
  v9 = (struct _RTL_CRITICAL_SECTION *)(this + 26);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 26));
  EntryFromVmTable = CRdvVmbusTransport::GetEntryFromVmTable((CRdvVmbusTransport *)this, a2);
  if ( EntryFromVmTable == nullptr )
  {
    v7 = 0x8000FFFF;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, 2147549183LL);
    }
    goto LABEL_67;
  }
  RdvVmbusFuncs::GetVmNameFromGuid(*(this + 24), a2, v22);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SLL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      58,
      (unsigned int)&WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids,
      (unsigned int)v22,
      *((_DWORD *)EntryFromVmTable + 6),
      a3);
  }
  if ( *((_DWORD *)EntryFromVmTable + 6) != a3 )
  {
    *((_DWORD *)EntryFromVmTable + 6) = a3;
    if ( (unsigned int)(a3 - 8) > 2 && a3 != 5 )
    {
      if ( a3 != 7 || *((_DWORD *)this + 24) != 3 )
      {
        v11 = WPP_GLOBAL_Control;
LABEL_61:
        if ( *((_DWORD *)EntryFromVmTable + 7) != 0 )
        {
          if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
            WPP_SF_S(v11[2], 64, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v22);
          ResetEvent(*((HANDLE *)EntryFromVmTable + 2));
          *((_DWORD *)EntryFromVmTable + 7) = 0;
        }
        goto LABEL_67;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 60, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v22);
          v11 = WPP_GLOBAL_Control;
        }
LABEL_36:
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
          WPP_SF_S(v11[2], 62, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v22);
      }
      v13 = this + 14;
      while ( 1 )
      {
        v14 = *(_QWORD *)v13;
        if ( *(tagRDV_VMENDPOINT_ROLE **)v13 == v13 )
          break;
        if ( v14 != 8 )
          (*(void (__fastcall **)(tagRDV_VMENDPOINT_ROLE *, _QWORD))(*(_QWORD *)this + 48LL))(
            this,
            *(_QWORD *)(v14 - 8));
      }
      v9 = (struct _RTL_CRITICAL_SECTION *)(this + 26);
      goto LABEL_59;
    }
    v8 = 1;
    if ( *((_DWORD *)this + 24) == 3 )
    {
      if ( a3 == 8 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 59, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v22);
          v11 = WPP_GLOBAL_Control;
        }
        v12 = 1;
LABEL_29:
        if ( *((_DWORD *)EntryFromVmTable + 7) == 0 )
        {
          if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
            WPP_SF_S(v11[2], 61, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v22);
          SetEvent(*((HANDLE *)EntryFromVmTable + 2));
          *((_DWORD *)EntryFromVmTable + 7) = 1;
          v11 = WPP_GLOBAL_Control;
        }
        if ( v21 == 0 )
        {
          if ( v12 == 0 )
            goto LABEL_60;
          if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
            WPP_SF_S(v11[2], 63, &WPP_9b4cb1ca6bf23c9ec835e22a47a8b900_Traceguids, v22);
          v15 = 0;
          v16 = (CRdvVmbusTransport *)this;
          v17 = this + 14;
          while ( *(tagRDV_VMENDPOINT_ROLE **)v17 != v17 )
          {
            if ( v15 != 0 )
            {
              v18 = *(tagRDV_VMENDPOINT_ROLE **)(v15 + 8);
              v15 = 0;
              if ( v18 != v17 )
                v15 = (__int64)(v18 - 2);
              v16 = (CRdvVmbusTransport *)this;
            }
            else
            {
              v15 = *(_QWORD *)v17 - 8LL;
            }
            if ( v15 == 0 )
              break;
            CRdvVmbusTransport::InternalCloseVmEndPoint(v16, *(struct IRdvVmEndPoint **)v15, 1);
            v16 = (CRdvVmbusTransport *)this;
          }
LABEL_59:
          v11 = WPP_GLOBAL_Control;
LABEL_60:
          if ( v8 != 0 )
            goto LABEL_67;
          goto LABEL_61;
        }
        goto LABEL_36;
      }
      v21 = 1;
    }
    v12 = 0;
    v11 = WPP_GLOBAL_Control;
    goto LABEL_29;
  }
LABEL_67:
  LeaveCriticalSection(v9);
  return v7;
}

// ==================== 0x180004dc0: CRdvVmbusTransport::Terminate(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmbusTransport::Terminate(CRdvVmbusTransport *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  void *v7; // rcx
  __int64 **v8; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  __int64 *k; // r8
  __int64 *v12; // rbx
  __int64 **v13; // rax
  __int64 *n; // rcx
  __int64 *m; // rax
  void *v16; // rsi
  __int64 v17; // rbp
  char v19; // [rsp+68h] [rbp+10h] BYREF

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 104);
  if ( *((_DWORD *)this + 24) == 3 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    v3 = (_QWORD *)((char *)this + 56);
    while ( 1 )
    {
      v4 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
        break;
      if ( v4 != (_QWORD *)8 )
        (*(void (__fastcall **)(CRdvVmbusTransport *, _QWORD))(*(_QWORD *)this + 48LL))(this, *(v4 - 1));
    }
    LeaveCriticalSection(v2);
  }
  SetEvent(*((HANDLE *)this + 18));
  if ( *((_DWORD *)this + 24) != 2 && CRdvVmbusTransport::m_SingletonInstance != nullptr )
  {
    (*(void (__fastcall **)(CRdvVmbusTransport *))(*(_QWORD *)CRdvVmbusTransport::m_SingletonInstance + 16LL))(CRdvVmbusTransport::m_SingletonInstance);
    CRdvVmbusTransport::m_SingletonInstance = nullptr;
  }
  EnterCriticalSection(v2);
  v5 = **((__int64 ***)this + 10);
  while ( v5 != *((__int64 **)this + 10) )
  {
    v6 = v5[5];
    if ( v6 != 0 )
    {
      v7 = *(void **)(v6 + 16);
      if ( v7 != nullptr )
      {
        CloseHandle(v7);
        *(_QWORD *)(v6 + 16) = 0;
      }
    }
    if ( *((_BYTE *)v5 + 25) == 0 )
    {
      v8 = (__int64 **)v5[2];
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        for ( i = (__int64 *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( j = *v8; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v5 = j;
      }
    }
  }
  for ( k = **((__int64 ***)this + 10); k != *((__int64 **)this + 10); k = v12 )
  {
    v12 = k;
    if ( *((_BYTE *)k + 25) == 0 )
    {
      v13 = (__int64 **)k[2];
      if ( *((_BYTE *)v13 + 25) != 0 )
      {
        for ( m = (__int64 *)k[1]; *((_BYTE *)m + 25) == 0 && v12 == (__int64 *)m[2]; m = (__int64 *)m[1] )
          v12 = m;
        v12 = m;
      }
      else
      {
        v12 = (__int64 *)k[2];
        for ( n = *v13; *((_BYTE *)n + 25) == 0; n = (__int64 *)*n )
          v12 = n;
      }
    }
    v16 = (void *)k[4];
    v17 = k[5];
    std::_Tree<std::_Tmap_traits<unsigned short *,tagRDVVMT_VM_DETAILS *,CStringToObjMap<tagRDVVMT_VM_DETAILS>::string_compare,std::allocator<std::pair<unsigned short * const,tagRDVVMT_VM_DETAILS *>>,0>>::erase(
      (char *)this + 80,
      &v19);
    operator delete[](v16);
    (**((void (__fastcall ***)(char *, __int64))this + 9))((char *)this + 72, v17);
  }
  LeaveCriticalSection(v2);
  *((_DWORD *)this + 10) |= 4u;
  return 0;
}

// ==================== 0x1800055f0: CRdvVmbusTransport::get_Role(void) ====================
__int64 __fastcall CRdvVmbusTransport::get_Role(CRdvVmbusTransport *this)
{
  return *((unsigned int *)this + 24);
}

