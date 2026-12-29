// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DebugSettings.c
// Functions: 1

// ==================== 0x18010cab0: Container::Manager::Core::Details::DebugSettings::operator=(Container::Manager::Core::Details::DebugSettings &&) ====================
struct Container::Manager::Core::Details::DebugSettings *__fastcall Container::Manager::Core::Details::DebugSettings::operator=(
        Container::Manager::Core::Details::DebugSettings *this,
        struct Container::Manager::Core::Details::DebugSettings *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx

  *(_DWORD *)this = *(_DWORD *)a2;
  *(_QWORD *)((char *)this + 4) = *(_QWORD *)((char *)a2 + 4);
  utl::optional<Csl::Path>::operator=(
    (Container::Manager::Core::Details::DebugSettings *)((char *)this + 16),
    (struct Container::Manager::Core::Details::DebugSettings *)((char *)a2 + 16));
  *((_WORD *)this + 28) = *((_WORD *)a2 + 28);
  v4 = *((_QWORD *)a2 + 8);
  v5 = *((_QWORD *)a2 + 9);
  v6 = *((_QWORD *)a2 + 10);
  *((_QWORD *)a2 + 8) = -1;
  *((_QWORD *)a2 + 9) = -1;
  *((_QWORD *)a2 + 10) = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::DebugSettings *)((char *)this + 64));
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 10) = v6;
  *((_QWORD *)this + 9) = v5;
  return this;
}

