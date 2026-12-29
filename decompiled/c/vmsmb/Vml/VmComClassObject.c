// Binary: vmsmb.dll
// Group:  Vml/VmComClassObject.c
// Functions: 9

// ==================== 0x18002a3d4: Vml::VmComClassObject<VSmb>::~VmComClassObject<VSmb>(void) ====================
void __fastcall Vml::VmComClassObject<VSmb>::~VmComClassObject<VSmb>(Vml::VmComClassObject<VSmb> *this)
{
  __int64 v1; // rdx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Vml::VmComClassObject<VSmb>::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 2) = &Vml::VmComClassObject<VSmb>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<VSmb>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>'};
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
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v2);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x18002a520: Vml::VmComClassObject<VSmb>::AddRef(void) ====================
int __fastcall Vml::VmComClassObject<VSmb>::AddRef(Vml::VmComClassObject<VSmb> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<VSmb> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}

// ==================== 0x18002a6d0: Vml::VmComClassObject<VSmb>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComClassObject<VSmb>::CreateInstance(
        Vml::VmComClassObject<VSmb> *this,
        IUnknown *a2,
        const _GUID *a3,
        void **a4)
{
  VSmb *v7; // rax
  const type_info *v8; // rdx
  VSmb *v9; // rbx
  Vml::VmSharableObject *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdi
  int v13; // ebx
  void *v14; // rax
  __int64 result; // rax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-38h]
  void *v18; // [rsp+20h] [rbp-38h]
  void *v19; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v17);
    *a4 = nullptr;
    if ( a2 != nullptr
      && (a3->Data1 != 0u || a3->Data2 != 0u || a3->Data3 != 0u || *(_QWORD *)a3->Data4 != 0x46000000000000C0LL) )
    {
      v16 = wil::verify_hresult<long>((wil *)0x80004002LL, (int)a2);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)v16,
        v17);
    }
    v19 = nullptr;
    v18 = operator new(0x6708u);
    memset_0(v18, 0, 0x6708u);
    v7 = VSmb::VSmb((VSmb *)v18);
    v9 = v7;
    if ( v7 != nullptr )
      v10 = (VSmb *)((char *)v7 + *(int *)(*((_QWORD *)v7 + 44) + 4LL) + 352);
    else
      v10 = nullptr;
    Vml::VmSharableObject::AddUserInternal(v10, v8);
    v12 = (unsigned __int64)v9 & -(__int64)((VSmb *)((char *)v9 + 344) != nullptr);
    if ( a2 != nullptr )
    {
      *((_QWORD *)v9 + 45) = a2;
      v14 = (void *)(((unsigned __int64)v9 + 344) & -(__int64)(v9 != nullptr));
      v19 = v14;
      v13 = 0;
    }
    else
    {
      v13 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, void **))v12)(
              (unsigned __int64)v9 & -(__int64)((VSmb *)((char *)v9 + 344) != nullptr),
              a3,
              &v19);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v14 = v19;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v13,
        (int)v18);
    *a4 = v14;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v11);
  }
  return result;
}

// ==================== 0x18002aaa0: Vml::VmComClassObject<VSmb>::InnerAddRef(void) ====================
int __fastcall Vml::VmComClassObject<VSmb>::InnerAddRef(Vml::VmComClassObject<VSmb> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<VSmb> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x18002aad0: Vml::VmComClassObject<VSmb>::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<VSmb>::InnerQueryInterface(
        Vml::VmComClassObject<VSmb> *this,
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
    this = (Vml::VmComClassObject<VSmb> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<VSmb> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x18002ab50: Vml::VmComClassObject<VSmb>::InnerRelease(void) ====================
unsigned int __fastcall Vml::VmComClassObject<VSmb>::InnerRelease(Vml::VmComClassObject<VSmb> *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (Vml::VmComClassObject<VSmb> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(Vml::VmComClassObject<VSmb> *))(*(_QWORD *)this + 40LL))(this);
}

// ==================== 0x18002ab90: Vml::VmComClassObject<VSmb>::LockServer(int) ====================
__int64 __fastcall Vml::VmComClassObject<VSmb>::LockServer(Vml::VmComClassObject<VSmb> *this)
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
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v3);
    }
    (*(void (__fastcall **)(Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v1);
  }
  return result;
}

// ==================== 0x18002adf0: Vml::VmComClassObject<VSmb>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<VSmb>::QueryInterface(
        Vml::VmComClassObject<VSmb> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<VSmb>::InnerQueryInterface((Vml::VmComClassObject<VSmb> *)((char *)this - 16), a2, a3);
}

// ==================== 0x18002ae90: Vml::VmComClassObject<VSmb>::Release(void) ====================
unsigned int __fastcall Vml::VmComClassObject<VSmb>::Release(Vml::VmComClassObject<VSmb> *this)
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

