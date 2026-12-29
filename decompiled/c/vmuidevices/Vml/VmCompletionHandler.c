// Binary: vmuidevices.dll
// Group:  Vml/VmCompletionHandler.c
// Functions: 3

// ==================== 0x180006bb0: Vml::VmCompletionHandler::PrepareSelf(void) ====================
void __fastcall Vml::VmCompletionHandler::PrepareSelf(Vml::VmCompletionHandler *this)
{
  if ( *((_QWORD *)this + 11) == 0 )
    *((_QWORD *)this + 11) = Vml::VmThreadpool::OpenShared();
}

// ==================== 0x18003bcf4: Vml::VmCompletionHandler::~VmCompletionHandler(void) ====================
void __fastcall Vml::VmCompletionHandler::~VmCompletionHandler(Vml::VmCompletionHandler *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &Vml::VmCompletionHandler::`vftable';
  v2 = *((_QWORD *)this + 11);
  if ( v2 != 0 )
  {
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(v2 + 8) + 4LL) + v2 + 8));
    *((_QWORD *)this + 11) = 0;
  }
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x18003ca20: Vml::VmCompletionHandler::UnprepareSelf(void) ====================
void __fastcall Vml::VmCompletionHandler::UnprepareSelf(Vml::VmCompletionHandler *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 20) == 0 )
  {
    v2 = *((_QWORD *)this + 11);
    if ( v2 != 0 )
    {
      Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(v2 + 8) + 4LL) + v2 + 8));
      *((_QWORD *)this + 11) = 0;
    }
  }
}

