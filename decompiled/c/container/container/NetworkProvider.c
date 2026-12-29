// Binary: container.dll
// Group:  container/NetworkProvider.c
// Functions: 1

// ==================== 0x180026100: container::NetworkProvider::Cleanup(void *) ====================
void __fastcall container::NetworkProvider::Cleanup(HANDLE JobHandle, void *a2)
{
  NET_IF_COMPARTMENT_ID JobCompartmentId; // ebx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  JobCompartmentId = GetJobCompartmentId(JobHandle);
  if ( JobCompartmentId != 1 )
  {
    v4 = SetJobCompartmentId(JobHandle, 0);
    if ( v4 != 0 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x33, v5, (const char *)v4, v8);
    v6 = DeleteCompartment(JobCompartmentId);
    if ( v6 != 0 )
      wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3A, v7, (const char *)v6, v8);
  }
}

