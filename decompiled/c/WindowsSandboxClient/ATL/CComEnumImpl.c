// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComEnumImpl.c
// Functions: 5

// ==================== 0x14000a9c4: ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::~CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::~CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>(
        ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *this)
{
  _QWORD *i; // rdi
  __int64 v3; // rcx

  if ( (*((_BYTE *)this + 40) & 2) != 0 )
  {
    for ( i = *((_QWORD **)this + 2); i != *((_QWORD **)this + 3); ++i )
    {
      if ( *i != 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 16LL))(*i);
    }
    operator delete(*((void **)this + 2));
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}

// ==================== 0x14000d68c: ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Clone(IEnumUnknown * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Clone(
        IUnknown *this,
        IEnumUnknown **a2)
{
  int Interface; // ebx
  void *v5; // rdi
  IUnknown *v6; // rbx
  char v7; // bp
  ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *v8; // rsi
  IUnknown *v9; // r15
  ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *v11; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v11) = 0;
  Interface = -2147467261;
  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v11 = nullptr;
    Interface = ATL::CComObject<ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>>::CreateInstance(&v11);
    if ( Interface >= 0 )
    {
      if ( (*(_BYTE *)(this + 5) & 2) != 0 )
      {
        v5 = this;
        ((void (__fastcall *)(IUnknown *))this->lpVtbl->AddRef)(this);
        v6 = this;
        v7 = 1;
        v8 = v11;
      }
      else
      {
        v6 = *((IUnknown **)this + 1);
        v8 = (ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *)v6;
        if ( v6 != nullptr )
          ((void (__fastcall *)(_QWORD))v6->lpVtbl->AddRef)(*((_QWORD *)this + 1));
        v7 = 2;
        v5 = v11;
      }
      v9 = (IUnknown *)v11;
      Interface = ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Init(
                    v11,
                    *((IUnknown ***)this + 2),
                    *((IUnknown ***)this + 3),
                    v6,
                    (enum ATL::CComEnumFlags)0);
      if ( (v7 & 2) != 0 )
      {
        v7 &= ~2u;
        if ( v8 != nullptr )
          (*(void (__fastcall **)(ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( (v7 & 1) != 0 && v5 != nullptr )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( Interface < 0
        || (v9[4].lpVtbl = (struct IUnknownVtbl *)*(this + 4),
            (Interface = ATL::CComObjectRootBase::InternalQueryInterface(
                           v9,
                           (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CComEnum<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
                           &GUID_00000100_0000_0000_c000_000000000046,
                           (void **)a2)) < 0) )
      {
        if ( v9 != nullptr )
          ((void (__fastcall *)(IUnknown *, __int64))v9->lpVtbl[2].AddRef)(v9, 1);
      }
    }
  }
  return (unsigned int)Interface;
}

// ==================== 0x140010a98: ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Init(IUnknown * *,IUnknown * *,IUnknown *,ATL::CComEnumFlags) ====================
__int64 __fastcall ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Init(
        ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *this,
        IUnknown **a2,
        IUnknown **a3,
        IUnknown *a4,
        enum ATL::CComEnumFlags a5)
{
  IUnknown *v5; // rsi
  IUnknown **v6; // r12
  IUnknown **v7; // rdi
  ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *v8; // rbx
  ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *v9; // r14
  unsigned __int64 v10; // rax
  IUnknown ***v11; // r13
  IUnknown **v12; // rax
  IUnknown *v14; // rcx
  IUnknown ***v15; // r15
  __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+20h] [rbp-58h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = this;
  v9 = this;
  if ( a5 == 3 )
  {
    v17 = a3 - a2;
    v10 = 8 * v17;
    if ( !is_mul_ok(v17, 8u) )
      v10 = -1;
    try
    {
      v15 = (IUnknown ***)((char *)this + 16);
      *((_QWORD *)this + 2) = operator new[](v10);
    }
    catch ( ... )
    {
      v9 = this;
      v15 = (IUnknown ***)((char *)this + 16);
      v8 = this;
      v5 = a4;
      v6 = a3;
      v7 = a2;
    }
    v11 = (IUnknown ***)((char *)v8 + 32);
    v12 = *v15;
    *((_QWORD *)v8 + 4) = *v15;
    if ( v12 == nullptr )
      return 2147942414LL;
    while ( v7 != v6 )
    {
      if ( v12 == nullptr || v7 == nullptr )
        ATL::AtlThrowImpl(-2147467259);
      v14 = *v7;
      *v12 = *v7;
      if ( v14 != nullptr )
        ((void (__fastcall *)(IUnknown *))v14->lpVtbl->AddRef)(v14);
      v12 = *v11 + 1;
      *v11 = v12;
      ++v7;
    }
    v6 = &(*v15)[v17];
  }
  else
  {
    v15 = (IUnknown ***)((char *)this + 16);
    *((_QWORD *)this + 2) = a2;
    v11 = (IUnknown ***)((char *)this + 32);
  }
  *((_QWORD *)v9 + 3) = v6;
  if ( *((IUnknown **)v8 + 1) != v5 )
  {
    if ( v5 != nullptr )
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->AddRef)(v5);
    v16 = *((_QWORD *)v8 + 1);
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    *((_QWORD *)v8 + 1) = v5;
  }
  *v11 = *v15;
  *((_DWORD *)v8 + 10) = a5;
  return 0;
}

// ==================== 0x14001181c: ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Next(ulong,IUnknown * *,ulong *) ====================
__int64 __fastcall ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Next(
        ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *this,
        unsigned int a2,
        IUnknown **a3,
        unsigned int *a4)
{
  IUnknown **v4; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbx
  BOOL v9; // ebp
  IUnknown **v10; // rcx
  IUnknown *v11; // rcx

  v4 = a3;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( a2 == 0 )
    return 2147942487LL;
  if ( a3 == nullptr || a2 != 1 && a4 == nullptr )
    return 2147500035LL;
  if ( *((_QWORD *)this + 2) == 0 )
    return 2147500037LL;
  v7 = *((_QWORD *)this + 3);
  if ( v7 == 0 || *((_QWORD *)this + 4) == 0 )
    return 2147500037LL;
  v8 = (v7 - *((_QWORD *)this + 4)) >> 3;
  v9 = (unsigned int)v8 < a2;
  if ( (unsigned int)v8 > a2 )
    LODWORD(v8) = a2;
  if ( a4 != nullptr )
    *a4 = v8;
  while ( (_DWORD)v8 != 0 )
  {
    v10 = *((IUnknown ***)this + 4);
    LODWORD(v8) = v8 - 1;
    if ( v4 == nullptr || v10 == nullptr )
      ATL::AtlThrowImpl(-2147467259);
    v11 = *v10;
    *v4 = v11;
    if ( v11 != nullptr )
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->AddRef)(v11);
    ++v4;
    *((_QWORD *)this + 4) += 8LL;
  }
  return v9;
}

// ==================== 0x140014ecc: ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Skip(ulong) ====================
__int64 __fastcall ATL::CComEnumImpl<IEnumUnknown,&__s_GUID const _GUID_00000100_0000_0000_c000_000000000046,IUnknown *,ATL::_CopyInterface<IUnknown>>::Skip(
        ATL::CComEnumImpl<IEnumUnknown, &struct __s_GUID const _GUID_00000100_0000_0000_c000_000000000046, IUnknown *, class ATL::_CopyInterface<IUnknown>> *this,
        unsigned int a2)
{
  unsigned int v2; // r9d
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx

  v2 = 0;
  if ( a2 == 0 )
    return 2147942487LL;
  v6 = *((_QWORD *)this + 4);
  v7 = a2;
  v8 = (*((_QWORD *)this + 3) - v6) >> 3;
  if ( a2 > (unsigned int)v8 )
    v7 = (unsigned int)v8;
  LOBYTE(v2) = a2 != (_DWORD)v7;
  *((_QWORD *)this + 4) = v6 + 8 * v7;
  return v2;
}

