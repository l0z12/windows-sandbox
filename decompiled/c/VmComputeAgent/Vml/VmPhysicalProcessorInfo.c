// Binary: VmComputeAgent.exe
// Group:  Vml/VmPhysicalProcessorInfo.c
// Functions: 2

// ==================== 0x1400d4c3c: Vml::VmPhysicalProcessorInfo::CountProcessorCores(uint &,uint &,uint &) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Vml::VmPhysicalProcessorInfo::CountProcessorCores(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v5; // rdi
  struct _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v6; // rbx
  unsigned int v7; // r15d
  unsigned int v8; // r14d
  unsigned int v9; // esi
  struct _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v10; // rax
  const char *v11; // r9
  unsigned int i; // r8d
  __int64 v13; // r10
  unsigned int v14; // ecx
  DWORD v15; // eax
  HANDLE ProcessHeap; // rax
  __int64 v17; // rdi
  struct _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *j; // rdx
  struct _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v19; // rax
  const char *v20; // r9
  DWORD ReturnedLength; // [rsp+28h] [rbp-28h] BYREF
  __int128 v23; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  ReturnedLength = 0;
  v5 = 0;
  v6 = nullptr;
  v23 = 0u;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( !GetLogicalProcessorInformationEx(RelationProcessorCore, nullptr, &ReturnedLength) )
  {
    while ( GetLastError() == 122 )
    {
      v10 = (struct _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)LocalAlloc(0x40u, ReturnedLength);
      v6 = v10;
      if ( v10 == nullptr )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x355,
          (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
          v11);
      *(_QWORD *)&v23 = v10;
      if ( GetLogicalProcessorInformationEx(RelationProcessorCore, v10, &ReturnedLength) )
        goto LABEL_5;
    }
    goto LABEL_21;
  }
LABEL_5:
  if ( ReturnedLength != 0 )
  {
    do
    {
      ++v7;
      for ( i = 0; i < 0x40; ++i )
      {
        v14 = v9 + 1;
        v13 = *(KAFFINITY *)((char *)&v6->Processor.GroupMask[0].Mask + v5);
        if ( !_bittest64(&v13, (unsigned __int8)i) )
          v14 = v9;
        v9 = v14;
      }
      v5 = (unsigned int)(*(ULONG *)((char *)&v6->Size + v5) + v5);
    }
    while ( (unsigned int)v5 < ReturnedLength );
  }
  v15 = 0;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    v15 = HeapSize(ProcessHeap, 0, v6);
  }
  ReturnedLength = v15;
  v17 = 0;
  for ( j = v6; !GetLogicalProcessorInformationEx(RelationProcessorPackage, j, &ReturnedLength); j = v19 )
  {
    if ( GetLastError() != 122 )
      goto LABEL_20;
    v19 = (struct _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)LocalReAlloc(v6, ReturnedLength, 0x42u);
    v6 = v19;
    if ( v19 == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x384,
        (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
        v20);
    *(_QWORD *)&v23 = v19;
  }
  if ( ReturnedLength != 0 )
  {
    do
    {
      ++v8;
      LODWORD(v17) = *(ULONG *)((char *)&v6->Size + v17) + v17;
    }
    while ( (unsigned int)v17 < ReturnedLength );
  }
LABEL_20:
  if ( v7 == 0 )
LABEL_21:
    v7 = 1;
  if ( v9 == 0 )
    v9 = 1;
  if ( v8 == 0 )
    v8 = 1;
  *a3 = v9;
  *a2 = v7;
  *a1 = v8;
  if ( v6 != nullptr )
    LocalFree(v6);
}

