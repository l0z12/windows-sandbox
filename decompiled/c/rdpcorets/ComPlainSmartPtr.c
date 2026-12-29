// Binary: rdpcorets.dll
// Group:  ComPlainSmartPtr.c
// Functions: 2

// ==================== 0x180020da0: ComPlainSmartPtr<EncoderWorkItem>::ComPlainSmartPtr<EncoderWorkItem>(void) ====================
ComPlainSmartPtr<EncoderWorkItem> *__fastcall ComPlainSmartPtr<EncoderWorkItem>::ComPlainSmartPtr<EncoderWorkItem>(
        ComPlainSmartPtr<EncoderWorkItem> *this)
{
  *(_QWORD *)this = 0;
  return this;
}

// ==================== 0x180024ea0: ComPlainSmartPtr<EncoderWorkItem>::~ComPlainSmartPtr<EncoderWorkItem>(void) ====================
// attributes: thunk
void __fastcall ComPlainSmartPtr<EncoderWorkItem>::~ComPlainSmartPtr<EncoderWorkItem>(
        ComPlainSmartPtr<class EncoderWorkItem> *this)
{
  TCntPtr<CWppAutoTrace>::SafeRelease(this);
}

