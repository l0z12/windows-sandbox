// Binary: vmuidevices.dll
// Group:  Vram.c
// Functions: 8

// ==================== 0x180009e90: Vram::BaseAddressReadOnly(void) ====================
unsigned __int8 *__fastcall Vram::BaseAddressReadOnly(Vram::DoubleBuffer **this)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Vram::DoubleBuffer::fetch(*(this + 5));
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\Vram.h",
      (const char *)(unsigned int)v2,
      v6);
  v3 = (__int64)*(this + 5);
  if ( *(_BYTE *)(v3 + 40) == 0 )
    return *(unsigned __int8 **)(*(_QWORD *)v3 + 32LL);
  v4 = *(_QWORD *)(v3 + 16);
  if ( v4 == *(_QWORD *)(v3 + 24) )
    return *(unsigned __int8 **)(*(_QWORD *)v3 + 32LL);
  return (unsigned __int8 *)v4;
}

// ==================== 0x180049f94: Vram::~Vram(void) ====================
void __fastcall Vram::~Vram(Vram *this)
{
  qword_18008B0F8 = 0;
  std::unique_ptr<Vram::DoubleBuffer>::~unique_ptr<Vram::DoubleBuffer>((Vram *)((char *)this + 40));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vram *)((char *)this + 24));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vram *)((char *)this + 16));
}

