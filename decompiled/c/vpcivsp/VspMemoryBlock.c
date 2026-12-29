// Binary: vpcivsp.sys
// Group:  VspMemoryBlock.c
// Functions: 4

// ==================== 0x14000b040: VspMemoryBlock::VspMemoryBlock(uint,_KSR_MEMORY_RUN *) ====================
VspMemoryBlock *__fastcall VspMemoryBlock::VspMemoryBlock(VspMemoryBlock *this, __int64 i, struct _KSR_MEMORY_RUN *a3)
{
  int v3; // ebp
  __int64 v6; // rdi
  __int64 v7; // r8
  struct _KSR_MEMORY_RUN *v8; // rcx
  unsigned __int64 v9; // rax
  SIZE_T v10; // r14
  SIZE_T v11; // rax
  unsigned __int16 *Pool2; // rax
  _QWORD *v13; // r9
  unsigned int v14; // edx
  __int64 v15; // r10
  unsigned __int64 v16; // rcx
  __int64 v17; // rax

  v3 = i;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v6 = (unsigned int)i;
  v7 = 0;
  if ( (_DWORD)i != 0 )
  {
    v8 = a3;
    for ( i = (unsigned int)i; i != 0; --i )
    {
      v9 = *(_QWORD *)v8;
      v8 = (struct _KSR_MEMORY_RUN *)((char *)v8 + 8);
      v7 += v9 >> 40;
    }
  }
  v10 = (unsigned int)((_DWORD)v7 << 12);
  v11 = MmSizeOfMdl(nullptr, v10);
  Pool2 = ExAllocatePool2(64, v11, 1229148246);
  *(_QWORD *)this = Pool2;
  if ( Pool2 != nullptr )
  {
    *(_QWORD *)Pool2 = 0;
    Pool2[5] = 0;
    *((_QWORD *)Pool2 + 4) = 0;
    *((_DWORD *)Pool2 + 11) = 0;
    *((_DWORD *)Pool2 + 10) = v10;
    Pool2[4] = 8 * (((unsigned __int64)(unsigned int)v10 >> 12) + 6);
    *(_WORD *)(*(_QWORD *)this + 10LL) |= 2u;
    v13 = (_QWORD *)(*(_QWORD *)this + 48LL);
    if ( v3 != 0 )
    {
      do
      {
        v14 = 0;
        v15 = *(_QWORD *)a3 & 0xFFFFFFFFFFLL;
        v16 = *(_QWORD *)a3 >> 40;
        if ( v16 != 0 )
        {
          v17 = 0;
          do
          {
            ++v14;
            *v13++ = v15 + v17;
            v17 = v14;
          }
          while ( v14 < v16 );
        }
        a3 = (struct _KSR_MEMORY_RUN *)((char *)a3 + 8);
        --v6;
      }
      while ( v6 != 0 );
    }
    *((_QWORD *)this + 1) = MmMapLockedPagesSpecifyCache(*(PMDL *)this, 0, MmCached, nullptr, 0, 0x40000010u);
  }
  return this;
}

// ==================== 0x14000b190: VspMemoryBlock::VspMemoryBlock(unsigned __int64) ====================
VspMemoryBlock *__fastcall VspMemoryBlock::VspMemoryBlock(VspMemoryBlock *this, SIZE_T a2)
{
  struct _MDL *PagesForMdl; // rax

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, a2, MmCached, 4u);
  *(_QWORD *)this = PagesForMdl;
  if ( PagesForMdl != nullptr )
    *((_QWORD *)this + 1) = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, nullptr, 0, 0x40000010u);
  return this;
}

// ==================== 0x14000b20c: VspMemoryBlock::operator=(VspMemoryBlock &&) ====================
VspMemoryBlock *__fastcall VspMemoryBlock::operator=(VspMemoryBlock *this, VspMemoryBlock *a2)
{
  VspMemoryBlock::Free(this, false);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  return this;
}

// ==================== 0x14000b960: VspMemoryBlock::Free(bool) ====================
void __fastcall VspMemoryBlock::Free(PVOID *this, char a2)
{
  struct _MDL *v3; // rcx

  v3 = (struct _MDL *)*this;
  if ( v3 != nullptr )
  {
    if ( a2 == 0 )
      MmFreePagesFromMdl(v3);
    ExFreePoolWithTag(*this, 0);
  }
  *this = nullptr;
  *(this + 1) = nullptr;
}

