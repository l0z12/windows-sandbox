// Binary: rdpcorets.dll
// Group:  CRDPVirtualChannelShim.c
// Functions: 1

// ==================== 0x180074ad0: CRDPVirtualChannelShim::OnDataAvailable(uchar *,ulong) ====================
void __fastcall CRDPVirtualChannelShim::OnDataAvailable(
        CRDPVirtualChannelShim *this,
        unsigned __int8 *a2,
        unsigned int a3)
{
  __int64 v6; // rbx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  CTSReaderWriterLock::ReadLock((CRDPVirtualChannelShim *)((char *)this + 52));
  v6 = 0;
  if ( (*((_BYTE *)this - 36) & 4) == 0 && *((_QWORD *)this + 2) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v8);
    v6 = *((_QWORD *)this + 2);
    v8 = v6;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v8);
  }
  CTSReaderWriterLock::ReadUnlock((CRDPVirtualChannelShim *)((char *)this + 52));
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, a2, a3);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      &WPP_d81d9d4bc3ca3059c1cd3baea7df8041_Traceguids,
      CurrentThreadActivityIdPrefix);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v8);
}

