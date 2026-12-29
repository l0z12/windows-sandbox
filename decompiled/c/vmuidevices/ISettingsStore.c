// Binary: vmuidevices.dll
// Group:  ISettingsStore.c
// Functions: 2

// ==================== 0x18000b5f4: ISettingsStore::QueryValue(ushort const *,ulong &) ====================
char __fastcall ISettingsStore::QueryValue(ISettingsStore *this, const unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v3; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)this;
  v6 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(ISettingsStore *, const unsigned __int16 *, unsigned int *))(v3 + 56))(
         this,
         a2,
         &v6) == 0 )
    return 0;
  *a3 = v6;
  return 1;
}

// ==================== 0x18002fb84: ISettingsStore::QueryRawValue(ushort const *,void *,ulong &) ====================
char __fastcall ISettingsStore::QueryRawValue(
        ISettingsStore *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int *a4)
{
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = *a4;
  if ( (*(unsigned __int8 (__fastcall **)(ISettingsStore *, const unsigned __int16 *, void *, unsigned int *))(*(_QWORD *)this + 64LL))(
         this,
         L"AuthCertificateHash",
         a3,
         &v6) == 0 )
    return 0;
  *a4 = v6;
  return 1;
}

