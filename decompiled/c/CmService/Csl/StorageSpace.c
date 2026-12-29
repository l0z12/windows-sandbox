// Binary: CmService.dll
// Group:  Csl/StorageSpace.c
// Functions: 1

// ==================== 0x180198ed0: Csl::StorageSpace::Attach(Csl::AttachedStorageSpace &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Csl::StorageSpace::Attach(Csl::StorageSpace *this, Csl::AttachedStorageSpace *a2)
{
  int v4; // eax
  int LastError; // ebx
  const char *v6; // r9
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __m128i v9[3]; // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  LOBYTE(v8) = 0;
  v4 = Csl::StorageSpacesLibraryHandle::Initialize((Csl::StorageSpacesLibraryHandle *)&v8);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
      (const char *)(unsigned int)v4,
      v8);
LABEL_3:
    Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)&v8);
    goto LABEL_9;
  }
  v9[2] = 0;
  v10 = 0;
  v9[0] = *(__m128i *)((char *)this + 4);
  v9[1] = *(__m128i *)((char *)this + 20);
  if ( (unsigned int)SuAttachSpace((struct _SP_ATTACH_SPACE_INFO *)v9) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2F7,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
                  v6);
    goto LABEL_3;
  }
  *(_BYTE *)a2 = 1;
  if ( (int *)((char *)a2 + 1) != &v8 )
  {
    *((_BYTE *)a2 + 1) = v8;
    LOBYTE(v8) = 0;
  }
  *(__m128i *)((char *)a2 + 4) = *(__m128i *)((char *)this + 4);
  *(__m128i *)((char *)a2 + 20) = *(__m128i *)((char *)this + 20);
  Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)&v8);
  LastError = 0;
LABEL_9:
  if ( LastError >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x29A,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
    (const char *)(unsigned int)LastError,
    v8);
  return (unsigned int)LastError;
}

