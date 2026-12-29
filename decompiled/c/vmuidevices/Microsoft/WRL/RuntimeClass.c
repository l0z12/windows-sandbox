// Binary: vmuidevices.dll
// Group:  Microsoft/WRL/RuntimeClass.c
// Functions: 1

// ==================== 0x18002cde8: Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>(void) ====================
Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<6>, ISequentialStream> *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>(
        Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<6>, ISequentialStream> *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,ISequentialStream>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,ISequentialStream>(this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return this;
}

