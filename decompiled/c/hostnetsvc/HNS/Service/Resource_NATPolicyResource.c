// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_NATPolicyResource.c
// Functions: 6

// ==================== 0x1801f25a0: HNS::Service::Resource::NATPolicyResource::AllocateResource(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Resource::NATPolicyResource::AllocateResource(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1 + 5;
  AcquireSRWLockExclusive(a1 + 5);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)&a1[62]) == 0
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)&a1[62]) == 7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
      (const char *)0x80070057LL,
      v7);
  }
  HNS::Service::Resource::NATPolicyResource::AllocateResourceUnderLock(a1, a2);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return a2;
}

// ==================== 0x1801f2664: HNS::Service::Resource::NATPolicyResource::AllocateResourceUnderLock(void) ====================
// Hidden C++ exception states: #wind=15
HNSObject *__fastcall HNS::Service::Resource::NATPolicyResource::AllocateResourceUnderLock(__int64 a1, HNSObject *a2)
{
  HNSObject *v2; // rbx
  HNSObject *v4; // rcx
  volatile signed __int32 **v5; // r12
  volatile signed __int32 **v6; // r13
  __int64 v7; // rsi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rcx
  const unsigned __int16 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rcx
  const unsigned __int16 *v16; // rax
  __int64 v17; // rax
  const char *v18; // r9
  __int64 v19; // rdx
  const unsigned __int16 *v20; // rcx
  const unsigned __int16 *v21; // rax
  __int64 v22; // rax
  int v23; // edx
  HNSObject *v24; // rcx
  unsigned int v25; // edi
  int v26; // edx
  __int64 v27; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *IpAddress; // rax
  const struct std::shared_ptr<HNS::Service::Network::BaseNetwork> *v29; // r8
  const char *v30; // r9
  volatile signed __int32 **v31; // rax
  volatile signed __int32 **v32; // rcx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rax
  __int64 v35; // rdx
  const unsigned __int16 *v36; // rcx
  _BYTE *v37; // rax
  __int64 v38; // rax
  const char *v39; // r9
  __int64 v40; // rdx
  const unsigned __int16 *v41; // rcx
  const unsigned __int16 *v42; // rax
  __int64 v43; // rax
  const char *v44; // r9
  __int64 v45; // rdx
  const unsigned __int16 *v46; // rcx
  const unsigned __int16 *v47; // rax
  __int64 v48; // rax
  int v49; // edx
  _QWORD *v50; // rcx
  int v51; // ebx
  const WCHAR *v52; // rcx
  unsigned int v53; // eax
  int v54; // eax
  unsigned int AllParameters; // ebx
  void **v56; // rcx
  __int64 v57; // rax
  unsigned __int64 v58; // rax
  size_t v59; // r8
  void **v60; // rdx
  int v61; // eax
  volatile signed __int32 *v62; // rbx
  bool v63; // cc
  const unsigned __int16 *v64; // rbx
  unsigned int v65; // r12d
  unsigned int v66; // eax
  wil *v67; // rcx
  __m128i v68; // xmm0
  __int64 v69; // rax
  __int64 v70; // rdx
  const char *v71; // rcx
  const char *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rbx
  volatile signed __int32 *v75; // rbx
  __int64 v76; // rax
  volatile signed __int32 *v77; // rbx
  const char *v79; // r9
  unsigned int v80; // eax
  const _EVENT_DESCRIPTOR *v81; // rcx
  int v82; // edx
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // esi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v86; // rax
  const unsigned __int16 *v87; // rdi
  unsigned int v88; // ebx
  unsigned int v89; // eax
  int v90; // edx
  unsigned int v91; // eax
  int v92; // [rsp+20h] [rbp-658h]
  unsigned int v93; // [rsp+20h] [rbp-658h]
  _GUID *v94; // [rsp+20h] [rbp-658h]
  unsigned __int16 *v95; // [rsp+28h] [rbp-650h]
  int v96; // [rsp+60h] [rbp-618h]
  int v97; // [rsp+60h] [rbp-618h]
  unsigned int v98; // [rsp+64h] [rbp-614h] BYREF
  HNSObject *v99; // [rsp+68h] [rbp-610h]
  volatile signed __int32 **v100; // [rsp+70h] [rbp-608h]
  volatile signed __int32 *v101; // [rsp+78h] [rbp-600h]
  HNSObject *v102; // [rsp+80h] [rbp-5F8h]
  unsigned int v103; // [rsp+88h] [rbp-5F0h] BYREF
  unsigned int v104; // [rsp+8Ch] [rbp-5ECh] BYREF
  unsigned int v105; // [rsp+90h] [rbp-5E8h] BYREF
  volatile signed __int32 *v106; // [rsp+98h] [rbp-5E0h]
  volatile signed __int32 *v107; // [rsp+A0h] [rbp-5D8h]
  volatile signed __int32 *v108; // [rsp+A8h] [rbp-5D0h]
  struct std::pair<unsigned short, unsigned short> *v109[2]; // [rsp+B0h] [rbp-5C8h] BYREF
  struct std::pair<unsigned short, unsigned short> *v110; // [rsp+C0h] [rbp-5B8h]
  volatile signed __int32 *v111; // [rsp+C8h] [rbp-5B0h]
  volatile signed __int32 *v112; // [rsp+D0h] [rbp-5A8h]
  volatile signed __int32 *v113; // [rsp+D8h] [rbp-5A0h]
  volatile signed __int32 **v114; // [rsp+E0h] [rbp-598h]
  __int64 v115; // [rsp+E8h] [rbp-590h]
  HNSObject *v116; // [rsp+F0h] [rbp-588h] BYREF
  __int64 v117; // [rsp+F8h] [rbp-580h] BYREF
  volatile signed __int32 *v118; // [rsp+100h] [rbp-578h]
  __int64 v119; // [rsp+108h] [rbp-570h] BYREF
  volatile signed __int32 *v120; // [rsp+110h] [rbp-568h]
  LPCWSTR Terminator; // [rsp+118h] [rbp-560h] BYREF
  _GUID v122; // [rsp+120h] [rbp-558h] BYREF
  __m128i v123; // [rsp+130h] [rbp-548h]
  __m128i v124; // [rsp+140h] [rbp-538h]
  __m128i v125; // [rsp+150h] [rbp-528h]
  __m128i v126; // [rsp+160h] [rbp-518h]
  __m128i v127; // [rsp+170h] [rbp-508h]
  __m128i v128; // [rsp+180h] [rbp-4F8h]
  __m128i v129; // [rsp+190h] [rbp-4E8h]
  __int64 v130; // [rsp+1A0h] [rbp-4D8h] BYREF
  volatile signed __int32 *v131; // [rsp+1A8h] [rbp-4D0h]
  __m128i v132; // [rsp+1B0h] [rbp-4C8h]
  _QWORD v133[3]; // [rsp+1C0h] [rbp-4B8h] BYREF
  _QWORD v134[3]; // [rsp+1D8h] [rbp-4A0h] BYREF
  __int16 v135; // [rsp+1F0h] [rbp-488h]
  __m128i v136; // [rsp+200h] [rbp-478h]
  __m128i v137; // [rsp+210h] [rbp-468h]
  __m128i v138; // [rsp+220h] [rbp-458h]
  __m128i v139; // [rsp+230h] [rbp-448h]
  __m128i v140; // [rsp+240h] [rbp-438h]
  _GUID v141; // [rsp+250h] [rbp-428h] BYREF
  __m128i v142; // [rsp+260h] [rbp-418h]
  __m128i v143; // [rsp+270h] [rbp-408h]
  __m128i v144; // [rsp+280h] [rbp-3F8h]
  __m128i v145; // [rsp+290h] [rbp-3E8h]
  __m128i v146; // [rsp+2A0h] [rbp-3D8h]
  __m128i v147; // [rsp+2B0h] [rbp-3C8h]
  _GUID v148; // [rsp+2C0h] [rbp-3B8h] BYREF
  _GUID v149; // [rsp+2D0h] [rbp-3A8h] BYREF
  _GUID v150; // [rsp+2E0h] [rbp-398h] BYREF
  __m128i v151[2]; // [rsp+2F0h] [rbp-388h] BYREF
  __int64 v152; // [rsp+310h] [rbp-368h]
  __m128i v153; // [rsp+320h] [rbp-358h]
  _BYTE v154[80]; // [rsp+330h] [rbp-348h] BYREF
  _BYTE v155[32]; // [rsp+380h] [rbp-2F8h] BYREF
  _GUID v156; // [rsp+3A0h] [rbp-2D8h]
  unsigned int v157; // [rsp+3B0h] [rbp-2C8h]
  HNSObject *v158; // [rsp+3B8h] [rbp-2C0h]
  PCWSTR S[2]; // [rsp+3C0h] [rbp-2B8h] BYREF
  __int64 v160; // [rsp+3D0h] [rbp-2A8h]
  unsigned __int64 v161; // [rsp+3D8h] [rbp-2A0h]
  _BYTE v162[32]; // [rsp+3E0h] [rbp-298h] BYREF
  __m128i v163; // [rsp+400h] [rbp-278h]
  unsigned int v164; // [rsp+410h] [rbp-268h]
  HNSObject *v165; // [rsp+418h] [rbp-260h]
  void *Src[3]; // [rsp+420h] [rbp-258h] BYREF
  unsigned __int64 v167; // [rsp+438h] [rbp-240h]
  _GUID v168; // [rsp+440h] [rbp-238h] BYREF
  _QWORD v169[4]; // [rsp+450h] [rbp-228h] BYREF
  unsigned __int16 *v170[4]; // [rsp+470h] [rbp-208h] BYREF
  _BYTE v171[56]; // [rsp+490h] [rbp-1E8h] BYREF
  HNSObject *v172; // [rsp+4C8h] [rbp-1B0h]
  int v173[20]; // [rsp+4D0h] [rbp-1A8h] BYREF
  unsigned int v174[4]; // [rsp+520h] [rbp-158h] BYREF
  char v175[2]; // [rsp+530h] [rbp-148h] BYREF
  __int16 v176; // [rsp+532h] [rbp-146h]
  int v177; // [rsp+534h] [rbp-144h]
  struct in_addr Addr; // [rsp+548h] [rbp-130h] BYREF
  unsigned __int16 v179; // [rsp+558h] [rbp-120h]
  __int16 v180; // [rsp+55Ah] [rbp-11Eh]
  __int128 v181; // [rsp+590h] [rbp-E8h]
  __int128 v182; // [rsp+5A0h] [rbp-D8h]
  __int64 v183; // [rsp+5B0h] [rbp-C8h] BYREF
  _BYTE v184[32]; // [rsp+5D0h] [rbp-A8h] BYREF
  _BYTE v185[80]; // [rsp+5F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+0h]

  v152 = -2;
  v2 = a2;
  v99 = a2;
  v116 = a2;
  v96 = 0;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATPolicyResource::AllocateResourceUnderLock", 0x56u);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((Property<class wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy>> *)v171);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((Property<class wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy>> *)v162);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((Property<class wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy>> *)v155);
  v98 = 2;
  v4 = *(HNSObject **)(a1 + 552);
  v122 = *(_GUID *)(a1 + 528);
  HNSObject::Set<unsigned long>(
    v4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 496),
    &v98,
    *(_DWORD *)(a1 + 544),
    &v122);
  HNS::Service::Resource::PolicyResource::GetNetwork(a1, &v117);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v117 + 168LL))(v117) != 0 )
  {
    HNS::Service::Resource::PolicyResource::GetEndpoint(a1, &v119);
    v27 = v119;
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v119 + 808),
      &v168,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v119 + 752));
    *(_OWORD *)S = 0;
    v160 = 0;
    v161 = 7;
    LOWORD(S[0]) = 0;
    v123 = 0;
    memset_0(v173, 0, 0x54u);
    IpAddress = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNS::Service::Network::Endpoint::GetIpAddress(v27, (__int64)v184);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)S,
      IpAddress);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v184);
    HNS::Service::Resource::Details::InitializeMappingKey<_SLBNAT_STATIC_MAPPING_KEY>(
      (HNS::Service::Resource::Details *)v173,
      (struct _SLBNAT_STATIC_MAPPING_KEY *)&v117,
      v29);
    *(__m128i *)v109 = 0;
    v110 = nullptr;
    v133[0] = v109;
    v133[1] = v173;
    v133[2] = &v168;
    v134[0] = retaddr;
    v134[1] = "onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp";
    v134[2] = 0;
    v135 = 137;
    wil::scope_exit_log<<lambda_d0f372d4047171560916dfcf2478526c> >(v154, v134, v133);
    v31 = *(volatile signed __int32 ***)(a1 + 1264);
    v32 = *(volatile signed __int32 ***)(a1 + 1272);
    v100 = v32;
    v7 = (unsigned int)((_DWORD)v30 + 1);
    while ( 1 )
    {
      v114 = v31;
      if ( v31 == v32 )
        break;
      v33 = *v31;
      v102 = (HNSObject *)v33;
      v34 = v33 + 4;
      if ( v33 != nullptr )
      {
        _InterlockedAdd(v34, v7);
        v33 = (volatile signed __int32 *)v102;
      }
      v106 = v33;
      if ( v33 != nullptr )
      {
        _InterlockedAdd(v34, v7);
        v33 = (volatile signed __int32 *)v102;
      }
      v35 = 9;
      v36 = L"Protocol";
      v37 = v30;
      if ( aProtocol_0[0] == (_WORD)v30 )
      {
LABEL_51:
        v37 = v36;
      }
      else
      {
        while ( v35 != v7 )
        {
          v35 -= v7;
          if ( *++v36 == (_WORD)v30 )
            goto LABEL_51;
        }
      }
      if ( v37 == nullptr || (v38 = (v37 - (_BYTE *)L"Protocol") >> 1) == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          v30);
      try
      {
        v127.m128i_i64[0] = (__int64)L"Protocol";
        v127.m128i_i64[1] = v38;
        v142 = (__m128i)GUID_NULL;
        v143 = v127;
        Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
        v107 = v33;
        if ( v33 != nullptr )
        {
          _InterlockedAdd(v33 + 4, v7);
          v33 = (volatile signed __int32 *)v102;
        }
        v40 = 13;
        v41 = L"InternalPort";
        v42 = nullptr;
        if ( aInternalport[0] != 0 )
        {
          while ( v40 != v7 )
          {
            v40 -= v7;
            if ( *++v41 == 0 )
              goto LABEL_60;
          }
        }
        else
        {
LABEL_60:
          v42 = v41;
        }
        if ( v42 == nullptr || (v43 = v42 - L"InternalPort") == -1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xC9,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
            v39);
        v128.m128i_i64[0] = (__int64)L"InternalPort";
        v128.m128i_i64[1] = v43;
        v144 = (__m128i)GUID_NULL;
        v145 = v128;
        Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
        v108 = v33;
        if ( v33 != nullptr )
          _InterlockedAdd(v33 + 4, v7);
        v45 = 13;
        v46 = L"ExternalPort";
        v47 = nullptr;
        if ( aExternalport[0] != 0 )
        {
          while ( v45 != v7 )
          {
            v45 -= v7;
            if ( *++v46 == 0 )
              goto LABEL_68;
          }
        }
        else
        {
LABEL_68:
          v47 = v46;
        }
        if ( v47 == nullptr || (v48 = v47 - L"ExternalPort") == -1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xC9,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
            v44);
        v129.m128i_i64[0] = (__int64)L"ExternalPort";
        v129.m128i_i64[1] = v48;
        v146 = (__m128i)GUID_NULL;
        v147 = v129;
        Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155);
        if ( (unsigned int)HNSObject::PropertyExists(
                             v165,
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162) != 0 )
        {
          v84 = wil::verify_hresult<long>((wil *)0x803B002DLL, v49);
          wil::details::in1diag3::Throw_HrMsg(
            retaddr,
            (void *)0xA6,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
            (const char *)v84,
            (int)"The internal port must exist and cannot be zero.",
            (const char *)v95);
        }
        if ( (unsigned int)HNSObject::PropertyExists(
                             v158,
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155) != 0 )
        {
          v104 = 0;
          v148 = v156;
          HNSObject::Set<unsigned long>(
            v158,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155,
            &v104,
            v157,
            &v148);
        }
        memset_0(v175, 0, 0x54u);
        HNSObject::Get<std::wstring>(
          v172,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v169,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
        v97 = v96 | 2;
        v50 = v169;
        if ( v169[3] > 7u )
          v50 = (_QWORD *)v169[0];
        v51 = _o__wcsicmp(v50, L"UDP");
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v169);
        v175[0] = v51 != 0 ? 6 : 17;
        v176 = 2;
        Terminator = nullptr;
        v52 = (const WCHAR *)S;
        if ( v161 > 7 )
          v52 = S[0];
        v53 = RtlIpv4StringToAddressW(v52, v7, &Terminator, &Addr);
        if ( v53 != 0 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xBD,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
            (const char *)v53,
            v93);
        v180 = Property<unsigned long>::get((Property<unsigned long> *)v162);
        v179 = Property<unsigned long>::get((Property<unsigned long> *)v155);
        v177 = v7;
        while ( 1 )
        {
          while ( 1 )
          {
            v174[0] = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1312), v7);
            v94 = (_GUID *)v173;
            v54 = NsiSetAllParameters((unsigned int)v7, (unsigned int)v7, &NPI_MS_WINNAT_MODULEID, 8);
            AllParameters = v54;
            if ( v54 != 52 )
              break;
            LODWORD(v94) = 84;
            if ( (unsigned int)NsiGetAllParameters((unsigned int)v7, &NPI_MS_WINNAT_MODULEID, 8, v173) != 0 )
            {
              AllParameters = 0x803B0013;
              goto LABEL_157;
            }
            HNS::Service::Resource::PolicyResource::GetNetwork(a1, &v130);
            memset_0(v185, 0, sizeof(v185));
            v181 = 0;
            v182 = 0;
            (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v130 + 176LL))(v130, Src);
            v56 = Src;
            if ( v167 > 7 )
              v56 = (void **)Src[0];
            v57 = -1;
            do
              ++v57;
            while ( *((_WORD *)v56 + v57) != 0 );
            v58 = 2 * v57 + 2;
            v59 = 80;
            if ( v58 < 0x50 )
              v59 = v58;
            v60 = Src;
            if ( v167 > 7 )
              v60 = (void **)Src[0];
            memcpy_0(v185, v60, v59);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
            if ( (unsigned int)NsiGetAllParameters((unsigned int)v7, &NPI_MS_WINNAT_MODULEID, 6, v185) != 0 )
              v61 = v7 + *(_DWORD *)(a1 + 1312);
            else
              v61 = DWORD1(v181);
            *(_DWORD *)(a1 + 1312) = v61;
            v62 = v131;
            if ( v131 != nullptr && _InterlockedExchangeAdd(v131 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v62)(v62);
              if ( _InterlockedExchangeAdd(v62 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 8LL))(v62);
            }
          }
          if ( v54 != 0 )
          {
            if ( v54 <= 0 )
            {
              v63 = true;
              goto LABEL_155;
            }
            AllParameters = (unsigned __int16)v54 | 0x80070000;
          }
          else
          {
            if ( v179 != 0 )
              goto LABEL_106;
            LODWORD(v94) = 84;
            AllParameters = NsiGetAllParameters((unsigned int)v7, &NPI_MS_WINNAT_MODULEID, 8, v173);
            if ( AllParameters == 0 )
            {
              v105 = v179;
              v149 = v156;
              HNSObject::Set<unsigned long>(
                v158,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155,
                &v105,
                v157,
                &v149);
LABEL_106:
              HNSObject::Get<std::wstring>(
                v172,
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v170,
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
              v96 = v97 | 4;
              v64 = (const unsigned __int16 *)v170;
              if ( v170[3] > (unsigned __int16 *)7 )
                v64 = v170[0];
              v65 = Property<unsigned long>::get((Property<unsigned long> *)v162);
              v66 = Property<unsigned long>::get((Property<unsigned long> *)v155);
              v150 = v168;
              HNS::Service::Resource::PolicyResource::LogNATPortMapping(v7, &v150, v174[0], v66, v65, v64, 0, false);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v170);
              if ( v109[1] == v110 )
              {
                std::vector<std::pair<unsigned short,unsigned short>>::_Emplace_reallocate<std::pair<unsigned short,unsigned short> &>(
                  (std::vector<struct std::pair<unsigned short, unsigned short>, class std::allocator<struct std::pair<unsigned short, unsigned short>>> *)v109,
                  v109[1],
                  (struct std::pair<unsigned short, unsigned short> *)v174);
              }
              else
              {
                *(_DWORD *)v109[1] = v174[0];
                v109[1] = (struct std::pair<unsigned short, unsigned short> *)((char *)v109[1] + 4);
              }
              goto LABEL_162;
            }
          }
          if ( AllParameters != 52 )
          {
            v63 = (int)AllParameters <= 0;
LABEL_155:
            if ( !v63 )
              AllParameters = (unsigned __int16)AllParameters | 0x80070000;
LABEL_157:
            v98 = Property<unsigned long>::get((Property<unsigned long> *)v155);
            EventWriteWin32Failure<unsigned int>(v81, AllParameters, &v98);
            v83 = wil::verify_hresult<long>((wil *)AllParameters, v82);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x11A,
              (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
              (const char *)v83,
              (int)v94);
          }
        }
      }
      catch ( ... )
      {
        v85 = wil::ResultFromCaughtException(v67);
        v86 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Property<std::wstring>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
        v87 = std::wstring::c_str(v86);
        v88 = Property<unsigned long>::get((Property<unsigned long> *)v162);
        v89 = Property<unsigned long>::get((Property<unsigned long> *)v155);
        v122 = v168;
        HNS::Service::Resource::PolicyResource::LogNATPortMapping(true, &v122, v174[0], v89, v88, v87, v85, false);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v183);
        v91 = wil::verify_hresult<long>((wil *)v85, v90);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x134,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
          (const char *)v91,
          v92);
      }
