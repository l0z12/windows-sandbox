// Binary: vmchipset.dll
// Group:  GuestStateData.c
// Functions: 19

// ==================== 0x180020720: GuestStateData::CreateInstance(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GuestStateData::CreateInstance(_QWORD *a1)
{
  __int64 *Instance; // rbx
  _OWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = a1;
  Instance = (__int64 *)GuestStatePartition::CreateInstance(v6, 1);
  v3 = operator new(0x30u);
  v6[2] = v3;
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  *(_QWORD *)v3 = &GuestStateData::`vftable';
  v4 = *Instance;
  *Instance = 0;
  *((_QWORD *)v3 + 1) = v4;
  *((_QWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 3) = 0;
  *((_QWORD *)v3 + 4) = 0;
  *((_DWORD *)v3 + 10) = 0;
  *((_DWORD *)v3 + 11) = 0;
  *a1 = v3;
  if ( v6[0] != 0 )
    (**(void (__fastcall ***)(_QWORD, __int64))v6[0])(v6[0], 1);
  return a1;
}

// ==================== 0x18009c370: GuestStateData::GetLowboxFriendlyFilePath(void) ====================
const unsigned __int16 *__fastcall GuestStateData::GetLowboxFriendlyFilePath(GuestStateData *this)
{
  return (*(const unsigned __int16 *(__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18009c4fc: GuestStateData::~GuestStateData(void) ====================
void __fastcall GuestStateData::~GuestStateData(GuestStateData *this)
{
  *(_QWORD *)this = &GuestStateData::`vftable';
  std::vector<unsigned char>::_Tidy((GuestStateData *)((char *)this + 16));
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((GuestStateData *)((char *)this + 8));
}

// ==================== 0x18009c570: GuestStateData::Close(void) ====================
void __fastcall GuestStateData::Close(GuestStateData *this)
{
  __int64 v2; // rax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
  v2 = *((_QWORD *)this + 2);
  if ( v2 != *((_QWORD *)this + 3) )
    *((_QWORD *)this + 3) = v2;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
}

// ==================== 0x18009c5b0: GuestStateData::CopyDataFrom(IGuestStateData *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateData::CopyDataFrom(GuestStateData *this, struct IGuestStateData *a2)
{
  unsigned int v4; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  const std::allocator<unsigned char> *v8; // r8
  int v9; // [rsp+30h] [rbp-48h] BYREF
  void *v10[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]

  v4 = (*(__int64 (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 104LL))(a2);
  v5 = (*(__int64 (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 120LL))(a2);
  v6 = *((_DWORD *)this + 11);
  if ( v6 < v5 )
    v6 = v5;
  v7 = -v6 & (v6 + (*(__int64 (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 104LL))(a2) - 1);
  *(_OWORD *)v10 = 0;
  v11 = 0;
  std::vector<unsigned char>::vector<unsigned char>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)v10,
    v7,
    v8);
  v9 = 0;
  (*(void (__fastcall **)(struct IGuestStateData *, void *, _QWORD, int *))(*(_QWORD *)a2 + 136LL))(a2, v10[0], v7, &v9);
  GuestStateData::WriteData(this, v10[0], v7, v4);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v10);
}

// ==================== 0x18009c6a0: GuestStateData::CopyDataTo(IGuestStateData *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateData::CopyDataTo(GuestStateData *this, struct IGuestStateData *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  const std::allocator<unsigned char> *v7; // r8
  unsigned int v8; // [rsp+30h] [rbp-48h] BYREF
  void *v9[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]

  v4 = (*(__int64 (__fastcall **)(struct IGuestStateData *))(*(_QWORD *)a2 + 120LL))(a2);
  v5 = *((_DWORD *)this + 11);
  if ( v5 < v4 )
    v5 = v4;
  v6 = -v5 & (v5 + GuestStateData::GetDataSize(this) - 1);
  *(_OWORD *)v9 = 0;
  v10 = 0;
  std::vector<unsigned char>::vector<unsigned char>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)v9,
    v6,
    v7);
  v8 = 0;
  GuestStateData::ReadData(this, v9[0], v6, &v8);
  (*(void (__fastcall **)(struct IGuestStateData *, void *, _QWORD, _QWORD))(*(_QWORD *)a2 + 144LL))(a2, v9[0], v6, v8);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v9);
}

// ==================== 0x18009c770: GuestStateData::GetActiveData(void) ====================
const struct GuestStateData::Entry *__fastcall GuestStateData::GetActiveData(
        GuestStateData *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  if ( v4 == *((_QWORD *)this + 3) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x190,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      a4);
  if ( *(_DWORD *)(v4 + 28) >= 2u )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      a4);
  return (const struct GuestStateData::Entry *)(v4 + 32 * (*(unsigned int *)(v4 + 28) + 1LL));
}

