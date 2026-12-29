// Binary: computestorage.dll
// Group:  ComputeStorageInternal.c
// Functions: 1

// ==================== 0x18001b9d8: ComputeStorageInternal::DeleteFolderWithReparsePoints(ushort const *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeStorageInternal::DeleteFolderWithReparsePoints(
        ComputeStorageInternal *this,
        const unsigned __int16 *a2)
{
  char v3; // di
  unsigned int v4; // eax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0;
  v13 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v12, 17);
  *(_OWORD *)v10 = 0;
  v11 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)v10, 18);
  v3 = 1;
  v4 = WcDestroyLayer(this, 1);
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147024894 )
    v3 = 0;
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\computestorageinternal.cpp",
      (const char *)v4,
      v10[0]);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)v10, 0x80000000LL, v5, v6);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v12, v7, v8, v9);
}

