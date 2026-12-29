// Binary: vmchipset.dll
// Group:  GuestStateTransientData.c
// Functions: 16

// ==================== 0x18005a630: GuestStateTransientData::IsOpen(void) ====================
char __fastcall GuestStateTransientData::IsOpen(GuestStateTransientData *this)
{
  return 1;
}

// ==================== 0x18006d770: GuestStateTransientData::GetHandle(void) ====================
__int64 __fastcall GuestStateTransientData::GetHandle(GuestStateTransientData *this)
{
  return -1;
}

// ==================== 0x18009d0d0: GuestStateTransientData::Close(void) ====================
void __fastcall GuestStateTransientData::Close(GuestStateTransientData *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  if ( v1 != *((_QWORD *)this + 3) )
    *((_QWORD *)this + 3) = v1;
}

// ==================== 0x18009d0f0: GuestStateTransientData::CopyDataFrom(IGuestStateData *) ====================
void __fastcall GuestStateTransientData::CopyDataFrom(GuestStateTransientData *this, struct IGuestStateData *a2)
{
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  const struct std::_Value_init_tag *v6; // r8
  unsigned int v7; // ecx
  __int64 *v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  size_t v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // [rsp+30h] [rbp-38h] BYREF

  v4 = (*(unsigned int (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 104LL))(a2);
  v5 = (*(__int64 (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 120LL))(a2);
  v7 = *((_DWORD *)this + 2);
  v8 = (__int64 *)((char *)this + 16);
  if ( v7 < v5 )
    v7 = v5;
  v9 = -v7 & (v7 + v4 - 1);
  if ( *((_QWORD *)this + 4) - *((_QWORD *)this + 2) < (unsigned __int64)v9 )
    std::vector<unsigned char>::reserve((GuestStateTransientData *)((char *)this + 16), v9);
  v10 = *((_QWORD *)this + 3);
  v11 = *v8;
  v12 = v10 - *((_QWORD *)this + 2);
  if ( v4 < v12 )
  {
    v13 = v11 + v4;
LABEL_11:
    *((_QWORD *)this + 3) = v13;
    goto LABEL_12;
  }
  if ( v4 > v12 )
  {
    if ( v4 <= *((_QWORD *)this + 4) - v11 )
    {
      v14 = v4 - v12;
      memset_0(*((void **)this + 3), 0, v14);
      v13 = v14 + v10;
      goto LABEL_11;
    }
    std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
      (GuestStateTransientData *)((char *)this + 16),
      v4,
      v6);
  }
LABEL_12:
  v15 = *(_QWORD *)a2;
  v16 = *v8;
  v17 = 0;
  (*(void (__fastcall **)(struct IGuestStateData *, __int64, _QWORD, int *))(v15 + 136))(a2, v16, v9, &v17);
  ++*((_DWORD *)this + 10);
}

// ==================== 0x18009d200: GuestStateTransientData::CopyDataTo(IGuestStateData *) ====================
void __fastcall GuestStateTransientData::CopyDataTo(GuestStateTransientData *this, struct IGuestStateData *a2)
{
  std::vector<unsigned char, class std::allocator<unsigned char>> *v2; // rdi
  unsigned int v4; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  v2 = (GuestStateTransientData *)((char *)this + 16);
  v4 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4);
  v6 = (*(__int64 (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 120LL))(a2);
  v7 = *((_DWORD *)this + 2);
  if ( v7 < v6 )
    v7 = v6;
  v8 = -v7 & (v7 + v4 - 1);
  if ( *((_QWORD *)v2 + 2) - *(_QWORD *)v2 < (unsigned __int64)v8 )
    std::vector<unsigned char>::reserve(v2, v8);
  (*(void (__fastcall **)(struct IGuestStateData *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 144LL))(
    a2,
    *(_QWORD *)v2,
    v8,
    v4);
}

// ==================== 0x18009d290: GuestStateTransientData::GetAllocationSize(void) ====================
__int64 __fastcall GuestStateTransientData::GetAllocationSize(GuestStateTransientData *this)
{
  return *((unsigned int *)this + 2);
}

// ==================== 0x18009d2a0: GuestStateTransientData::GetDataSize(void) ====================
__int64 __fastcall GuestStateTransientData::GetDataSize(GuestStateTransientData *this)
{
  return (unsigned int)(*((_DWORD *)this + 6) - *((_DWORD *)this + 4));
}

// ==================== 0x18009d2b0: GuestStateTransientData::GetFilePath(void) ====================
const unsigned __int16 *__fastcall GuestStateTransientData::GetFilePath(GuestStateTransientData *this)
{
  return &word_1800C14D8;
}

// ==================== 0x18009d2c0: GuestStateTransientData::GetLastWriteSequence(void) ====================
__int64 __fastcall GuestStateTransientData::GetLastWriteSequence(GuestStateTransientData *this)
{
  return *((unsigned int *)this + 10);
}

// ==================== 0x18009d2d0: GuestStateTransientData::GetMaxDataSize(void) ====================
__int64 __fastcall GuestStateTransientData::GetMaxDataSize(GuestStateTransientData *this)
{
  return 0xFFFFFFFFLL;
}

// ==================== 0x18009d2e0: GuestStateTransientData::GetRawStorage(void) ====================
void __fastcall __noreturn GuestStateTransientData::GetRawStorage(GuestStateTransientData *this)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x153,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
    (const char *)0x80070032LL,
    v1);
}