LABEL_162:
      if ( v102 != nullptr )
        HNSObject::Release(v102);
      v31 = v114 + 1;
      v32 = v100;
      v30 = nullptr;
    }
    v68 = *(__m128i *)(a1 + 952);
    v69 = *(_QWORD *)(a1 + 944);
    v115 = v69;
    if ( v69 != 0 )
      _InterlockedAdd((volatile signed __int32 *)(v69 + 16), v7);
    v70 = 18;
    v71 = L"AllocatedMappings";
    v72 = nullptr;
    while ( v70 != v7 )
    {
      v70 -= v7;
      v71 += 2;
      if ( *(_WORD *)v71 == 0 )
      {
        v72 = v71;
        break;
      }
    }
    if ( v72 == nullptr || (v73 = (v72 - L"AllocatedMappings") >> 1) == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        (const char *)2);
    v132.m128i_i64[0] = (__int64)L"AllocatedMappings";
    v132.m128i_i64[1] = v73;
    v151[0] = v68;
    v151[1] = v132;
    LoadListFromObject<unsigned long>(
      (std::vector<class Property<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class Property<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)(a1 + 1288),
      (__int64)v151);
    v154[64] = 0;
    wil::details::lambda_call_log<<lambda_d0f372d4047171560916dfcf2478526c> >::reset(v154);
    std::vector<std::pair<unsigned short,unsigned short>>::~vector<std::pair<unsigned short,unsigned short>>((std::vector<struct std::pair<unsigned short, unsigned short>, class std::allocator<struct std::pair<unsigned short, unsigned short>>> *)v109);
    if ( v123.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v123.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v74 = v123.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v123.m128i_i64[1])(v123.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v123.m128i_i64[1] + 8LL))(v123.m128i_i64[1]);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)S);
    if ( v120 != nullptr && _InterlockedDecrement(v120 + 2) == 0 )
    {
      v75 = v120;
      (**(void (__fastcall ***)(volatile signed __int32 *))v120)(v120);
      if ( _InterlockedDecrement(v75 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 8LL))(v120);
    }
  }
  else
  {
    v5 = *(volatile signed __int32 ***)(a1 + 1264);
    v6 = *(volatile signed __int32 ***)(a1 + 1272);
    LODWORD(v7) = 1;
    if ( v5 == v6 )
      goto LABEL_131;
    do
    {
      v8 = *v5;
      v101 = v8;
      v9 = v8 + 4;
      if ( v8 != nullptr )
      {
        _InterlockedAdd(v9, 1u);
        v8 = v101;
      }
      v111 = v8;
      if ( v8 != nullptr )
      {
        _InterlockedAdd(v9, 1u);
        v8 = v101;
      }
      v10 = 9;
      v11 = L"Protocol";
      v12 = nullptr;
      if ( aProtocol_0[0] != 0 )
      {
        while ( v10 != 1 )
        {
          --v10;
          if ( *++v11 == 0 )
            goto LABEL_10;
        }
      }
      else
      {
LABEL_10:
        v12 = v11;
      }
      if ( v12 == nullptr || (v13 = v12 - L"Protocol") == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          nullptr);
      v124.m128i_i64[0] = (__int64)L"Protocol";
      v124.m128i_i64[1] = v13;
      v153 = (__m128i)GUID_NULL;
      v136 = v124;
      Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
      v112 = v8;
      if ( v8 != nullptr )
      {
        _InterlockedAdd(v8 + 4, 1u);
        v8 = v101;
      }
      v14 = 13;
      v15 = L"InternalPort";
      v16 = nullptr;
      if ( aInternalport[0] != 0 )
      {
        while ( v14 != 1 )
        {
          --v14;
          if ( *++v15 == 0 )
            goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        v16 = v15;
      }
      if ( v16 == nullptr || (v17 = v16 - L"InternalPort") == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          nullptr);
      v125.m128i_i64[0] = (__int64)L"InternalPort";
      v125.m128i_i64[1] = v17;
      v137 = (__m128i)GUID_NULL;
      v138 = v125;
      Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
      v113 = v8;
      if ( v8 != nullptr )
      {
        _InterlockedAdd(v8 + 4, 1u);
        v8 = v101;
      }
      v19 = 13;
      v20 = L"ExternalPort";
      v21 = nullptr;
      if ( aExternalport[0] != 0 )
      {
        while ( v19 != 1 )
        {
          --v19;
          if ( *++v20 == 0 )
            goto LABEL_26;
        }
      }
      else
      {
LABEL_26:
        v21 = v20;
      }
      if ( v21 == nullptr || (v22 = v21 - L"ExternalPort") == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          v18);
      v126.m128i_i64[0] = (__int64)L"ExternalPort";
      v126.m128i_i64[1] = v22;
      v139 = (__m128i)GUID_NULL;
      v140 = v126;
      Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155);
      if ( (unsigned int)HNSObject::PropertyExists(
                           v165,
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162) != 0 )
      {
        v80 = wil::verify_hresult<long>((wil *)0x803B002DLL, v23);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x69,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
          (const char *)v80,
          (int)"The internal port must exist and cannot be zero.",
          (const char *)v95);
      }
      if ( (unsigned int)HNSObject::PropertyExists(
                           v158,
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155) != 0 )
      {
        v103 = 0;
        v141 = v156;
        HNSObject::Set<unsigned long>(
          v158,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155,
          &v103,
          v157,
          &v141);
      }
      if ( Property<unsigned long>::get((Property<unsigned long> *)v155) != 0 )
      {
        v25 = Property<unsigned long>::get((Property<unsigned long> *)v155);
        if ( v25 != Property<unsigned long>::get((Property<unsigned long> *)v162) )
        {
          v79 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0016LL, v26);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x77,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
            v79,
            v93);
        }
      }
      else
      {
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
        v156 = (_GUID)v163;
        v157 = v164;
        v24 = v158;
        v158 = v165;
        if ( v165 != nullptr )
        {
          _InterlockedAdd((volatile signed __int32 *)v165 + 4, 1u);
          v8 = v101;
        }
        if ( v24 != nullptr )
          HNSObject::Release(v24);
      }
      if ( v8 != nullptr )
        HNSObject::Release((HNSObject *)v8);
      ++v5;
    }
    while ( v5 != v6 );
  }
  v2 = v99;
