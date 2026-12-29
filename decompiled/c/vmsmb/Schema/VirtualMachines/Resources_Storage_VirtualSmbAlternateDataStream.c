// Binary: vmsmb.dll
// Group:  Schema/VirtualMachines/Resources_Storage_VirtualSmbAlternateDataStream.c
// Functions: 2

// ==================== 0x1800158dc: Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 4);
  if ( v2 != nullptr )
  {
    v3 = *((_QWORD *)this + 6) - (_QWORD)v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 += 39LL;
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 4) = 0;
    *((_QWORD *)this + 5) = 0;
    *((_QWORD *)this + 6) = 0;
  }
  std::wstring::~wstring(this);
}

// ==================== 0x180015d34: Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::operator=(Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream const &) ====================
Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::operator=(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *this,
        const Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *a2)
{
  const Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *v2; // rbx
  char *v4; // rdi
  void **v5; // rsi
  char *v6; // r15
  char *v7; // rbx
  size_t v8; // rdi
  char *v9; // rbx
  char *v10; // rax
  size_t v11; // r14
  void *v12; // rcx
  char *v13; // rbx
  size_t v14; // rdi

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  v4 = (char *)v2 + 32;
  v5 = (void **)((char *)this + 32);
  if ( (char *)this + 32 != (char *)v2 + 32 )
  {
    v6 = *(char **)v4;
    v7 = (char *)*v5;
    v8 = *((_QWORD *)v4 + 1) - *(_QWORD *)v4;
    if ( v8 <= *((_QWORD *)this + 6) - *((_QWORD *)this + 4) )
    {
      v11 = *((_QWORD *)this + 5) - (_QWORD)v7;
      v12 = *v5;
      if ( v8 <= v11 )
      {
        memmove_0(v12, v6, v8);
        *((_QWORD *)this + 5) = &v7[v8];
        return this;
      }
      memmove_0(v12, v6, *((_QWORD *)this + 5) - (_QWORD)v7);
      v13 = *((char **)this + 5);
      v14 = v8 - v11;
      memmove_0(v13, &v6[v11], v14);
      v10 = &v13[v14];
    }
    else
    {
      std::vector<unsigned char>::_Clear_and_reserve_geometric(
        (Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *)((char *)this + 32),
        v8);
      v9 = (char *)*v5;
      memmove_0(*v5, v6, v8);
      v10 = &v9[v8];
    }
    *((_QWORD *)this + 5) = v10;
  }
  return this;
}

