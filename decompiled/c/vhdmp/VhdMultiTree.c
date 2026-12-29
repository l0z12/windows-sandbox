// Binary: vhdmp.sys
// Group:  VhdMultiTree.c
// Functions: 7

// ==================== 0x14003fb0c: VhdMultiTree::~VhdMultiTree(void) ====================
void __fastcall VhdMultiTree::~VhdMultiTree(VhdMultiTree *this, unsigned int a2)
{
  VhdMultiTree **v3; // rcx
  VhdMultiTree *v4; // rax

  while ( 1 )
  {
    v3 = *(VhdMultiTree ***)this;
    if ( *(VhdMultiTree **)this == this )
      break;
    if ( v3[1] != this || (v4 = *v3, *((VhdMultiTree ***)*v3 + 1) != v3) )
      __fastfail(3u);
    *(_QWORD *)this = v4;
    *((_QWORD *)v4 + 1) = this;
    VhdMultiTree::Node::`scalar deleting destructor'((VhdMultiTree::Node *)v3, a2);
  }
}

// ==================== 0x14003fb78: VhdMultiTree::AddNode(_GUID const &,_UNICODE_STRING const *,_VHD_OPEN_FILE_FOR_MATCHING *,bool,VhdMultiTree::Node * *) ====================
__int64 __fastcall VhdMultiTree::AddNode(
        VhdMultiTree *this,
        const _GUID *a2,
        const _UNICODE_STRING *a3,
        struct _VHD_OPEN_FILE_FOR_MATCHING *a4,
        bool a5,
        VhdMultiTree::Node **a6)
{
  __int64 Pool2; // rax
  __int64 v11; // rbx
  __int128 v12; // xmm0
  unsigned int v13; // edx
  NTSTATUS v14; // ebp
  VhdMultiTree **v16; // rax

  Pool2 = ExAllocatePool2(256, 160, 1935960150);
  v11 = Pool2;
  if ( Pool2 == 0 )
    return 3221225626LL;
  *(_OWORD *)(Pool2 + 16) = 0;
  *(_OWORD *)(Pool2 + 32) = 0;
  *(_OWORD *)(Pool2 + 48) = 0;
  *(_QWORD *)(Pool2 + 64) = 0;
  *(_OWORD *)(Pool2 + 72) = 0;
  *(_DWORD *)(Pool2 + 88) = 0;
  *(_QWORD *)(Pool2 + 96) = 0;
  v12 = (__int128)*a2;
  *(_BYTE *)(Pool2 + 152) = a5;
  *(__int128 *)(Pool2 + 136) = v12;
  *(_QWORD *)(Pool2 + 112) = Pool2 + 104;
  *(_QWORD *)(Pool2 + 104) = Pool2 + 104;
  v14 = RtlDuplicateUnicodeString(0, a3, (PUNICODE_STRING)(Pool2 + 72));
  if ( v14 >= 0 )
  {
    *(_OWORD *)(v11 + 16) = *(_OWORD *)a4;
    *(_OWORD *)(v11 + 32) = *((_OWORD *)a4 + 1);
    *(_OWORD *)(v11 + 48) = *((_OWORD *)a4 + 2);
    *(_QWORD *)(v11 + 64) = *((_QWORD *)a4 + 6);
    *(_OWORD *)a4 = 0;
    *((_OWORD *)a4 + 1) = 0;
    *((_OWORD *)a4 + 2) = 0;
    *((_QWORD *)a4 + 6) = 0;
    v16 = *((VhdMultiTree ***)this + 1);
    if ( *v16 != this )
      __fastfail(3u);
    *(_QWORD *)(v11 + 8) = v16;
    *(_QWORD *)v11 = this;
    *v16 = (VhdMultiTree *)v11;
    *((_QWORD *)this + 1) = v11;
    if ( a6 != nullptr )
      *a6 = (VhdMultiTree::Node *)v11;
    return 0;
  }
  else
  {
    VhdMultiTree::Node::`scalar deleting destructor'((VhdMultiTree::Node *)v11, v13);
    return (unsigned int)v14;
  }
}

