// Binary: kdhvcom.dll
// Group:  kdhvcom.c
// Functions: 24

// ==================== 0x180001030: KdDebuggerInitialize0 ====================
__int64 KdDebuggerInitialize0()
{
  unsigned __int64 v0; // rax

  if ( HypervisorDetected != 0 || (HypervisorDetected = HviIsHypervisorMicrosoftCompatible(), HypervisorDetected != 0) )
  {
    v0 = __readmsr(0x40000001u);
    if ( (v0 & 1) == 0 )
    {
      __writemsr(0x40000000u, 0x1000101010001uLL);
      goto LABEL_6;
    }
    if ( __readmsr(0x40000000u) != 0 )
    {
LABEL_6:
      _RAX = 0;
      __asm { cpuid }
      if ( (_DWORD)_RBX == 1970169159 )
      {
        if ( (_DWORD)_RDX == 1231384169 && (_DWORD)_RCX == 1818588270 )
        {
          KdHvpCpuVendor = 2;
LABEL_18:
          IsHypercallInitialized = 1;
          goto LABEL_20;
        }
      }
      else if ( (_DWORD)_RBX == 1752462657 )
      {
        if ( (_DWORD)_RDX == 1769238117 && (_DWORD)_RCX == 1145913699 )
        {
          KdHvpCpuVendor = 1;
          goto LABEL_18;
        }
      }
      else if ( (_DWORD)_RBX == 1869052232 && (_DWORD)_RDX == 1852131182 && (_DWORD)_RCX == 1701734773 )
      {
        KdHvpCpuVendor = 3;
        goto LABEL_18;
      }
      KdHvpCpuVendor = 0;
    }
  }
LABEL_20:
  KdHvResetDebugSession();
  KdHvpSendPacketId = -2139092992;
  KdHvpReceivePacketId = -2139095040;
  LODWORD(KdHvMaxPacketSize) = 4088;
  KdHvRetryCount = 5;
  return 0;
}


// ==================== 0x180001144: KdDebuggerInitialize1 ====================
__int64 KdDebuggerInitialize1()
{
  return 0;
}


// ==================== 0x180001150: KdInitialize ====================
__int64 __fastcall KdInitialize(int a1, __int64 a2)
{
  __int64 result; // rax

  result = 3221225485LL;
  if ( a1 != 0 )
  {
    if ( (unsigned int)(a1 - 1) <= 1 )
      return KdDebuggerInitialize1();
  }
  else
  {
    if ( a2 != 0 )
      _security_init_cookie();
    return KdDebuggerInitialize0();
  }
  return result;
}


// ==================== 0x180001190: KdPower ====================
__int64 __fastcall KdPower(int a1)
{
  __int64 result; // rax

  result = 3221225485LL;
  if ( a1 == 1 || a1 == 4 )
    return 0;
  return result;
}


// ==================== 0x1800011b0: KdSetHiberRange ====================
__int64 KdSetHiberRange()
{
  PoSetHiberRange(nullptr, 0x10000u, KdSetHiberRange, 0, 0x6368644Bu);
  return 0;
}


// ==================== 0x1800011e8: KdHvReadPacketFromDevice ====================
char __fastcall KdHvReadPacketFromDevice(__int64 a1, int a2, _DWORD *a3, char a4)
{
  int v4; // r14d
  unsigned int v6; // esi
  BOOL v7; // ebp
  int v8; // edi
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-18h]

  v4 = KdHvMaxPacketSize;
  v6 = a4 != 0 ? 5 : 1;
  v7 = a4 != 0;
  v8 = 0;
  while ( (unsigned int)KdHvRetrieveDebugData(v4, a2, v7, (_DWORD)a3, v11) != 0 )
  {
    if ( ++v8 >= v6 )
      return 0;
  }
  if ( *a3 > 0x10u )
  {
    v10 = (unsigned int)(*a3 - 1);
    if ( *((_BYTE *)&ReceiveBuffer + v10) == 0xAA )
      *a3 = v10;
  }
  return 1;
}


// ==================== 0x180001280: KdReceivePacket ====================
__int64 __fastcall KdReceivePacket(int a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  return KdHvReceivePacket(a1, a2, a1, a2, a3, a4, a5);
}


