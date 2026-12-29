// Binary: vmickrnl.dll
// Group:  VDevCrossVmEvent.c
// Functions: 3

// ==================== 0x18000b274: VDevCrossVmEvent::VDevCrossVmEvent(VDevVmbusChannel *,void *,_GUID,_TP_POOL *) ====================
// Hidden C++ exception states: #wind=3
VDevCrossVmEvent *__fastcall VDevCrossVmEvent::VDevCrossVmEvent(
        VDevCrossVmEvent *this,
        VDevVmbusChannel *a2,
        void *a3,
        __m128i *a4,
        _TP_POOL *a5)
{
  char *v6; // rbx
  _QWORD *v7; // rax

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((__m128i *)this + 1) = *a4;
  *((_QWORD *)this + 4) = a5;
  *((_WORD *)this + 20) = 256;
  *((_DWORD *)this + 11) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  v6 = (char *)this + 96;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  v7 = operator new(0x20u);
  *v7 = v7;
  v7[1] = v7;
  *((_QWORD *)v6 + 1) = v7;
  *((_QWORD *)v6 + 3) = 0;
  *((_QWORD *)v6 + 4) = 0;
  *((_QWORD *)v6 + 5) = 0;
  *((_QWORD *)v6 + 6) = 7;
  *((_QWORD *)v6 + 7) = 8;
  *(_DWORD *)v6 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>>>>>::_Assign_grow(
    v6 + 24,
    16,
    *((_QWORD *)v6 + 1));
  return this;
}

// ==================== 0x18000b748: VDevCrossVmEvent::~VDevCrossVmEvent(void) ====================
void __fastcall VDevCrossVmEvent::~VDevCrossVmEvent(VDevCrossVmEvent *this)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::unique_ptr<CrossVmEventEntry>>>>>>>((VDevCrossVmEvent *)((char *)this + 120));
  std::list<std::pair<unsigned long const,std::unique_ptr<CrossVmMutexEntry>>>::~list<std::pair<unsigned long const,std::unique_ptr<CrossVmMutexEntry>>>((VDevCrossVmEvent *)((char *)this + 104));
  std::vector<unsigned long>::~vector<unsigned long>((VDevCrossVmEvent *)((char *)this + 48));
}

// ==================== 0x18000baa0: VDevCrossVmEvent::Initialize(ulong) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VDevCrossVmEvent::Initialize(VDevCrossVmEvent *this, unsigned int a2)
{
  __int64 v2; // r15
  RTL_SRWLOCK *v4; // r14
  const struct std::_Value_init_tag *v5; // r8
  unsigned __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  size_t v11; // rbx
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-38h]

  v2 = a2;
  v4 = (RTL_SRWLOCK *)((char *)this + 88);
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v13 = v4;
  *((_DWORD *)this + 11) = v2;
  v6 = (unsigned __int64)(v2 + 31) >> 5;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 6);
  v9 = (v7 - v8) >> 2;
  if ( v6 >= v9 )
  {
    if ( v6 <= v9 )
      goto LABEL_8;
    if ( v6 > (*((_QWORD *)this + 8) - v8) >> 2 )
    {
      std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        (VDevCrossVmEvent *)((char *)this + 48),
        (unsigned __int64)(v2 + 31) >> 5,
        v5);
      goto LABEL_8;
    }
    v11 = 4 * (v6 - v9);
    memset_0(*((void **)this + 7), 0, v11);
    v10 = v11 + v7;
  }
  else
  {
    v10 = v8 + 4 * v6;
  }
  *((_QWORD *)this + 7) = v10;
LABEL_8:
  RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 72), *((PULONG *)this + 6), v2);
  RtlClearAllBits((PRTL_BITMAP)((char *)this + 72));
  *((_BYTE *)this + 40) = 1;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