// ==================== 0x18004a350: Vram::Allocate(IVmGuestMemoryAccess *,uint,uint) ====================
// Hidden C++ exception states: #wind=3
bool __fastcall Vram::Allocate(Vram *this, struct IVmGuestMemoryAccess *a2, unsigned int a3, int a4)
{
  bool v8; // r8
  int v9; // edx
  __int64 v10; // rbx
  bool v11; // r8
  Vram **v12; // r14
  int v13; // eax
  int v14; // edx
  bool v15; // r8
  int v16; // r15d
  __int64 v17; // rbx
  Vram *v18; // rax
  int v19; // edx
  Vram *v20; // rax
  struct std::unique_ptr<Vram::DoubleBuffer, struct std::default_delete<Vram::DoubleBuffer>> *v21; // rax
  bool v22; // bl
  int v24; // [rsp+20h] [rbp-E0h]
  _BYTE v25[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v26[42]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+1A0h] [rbp+A0h]
  Vram *v28; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v29[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v30[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v29[0] = a3;
  memset_0(v30, 0, sizeof(v30));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v30,
    "VideovramAllocate",
    v8);
  v30[0] = &Video::Diagnostics::TraceProvider::VideovramAllocate::`vftable';
  Video::Diagnostics::TraceProvider::VideovramAllocate::StartActivity<unsigned short const (&)[19]>(
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v30,
    (const unsigned __int16 (*)[19])L"set_mbflags");
  if ( a3 == 0 || (a3 & 0xFFF) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
      (const char *)0x80070057LL,
      v24);
  v10 = *((_QWORD *)this + 1) != 0 ? 4 : 0;
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v30,
    v9);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "VideovramAllocate",
    v11);
  v26[0] = &Video::Diagnostics::TraceProvider::VideovramAllocate::`vftable';
  Video::Diagnostics::TraceProvider::VideovramAllocate::StartActivity<unsigned short const (&)[19]>(
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v26,
    (const unsigned __int16 (*)[19])L"create_memoryblock");
  Video::Diagnostics::TraceProvider::VideovramAllocate::operator=(
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v30,
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v26);
  Video::Diagnostics::TraceProvider::VideovramAllocate::~VideovramAllocate((Video::Diagnostics::TraceProvider::VideovramAllocate *)v26);
  v12 = (Vram **)((char *)this + 16);
  v13 = (*(__int64 (__fastcall **)(struct IVmGuestMemoryAccess *, _QWORD, __int64, _QWORD))(*(_QWORD *)a2 + 24LL))(
          a2,
          a3 >> 12,
          v10 + 2,
          *((_QWORD *)this + 1));
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xEA,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
      (const char *)(unsigned int)v13,
      (_DWORD)this + 16);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v30,
    v14);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "VideovramAllocate",
    v15);
  v26[0] = &Video::Diagnostics::TraceProvider::VideovramAllocate::`vftable';
  Video::Diagnostics::TraceProvider::VideovramAllocate::StartActivity<unsigned short const (&)[19]>(
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v26,
    (const unsigned __int16 (*)[19])L"create_aperture");
  Video::Diagnostics::TraceProvider::VideovramAllocate::operator=(
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v30,
    (Video::Diagnostics::TraceProvider::VideovramAllocate *)v26);
  Video::Diagnostics::TraceProvider::VideovramAllocate::~VideovramAllocate((Video::Diagnostics::TraceProvider::VideovramAllocate *)v26);
  v27 = 0;
  v16 = (*(__int64 (__fastcall **)(Vram *, _QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 32LL))(*v12, 0, a3 >> 12, 1);
  v17 = v27;
  if ( v27 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  v18 = *((Vram **)this + 3);
  *((_QWORD *)this + 3) = v17;
  v28 = v18;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v28);
  if ( v16 < 0 )
  {
    v20 = *v12;
    *v12 = nullptr;
    v28 = v20;
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v28);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x101,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
      (const char *)(unsigned int)v16,
      (int)L"Vram");
  }
  *(_DWORD *)this = a3;
  *((_DWORD *)this + 1) = a4;
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v30,
    v19);
  v28 = this;
  v21 = (struct std::unique_ptr<Vram::DoubleBuffer, struct std::default_delete<Vram::DoubleBuffer>> *)std::make_unique<Vram::DoubleBuffer,Vram *,unsigned int &,0>(v25, &v28, v29);
  std::unique_ptr<Vram::DoubleBuffer>::operator=<std::default_delete<Vram::DoubleBuffer>,0>(
    (Vram *)((char *)this + 40),
    v21);
  std::unique_ptr<Vram::DoubleBuffer>::~unique_ptr<Vram::DoubleBuffer>((std::unique_ptr<Vram::DoubleBuffer, struct std::default_delete<Vram::DoubleBuffer>> *)v25);
  v22 = *((_QWORD *)this + 1) != 0;
  Video::Diagnostics::TraceProvider::VideovramAllocate::~VideovramAllocate((Video::Diagnostics::TraceProvider::VideovramAllocate *)v30);
  return v22;
}

// ==================== 0x18004a658: Vram::Clear(void) ====================
void __fastcall Vram::Clear(Vram *this)
{
  unsigned __int8 *v2; // rax
  size_t v3; // r8
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2), &v6);
  if ( v6 == 0 )
  {
    Vram::DoubleBuffer::Activate(*((Vram::DoubleBuffer **)this + 5), &v5, nullptr);
    v2 = Vram::DoubleBuffer::get(*((Vram::DoubleBuffer **)this + 5));
    memset_0(v2, 0, v3);
    v4 = Vram::DoubleBuffer::commit(*((Vram::DoubleBuffer **)this + 5));
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x232,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
        (const char *)(unsigned int)v4,
        v5);
  }
}

// ==================== 0x18004a6f8: Vram::Deallocate(void) ====================
void __fastcall Vram::Deallocate(Vram *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0;
  v5 = v2;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
  *((_QWORD *)this + 4) = 0;
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  v5 = v3;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v4 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0;
  if ( v4 != 0 )
    std::default_delete<Vram::DoubleBuffer>::operator()();
}

// ==================== 0x18004aad4: Vram::PreAllocate(IVirtualDeviceRepository *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vram::PreAllocate(Vram *this, struct IVirtualDeviceRepository *a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v5; // rax
  __int64 (__fastcall *v6)(struct IVirtualDeviceRepository *, const unsigned __int16 *, char *); // r9
  int v7; // eax
  unsigned int v8; // ebx
  _BYTE v10[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 != nullptr )
  {
    Vml::FormatString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
      L"ksr_%ws/block/id",
      L"VideoMonitor/VramContents");
    v5 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v10);
    v7 = v6(a2, v5, (char *)this + 8);
    v8 = v7;
    if ( v7 < 0 && v7 != -2147024894 && v7 != -2147188715 )
    {
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
      return v8;
    }
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  }
  return 0;
}

// ==================== 0x18004abd0: Vram::Restore(IVirtualDeviceRepository *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Vram::Restore(
        Vram::DoubleBuffer **this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3)
{
  bool v5; // r8
  int v6; // edx
  bool v7; // r8
  int v8; // edx
  unsigned __int8 *v9; // rax
  __int64 v10; // rdx
  size_t v11; // r8
  bool v12; // r8
  const unsigned __int16 *v13; // rax
  struct IVirtualDeviceRepository *v14; // rdx
  unsigned __int8 *v15; // r9
  int v16; // edx
  bool v17; // r8
  int v18; // eax
  int v19; // edx
  const char *v20; // r9
  __int64 result; // rax
  int v22; // [rsp+20h] [rbp-2E8h]
  bool v23[8]; // [rsp+30h] [rbp-2D8h] BYREF
  _QWORD v24[42]; // [rsp+40h] [rbp-2C8h] BYREF
  _QWORD v25[42]; // [rsp+190h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  memset_0(v25, 0, sizeof(v25));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
    "VideovramRestore",
    v5);
  try
  {
    v25[0] = &Video::Diagnostics::TraceProvider::VideovramRestore::`vftable';
    Video::Diagnostics::TraceProvider::VideovramRestore::StartActivity<unsigned short const (&)[10]>(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v25,
      (const unsigned __int16 (*)[10])L"allocate_buffer");
    Vram::DoubleBuffer::Activate(*(this + 5), v23, nullptr);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
      v6);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
      "VideovramRestore",
      v7);
    v24[0] = &Video::Diagnostics::TraceProvider::VideovramRestore::`vftable';
    Video::Diagnostics::TraceProvider::VideovramRestore::StartActivity<unsigned short const (&)[10]>(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v24,
      (const unsigned __int16 (*)[10])L"clear_buffer");
    Video::Diagnostics::TraceProvider::VideovramRestore::operator=(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v25,
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v24);
    Video::Diagnostics::TraceProvider::VideovramRestore::~VideovramRestore((Video::Diagnostics::TraceProvider::VideovramRestore *)v24);
    v8 = 0x8000000;
    if ( *((_DWORD *)this + 1) > 0x8000000u )
    {
      v9 = Vram::DoubleBuffer::get(*(this + 5));
      memset_0(&v9[v10], 0, v11);
    }
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
      v8);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
      "VideovramRestore",
      v12);
    v24[0] = &Video::Diagnostics::TraceProvider::VideovramRestore::`vftable';
    Video::Diagnostics::TraceProvider::VideovramRestore::StartActivity<unsigned short const (&)[10]>(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v24,
      (const unsigned __int16 (*)[10])L"read_vram");
    Video::Diagnostics::TraceProvider::VideovramRestore::operator=(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v25,
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v24);
    Video::Diagnostics::TraceProvider::VideovramRestore::~VideovramRestore((Video::Diagnostics::TraceProvider::VideovramRestore *)v24);
    *(_QWORD *)v23 = 0;
    v13 = (const unsigned __int16 *)Vram::DoubleBuffer::get(*(this + 5));
    RepositoryUtilities::ReadCompressedData<IVirtualDeviceRepository>(a2, v14, v13, v15, v23);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
      v16);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
      "VideovramRestore",
      v17);
    v24[0] = &Video::Diagnostics::TraceProvider::VideovramRestore::`vftable';
    Video::Diagnostics::TraceProvider::VideovramRestore::StartActivity<unsigned short const (&)[10]>(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v24,
      (const unsigned __int16 (*)[10])L"commit_buffer");
    Video::Diagnostics::TraceProvider::VideovramRestore::operator=(
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v25,
      (Video::Diagnostics::TraceProvider::VideovramRestore *)v24);
    Video::Diagnostics::TraceProvider::VideovramRestore::~VideovramRestore((Video::Diagnostics::TraceProvider::VideovramRestore *)v24);
    v18 = Vram::DoubleBuffer::commit(*(this + 5));
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20C,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
        (const char *)(unsigned int)v18,
        v22);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
      v19);
    Video::Diagnostics::TraceProvider::VideovramRestore::~VideovramRestore((Video::Diagnostics::TraceProvider::VideovramRestore *)v25);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x211,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
                           v20);
  }
  return result;
}

// ==================== 0x18004ae18: Vram::Save(IVirtualDeviceRepository *,ushort const *,uint,VramSaveOptions) ====================
// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Vram::Save(
        Vram *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        enum VramSaveOptions a5)
{
  bool v8; // r8
  int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // eax
  bool v12; // r8
  Video::Diagnostics::TraceProvider::VideovramSave *v13; // rax
  int v14; // edx
  bool v15; // r8
  int v16; // eax
  int v17; // edx
  bool v18; // r8
  unsigned __int8 *v19; // rax
  int v20; // eax
  int v21; // edx
  int v22; // eax
  int v23; // edx
  bool v24; // r8
  Video::Diagnostics::TraceProvider::VideovramSave *v25; // rax
  const unsigned __int16 *v26; // rax
  __int64 (__fastcall *v27)(struct IVirtualDeviceRepository *, const unsigned __int16 *, _QWORD); // r9
  int v28; // eax
  int v29; // edx
  bool v30; // r8
  int v31; // eax
  int v32; // edx
  int v34; // [rsp+20h] [rbp-308h]
  _QWORD v35[42]; // [rsp+30h] [rbp-2F8h] BYREF
  bool v36[8]; // [rsp+180h] [rbp-1A8h] BYREF
  _BYTE v37[40]; // [rsp+188h] [rbp-1A0h] BYREF
  _QWORD v38[42]; // [rsp+1B0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  memset_0(v38, 0, sizeof(v38));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
    "VideovramSave",
    v8);
  v38[0] = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
  Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(
    (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
    (const unsigned __int16 (*)[11])L"determine_vramsizetosave");
  if ( a4 > 0x500 )
  {
    v10 = *((_DWORD *)this + 1);
    v11 = 0x8000000;
  }
  else
  {
    v10 = *(_DWORD *)this;
    v11 = 0x800000;
  }
  if ( v10 > v11 )
    v10 = v11;
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
    v9);
  if ( (a5 & 1) != 0 )
  {
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
      "VideovramSave",
      v12);
    v35[0] = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
    Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35,
      (const unsigned __int16 (*)[11])L"persist_memoryblock");
    Video::Diagnostics::TraceProvider::VideovramSave::operator=(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    *(_QWORD *)v36 = 0;
    v22 = (*(__int64 (__fastcall **)(_QWORD, bool *))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2), v36);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A7,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
        (const char *)(unsigned int)v22,
        v34);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
      v23);
    v25 = Video::Diagnostics::TraceProvider::VideovramSave::Start<unsigned short const (&)[16]>(
            (Video::Diagnostics::TraceProvider::VideovramSave *)v35,
            (unsigned __int16 (*)[11])L"write_persistid",
            v24);
    Video::Diagnostics::TraceProvider::VideovramSave::operator=(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
      v25);
    Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    Vml::FormatString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37,
      L"ksr_%ws/block/id",
      L"VideoMonitor/VramContents");
    v26 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v37);
    v28 = v27(a2, v26, *(_QWORD *)v36);
    if ( v28 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1AC,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
        (const char *)(unsigned int)v28,
        v34);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
      v29);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
      "VideovramSave",
      v30);
    v35[0] = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
    Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35,
      (const unsigned __int16 (*)[11])L"commit_repository");
    Video::Diagnostics::TraceProvider::VideovramSave::operator=(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    v31 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v31 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C1,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
        (const char *)(unsigned int)v31,
        v34);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
      v32);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
  }
  else
  {
    v13 = Video::Diagnostics::TraceProvider::VideovramSave::Start<unsigned short const (&)[16]>(
            (Video::Diagnostics::TraceProvider::VideovramSave *)v35,
            (unsigned __int16 (*)[11])L"allocate_buffer",
            v12);
    Video::Diagnostics::TraceProvider::VideovramSave::operator=(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
      v13);
    Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    Vram::DoubleBuffer::Activate(*((Vram::DoubleBuffer **)this + 5), v36, nullptr);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
      v14);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
      "VideovramSave",
      v15);
    v35[0] = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
    Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35,
      (const unsigned __int16 (*)[11])L"fetch_buffer");
    Video::Diagnostics::TraceProvider::VideovramSave::operator=(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    v16 = Vram::DoubleBuffer::fetch(*((Vram::DoubleBuffer **)this + 5));
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x195,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
        (const char *)(unsigned int)v16,
        v34);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
      v17);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
      "VideovramSave",
      v18);
    v35[0] = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
    Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35,
      (const unsigned __int16 (*)[11])L"write_vram");
    Video::Diagnostics::TraceProvider::VideovramSave::operator=(
      (Video::Diagnostics::TraceProvider::VideovramSave *)v38,
      (Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v35);
    v19 = Vram::DoubleBuffer::get(*((Vram::DoubleBuffer **)this + 5));
    v20 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, unsigned __int8 *, _QWORD))(*(_QWORD *)a2 + 232LL))(
            a2,
            L"VideoMonitor/VramContents",
            v19,
            v10);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x168,
        (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
        (const char *)(unsigned int)v20,
        v34);
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v38,
      v21);
  }
  Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v38);
  return 0;
}

