// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerMemoryContext.c
// Functions: 1

// ==================== 0x1800798f0: Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(void) ====================
void *__fastcall Container::Manager::Core::Details::ContainerMemoryContext::GetMemoryHostingProcess(
        Container::Manager::Core::Details::ContainerMemoryContext *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(*((_QWORD *)this + 3) + 848LL);
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    __int2c();
    return nullptr;
  }
  return (void *)v1;
}

