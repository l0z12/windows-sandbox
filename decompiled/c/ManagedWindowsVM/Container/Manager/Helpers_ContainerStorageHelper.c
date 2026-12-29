// Binary: ManagedWindowsVM.exe
// Group:  Container/Manager/Helpers_ContainerStorageHelper.c
// Functions: 1

// ==================== 0x140025b30: Container::Manager::Helpers::ContainerStorageHelper::~ContainerStorageHelper(void) ====================
void __fastcall Container::Manager::Helpers::ContainerStorageHelper::~ContainerStorageHelper(
        Container::Manager::Helpers::ContainerStorageHelper *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // [rsp+20h] [rbp-8h]
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)this != 0 )
  {
    v1 = CmsCloseStorage();
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x572,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)(unsigned int)v1,
        v3);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x548,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)v2,
        v4);
    }
  }
}

