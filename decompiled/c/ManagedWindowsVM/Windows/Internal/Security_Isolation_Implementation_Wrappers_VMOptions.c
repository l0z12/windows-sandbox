// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_Wrappers_VMOptions.c
// Functions: 2

// ==================== 0x14000cac0: Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions::~VMOptions(void) ====================
void __fastcall Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions::~VMOptions(
        Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions *this)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx

  v2 = *((void **)this + 11);
  if ( v2 != (void *)-1LL )
  {
    *((_QWORD *)this + 12) = v2;
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  v3 = *((void **)this + 10);
  *((_QWORD *)this + 10) = 0;
  if ( v3 != nullptr )
    operator delete(v3, (const std::nothrow_t *)0xC);
  v4 = *((char **)this + 3);
  if ( v4 != (char *)this + 40 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x140024ea0: Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions::Initialize(Windows::Internal::Security::Isolation::IVMOptions *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions::Initialize(
        Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions *this,
        struct Windows::Internal::Security::Isolation::IVMOptions *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // r12
  __int64 v13; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  GUID *v25; // r15
  void *v26; // rsi
  int v27; // eax
  int v28; // r12d
  GUID v29; // xmm6
  int v30; // eax
  const char *v31; // r9
  unsigned __int64 v32; // rdx
  bool v33; // al
  char v34; // al
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v37; // r14d
  struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  _DWORD *v44; // r14
  int v45; // eax
  struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *v46; // rcx
  __int64 v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *v50; // rcx
  __int64 v51; // rcx
  struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *v52; // rcx
  __int64 v53; // rcx
  int v54[2]; // [rsp+28h] [rbp-89h] BYREF
  HSTRING string; // [rsp+30h] [rbp-81h] BYREF
  __int64 v56; // [rsp+38h] [rbp-79h] BYREF
  struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *v57; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v58; // [rsp+48h] [rbp-69h] BYREF
  int v59; // [rsp+4Ch] [rbp-65h] BYREF
  unsigned int v60; // [rsp+50h] [rbp-61h]
  void *v61[2]; // [rsp+58h] [rbp-59h] BYREF
  _WORD v62[8]; // [rsp+68h] [rbp-49h] BYREF
  int v63; // [rsp+78h] [rbp-39h] BYREF
  int v64; // [rsp+7Ch] [rbp-35h] BYREF
  int v65; // [rsp+80h] [rbp-31h] BYREF
  void *v66[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v67; // [rsp+98h] [rbp-19h]
  GUID v68; // [rsp+A8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v63 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v63);
  if ( v4 < 0 )
  {
    v5 = 149;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v4,
      v54[0]);
    return (unsigned int)v4;
  }
  v7 = 0;
  v56 = 0;
  if ( v63 != 0 )
  {
    LODWORD(v56) = v63;
    BYTE4(v56) = 1;
    v7 = v56;
  }
  v59 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, int *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v59);
  if ( v4 < 0 )
  {
    v5 = 164;
    goto LABEL_3;
  }
  if ( v59 == 0 )
    v59 = 1024;
  v64 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, int *))(*(_QWORD *)a2 + 80LL))(
         a2,
         &v64);
  if ( v4 < 0 )
  {
    v5 = 178;
    goto LABEL_3;
  }
  v8 = 0;
  v56 = 0;
  if ( v64 != 0 )
  {
    LODWORD(v56) = v64;
    BYTE4(v56) = 1;
    v8 = v56;
  }
  v9 = *(_QWORD *)a2;
  string = nullptr;
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, HSTRING *))(v9 + 96))(
          a2,
          &string);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v10,
      v54[0]);
LABEL_16:
    if ( string != nullptr )
      WindowsDeleteString(string);
    return v11;
  }
  v61[0] = v62;
  v61[1] = v62;
  v62[0] = 0;
  v12 = -1;
  if ( WindowsIsStringEmpty(string) )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v61,
            L"ManagedWindowsVM",
            0x10u) )
    {
      v13 = 199;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
        (const char *)0x8007000ELL,
        v54[0]);
LABEL_131:
      if ( v61[0] != v62 )
        operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
      if ( string != nullptr )
        WindowsDeleteString(string);
      return 2147942414LL;
    }
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, nullptr);
    if ( StringRawBuffer != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( StringRawBuffer[v15] != 0 );
    }
    else
    {
      v15 = 0;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v61,
            StringRawBuffer,
            v15) )
    {
      v13 = 205;
      goto LABEL_22;
    }
  }
  v65 = 0;
  v16 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, int *))(*(_QWORD *)a2 + 112LL))(
          a2,
          &v65);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v16,
      v54[0]);
