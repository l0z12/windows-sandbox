// Binary: rdp4vs.dll
// Group:  RefCountedBuffer.c
// Functions: 1

// ==================== 0x1800054f8: RefCountedBuffer::Create(uint,uchar,RefCountedBuffer * *) ====================
static __int64 __fastcall RefCountedBuffer::Create(size_t Size, __int64 a2, RefCountedBuffer **a3)
{
  unsigned int v3; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  void *v7; // rax

  v3 = Size;
  if ( a3 == nullptr || (_DWORD)Size == 0 )
    return 2147942487LL;
  v5 = operator new(0x40u);
  v6 = v5;
  if ( v5 == nullptr )
    return 2147942414LL;
  v5[6] = -607474739;
  v5[7] = 1;
  *((_QWORD *)v5 + 2) = "RefCountedBuffer";
  *((_QWORD *)v5 + 6) = 0;
  v5[14] = 0;
  *(_QWORD *)v5 = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)v5 + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
  *(_QWORD *)v5 = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)v5 + 1) = &RefCountedBuffer::`vftable'{for `CTSObject'};
  v5[10] = 0;
  *((_QWORD *)v5 + 4) = v5;
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 8LL))(v5);
  v7 = _aligned_malloc(v3, 0x10u);
  *((_QWORD *)v6 + 6) = v7;
  if ( v7 == nullptr )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 4) + 16LL))(*((_QWORD *)v6 + 4));
    return 2147942414LL;
  }
  v6[14] = v3;
  *a3 = (RefCountedBuffer *)v6;
  return 0;
}