// ==================== 0x18009d310: GuestStateTransientData::Mount(void) ====================
void __fastcall __noreturn GuestStateTransientData::Mount(GuestStateTransientData *this)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x37,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
    (const char *)0x80070032LL,
    v1);
}

// ==================== 0x18009d340: GuestStateTransientData::Open(ushort const *,GuestStateOpenFlags,ushort const *,ushort const *) ====================
void __fastcall __noreturn GuestStateTransientData::Open(
        GuestStateTransientData *this,
        const unsigned __int16 *a2,
        GuestStateOpenFlags a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x2C,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
    (const char *)0x80070032LL,
    v5);
}

// ==================== 0x18009d370: GuestStateTransientData::ReadData(void *,ulong,ulong *) ====================
void __fastcall GuestStateTransientData::ReadData(
        GuestStateTransientData *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 % *((_DWORD *)this + 2) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE0,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
      (const char *)0x80070057LL,
      v6);
  v5 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4);
  if ( a3 < v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE5,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
      (const char *)0x8007007ALL,
      v6);
  memcpy_0(a2, *((const void **)this + 2), v5);
  *a4 = v5;
}

// ==================== 0x18009d400: GuestStateTransientData::Reopen(void) ====================
void __fastcall __noreturn GuestStateTransientData::Reopen(GuestStateTransientData *this)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x42,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
    (const char *)0x80070032LL,
    v1);
}

// ==================== 0x18009d460: GuestStateTransientData::WriteData(void const *,ulong,ulong) ====================
void __fastcall GuestStateTransientData::WriteData(
        GuestStateTransientData *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int64 v5; // rsi
  unsigned int v7; // ecx
  unsigned __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a4;
  v7 = *((_DWORD *)this + 2);
  if ( a3 % v7 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
      (const char *)0x80070057LL,
      v9);
  if ( a4 > a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x108,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatetransientdata.cpp",
      (const char *)0x8007007ALL,
      v9);
  v8 = -v7 & (v7 + a4 - 1);
  if ( *((_QWORD *)this + 4) - *((_QWORD *)this + 2) < v8 )
    std::vector<unsigned char>::reserve((GuestStateTransientData *)((char *)this + 16), v8);
  std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
    (GuestStateTransientData *)((char *)this + 16),
    a2,
    v5);
  ++*((_DWORD *)this + 10);
}

