// Binary: vmickrnl.dll
// Group:  VMBus.c
// Functions: 1

// ==================== 0x1800187c8: VMBus::InitializeRingBuffer(_PACKET_LIB_CONTEXT *,VMBus::RingBuffer const &) ====================
void __fastcall VMBus::InitializeRingBuffer(
        VMBus *this,
        struct _PACKET_LIB_CONTEXT *a2,
        const struct VMBus::RingBuffer *a3)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbx
  int *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdi
  int v10; // r9d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  _DWORD *v14; // rax
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)a2 + 7);
  v5 = *((_QWORD *)a2 + 5);
  v6 = *((_QWORD *)a2 + 3);
  v7 = *((int **)a2 + 1);
  v8 = *((_QWORD *)a2 + 6) >> 13;
  v9 = *((_QWORD *)a2 + 2) >> 13;
  memset_0(this, 0, 0xC0u);
  *(_QWORD *)this = v5;
  *((_QWORD *)this + 19) = (char *)this + 144;
  *((_QWORD *)this + 3) = v7;
  *((_QWORD *)this + 4) = v6;
  *((_QWORD *)this + 1) = v4;
  *((_DWORD *)this + 10) = (_DWORD)v9 << 12;
  *((_DWORD *)this + 4) = (_DWORD)v8 << 12;
  v10 = *v7;
  v11 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL);
  v12 = **(_DWORD **)this;
  v13 = *(_DWORD *)(*(_QWORD *)this + 4LL);
  if ( (unsigned int)*v7 >= *((_DWORD *)this + 10)
    || (v10 & 7) != 0
    || v11 >= *((_DWORD *)this + 10)
    || (v11 & 7) != 0
    || v12 >= *((_DWORD *)this + 4)
    || (v12 & 7) != 0
    || v13 >= *((_DWORD *)this + 4)
    || (v13 & 7) != 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\ringhelpers.cpp",
      (const char *)0xC0000102LL,
      v15);
  }
  v14 = *(_DWORD **)this;
  *((_DWORD *)this + 33) = v13;
  *((_DWORD *)this + 16) = v10;
  *((_DWORD *)this + 17) = v11;
  *((_DWORD *)this + 32) = v12;
  v14[3] = 0;
  *(_DWORD *)(*((_QWORD *)this + 3) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 64LL) |= 1u;
  if ( (unsigned int)(*((_DWORD *)this + 18) + *((_DWORD *)this + 35) - *((_DWORD *)this + 19)) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)this + 18);
  if ( (unsigned int)(*((_DWORD *)this + 18) + *((_DWORD *)this + 35) - *((_DWORD *)this + 19)) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
}