// ==================== 0x18009c7d0: GuestStateData::GetAllocationSize(void) ====================
__int64 __fastcall GuestStateData::GetAllocationSize(GuestStateData *this)
{
  return *((unsigned int *)this + 11);
}

// ==================== 0x18009c7e0: GuestStateData::GetDataSize(void) ====================
__int64 __fastcall GuestStateData::GetDataSize(GuestStateData *this, __int64 a2, __int64 a3, const char *a4)
{
  if ( *((_QWORD *)this + 2) == *((_QWORD *)this + 3) )
    return 0;
  else
    return *((unsigned int *)GuestStateData::GetActiveData(this, a2, a3, a4) + 4);
}

// ==================== 0x18009c810: GuestStateData::GetLastWriteSequence(void) ====================
__int64 __fastcall GuestStateData::GetLastWriteSequence(GuestStateData *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  if ( v1 == *((_QWORD *)this + 3) )
    return 0;
  else
    return *(unsigned int *)(v1 + 16);
}

// ==================== 0x18009c830: GuestStateData::GetMaxDataSize(void) ====================
__int64 __fastcall GuestStateData::GetMaxDataSize(GuestStateData *this)
{
  __int64 v1; // rax
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 == *((_QWORD *)this + 3) )
    return 0;
  v4 = *(_QWORD *)(v1 + 72);
  if ( v4 >= *(_QWORD *)(v1 + 40) )
    v4 = *(_QWORD *)(v1 + 40);
  v5 = *((unsigned int *)this + 11) * v4;
  result = 0xFFFFFFFFLL;
  if ( v5 < 0xFFFFFFFF )
    return (unsigned int)v5;
  return result;
}

// ==================== 0x18009c890: GuestStateData::GetRawStorage(void) ====================
void __fastcall __noreturn GuestStateData::GetRawStorage(GuestStateData *this)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x273,
    (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
    (const char *)0x80070032LL,
    v1);
}

// ==================== 0x18009c8b8: GuestStateData::IsHeaderValid(GuestStateData::Header const &,unsigned __int64,unsigned __int64,unsigned __int64,ulong) ====================
static char __fastcall GuestStateData::IsHeaderValid(
        const struct GuestStateData::Header *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  char v5; // di
  unsigned __int64 v9; // rsi
  unsigned int v10; // eax
  int v11; // r11d

  v5 = 0;
  *((_DWORD *)a1 + 3) = 0;
  v9 = a4 * a5;
  v10 = ComputeCrc32((unsigned int)a1, a1, 0x60u);
  *((_DWORD *)a1 + 3) = v11;
  if ( v11 == v10
    && *((_DWORD *)a1 + 2) == 0x10000
    && *((_DWORD *)a1 + 5) == 96
    && *((_DWORD *)a1 + 6) == 32
    && *((_DWORD *)a1 + 7) < 2u
    && *((_QWORD *)a1 + 4) == 2
    && *((_QWORD *)a1 + 5) == a4
    && *((unsigned int *)a1 + 12) <= v9
    && *((_QWORD *)a1 + 8) == a3
    && *((_QWORD *)a1 + 9) == a4 )
  {
    return *((unsigned int *)a1 + 20) <= v9;
  }
  return v5;
}

