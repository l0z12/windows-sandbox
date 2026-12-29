// Binary: vmusrv.dll
// Group:  VMBus.c
// Functions: 4

// ==================== 0x180047a44: VMBus::ProcessRdmaPackets(VMBus::Rdma &,_PACKET_LIB_CONTEXT &,uint *) ====================
__int64 __fastcall VMBus::ProcessRdmaPackets(
        VMBus *this,
        VMBus::Rdma *a2,
        struct _PACKET_LIB_CONTEXT *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // esi
  int v9; // edx
  _QWORD *v10; // rbp
  unsigned int v11; // ecx
  unsigned int v12; // r10d
  unsigned int v13; // r14d
  unsigned int v14; // edx
  _QWORD *v15; // r9
  unsigned int v16; // r8d
  unsigned int v17; // r11d
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD v23[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v24; // [rsp+30h] [rbp-48h]
  __m128i v25; // [rsp+40h] [rbp-38h]
  char v26[16]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = *(_DWORD *)a3;
  for ( i = 0; ; ++i )
  {
    v9 = *((_DWORD *)a2 + 16);
    v10 = nullptr;
    v11 = *((_DWORD *)a2 + 10);
    v12 = 0;
    v13 = v4;
    v24 = 0;
    if ( v9 == v4 )
    {
      if ( !PkpValidatePointer(v11, **((_DWORD **)a2 + 3)) )
        goto LABEL_12;
      *((_DWORD *)a2 + 16) = v9;
      if ( v9 == v4 )
        break;
    }
    v14 = v9 - v4;
    v15 = (_QWORD *)(*((_QWORD *)a2 + 4) + v4);
    v16 = 8 * (unsigned __int16)WORD2(*v15);
    v17 = v16 + 8;
    if ( v16 < 0x10 )
      goto LABEL_12;
    if ( v14 >= v11 )
      v14 += v11;
    if ( v17 > v14 )
    {
LABEL_12:
      v18 = 3221225730LL;
      goto LABEL_13;
    }
    v24 = *(__m128i *)v15;
    v10 = v15;
    v13 = v17 + v4 - v11;
    v12 = v16;
    if ( v17 + v4 < v11 )
      v13 = v17 + v4;
    v18 = 0;
LABEL_13:
    if ( (int)v18 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x14D,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
        (const char *)v18,
        v23[0]);
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)v23, v12);
    v23[1] = v10;
    if ( v23[0] == -1 || v10 == nullptr && v23[0] != 0 )
    {
      _o_terminate(v20, v19, v21);
      __debugbreak();
    }
    v25 = *(__m128i *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
                        (gsl::span<enum gsl::byte const, -1> *)v26,
                        (const gsl::span<enum gsl::byte, -1> *)v23);
    if ( (unsigned __int8)VMBus::ProcessRdmaPacket(this) == 0 )
      break;
    v4 = v13;
  }
  *(_DWORD *)a3 = v4;
  return i;
}

// ==================== 0x18007c0e0: VMBus::OpenRdmaHandle(void *) ====================
// Hidden C++ exception states: #wind=1
wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *__fastcall VMBus::OpenRdmaHandle(
        wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *FileHandle,
        void *a2)
{
  NTSTATUS v3; // eax
  int v5; // [rsp+20h] [rbp-29h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v7[2]; // [rsp+70h] [rbp+27h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v7[1] = L"rdma";
  v7[0] = 524296;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v7;
  IoStatusBlock = 0;
  *(_QWORD *)FileHandle = -1;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    FileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v3 = NtOpenFile((PHANDLE)FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, 0, 0x40u);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)(unsigned int)v3,
      v5);
  return FileHandle;
}

// ==================== 0x18007c6ec: VMBus::RestrictMemoryRange(VMBus::GuestMemoryRangeView const &,unsigned __int64,unsigned __int64) ====================
__int64 __fastcall VMBus::RestrictMemoryRange(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]

  if ( *((unsigned int *)a2 + 1) < a4 )
  {
    *(_BYTE *)(a1 + 24) = 0;
  }
  else
  {
    v5 = *a2;
    v6 = (unsigned __int16)v5;
    DWORD1(v14) = a4;
    LOWORD(v6) = v5 & 0xFFF;
    v7 = v5 >> 12;
    LOWORD(v14) = v6;
    WORD1(v14) = *((unsigned __int8 *)a2 + 2);
    v8 = *((_QWORD *)a2 + 1);
    v9 = (a4 + (unsigned __int16)v6 + 4095LL) >> 12;
    if ( v8 < v7
      || v8 - v7 < v9
      || (v10 = *((_QWORD *)a2 + 2),
          gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)((char *)&v14 + 8), v9),
          v6 = v10 + 8 * v7,
          v15 = v6,
          *((_QWORD *)&v14 + 1) == -1) )
    {
      _o_terminate(v6, a2, v9);
      __debugbreak();
    }
    v11 = v14;
    *(_BYTE *)(a1 + 24) = 1;
    v12 = v15;
    *(_OWORD *)a1 = v11;
    *(_QWORD *)(a1 + 16) = v12;
  }
  return a1;
}

// ==================== 0x18007caac: VMBus::InitializeRingBuffer(_PACKET_LIB_CONTEXT *,VMBus::RingBuffer const &) ====================
void __fastcall VMBus::InitializeRingBuffer(
        VMBus *this,
        struct _PACKET_LIB_CONTEXT *a2,
        const struct VMBus::RingBuffer *a3)
{
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rsi
  int inited; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)a2 + 7);
  v5 = *((_QWORD *)a2 + 5);
  v6 = *((_QWORD *)a2 + 3);
  v7 = *((_QWORD *)a2 + 1);
  v8 = *((_QWORD *)a2 + 6) >> 13;
  v9 = *((_QWORD *)a2 + 2) >> 13;
  memset_0(this, 0, 0xC0u);
  *((_QWORD *)this + 19) = (char *)this + 144;
  *((_QWORD *)this + 3) = v7;
  *((_QWORD *)this + 4) = v6;
  *((_DWORD *)this + 10) = (_DWORD)v9 << 12;
  *(_QWORD *)this = v5;
  *((_QWORD *)this + 1) = v4;
  *((_DWORD *)this + 4) = (_DWORD)v8 << 12;
  inited = PkpInitRingBufferControl(this);
  if ( inited < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\ringhelpers.cpp",
      (const char *)(unsigned int)inited,
      v11);
}

