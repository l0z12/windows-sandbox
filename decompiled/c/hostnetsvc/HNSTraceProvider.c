// Binary: hostnetsvc.dll
// Group:  HNSTraceProvider.c
// Functions: 13

// ==================== 0x1800d5028: HNSTraceProvider::TraceSwitchPauseEPCountIncorrect(_GUID,ushort,uint) ====================
static void __fastcall HNSTraceProvider::TraceSwitchPauseEPCountIncorrect(_GUID *a1, __int16 a2, int a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // [rsp+40h] [rbp-18h] BYREF
  _GUID *v10; // [rsp+48h] [rbp-10h] BYREF
  __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v6 > 2u )
  {
    v9 = a3;
    v11 = a2;
    v10 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
      v6,
      &unk_18037E8A3,
      v7,
      v8,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<2> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v9);
  }
}

// ==================== 0x1800d509c: HNSTraceProvider::TraceSwitchResumeEPCountIncorrect(_GUID,ushort,uint) ====================
static void __fastcall HNSTraceProvider::TraceSwitchResumeEPCountIncorrect(_GUID *a1, __int16 a2, int a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  int v9; // [rsp+40h] [rbp-18h] BYREF
  _GUID *v10; // [rsp+48h] [rbp-10h] BYREF
  __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v6 > 2u )
  {
    v9 = a3;
    v11 = a2;
    v10 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
      v6,
      &unk_18037E847,
      v7,
      v8,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<2> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v9);
  }
}

// ==================== 0x1801ef8b0: HNSTraceProvider::TraceSetPolicyResourceNoPortResourceForEndpoint(_GUID,_GUID) ====================
static void __fastcall HNSTraceProvider::TraceSetPolicyResourceNoPortResourceForEndpoint(_GUID *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _GUID *v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_180387CB2,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v7);
  }
}

// ==================== 0x1801ef90c: HNSTraceProvider::TraceSetPolicyResourceNoPortSettingsForEndpoint(_GUID,_GUID) ====================
static void __fastcall HNSTraceProvider::TraceSetPolicyResourceNoPortSettingsForEndpoint(_GUID *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _GUID *v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_180387D04,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v7);
  }
}

// ==================== 0x1801f2094: HNSTraceProvider::TraceACLPolicyResourceNoPortSettingsForEndpoint(_GUID,_GUID) ====================
static void __fastcall HNSTraceProvider::TraceACLPolicyResourceNoPortSettingsForEndpoint(_GUID *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _GUID *v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_180387D56,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v7);
  }
}

// ==================== 0x1801f20f0: HNSTraceProvider::TraceNoPortResourceForEndpoint(_GUID,_GUID) ====================
static void __fastcall HNSTraceProvider::TraceNoPortResourceForEndpoint(_GUID *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _GUID *v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_180387DA8,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v7);
  }
}

// ==================== 0x1802139d8: HNSTraceProvider::TraceTierAclPolicyResourceNoPortResourceForEndpoint(_GUID,_GUID) ====================
static void __fastcall HNSTraceProvider::TraceTierAclPolicyResourceNoPortResourceForEndpoint(_GUID *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _GUID *v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_1803882EA,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v7);
  }
}

// ==================== 0x180213a34: HNSTraceProvider::TraceTierAclPolicyResourceNoPortSettingsForEndpoint(_GUID,_GUID) ====================
static void __fastcall HNSTraceProvider::TraceTierAclPolicyResourceNoPortSettingsForEndpoint(_GUID *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  _GUID *v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_180388340,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v7);
  }
}

// ==================== 0x180215f9c: HNSTraceProvider::TraceFirewallPolicyResourceNoInterfaceConstraintForEndpoint(void) ====================
static void __fastcall HNSTraceProvider::TraceFirewallPolicyResourceNoInterfaceConstraintForEndpoint()
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v0 > 4u )
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_1803886DC, 0, 0, 2, v1);
}

// ==================== 0x18021605c: HNSTraceProvider::TraceFirewallPolicyResourceNoPortGuidForEndpoint(void) ====================
static void __fastcall HNSTraceProvider::TraceFirewallPolicyResourceNoPortGuidForEndpoint()
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v0 > 3u )
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_18038875D, 0, 0, 2, v1);
}

// ==================== 0x1802160bc: HNSTraceProvider::TraceFirewallPolicyResourceNoPortNameForEndpoint(void) ====================
static void __fastcall HNSTraceProvider::TraceFirewallPolicyResourceNoPortNameForEndpoint()
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v0 > 3u )
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_180388722, 0, 0, 2, v1);
}

// ==================== 0x18021611c: HNSTraceProvider::TraceFirewallPolicyResourceNoSwitchIdForEndpoint(void) ====================
static void __fastcall HNSTraceProvider::TraceFirewallPolicyResourceNoSwitchIdForEndpoint()
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v0 > 3u )
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_180388798, 0, 0, 2, v1);
}

// ==================== 0x18021617c: HNSTraceProvider::TraceFirewallPolicyResourceNoVMIDForEndpoint(void) ====================
static void __fastcall HNSTraceProvider::TraceFirewallPolicyResourceNoVMIDForEndpoint()
{
  const struct _tlgProvider_t *v0; // rax
  _BYTE v1[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v0 > 3u )
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_1803886A5, 0, 0, 2, v1);
}