// ==================== 0x18009c96c: GuestStateData::LoadHeader(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall GuestStateData::LoadHeader(GuestStateData *this)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v2; // r15
  unsigned __int64 v3; // r14
  const std::allocator<unsigned char> *v4; // r8
  const std::allocator<unsigned char> *v5; // r8
  int v6; // esi
  char v7; // bl
  struct GuestStateData::Header *v8; // rdi
  unsigned __int64 v9; // r13
  unsigned int v10; // ecx
  char IsHeaderValid; // bl
  __int64 v12; // r9
  __int64 v13; // r8
  struct GuestStateData::Header *v14; // r13
  __int64 v15; // rdx
  char v16; // al
  int v17; // edx
  int v18; // ecx
  std::vector<unsigned char, class std::allocator<unsigned char>> *v19; // rcx
  void *v20; // rax
  const char *v21; // rax
  void *v22; // rax
  const char *v23; // rax
  void *v24; // rax
  const char *v25; // rax
  struct GuestStateData::Header *v26[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h]
  struct GuestStateData::Header *v28[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (GuestStateData *)((char *)this + 8);
  v3 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 104LL))(*((_QWORD *)this + 1));
  *(_OWORD *)v28 = 0;
  v29 = 0;
  std::vector<unsigned char>::vector<unsigned char>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)v28,
    v3,
    v4);
  *(_OWORD *)v26 = 0;
  v27 = 0;
  std::vector<unsigned char>::vector<unsigned char>(
    (std::vector<unsigned char, class std::allocator<unsigned char>> *)v26,
    (unsigned int)v3,
    v5);
  v6 = 0;
  v7 = 1;
  v8 = v28[0];
  (*(void (__fastcall **)(_QWORD, struct GuestStateData::Header *, _QWORD, _QWORD, int, _QWORD))(**(_QWORD **)v2 + 120LL))(
    *(_QWORD *)v2,
    v28[0],
    (unsigned int)v3,
    0,
    1,
    0);
  (*(void (__fastcall **)(_QWORD, struct GuestStateData::Header *, _QWORD, __int64, int, _QWORD))(**(_QWORD **)v2 + 120LL))(
    *(_QWORD *)v2,
    v26[0],
    (unsigned int)v3,
    1,
    1,
    0);
  v9 = (unsigned __int64)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v2 + 96LL))(*(_QWORD *)v2) - 2) >> 1;
  if ( *(_QWORD *)v8 != 0x5354525453455547LL && *(_QWORD *)v26[0] != 0x5354525453455547LL )
  {
    memset_0(v8, 0, (unsigned int)v3);
    *(_QWORD *)v8 = 0x5354525453455547LL;
    *((_DWORD *)v8 + 2) = 0x10000;
    *((_DWORD *)v8 + 5) = 96;
    *((_DWORD *)v8 + 6) = 32;
    *((_QWORD *)v8 + 4) = 2;
    *((_QWORD *)v8 + 5) = v9;
    *((_QWORD *)v8 + 8) = v9 + 2;
    *((_QWORD *)v8 + 9) = v9;
    *((_DWORD *)v8 + 3) = 0;
    *((_DWORD *)v8 + 3) = ComputeCrc32(v10, v8, 0x60u);
    (*(void (__fastcall **)(_QWORD, struct GuestStateData::Header *, _QWORD, _QWORD, int, _QWORD))(**(_QWORD **)v2
                                                                                                 + 128LL))(
      *(_QWORD *)v2,
      v8,
      (unsigned int)v3,
      0,
      1,
      0);
    goto LABEL_13;
  }
  IsHeaderValid = GuestStateData::IsHeaderValid(v8, 0x5354525453455547LL, v9 + 2, v9, v3);
  v12 = v9;
  v13 = v9 + 2;
  v14 = v26[0];
  v16 = GuestStateData::IsHeaderValid(v26[0], v15, v13, v12, v3);
  if ( IsHeaderValid != 0 )
  {
    if ( v16 == 0 )
      goto LABEL_10;
    v17 = *((_DWORD *)v8 + 4);
    v18 = *((_DWORD *)v14 + 4);
    if ( v17 == v18 )
    {
      v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(v2);
      v21 = (const char *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v20 + 64LL))(v20);
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0xC4,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
        (const char *)0x570,
        (unsigned int)"Both headers of file \"%ws\" contain the same sequence number!",
        v21);
    }
    if ( v17 == v18 + 1 )
    {
LABEL_10:
      v7 = 1;
      goto LABEL_13;
    }
    if ( v18 != v17 + 1 )
    {
      v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(v2);
      v25 = (const char *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v24 + 64LL))(v24);
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0xD6,
        (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
        (const char *)0x570,
        (unsigned int)"There is a gap between header sequence numbers in file \"%ws\"!",
        v25);
    }
  }
  else if ( v16 == 0 )
  {
    v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(v2);
    v23 = (const char *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v22 + 64LL))(v22);
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      (const char *)0x570,
      (unsigned int)"Neither header of file \"%ws\" is valid!",
      v23);
  }
  v7 = 0;
LABEL_13:
  v19 = (GuestStateData *)((char *)this + 16);
  if ( v7 != 0 )
  {
    std::vector<unsigned char>::operator=(v19, (std::vector<unsigned char, class std::allocator<unsigned char>> *)v28);
  }
  else
  {
    std::vector<unsigned char>::operator=(v19, (std::vector<unsigned char, class std::allocator<unsigned char>> *)v26);
    v6 = 1;
  }
  *((_DWORD *)this + 10) = v6;
  *((_DWORD *)this + 11) = v3;
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v26);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v28);
}

// ==================== 0x18009cca0: GuestStateData::Mount(void) ====================
void __fastcall GuestStateData::Mount(GuestStateData *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  GuestStateData::LoadHeader(this);
}

// ==================== 0x18009ccd0: GuestStateData::Open(ushort const *,GuestStateOpenFlags,ushort const *,ushort const *) ====================
char __fastcall GuestStateData::Open(
        GuestStateData *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  char v6; // di

  v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, const unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 1) + 8LL))(
         *((_QWORD *)this + 1),
         a2,
         a3,
         a4,
         a5);
  if ( v6 != 0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1)) != 0 )
  {
    GuestStateData::LoadHeader(this);
  }
  return v6;
}

