// Binary: UnionFS.sys
// Group:  UFS_UNION_ENUM_ITEM.c
// Functions: 1

// ==================== 0x140003950: UFS_UNION_ENUM_ITEM::UFS_UNION_ENUM_ITEM(void) ====================
UFS_UNION_ENUM_ITEM *__fastcall UFS_UNION_ENUM_ITEM::UFS_UNION_ENUM_ITEM(UFS_UNION_ENUM_ITEM *this)
{
  *((_DWORD *)this + 4) = 0;
  return this;
}

