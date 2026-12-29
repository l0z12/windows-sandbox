// Binary: rdpcorets.dll
// Group:  AvcEncodeSettings.c
// Functions: 1

// ==================== 0x180035d5c: AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo(void) ====================
static __int64 __fastcall AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo()
{
  InitOnceExecuteOnce(
    &`AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo'::`2'::initOnce,
    <lambda_686d4deafd2c9a6b96c47bda6beac507>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  return (unsigned int)`AvcEncodeSettings::GetDefaultOrFallbackAvcEncoderInfo'::`2'::defaultFallbackEncoderInfo;
}

