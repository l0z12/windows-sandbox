// Binary: WindowsSandboxClient.exe
// Group:  ATL/CSimpleStringT.c
// Functions: 5

// ==================== 0x14000ab94: ATL::CSimpleStringT<wchar_t,0>::~CSimpleStringT<wchar_t,0>(void) ====================
void __fastcall ATL::CSimpleStringT<wchar_t,0>::~CSimpleStringT<wchar_t,0>(ATL::CSimpleStringT<wchar_t, 0> *this)
{
  volatile signed __int32 *v1; // rdx

  v1 = (volatile signed __int32 *)(*(_QWORD *)this - 24LL);
  if ( _InterlockedExchangeAdd(v1 + 4, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1);
}

// ==================== 0x140018eb0: ATL::CSimpleStringT<wchar_t,0>::Fork(int) ====================
void __fastcall ATL::CSimpleStringT<wchar_t,0>::Fork(const void **this, unsigned int a2)
{
  const void *v2; // r15
  volatile signed __int32 *v5; // rbx
  int v6; // esi
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, __int64); // rax
  __int64 v8; // rbp

  v2 = *this;
  v5 = (volatile signed __int32 *)((char *)*this - 24);
  v6 = *((_DWORD *)v5 + 2);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 32LL))(*(_QWORD *)v5);
  v8 = (**v7)(v7, a2, 2);
  if ( v8 == 0 )
    ATL::CSimpleStringT<wchar_t,0>::ThrowMemoryException();
  if ( v6 < (int)a2 )
    a2 = v6;
  memcpy_s_0((void *const)(v8 + 24), 2LL * (int)(a2 + 1), v2, 2LL * (int)(a2 + 1));
  *(_DWORD *)(v8 + 8) = v6;
  if ( _InterlockedExchangeAdd(v5 + 4, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5, v5);
  *this = (const void *)(v8 + 24);
}

// ==================== 0x140019818: ATL::CSimpleStringT<wchar_t,0>::PrepareWrite2(int) ====================
void __fastcall ATL::CSimpleStringT<wchar_t,0>::PrepareWrite2(ATL::CSimpleStringT<wchar_t, 0> *this, signed int a2)
{
  signed int v3; // r8d
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // eax
  int v7; // eax

  v3 = a2;
  v4 = *(_QWORD *)this;
  if ( *(_DWORD *)(v4 - 16) > a2 )
    v3 = *(_DWORD *)(v4 - 16);
  if ( *(int *)(v4 - 8) <= 1 )
  {
    v5 = *(_DWORD *)(v4 - 12);
    if ( v5 < v3 )
    {
      if ( v5 <= 0x40000000 )
        v6 = v5 / 2;
      else
        v6 = 0x100000;
      v7 = v5 + v6;
      if ( v7 >= v3 )
        v3 = v7;
      ATL::CSimpleStringT<wchar_t,0>::Reallocate(this, v3);
    }
  }
  else
  {
    ATL::CSimpleStringT<wchar_t,0>::Fork((const void **)this, v3);
  }
}

// ==================== 0x140019b4c: ATL::CSimpleStringT<wchar_t,0>::Reallocate(int) ====================
void __fastcall ATL::CSimpleStringT<wchar_t,0>::Reallocate(ATL::CSimpleStringT<wchar_t, 0> *this, unsigned int a2)
{
  __int64 v2; // r8
  _DWORD *v4; // rdx
  __int64 v5; // rax

  v2 = a2;
  v4 = (_DWORD *)(*(_QWORD *)this - 24LL);
  if ( v4[3] >= (int)v2
    || (int)v2 <= 0
    || (v5 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, __int64))(**(_QWORD **)v4 + 16LL))(
               *(_QWORD *)v4,
               v4,
               v2,
               2)) == 0 )
  {
    ATL::CSimpleStringT<wchar_t,0>::ThrowMemoryException();
  }
  *(_QWORD *)this = v5 + 24;
}

// ==================== 0x14001a104: ATL::CSimpleStringT<wchar_t,0>::ThrowMemoryException(void) ====================
static void __fastcall __noreturn ATL::CSimpleStringT<wchar_t,0>::ThrowMemoryException()
{
  ATL::AtlThrowImpl(-2147024882);
}

