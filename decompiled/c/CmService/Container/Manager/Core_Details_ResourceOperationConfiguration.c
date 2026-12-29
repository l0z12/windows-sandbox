// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceOperationConfiguration.c
// Functions: 1

// ==================== 0x180050024: Container::Manager::Core::Details::ResourceOperationConfiguration::operator=(Container::Manager::Core::Details::ResourceOperationConfiguration &&) ====================
struct Container::Manager::Core::Details::ResourceOperationConfiguration *__fastcall Container::Manager::Core::Details::ResourceOperationConfiguration::operator=(
        Container::Manager::Core::Details::ResourceOperationConfiguration *this,
        struct Container::Manager::Core::Details::ResourceOperationConfiguration *a2)
{
  char v4; // cl
  __int64 v5; // rax
  utl::_RefCountBase **v6; // rsi
  utl::_RefCountBase **v7; // rsi

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_BYTE *)this + 4) = *((_BYTE *)a2 + 4);
  *((_BYTE *)this + 5) = *((_BYTE *)a2 + 5);
  *((_BYTE *)this + 6) = *((_BYTE *)a2 + 6);
  v4 = *((_BYTE *)this + 16);
  if ( *((_BYTE *)a2 + 16) != 0 )
  {
    v5 = *((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = 0;
    if ( v4 != 0 )
    {
      v6 = *((utl::_RefCountBase ***)this + 1);
      *((_QWORD *)this + 1) = v5;
      if ( v6 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v6);
        operator delete(v6, (const std::nothrow_t *)0x1A8);
      }
    }
    else
    {
      *((_QWORD *)this + 1) = v5;
      *((_BYTE *)this + 16) = 1;
    }
  }
  else if ( v4 != 0 )
  {
    v7 = *((utl::_RefCountBase ***)this + 1);
    *((_QWORD *)this + 1) = 0;
    if ( v7 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v7);
      operator delete(v7, (const std::nothrow_t *)0x1A8);
    }
    *((_BYTE *)this + 16) = 0;
  }
  *(__m128i *)((char *)this + 24) = *(__m128i *)((char *)a2 + 24);
  return this;
}

