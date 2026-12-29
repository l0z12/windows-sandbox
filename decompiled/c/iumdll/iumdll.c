// Binary: iumdll.dll
// Group:  iumdll.c
// Functions: 27

// ==================== 0x180001010: _DllMainCRTStartupForGS ====================
BOOL __stdcall DllMainCRTStartupForGS(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
  {
    _security_init_cookie();
    LdrDisableThreadCalloutsForDll(hinstDLL);
  }
  return true;
}


// ==================== 0x180001120: IumAssignMemoryToSocDomain ====================
__int64 IumAssignMemoryToSocDomain()
{
  __asm { syscall; Low latency system call }
  return 0x8000000;
}


// ==================== 0x180001130: IumAwaitSmc ====================
__int64 IumAwaitSmc()
{
  __asm { syscall; Low latency system call }
  return 134217729;
}


// ==================== 0x180001140: IumCreateSecureDevice ====================
__int64 IumCreateSecureDevice()
{
  __asm { syscall; Low latency system call }
  return 134217730;
}


// ==================== 0x180001150: IumCreateSecureSection ====================
__int64 IumCreateSecureSection()
{
  __asm { syscall; Low latency system call }
  return 134217731;
}


// ==================== 0x180001160: IumCreateSecureSectionSpecifyPages ====================
__int64 IumCreateSecureSectionSpecifyPages()
{
  __asm { syscall; Low latency system call }
  return 134217732;
}


// ==================== 0x180001170: IumCrypto ====================
__int64 IumCrypto()
{
  __asm { syscall; Low latency system call }
  return 134217733;
}


// ==================== 0x180001180: IumDmaMapMemory ====================
__int64 IumDmaMapMemory()
{
  __asm { syscall; Low latency system call }
  return 134217734;
}


// ==================== 0x180001190: IumEmitSmc ====================
__int64 IumEmitSmc()
{
  __asm { syscall; Low latency system call }
  return 134217735;
}


// ==================== 0x1800011a0: IumFlushSecureSectionBuffers ====================
__int64 IumFlushSecureSectionBuffers()
{
  __asm { syscall; Low latency system call }
  return 134217736;
}


// ==================== 0x1800011b0: IumGetDmaEnabler ====================
__int64 IumGetDmaEnabler()
{
  __asm { syscall; Low latency system call }
  return 134217737;
}


// ==================== 0x1800011c0: IumGetExposedSecureSection ====================
__int64 IumGetExposedSecureSection()
{
  __asm { syscall; Low latency system call }
  return 134217738;
}


// ==================== 0x1800011d0: IumGetIdk ====================
__int64 IumGetIdk()
{
  __asm { syscall; Low latency system call }
  return 134217739;
}


// ==================== 0x1800011e0: IumMapSecureIo ====================
__int64 IumMapSecureIo()
{
  __asm { syscall; Low latency system call }
  return 134217740;
}


// ==================== 0x1800011f0: IumOpenCurrentExtension ====================
__int64 IumOpenCurrentExtension()
{
  __asm { syscall; Low latency system call }
  return 134217741;
}


// ==================== 0x180001200: IumOpenSecureSection ====================
__int64 IumOpenSecureSection()
{
  __asm { syscall; Low latency system call }
  return 134217742;
}


// ==================== 0x180001210: IumPostMailbox ====================
__int64 IumPostMailbox()
{
  __asm { syscall; Low latency system call }
  return 134217743;
}


// ==================== 0x180001220: IumProtectSecureIo ====================
__int64 IumProtectSecureIo()
{
  __asm { syscall; Low latency system call }
  return 134217744;
}


// ==================== 0x180001230: IumQuerySecureDeviceInformation ====================
__int64 IumQuerySecureDeviceInformation()
{
  __asm { syscall; Low latency system call }
  return 134217745;
}


// ==================== 0x180001240: IumSecureStorageGet ====================
__int64 IumSecureStorageGet()
{
  __asm { syscall; Low latency system call }
  return 134217746;
}


// ==================== 0x180001250: IumSecureStoragePut ====================
__int64 IumSecureStoragePut()
{
  __asm { syscall; Low latency system call }
  return 134217747;
}


// ==================== 0x180001260: IumSetDmaTargetProperties ====================
__int64 IumSetDmaTargetProperties()
{
  __asm { syscall; Low latency system call }
  return 134217748;
}


// ==================== 0x180001270: IumSetPolicyExtension ====================
__int64 IumSetPolicyExtension()
{
  __asm { syscall; Low latency system call }
  return 134217749;
}


// ==================== 0x180001280: IumUnmapSecureIo ====================
__int64 IumUnmapSecureIo()
{
  __asm { syscall; Low latency system call }
  return 134217750;
}


// ==================== 0x180001290: IumUpdateSecureDeviceState ====================
__int64 IumUpdateSecureDeviceState()
{
  __asm { syscall; Low latency system call }
  return 134217751;
}


// ==================== 0x1800012a0: IumEnclaveUsesAttestedKeys ====================
__int64 IumEnclaveUsesAttestedKeys()
{
  __asm { syscall; Low latency system call }
  return 134217752;
}


// ==================== 0x1800012b0: IumCopyEnclaveMemory ====================
__int64 IumCopyEnclaveMemory()
{
  __asm { syscall; Low latency system call }
  return 134217753;
}

