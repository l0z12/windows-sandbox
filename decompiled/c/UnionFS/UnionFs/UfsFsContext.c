// Binary: UnionFS.sys
// Group:  UnionFs/UfsFsContext.c
// Functions: 1

// ==================== 0x14003a084: UnionFs::UfsFsContext::~UfsFsContext(void) ====================
void __fastcall UnionFs::UfsFsContext::~UfsFsContext(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader, __int64 a2)
{
  LARGE_INTEGER ValidDataLength; // rcx
  void *QuadPart; // rcx

  if ( *(_DWORD *)&AdvancedHeader[2].Flags != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(AdvancedHeader, a2);
  FsRtlTeardownPerStreamContexts(AdvancedHeader);
  ValidDataLength = AdvancedHeader[1].ValidDataLength;
  AdvancedHeader[1].ValidDataLength.QuadPart = 0;
  if ( ValidDataLength.QuadPart != 0 )
    FsRtlFreeAePushLock();
  QuadPart = (void *)AdvancedHeader[1].FileSize.QuadPart;
  if ( QuadPart != nullptr )
    ExFreePoolWithTag(QuadPart, 0);
}

