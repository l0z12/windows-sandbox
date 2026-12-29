// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_NATPolicy.c
// Functions: 2

// ==================== 0x18018e9b0: HNS::Service::Policy::NATPolicy::Cleanup(void) ====================
void __fastcall HNS::Service::Policy::NATPolicy::Cleanup(HNS::Service::Policy::NATPolicy *this)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // [rsp+20h] [rbp-28h]
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HNS::Service::Policy::NATPolicy *v7; // [rsp+50h] [rbp+8h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Policy::NATPolicy::Cleanup", 0x5Au);
  if ( *((_QWORD *)this + 4) != 0 )
  {
    v7 = this;
    v2 = wil::ResultFromException<<lambda_e0bf15f906d0f76d7599b48acdaec526> >(&v7);
    v5 = 0;
    HNS::Service::Policy::BasePolicy::LogPolicyEvent(v3, 0, 53, (unsigned int)&v5, v2);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x65,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\natpolicy.cpp",
        (const char *)(unsigned int)v2,
        v4);
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Policy::NATPolicy::Cleanup", 0x68u);
}

// ==================== 0x18018ea3c: HNS::Service::Policy::NATPolicy::GetPolicy(_GUID) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Policy::NATPolicy::GetPolicy(_QWORD *a1, __m128i *a2)
{
  char *v4; // rdi
  const char *v5; // r9
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rax
  _QWORD v12[6]; // [rsp+30h] [rbp-58h] BYREF
  __m128i v13; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12[4] = -2;
  v4 = (char *)operator new(0xA0u);
  v12[3] = v4;
  *(_OWORD *)v4 = 0;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<HNS::Service::Policy::NATPolicy>::`vftable';
  v6 = v4 + 16;
  v7 = 11;
  v8 = L"NAT Policy";
  v9 = nullptr;
  if ( aNatPolicy[0] != 0 )
  {
    while ( v7 != 1 )
    {
      --v7;
      if ( *++v8 == 0 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v9 = v8;
  }
  if ( v9 == nullptr || (v10 = v9 - L"NAT Policy") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v5);
  v12[0] = L"NAT Policy";
  v12[1] = v10;
  v13 = *a2;
  HNS::Service::Policy::BasePolicy::BasePolicy((_DWORD)v6, (unsigned int)&v13, 0, (unsigned int)v12, 1, 1);
  *v6 = &HNS::Service::Policy::NATPolicy::`vftable';
  *a1 = v6;
  a1[1] = v4;
  return a1;
}

