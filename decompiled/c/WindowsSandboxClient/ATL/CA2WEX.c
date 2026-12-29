// Binary: WindowsSandboxClient.exe
// Group:  ATL/CA2WEX.c
// Functions: 1

// ==================== 0x140009ffc: ATL::CA2WEX<128>::CA2WEX<128>(char const *) ====================
wchar_t **__fastcall ATL::CA2WEX<128>::CA2WEX<128>(wchar_t **this, LPCCH lpMultiByteStr)
{
  wchar_t *v2; // r14
  __int64 v6; // rsi
  int cchWideChar; // esi
  int v8; // ebx

  v2 = (wchar_t *)(this + 1);
  *this = (wchar_t *)(this + 1);
  if ( lpMultiByteStr != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( lpMultiByteStr[v6] != 0 );
    cchWideChar = v6 + 1;
    ATL::AtlConvAllocMemory<wchar_t>(this, cchWideChar, (wchar_t *)this + 4);
    if ( MultiByteToWideChar(3u, 0, lpMultiByteStr, cchWideChar, *this, cchWideChar) == 0 )
    {
      if ( GetLastError() != 122
        || (v8 = MultiByteToWideChar(3u, 0, lpMultiByteStr, cchWideChar, nullptr, 0),
            ATL::AtlConvAllocMemory<wchar_t>(this, v8, v2),
            MultiByteToWideChar(3u, 0, lpMultiByteStr, cchWideChar, *this, v8) == 0) )
      {
        ATL::AtlThrowLastWin32();
      }
    }
  }
  else
  {
    *this = nullptr;
  }
  return this;
}

