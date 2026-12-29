// Binary: CmService.dll
// Group:  Container/Manager/Hcs_Details_ComputeSystemImpl.c
// Functions: 12

// ==================== 0x18017edc8: Container::Manager::Hcs::Details::ComputeSystemImpl::ComputeSystemImpl(void) ====================
// Hidden C++ exception states: #wind=11
Container::Manager::Hcs::Details::ComputeSystemImpl *__fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::ComputeSystemImpl(
        Container::Manager::Hcs::Details::ComputeSystemImpl *this)
{
  _QWORD *v2; // rax
  __int64 *v3; // rax
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx
  utl::_RefCountBase *v7; // rcx
  __int64 *v8; // rax
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  utl::_RefCountBase *v12; // rcx
  __int64 *v13; // rax
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  utl::_RefCountBase *v17; // rcx
  _BYTE v19[8]; // [rsp+20h] [rbp-28h] BYREF
  utl::_RefCountBase *v20; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(GUID *)this = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_BYTE *)this + 104) = 0;
  memset_0((char *)this + 112, 0, 0x50u);
  *((_BYTE *)this + 184) = 0;
  memset_0((char *)this + 192, 0, 0x40u);
  *((_BYTE *)this + 248) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_BYTE *)this + 264) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  v2 = DName::operator+=(0x40u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 34) = v2;
  *((_DWORD *)this + 72) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 7;
  *((_WORD *)this + 148) = 0;
  *((_QWORD *)this + 45) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 7;
  *((_WORD *)this + 164) = 0;
  *((_BYTE *)this + 360) = 0;
  *((_OWORD *)this + 23) = 0;
  memset_0((char *)this + 384, 0, 0x50u);
  *((_QWORD *)this + 50) = 0;
  *((_QWORD *)this + 51) = 7;
  *((_WORD *)this + 192) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_QWORD *)this + 54) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_BYTE *)this + 456) = 0;
  memset_0((char *)this + 464, 0, 0x58u);
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = 7;
  *((_WORD *)this + 232) = 0;
  *((_QWORD *)this + 62) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 7;
  *((_WORD *)this + 252) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_BYTE *)this + 544) = 0;
  *((_QWORD *)this + 74) = 0;
  *(_OWORD *)((char *)this + 552) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 7;
  *((_WORD *)this + 276) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_BYTE *)this + 592) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_OWORD *)this + 39) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 7;
  *((_WORD *)this + 312) = 0;
  *((_QWORD *)this + 87) = 0;
  *((_OWORD *)this + 41) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 7;
  *((_WORD *)this + 328) = 0;
  *((_QWORD *)this + 86) = 0;
  *((_BYTE *)this + 696) = 0;
  *((_QWORD *)this + 92) = 0;
  *((_QWORD *)this + 93) = 0;
  *((_OWORD *)this + 44) = 0;
  *((_QWORD *)this + 90) = 0;
  *((_QWORD *)this + 91) = 7;
  *((_WORD *)this + 352) = 0;
  *((_DWORD *)this + 184) = 0;
  *((_BYTE *)this + 740) = 0;
  *(_DWORD *)((char *)this + 741) = 0;
  *((_QWORD *)this + 94) = 0;
  *((_DWORD *)this + 190) = 0;
  *((_BYTE *)this + 764) = 0;
  *((_OWORD *)this + 48) = 0;
  *((_QWORD *)this + 98) = 0;
  *((_QWORD *)this + 99) = 7;
  *((_WORD *)this + 384) = 0;
  *((_OWORD *)this + 50) = 0;
  *((_QWORD *)this + 102) = 0;
  *((_QWORD *)this + 103) = 7;
  *((_WORD *)this + 400) = 0;
  *((_BYTE *)this + 832) = 0;
  *(_OWORD *)((char *)this + 840) = 0;
  *((_QWORD *)this + 107) = 0;
  *((_QWORD *)this + 108) = 7;
  *((_WORD *)this + 420) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_QWORD *)this + 110) = 0;
  *((_QWORD *)this + 111) = 0;
  *((_QWORD *)this + 112) = 0;
  *(_OWORD *)((char *)this + 904) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_QWORD *)this + 116) = 7;
  *((_WORD *)this + 452) = 0;
  *(_OWORD *)((char *)this + 936) = 0;
  *((_QWORD *)this + 119) = 0;
  *((_QWORD *)this + 120) = 7;
  *((_WORD *)this + 468) = 0;
  v3 = (__int64 *)utl::make_shared<Csl::CompletionEvent<void>,>(v19);
  v5 = *v3;
  v6 = v3[1];
  *v3 = 0;
  v3[1] = 0;
  *((_QWORD *)this + 7) = v5;
  v7 = *((utl::_RefCountBase **)this + 8);
  *((_QWORD *)this + 8) = v6;
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
  if ( v20 != nullptr )
    utl::_RefCountBase::_DecStrong(v20);
  if ( *((_QWORD *)this + 7) == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x33,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v4);
  v8 = (__int64 *)utl::make_shared<Csl::CompletionEvent<void>,>(v19);
  v10 = *v8;
  v11 = v8[1];
  *v8 = 0;
  v8[1] = 0;
  *((_QWORD *)this + 109) = v10;
  v12 = *((utl::_RefCountBase **)this + 110);
  *((_QWORD *)this + 110) = v11;
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  if ( v20 != nullptr )
    utl::_RefCountBase::_DecStrong(v20);
  if ( *((_QWORD *)this + 109) == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v9);
  v13 = (__int64 *)utl::make_shared<Csl::CompletionEvent<void>,>(v19);
  v15 = *v13;
  v16 = v13[1];
  *v13 = 0;
  v13[1] = 0;
  *((_QWORD *)this + 111) = v15;
  v17 = *((utl::_RefCountBase **)this + 112);
  *((_QWORD *)this + 112) = v16;
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  if ( v20 != nullptr )
    utl::_RefCountBase::_DecStrong(v20);
  if ( *((_QWORD *)this + 111) == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v14);
  return this;
}

// ==================== 0x18017f938: Container::Manager::Hcs::Details::ComputeSystemImpl::~ComputeSystemImpl(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::~ComputeSystemImpl(RTL_SRWLOCK *this)
{
  _QWORD *v2; // rax
  void **v3; // r14
  _QWORD *v4; // rbx
  void *v5; // rdx
  __int64 v6; // rbx
  HCS_SYSTEM v7; // rsi
  DWORD LastError; // ebx
  utl::_RefCountBase *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  RTL_SRWLOCK *v11; // rcx
  utl::_RefCountBase *v12; // rcx
  HCS_SYSTEM v13; // rcx
  void *v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  char v16; // [rsp+58h] [rbp+28h] BYREF

  v15 = 0;
  v2 = DName::operator+=(0x40u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v14 = v2;
  AcquireSRWLockExclusive(this + 4);
  v3 = (void **)(this + 34);
  if ( &v14 != (void **)(this + 34) )
  {
    v4 = v14;
    std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>> *)&v14,
      (struct std::allocator<struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *>> *)&v14,
      *((struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *> **)v14
      + 1));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v5 = v14;
    v14 = *v3;
    *v3 = v5;
    v15 = *((_QWORD *)this + 35);
    *((_QWORD *)this + 35) = 0;
  }
  if ( this != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(this + 4);
  while ( v15 != 0 )
  {
    v6 = *(_QWORD *)v14;
    Csl::CompletionEvent<void>::CompleteInternal(*(RTL_SRWLOCK **)(*(_QWORD *)v14 + 48LL), -2147023673);
    std::map<HCS_OPERATION__ *,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>>>>,0>(
      &v14,
      &v16,
      v6);
  }
  v7 = *((HCS_SYSTEM *)this + 3);
  if ( v7 != nullptr )
  {
    LastError = GetLastError();
    HcsCloseComputeSystem(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = 0;
  std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>> *)&v14,
    (struct std::allocator<struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *>> *)&v14,
    *((struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *> **)v14
    + 1));
  operator delete(v14, (const std::nothrow_t *)0x40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 117));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 113));
  v9 = *((utl::_RefCountBase **)this + 112);
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  v10 = *((utl::_RefCountBase **)this + 110);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 105));
  Schema::Responses::System::CrashReport::~CrashReport((Schema::Responses::System::CrashReport *)(this + 37));
  std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>>> *)(this + 34),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *>> *)(this + 34),
    *((struct std::_Tree_node<struct std::pair<HCS_OPERATION__ * const, struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext>, void *> **)*v3
    + 1));
  operator delete(*v3, (const std::nothrow_t *)0x40);
  if ( *((_BYTE *)this + 248) != 0 )
  {
    v11 = *((RTL_SRWLOCK **)this + 24);
    if ( v11 != this + 26 )
      operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  }
  v12 = *((utl::_RefCountBase **)this + 8);
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v13 = *((HCS_SYSTEM *)this + 3);
  if ( v13 != nullptr )
    HcsCloseComputeSystem(v13);
}

