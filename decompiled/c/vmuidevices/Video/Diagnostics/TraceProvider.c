// Binary: vmuidevices.dll
// Group:  Video/Diagnostics/TraceProvider.c
// Functions: 1

// ==================== 0x180042024: Video::Diagnostics::TraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall Video::Diagnostics::TraceProvider::Provider(
        wil::details::static_lazy<Video::Diagnostics::TraceProvider> *a1)
{
  return *((const struct _tlgProvider_t **)wil::details::static_lazy<Video::Diagnostics::TraceProvider>::get(
                                             a1,
                                             (void (*)())<lambda_8da2aafe452eda98abb369ffcee4d682>::<lambda_invoker_cdecl>)
         + 1);
}