// ==================== 0x1800012b0: KdSendPacket ====================
__int64 __fastcall KdSendPacket(int a1, int a2, int a3, __int64 a4)
{
  return KdHvSendPacket(a1, a1, a2, a3, a4);
}


// ==================== 0x1800012d4: KdHvReceivePacket ====================
// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall KdHvReceivePacket(
        unsigned __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int16 *a5,
        _DWORD *a6,
        __int64 a7)
{
  _DWORD *v7; // r15
  unsigned int v8; // ebx
  unsigned int v12; // esi
  unsigned __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // edi
  __int64 v17; // rdx
  unsigned __int8 *v18; // r8
  int v19; // edi
  int i; // r9d
  int v21; // eax
  unsigned __int16 *v22; // r14
  void *v23; // rcx
  size_t v24; // r8
  int v25; // edx
  int v26; // r8d
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // [rsp+58h] [rbp+10h] BYREF
  int v30; // [rsp+5Ch] [rbp+14h]
  char v31; // [rsp+60h] [rbp+18h] BYREF

  v30 = HIDWORD(a2);
  v7 = a6;
  v8 = 0;
  v29 = 0;
  v31 = 0;
  if ( a6 != nullptr )
    *a6 = *a5;
  if ( a3 == 8 )
  {
    if ( KdHvReadPacketFromDevice(a1, a2, &v29, 0) == 0 )
      return 1;
    LOBYTE(KdDebuggerNotPresent) = 0;
    RtlGetSystemGlobalData(10, &v31, 1);
    v31 |= 2u;
    RtlSetSystemGlobalData(10, &v31, 1);
    if ( v29 != 1 )
      return 1;
    LOBYTE(v8) = (_BYTE)ReceiveBuffer != 98;
    return v8;
  }
  v12 = 2;
  while ( KdHvReadPacketFromDevice(a1, a2, &v29, 1) != 0 )
  {
    a1 = (unsigned int)ReceiveBuffer;
    v13 = v29;
    if ( (_BYTE)ReceiveBuffer == 98 && v29 == 1 )
    {
      *(_BYTE *)(a7 + 4) = 1;
      return v12;
    }
    if ( v29 < 0x10 )
      return v12;
    if ( ReceiveBuffer == 1768515945 )
    {
      if ( (_WORD)dword_1800090C4 == 4 )
      {
        if ( a3 == 4 )
        {
          a1 = (unsigned int)KdHvpSendPacketId;
          if ( dword_1800090C8 == (KdHvpSendPacketId & 0xFFFFF7FF) )
          {
            KdHvpSendPacketId = (KdHvpSendPacketId ^ 1) & 0xFFFFF7FF;
            return 0;
          }
        }
      }
      else
      {
        if ( (_WORD)dword_1800090C4 == 6 )
        {
          KdHvResetDebugSession();
          KdHvpSendPacketId = -2139095040;
          KdHvpReceivePacketId = -2139095040;
          KdHvSendControlPacket(v28, 6, 2155872256LL);
          return v12;
        }
        a1 = 5;
        if ( (_WORD)dword_1800090C4 == 5 )
          return v12;
      }
    }
    else
    {
      v14 = 4;
      if ( ReceiveBuffer != 808464432 || a3 != 4 )
      {
        if ( a3 != (unsigned __int16)dword_1800090C4 )
        {
          v15 = (unsigned int)dword_1800090C8;
          goto LABEL_25;
        }
        if ( (ReceiveBuffer & 0xFFFFFF) == 0x303030 )
        {
          a1 = ReceiveBuffer & 0xFF000000;
          if ( (_DWORD)a1 == 805306368 )
          {
            v15 = (unsigned int)dword_1800090C8;
            if ( (dword_1800090C8 & 0xFFFFFFFE) == 0x80800000 )
            {
              if ( KdHvpReceivePacketId != (dword_1800090C8 & 0xFFFFF7FF) )
                goto LABEL_25;
              if ( a4 == 0 )
                goto LABEL_55;
              memmove(*(void **)(a4 + 8), &unk_1800090D0, *(unsigned __int16 *)(a4 + 2));
              v17 = *(unsigned __int16 *)(a4 + 2);
              if ( HIWORD(dword_1800090C4) > 0xFA0u
                || (a1 = v13, HIWORD(dword_1800090C4) + 16LL != v13)
                || HIWORD(dword_1800090C4) < (unsigned __int16)v17 )
              {
                a1 = (unsigned int)(v13 - 1);
                v16 = (*((char *)&ReceiveBuffer + a1) << 16) | 2;
                goto LABEL_51;
              }
              v18 = *(unsigned __int8 **)(a4 + 8);
              v19 = 0;
              *(_WORD *)a4 = v17;
              for ( i = v17; i != 0; --i )
              {
                v21 = *v18++;
                v19 += v21;
              }
              v22 = a5;
              if ( a5 != nullptr )
              {
                a1 = a1 - v17 - 16;
                if ( a5[1] < a1 )
                {
                  v16 = 9;
                  goto LABEL_51;
                }
                v23 = *((void **)a5 + 1);
                v24 = (unsigned __int16)(HIWORD(dword_1800090C4) - v17);
                *a5 = v24;
                memmove(v23, (char *)&unk_1800090D0 + *(unsigned __int16 *)(a4 + 2), v24);
                v25 = 0;
                a1 = *((_QWORD *)v22 + 1);
                v26 = *v22;
                if ( *v22 != 0 )
                {
                  do
                  {
                    v27 = *(unsigned __int8 *)a1++;
                    v25 += v27;
                    --v26;
                  }
                  while ( v26 != 0 );
                }
                v19 += v25;
                if ( v7 != nullptr )
                  *v7 = *v22;
              }
              if ( v19 == dword_1800090CC )
              {
LABEL_55:
                KdHvSendControlPacket(a1, 4, (unsigned int)dword_1800090C8);
                KdHvpReceivePacketId ^= 1u;
                return 0;
              }
              v16 = 3;
              goto LABEL_51;
            }
            v16 = 8;
          }
          else
          {
            v16 = (HIBYTE(ReceiveBuffer) << 8) | 7;
          }
        }
        else
        {
          v16 = (ReceiveBuffer << 8) | 6;
        }
LABEL_51:
        v14 = 5;
        v15 = v16;
        goto LABEL_25;
      }
      v15 = (unsigned int)dword_1800090C8;
      if ( KdHvpReceivePacketId == (dword_1800090C8 & 0xFFFFF7FF) )
      {
        KdHvSendControlPacket((unsigned int)ReceiveBuffer, 5, ((unsigned __int8)dword_1800090C4 << 8) | 5u);
        KdHvpSendPacketId = (KdHvpSendPacketId ^ 1) & 0xFFFFF7FF;
        return 0;
      }
LABEL_25:
      KdHvSendControlPacket(a1, v14, v15);
    }
  }
  return 1;
}


