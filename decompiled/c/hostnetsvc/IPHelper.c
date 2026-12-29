// Binary: hostnetsvc.dll
// Group:  IPHelper.c
// Functions: 1

// ==================== 0x18008c488: IPHelper::MergeHostKeysToContainer(ushort const * const,ushort const *) ====================
static void __fastcall IPHelper::MergeHostKeysToContainer(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int updated; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HNSTraceProvider::TraceEnter("IPHelper::MergeHostKeysToContainer", 0x35Cu);
  updated = NetMgmtUpdateContainerRegistryBasedOnContainer(a2, a1, 1);
  if ( updated < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x360,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\helperlib\\src\\iphelper.cpp",
      (const char *)(unsigned int)updated,
      v5);
  HNSTraceProvider::TraceSuccess("IPHelper::MergeHostKeysToContainer", 0x362u);
}

