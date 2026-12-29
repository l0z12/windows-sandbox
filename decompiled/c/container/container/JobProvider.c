// Binary: container.dll
// Group:  container/JobProvider.c
// Functions: 2

// ==================== 0x180025148: container::JobProvider::Setup(vmstd::optional<Schema::Containers::Definition::JobNamespace> const &,void *) ====================
void __fastcall container::JobProvider::Setup(
        container::JobProvider *this,
        const struct vmstd::optional<Schema::Containers::Definition::JobNamespace> *a2,
        void *a3)
{
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  const WCHAR *v11; // rdx
  bool v12; // cc
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  int v15[4]; // [rsp+20h] [rbp-99h] BYREF
  struct _UNICODE_STRING JobInformation; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-79h] BYREF
  int v18; // [rsp+50h] [rbp-69h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v5 = 0;
  if ( *((_BYTE *)this + 88) != 0 )
  {
    if ( *((_BYTE *)this + 8) != 0 )
    {
      v6 = *(_DWORD *)this;
      *(_QWORD *)&JobInformation.Length = 0;
      if ( v6 != 0 )
      {
        v7 = 5;
        *(_DWORD *)(&JobInformation.MaximumLength + 1) = v6;
        JobInformation.Length = 5u;
        JobInformation.MaximumLength = 0u;
      }
      else
      {
        v7 = *(_DWORD *)&JobInformation.Length;
      }
      if ( *((_DWORD *)this + 1) != 0 )
      {
        *(_DWORD *)(&JobInformation.MaximumLength + 1) = *((_DWORD *)this + 1);
        *(_DWORD *)&JobInformation.Length = v7 | 3;
      }
      v8 = NtSetInformationJobObject(a2, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, &JobInformation, 8u);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_NtStatus(
          retaddr,
          (void *)0x60,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\job_provider.cpp",
          (const char *)(unsigned int)v8,
          v15[0]);
    }
    if ( *((_BYTE *)this + 88) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 24) != 0 )
      container::JobProvider::SetupMemory((container::JobProvider *)((char *)this + 16), a2, a3);
    if ( *((_BYTE *)this + 88) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 76) != 0 )
      v5 = *((_DWORD *)this + 18);
  }
  memset_0(v17, 0, 0x98u);
  v18 = 0x2000;
  if ( v5 == 0 )
    v18 = 0x400000;
  v9 = NtSetInformationJobObject(a2, JobObjectExtendedLimitInformation, v17, 0x98u);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0xA4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\job_provider.cpp",
      (const char *)(unsigned int)v9,
      v15[0]);
  v10 = NtSetInformationJobObject(a2, JobObjectBasicProcessIdList|0x20, nullptr, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x8C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v10,
      v15[0]);
  if ( *((_BYTE *)this + 88) != 0 )
  {
    if ( *((_BYTE *)this + 64) != 0 )
    {
      v11 = (const WCHAR *)((char *)this + 32);
      v12 = *((_QWORD *)this + 7) <= 7u;
      JobInformation = 0;
      if ( !v12 )
        v11 = *(const WCHAR **)v11;
      RtlInitUnicodeString(&JobInformation, v11);
      v13 = NtSetInformationJobObject(
              a2,
              MaxJobObjectInfoClass|JobObjectBasicAccountingInformation|0x20,
              &JobInformation,
              0x10u);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_NtStatus(
          retaddr,
          (void *)0x84,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\job_provider.cpp",
          (const char *)(unsigned int)v13,
          v15[0]);
    }
    if ( *((_BYTE *)this + 88) == 0 )
      __fastfail(5u);
    if ( *((_BYTE *)this + 80) != 0 )
    {
      LOBYTE(v15[0]) = 1;
      v14 = NtSetInformationJobObject(a2, MaxJobObjectInfoClass|JobObjectBasicProcessIdList|0x20, v15, 1u);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_NtStatus(
          retaddr,
          (void *)0xB1,
          (unsigned int)"onecore\\base\\gendrv\\silos\\container\\job_provider.cpp",
          (const char *)(unsigned int)v14,
          v15[0]);
    }
  }
}

// ==================== 0x1800253f0: container::JobProvider::SetupMemory(Schema::Containers::Definition::JobMemory const &,void *) ====================
void __fastcall container::JobProvider::SetupMemory(
        container::JobProvider *this,
        const struct Schema::Containers::Definition::JobMemory *a2,
        void *a3)
{
  NTSTATUS v5; // eax
  int JobInformation[36]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  memset_0(JobInformation, 0, 0x98u);
  v7 = *(_QWORD *)this;
  JobInformation[4] = 0x200000;
  v5 = NtSetInformationJobObject(a2, JobObjectExtendedLimitInformation, JobInformation, 0x98u);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\job_provider.cpp",
      (const char *)(unsigned int)v5,
      JobInformation[0]);
}

