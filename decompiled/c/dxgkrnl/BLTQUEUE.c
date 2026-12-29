// Binary: dxgkrnl.sys
// Group:  BLTQUEUE.c
// Functions: 2

// ==================== 0x1402a4c88: BLTQUEUE::GlobalVmBusStatusChangeWorker(void) ====================
void __fastcall BLTQUEUE::GlobalVmBusStatusChangeWorker(BLTQUEUE *this)
{
  BLTQUEUE::StopVSync(this, false, (BLTQUEUE::VsyncEvent)9);
  BLTQUEUE::RecreateVsyncSource(this, false, (enum BLTQUEUE::VsyncEvent)9);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, nullptr);
    *((_DWORD *)this + 169) &= ~0x100u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 663) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
}

// ==================== 0x1402a4ea4: BLTQUEUE::NotifyGlobalVmBusStatusChange(uchar) ====================
void __fastcall BLTQUEUE::NotifyGlobalVmBusStatusChange(BLTQUEUE *this, char a2)
{
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, nullptr);
    *((_DWORD *)this + 169) |= 0x100u;
    *((_BYTE *)this + 688) = a2;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 688) = a2;
    *((_BYTE *)this + 663) = 1;
  }
  BLTQUEUE::IssueCommand(this);
}

