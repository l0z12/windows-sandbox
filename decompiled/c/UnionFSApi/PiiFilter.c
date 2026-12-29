// Binary: UnionFSApi.dll
// Group:  PiiFilter.c
// Functions: 1

// ==================== 0x180012c54: PiiFilter::Initialize(void) ====================
__int64 __fastcall PiiFilter::Initialize(PiiFilter *this)
{
  RtlNameValueArray *Heap; // rax
  RtlNameValueArray *v3; // rbx
  int v4; // edi
  void *v5; // r8
  HANDLE *v6; // rdi
  void *v7; // r8
  PVOID ProcessHeap; // rcx

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x60u);
  v3 = Heap;
  if ( Heap != nullptr )
  {
    RtlNameValueArray::Free(Heap);
    v5 = *((void **)v3 + 5);
    if ( v5 != nullptr )
      RtlFreeHeap(*(HANDLE *)v3, 0, v5);
    v6 = (HANDLE *)((char *)v3 + 48);
    *(_OWORD *)v3 = 0;
    *((_OWORD *)v3 + 1) = 0;
    *((_OWORD *)v3 + 2) = 0;
    *(_QWORD *)v3 = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v3 + 4) = 16;
    *((_QWORD *)v3 + 1) = 8;
    RtlNameValueArray::Free((RtlNameValueArray *)((char *)v3 + 48));
    v7 = *((void **)v3 + 11);
    if ( v7 != nullptr )
      RtlFreeHeap(*v6, 0, v7);
    *(_OWORD *)v6 = 0;
    *((_OWORD *)v3 + 4) = 0;
    *((_OWORD *)v3 + 5) = 0;
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    *((_QWORD *)v3 + 8) = 0;
    *((_QWORD *)v3 + 9) = 0;
    *((_QWORD *)v3 + 11) = 0;
    *v6 = ProcessHeap;
    *((_QWORD *)v3 + 10) = 16;
    *((_QWORD *)v3 + 7) = 8;
    v4 = PiiFilterpAddProfiles(v3);
    if ( v4 < 0 || (v4 = PiiFilterpAddEnvironment(v3)) < 0 )
    {
      RtlNameValueArray::Free(v3);
      RtlNameValueArray::Free((RtlNameValueArray *)((char *)v3 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    else
    {
      *(_QWORD *)this = v3;
      v4 = 0;
      *((_DWORD *)this + 2) = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}