// ==================== 0x1800016c4: KdHvSendControlPacket ====================
__int64 __fastcall KdHvSendControlPacket(__int64 a1, __int16 a2, int a3)
{
  memset(&SendBuffer, 0, (unsigned int)KdHvMaxPacketSize);
  SendBuffer = 1768515945;
  dword_1800080C8 = a3;
  word_1800080C6 = 0;
  dword_1800080CC = 0;
  word_1800080C4 = a2;
  return KdHvPostDebugData(0x10u);
}


// ==================== 0x18000172c: KdHvSendPacket ====================
// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall KdHvSendPacket(__int64 a1, int a2, unsigned __int16 *a3, unsigned __int16 *a4, int *a5)
{
  __int64 result; // rax
  unsigned int v7; // ecx
  int v10; // r15d
  int v11; // r14d
  int *v12; // r12
  int v13; // r8d
  int v14; // edx
  unsigned __int8 *v15; // rcx
  int v16; // eax
  int v17; // ecx
  int v18; // r9d
  unsigned __int8 *v19; // rdx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  bool v24; // zf
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF

  result = (__int64)&retaddr;
  v26 = a1;
  v7 = *a3 + 16;
  LOBYTE(v26) = 0;
  if ( a4 != nullptr )
  {
    result = *a4;
    v7 += result;
  }
  if ( v7 <= (unsigned int)KdHvMaxPacketSize )
  {
    v10 = KdHvpSendPacketId;
    v11 = KdHvRetryCount;
    v12 = a5;
    while ( 1 )
    {
      memset(&SendBuffer, 0, (unsigned int)KdHvMaxPacketSize);
      SendBuffer = 808464432;
      v13 = 0;
      word_1800080C6 = *a3;
      word_1800080C4 = a2;
      dword_1800080C8 = v10;
      v14 = *a3;
      v15 = *((unsigned __int8 **)a3 + 1);
      if ( *a3 != 0 )
      {
        do
        {
          v16 = *v15++;
          v13 += v16;
          --v14;
        }
        while ( v14 != 0 );
      }
      dword_1800080CC = v13;
      if ( a4 != nullptr )
      {
        v17 = *a4;
        v18 = 0;
        v19 = *((unsigned __int8 **)a4 + 1);
        if ( *a4 != 0 )
        {
          do
          {
            v20 = *v19++;
            v18 += v20;
            --v17;
          }
          while ( v17 != 0 );
        }
        dword_1800080CC = v18 + v13;
        word_1800080C6 += *a4;
      }
      memmove(&unk_1800080D0, *((const void **)a3 + 1), *a3);
      v21 = (unsigned int)*a3 + 16;
      if ( a4 != nullptr )
      {
        memmove((char *)&SendBuffer + (unsigned int)v21, *((const void **)a4 + 1), *a4);
        v21 = *a4 + (unsigned int)v21;
      }
      if ( (unsigned int)v21 > 0x10 )
      {
        *((_BYTE *)&SendBuffer + v21) = -86;
        LODWORD(v21) = v21 + 1;
      }
      if ( (unsigned int)KdHvPostDebugData((unsigned int)v21) != 4 )
      {
LABEL_31:
        LOBYTE(KdDebuggerNotPresent) = 1;
        RtlGetSystemGlobalData(10, &v26, 1);
        LOBYTE(v26) = v26 & 0xFD;
        RtlSetSystemGlobalData(10, &v26, 1);
        result = KdHvResetDebugSession();
        KdHvpSendPacketId = -2139092992;
        KdHvpReceivePacketId = -2139095040;
        return result;
      }
      if ( (unsigned int)KdHvReceivePacket(v23, v22, 4, 0, nullptr, nullptr, (__int64)v12) == 0 )
      {
        LOBYTE(KdDebuggerNotPresent) = 0;
        RtlGetSystemGlobalData(10, &v26, 1);
        LOBYTE(v26) = v26 | 2;
        RtlSetSystemGlobalData(10, &v26, 1);
        result = (unsigned int)*v12;
        KdHvRetryCount = *v12;
        return result;
      }
      if ( v10 != KdHvpSendPacketId )
      {
        v11 = KdHvRetryCount;
        v10 = KdHvpSendPacketId;
      }
      if ( v11 == 0 )
      {
        switch ( a2 )
        {
          case 3:
            v24 = **((_DWORD **)a3 + 1) == 12848;
            break;
          case 7:
            v24 = **((_DWORD **)a3 + 1) == 12337;
            break;
          case 9:
            v24 = **((_DWORD **)a3 + 1) == 13104;
            break;
          case 11:
            v24 = **((_DWORD **)a3 + 1) == 13360;
            break;
          default:
            goto LABEL_29;
        }
        if ( v24 )
          goto LABEL_31;
      }
LABEL_29:
      --v11;
    }
  }
  return result;
}


