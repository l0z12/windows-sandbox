// Binary: vhdmp.sys
// Group:  VhdMultiTree/Node.c
// Functions: 4

// ==================== 0x14003fadc: VhdMultiTree::Node::~Node(void) ====================
void __fastcall VhdMultiTree::Node::~Node(VhdMultiTree::Node *this)
{
  RtlFreeUnicodeString((PUNICODE_STRING)((char *)this + 72));
  VhdmpiCloseFileForMatching((char *)this + 16);
}

// ==================== 0x14003fcc8: VhdMultiTree::Node::CanBeMerged(void) ====================
bool __fastcall VhdMultiTree::Node::CanBeMerged(VhdMultiTree::Node *this)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *((_QWORD *)this + 12);
  v2 = 0;
  if ( v1 != 0 && *(_BYTE *)(v1 + 152) != 0 )
    return *((_QWORD *)this + 15) == *((_QWORD *)this + 16);
  return v2;
}

// ==================== 0x14003fdd8: VhdMultiTree::Node::GetMergeChainSource(void) ====================
VhdMultiTree::Node *__fastcall VhdMultiTree::Node::GetMergeChainSource(VhdMultiTree::Node *this)
{
  char *v1; // rax
  VhdMultiTree::Node *v2; // r8
  char *v3; // rcx

  do
  {
    v1 = (char *)this + 104;
    v2 = this;
    v3 = *((char **)this + 13);
  }
  while ( v3 != v1 && v3 == *((char **)v2 + 14) && VhdMultiTree::Node::CanBeMerged((VhdMultiTree::Node *)(v3 - 120)) );
  return v2;
}

// ==================== 0x14003fe10: VhdMultiTree::Node::GetMergeChainTarget(void) ====================
VhdMultiTree::Node *__fastcall VhdMultiTree::Node::GetMergeChainTarget(VhdMultiTree::Node **this)
{
  __int64 v1; // r8

  while ( VhdMultiTree::Node::CanBeMerged(*(this + 12)) )
    ;
  return (VhdMultiTree::Node *)v1;
}

