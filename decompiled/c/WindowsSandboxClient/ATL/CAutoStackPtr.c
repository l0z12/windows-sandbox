// Binary: WindowsSandboxClient.exe
// Group:  ATL/CAutoStackPtr.c
// Functions: 1

// ==================== 0x14000a958: ATL::CAutoStackPtr<wchar_t>::~CAutoStackPtr<wchar_t>(void) ====================
void __fastcall ATL::CAutoStackPtr<wchar_t>::~CAutoStackPtr<wchar_t>(ATL::CAutoStackPtr<wchar_t> *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    v3 = (_DWORD *)(v2 - 16);
    if ( *v3 == 56797 )
      free(v3);
  }
  *(_QWORD *)this = 0;
}

