// Binary: vmuidevices.dll
// Group:  VML_ETW_TRACE.c
// Functions: 2

// ==================== 0x18000d0f0: _VML_ETW_TRACE::_VML_ETW_TRACE(ushort const *,ushort const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *,_EVENT_DESCRIPTOR const *) ====================
_VML_ETW_TRACE *__fastcall _VML_ETW_TRACE::_VML_ETW_TRACE(
        _VML_ETW_TRACE *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const _EVENT_DESCRIPTOR *a4)
{
  __int64 v4; // rdx
  __int64 i; // r8
  unsigned __int16 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx

  Vml::VmGuid::Assign(this, a2);
  xmmword_18008B2E0 = _xmm_ffffffffffffffff0000000000000000;
  v4 = 0;
  for ( i = 32; i != 0; --i )
  {
    v6 = 0;
    do
    {
      v7 = v6++;
      v8 = v4 + 4 * v7;
      *(_QWORD *)&g_VmUiDevicesVmlEtwTrace[2 * v8 + 84] = &MSVML_WORKER_DEBUG_INFO;
      *(_QWORD *)&g_VmUiDevicesVmlEtwTrace[2 * v8 + 82] = &MSVML_WORKER_DEBUG_WARNING;
      *(_QWORD *)&g_VmUiDevicesVmlEtwTrace[2 * v8 + 80] = &MSVML_WORKER_DEBUG_ERROR;
      *(_QWORD *)&g_VmUiDevicesVmlEtwTrace[2 * v8 + 78] = &MSVML_WORKER_DEBUG_CRITICAL;
    }
    while ( v6 < 0x20u );
    v4 += 128;
  }
  qword_180093420 = 0;
  qword_180093418 = 0;
  qword_180093410 = 0;
  qword_180093408 = 0;
  return (_VML_ETW_TRACE *)g_VmUiDevicesVmlEtwTrace;
}

// ==================== 0x180030ec8: _VML_ETW_TRACE::SetVirtualMachineId(_GUID const &) ====================
void __fastcall _VML_ETW_TRACE::SetVirtualMachineId(_VML_ETW_TRACE *this, const _GUID *a2)
{
  _VML_ETW_TRACE *v2; // rbx

  v2 = g_VmlEtwTrace;
  Vml::VmGuid::ToStringInternal(a2, (unsigned __int16 *)g_VmlEtwTrace + 117);
  *((_WORD *)v2 + 153) = 0;
}

