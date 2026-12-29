// Binary: rdpcorets.dll
// Group:  Rdp/Modern/CTSSharedBufferConsumer.c
// Functions: 1

// ==================== 0x180017ec0: Rdp::Modern::CTSSharedBufferConsumer::IsDataAvailable(void) ====================
__int64 __fastcall Rdp::Modern::CTSSharedBufferConsumer::IsDataAvailable(Rdp::Modern::CTSSharedBufferConsumer *this)
{
  unsigned int v2; // edx
  unsigned int v3; // edi
  unsigned int v4; // edx

  v2 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL);
  v3 = *((_DWORD *)this + 1) - v2;
  if ( *((_DWORD *)this + 1) < v2 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v4 = 0;
  if ( *((_QWORD *)this + 5) != 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 8LL) != 0 || *(_DWORD *)(*((_QWORD *)this + 3) + 36LL) != 0 || v3 != 0 )
      return 1;
  }
  else
  {
    LOBYTE(v4) = v3 != 0;
  }
  return v4;
}