// ==================== 0x1800019d0: KdHvPostDebugData ====================
__int64 __fastcall KdHvPostDebugData(size_t Size)
{
  size_t v1; // rdi
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PHYSICAL_ADDRESS v3; // rax
  unsigned int v4; // edi
  __int16 v5; // ax

  v1 = (unsigned int)Size;
  if ( HypervisorDetected == 0 )
  {
    HypervisorDetected = HviIsHypervisorMicrosoftCompatible();
    if ( HypervisorDetected == 0 )
      return 5;
  }
  if ( IsHypercallInitialized == 0 )
    return 5;
  memset((void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 8), 0, 0xFF8u);
  memset((void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4096), 0, 0x1000u);
  *(_DWORD *)((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) = v1;
  *(_DWORD *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4) = 0;
  if ( (_DWORD)v1 != 0 )
    memmove((void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 8), &SendBuffer, v1);
  PhysicalAddress = MmGetPhysicalAddress((PVOID)((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL));
  v3 = MmGetPhysicalAddress((PVOID)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4096));
  v4 = 5;
  if ( KdHvpCpuVendor != 1 )
  {
    if ( KdHvpCpuVendor == 2 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IntelVmcall)(
             105,
             (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
             (PHYSICAL_ADDRESS)v3.QuadPart);
      goto LABEL_12;
    }
    if ( KdHvpCpuVendor != 3 )
      return v4;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))AmdVmcall)(
         105,
         (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
         (PHYSICAL_ADDRESS)v3.QuadPart);
LABEL_12:
  if ( v5 == 0 )
    return 4;
  return v4;
}


