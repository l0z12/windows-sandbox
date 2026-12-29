// Binary: CmService.dll
// Group:  Csl/List.c
// Functions: 1

// ==================== 0x18005ee4c: Csl::List<Container::Manager::Core::Details::Resource *>::PopFront(void) ====================
_QWORD *__fastcall Csl::List<Container::Manager::Core::Details::Resource *>::PopFront(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)a1 + 4);
  if ( v4 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1AC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslList.h",
      a4);
  v7 = *a1;
  *a1 = 0;
  if ( v4 <= 1 )
  {
    a1[1] = 0;
    v10 = *(_QWORD *)(v7 + 24);
    *(_QWORD *)(v7 + 24) = 0;
    if ( v10 != 0 )
    {
      wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::Resource *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::Resource *>>>::reset(
        (wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>>> *)(v10 + 24),
        nullptr);
      operator delete((void *)v10, (const std::nothrow_t *)0x20);
    }
  }
  else
  {
    v8 = *(_QWORD *)(v7 + 24);
    *(_QWORD *)(v7 + 24) = 0;
    v9 = *a1;
    *a1 = v8;
    if ( v9 != 0 )
    {
      wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::Resource *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::Resource *>>>::reset(
        (wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>>> *)(v9 + 24),
        nullptr);
      operator delete((void *)v9, (const std::nothrow_t *)0x20);
    }
    *(_QWORD *)(*a1 + 16) = 0;
  }
  --*((_DWORD *)a1 + 4);
  *(_QWORD *)(v7 + 16) = 0;
  *a2 = v7;
  return a2;
}

