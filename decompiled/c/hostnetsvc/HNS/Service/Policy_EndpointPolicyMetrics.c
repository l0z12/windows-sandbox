// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_EndpointPolicyMetrics.c
// Functions: 4

// ==================== 0x18010f580: HNS::Service::Policy::EndpointPolicyMetrics::~EndpointPolicyMetrics(void) ====================
void __fastcall HNS::Service::Policy::EndpointPolicyMetrics::~EndpointPolicyMetrics(
        HNS::Service::Policy::EndpointPolicyMetrics *this)
{
  HNS::Service::Policy::EndpointPolicyMetrics::PushMetrics(this);
}

// ==================== 0x18011c6a4: HNS::Service::Policy::EndpointPolicyMetrics::SetCallResult(long) ====================
void __fastcall HNS::Service::Policy::EndpointPolicyMetrics::SetCallResult(
        HNS::Service::Policy::EndpointPolicyMetrics *this,
        int a2)
{
  *((_DWORD *)this + 3) = a2;
}

// ==================== 0x1801831c0: HNS::Service::Policy::EndpointPolicyMetrics::EndpointPolicyMetrics(HNS::Service::Policy::PolicyOperObjectType,HNS::Schema::Request::ModifyRequestType) ====================
HNS::Service::Policy::EndpointPolicyMetrics *__fastcall HNS::Service::Policy::EndpointPolicyMetrics::EndpointPolicyMetrics(
        HNS::Service::Policy::EndpointPolicyMetrics *this,
        unsigned int a2,
        HNS::Schema::Request::ModifyRequestType a3)
{
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // eax
  int v7; // r8d
  char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  if ( a2 > 1 )
  {
    v4 = wil::verify_hresult<long>((wil *)0x80070057LL, a2);
    LODWORD(v8) = v5;
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x2DE,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\basepolicy.cpp",
      (const char *)v4,
      (int)"Invalid PolicyOperObjectType %d",
      v8);
  }
  if ( a3 != 0 && (unsigned int)(a3 - 1) > 1 )
  {
    v6 = wil::verify_hresult<long>((wil *)0x80070057LL, a2);
    LODWORD(v8) = v7;
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x2EA,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\basepolicy.cpp",
      (const char *)v6,
      (int)"Invalid ModifyRequestType %d",
      v8);
  }
  return this;
}

// ==================== 0x1801856b0: HNS::Service::Policy::EndpointPolicyMetrics::PushMetrics(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Policy::EndpointPolicyMetrics::PushMetrics(
        HNS::Service::Policy::EndpointPolicyMetrics *this)
{
  __int64 v2; // rcx
  int v3; // ecx
  int v4; // ecx
  HNS::Service::Policy *v5; // rcx
  const char *v6; // rdx
  char *v7; // rbx
  char *v8; // rbx
  HNS::Service::Policy *v9; // rcx
  char *v10; // rbx
  char *v11; // rbx
  HNS::Service::Policy *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int Size; // [rsp+20h] [rbp-40h]
  _QWORD Src[2]; // [rsp+38h] [rbp-28h] BYREF
  HNS::Service::Policy *v19; // [rsp+48h] [rbp-18h]
  unsigned __int64 v20; // [rsp+50h] [rbp-10h]

  if ( *((_BYTE *)this + 8) == 0 )
    return;
  *(_OWORD *)Src = 0;
  v2 = 0;
  v19 = nullptr;
  v20 = 15;
  LOBYTE(Src[0]) = 0;
  if ( *(_DWORD *)this != 0 )
  {
    if ( *(_DWORD *)this != 1 )
      goto LABEL_7;
    v2 = 8;
    strcpy((char *)Src, "endpoint");
  }
  else
  {
    v2 = 7;
    qmemcpy(Src, "networ", 6);
    HIWORD(Src[0]) = (unsigned __int8)aNetwork_0[6];
  }
  v19 = (HNS::Service::Policy *)v2;
LABEL_7:
  v19 = (HNS::Service::Policy *)(v2 + 1);
  *(_WORD *)((char *)Src + v2) = 95;
  v3 = *((_DWORD *)this + 1);
  if ( v3 == 0 )
  {
    v9 = v19;
    if ( v20 - (unsigned __int64)v19 < 3 )
    {
      ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
        Src,
        3u);
    }
    else
    {
      v19 = (HNS::Service::Policy *)((char *)v19 + 3);
      v10 = (char *)Src;
      if ( v20 > 0xF )
        v10 = (char *)Src[0];
      v11 = &v10[(_QWORD)v9];
      memmove_0(v11, "add", 3u);
      v11[3] = 0;
    }
    goto LABEL_24;
  }
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    v5 = v19;
    if ( v20 - (unsigned __int64)v19 >= 6 )
    {
      v6 = "delete";
      goto LABEL_15;
    }
    goto LABEL_12;
  }
  if ( v4 == 1 )
  {
    v5 = v19;
    if ( v20 - (unsigned __int64)v19 >= 6 )
    {
      v6 = "update";
LABEL_15:
      v7 = (char *)Src;
      if ( v20 > 0xF )
        v7 = (char *)Src[0];
      v8 = &v7[(_QWORD)v5];
      v19 = (HNS::Service::Policy *)((char *)v5 + 6);
      memmove_0(v8, v6, 6u);
      v8[6] = 0;
      goto LABEL_24;
    }
LABEL_12:
    ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
      Src,
      6u);
  }
LABEL_24:
  v12 = v19;
  if ( v20 == (_QWORD)v19 )
  {
    ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
      Src,
      1u);
  }
  else
  {
    v19 = (HNS::Service::Policy *)((char *)v19 + 1);
    v13 = Src;
    if ( v20 > 0xF )
      v13 = (_QWORD *)Src[0];
    *(_WORD *)((char *)v12 + (_QWORD)v13) = 95;
  }
  v14 = *((_QWORD *)this + 2);
  if ( v14 != 0 )
  {
    LOBYTE(v12) = 1;
    HNS::Service::Policy::PushMetricsForPolicyType(
      v12,
      (HNS::Service::Policy::PolicyType)v14,
      (unsigned __int64)Src,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*((unsigned int *)this
                                                                                                  + 3),
      Size);
  }
  v15 = *((_QWORD *)this + 3);
  if ( v15 != 0 )
  {
    LOBYTE(v12) = 3;
    HNS::Service::Policy::PushMetricsForPolicyType(
      v12,
      (HNS::Service::Policy::PolicyType)v15,
      (unsigned __int64)Src,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*((unsigned int *)this
                                                                                                  + 3),
      Size);
  }
  v16 = *((_QWORD *)this + 4);
  if ( v16 != 0 )
  {
    LOBYTE(v12) = 2;
    HNS::Service::Policy::PushMetricsForPolicyType(
      v12,
      (HNS::Service::Policy::PolicyType)v16,
      (unsigned __int64)Src,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)*((unsigned int *)this
                                                                                                  + 3),
      Size);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
}

