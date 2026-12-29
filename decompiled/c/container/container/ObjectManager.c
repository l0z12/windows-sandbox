// Binary: container.dll
// Group:  container/ObjectManager.c
// Functions: 1

// ==================== 0x180026c1c: container::ObjectManager::OpenDir(_OBJECT_ATTRIBUTES *,ulong,bool) ====================
void *__fastcall container::ObjectManager::OpenDir(
        POBJECT_ATTRIBUTES ObjectAttributes,
        _OBJECT_ATTRIBUTES *a2,
        char a3)
{
  NTSTATUS v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *FileHandle; // [rsp+58h] [rbp+20h] BYREF

  FileHandle = nullptr;
  v5 = NtOpenDirectoryObject(&FileHandle, (ACCESS_MASK)a2, ObjectAttributes);
  if ( v5 >= 0 )
    return FileHandle;
  if ( v5 != -1073741772 && v5 != -1073741766 || a3 != 0 )
    wil::details::in1diag3::Throw_NtStatusMsg(
      retaddr,
      (void *)0x25D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\ob_provider.cpp",
      (const char *)(unsigned int)v5,
      (int)"OpenDirectoryObject(%ws) failed",
      (const char *)ObjectAttributes->ObjectName->Buffer);
  return nullptr;
}

