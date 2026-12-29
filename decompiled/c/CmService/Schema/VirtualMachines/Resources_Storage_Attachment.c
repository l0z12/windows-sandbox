// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Storage_Attachment.c
// Functions: 4

// ==================== 0x18015bd28: Schema::VirtualMachines::Resources::Storage::Attachment::Attachment(Schema::VirtualMachines::Resources::Storage::Attachment &&) ====================
struct Schema::VirtualMachines::Resources::Storage::Attachment *__fastcall Schema::VirtualMachines::Resources::Storage::Attachment::Attachment(
        Schema::VirtualMachines::Resources::Storage::Attachment *this,
        struct Schema::VirtualMachines::Resources::Storage::Attachment *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 7;
  *((_WORD *)a2 + 4) = 0;
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *((_BYTE *)this + 49) = *((_BYTE *)a2 + 49);
  *((_BYTE *)this + 50) = *((_BYTE *)a2 + 50);
  *((_BYTE *)this + 51) = *((_BYTE *)a2 + 51);
  *((_BYTE *)this + 52) = *((_BYTE *)a2 + 52);
  *((_BYTE *)this + 53) = *((_BYTE *)a2 + 53);
  *((_BYTE *)this + 54) = *((_BYTE *)a2 + 54);
  *((_BYTE *)this + 55) = *((_BYTE *)a2 + 55);
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *((_QWORD *)a2 + 9) = 0;
  *((_QWORD *)a2 + 10) = 7;
  *((_WORD *)a2 + 28) = 0;
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  v2 = *((_QWORD *)a2 + 13);
  *((_BYTE *)a2 + 96) = 0;
  *((_QWORD *)this + 13) = v2;
  *((_BYTE *)this + 112) = *((_BYTE *)a2 + 112);
  v3 = *((_QWORD *)a2 + 15);
  *((_BYTE *)a2 + 112) = 0;
  *((_QWORD *)this + 15) = v3;
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  *((_BYTE *)a2 + 128) = 0;
  *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
  *((_BYTE *)this + 152) = *((_BYTE *)a2 + 152);
  *((_BYTE *)a2 + 152) = 0;
  *((_DWORD *)this + 39) = *((_DWORD *)a2 + 39);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)a2 + 160) = 0;
  return this;
}

// ==================== 0x18015be54: Schema::VirtualMachines::Resources::Storage::Attachment::Attachment(Schema::VirtualMachines::Resources::Storage::Attachment const &) ====================
// Hidden C++ exception states: #wind=1
Schema::VirtualMachines::Resources::Storage::Attachment *__fastcall Schema::VirtualMachines::Resources::Storage::Attachment::Attachment(
        Schema::VirtualMachines::Resources::Storage::Attachment *this,
        const Schema::VirtualMachines::Resources::Storage::Attachment *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring(
    (Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)this + 8),
    (const Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)a2 + 8));
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *((_BYTE *)this + 49) = *((_BYTE *)a2 + 49);
  *((_BYTE *)this + 50) = *((_BYTE *)a2 + 50);
  *((_BYTE *)this + 51) = *((_BYTE *)a2 + 51);
  *((_BYTE *)this + 52) = *((_BYTE *)a2 + 52);
  *((_BYTE *)this + 53) = *((_BYTE *)a2 + 53);
  *((_BYTE *)this + 54) = *((_BYTE *)a2 + 54);
  *((_BYTE *)this + 55) = *((_BYTE *)a2 + 55);
  std::wstring::wstring(
    (Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)this + 56),
    (const Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)a2 + 56));
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  *((_BYTE *)this + 112) = *((_BYTE *)a2 + 112);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
  *((_BYTE *)this + 152) = *((_BYTE *)a2 + 152);
  *((_DWORD *)this + 39) = *((_DWORD *)a2 + 39);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  return this;
}

// ==================== 0x180163648: Schema::VirtualMachines::Resources::Storage::Attachment::~Attachment(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Storage::Attachment::~Attachment(
        Schema::VirtualMachines::Resources::Storage::Attachment *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)this + 56));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)this + 8));
}

// ==================== 0x1801683fc: Schema::VirtualMachines::Resources::Storage::Attachment::operator=(Schema::VirtualMachines::Resources::Storage::Attachment const &) ====================
Schema::VirtualMachines::Resources::Storage::Attachment *__fastcall Schema::VirtualMachines::Resources::Storage::Attachment::operator=(
        Schema::VirtualMachines::Resources::Storage::Attachment *this,
        const Schema::VirtualMachines::Resources::Storage::Attachment *a2)
{
  char v4; // al
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  char v8; // al
  __int64 v9; // rcx
  __int128 v10; // xmm0
  char v11; // al
  char v12; // cl
  int v13; // eax

  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)this + 8),
    (const Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)a2 + 8));
  *((_BYTE *)this + 40) = *((_BYTE *)a2 + 40);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *((_BYTE *)this + 49) = *((_BYTE *)a2 + 49);
  *((_BYTE *)this + 50) = *((_BYTE *)a2 + 50);
  *((_BYTE *)this + 51) = *((_BYTE *)a2 + 51);
  *((_BYTE *)this + 52) = *((_BYTE *)a2 + 52);
  *((_BYTE *)this + 53) = *((_BYTE *)a2 + 53);
  *((_BYTE *)this + 54) = *((_BYTE *)a2 + 54);
  *((_BYTE *)this + 55) = *((_BYTE *)a2 + 55);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)this + 56),
    (const Schema::VirtualMachines::Resources::Storage::Attachment *)((char *)a2 + 56));
  v4 = *((_BYTE *)a2 + 96);
  if ( v4 != 0 )
    v5 = *((_QWORD *)a2 + 11);
  else
    v5 = 0;
  *((_BYTE *)this + 96) = v4 != 0;
  *((_QWORD *)this + 11) = v5;
  v6 = *((_BYTE *)a2 + 112);
  if ( v6 != 0 )
    v7 = *((_QWORD *)a2 + 13);
  else
    v7 = 0;
  *((_BYTE *)this + 112) = v6 != 0;
  *((_QWORD *)this + 13) = v7;
  v8 = *((_BYTE *)a2 + 128);
  if ( v8 != 0 )
    v9 = *((_QWORD *)a2 + 15);
  else
    v9 = 0;
  *((_BYTE *)this + 128) = v8 != 0;
  *((_QWORD *)this + 15) = v9;
  if ( *((_BYTE *)a2 + 152) != 0 )
  {
    v10 = *(_OWORD *)((char *)a2 + 136);
    v11 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  *(__int128 *)((char *)this + 136) = v10;
  *((_BYTE *)this + 152) = v11;
  v12 = *((_BYTE *)a2 + 160);
  if ( v12 != 0 )
    v13 = *((_DWORD *)a2 + 39);
  else
    v13 = 0;
  *((_DWORD *)this + 39) = v13;
  *((_BYTE *)this + 160) = v12 != 0;
  return this;
}

