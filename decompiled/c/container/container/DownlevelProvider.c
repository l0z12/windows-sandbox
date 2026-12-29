// Binary: container.dll
// Group:  container/DownlevelProvider.c
// Functions: 1

// ==================== 0x180022dc0: container::DownlevelProvider::FileExists(ushort const *) ====================
char __fastcall container::DownlevelProvider::FileExists(LPCWSTR lpFileName, const unsigned __int16 *a2)
{
  HANDLE FirstFile; // rax
  _BYTE FindFileData[592]; // [rsp+30h] [rbp-268h] BYREF

  memset_0(FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(lpFileName, FindExInfoBasic, FindFileData, FindExSearchNameMatch, nullptr, 0);
  if ( FirstFile == (HANDLE)-1LL )
    return 0;
  FindClose(FirstFile);
  return 1;
}