// ==================== 0x1400d5764: Vml::VmPhysicalProcessorInfo::GatherProcessorInfo(void) ====================
void __fastcall Vml::VmPhysicalProcessorInfo::GatherProcessorInfo(Vml::VmPhysicalProcessorInfo *this)
{
  int v6; // esi
  unsigned int v12; // edi
  unsigned int v18; // r8d
  int v39; // ecx
  unsigned int v40; // edi
  int v41; // edi
  int v42; // edi
  int v43; // edi
  int v44; // edi
  int v45; // edi
  __int128 v46; // [rsp+20h] [rbp-20h] BYREF

  dword_140176088 = 1;
  Vml::VmPhysicalProcessorInfo::CountProcessorCores(&dword_140176080, &dword_140176084, &dword_14017607C);
  _RAX = 0;
  __asm { cpuid }
  dword_140176060 = _RCX;
  v6 = 0;
  *(_DWORD *)Str1 = _RBX;
  dword_14017605C = _RDX;
  LODWORD(v46) = _RAX;
  _RAX = 1;
  __asm { cpuid }
  dword_140176070 = _RCX;
  v12 = _RAX;
  dword_140176068 = _RAX;
  dword_140176094 = _RAX & 0xF;
  dword_140176090 = ((unsigned int)_RAX >> 8) & 0xF;
  dword_140176078 = _RBX & 0xF;
  _RAX = 0x80000000LL;
  dword_14017606C = _RDX;
  __asm { cpuid }
  byte_140176064 = 0;
  v18 = _RAX;
  *(_QWORD *)((char *)&v46 + 4) = __PAIR64__(_RCX, _RBX);
  HIDWORD(v46) = _RDX;
  if ( (unsigned int)_RAX < 0x80000001 )
  {
    dword_140176074 = 0;
  }
  else
  {
    _RAX = 2147483649LL;
    __asm { cpuid }
    *(_QWORD *)&v46 = __PAIR64__(_RBX, _RAX);
    DWORD2(v46) = _RCX;
    dword_140176074 = _RDX;
    if ( v18 >= 0x80000008 )
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
      *(_QWORD *)((char *)&v46 + 4) = __PAIR64__(_RCX, _RBX);
      HIDWORD(v46) = _RDX;
      byte_14017608C = _RAX;
      goto LABEL_6;
    }
  }
  byte_14017608C = 36;
LABEL_6:
  LODWORD(_RAX) = strcmp_0(Str1, "GenuineIntel");
  if ( (_DWORD)_RAX != 0 )
  {
    if ( strcmp_0(Str1, "AuthenticAMD") == 0 )
    {
      Vml::gm_PhysicalProcessorInfo = 2;
      v39 = 2;
      dword_140176088 = 1;
    }
    else if ( strcmp_0(Str1, "HygonGenuine") == 0 )
    {
      Vml::gm_PhysicalProcessorInfo = 4;
      v39 = 4;
      dword_140176088 = 1;
    }
    else
    {
      Vml::gm_PhysicalProcessorInfo = 0;
      v39 = 0;
    }
  }
  else
  {
    Vml::gm_PhysicalProcessorInfo = 1;
    __asm { cpuid }
    LODWORD(v46) = 0;
    *(_QWORD *)((char *)&v46 + 4) = __PAIR64__(_RCX, _RBX);
    HIDWORD(v46) = _RDX;
    if ( (unsigned int)_RAX >= 4 )
    {
      _RAX = 4;
      __asm { cpuid }
      *(_QWORD *)((char *)&v46 + 4) = __PAIR64__(_RCX, _RBX);
      dword_140176088 = (((unsigned int)_RAX >> 14) & 0xFFF) + 1;
      HIDWORD(v46) = _RDX;
    }
    v39 = 1;
  }
  switch ( (v12 >> 8) & 0xF )
  {
    case 4u:
      dword_140176054 = 1;
      goto LABEL_41;
    case 5u:
      dword_140176054 = 2;
      goto LABEL_41;
    case 6u:
      if ( v39 != 1 )
      {
        dword_140176054 = 5 - (((v39 - 2) & 0xFFFFFFFD) != 0);
        goto LABEL_41;
      }
      v41 = (unsigned __int8)v12 >> 4;
      if ( v41 != 0 )
      {
        v42 = v41 - 1;
        if ( v42 != 0 )
        {
          v43 = v42 - 1;
          if ( v43 != 0 )
          {
            v44 = v43 - 1;
            if ( v44 == 0 )
              goto LABEL_36;
            v45 = v44 - 1;
            if ( v45 != 0 )
            {
              if ( (unsigned int)(v45 - 1) >= 2 )
              {
                dword_140176054 = 5;
                goto LABEL_41;
              }
LABEL_36:
              dword_140176054 = 4;
              goto LABEL_41;
            }
          }
        }
      }
      dword_140176054 = 3;
      goto LABEL_41;
    case 7u:
      dword_140176054 = 7;
      goto LABEL_41;
    case 0xFu:
      v40 = v12 >> 20;
      if ( (_BYTE)v40 != 0 )
      {
        if ( (unsigned __int8)v40 == 1 )
        {
          dword_140176054 = 9;
          goto LABEL_41;
        }
      }
      else if ( ((v39 - 2) & 0xFFFFFFFD) == 0 )
      {
        dword_140176054 = 8;
        goto LABEL_41;
      }
      goto LABEL_21;
    default:
      break;
  }
  if ( ((v12 >> 8) & 0xF) > 6 )
LABEL_21:
    dword_140176054 = 6;
LABEL_41:
  v46 = 0;
  HviGetHardwareFeatures(&v46);
  dword_140176098 = (v46 & 8) != 0;
  LOBYTE(v6) = (v46 & 0x30) == 48;
  dword_14017609C = v6;
}

