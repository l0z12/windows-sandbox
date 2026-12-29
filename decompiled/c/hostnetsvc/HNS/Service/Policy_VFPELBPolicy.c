// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_VFPELBPolicy.c
// Functions: 1

// ==================== 0x18019afe0: HNS::Service::Policy::VFPELBPolicy::RemoveEndpoint(_GUID const &) ====================
void __fastcall HNS::Service::Policy::VFPELBPolicy::RemoveEndpoint(
        HNS::Service::Policy::VFPELBPolicy *this,
        const _GUID *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx

  v2 = *((_QWORD **)this + 22);
  for ( i = *((_QWORD **)this + 21); i != v2; i += 2 )
    (*(void (__fastcall **)(_QWORD, const _GUID *))(*(_QWORD *)*i + 168LL))(*i, a2);
}

