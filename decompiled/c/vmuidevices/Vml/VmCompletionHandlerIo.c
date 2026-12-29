// Binary: vmuidevices.dll
// Group:  Vml/VmCompletionHandlerIo.c
// Functions: 4

// ==================== 0x18000c03c: Vml::VmCompletionHandlerIo::AssociateHandle(void *) ====================
__int64 __fastcall Vml::VmCompletionHandlerIo::AssociateHandle(Vml::VmCompletionHandlerIo *this, void *a2)
{
  *((_QWORD *)this + 12) = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD, Vml::VmCompletionHandlerIo *))(**((_QWORD **)this + 11) + 40LL))(
         *((_QWORD *)this + 11),
         this) != 0 )
    return 1;
  *((_QWORD *)this + 12) = -1;
  return 0;
}

// ==================== 0x18003bd3c: Vml::VmCompletionHandlerIo::~VmCompletionHandlerIo(void) ====================
void __fastcall Vml::VmCompletionHandlerIo::~VmCompletionHandlerIo(Vml::VmCompletionHandlerIo *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 12) == -1;
  *(_QWORD *)this = &Vml::VmCompletionHandlerIo::`vftable';
  if ( !v1 )
  {
    (*(void (__fastcall **)(_QWORD, Vml::VmCompletionHandlerIo *))(**((_QWORD **)this + 11) + 48LL))(
      *((_QWORD *)this + 11),
      this);
    *((_QWORD *)this + 12) = -1;
  }
  Vml::VmCompletionHandler::~VmCompletionHandler(this);
}

// ==================== 0x18003c2b0: Vml::VmCompletionHandlerIo::DissociateIoHandler(void) ====================
void __fastcall Vml::VmCompletionHandlerIo::DissociateIoHandler(Vml::VmCompletionHandlerIo *this)
{
  if ( *((_QWORD *)this + 12) != -1 )
  {
    (*(void (__fastcall **)(_QWORD, Vml::VmCompletionHandlerIo *))(**((_QWORD **)this + 11) + 48LL))(
      *((_QWORD *)this + 11),
      this);
    *((_QWORD *)this + 12) = -1;
  }
}

// ==================== 0x18003ca60: Vml::VmCompletionHandlerIo::UnprepareSelf(void) ====================
void __fastcall Vml::VmCompletionHandlerIo::UnprepareSelf(Vml::VmCompletionHandlerIo *this)
{
  if ( *((_DWORD *)this + 20) == 0 && *((_QWORD *)this + 12) != -1 )
  {
    (*(void (__fastcall **)(_QWORD, Vml::VmCompletionHandlerIo *))(**((_QWORD **)this + 11) + 48LL))(
      *((_QWORD *)this + 11),
      this);
    *((_QWORD *)this + 12) = -1;
  }
  Vml::VmCompletionHandler::UnprepareSelf(this);
}

