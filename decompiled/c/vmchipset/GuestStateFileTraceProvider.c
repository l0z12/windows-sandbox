// Binary: vmchipset.dll
// Group:  GuestStateFileTraceProvider.c
// Functions: 1

// ==================== 0x18001f6cc: GuestStateFileTraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall GuestStateFileTraceProvider::Provider(
        wil::details::static_lazy<GuestStateFileTraceProvider> *a1)
{
  return *((const struct _tlgProvider_t **)wil::details::static_lazy<GuestStateFileTraceProvider>::get(
                                             a1,
                                             (void (*)())<lambda_d7dc9d7147fbc67a4b36cda19067a524>::<lambda_invoker_cdecl>)
         + 1);
}

