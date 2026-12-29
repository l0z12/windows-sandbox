// Binary: ntoskrnl.exe
// Group:  nt_partition_silo.c
// Functions: 4

// ==================== 0x14078a870: NtCreateCpuPartition ====================
__int64 __fastcall NtCreateCpuPartition(HANDLE *a1, unsigned int a2, __int64 a3, __m128i *a4, int a5)
{
  __int8 v7; // r12
  ULONG_PTR v8; // r10
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v10; // rcx
  NTSTATUS PermanentObject; // edi
  __int64 v13; // r8
  PVOID v14; // r14
  HANDLE Handle; // [rsp+48h] [rbp-60h] BYREF
  HANDLE v17; // [rsp+50h] [rbp-58h] BYREF
  PVOID v18; // [rsp+58h] [rbp-50h] BYREF
  PVOID Object; // [rsp+60h] [rbp-48h] BYREF
  __m128i v20; // [rsp+68h] [rbp-40h]

  v20 = 0;
  v7 = 0;
  v18 = nullptr;
  v8 = 0;
  Object = nullptr;
  v17 = nullptr;
  Handle = nullptr;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode != 0 )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      v10 = (__int64)a1;
    *(_QWORD *)v10 = *(_QWORD *)v10;
  }
  while ( a5 != 0 )
  {
    if ( PreviousMode != 0 )
    {
      if ( ((unsigned __int8)a4 & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      v20 = *a4;
    }
    else
    {
      v20 = *a4;
    }
    if ( v20.m128i_u8[0] == 1 )
    {
      if ( v8 != 0 )
      {
LABEL_15:
        PermanentObject = -1073741811;
        goto LABEL_27;
      }
      v8 = v20.m128i_u64[1];
    }
    else
    {
      if ( v20.m128i_u8[0] != 2 )
        goto LABEL_15;
      v7 = v20.m128i_i8[8];
    }
    ++a4;
    --a5;
  }
  if ( v8 == 0 )
    v8 = -1;
  PermanentObject = PspReferenceCpuPartitionByHandle(v8, (__int64)&v18);
  if ( PermanentObject >= 0 )
  {
    LOBYTE(v13) = PreviousMode;
    PermanentObject = PsCreateCpuPartition(a3, a2, v13, 0, v18, &Object, &v17);
    if ( PermanentObject >= 0 )
    {
      v14 = Object;
      PermanentObject = PspQueryAndCheckCpuPartitionName(Object);
      if ( PermanentObject >= 0
        && (v7 == 0
         || (PermanentObject = ObOpenObjectByPointer(v14, 0x200u, nullptr, 0xF0007u, PsCpuPartitionType, 0, &Handle)) >= 0
         && (PermanentObject = ZwMakePermanentObject(Handle)) >= 0) )
      {
        *a1 = v17;
        v17 = nullptr;
      }
    }
  }
LABEL_27:
  if ( v18 != nullptr )
    ObfDereferenceObjectWithTag(v18, 0x50707350u);
  if ( Handle != nullptr )
    ZwClose(Handle);
  if ( v17 != nullptr )
    ObCloseHandle(v17, PreviousMode);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  return (unsigned int)PermanentObject;
}


// ==================== 0x14078acb0: NtOpenCpuPartition ====================
__int64 __fastcall NtOpenCpuPartition(_QWORD *a1, int a2, int a3)
{
  char PreviousMode; // di
  __int64 v7; // rdx
  int v8; // edx
  int v10; // [rsp+20h] [rbp-38h]
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v11[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode != 0 )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      v7 = (__int64)a1;
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v10 = a2;
  LOBYTE(a2) = PreviousMode;
  v8 = ObOpenObjectByName(a3, (_DWORD)PsCpuPartitionType, a2, 0, v10, 0, (__int64)v11);
  if ( v8 >= 0 )
    *a1 = v11[0];
  return (unsigned int)v8;
}


// ==================== 0x14078ad60: NtQueryInformationCpuPartition ====================
__int64 __fastcall NtQueryInformationCpuPartition(
        ULONG_PTR a1,
        int a2,
        volatile void *a3,
        unsigned int a4,
        unsigned int *a5)
{
  void *v8; // rdi
  unsigned int v9; // r14d
  char PreviousMode; // r15
  __int64 v12; // rcx
  int v13; // esi
  USHORT v14; // r12
  USHORT MaximumGroupCount; // si
  __int64 Pool2; // rax
  unsigned int v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h]
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF

  Object[0] = nullptr;
  v8 = nullptr;
  v18 = 0;
  v9 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a2 != 0 )
    return 3221225475LL;
  if ( PreviousMode != 0 )
  {
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a5 < 0x7FFFFFFF0000LL )
      v12 = (__int64)a5;
    *(_DWORD *)v12 = *(_DWORD *)v12;
    ProbeForWrite(a3, a4, 8u);
  }
  v13 = PspReferenceCpuPartitionByHandle(a1, (__int64)Object);
  if ( v13 >= 0 )
  {
    if ( a4 < 0x10 || (a4 & 0xF) != 0 )
    {
      v13 = -1073741811;
    }
    else
    {
      v14 = (unsigned __int16)a4 >> 4;
      MaximumGroupCount = KeQueryMaximumGroupCount();
      if ( v14 < MaximumGroupCount )
        MaximumGroupCount = v14;
      Pool2 = ExAllocatePool2(0x101u, 16LL * MaximumGroupCount, 0x50707350u);
      v8 = (void *)Pool2;
      v18 = Pool2;
      if ( Pool2 != 0 )
      {
        LOWORD(v17) = 0;
        v13 = KeQueryCpuPartitionAffinity(*(_QWORD *)Object[0], Pool2, MaximumGroupCount, &v17);
        v9 = 16 * (unsigned __int16)v17;
        v17 = v9;
        if ( v13 >= 0 )
          memmove((void *)a3, v8, v9);
      }
      else
      {
        v13 = -1073741670;
      }
    }
  }
  *a5 = v9;
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  if ( Object[0] != nullptr )
    ObfDereferenceObjectWithTag(Object[0], 0x50707350u);
  return (unsigned int)v13;
}