// ==================== 0x18009cd30: GuestStateData::ReadData(void *,ulong,ulong *) ====================
void __fastcall GuestStateData::ReadData(GuestStateData *this, void *a2, __int64 a3, char *a4)
{
  unsigned int v6; // ebx
  const struct GuestStateData::Entry *ActiveData; // rax
  const struct GuestStateData::Entry *v9; // rsi
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a3;
  if ( (unsigned int)a3 % *((_DWORD *)this + 11) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1E6,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      (const char *)0x80070057LL,
      v10);
  ActiveData = GuestStateData::GetActiveData(this, 0, a3, a4);
  v9 = ActiveData;
  if ( v6 < *((_DWORD *)ActiveData + 4) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1EB,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      (const char *)0x8007007ALL,
      v10);
  (*(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD, unsigned int, _QWORD))(**((_QWORD **)this + 1) + 120LL))(
    *((_QWORD *)this + 1),
    a2,
    v6,
    *(_QWORD *)ActiveData,
    v6 / *((_DWORD *)this + 11),
    0);
  *(_DWORD *)a4 = *((_DWORD *)v9 + 4);
}

// ==================== 0x18009ce00: GuestStateData::Reopen(void) ====================
void __fastcall GuestStateData::Reopen(GuestStateData *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1));
  GuestStateData::LoadHeader(this);
}

// ==================== 0x18009ce30: GuestStateData::WriteData(void const *,ulong,ulong) ====================
void __fastcall GuestStateData::WriteData(GuestStateData *this, const void *a2, unsigned int a3, unsigned int a4)
{
  _OWORD *v8; // r11
  unsigned __int64 v9; // r15
  BOOL v10; // eax
  __int64 v11; // r14
  unsigned int v12; // eax
  __int64 v13; // r11
  int v14; // [rsp+20h] [rbp-A8h]
  _OWORD *v15; // [rsp+40h] [rbp-88h]
  __int128 v16; // [rsp+50h] [rbp-78h]
  __int128 v17; // [rsp+60h] [rbp-68h]
  __int128 v18; // [rsp+70h] [rbp-58h]
  __int128 v19; // [rsp+80h] [rbp-48h]
  __int128 v20; // [rsp+90h] [rbp-38h]
  __int128 v21; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a3 % *((_DWORD *)this + 11) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20C,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      (const char *)0x80070057LL,
      v14);
  if ( a4 > a3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20E,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      (const char *)0x8007007ALL,
      v14);
  v8 = *((_OWORD **)this + 2);
  v15 = v8;
  v9 = (-*((_DWORD *)this + 11) & (*((_DWORD *)this + 11) + a4 - 1)) / *((_DWORD *)this + 11);
  v10 = *((_DWORD *)v8 + 7) == 0;
  v11 = 2LL * (*((_DWORD *)v8 + 7) == 0);
  if ( *((_QWORD *)&v8[v11 + 2] + 1) < v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x218,
      (unsigned int)"onecore\\vm\\common\\gueststate\\gueststatedata.cpp",
      (const char *)0x80070070LL,
      v14);
  v16 = *v8;
  v17 = v8[1];
  v18 = v8[2];
  v19 = v8[3];
  v20 = v8[4];
  v21 = v8[5];
  LODWORD(v8[v11 + 3]) = a4;
  ++*((_DWORD *)v8 + 4);
  *((_DWORD *)v8 + 7) = v10;
  *((_DWORD *)v8 + 3) = 0;
  v12 = ComputeCrc32((unsigned int)retaddr, v8, 0x60u);
  *(_DWORD *)(v13 + 12) = v12;
  *((_DWORD *)this + 10) = *((_DWORD *)this + 10) == 0;
  try
  {
    if ( a4 != 0 )
      (*(void (__fastcall **)(_QWORD, const void *, _QWORD, _QWORD, _DWORD, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
        *((_QWORD *)this + 1),
        a2,
        a3,
        *(_QWORD *)(v11 * 16 + v13 + 32),
        v9,
        0);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
      *((_QWORD *)this + 1),
      *((_QWORD *)this + 2),
      *((unsigned int *)this + 11),
      *((unsigned int *)this + 10),
      1,
      0);
  }
  catch ( ... )
  {
    *((_DWORD *)this + 10) = *((_DWORD *)this + 10) == 0;
    *v15 = v16;
    v15[1] = v17;
    v15[2] = v18;
    v15[3] = v19;
    v15[4] = v20;
    v15[5] = v21;
    throw;
  }
}