// ==================== 0x14003fcf4: VhdMultiTree::DeleteNode(VhdMultiTree::Node *) ====================
void __fastcall VhdMultiTree::DeleteNode(VhdMultiTree *this, VhdMultiTree::Node *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v2 = *((_QWORD *)a2 + 15);
  if ( *(VhdMultiTree::Node **)(v2 + 8) != (VhdMultiTree::Node *)((char *)a2 + 120)
    || (VhdMultiTree::Node *)*(v3 = *((_QWORD **)a2 + 16)) != (VhdMultiTree::Node *)((char *)a2 + 120)
    || (*v3 = v2, *(_QWORD *)(v2 + 8) = v3, v4 = *(_QWORD *)a2, *(VhdMultiTree::Node **)(*(_QWORD *)a2 + 8LL) != a2)
    || (VhdMultiTree::Node *)*(v5 = *((_QWORD **)a2 + 1)) != a2 )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  VhdMultiTree::Node::`scalar deleting destructor'(a2, (unsigned int)a2);
}

// ==================== 0x14003fd4c: VhdMultiTree::Distance(VhdMultiTree::Node *,VhdMultiTree::Node *) ====================
static __int64 __fastcall VhdMultiTree::Distance(VhdMultiTree::Node *a1, VhdMultiTree::Node *a2)
{
  __int64 result; // rax

  result = 0;
  while ( a1 != a2 )
  {
    a1 = *((VhdMultiTree::Node **)a1 + 12);
    result = (unsigned int)(result + 1);
  }
  return result;
}

// ==================== 0x14003fd64: VhdMultiTree::FindNode(_GUID const &) ====================
VhdMultiTree::Node *__fastcall VhdMultiTree::FindNode(VhdMultiTree **this, const _GUID *a2)
{
  VhdMultiTree *i; // r8
  __int64 v3; // r9

  for ( i = *this; i != (VhdMultiTree *)this; i = *(VhdMultiTree **)i )
  {
    v3 = *(_QWORD *)&a2->Data1 - *((_QWORD *)i + 17);
    if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)i + 17) )
      v3 = *(_QWORD *)a2->Data4 - *((_QWORD *)i + 18);
    if ( v3 == 0 )
      return i;
  }
  return nullptr;
}

// ==================== 0x14003fd9c: VhdMultiTree::FindNode(_VHD_FILE_MATCHING_CONTEXT const &) ====================
VhdMultiTree **__fastcall VhdMultiTree::FindNode(VhdMultiTree **this, const struct _VHD_FILE_MATCHING_CONTEXT *a2)
{
  VhdMultiTree *v2; // r9
  const struct _VHD_FILE_MATCHING_CONTEXT *v3; // r11
  VhdMultiTree *v4; // r10
  VhdMultiTree **v5; // r9

  v2 = *this;
  v3 = a2;
  v4 = (VhdMultiTree *)this;
  while ( v2 != v4 )
  {
    if ( VhdmpiFilesMatch((__int64)v3, (__int64)v2 + 16) )
      return v5;
    v2 = *v5;
  }
  return nullptr;
}

// ==================== 0x14003fe34: VhdMultiTree::MoveChildren(VhdMultiTree::Node *,VhdMultiTree::Node *) ====================
void __fastcall VhdMultiTree::MoveChildren(VhdMultiTree *this, VhdMultiTree::Node *a2, VhdMultiTree::Node *a3)
{
  _QWORD **v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8

  v4 = (_QWORD **)((char *)a2 + 104);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
      break;
    if ( (_QWORD **)v5[1] != v4
      || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5)
      || (*v4 = v6,
          v6[1] = v4,
          *(v5 - 3) = a3,
          (VhdMultiTree::Node *)*(v7 = *((_QWORD **)a3 + 14)) != (VhdMultiTree::Node *)((char *)a3 + 104)) )
    {
      __fastfail(3u);
    }
    *v5 = (char *)a3 + 104;
    v5[1] = v7;
    *v7 = v5;
    *((_QWORD *)a3 + 14) = v5;
  }
}

