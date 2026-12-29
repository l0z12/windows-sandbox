// Binary: rdpcorets.dll
// Group:  CDriverV2.c
// Functions: 1

// ==================== 0x1800d5320: CDriverV2::SendSetGpuEncodeMode(bool) ====================
__int64 __fastcall CDriverV2::SendSetGpuEncodeMode(HANDLE *this, unsigned __int8 a2)
{
  signed int LastError; // eax
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  unsigned int v6; // ebx
  int v8; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+54h] [rbp-54h] BYREF
  DWORD v10[2]; // [rsp+58h] [rbp-50h] BYREF
  const char *v11; // [rsp+60h] [rbp-48h] BYREF
  const char *v12; // [rsp+68h] [rbp-40h] BYREF
  const char *v13; // [rsp+70h] [rbp-38h] BYREF
  const char *v14; // [rsp+78h] [rbp-30h] BYREF
  _DWORD v15[4]; // [rsp+80h] [rbp-28h] BYREF

  v10[0] = 0;
  v15[2] = 1035;
  v15[0] = 16;
  v15[1] = 0;
  v15[3] = a2;
  if ( DeviceIoControl(*(this + 11), 0x80000040, v15, 0x10u, nullptr, 0, v10, nullptr) )
  {
    return 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    v10[1] = v6;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v14 = "Failed to send RDPIDD_OPCODE_TYPE_SET_GPU_ENCODE_MODE";
      v11 = "SendSetGpuEncodeMode";
      v8 = 478;
      v12 = "clientcore\\termsrv\\rdpplatform\\gfxpipe\\gfxsource\\driverv2.cpp";
      v9 = v6;
      v13 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v3,
        &unk_18019785C,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapSz<char> *)&v11,
        (const struct _tlgWrapSz<char> *)&v14);
    }
  }
  return v6;
}

