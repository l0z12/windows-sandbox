// Binary: VmComputeAgent.exe
// Group:  ComputeService/JobUtilities.c
// Functions: 1

// ==================== 0x1400dcfdc: ComputeService::JobUtilities::ConvertJobObjectToContainer(void *,Schema::Containers::Definition::Container const &,bool) ====================
// Hidden C++ exception states: #wind=3
void __fastcall ComputeService::JobUtilities::ConvertJobObjectToContainer(
        ComputeService::JobUtilities *this,
        void *a2,
        const Schema::Containers::Definition::Container *a3)
{
  char v3; // di
  _QWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  int Container; // eax
  int v9; // [rsp+20h] [rbp-60h]
  __int64 *v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  char v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = (char)a3;
  Marshal::ToXmlString<Schema::Containers::Definition::Container const &,>(v14, a2);
  v13 = 0;
  v10 = &v13;
  v11 = 0;
  v12 = 1;
  v5 = v14;
  if ( v14[3] > 7u )
    v5 = (_QWORD *)v14[0];
  v6 = WcCreateDescriptionFromXml(v5, &v11);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\jobutilities.cpp",
      (const char *)(unsigned int)v6,
      v9);
  ??1?$out_param_t_V?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?WcDestroyDescription__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil___details_wil__QEAA_XZ(&v10);
  LOBYTE(v7) = v3;
  Container = WcCreateContainer(this, v13, v7);
  if ( Container < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\jobutilities.cpp",
      (const char *)(unsigned int)Container,
      v9);
  if ( v13 != 0 )
    WcDestroyDescription(v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}