LABEL_131:
  HNS::Service::Resource::PolicyResource::AllocateResource(a1, &v116);
  if ( v116 != nullptr )
    HNSObject::Release(v116);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATPolicyResource::AllocateResourceUnderLock", 0x142u);
  v76 = *(_QWORD *)(a1 + 944);
  *(_QWORD *)v2 = v76;
  if ( v76 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v76 + 16), v7);
  if ( v118 != nullptr && _InterlockedExchangeAdd(v118 + 2, 0xFFFFFFFF) == 1 )
  {
    v77 = v118;
    (**(void (__fastcall ***)(volatile signed __int32 *))v118)(v118);
    if ( _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 8LL))(v118);
    v2 = v99;
  }
  if ( v158 != nullptr )
    HNSObject::Release(v158);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155);
  if ( v165 != nullptr )
    HNSObject::Release(v165);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
  if ( v172 != nullptr )
    HNSObject::Release(v172);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
  return v2;
}

// ==================== 0x1801f38f0: HNS::Service::Resource::NATPolicyResource::DeallocateResource(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Resource::NATPolicyResource::DeallocateResource(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 2
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock((HNS::Service::Resource::NATPolicyResource *)this);
  }
  else
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATPolicyResource::DeallocateResource", 0x14Du);
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x1801f398c: HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock(HNSObject ***this)
{
  __int64 v2; // rcx
  const struct std::shared_ptr<HNS::Service::Network::BaseNetwork> *v3; // r8
  unsigned int v4; // esi
  HNSObject **v5; // r12
  HNSObject **v6; // rbx
  _GUID v7; // xmm6
  int v8; // eax
  int v9; // r14d
  unsigned int v10; // edi
  unsigned int v11; // eax
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rbx
  unsigned int v14; // [rsp+28h] [rbp-E0h]
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp-A8h]
  __int64 v19; // [rsp+68h] [rbp-A0h]
  _QWORD v20[3]; // [rsp+70h] [rbp-98h] BYREF
  _GUID v21; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v22[24]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v19 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock", 0x158u);
  HNS::Service::Resource::PolicyResource::GetNetwork(this, &v15);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 168LL))(v15) == 0 )
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock", 0x15Eu);
    v2 = v16;
    if ( v16 == 0 )
      return;
    goto LABEL_20;
  }
  HNS::Service::Resource::PolicyResource::GetEndpoint(this, &v17);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(v17 + 808),
    (_GUID *)&v20[1],
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v17 + 752));
  memset_0(v22, 0, 0x54u);
  HNS::Service::Resource::Details::InitializeMappingKey<_SLBNAT_STATIC_MAPPING_KEY>(
    (HNS::Service::Resource::Details *)v22,
    (struct _SLBNAT_STATIC_MAPPING_KEY *)&v15,
    v3);
  v4 = 0;
  v5 = *(this + 162);
  v6 = *(this + 161);
  if ( v6 != v5 )
  {
    v7 = *(_GUID *)&v20[1];
    do
    {
      if ( (unsigned int)HNSObject::PropertyExists(
                           v6[7],
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6) == 0 )
      {
        v22[20] = Property<unsigned long>::get((Property<unsigned long> *)v6);
        v8 = NsiSetAllParameters(1, 3, &NPI_MS_WINNAT_MODULEID, 8);
        v9 = v8;
        if ( v8 > 0 )
          v10 = (unsigned __int16)v8 | 0x80070000;
        else
          v10 = v8;
        v11 = Property<unsigned long>::get((Property<unsigned long> *)v6);
        v21 = v7;
        HNS::Service::Resource::PolicyResource::LogNATPortMapping(false, &v21, v11, 0, 0, nullptr, v10, false);
        if ( v9 == 1168 )
          v4 = 1168;
        else
          HNSObject::DeleteProperty(
            v6[7],
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
      }
      v6 += 8;
    }
    while ( v6 != v5 );
  }
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x192,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\natpolicyresource.cpp",
      (const char *)v4,
      v14);
  HNS::Service::Resource::PolicyResource::DeallocateResource((HNS::Service::Resource::PolicyResource *)this);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock", 0x196u);
  if ( v18 != nullptr && _InterlockedDecrement(v18 + 2) == 0 )
  {
    v12 = v18;
    (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
    if ( _InterlockedDecrement(v12 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
  v2 = v16;
  if ( v16 != 0 )
  {
LABEL_20:
    if ( _InterlockedDecrement((volatile signed __int32 *)(v2 + 8)) == 0 )
    {
      v13 = v16;
      (**(void (__fastcall ***)(__int64))v16)(v16);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v13 + 12)) == 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
}

// ==================== 0x1801f3c50: HNS::Service::Resource::NATPolicyResource::Load(void) ====================
void __fastcall HNS::Service::Resource::NATPolicyResource::Load(HNS::Service::Resource::NATPolicyResource *this)
{
  __int64 v1; // rax
  __m128i v3; // xmm0
  __int64 v4; // rdx
  const char *v5; // rcx
  const char *v6; // rax
  __m128i v7; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *((_QWORD *)this + 118);
  v3 = *(__m128i *)((char *)this + 952);
  if ( v1 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  v4 = 18;
  v5 = L"AllocatedMappings";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    v5 += 2;
    --v4;
    if ( *(_WORD *)v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || (v6 - L"AllocatedMappings") >> 1 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      L"AllocatedMappings");
  v7 = v3;
  LoadListFromObject<unsigned long>((HNS::Service::Resource::NATPolicyResource *)((char *)this + 1288), (__int64)&v7);
  *((_DWORD *)this + 328) = 1;
}

// ==================== 0x1801f3d20: HNS::Service::Resource::NATPolicyResource::Rehydrate(HNS::Service::Resource::PolicyResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::NATPolicyResource::Rehydrate(
        RTL_SRWLOCK *this,
        struct HNS::Service::Resource::PolicyResource::VariableSet *const a2)
{
  const struct std::shared_ptr<class HNS::Service::Core::NetworkAddressManager> *v4; // r14
  RTL_SRWLOCK *v5; // rbx
  HNSObject *v6; // [rsp+60h] [rbp+8h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::NATPolicyResource::Rehydrate", 0x19Fu);
  AcquireSRWLockExclusive(this + 5);
  v4 = (struct HNS::Service::Resource::PolicyResource::VariableSet *const)((char *)a2 + 8);
  std::shared_ptr<HNS::Service::Core::NetworkAddressManager>::operator=(
    (std::shared_ptr<class HNS::Service::Core::NetworkAddressManager> *)(this + 156),
    (struct HNS::Service::Resource::PolicyResource::VariableSet *const)((char *)a2 + 8));
  v5 = (RTL_SRWLOCK *)((char *)a2 + 24);
  if ( this + 158 != v5 )
    std::vector<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>::_Assign_counted_range<wil::com_ptr_t<HNSObject,wil::err_exception_policy> *>(
      (std::vector<class wil::com_ptr_t<HNSObject, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<HNSObject, struct wil::err_exception_policy>>> *)(this + 158),
      (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)v5->Ptr,
      ((char *)v5[1].Ptr - (char *)v5->Ptr) >> 3);
  HNS::Service::Resource::NATPolicyResource::DeallocateResourceUnderLock((HNSObject ***)this);
  std::shared_ptr<HNS::Service::Core::NetworkAddressManager>::operator=(
    (std::shared_ptr<class HNS::Service::Core::NetworkAddressManager> *)(this + 156),
    v4);
  if ( this + 158 != v5 )
    std::vector<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>::_Assign_counted_range<wil::com_ptr_t<HNSObject,wil::err_exception_policy> *>(
      (std::vector<class wil::com_ptr_t<HNSObject, struct wil::err_exception_policy>, class std::allocator<class wil::com_ptr_t<HNSObject, struct wil::err_exception_policy>>> *)(this + 158),
      (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)v5->Ptr,
      ((char *)v5[1].Ptr - (char *)v5->Ptr) >> 3);
  HNS::Service::Resource::NATPolicyResource::AllocateResourceUnderLock((__int64)this, (HNSObject *)&v6);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::NATPolicyResource::Rehydrate", 0x1AFu);
}