// ==================== 0x1801806e0: Container::Manager::Hcs::Details::ComputeSystemImpl::CreateOperationsForAsyncCall(void) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::CreateOperationsForAsyncCall(
        __int64 *a1,
        __int64 a2)
{
  const char *v4; // r9
  const char *v5; // r9
  unsigned __int64 v6; // xmm0_8
  int v7; // eax
  HCS_OPERATION v8; // rdi
  __int64 *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  utl::_RefCountBase *v14; // rdx
  utl::_RefCountBase *v15; // r8
  HCS_OPERATION v16; // rcx
  Csl::Details::AsyncOperationImpl<void> *v17; // rax
  Csl::Details::AsyncOperationImpl<void> *v18; // rdi
  int v20; // [rsp+20h] [rbp-39h]
  utl::_RefCountBase *v21[2]; // [rsp+30h] [rbp-29h] BYREF
  __m128i v22; // [rsp+40h] [rbp-19h] BYREF
  __m128i v23; // [rsp+60h] [rbp+7h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v24[8]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  HCS_OPERATION operation; // [rsp+D0h] [rbp+77h]

  operation = HcsCreateOperation(
                a1,
                Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemOperationCompleted);
  if ( operation == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x4A5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v4);
  utl::make_shared<Csl::CompletionEvent<void>,>(v21);
  if ( v21[0] == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x4A9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v5);
  memset(v24, 0, 24);
  v22 = *(__m128i *)v21;
  v6 = _mm_srli_si128(*(__m128i *)v21, 8).m128i_u64[0];
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v7 = Csl::AsyncOperation<void>::Initialize(v24, &v22);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4AD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)(unsigned int)v7,
      v20);
  v8 = operation;
  v9 = a1 + 34;
  v10 = *v9;
  v11 = *(_QWORD *)(*v9 + 8);
  v22 = (__m128i)(unsigned __int64)v11;
  v12 = v10;
  while ( *(_BYTE *)(v11 + 25) == 0 )
  {
    v22.m128i_i64[0] = v11;
    if ( *(_QWORD *)(v11 + 32) >= (unsigned __int64)operation )
    {
      v22.m128i_i32[2] = 1;
      v12 = v11;
      v11 = *(_QWORD *)v11;
    }
    else
    {
      v22.m128i_i32[2] = 0;
      v11 = *(_QWORD *)(v11 + 16);
    }
  }
  if ( *(_BYTE *)(v12 + 25) != 0 || (unsigned __int64)operation < *(_QWORD *)(v12 + 32) )
  {
    if ( v9[1] == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v23 = (__m128i)(unsigned __int64)v9;
    v13 = (__int64 *)DName::operator+=(0x40u);
    v13[4] = (__int64)operation;
    v14 = v21[0];
    v15 = v21[1];
    *(__m128i *)v21 = 0;
    v16 = operation;
    operation = nullptr;
    v13[5] = (__int64)v16;
    v13[6] = (__int64)v14;
    v13[7] = (__int64)v15;
    *v13 = v10;
    v13[1] = v10;
    v13[2] = v10;
    *((_WORD *)v13 + 12) = 0;
    v23 = v22;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>::_Insert_node(
      v9,
      &v23,
      v13);
  }
  v17 = v24[0];
  v24[0] = nullptr;
  *(_QWORD *)a2 = v17;
  *(Csl::Details::AsyncOperationImpl<void> **)(a2 + 8) = v24[1];
  *(Csl::Details::AsyncOperationImpl<void> **)(a2 + 16) = v24[2];
  *(__m128i *)&v24[1] = 0;
  *(_QWORD *)(a2 + 24) = v8;
  Csl::AsyncOperation<void>::Cleanup(v24);
  if ( v24[2] != nullptr )
    utl::_RefCountBase::_DecStrong(v24[2]);
  v18 = v24[0];
  if ( v24[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
    operator delete(v18, (const std::nothrow_t *)0x30);
  }
  if ( v21[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v21[1]);
  if ( operation != nullptr )
    HcsCloseOperation(operation);
  return a2;
}

// ==================== 0x180180954: Container::Manager::Hcs::Details::ComputeSystemImpl::ExtractComputeSystemExitInformation(long,Schema::Responses::Attribution::AttributionRecord const &,Container::Manager::Hcs::ComputeSystemExitInformation &) ====================
__int64 __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::ExtractComputeSystemExitInformation(
        Container::Manager::Hcs::Details::ComputeSystemImpl *this,
        __int64 a2,
        const struct Schema::Responses::Attribution::AttributionRecord *a3,
        Container::Manager::Hcs::ComputeSystemExitInformation *a4)
{
  unsigned int v6; // r15d
  char v8; // al
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  char *v13; // rcx
  char *v14; // rax
  bool v16; // zf
  unsigned int v17; // ebx
  struct Container::Manager::Hcs::GuestExitInformation *v18; // rax
  const unsigned __int16 *v19; // rdx
  bool v20; // cc
  unsigned __int64 v21; // r8
  __int64 v22; // rdi
  __m128i *v23; // rdx
  __m128i *v24; // rcx
  __m128i v25; // xmm0
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct Container::Manager::Hcs::GuestExitInformation *v29; // rax
  int v30; // eax
  int v31; // eax
  struct Container::Manager::Hcs::GuestExitInformation *v32; // rax
  int v33; // [rsp+20h] [rbp-E0h]
  char *v34; // [rsp+28h] [rbp-D8h]
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v36; // [rsp+34h] [rbp-CCh]
  __int128 v37; // [rsp+38h] [rbp-C8h]
  __int128 v38; // [rsp+48h] [rbp-B8h]
  __int128 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  __int128 v43; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+A0h] [rbp-60h]
  _QWORD v45[2]; // [rsp+C8h] [rbp-38h] BYREF
  _WORD v46[8]; // [rsp+D8h] [rbp-28h] BYREF
  void *v47[2]; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v48[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v49; // [rsp+118h] [rbp+18h]
  _DWORD v50[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v51; // [rsp+138h] [rbp+38h]
  __int128 v52; // [rsp+148h] [rbp+48h]
  _BYTE v53[80]; // [rsp+158h] [rbp+58h] BYREF
  char *v54; // [rsp+1A8h] [rbp+A8h] BYREF
  char v55; // [rsp+1B8h] [rbp+B8h] BYREF
  char v56; // [rsp+1E0h] [rbp+E0h]
  __int128 v57; // [rsp+1E8h] [rbp+E8h]
  int v58; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v59; // [rsp+204h] [rbp+104h]
  __int128 v60; // [rsp+208h] [rbp+108h]
  __int128 v61; // [rsp+218h] [rbp+118h]
  _BYTE v62[80]; // [rsp+228h] [rbp+128h] BYREF
  void *v63[2]; // [rsp+278h] [rbp+178h] BYREF
  char v64; // [rsp+288h] [rbp+188h] BYREF
  char v65; // [rsp+2B0h] [rbp+1B0h]
  __int128 v66; // [rsp+2B8h] [rbp+1B8h]
  __int64 v67; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v68; // [rsp+2D8h] [rbp+1D8h]
  __int128 v69; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v70[80]; // [rsp+2F8h] [rbp+1F8h] BYREF
  char *v71; // [rsp+348h] [rbp+248h] BYREF
  char v72; // [rsp+358h] [rbp+258h] BYREF
  char v73; // [rsp+380h] [rbp+280h]
  __int128 v74; // [rsp+388h] [rbp+288h]
  __int64 v75; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int128 v76; // [rsp+3A8h] [rbp+2A8h]
  __int128 v77; // [rsp+3B8h] [rbp+2B8h]
  _BYTE v78[80]; // [rsp+3C8h] [rbp+2C8h] BYREF
  char *v79; // [rsp+418h] [rbp+318h] BYREF
  char v80; // [rsp+428h] [rbp+328h] BYREF
  char v81; // [rsp+450h] [rbp+350h]
  __int128 v82; // [rsp+458h] [rbp+358h]
  __int64 v83; // [rsp+470h] [rbp+370h] BYREF
  __int128 v84; // [rsp+478h] [rbp+378h]
  __int128 v85; // [rsp+488h] [rbp+388h]
  _BYTE v86[80]; // [rsp+498h] [rbp+398h] BYREF
  void *v87; // [rsp+4E8h] [rbp+3E8h] BYREF
  char v88; // [rsp+4F8h] [rbp+3F8h] BYREF
  char v89; // [rsp+520h] [rbp+420h]
  __int128 v90; // [rsp+528h] [rbp+428h]
  _DWORD v91[2]; // [rsp+540h] [rbp+440h] BYREF
  __int128 v92; // [rsp+548h] [rbp+448h]
  __int128 v93; // [rsp+558h] [rbp+458h]
  _BYTE v94[80]; // [rsp+568h] [rbp+468h] BYREF
  char *v95; // [rsp+5B8h] [rbp+4B8h] BYREF
  char v96; // [rsp+5C8h] [rbp+4C8h] BYREF
  char v97; // [rsp+5F0h] [rbp+4F0h]
  __int64 v98; // [rsp+5F8h] [rbp+4F8h]
  __int64 v99; // [rsp+600h] [rbp+500h]
  _DWORD v100[2]; // [rsp+610h] [rbp+510h] BYREF
  __int128 v101; // [rsp+618h] [rbp+518h]
  __int128 v102; // [rsp+628h] [rbp+528h]
  _BYTE v103[80]; // [rsp+638h] [rbp+538h] BYREF
  char *v104; // [rsp+688h] [rbp+588h] BYREF
  char v105; // [rsp+698h] [rbp+598h] BYREF
  char v106; // [rsp+6C0h] [rbp+5C0h]
  __int128 v107; // [rsp+6C8h] [rbp+5C8h]
  _DWORD v108[2]; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int128 v109; // [rsp+6E8h] [rbp+5E8h]
  __int128 v110; // [rsp+6F8h] [rbp+5F8h]
  _BYTE v111[80]; // [rsp+708h] [rbp+608h] BYREF
  char *v112; // [rsp+758h] [rbp+658h] BYREF
  char v113; // [rsp+768h] [rbp+668h] BYREF
  char v114; // [rsp+790h] [rbp+690h]
  __int128 v115; // [rsp+798h] [rbp+698h]
  void *v116; // [rsp+7B0h] [rbp+6B0h] BYREF
  __m128i *v117; // [rsp+7B8h] [rbp+6B8h]
  __m128i v118; // [rsp+7C0h] [rbp+6C0h] BYREF
  __m128i v119; // [rsp+7D0h] [rbp+6D0h]
  __int64 v120; // [rsp+7E0h] [rbp+6E0h]
  wil::details::in1diag3 *retaddr; // [rsp+828h] [rbp+728h]

  v6 = a2;
  v8 = *((_BYTE *)a3 + 48);
  if ( v8 != 0 || *((_BYTE *)a3 + 64) != 0 || *((_BYTE *)a3 + 73) != 0 )
  {
    v36 = 0;
    v40 = 0;
    v41 = 0;
    v37 = 0;
    LOBYTE(v37) = 0;
    v38 = 0;
    v39 = 0;
    if ( v8 != 0 )
    {
      Container::Manager::Hcs::Details::ConvertCrashReportToCrashInformation((__int64)&v42, (__int64)this + 296);
      v35 = 1;
      LOBYTE(v40) = 1;
      v37 = v42;
      v38 = v43;
      v39 = v44;
    }
    else if ( *((_BYTE *)a3 + 64) != 0 )
    {
      v30 = *((_DWORD *)a3 + 14);
      v35 = 3;
      LODWORD(v41) = v30;
      BYTE4(v41) = 1;
    }
    else
    {
      v31 = 0;
      if ( *((_BYTE *)a3 + 73) != 0 )
        v31 = 2;
      v35 = v31;
    }
    v83 = 0;
    v84 = 0;
    LOBYTE(v84) = 0;
    v85 = 0;
    BYTE8(v85) = 0;
    memset_0(v86, 0, sizeof(v86));
    v86[0] = 0;
    v86[72] = 0;
    memset_0(&v87, 0, 0x40u);
    LOBYTE(v87) = 0;
    v90 = 0;
    LOBYTE(v90) = 0;
    BYTE8(v90) = 0;
    v89 = 0;
    v32 = Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(
            (Container::Manager::Hcs::GuestExitInformation *)&v42,
            (struct Container::Manager::Hcs::GuestExitInformation *)&v35);
    Container::Manager::Hcs::ComputeSystemExitInformation::InitializeAsGuestExited(&v83, v6, v32);
    Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
      a4,
      (Container::Manager::Hcs::ComputeSystemExitInformation *)&v83);
    if ( v89 == 0 )
      return 0;
    v13 = (char *)v87;
    v14 = &v88;
    goto LABEL_77;
  }
  if ( *((_BYTE *)a3 + 16) == 0 )
  {
    if ( *((_BYTE *)a3 + 168) != 0 )
    {
      v46[0] = 0;
      v45[0] = v46;
      v19 = (const unsigned __int16 *)((char *)a3 + 104);
      v20 = *((_QWORD *)a3 + 16) <= 7u;
      v45[1] = v46;
      if ( !v20 )
        v19 = *(const unsigned __int16 **)v19;
      if ( v19 != nullptr )
      {
        v21 = -1;
        do
          ++v21;
        while ( v19[v21] != 0 );
      }
      else
      {
        v21 = 0;
      }
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v45,
              v19,
              v21) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x702,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
          (const char *)0x8007000ELL,
          v33);
      v118.m128i_i16[0] = 0;
      v116 = &v118;
      v120 = 0;
      v117 = &v118;
      v119 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v116,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v45);
      if ( *((_BYTE *)a3 + 168) == 0 )
        __fastfail(5u);
      v119 = *(__m128i *)((char *)a3 + 136);
      v22 = *((int *)a3 + 24);
      v120 = v22;
      v59 = 0;
      v60 = 0;
      LOBYTE(v60) = 0;
      v61 = 0;
      BYTE8(v61) = 0;
      memset_0(v62, 0, sizeof(v62));
      v62[0] = 0;
      v62[72] = 0;
      memset_0(v63, 0, 0x40u);
      v23 = (__m128i *)v116;
      LOBYTE(v63[0]) = 0;
      v65 = 0;
      v66 = 0;
      LOBYTE(v66) = 0;
      BYTE8(v66) = 0;
      if ( v116 == &v118 )
      {
        v23 = v48;
        v48[0] = v118;
        v24 = (__m128i *)((char *)v48 + 2 * (((char *)v117 - (char *)&v116 - 16) >> 1));
      }
      else
      {
        v24 = v117;
        v48[0].m128i_i64[0] = v118.m128i_i64[0];
      }
      v25 = *(__m128i *)((char *)a3 + 136);
      v47[0] = v23;
      v116 = &v118;
      v47[1] = v24;
      v117 = &v118;
      v118.m128i_i16[0] = 0;
      v48[1] = v25;
      v49 = v22;
      v58 = 6;
      utl::_OptionalData2<Container::Manager::Hcs::VirtualDeviceFailureInformation>::_AssignVal<Container::Manager::Hcs::VirtualDeviceFailureInformation>(
        (utl::_OptionalData2<struct Container::Manager::Hcs::VirtualDeviceFailureInformation> *)v63,
        (struct Container::Manager::Hcs::VirtualDeviceFailureInformation *)v47);
      v59 = v6;
      if ( v47[0] != v48 )
        operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
      Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
        a4,
        (Container::Manager::Hcs::ComputeSystemExitInformation *)&v58);
      if ( v65 != 0 && v63[0] != &v64 )
        operator delete(v63[0], (const std::nothrow_t *)&std::nothrow);
      if ( v116 != &v118 )
        operator delete(v116, (const std::nothrow_t *)&std::nothrow);
      v13 = (char *)v45[0];
      v14 = (char *)v46;
      goto LABEL_77;
    }
    if ( *((_BYTE *)a3 + 80) != 0 )
    {
      v92 = 0;
      LOBYTE(v92) = 0;
      v93 = 0;
      BYTE8(v93) = 0;
      memset_0(v94, 0, sizeof(v94));
      v94[0] = 0;
      v94[72] = 0;
      memset_0(&v95, 0, 0x40u);
      v26 = *((int *)a3 + 19);
      LOBYTE(v95) = 0;
      v99 = 1;
      v98 = v26;
      v97 = 0;
      v91[0] = 7;
      v91[1] = v6;
      Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
        a4,
        (Container::Manager::Hcs::ComputeSystemExitInformation *)v91);
      if ( v97 == 0 )
        return 0;
      v13 = v95;
      v14 = &v96;