// ==================== 0x180001b24: KdHvResetDebugSession ====================
void KdHvResetDebugSession()
{
  __int64 v0; // r10
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PHYSICAL_ADDRESS v2; // rax
  __int64 v3; // [rsp+38h] [rbp+10h]

  v0 = 0;
  if ( HypervisorDetected != 0 || (HypervisorDetected = HviIsHypervisorMicrosoftCompatible(), HypervisorDetected != 0) )
  {
    if ( IsHypercallInitialized != (_BYTE)v0 )
    {
      HIDWORD(v3) = HIDWORD(v0);
      LODWORD(v3) = 107;
      memset((void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4), 0, 0xFFCu);
      *(_DWORD *)((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) = 3;
      PhysicalAddress = MmGetPhysicalAddress((PVOID)((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL));
      v2 = MmGetPhysicalAddress((PVOID)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4096));
      switch ( KdHvpCpuVendor )
      {
        case 1:
        case 3:
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))AmdVmcall)(
            v3,
            (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
            (PHYSICAL_ADDRESS)v2.QuadPart);
          break;
        case 2:
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))IntelVmcall)(
            v3,
            (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
            (PHYSICAL_ADDRESS)v2.QuadPart);
          return;
        default:
          break;
      }
    }
  }
}


// ==================== 0x180001c04: KdHvRetrieveDebugData ====================
__int64 __fastcall KdHvRetrieveDebugData(unsigned int a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v7; // esi
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PHYSICAL_ADDRESS v9; // rax
  __int16 v10; // ax
  unsigned int v11; // eax

  if ( a4 != nullptr )
    *a4 = 0;
  if ( HypervisorDetected == 0 )
  {
    HypervisorDetected = HviIsHypervisorMicrosoftCompatible();
    if ( HypervisorDetected == 0 )
      return 1;
  }
  if ( IsHypercallInitialized == 0 )
    return 1;
  memset((void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 8), 0, 0xFF8u);
  memset((void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4096), 0, 0x1000u);
  *(_DWORD *)((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) = a1;
  *(_DWORD *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4) = a3;
  v7 = 1;
  if ( a3 == 1 )
    *(_QWORD *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 8) = 4000000;
  PhysicalAddress = MmGetPhysicalAddress((PVOID)((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL));
  v9 = MmGetPhysicalAddress((PVOID)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4096));
  if ( KdHvpCpuVendor != 1 )
  {
    if ( KdHvpCpuVendor == 2 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IntelVmcall)(
              106,
              (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
              (PHYSICAL_ADDRESS)v9.QuadPart);
      goto LABEL_14;
    }
    if ( KdHvpCpuVendor != 3 )
      return v7;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))AmdVmcall)(
          106,
          (PHYSICAL_ADDRESS)PhysicalAddress.QuadPart,
          (PHYSICAL_ADDRESS)v9.QuadPart);
LABEL_14:
  if ( v10 == 0 || v10 == 31 )
    v7 = 0;
  if ( v7 == 0 )
  {
    v11 = *(_DWORD *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 0x1000);
    if ( v11 > a1 )
    {
      *(_DWORD *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 0x1000) = a1;
      v11 = a1;
    }
    memmove(&ReceiveBuffer, (const void *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 4104), v11);
  }
  if ( a4 != nullptr )
    *a4 = *(_DWORD *)(((unsigned __int64)&unk_18000609F & 0xFFFFFFFFFFFFF000uLL) + 0x1000);
  return v7;
}


// ==================== 0x180001da8: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}


// ==================== 0x180001e04: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}


// ==================== 0x180001ef0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x180001fe0: IntelVmcall ====================
void IntelVmcall()
{
  __vmcall();
}


// ==================== 0x180001ff0: AmdVmcall ====================
void AmdVmcall()
{
  __asm { vmmcall }
}


// ==================== 0x180002540: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x1800025c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x180002640: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x180002780: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x180002800: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

