// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Storage_VirtualSmbAlternateDataStream.c
// Functions: 1

// ==================== 0x180163c3c: Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 4);
  if ( v2 != nullptr )
  {
    v3 = (const std::nothrow_t *)(*((_QWORD *)this + 6) - (_QWORD)v2);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 = (const std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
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

