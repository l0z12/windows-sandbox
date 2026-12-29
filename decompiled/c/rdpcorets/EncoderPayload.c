// Binary: rdpcorets.dll
// Group:  EncoderPayload.c
// Functions: 1

// ==================== 0x18012be60: EncoderPayload::EncoderPayload(void) ====================
EncoderPayload *__fastcall EncoderPayload::EncoderPayload(EncoderPayload *this)
{
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  return this;
}