LABEL_77:
      if ( v13 != v14 )
        operator delete(v13, (const std::nothrow_t *)&std::nothrow);
      return 0;
    }
    if ( *((_BYTE *)a3 + 92) != 0 )
    {
      v27 = *((unsigned int *)a3 + 21);
      v28 = (unsigned int)v27;
      if ( (_DWORD)v27 != 0 )
      {
        switch ( (_DWORD)v27 )
        {
          case 1:
          case 3:
            return 1;
          case 2:
            v109 = 0;
            LOBYTE(v109) = 0;
            v110 = 0;
            BYTE8(v110) = 0;
            memset_0(v111, 0, sizeof(v111));
            v111[0] = 0;
            v111[72] = 0;
            memset_0(&v112, 0, 0x40u);
            LOBYTE(v112) = 0;
            v115 = 0;
            LOBYTE(v115) = 0;
            BYTE8(v115) = 0;
            v114 = 0;
            v108[0] = 3;
            v108[1] = -2143878882;
            Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
              a4,
              (Container::Manager::Hcs::ComputeSystemExitInformation *)v108);
            if ( v114 == 0 )
              return 0;
            v13 = v112;
            v14 = &v113;
            goto LABEL_77;
          default:
            break;
        }
        v28 = (unsigned int)(v27 - 4);
        if ( (_DWORD)v27 == 4 )
        {
          if ( *((_DWORD *)this + 72) != 0 )
          {
            Container::Manager::Hcs::Details::ConvertCrashReportToCrashInformation((__int64)&v42, (__int64)this + 296);
            v37 = v42;
            v40 = 1;
            v36 = 0;
            v41 = 0;
            v39 = v44;
            v35 = 1;
            v76 = 0;
            LOBYTE(v76) = 0;
            v77 = 0;
            BYTE8(v77) = 0;
            v38 = v43;
            v75 = 0;
            memset_0(v78, 0, sizeof(v78));
            v78[0] = 0;
            v78[72] = 0;
            memset_0(&v79, 0, 0x40u);
            LOBYTE(v79) = 0;
            v82 = 0;
            LOBYTE(v82) = 0;
            BYTE8(v82) = 0;
            v81 = 0;
            v29 = Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(
                    (Container::Manager::Hcs::GuestExitInformation *)&v42,
                    (struct Container::Manager::Hcs::GuestExitInformation *)&v35);
            Container::Manager::Hcs::ComputeSystemExitInformation::InitializeAsGuestExited(&v75, 2151088390LL, v29);
            Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
              a4,
              (Container::Manager::Hcs::ComputeSystemExitInformation *)&v75);
            if ( v81 == 0 )
              return 0;
            v13 = v79;
            v14 = &v80;
          }
          else
          {
            v101 = 0;
            LOBYTE(v101) = 0;
            v102 = 0;
            BYTE8(v102) = 0;
            memset_0(v103, 0, sizeof(v103));
            v103[0] = 0;
            v103[72] = 0;
            memset_0(&v104, 0, 0x40u);
            LOBYTE(v104) = 0;
            v107 = 0;
            LOBYTE(v107) = 0;
            BYTE8(v107) = 0;
            v106 = 0;
            v100[0] = 2;
            v100[1] = -2143878905;
            Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
              a4,
              (Container::Manager::Hcs::ComputeSystemExitInformation *)v100);
            if ( v106 == 0 )
              return 0;
            v13 = v104;
            v14 = &v105;
          }
          goto LABEL_77;
        }
        if ( (_DWORD)v27 == 5 )
          return 1;
      }
      MicrosoftTelemetryAssertTriggeredArgs(v28, v27, this);
      if ( *((_BYTE *)a3 + 92) == 0 )
        __fastfail(5u);
      LODWORD(v34) = *((_DWORD *)a3 + 21);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x777,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)0x8000FFFFLL,
        (int)"Unknown system exit detail %d",
        v34);
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(this, a2, this);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x781,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)0x8000FFFFLL,
        (int)"Unrecognized attribution record",
        v34);
    }
    return 2;
  }
  v9 = *((unsigned int *)a3 + 1);
  if ( (((_DWORD)v9 - 2) & 0xFFFFFFFD) == 0 )
  {
    v16 = *((_BYTE *)this + 48) == 0;
    v37 = 0;
    v17 = 0x80370106;
    LOBYTE(v37) = 0;
    if ( !v16 )
      v17 = v6;
    v35 = 4;
    v67 = 0;
    v68 = 0;
    LOBYTE(v68) = 0;
    v40 = 0;
    v69 = 0;
    v41 = 0;
    v38 = 0;
    v39 = 0;
    LOBYTE(v36) = (_DWORD)v9 == 4;
    HIBYTE(v36) = 1;
    BYTE8(v69) = 0;
    memset_0(v70, 0, sizeof(v70));
    v70[0] = 0;
    v70[72] = 0;
    memset_0(&v71, 0, 0x40u);
    LOBYTE(v71) = 0;
    v74 = 0;
    LOBYTE(v74) = 0;
    BYTE8(v74) = 0;
    v73 = 0;
    v18 = Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(
            (Container::Manager::Hcs::GuestExitInformation *)&v42,
            (struct Container::Manager::Hcs::GuestExitInformation *)&v35);
    Container::Manager::Hcs::ComputeSystemExitInformation::InitializeAsGuestExited(&v67, v17, v18);
    Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
      a4,
      (Container::Manager::Hcs::ComputeSystemExitInformation *)&v67);
    if ( v73 == 0 )
      return 0;
    v13 = v71;
    v14 = &v72;
    goto LABEL_77;
  }
  v10 = 2;
  v11 = (unsigned int)v9;
  if ( (_DWORD)v9 != 0 )
  {
    if ( (_DWORD)v9 == 1 )
      goto LABEL_13;
    v11 = (unsigned int)(v9 - 3);
    if ( (_DWORD)v9 != 3 )
    {
      if ( (_DWORD)v9 == 5 )
      {
        v10 = 1;
LABEL_13:
        *((_QWORD *)&v42 + 1) = *((int *)a3 + 2);
        v12 = *(_DWORD *)a3;
        v52 = 0;
        LODWORD(v42) = v10;
        LODWORD(v43) = v12;
        memset_0(v53, 0, sizeof(v53));
        v53[0] = 0;
        v53[72] = 0;
        memset_0(&v54, 0, 0x40u);
        v57 = 0;
        LOBYTE(v54) = 0;
        v56 = 0;
        LOBYTE(v57) = 0;
        v51 = v42;
        BYTE8(v57) = 0;
        v50[0] = 4;
        *(_QWORD *)&v52 = v43;
        BYTE8(v52) = 1;
        v50[1] = v6;
        Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
          a4,
          (Container::Manager::Hcs::ComputeSystemExitInformation *)v50);
        if ( v56 != 0 )
        {
          v13 = v54;
          v14 = &v55;
          goto LABEL_77;
        }
        return 0;
      }
      v11 = (unsigned int)(v9 - 6);
      if ( (_DWORD)v9 == 7 )
      {
        v10 = 3;
        goto LABEL_13;
      }
    }
  }
  MicrosoftTelemetryAssertTriggeredArgs(v11, v9, this);
  if ( *((_BYTE *)a3 + 16) == 0 )
    __fastfail(5u);
  LODWORD(v34) = *((_DWORD *)a3 + 1);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0x6E6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
    (const char *)0x8000FFFFLL,
    (int)"Unknown worker exit type %d",
    v34);
  return 2;
}