// ==================== 0x14078af50: NtSetInformationCpuPartition ====================
__int64 __fastcall NtSetInformationCpuPartition(
        ULONG_PTR a1,
        int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  size_t v7; // rbx
  void *v9; // r15
  __int64 v11; // rcx
  int v12; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v14; // rsi
  unsigned int v15; // ecx
  USHORT v16; // bx
  USHORT *v17; // rdx
  __int64 v18; // r8
  USHORT v19; // ax
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned __int16 i; // bx
  PVOID Object; // [rsp+38h] [rbp-40h] BYREF
  PVOID v24[4]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a4;
  Object = nullptr;
  v9 = nullptr;
  v24[0] = nullptr;
  if ( KeGetCurrentThread()->PreviousMode != 0 )
  {
    if ( a2 != 0 )
      return 3221225475LL;
    if ( a4 != 0 )
    {
      if ( ((unsigned __int8)a3 & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      v11 = 0x7FFFFFFF0000LL;
    }
    else
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    if ( (unsigned __int64)a7 < 0x7FFFFFFF0000LL )
      v11 = (__int64)a7;
    *(_DWORD *)v11 = *(_DWORD *)v11;
  }
  if ( a2 != 0 )
  {
    v12 = -1073741821;
LABEL_41:
    *a7 = 0;
    return (unsigned int)v12;
  }
  if ( a4 >= 0x20 && (a4 & 0xF) == 0 )
  {
    Pool2 = (unsigned __int16 *)ExAllocatePool2(0x101u, a4, 0x50707350u);
    v14 = Pool2;
    v24[2] = Pool2;
    if ( Pool2 != nullptr )
    {
      memmove(Pool2, a3, v7);
      v15 = v14[6];
      if ( (unsigned int)(v7 - 16) >> 4 < v15 || *((_DWORD *)v14 + 2) != 0 )
        goto LABEL_19;
      v16 = 0;
      if ( (_WORD)v15 != 0 )
      {
        v17 = v14 + 12;
        v18 = v14[6];
        do
        {
          v19 = *v17;
          if ( *v17 <= v16 )
            v19 = v16;
          v16 = v19;
          v17 += 8;
          --v18;
        }
        while ( v18 != 0 );
      }
      if ( v16 >= KeQueryActiveGroupCount() )
      {
LABEL_19:
        v12 = -1073741811;
        goto LABEL_33;
      }
      v20 = (unsigned __int16)(v16 + 1);
      v21 = ExAllocatePool2(0x41u, 8 * v20 + 8, 0x50707350u);
      v9 = (void *)v21;
      if ( v21 != 0 )
      {
        *(_WORD *)v21 = 1;
        *(_WORD *)(v21 + 2) = v20;
        *(_DWORD *)(v21 + 4) = 0;
        memset_0((void *)(v21 + 8), 0, 8 * v20);
        for ( i = 0; i < v14[6]; ++i )
          KeAddGroupAffinityEx(v9, v14[8 * i + 12], *(_QWORD *)&v14[8 * i + 8]);
        v12 = PspReferenceCpuPartitionByHandle(*(_QWORD *)v14, (__int64)v24);
        if ( v12 >= 0 )
        {
          v12 = PspReferenceCpuPartitionByHandle(a1, (__int64)&Object);
          if ( v12 >= 0 )
            v12 = KeCpuPartitionMoveCpus(*(_QWORD *)Object, *(_QWORD *)v24[0], v9, 0);
        }
        goto LABEL_33;
      }
    }
    v12 = -1073741670;
LABEL_33:
    if ( Object != nullptr )
      ObfDereferenceObjectWithTag(Object, 0x50707350u);
    if ( v24[0] != nullptr )
      ObfDereferenceObjectWithTag(v24[0], 0x50707350u);
    if ( v9 != nullptr )
      ExFreePoolWithTag(v9, 0x50707350u);
    if ( v14 != nullptr )
      ExFreePoolWithTag(v14, 0x50707350u);
    goto LABEL_41;
  }
  return 3221225476LL;
}

