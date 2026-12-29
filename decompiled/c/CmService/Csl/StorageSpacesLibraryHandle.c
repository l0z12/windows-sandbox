// Binary: CmService.dll
// Group:  Csl/StorageSpacesLibraryHandle.c
// Functions: 2

// ==================== 0x180198e98: Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle(void) ====================
void __fastcall Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle(Csl::StorageSpacesLibraryHandle *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this != 0 && (unsigned int)SuCleanup() == 0 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x140,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
      v1);
}

// ==================== 0x1801998c4: Csl::StorageSpacesLibraryHandle::Initialize(void) ====================
__int64 __fastcall Csl::StorageSpacesLibraryHandle::Initialize(Csl::StorageSpacesLibraryHandle *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)SuInitialize() == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x133,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
             v2);
  *(_BYTE *)this = 1;
  return 0;
}