// ==================== 0x180181af0: Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemEvent(HCS_EVENT const &) ====================
// Hidden C++ exception states: #wind=5
void __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemEvent(
        RTL_SRWLOCK *this,
        HCS_EVENT *a2)
{
  RTL_SRWLOCK *v3; // r14
  RTL_SRWLOCK *v4; // r13
  char v5; // di
  RTL_SRWLOCK *v6; // rbx
  Schema::Responses::System::CrashReport *v7; // r8
  int Ptr_high; // edx
  RTL_SRWLOCK *Ptr; // rcx
  int v10; // eax
  wil *v11; // rcx
  int v12; // eax
  int CrashReport; // eax
  PCWSTR EventData; // rcx
  __int64 v15; // rax
  char v16; // r15
  unsigned int v17; // r12d
  __int64 i; // r15
  __int64 v19; // rdi
  int ComputeSystemExitInformation; // eax
  unsigned int *v21; // rax
  wil *v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // [rsp+20h] [rbp-3C8h]
  int v26; // [rsp+20h] [rbp-3C8h]
  Container::Manager::Hcs::Details *v28; // [rsp+38h] [rbp-3B0h] BYREF
  __m128i v29; // [rsp+40h] [rbp-3A8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-398h]
  _QWORD v31[2]; // [rsp+60h] [rbp-388h] BYREF
  __int64 v32; // [rsp+70h] [rbp-378h] BYREF
  __int128 v33; // [rsp+78h] [rbp-370h]
  __int128 v34; // [rsp+88h] [rbp-360h]
  _BYTE v35[80]; // [rsp+98h] [rbp-350h] BYREF
  void *v36; // [rsp+E8h] [rbp-300h] BYREF
  _BYTE v37[40]; // [rsp+F8h] [rbp-2F0h] BYREF
  char v38; // [rsp+120h] [rbp-2C8h]
  __int128 v39; // [rsp+128h] [rbp-2C0h]
  __int64 v40; // [rsp+140h] [rbp-2A8h] BYREF
  __int128 v41; // [rsp+148h] [rbp-2A0h]
  __int128 v42; // [rsp+158h] [rbp-290h]
  _BYTE v43[80]; // [rsp+168h] [rbp-280h] BYREF
  void *v44; // [rsp+1B8h] [rbp-230h] BYREF
  char v45; // [rsp+1C8h] [rbp-220h] BYREF
  char v46; // [rsp+1F0h] [rbp-1F8h]
  __int128 v47; // [rsp+1F8h] [rbp-1F0h]
  _BYTE v48[8]; // [rsp+210h] [rbp-1D8h] BYREF
  _BYTE v49[24]; // [rsp+218h] [rbp-1D0h] BYREF
  _BYTE v50[120]; // [rsp+230h] [rbp-1B8h] BYREF
  void *v51; // [rsp+2A8h] [rbp-140h]
  _BYTE v52[64]; // [rsp+2B8h] [rbp-130h] BYREF
  char v53; // [rsp+2F8h] [rbp-F0h]
  _QWORD v54[5]; // [rsp+300h] [rbp-E8h] BYREF
  __int128 v55; // [rsp+328h] [rbp-C0h]
  void *v56; // [rsp+338h] [rbp-B0h]
  __int64 v57; // [rsp+340h] [rbp-A8h]
  _BYTE v58[32]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE v59[32]; // [rsp+370h] [rbp-78h] BYREF
  _BYTE v60[32]; // [rsp+390h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v3 = this;
  v4 = this;
  v5 = 0;
  v6 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  switch ( a2->Type )
  {
    case HcsEventSystemExited:
      try
      {
        LODWORD(v3[5].Ptr) = 2;
        v28 = nullptr;
        v29 = 0;
        v30 = 0;
        EventData = a2->EventData;
        if ( EventData == nullptr )
          goto LABEL_33;
        v31[0] = a2->EventData;
        v15 = -1;
        do
          ++v15;
        while ( EventData[v15] != 0 );
        v31[1] = v15;
        Marshal::JsonParser::JsonParser(v58, v31, v7);
        Marshal::FromJson<Schema::Responses::System::SystemExitStatus,>(v48, v58, &v28);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59);
        v5 = 3;
        v16 = 1;
        if ( v48[0] == 0 )
LABEL_33:
          v16 = 0;
        if ( (v5 & 1) != 0 )
          std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v49);
        if ( v16 != 0 )
        {
          v17 = Container::Manager::Hcs::Details::ConvertV1HcsErrorToV2((Container::Manager::Hcs::Details *)(unsigned int)v28);
          v53 = 0;
          for ( i = 0x2E8BA2E8BA2E8BA3LL * ((v29.m128i_i64[1] - v29.m128i_i64[0]) >> 4); i != 0; --i )
          {
            v19 = v29.m128i_i64[0] + 176 * i;
            v32 = 0;
            v33 = 0;
            v34 = 0;
            LOBYTE(v33) = 0;
            BYTE8(v34) = 0;
            memset_0(v35, 0, sizeof(v35));
            v35[0] = 0;
            v35[72] = 0;
            memset_0(&v36, 0, 0x40u);
            LOBYTE(v36) = 0;
            v38 = 0;
            v39 = 0;
            LOBYTE(v39) = 0;
            BYTE8(v39) = 0;
            ComputeSystemExitInformation = Container::Manager::Hcs::Details::ComputeSystemImpl::ExtractComputeSystemExitInformation(
                                             (Container::Manager::Hcs::Details::ComputeSystemImpl *)v3,
                                             v17,
                                             (const struct Schema::Responses::Attribution::AttributionRecord *)(v19 - 176),
                                             (Container::Manager::Hcs::ComputeSystemExitInformation *)&v32);
            if ( ComputeSystemExitInformation == 0 )
            {
              std::optional<Container::Manager::Hcs::ComputeSystemExitInformation>::operator=<Container::Manager::Hcs::ComputeSystemExitInformation,0>(
                (std::optional<Container::Manager::Hcs::ComputeSystemExitInformation> *)v50,
                (Container::Manager::Hcs::ComputeSystemExitInformation *)&v32);
LABEL_41:
              if ( v38 != 0 && v36 != v37 )
                operator delete(v36, (const std::nothrow_t *)&std::nothrow);
              break;
            }
            if ( ComputeSystemExitInformation == 2 )
              goto LABEL_41;
            if ( v38 != 0 && v36 != v37 )
              operator delete(v36, (const std::nothrow_t *)&std::nothrow);
          }
          if ( v29.m128i_i64[1] == v29.m128i_i64[0] && HIDWORD(v28) == 1 )
          {
            WORD2(v54[0]) = 256;
            memset(&v54[1], 0, 32);
            v55 = 0;
            LOBYTE(v54[1]) = 0;
            v56 = nullptr;
            v57 = 0;
            LODWORD(v54[0]) = 4;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            LOBYTE(v41) = 0;
            BYTE8(v42) = 0;
            memset_0(v43, 0, sizeof(v43));
            v43[0] = 0;
            v43[72] = 0;
            memset_0(&v44, 0, 0x40u);
            LOBYTE(v44) = 0;
            v46 = 0;
            v47 = 0;
            LOBYTE(v47) = 0;
            BYTE8(v47) = 0;
            v21 = (unsigned int *)Container::Manager::Hcs::GuestExitInformation::GuestExitInformation(
                                    (Container::Manager::Hcs::GuestExitInformation *)v58,
                                    (struct Container::Manager::Hcs::GuestExitInformation *)v54);
            Container::Manager::Hcs::ComputeSystemExitInformation::InitializeAsGuestExited(&v40, v17, v21);
            std::optional<Container::Manager::Hcs::ComputeSystemExitInformation>::operator=<Container::Manager::Hcs::ComputeSystemExitInformation,0>(
              (std::optional<Container::Manager::Hcs::ComputeSystemExitInformation> *)v50,
              (Container::Manager::Hcs::ComputeSystemExitInformation *)&v40);
            if ( v46 != 0 && v44 != &v45 )
              operator delete(v44, (const std::nothrow_t *)&std::nothrow);
          }
          if ( v53 != 0 )
          {
            Container::Manager::Hcs::ComputeSystemExitInformation::operator=(
              (Container::Manager::Hcs::ComputeSystemExitInformation *)&v3[9],
              (Container::Manager::Hcs::ComputeSystemExitInformation *)v50);
          }
          else
          {
            LODWORD(v3[9].Ptr) = 1;
            HIDWORD(v3[9].Ptr) = v17;
          }
          if ( v53 != 0 && v52[40] != 0 && v51 != v52 )
            operator delete(v51, (const std::nothrow_t *)&std::nothrow);
        }
        else
        {
          LODWORD(v3[9].Ptr) = 1;
          HIDWORD(v3[9].Ptr) = -2143878899;
        }
        std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<struct Schema::Responses::Attribution::AttributionRecord, class std::allocator<struct Schema::Responses::Attribution::AttributionRecord>> *)&v29);
      }
      catch ( ... )
      {
        v24 = wil::ResultFromCaughtException(v22);
        *((_DWORD *)this + 18) = 1;
        *((_DWORD *)this + 19) = v24;
        v3 = this;
        v4 = this;
      }
      Ptr_high = HIDWORD(v3[9].Ptr);
      Ptr = (RTL_SRWLOCK *)v4[7].Ptr;
      if ( Ptr_high < 0 )
        goto LABEL_65;
      goto LABEL_64;
    case HcsEventSystemCrashInitiated:
      CrashReport = Container::Manager::Hcs::Details::ExtractCrashReport(
                      (Container::Manager::Hcs::Details *)a2,
                      (const HCS_EVENT *)&v3[37],
                      v7);
      if ( CrashReport < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8A6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
          (const char *)(unsigned int)CrashReport,
          v26);
      LODWORD(v3[36].Ptr) = 1;
      Ptr = (RTL_SRWLOCK *)v3[109].Ptr;
