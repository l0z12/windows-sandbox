// Binary: vmchipset.dll
// Group:  HyperVGuestLoader/Uefi/Details_PageTables.c
// Functions: 2

// ==================== 0x18001a780: HyperVGuestLoader::Uefi::Details::PageTables::BuildPageTables64(unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64) ====================
std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *__fastcall HyperVGuestLoader::Uefi::Details::PageTables::BuildPageTables64(
        std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *a1,
        bool a2,
        const struct std::allocator<enum gsl::byte> *a3,
        bool a4,
        unsigned __int64 a5)
{
  union _X64_PDE *v9; // rdx
  __int64 v10; // r14
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r11
  __int64 v13; // rsi
  __int64 v14; // r10
  unsigned __int64 v15; // r9
  int v16; // r9d
  __int64 v17; // r10
  __int64 v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // r11
  int v21; // eax

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(
    a1,
    (((unsigned __int128)-(__int128)(unsigned __int64)a3 >> 64) & 0xFFFFFFFFFFFFF000uLL) + 24576,
    a3);
  v10 = (a3 == nullptr ? 0x1000 : 0) + *(_QWORD *)a1;
  if ( a3 == nullptr )
  {
    HyperVGuestLoader::Uefi::Details::PageTables::SetAmd64Pde(
      *(HyperVGuestLoader::Uefi::Details::PageTables **)a1,
      nullptr,
      a2,
      *(_QWORD *)a1);
    if ( a5 != 0 )
      HyperVGuestLoader::Uefi::Details::PageTables::SetAmd64Pde(
        (HyperVGuestLoader::Uefi::Details::PageTables *)(v11 + 8 * (a5 >> 39)),
        nullptr,
        a4,
        v11);
  }
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 2 - (unsigned int)(a3 != nullptr);
  do
  {
    if ( v14 == 0 )
    {
      HyperVGuestLoader::Uefi::Details::PageTables::SetAmd64Pde(
        (HyperVGuestLoader::Uefi::Details::PageTables *)(v10 + 8 * ((v12 >> 30) & 0x1FF)),
        nullptr,
        a2,
        v15);
      v15 = (unsigned int)(v16 + 1);
    }
    LOBYTE(v9) = 1;
    HyperVGuestLoader::Uefi::Details::PageTables::SetAmd64Pde(
      (HyperVGuestLoader::Uefi::Details::PageTables *)(v14 + 8 * v13),
      v9,
      v12 + (_BYTE)a3,
      v15);
    v18 = 0;
    v19 = v13 + 1;
    v12 = v20 + 0x200000;
    if ( (_DWORD)v13 != 511 )
      v18 = v17;
    v14 = v18;
    v21 = v13;
    v13 = 0;
    if ( v21 != 511 )
      v13 = v19;
  }
  while ( v12 < 0x100000000LL );
  return a1;
}

// ==================== 0x18009306c: HyperVGuestLoader::Uefi::Details::PageTables::SetAmd64Pde(_X64_PDE *,bool,unsigned __int64) ====================
void __fastcall HyperVGuestLoader::Uefi::Details::PageTables::SetAmd64Pde(
        HyperVGuestLoader::Uefi::Details::PageTables *this,
        union _X64_PDE *a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rax

  v3 = *(_QWORD *)this | 0x23LL;
  *(_QWORD *)this = v3;
  v4 = a3 ^ v3;
  if ( (_BYTE)a2 != 0 )
    v5 = a3 ^ v4 & 0xFFF00000001FFFFFuLL | 0xC0;
  else
    v5 = a3 ^ v4 & 0xFFF0000000000FFFuLL;
  *(_QWORD *)this = v5;
}

