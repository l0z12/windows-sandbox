// Binary: gpupvdev.dll
// Group:  Details.c
// Functions: 2

// ==================== 0x180041928: Details::EndKernelMigration(Gpup::IDeviceHandle &) ====================
void __fastcall Details::EndKernelMigration(struct Gpup::IDeviceHandle *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 (__fastcall **v4)(_QWORD, _QWORD); // rax
  int v5; // eax
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (__int64 *)(**(__int64 (__fastcall ***)(struct Gpup::IDeviceHandle *, __int128 *))a1)(a1, &v6);
  v7[0] = 8;
  v3 = *v2;
  v6 = 0u;
  v4 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))a1;
  v8 = v3;
  v7[1] = &v8;
  v5 = ((__int64 (__fastcall *)(struct Gpup::IDeviceHandle *, __int64, _QWORD *, __int128 *))v4[1])(
         a1,
         2253964,
         v7,
         &v6);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
      (const char *)(unsigned int)v5,
      0);
}

// ==================== 0x1800419e8: Details::PrepareKernelMigration(Gpup::IDeviceHandle &,_GPUP_MIGRATION_TYPE) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Details::PrepareKernelMigration(_QWORD *a1, struct Gpup::IDeviceHandle *a2, int a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  _QWORD *v10; // rdx
  _OWORD *v11; // rax
  _QWORD v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+50h] [rbp-B0h]
  int v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  unsigned int v19; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v21; // [rsp+98h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+10A8h] [rbp+FA8h]

  *(_QWORD *)v15 = a1;
  Details::EndKernelMigration(a2);
  v17 = *(_QWORD *)(**(__int64 (__fastcall ***)(struct Gpup::IDeviceHandle *, _QWORD *))a2)(a2, v13);
  v18 = a3;
  memset_0(&v19, 0, 0x1000u);
  v15[0] = 0;
  v6 = *(_QWORD *)a2;
  v13[0] = 4096;
  v13[1] = &v19;
  v16[0] = 12;
  v16[1] = &v17;
  v7 = (*(__int64 (__fastcall **)(struct Gpup::IDeviceHandle *, __int64, _QWORD *, _QWORD *))(v6 + 8))(
         a2,
         2253924,
         v16,
         v13);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
      (const char *)(unsigned int)v7,
      (int)v15);
  v13[3] = a2;
  v14 = 1;
  if ( v15[0] < 8u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
      (const char *)0x8000000BLL,
      (int)v15);
  if ( v15[0] < 24 * v19 + 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
      (const char *)0x8000000BLL,
      (int)v15);
  v16[0] = v19;
  v16[1] = v20;
  if ( v19 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
      (const char *)0x8007000DLL,
      (int)v15);
  v8 = v21;
  if ( v21 < 0x1000 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
      (const char *)0x8007007ALL,
      (int)v15);
  v9 = v20;
  v10 = &v20[3 * v19];
  if ( v20 != v10 )
  {
    do
    {
      if ( v9[4] != v21 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x50,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\migrationtransfercontext.cpp",
          (const char *)0x8007000DLL,
          (int)v15);
      v9 += 6;
    }
    while ( v9 != (_DWORD *)v10 );
  }
  *a1 = 0;
  v11 = operator new(0x38u);
  v13[0] = v11;
  *v11 = 0;
  v11[1] = 0;
  v11[2] = 0;
  *((_QWORD *)v11 + 6) = 0;
  *a1 = MigrationBufferManager::MigrationBufferManager(v11, v16, v8);
  return a1;
}