LABEL_32:
    if ( v61[0] != v62 )
      operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_16;
  }
  *(_QWORD *)v54 = 0;
  v17 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, int *))(*(_QWORD *)a2 + 136LL))(
          a2,
          v54);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v17,
      v54[0]);
    v18 = *(_QWORD *)v54;
    if ( *(_QWORD *)v54 != 0 )
    {
      *(_QWORD *)v54 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_32;
  }
  v58 = 0;
  v19 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v54 + 56LL))(*(_QWORD *)v54, &v58);
  v11 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v19,
      v54[0]);
    v20 = *(_QWORD *)v54;
    if ( *(_QWORD *)v54 != 0 )
    {
      *(_QWORD *)v54 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    goto LABEL_32;
  }
  *(__int128 *)v66 = _xmm_ffffffffffffffffffffffffffffffff;
  v67 = -1;
  v21 = v58;
  v22 = v58;
  if ( v58 != 0 )
  {
    if ( v58 <= 8uLL )
      v22 = 8;
    if ( !utl::vector<Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration,utl::allocator<Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration>>::_SetCapacity(
            (utl::vector<class Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration, class utl::allocator<class Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration>> *)v66,
            v22) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
        (const char *)0x8007000ELL,
        v54[0]);
      if ( v66[0] != (void *)-1LL )
        operator delete(v66[0], (const std::nothrow_t *)&std::nothrow);
      v23 = *(_QWORD *)v54;
      if ( *(_QWORD *)v54 != 0 )
      {
        *(_QWORD *)v54 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_131;
    }
    v21 = v58;
    v12 = v67;
  }
  v24 = 0;
  v60 = 0;
  v25 = (GUID *)v66[1];
  v26 = v66[0];
  if ( v21 != 0 )
  {
    while ( 1 )
    {
      v56 = 0;
      v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)v54 + 48LL))(*(_QWORD *)v54, v24, &v56);
      v28 = v27;
      if ( v27 < 0 )
        break;
      v29 = GUID_NULL;
      v68 = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v56 + 48LL))(v56, &v68);
      v28 = v30;
      if ( v30 >= 0 )
      {
        v29 = v68;
        v28 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
          (const char *)(unsigned int)v30,
          v54[0]);
      }
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
          (const char *)(unsigned int)v28,
          v54[0]);
        v40 = v56;
        if ( v56 != 0 )
        {
          v56 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
        if ( v26 != (void *)-1LL )
          operator delete(v26, (const std::nothrow_t *)&std::nothrow);
        v41 = *(_QWORD *)v54;
        if ( *(_QWORD *)v54 != 0 )
        {
          *(_QWORD *)v54 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
        goto LABEL_94;
      }
      v12 = v67;
      if ( v25 != (GUID *)v67 )
        goto LABEL_64;
      v32 = 7 * ((unsigned __int64)((v67 - (__int64)v26) >> 4) >> 2) + 8;
      if ( v32 > 0x7FFFFFFFFFFFFFFLL )
        v32 = 0x7FFFFFFFFFFFFFFLL;
      if ( (v67 - (__int64)v26) >> 4 < v32
        && (v33 = utl::vector<Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration,utl::allocator<Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration>>::_SetCapacity(
                    (utl::vector<class Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration, class utl::allocator<class Windows::Internal::Security::Isolation::Implementation::Wrappers::HyperVSocketServiceConfiguration>> *)v66,
                    v32),
            v25 = (GUID *)v66[1],
            v26 = v66[0],
            v12 = v67,
            v33) )
      {
LABEL_64:
        *v25++ = v29;
        v66[1] = v25;
        v34 = 0;
      }
      else
      {
        v34 = 1;
      }
      if ( v34 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xED,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
          v31);
      v35 = v56;
      if ( v56 != 0 )
      {
        v56 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      v24 = v60 + 1;
      v60 = v24;
      if ( (unsigned int)v24 >= v58 )
        goto LABEL_69;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
      (const char *)(unsigned int)v27,
      v54[0]);
    v42 = v56;
    if ( v56 != 0 )
    {
      v56 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    if ( v26 != (void *)-1LL )
      operator delete(v26, (const std::nothrow_t *)&std::nothrow);
    v43 = *(_QWORD *)v54;
    if ( *(_QWORD *)v54 != 0 )
    {
      *(_QWORD *)v54 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
LABEL_94:
    if ( v61[0] != v62 )
      operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
    if ( string != nullptr )
      WindowsDeleteString(string);
    return (unsigned int)v28;
  }
  else
  {
LABEL_69:
    v57 = nullptr;
    v36 = (*(__int64 (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMOptions *, struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions **))(*(_QWORD *)a2 + 128LL))(
            a2,
            &v57);
    v37 = v36;
    if ( v36 >= 0 )
    {
      v44 = operator new(0xCu, (const std::nothrow_t *)&std::nothrow);
      if ( v44 == nullptr )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
          (const char *)0x8007000ELL,
          v54[0]);
        v52 = v57;
        if ( v57 != nullptr )
        {
          v57 = nullptr;
          (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *))(*(_QWORD *)v52 + 16LL))(v52);
        }
        if ( v26 != (void *)-1LL )
          operator delete(v26, (const std::nothrow_t *)&std::nothrow);
        v53 = *(_QWORD *)v54;
        if ( *(_QWORD *)v54 != 0 )
        {
          *(_QWORD *)v54 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        goto LABEL_131;
      }
      *(_BYTE *)v44 = 0;
      v44[1] = 0;
      *((_BYTE *)v44 + 8) = 0;
      v45 = Windows::Internal::Security::Isolation::Implementation::Wrappers::VMVirtualGpuOptions::Initialize(
              (Windows::Internal::Security::Isolation::Implementation::Wrappers::VMVirtualGpuOptions *)v44,
              v57);
      v60 = v45;
      if ( v45 >= 0 )
      {
        *(_BYTE *)this = 1;
        *(_QWORD *)((char *)this + 4) = v7;
        *((_DWORD *)this + 3) = v59;
        *((_QWORD *)this + 2) = v8;
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          (Windows::Internal::Security::Isolation::Implementation::Wrappers::VMOptions *)((char *)this + 24),
          (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v61);
        *((_DWORD *)this + 19) = v65;
        v48 = *((void **)this + 11);
        if ( v48 != (void *)-1LL )
        {
          *((_QWORD *)this + 12) = v48;
          operator delete(v48, (const std::nothrow_t *)&std::nothrow);
        }
        *((_QWORD *)this + 11) = v26;
        *((_QWORD *)this + 12) = v25;
        *((_QWORD *)this + 13) = v12;
        v49 = *((void **)this + 10);
        *((_QWORD *)this + 10) = v44;
        if ( v49 != nullptr )
          operator delete(v49, (const std::nothrow_t *)0xC);
        v50 = v57;
        if ( v57 != nullptr )
        {
          v57 = nullptr;
          (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *))(*(_QWORD *)v50 + 16LL))(v50);
        }
        v51 = *(_QWORD *)v54;
        if ( *(_QWORD *)v54 != 0 )
        {
          *(_QWORD *)v54 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        if ( v61[0] != v62 )
          operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
        if ( string != nullptr )
          WindowsDeleteString(string);
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF7,
          (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
          (const char *)(unsigned int)v45,
          v54[0]);
        operator delete(v44, (const std::nothrow_t *)0xC);
        v46 = v57;
        if ( v57 != nullptr )
        {
          v57 = nullptr;
          (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *))(*(_QWORD *)v46 + 16LL))(v46);
        }
        if ( v26 != (void *)-1LL )
          operator delete(v26, (const std::nothrow_t *)&std::nothrow);
        v47 = *(_QWORD *)v54;
        if ( *(_QWORD *)v54 != 0 )
        {
          *(_QWORD *)v54 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        }
        if ( v61[0] != v62 )
          operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
        if ( string != nullptr )
          WindowsDeleteString(string);
        return v60;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\options.cpp",
        (const char *)(unsigned int)v36,
        v54[0]);
      v38 = v57;
      if ( v57 != nullptr )
      {
        v57 = nullptr;
        (*(void (__fastcall **)(struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions *))(*(_QWORD *)v38 + 16LL))(v38);
      }
      if ( v26 != (void *)-1LL )
        operator delete(v26, (const std::nothrow_t *)&std::nothrow);
      v39 = *(_QWORD *)v54;
      if ( *(_QWORD *)v54 != 0 )
      {
        *(_QWORD *)v54 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      if ( v61[0] != v62 )
        operator delete(v61[0], (const std::nothrow_t *)&std::nothrow);
      if ( string != nullptr )
        WindowsDeleteString(string);
      return v37;
    }
  }
}

