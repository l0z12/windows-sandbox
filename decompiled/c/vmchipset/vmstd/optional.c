// Binary: vmchipset.dll
// Group:  vmstd/optional.c
// Functions: 4

// ==================== 0x180024904: vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::optional<Schema::VirtualMachines::Resources::UefiBootEntry>(void) ====================
struct vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::optional<Schema::VirtualMachines::Resources::UefiBootEntry>(
        vmstd::optional<struct Schema::VirtualMachines::Resources::UefiBootEntry> *this)
{
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 7;
  *((_WORD *)this + 4) = 0;
  *((_WORD *)this + 20) = 0;
  *(_DWORD *)((char *)this + 42) = 0;
  *((_WORD *)this + 23) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 7;
  *((_WORD *)this + 24) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 7;
  *((_WORD *)this + 40) = 0;
  *((_BYTE *)this + 112) = 0;
  return this;
}

// ==================== 0x180041254: vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::~optional<Schema::VirtualMachines::Resources::UefiBootEntry>(void) ====================
// attributes: thunk
void __fastcall vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::~optional<Schema::VirtualMachines::Resources::UefiBootEntry>(
        vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *this)
{
  Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry(this);
}

// ==================== 0x180041c64: vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> &&) ====================
vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *this,
        vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *a2)
{
  char v2; // bl
  __int64 v5; // [rsp+20h] [rbp-19h] BYREF
  __int128 v6; // [rsp+28h] [rbp-11h]
  __int64 v7; // [rsp+38h] [rbp-1h]
  __int64 v8; // [rsp+40h] [rbp+7h]
  __int16 v9; // [rsp+48h] [rbp+Fh]
  int v10; // [rsp+4Ah] [rbp+11h]
  __int16 v11; // [rsp+4Eh] [rbp+15h]
  __int128 v12; // [rsp+50h] [rbp+17h]
  __m128i v13; // [rsp+60h] [rbp+27h]
  __int128 v14; // [rsp+70h] [rbp+37h]
  __m128i v15; // [rsp+80h] [rbp+47h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 112) != 0 )
  {
    Schema::VirtualMachines::Resources::UefiBootEntry::operator=(this, a2);
    v2 = 1;
  }
  else
  {
    v5 = 0;
    v7 = 0;
    v6 = 0;
    LOWORD(v6) = 0;
    v12 = 0;
    LOWORD(v12) = 0;
    v14 = 0;
    LOWORD(v14) = 0;
    v8 = 7;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v13 = (__m128i)_xmm;
    v15 = (__m128i)_xmm;
    Schema::VirtualMachines::Resources::UefiBootEntry::operator=(
      this,
      (Schema::VirtualMachines::Resources::UefiBootEntry *)&v5);
    Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry((Schema::VirtualMachines::Resources::UefiBootEntry *)&v5);
  }
  *((_BYTE *)this + 112) = v2;
  return this;
}

// ==================== 0x180041d0c: vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> const &) ====================
vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *__fastcall vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(
        vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *this,
        const vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *a2)
{
  char v2; // di
  __int64 v6; // [rsp+28h] [rbp-19h] BYREF
  __int128 v7; // [rsp+30h] [rbp-11h]
  __int64 v8; // [rsp+40h] [rbp-1h]
  __int64 v9; // [rsp+48h] [rbp+7h]
  __int16 v10; // [rsp+50h] [rbp+Fh]
  int v11; // [rsp+52h] [rbp+11h]
  __int16 v12; // [rsp+56h] [rbp+15h]
  __int128 v13; // [rsp+58h] [rbp+17h]
  __m128i v14; // [rsp+68h] [rbp+27h]
  __int128 v15; // [rsp+78h] [rbp+37h]
  __m128i v16; // [rsp+88h] [rbp+47h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 112) != 0 )
  {
    *(_DWORD *)this = *(_DWORD *)a2;
    std::wstring::operator=(
      (vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 8),
      (const vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)a2 + 8));
    *((_WORD *)this + 20) = *((_WORD *)a2 + 20);
    std::wstring::operator=(
      (vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 48),
      (const vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)a2 + 48));
    std::wstring::operator=(
      (vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)this + 80),
      (const vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)((char *)a2 + 80));
    v2 = 1;
  }
  else
  {
    v6 = 0;
    v8 = 0;
    v7 = 0;
    LOWORD(v7) = 0;
    v13 = 0;
    LOWORD(v13) = 0;
    v15 = 0;
    LOWORD(v15) = 0;
    v9 = 7;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v14 = (__m128i)_xmm;
    v16 = (__m128i)_xmm;
    Schema::VirtualMachines::Resources::UefiBootEntry::operator=(
      this,
      (Schema::VirtualMachines::Resources::UefiBootEntry *)&v6);
    Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry((Schema::VirtualMachines::Resources::UefiBootEntry *)&v6);
  }
  *((_BYTE *)this + 112) = v2;
  return this;
}