LABEL_64:
      Ptr_high = 0;
      goto LABEL_65;
    case HcsEventSystemCrashReport:
      v10 = Container::Manager::Hcs::Details::ExtractCrashReport(
              (Container::Manager::Hcs::Details *)a2,
              (const HCS_EVENT *)&v3[37],
              v7);
      if ( v10 < 0 )
      {
        Ptr_high = v10;
      }
      else
      {
        if ( LODWORD(v3[2].Ptr) == 1 )
        {
          try
          {
            std::wstring::operator=(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[96],
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[113]);
            std::wstring::operator=(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[100],
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[117]);
          }
          catch ( ... )
          {
            v23 = wil::ResultFromCaughtException(v11);
            if ( v23 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8C5,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
                (const char *)(unsigned int)v23,
                v25);
            v3 = this;
            v4 = this;
          }
        }
        if ( LOBYTE(v3[57].Ptr) != 0 && LODWORD(v4[56].Ptr) == 5 )
        {
          LODWORD(v3[36].Ptr) = 2;
          Ptr_high = 0;
          goto LABEL_10;
        }
        LOBYTE(v26) = 0;
        v12 = Container::Manager::Hcs::Details::`anonymous namespace'::WasVmrsFileCollected((Csl *)v3);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8CF,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
            (const char *)(unsigned int)v12,
            v26);
        if ( (_BYTE)v26 != 0 )
        {
          *(_OWORD *)v54 = 0;
          *(__int128 *)&v54[2] = _xmm;
          LOWORD(v54[0]) = 0;
          v54[4] = 0;
          v55 = 0u;
          v56 = nullptr;
          LODWORD(v57) = 0;
          std::wstring::operator=(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[105]);
          HIDWORD(v56) = 0;
          LODWORD(v57) = 5;
          std::wstring::operator=(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[48],
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
          v3[52].Ptr = (PVOID)v54[4];
          *(_OWORD *)&v3[53].Ptr = v55;
          v3[55].Ptr = v56;
          LODWORD(v3[56].Ptr) = v57;
          LOBYTE(v3[57].Ptr) = 1;
          LOBYTE(v3[104].Ptr) = 1;
          LODWORD(v3[36].Ptr) = 2;
          Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)v3[111].Ptr, 0);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
          break;
        }
        if ( HIDWORD(v3[5].Ptr) != 0 )
        {
          Ptr_high = -2147467260;
        }
        else if ( LOBYTE(v3[57].Ptr) == 0 || (Ptr_high = HIDWORD(v4[55].Ptr)) == 0 )
        {
          Ptr_high = (int)v3[94].Ptr;
        }
      }
LABEL_9:
      LODWORD(v3[36].Ptr) = 4;
LABEL_10:
      Ptr = (RTL_SRWLOCK *)v3[111].Ptr;
LABEL_65:
      Csl::CompletionEvent<void>::CompleteInternal(Ptr, Ptr_high);
      break;
    case HcsEventServiceDisconnect:
      if ( LODWORD(v4[5].Ptr) != 2 )
      {
        LODWORD(v4[9].Ptr) = 3;
        HIDWORD(v4[9].Ptr) = -2143878882;
        Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)v4[7].Ptr, -2143878882);
      }
      LODWORD(v3[5].Ptr) = 3;
      if ( LODWORD(v3[36].Ptr) == 1 )
      {
        Ptr_high = -2143878882;
        goto LABEL_9;
      }
      break;
    default:
      break;
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
}

// ==================== 0x1801822a0: Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemEvent(HCS_EVENT *,void *) ====================
void __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemEvent(
        HCS_EVENT *event,
        RTL_SRWLOCK *context)
{
  Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemEvent(context, event);
}

// ==================== 0x1801822c0: Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemOperationCompleted(HCS_OPERATION__ *,void *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemOperationCompleted(
        HCS_OPERATION operation,
        RTL_SRWLOCK *context)
{
  RTL_SRWLOCK *v4; // rbx
  int Ptr_high; // r12d
  HCS_OPERATION_TYPE OperationType; // r15d
  HRESULT OperationResult; // eax
  HRESULT v8; // edi
  int v9; // edx
  const char *v10; // r9
  __m128i v11; // [rsp+20h] [rbp-48h] BYREF
  utl::_RefCountBase *v12; // [rsp+30h] [rbp-38h]
  HCS_OPERATION operationa[2]; // [rsp+38h] [rbp-30h] BYREF
  utl::_RefCountBase *v14; // [rsp+48h] [rbp-20h]
  char v15; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0;
  v12 = nullptr;
  v4 = context + 4;
  AcquireSRWLockExclusive(context + 4);
  Container::Manager::Hcs::Details::ComputeSystemImpl::TryRemoveContextForOperation(context, operationa, operation);
  if ( v15 == 0 )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    return;
  }
  Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext::operator=(
    (Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *)&v11,
    (struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *)operationa);
  try
  {
    Ptr_high = HIDWORD(context[5].Ptr);
    if ( v15 != 0 )
    {
      if ( v14 != nullptr )
        utl::_RefCountBase::_DecStrong(v14);
      if ( operationa[0] != nullptr )
        HcsCloseOperation(operationa[0]);
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    OperationType = HcsGetOperationType((HCS_OPERATION)v11.m128i_i64[0]);
    OperationResult = HcsGetOperationResult((HCS_OPERATION)v11.m128i_i64[0], nullptr);
    v8 = OperationResult;
    if ( OperationType == HcsOperationTypeTerminate )
    {
      if ( OperationResult != -2143878905 && OperationResult != -2143878896 && OperationResult < 0 )
      {
        AcquireSRWLockExclusive(v4);
        --HIDWORD(context[5].Ptr);
        if ( v4 != nullptr )
          ReleaseSRWLockExclusive(v4);
        v9 = v8;
        goto LABEL_28;
      }
      goto LABEL_27;
    }
    if ( Ptr_high != 0 )
    {
      v9 = -2143878905;
    }
    else if ( OperationResult == -2143878898 )
    {
      v9 = -2143878906;
    }
    else
    {
      v9 = OperationResult;
      if ( OperationResult >= 0 )
      {
        if ( OperationType == HcsOperationTypeShutdown )
          LOBYTE(context[6].Ptr) = 1;
LABEL_27:
        v9 = 0;
      }
    }
LABEL_28:
    Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)v11.m128i_i64[1], v9);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
    if ( v11.m128i_i64[0] != 0 )
      HcsCloseOperation((HCS_OPERATION)v11.m128i_i64[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x623,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v10);
  }
}

// ==================== 0x180182474: Container::Manager::Hcs::Details::ComputeSystemImpl::Open(_GUID const &) ====================
// Hidden C++ exception states: #wind=7
void __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::Open(
        RTL_SRWLOCK *this,
        _GUID *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  HRESULT v6; // eax
  int v7; // edx
  HCS_OPERATION Operation; // rax
  const char *v9; // r9
  HCS_OPERATION v10; // rbx
  HRESULT ComputeSystemProperties; // eax
  HRESULT v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  bool v15; // di
  int v16; // edx
  int v17; // edi
  HRESULT v18; // eax
  HCS_SYSTEM *v19; // r14
  HCS_SYSTEM v20; // r13
  HCS_SYSTEM v21; // r12
  DWORD LastError; // edi
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  HCS_SYSTEM computeSystem; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR resultDocument; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  _GUID id; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  HCS_OPERATION v32; // [rsp+60h] [rbp-A0h]
  _BYTE v33[8]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v34[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v37[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v38[32]; // [rsp+F0h] [rbp-10h] BYREF
  int v39; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  *(_QWORD *)&id.Data1 = v31;
  *(_QWORD *)id.Data4 = v31;
  v31[0] = 0;
  v5 = Csl::GuidToString((Csl *)a2, &id, a3);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)(unsigned int)v5,
      (int)computeSystem);
  computeSystem = nullptr;
  v6 = HcsOpenComputeSystem(*(PCWSTR *)&id.Data1, 0x10000000u, &computeSystem);
  if ( v6 < 0 )
  {
    if ( v6 != -2143878896 )
    {
      v24 = wil::verify_hresult<long>((wil *)(unsigned int)v6, v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x13E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)v24,
        (int)computeSystem);
    }
    v23 = wil::verify_hresult<long>((wil *)0x80370106LL, v7);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)v23,
      (int)computeSystem);
  }
  Operation = HcsCreateOperation(nullptr, nullptr);
  v10 = Operation;
  v32 = Operation;
  if ( Operation == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x144,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      v9);
  ComputeSystemProperties = HcsGetComputeSystemProperties(computeSystem, Operation, nullptr);
  if ( ComputeSystemProperties < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)(unsigned int)ComputeSystemProperties,
      (int)computeSystem);
  resultDocument = nullptr;
  v12 = HcsWaitForOperationResult(v10, 0xFFFFFFFF, &resultDocument);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)(unsigned int)v12,
      (int)computeSystem);
  Schema::Responses::System::Properties::Properties((Schema::Responses::System::Properties *)v38);
  v29[0] = resultDocument;
  v14 = -1;
  do
    ++v14;
  while ( resultDocument[v14] != 0 );
  v29[1] = v14;
  Marshal::JsonParser::JsonParser(v35, v29, v13);
  Marshal::FromJson<Schema::Responses::System::Properties,>(v33, v35, v38);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  v15 = v33[0] == 0;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v34);
  if ( v15 )
  {
    v25 = wil::verify_hresult<long>((wil *)0x8037010DLL, v16);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x150,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)v25,
      (int)computeSystem);
  }
  if ( v39 != 0 )
  {
    if ( v39 != 1 )
    {
      v26 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v16);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x168,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)v26,
        (int)computeSystem);
    }
    v17 = 1;
  }
  else
  {
    v17 = 2;
  }
  AcquireSRWLockExclusive(this + 4);
  v29[0] = this + 4;
  v18 = HcsSetComputeSystemCallback(
          computeSystem,
          HcsEventOptionNone,
          this,
          (HCS_EVENT_CALLBACK)Container::Manager::Hcs::Details::ComputeSystemImpl::OnComputeSystemEvent);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x175,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)(unsigned int)v18,
      (int)computeSystem);
  *(__m128i *)&this->Ptr = *(__m128i *)a2;
  *((_DWORD *)this + 4) = v17;
  v19 = (HCS_SYSTEM *)(this + 3);
  if ( this + 3 != (RTL_SRWLOCK *)&computeSystem )
  {
    v20 = computeSystem;
    v21 = *v19;
    if ( *v19 != nullptr )
    {
      LastError = GetLastError();
      HcsCloseComputeSystem(v21);
      SetLastError(LastError);
    }
    *v19 = v20;
    computeSystem = nullptr;
  }
  *((_DWORD *)this + 10) = 1;
  if ( this != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(this + 4);
  Schema::Responses::System::Properties::~Properties((Schema::Responses::System::Properties *)v38);
  if ( resultDocument != nullptr )
    LocalFree(resultDocument);
  HcsCloseOperation(v10);
  if ( computeSystem != nullptr )
    HcsCloseComputeSystem(computeSystem);
  if ( *(_WORD **)&id.Data1 != v31 )
    operator delete(*(void **)&id.Data1, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180182878: Container::Manager::Hcs::Details::ComputeSystemImpl::OpenProcess(ulong,Container::Manager::Hcs::ComputeSystemProcess &) ====================
void __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::OpenProcess(
        Container::Manager::Hcs::Details::ComputeSystemImpl *this,
        DWORD a2,
        RTL_SRWLOCK **a3)
{
  int v3; // edx
  wil *v4; // rcx
  unsigned int v5; // eax
  int v6; // edx
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Container::Manager::Hcs::Details::ComputeSystemProcessImpl::Open(*a3, *((HCS_SYSTEM *)this + 3), a2);
  }
  catch ( ... )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 4);
    if ( *((_DWORD *)this + 11) != 0 )
    {
      v5 = wil::verify_hresult<long>((wil *)0x80370107LL, v3);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x322,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)v5,
        v8);
    }
    if ( (((unsigned int)wil::ResultFromCaughtException(v4) + 2143878898) & 0xFFFFFFFD) != 0 )
      throw;
    v7 = wil::verify_hresult<long>((wil *)0x80370106LL, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)v7,
      v8);
  }
}

// ==================== 0x180182940: Container::Manager::Hcs::Details::ComputeSystemImpl::TerminateAsync(void) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::TerminateAsync(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // r14
  __int64 result; // rax
  const char *v6; // r9
  int v7; // edx
  unsigned __int64 v8; // xmm0_8
  utl::_RefCountBase *v9; // rbx
  int v10; // eax
  Csl::Details::AsyncOperationImpl<void> *v11; // rax
  int v12; // [rsp+20h] [rbp-88h]
  Csl::CompletionEvent<void> *v13[2]; // [rsp+40h] [rbp-68h] BYREF
  __m128i v14; // [rsp+50h] [rbp-58h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v15[4]; // [rsp+60h] [rbp-48h] BYREF
  char v16; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+C0h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  SRWLock = v4;
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    try
    {
      ++*(_DWORD *)(a1 + 44);
      v16 = 0;
      Container::Manager::Hcs::Details::ComputeSystemImpl::InitiateAsyncHcsCall(a1, a2, &SRWLock, 6, v15);
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      result = a2;
    }
    catch ( ... )
    {
      --*(_DWORD *)(a1 + 44);
      throw;
    }
  }
  else
  {
    utl::make_shared<Csl::CompletionEvent<void>,>(v13);
    if ( v13[0] == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x26B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        v6);
    if ( *(_DWORD *)(a1 + 40) == 2 )
      v7 = 0;
    else
      v7 = -2143878882;
    Csl::CompletionEvent<void>::CompleteInternal((RTL_SRWLOCK *)v13[0], v7);
    memset(v15, 0, 24);
    v14 = *(__m128i *)v13;
    v8 = _mm_srli_si128(*(__m128i *)v13, 8).m128i_u64[0];
    v9 = (utl::_RefCountBase *)v8;
    if ( v8 != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      v9 = v13[1];
    }
    v10 = Csl::AsyncOperation<void>::Initialize(v15, &v14);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x278,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)(unsigned int)v10,
        v12);
    v11 = v15[0];
    v15[0] = nullptr;
    *(_QWORD *)a2 = v11;
    *(Csl::Details::AsyncOperationImpl<void> **)(a2 + 8) = v15[1];
    *(Csl::Details::AsyncOperationImpl<void> **)(a2 + 16) = v15[2];
    *(__m128i *)&v15[1] = 0;
    Csl::AsyncOperation<void>::Cleanup(v15);
    if ( v15[2] != nullptr )
      utl::_RefCountBase::_DecStrong(v15[2]);
    if ( v15[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v15[0]);
      operator delete(v15[0], (const std::nothrow_t *)0x30);
    }
    if ( v9 != nullptr )
      utl::_RefCountBase::_DecStrong(v9);
    if ( a1 != -32 )
      ReleaseSRWLockExclusive(v4);
    return a2;
  }
  return result;
}

// ==================== 0x180182b18: Container::Manager::Hcs::Details::ComputeSystemImpl::TryRemoveContextForOperation(HCS_OPERATION__ *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::TryRemoveContextForOperation(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // r10
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbx
  char v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1 + 272;
  v6 = *(__int64 **)(a1 + 272);
  v7 = (__int64 *)v6[1];
  v8 = v6;
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    if ( v7[4] >= a3 )
    {
      v8 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v8 + 25) != 0 || a3 < v8[4] || v8 == v6 )
  {
    *(_BYTE *)(a2 + 24) = 0;
  }
  else
  {
    v9 = v8[5];
    v8[5] = 0;
    v10 = v8[6];
    v11 = v8[7];
    v8[6] = 0;
    v8[7] = 0;
    std::map<HCS_OPERATION__ *,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HCS_OPERATION__ * const,Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext>>>>,0>(
      v5,
      &v13,
      v8);
    *(_QWORD *)a2 = v9;
    *(_QWORD *)(a2 + 8) = v10;
    *(_QWORD *)(a2 + 16) = v11;
    *(_BYTE *)(a2 + 24) = 1;
  }
  return a2;
}

// ==================== 0x180182ec0: Container::Manager::Hcs::Details::ComputeSystemImpl::WatchForCrashDumpCollectionCompletion(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::WatchForCrashDumpCollectionCompletion(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  int v4; // eax
  _QWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v6[0] = *(_QWORD *)(a1 + 888);
  v3 = *(_QWORD *)(a1 + 896);
  v6[1] = v3;
  if ( v3 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v4 = Csl::AsyncOperation<void>::Initialize(a2, v6);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)(unsigned int)v4,
      1);
  return a2;
}

