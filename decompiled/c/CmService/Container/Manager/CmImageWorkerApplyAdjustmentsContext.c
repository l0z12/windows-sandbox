// Binary: CmService.dll
// Group:  Container/Manager/CmImageWorkerApplyAdjustmentsContext.c
// Functions: 1

// ==================== 0x1800c2154: Container::Manager::CmImageWorkerApplyAdjustmentsContext::~CmImageWorkerApplyAdjustmentsContext(void) ====================
void __fastcall Container::Manager::CmImageWorkerApplyAdjustmentsContext::~CmImageWorkerApplyAdjustmentsContext(
        Container::Manager::CmImageWorkerApplyAdjustmentsContext *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( *((_BYTE *)this + 96) != 0 )
  {
    v2 = *((char **)this + 8);
    if ( v2 != (char *)this + 80 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  v3 = *((char **)this + 4);
  if ( v3 != (char *)this + 48 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  if ( *(Container::Manager::CmImageWorkerApplyAdjustmentsContext **)this != (Container::Manager::CmImageWorkerApplyAdjustmentsContext *)((char *)this + 16) )
    operator delete(*(void **)this, (const std::nothrow_t *)&std::nothrow);
}

