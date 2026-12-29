// Binary: ManagedWindowsVM.exe
// Group:  Container/Manager/Helpers.c
// Functions: 1

// ==================== 0x140025c68: Container::Manager::Helpers::CloseCmsProcess(void *) ====================
void __fastcall Container::Manager::Helpers::CloseCmsProcess(Container::Manager::Helpers *this, void *a2)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Container::Manager::Helpers *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this != nullptr )
  {
    v5 = this;
    v2 = CmsCloseProcess(&v5, a2);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
}

