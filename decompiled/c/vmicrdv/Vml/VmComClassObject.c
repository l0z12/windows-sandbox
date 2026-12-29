// Binary: vmicrdv.dll
// Group:  Vml/VmComClassObject.c
// Functions: 8

// ==================== 0x18000f6a0: Vml::VmComClassObject<ICRdvVdevDevice>::InnerAddRef(void) ====================
unsigned int __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::InnerAddRef(
        Vml::VmComClassObject<ICRdvVdevDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<ICRdvVdevDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x180011314: Vml::VmComClassObject<ICRdvVdevDevice>::~VmComClassObject<ICRdvVdevDevice>(void) ====================
void __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::~VmComClassObject<ICRdvVdevDevice>(
        Vml::VmComClassObject<ICRdvVdevDevice> *this)
{
  __int64 v1; // rdx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Vml::VmComClassObject<ICRdvVdevDevice>::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 2) = &Vml::VmComClassObject<ICRdvVdevDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<ICRdvVdevDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>'};
  v1 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v1 + 4) = v1 - 24;
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v2);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x180011490: Vml::VmComClassObject<ICRdvVdevDevice>::AddRef(void) ====================
int __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::AddRef(Vml::VmComClassObject<ICRdvVdevDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<ICRdvVdevDevice> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}

// ==================== 0x180011550: Vml::VmComClassObject<ICRdvVdevDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::CreateInstance(
        Vml::VmComClassObject<ICRdvVdevDevice> *this,
        IUnknown *a2,
        const _GUID *a3,
        ICRdvVdevDevice **a4)
{
  ICRdvVdevDevice *v7; // rax
  const type_info *v8; // rdx
  ICRdvVdevDevice *v9; // rbx
  Vml::VmSharableObject *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdi
  int v13; // esi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-38h]
  void *v17; // [rsp+20h] [rbp-38h]
  ICRdvVdevDevice *v18; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
        (const char *)0x80004003LL,
        v16);
    *a4 = nullptr;
    if ( a2 != nullptr
      && (a3->Data1 != 0u || a3->Data2 != 0u || a3->Data3 != 0u || *(_QWORD *)a3->Data4 != 0x46000000000000C0LL) )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80004002LL, (int)a2);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
        (const char *)v15,
        v16);
    }
    v18 = nullptr;
    v17 = operator new(0x128u);
    memset_0(v17, 0, 0x128u);
    v7 = ICRdvVdevDevice::ICRdvVdevDevice((ICRdvVdevDevice *)v17);
    v9 = v7;
    if ( v7 != nullptr )
      v10 = (ICRdvVdevDevice *)((char *)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8);
    else
      v10 = nullptr;
    Vml::VmSharableObject::AddUserInternal(v10, v8);
    v12 = ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr);
    if ( a2 != nullptr )
    {
      *((_QWORD *)v9 + 2) = a2;
      v18 = v9;
      v13 = 0;
    }
    else
    {
      v13 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, ICRdvVdevDevice **))v12)(
              ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr),
              a3,
              &v18);
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 16LL))(((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr));
      v9 = v18;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
        (const char *)(unsigned int)v13,
        (int)v17);
    *a4 = v9;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8E,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           v11);
  }
  return result;
}

// ==================== 0x1800117f0: Vml::VmComClassObject<ICRdvVdevDevice>::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::InnerQueryInterface(
        Vml::VmComClassObject<ICRdvVdevDevice> *this,
        const _GUID *a2,
        void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 != 1u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (Vml::VmComClassObject<ICRdvVdevDevice> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<ICRdvVdevDevice> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x180011870: Vml::VmComClassObject<ICRdvVdevDevice>::LockServer(int) ====================
__int64 __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::LockServer(Vml::VmComClassObject<ICRdvVdevDevice> *this)
{
  const char *v1; // r9
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
        VmlDebugTrace(
          2u,
          L"A derivative of VmModuleBase has not been constructed!\n"
           "   This usually occurs because a portion of the VML has been\n"
           "   used in a component that is not built from one of the VML\n"
           "   module classes.\n");
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA9,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
        v3);
    }
    (*(void (__fastcall **)(struct Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB1,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           v1);
  }
  return result;
}

// ==================== 0x180011a50: Vml::VmComClassObject<ICRdvVdevDevice>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::QueryInterface(
        Vml::VmComClassObject<ICRdvVdevDevice> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<ICRdvVdevDevice>::InnerQueryInterface(
           (Vml::VmComClassObject<ICRdvVdevDevice> *)((char *)this - 16),
           a2,
           a3);
}

// ==================== 0x180011af0: Vml::VmComClassObject<ICRdvVdevDevice>::Release(void) ====================
unsigned int __fastcall Vml::VmComClassObject<ICRdvVdevDevice>::Release(Vml::VmComClassObject<ICRdvVdevDevice> *this)
{
  _QWORD *v1; // rdx
  Vml::VmSharableObject *v2; // rcx

  v1 = (_QWORD *)((char *)this - 16);
  v2 = nullptr;
  if ( v1 != nullptr )
    v2 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}

