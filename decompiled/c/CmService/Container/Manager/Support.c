// Binary: CmService.dll
// Group:  Container/Manager/Support.c
// Functions: 1

// ==================== 0x180115340: Container::Manager::Support::DeleteAndFreeProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *) ====================
void __fastcall Container::Manager::Support::DeleteAndFreeProcThreadAttributeList(
        Container::Manager::Support *this,
        struct _PROC_THREAD_ATTRIBUTE_LIST *a2)
{
  const std::nothrow_t *v3; // rdx

  DeleteProcThreadAttributeList(this);
  if ( this != nullptr )
    operator delete(this, v3);
}

