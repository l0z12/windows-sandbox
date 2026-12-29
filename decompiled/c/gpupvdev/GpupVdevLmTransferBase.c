// Binary: gpupvdev.dll
// Group:  GpupVdevLmTransferBase.c
// Functions: 13

// ==================== 0x180015d70: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef(void) ====================
unsigned int __fastcall GpupVdevLmTransferBase<GpupVdevLmTransferSource>::AddRef(
        GpupVdevLmTransferBase<GpupVdevLmTransferSource> *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (GpupVdevLmTransferBase<GpupVdevLmTransferSource> *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}

// ==================== 0x180039458: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::~GpupVdevLmTransferBase<GpupVdevLmTransferSource>(void) ====================
void __fastcall GpupVdevLmTransferBase<GpupVdevLmTransferSource>::~GpupVdevLmTransferBase<GpupVdevLmTransferSource>(
        GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *this)
{
  volatile signed __int32 *v1; // rbx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((volatile signed __int32 **)this + 5);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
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
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x180039a20: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::BeginTransferPassAtSource(void) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferSource>::BeginTransferPassAtSource(
        GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *this,
        int a2)
{
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = wil::verify_hresult<long>((wil *)0x8000000ELL, a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x6F,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v2,
    v3);
}

// ==================== 0x180039bd0: GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::CompleteSourceInitialization(IMigrationTransferService *,tagSAFEARRAY *,uint,uint,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001,unsigned __int64 *) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::CompleteSourceInitialization(
        GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *this,
        struct IMigrationTransferService *a2,
        tagSAFEARRAY *a3,
        __int64 a4,
        unsigned int a5,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 a6,
        unsigned __int64 *a7)
{
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = wil::verify_hresult<long>((wil *)0x8000000ELL, (int)a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x65,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v7,
    v8);
}

// ==================== 0x18003a970: GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::InitializeTarget(IMigrationTransferService *,tagSAFEARRAY *,uint,uint,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001,tagSAFEARRAY * *,uint *,uint *,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::InitializeTarget(
        GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *this,
        struct IMigrationTransferService *a2,
        tagSAFEARRAY *a3,
        __int64 a4,
        unsigned int a5,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 a6,
        tagSAFEARRAY **a7,
        unsigned int *a8,
        unsigned int *a9,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *a10)
{
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v10 = wil::verify_hresult<long>((wil *)0x8000000ELL, (int)a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x9C,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v10,
    v11);
}

// ==================== 0x18003a9a0: GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::InnerQueryInterface(
        GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *this,
        const _GUID *a2,
        void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 != 0xD463C3BF
      || a2->Data2 != 0x7F8Cu
      || a2->Data3 != 0x428Fu
      || *(_QWORD *)a2->Data4 != 0x232320C3B117698BLL )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *)(((unsigned __int64)this + 24)
                                                                    & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x18003aca0: GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::OnMessageReceivedAtTarget(uchar *,uint,__MIDL___MIDL_itf_pluginvdev_0000_0018_0004,long,void *) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::OnMessageReceivedAtTarget(
        GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *this,
        unsigned __int8 *a2,
        __int64 a3,
        __MIDL___MIDL_itf_pluginvdev_0000_0018_0004 a4,
        int a5,
        void *a6)
{
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = wil::verify_hresult<long>((wil *)0x8000000ELL, (int)a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0xAA,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v6,
    v7);
}

// ==================== 0x18003acd0: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::OnMessageSendCompletionAtSource(uchar *,uint,__MIDL___MIDL_itf_pluginvdev_0000_0018_0004,long,void *) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferSource>::OnMessageSendCompletionAtSource(
        GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *this,
        unsigned __int8 *a2,
        __int64 a3,
        __MIDL___MIDL_itf_pluginvdev_0000_0018_0004 a4,
        int a5,
        void *a6)
{
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = wil::verify_hresult<long>((wil *)0x8000000ELL, (int)a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x7D,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v6,
    v7);
}

// ==================== 0x18003af50: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::OnMigrationTransferCompletedAtTarget(void) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferSource>::OnMigrationTransferCompletedAtTarget(
        GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *this,
        int a2)
{
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = wil::verify_hresult<long>((wil *)0x8000000ELL, a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0xB4,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v2,
    v3);
}

// ==================== 0x18003af80: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::OnTransferError(__MIDL___MIDL_itf_pluginvdev_0000_0018_0003,long) ====================
__int64 __fastcall GpupVdevLmTransferBase<GpupVdevLmTransferSource>::OnTransferError(
        GpupVdevLmTransferCompletionTracker **this,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0018_0003 a2,
        unsigned int a3)
{
  GpupVdevLmTransferCompletionTracker::FailTransfer(*(this + 1), (char *)a3, (enum FailTransferFlags)1);
  return 0;
}

// ==================== 0x18003b040: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GpupVdevLmTransferBase<GpupVdevLmTransferSource>::QueryInterface(
        GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x18003c0a0: GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::StartSourceInitialization(tagSAFEARRAY * *,uint *,uint *,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferTarget>::StartSourceInitialization(
        GpupVdevLmTransferBase<class GpupVdevLmTransferTarget> *this,
        tagSAFEARRAY **a2,
        unsigned int *a3,
        unsigned int *a4,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *a5)
{
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = wil::verify_hresult<long>((wil *)0x8000000ELL, (int)a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x55,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v5,
    v6);
}

// ==================== 0x18003dbc0: GpupVdevLmTransferBase<GpupVdevLmTransferSource>::ThrottleMigrationTransferAtSource(uchar) ====================
void __fastcall __noreturn GpupVdevLmTransferBase<GpupVdevLmTransferSource>::ThrottleMigrationTransferAtSource(
        GpupVdevLmTransferBase<class GpupVdevLmTransferSource> *this,
        int a2)
{
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = wil::verify_hresult<long>((wil *)0x8000000ELL, a2);
  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    (void *)0x87,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferBase.h",
    (const char *)v2,
    v3);
}

