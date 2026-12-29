// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_VFPNATResource.c
// Functions: 6

// ==================== 0x180194104: HNS::Service::Resource::VFPNATResource::~VFPNATResource(void) ====================
void __fastcall HNS::Service::Resource::VFPNATResource::~VFPNATResource(HNS::Service::Resource::VFPNATResource *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rdi
  HNSObject *v3; // rcx
  HNSObject *v4; // rcx
  HNSObject *v5; // rcx
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx
  HNSObject *v9; // rcx
  HNSObject *v10; // rcx
  HNSObject *v11; // rcx

  v1 = (HNS::Service::Resource::VFPNATResource *)((char *)this + 1776);
  v3 = *((HNSObject **)this + 229);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
  std::wstring::~wstring(v1);
  v4 = *((HNSObject **)this + 221);
  if ( v4 != nullptr )
    HNSObject::Release(v4);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1712));
  v5 = *((HNSObject **)this + 213);
  if ( v5 != nullptr )
    HNSObject::Release(v5);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1648));
  v6 = *((HNSObject **)this + 205);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1584));
  v7 = *((HNSObject **)this + 197);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1520));
  v8 = *((HNSObject **)this + 189);
  if ( v8 != nullptr )
    HNSObject::Release(v8);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1456));
  v9 = *((HNSObject **)this + 181);
  if ( v9 != nullptr )
    HNSObject::Release(v9);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1392));
  v10 = *((HNSObject **)this + 173);
  if ( v10 != nullptr )
    HNSObject::Release(v10);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1328));
  v11 = *((HNSObject **)this + 165);
  if ( v11 != nullptr )
    HNSObject::Release(v11);
  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource *)((char *)this + 1264));
  HNS::Service::Resource::PolicyResource::~PolicyResource(this);
}

// ==================== 0x1801f78bc: HNS::Service::Resource::VFPNATResource::VFPNATResource(HNS::Service::Resources::ResourceType,ulong,HNS::Service::Resource::VFPNATResource::VariableSet * const) ====================
// Hidden C++ exception states: #wind=10
HNS::Service::Resource::VFPNATResource *__fastcall HNS::Service::Resource::VFPNATResource::VFPNATResource(
        HNS::Service::Resource::VFPNATResource *this,
        ResourceType a2,
        unsigned int a3,
        HNS::Service::Resource::VFPNATResource::VariableSet *const a4)
{
  HNS::Service::Resource::VFPNATResource::VariableSet *v5; // rbx
  unsigned int v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  _GUID v9; // [rsp+40h] [rbp-10h] BYREF
  HNS::Service::Resource::VFPNATResource::VariableSet *v11; // [rsp+A8h] [rbp+58h] BYREF

  v11 = a4;
  v8 = -2;
  HNS::Service::Resource::PolicyResource::PolicyResource(this, a2, a3, a4);
  *(_QWORD *)this = &HNS::Service::Resource::VFPNATResource::`vftable'{for `HNS::Service::Interface::IStorable'};
  *((_QWORD *)this + 4) = &HNS::Service::Resource::VFPNATResource::`vftable'{for `HNS::Service::Interface::ILockable'};
  *((_QWORD *)this + 6) = &HNS::Service::Resource::VFPNATResource::`vftable'{for `HNS::Service::Interface::ITraceable'};
  *((_QWORD *)this + 7) = &HNS::Service::Resource::VFPNATResource::`vftable'{for `HNS::Service::Interface::IDiagnoseable'};
  *((_QWORD *)this + 32) = &HNS::Service::Resource::VFPNATResource::`vftable'{for `HNS::Service::Events::IEventHandleable'};
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1264));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1328));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1392));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1456));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1520));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1584));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1648));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1712));
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((HNS::Service::Resource::VFPNATResource *)((char *)this + 1776));
  HNS::Service::Resource::VFPNATResource::Load(this);
  v7 = *((unsigned __int16 *)v11 + 12);
  v9 = *((_GUID *)this + 85);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 173),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1328),
    &v7,
    *((_DWORD *)this + 344),
    &v9);
  v5 = v11;
  LODWORD(v11) = *((unsigned __int16 *)v11 + 13);
  v9 = *((_GUID *)this + 89);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 181),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1392),
    (const unsigned int *)&v11,
    *((_DWORD *)this + 360),
    &v9);
  v9 = *((_GUID *)this + 81);
  HNSObject::Set<std::wstring>(
    *((HNSObject **)this + 165),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1264),
    (HNS::Service::Resource::VFPNATResource::VariableSet *)((char *)v5 + 32),
    *((_DWORD *)this + 328),
    &v9);
  v9 = *((_GUID *)this + 93);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 189),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1456),
    (const unsigned int *)v5 + 7,
    *((_DWORD *)this + 376),
    &v9);
  LOBYTE(v11) = *((_BYTE *)v5 + 64);
  v9 = *((_GUID *)this + 109);
  HNSObject::Set<unsigned char>(
    *((HNSObject **)this + 221),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1712),
    (const unsigned __int8 *)&v11,
    *((_DWORD *)this + 440),
    &v9);
  LOBYTE(v11) = *((_BYTE *)v5 + 65);
  v9 = *((_GUID *)this + 113);
  HNSObject::Set<unsigned char>(
    *((HNSObject **)this + 229),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1776),
    (const unsigned __int8 *)&v11,
    *((_DWORD *)this + 456),
    &v9);
  LOBYTE(v11) = 0;
  v9 = *((_GUID *)this + 97);
  HNSObject::Set<unsigned char>(
    *((HNSObject **)this + 197),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1520),
    (const unsigned __int8 *)&v11,
    *((_DWORD *)this + 392),
    &v9);
  LOBYTE(v11) = 0;
  v9 = *((_GUID *)this + 101);
  HNSObject::Set<unsigned char>(
    *((HNSObject **)this + 205),
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1584),
    (const unsigned __int8 *)&v11,
    *((_DWORD *)this + 408),
    &v9);
  return this;
}

// ==================== 0x1801f7bb0: HNS::Service::Resource::VFPNATResource::AllocateResource(void) ====================
// Hidden C++ exception states: #wind=36
IpAddress *__fastcall HNS::Service::Resource::VFPNATResource::AllocateResource(__int64 a1, IpAddress *a2)
{
  bool v3; // zf
  char v4; // al
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r15
  __int64 *Layer; // rax
  RTL_SRWLOCK **Switch; // rax
  RTL_SRWLOCK *v9; // rsi
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  char v12; // al
  const struct IpAddress *v13; // r12
  int v14; // edx
  __int64 v15; // rcx
  IpAddress *v16; // rax
  __int64 v17; // rcx
  const struct IpAddress *v18; // rdx
  char v19; // si
  bool v20; // bl
  const unsigned __int16 *v21; // rcx
  char v22; // si
  const unsigned __int16 *v23; // rdx
  Property<unsigned long> *v24; // rbx
  HNSObject *v25; // rcx
  unsigned __int16 v26; // r13
  unsigned __int16 v27; // ax
  __int64 v28; // r13
  unsigned __int16 v29; // bx
  int v30; // edx
  __int64 v31; // rcx
  HNSObject *v32; // rcx
  unsigned __int16 v33; // r13
  unsigned __int16 v34; // ax
  __int64 v35; // r13
  unsigned __int16 v36; // bx
  int v37; // edx
  __int64 v38; // rax
  char v39; // si
  __int64 v40; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v41; // r8
  char v42; // si
  __int64 v43; // rax
  char v44; // si
  __int64 v45; // rbx
  HNSObject *v46; // rcx
  volatile signed __int32 *v47; // rbx
  volatile signed __int32 *v48; // rbx
  bool v49; // bl
  const unsigned __int16 *v50; // rcx
  const unsigned __int16 *v51; // rbx
  unsigned int v52; // esi
  unsigned int v53; // eax
  volatile signed __int32 *v54; // rbx
  volatile signed __int32 *v55; // rbx
  volatile signed __int32 *v56; // rbx
  volatile signed __int32 *v57; // rbx
  volatile signed __int32 *v58; // rbx
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  wil *v61; // rcx
  volatile signed __int32 *v62; // rbx
  volatile signed __int32 *v63; // rbx
  __int64 v64; // rax
  IpAddress *v65; // rsi
  volatile signed __int32 *v66; // rbx
  volatile signed __int32 *v67; // rbx
  const char *v69; // r9
  const char *v70; // r9
  unsigned int v71; // r14d
  const unsigned __int16 *v72; // rsi
  HNSObject *v73; // rbx
  unsigned int v74; // edi
  unsigned int v75; // eax
  int v76; // edx
  unsigned int v77; // eax
  int v78; // [rsp+20h] [rbp-4E8h]
  int v79; // [rsp+20h] [rbp-4E8h]
  int v80; // [rsp+20h] [rbp-4E8h]
  IpAddress *v81; // [rsp+28h] [rbp-4E0h]
  IpAddress *v82; // [rsp+30h] [rbp-4D8h]
  char v83; // [rsp+60h] [rbp-4A8h]
  char v84; // [rsp+60h] [rbp-4A8h]
  unsigned __int8 v85; // [rsp+68h] [rbp-4A0h] BYREF
  unsigned __int8 v86; // [rsp+69h] [rbp-49Fh] BYREF
  unsigned __int16 v87; // [rsp+6Ah] [rbp-49Eh] BYREF
  IpAddress *VFPPort; // [rsp+70h] [rbp-498h]
  _BYTE *v89; // [rsp+78h] [rbp-490h]
  __int64 v90; // [rsp+80h] [rbp-488h] BYREF
  volatile signed __int32 *v91; // [rsp+88h] [rbp-480h]
  RTL_SRWLOCK *v92; // [rsp+90h] [rbp-478h]
  volatile signed __int32 *v93; // [rsp+98h] [rbp-470h]
  unsigned int v94; // [rsp+A0h] [rbp-468h] BYREF
  HNSObject *v95; // [rsp+A8h] [rbp-460h] BYREF
  MUXSettings *v96; // [rsp+B0h] [rbp-458h] BYREF
  volatile signed __int32 *v97; // [rsp+B8h] [rbp-450h]
  int v98[2]; // [rsp+C0h] [rbp-448h] BYREF
  volatile signed __int32 *v99; // [rsp+C8h] [rbp-440h]
  __int64 v100; // [rsp+D0h] [rbp-438h] BYREF
  volatile signed __int32 *v101; // [rsp+D8h] [rbp-430h]
  __int64 v102; // [rsp+E0h] [rbp-428h] BYREF
  volatile signed __int32 *v103; // [rsp+E8h] [rbp-420h]
  __int64 v104; // [rsp+F0h] [rbp-418h] BYREF
  volatile signed __int32 *v105; // [rsp+F8h] [rbp-410h]
  __int64 v106; // [rsp+100h] [rbp-408h] BYREF
  volatile signed __int32 *v107; // [rsp+108h] [rbp-400h]
  IpAddress *v108; // [rsp+110h] [rbp-3F8h]
  _GUID v109; // [rsp+120h] [rbp-3E8h] BYREF
  __int64 v110[2]; // [rsp+130h] [rbp-3D8h] BYREF
  __int64 v111; // [rsp+140h] [rbp-3C8h]
  __m128i v112; // [rsp+150h] [rbp-3B8h] BYREF
  _GUID v113; // [rsp+160h] [rbp-3A8h] BYREF
  __m128i v114; // [rsp+170h] [rbp-398h] BYREF
  __int64 v115; // [rsp+180h] [rbp-388h] BYREF
  volatile signed __int32 *v116; // [rsp+188h] [rbp-380h]
  char v117[8]; // [rsp+190h] [rbp-378h] BYREF
  volatile signed __int32 *v118; // [rsp+198h] [rbp-370h]
  __int64 v119; // [rsp+1A0h] [rbp-368h]
  __int64 v121; // [rsp+1B0h] [rbp-358h] BYREF
  volatile signed __int32 *v122; // [rsp+1B8h] [rbp-350h]
  char v123[8]; // [rsp+1C0h] [rbp-348h] BYREF
  volatile signed __int32 *v124; // [rsp+1C8h] [rbp-340h]
  _GUID v125; // [rsp+1D0h] [rbp-338h] BYREF
  _BYTE v126[16]; // [rsp+1E0h] [rbp-328h] BYREF
  _GUID v127; // [rsp+1F0h] [rbp-318h] BYREF
  _GUID v128; // [rsp+200h] [rbp-308h] BYREF
  _BYTE v129[16]; // [rsp+210h] [rbp-2F8h] BYREF
  _GUID v130; // [rsp+220h] [rbp-2E8h] BYREF
  _GUID v131; // [rsp+230h] [rbp-2D8h] BYREF
  _GUID v132; // [rsp+240h] [rbp-2C8h] BYREF
  __int64 v133[2]; // [rsp+250h] [rbp-2B8h] BYREF
  _GUID v134; // [rsp+260h] [rbp-2A8h] BYREF
  _BYTE v135[16]; // [rsp+270h] [rbp-298h] BYREF
  _GUID v136; // [rsp+280h] [rbp-288h] BYREF
  _GUID v137; // [rsp+290h] [rbp-278h] BYREF
  _BYTE v138[16]; // [rsp+2A0h] [rbp-268h] BYREF
  _GUID v139; // [rsp+2B0h] [rbp-258h] BYREF
  _GUID v140; // [rsp+2C0h] [rbp-248h] BYREF
  _GUID v141; // [rsp+2D0h] [rbp-238h] BYREF
  __int64 v142[2]; // [rsp+2E0h] [rbp-228h] BYREF
  _GUID v143; // [rsp+2F0h] [rbp-218h] BYREF
  char v144[8]; // [rsp+300h] [rbp-208h] BYREF
  volatile signed __int32 *v145; // [rsp+308h] [rbp-200h]
  char v146[8]; // [rsp+310h] [rbp-1F8h] BYREF
  volatile signed __int32 *v147; // [rsp+318h] [rbp-1F0h]
  _GUID v148; // [rsp+320h] [rbp-1E8h] BYREF
  __m128i v149; // [rsp+330h] [rbp-1D8h]
  __int64 v150; // [rsp+340h] [rbp-1C8h] BYREF
  unsigned __int16 *v151[2]; // [rsp+348h] [rbp-1C0h] BYREF
  __m128i v152; // [rsp+358h] [rbp-1B0h]
  void **v153; // [rsp+368h] [rbp-1A0h] BYREF
  int v154; // [rsp+370h] [rbp-198h]
  _OWORD v155[2]; // [rsp+390h] [rbp-178h] BYREF
  _OWORD v156[2]; // [rsp+3B0h] [rbp-158h] BYREF
  unsigned __int16 *v157[4]; // [rsp+3D0h] [rbp-138h] BYREF
  unsigned __int16 *v158[4]; // [rsp+3F0h] [rbp-118h] BYREF
  unsigned __int16 *v159[4]; // [rsp+410h] [rbp-F8h] BYREF
  void **v160; // [rsp+430h] [rbp-D8h] BYREF
  int v161; // [rsp+438h] [rbp-D0h]
  _GUID v162; // [rsp+458h] [rbp-B0h] BYREF
  void **v163; // [rsp+468h] [rbp-A0h] BYREF
  int v164; // [rsp+470h] [rbp-98h]
  _BYTE v165[16]; // [rsp+490h] [rbp-78h] BYREF
  __int64 v166; // [rsp+4A0h] [rbp-68h]
  _BYTE v167[16]; // [rsp+4B0h] [rbp-58h] BYREF
  __int64 v168; // [rsp+4C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v119 = -2;
  v108 = a2;
  v95 = (HNSObject *)a1;
  VFPPort = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::VFPNATResource::AllocateResource", 0x40u);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(a1 + 496)) == 0
    || (v3 = (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(a1 + 496)) == 7, v4 = 1, v3) )
  {
    v4 = 0;
  }
  if ( v4 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpnatresource.cpp",
      (const char *)0x80070057LL,
      v79);
  v94 = 2;
  v109 = *(_GUID *)(a1 + 528);
  HNSObject::Set<unsigned long>(
    *(HNSObject **)(a1 + 552),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 496),
    &v94,
    *(_DWORD *)(a1 + 544),
    &v109);
  v160 = &IpAddress::`vftable';
  v161 = 0;
  v153 = &IpAddress::`vftable';
  v154 = 0;
  v149 = 0;
  HNS::Service::Resource::PolicyResource::GetNetwork(a1, &v90);
  HNS::Service::Resource::PolicyResource::GetEndpoint(a1, &v102);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(v102 + 808),
    &v113,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v102 + 752));
  *(_OWORD *)v151 = 0;
  v152 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151,
    L"BOTH_TCP_UDP",
    0xCu);
  if ( Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1456)) == 17 )
  {
    v5 = L"UDP";
  }
  else
  {
    if ( Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1456)) != 6 )
      goto LABEL_135;
    v5 = L"TCP";
  }
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151,
    v5);
LABEL_135:
  try
  {
    HNS::Service::Resource::ResourceManager::Instance(v117);
    v6 = v90;
    Layer = (__int64 *)HNS::Service::Network::BaseNetwork::GetLayer(v90, v123);
    Switch = (RTL_SRWLOCK **)HNS::Service::Network::LayeredResource::GetSwitch(*Layer, &v121);
    v9 = *Switch;
    v92 = *Switch;
    v93 = (volatile signed __int32 *)Switch[1];
    *Switch = nullptr;
    Switch[1] = nullptr;
    v10 = v122;
    if ( v122 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v122 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v9 = v92;
      v6 = v90;
    }
    v11 = v124;
    if ( v124 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v124 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      v9 = v92;
      v6 = v90;
    }
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v6 + 808),
      &v162,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 752));
    HNS::Service::Resource::SDNSwitchResource::GetRdid(v9, &v112, (__int64)&v162);
    HNS::Service::Network::Endpoint::GetPortResource(v102, &v106);
    HNS::Service::Resource::PortResource::GetPortSettings(v106, &v104);
    HNS::Service::Resource::SwitchResource::GetHostPort((__int64)v9, &v100);
    HNS::Service::Resource::PortResource::GetPortSettings(v100, &v115);
    PortSettings::GetMUXSettings(v115, &v96);
    PortSettings::GetVFPInBoundNATSettings(v104, v98);
    if ( v96 == nullptr || (v12 = 0, *(_QWORD *)v98 == 0) )
      v12 = 1;
    LOBYTE(v80) = v12;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpnatresource.cpp",
      (const char *)0x803B000DLL,
      v80,
      (bool)"Required vfp setting objects are not found.",
      (const char *)v82);
    v13 = (const struct IpAddress *)&v9[246];
    if ( Property<unsigned char>::get((Property<unsigned char> *)(a1 + 1776)) == 0 )
      v13 = (const struct IpAddress *)&v9[241];
    if ( Property<unsigned char>::get((Property<unsigned char> *)(a1 + 1776)) != 0 )
    {
      v15 = *(_QWORD *)(v104 + 104);
      if ( v15 == 0 )
      {
        v69 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v14);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
          v69,
          (int)"Vfp port is missing in vnet settings.",
          (const char *)v81);
      }
      v16 = (IpAddress *)(v15 + 112);
    }
    else
    {
      v17 = *(_QWORD *)(v104 + 104);
      if ( v17 == 0 )
      {
        v70 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v14);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
          v70,
          (int)"Vfp port is missing in vnet settings.",
          (const char *)v81);
      }
      v16 = (IpAddress *)(v17 + 72);
    }
    VFPPort = v16;
    v18 = v16;
    if ( *(_DWORD *)(v6 + 1016) == 8 )
      v18 = v13;
    IpAddress::operator=((IpAddress *)&v160, v18);
    HNSObject::Get<std::wstring>(
      *(HNSObject **)(a1 + 1320),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v165,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1264));
    v19 = 32;
    v20 = v166 == 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v165);
    if ( v20 )
    {
      IpAddress::operator=((IpAddress *)&v153, v13);
    }
    else
    {
      HNSObject::Get<std::wstring>(
        *(HNSObject **)(a1 + 1320),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v157,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1264));
      v19 = 96;
      v21 = (const unsigned __int16 *)v157;
      if ( v157[3] > (unsigned __int16 *)7 )
        v21 = v157[0];
      IpAddress::Parse(v21, (IpAddress *)&v153);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v157);
    }
    LODWORD(v150) = 0;
    WORD2(v150) = 0;
    HNSObject::Get<std::wstring>(
      *(HNSObject **)(v100 + 1304),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v158,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v100 + 1248));
    v22 = v19 | 0x80;
    v23 = (const unsigned __int16 *)v158;
    if ( v158[3] > (unsigned __int16 *)7 )
      v23 = v158[0];
    MacAddress::Parse((MacAddress *)&v150, v23);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v158);
    *(__m128i *)v110 = 0;
    v111 = 0;
    v87 = 0;
    std::vector<IpEndpoint>::_Emplace_reallocate<IpAddress &,unsigned short>(
      (std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)v110,
      nullptr,
      VFPPort,
      &v87);
    v24 = (Property<unsigned long> *)(a1 + 1456);
    if ( Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1456)) == 0
      || Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1456)) == 6 )
    {
      v85 = 1;
      v25 = *(HNSObject **)(a1 + 1576);
      v125 = *(_GUID *)(a1 + 1552);
      HNSObject::Set<unsigned char>(
        v25,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1520),
        &v85,
        *(_DWORD *)(a1 + 1568),
        &v125);
      v83 = *(_DWORD *)(v6 + 1016) == 8;
      HNSObject::Get<_GUID>(
        *(HNSObject **)(a1 + 1024),
        &v127,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 968));
      v89 = v126;
      VFPPort = (IpAddress *)HNS::Service::Resource::PortResource::GetVFPPort(v106, v126);
      v26 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
      v27 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1328));
      v128 = v127;
      VFPInBoundNATSettings::CreateInboundPortRules(
        v98[0],
        v27,
        v26,
        6,
        (__int64)&v150,
        (IpAddress *)&v160,
        (IpAddress *)&v153,
        (__int64)VFPPort,
        &v128,
        v83,
        0);
      HNSObject::Get<_GUID>(
        *(HNSObject **)(a1 + 1024),
        &v130,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 968));
      HNSObject::Get<_GUID>(
        *(HNSObject **)(v6 + 808),
        &v131,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 752));
      v89 = v129;
      v28 = HNS::Service::Resource::PortResource::GetVFPPort(v100, v129);
      v29 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
      v30 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
      v132 = v130;
      *(_GUID *)v133 = v131;
      MUXSettings::CreatePortRules(
        (int)v96,
        v30,
        v29,
        6,
        (IpAddress *)&v153,
        v28,
        (__int64)v110,
        (__int64)v133,
        &v132,
        0);
      v24 = (Property<unsigned long> *)(a1 + 1456);
    }
    if ( Property<unsigned long>::get(v24) == 0 || Property<unsigned long>::get(v24) == 17 )
    {
      v86 = 1;
      v32 = *(HNSObject **)(a1 + 1640);
      v134 = *(_GUID *)(a1 + 1616);
      HNSObject::Set<unsigned char>(
        v32,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1584),
        &v86,
        *(_DWORD *)(a1 + 1632),
        &v134);
      v84 = *(_DWORD *)(v6 + 1016) == 8;
      HNSObject::Get<_GUID>(
        *(HNSObject **)(a1 + 1024),
        &v136,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 968));
      v89 = v135;
      VFPPort = (IpAddress *)HNS::Service::Resource::PortResource::GetVFPPort(v106, v135);
      v33 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
      v34 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1328));
      v137 = v136;
      VFPInBoundNATSettings::CreateInboundPortRules(
        v98[0],
        v34,
        v33,
        17,
        (__int64)&v150,
        (IpAddress *)&v160,
        (IpAddress *)&v153,
        (__int64)VFPPort,
        &v137,
        v84,
        0);
      HNSObject::Get<_GUID>(
        *(HNSObject **)(a1 + 1024),
        &v139,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 968));
      HNSObject::Get<_GUID>(
        *(HNSObject **)(v6 + 808),
        &v140,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 752));
      v89 = v138;
      v35 = HNS::Service::Resource::PortResource::GetVFPPort(v100, v138);
      v36 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
      v37 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
      v141 = v139;
      *(_GUID *)v142 = v140;
      MUXSettings::CreatePortRules(
        (int)v96,
        v37,
        v36,
        17,
        (IpAddress *)&v153,
        v35,
        (__int64)v110,
        (__int64)v142,
        &v141,
        0);
    }
    if ( v112.m128i_i64[1] != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v112.m128i_i64[1] + 8));
      v6 = v90;
    }
    v114 = v112;
    HNS::Service::Resource::SDNSwitchResource::ApplyPortSettings(v31, &v114);
    if ( Property<unsigned char>::get((Property<unsigned char> *)(a1 + 1712)) != 0 )
    {
      v163 = &IpAddress::`vftable';
      v164 = 0;
      if ( Property<unsigned char>::get((Property<unsigned char> *)(a1 + 1776)) != 0 )
      {
        v38 = HNS::Service::Network::BaseNetwork::GetLayer(v6, v146);
        v39 = v22 | 1;
        v40 = *(_QWORD *)v38;
        if ( (unsigned int)HNSObject::PropertyExists(
                             *(HNSObject **)(*(_QWORD *)v38 + 1448LL),
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)v38 + 1392LL)) != 0 )
        {
          v156[0] = 0;
          v156[1] = _xmm;
          LOWORD(v156[0]) = 0;
        }
        else
        {
          HNSObject::Get<std::wstring>(
            *(HNSObject **)(v40 + 1448),
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v156,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v40 + 1392));
        }
        v41 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v156;
        v42 = v39 | 2;
      }
      else
      {
        v43 = HNS::Service::Network::BaseNetwork::GetLayer(v6, v144);
        v44 = v22 | 4;
        v45 = *(_QWORD *)v43;
        if ( (unsigned int)HNSObject::PropertyExists(
                             *(HNSObject **)(*(_QWORD *)v43 + 1384LL),
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)v43 + 1328LL)) != 0 )
        {
          v155[0] = 0;
          v155[1] = _xmm;
          LOWORD(v155[0]) = 0;
        }
        else
        {
          HNSObject::Get<std::wstring>(
            *(HNSObject **)(v45 + 1384),
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v45 + 1328));
        }
        v41 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155;
        v42 = v44 | 8;
      }
      v46 = *(HNSObject **)(a1 + 1704);
      v143 = *(_GUID *)(a1 + 1680);
      HNSObject::Set<std::wstring>(
        v46,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1648),
        v41,
        *(_DWORD *)(a1 + 1696),
        &v143);
      if ( (v42 & 8) != 0 )
      {
        v42 &= ~8u;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155);
      }
      if ( (v42 & 4) != 0 )
      {
        v42 &= ~4u;
        v47 = v145;
        if ( v145 != nullptr && _InterlockedExchangeAdd(v145 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v47)(v47);
          if ( _InterlockedExchangeAdd(v47 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 8LL))(v47);
        }
      }
      if ( (v42 & 2) != 0 )
      {
        v42 &= ~2u;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v156);
      }
      if ( (v42 & 1) != 0 )
      {
        v48 = v147;
        if ( v147 != nullptr && _InterlockedExchangeAdd(v147 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
          if ( _InterlockedExchangeAdd(v48 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8LL))(v48);
        }
      }
      HNSObject::Get<std::wstring>(
        *(HNSObject **)(a1 + 1704),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v167,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1648));
      v49 = v168 == 0;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v167);
      if ( v49 )
      {
        HNSObject::DeleteProperty(
          *(HNSObject **)(a1 + 1704),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1648));
      }
      else
      {
        HNSObject::Get<std::wstring>(
          *(HNSObject **)(a1 + 1704),
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v159,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1648));
        v50 = (const unsigned __int16 *)v159;
        if ( v159[3] > (unsigned __int16 *)7 )
          v50 = v159[0];
        IpAddress::Parse(v50, (IpAddress *)&v163);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v159);
        MUXSettings::AddVIPRoute(
          v96,
          (const _NET_LUID_LH *)(v100 + 3136),
          (const IpAddress *)&v153,
          (const IpAddress *)&v163);
      }
    }
    v51 = (const unsigned __int16 *)v151;
    if ( v152.m128i_i64[1] > 7uLL )
      v51 = v151[0];
    v52 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1328));
    v53 = Property<unsigned long>::get((Property<unsigned long> *)(a1 + 1392));
    v148 = v113;
    HNS::Service::Resource::PolicyResource::LogNATPortMapping(true, &v148, 0, v53, v52, v51, 0, true);
    std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)v110);
    if ( v99 != nullptr && _InterlockedExchangeAdd(v99 + 2, 0xFFFFFFFF) == 1 )
    {
      v54 = v99;
      (**(void (__fastcall ***)(volatile signed __int32 *))v99)(v99);
      if ( _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 8LL))(v99);
    }
    if ( v97 != nullptr && _InterlockedExchangeAdd(v97 + 2, 0xFFFFFFFF) == 1 )
    {
      v55 = v97;
      (**(void (__fastcall ***)(volatile signed __int32 *))v97)(v97);
      if ( _InterlockedExchangeAdd(v55 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 8LL))(v97);
    }
    v56 = v116;
    if ( v116 != nullptr && _InterlockedExchangeAdd(v116 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v56)(v56);
      if ( _InterlockedExchangeAdd(v56 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 8LL))(v56);
    }
    v57 = v101;
    if ( v101 != nullptr && _InterlockedExchangeAdd(v101 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v57)(v57);
      if ( _InterlockedExchangeAdd(v57 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 8LL))(v57);
    }
    v58 = v105;
    if ( v105 != nullptr && _InterlockedExchangeAdd(v105 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v58)(v58);
      if ( _InterlockedExchangeAdd(v58 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 8LL))(v58);
    }
    v59 = v107;
    if ( v107 != nullptr && _InterlockedExchangeAdd(v107 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v59)(v59);
      if ( _InterlockedExchangeAdd(v59 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 8LL))(v59);
    }
    v60 = (volatile signed __int32 *)v112.m128i_i64[1];
    if ( v112.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v112.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v60)(v60);
      if ( _InterlockedExchangeAdd(v60 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 8LL))(v60);
    }
    v61 = (wil *)v93;
    if ( v93 != nullptr && _InterlockedExchangeAdd(v93 + 2, 0xFFFFFFFF) == 1 )
    {
      v62 = v93;
      (**(void (__fastcall ***)(volatile signed __int32 *))v93)(v93);
      if ( _InterlockedExchangeAdd(v62 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 8LL))(v93);
    }
    v63 = v118;
    if ( v118 != nullptr && _InterlockedExchangeAdd(v118 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v63)(v63);
      if ( _InterlockedExchangeAdd(v63 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 8LL))(v63);
    }
  }
  catch ( ... )
  {
    v71 = wil::ResultFromCaughtException(v61);
    v72 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151);
    v73 = v95;
    v74 = Property<unsigned long>::get((HNSObject *)((char *)v95 + 1328));
    v75 = Property<unsigned long>::get((HNSObject *)((char *)v73 + 1392));
    v109 = v113;
    HNS::Service::Resource::PolicyResource::LogNATPortMapping(false, &v109, 0, v75, v74, v72, v71, true);
    v77 = wil::verify_hresult<long>((wil *)v71, v76);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xEC,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpnatresource.cpp",
      (const char *)v77,
      v78);
  }
  HNS::Service::Resource::PolicyResource::AllocateResource(a1, &v95);
  if ( v95 != nullptr )
    HNSObject::Release(v95);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPNATResource::AllocateResource", 0xF1u);
  v64 = *(_QWORD *)(a1 + 944);
  v65 = v108;
  *(_QWORD *)v108 = v64;
  if ( v64 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v64 + 16));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151);
  if ( v103 != nullptr && _InterlockedExchangeAdd(v103 + 2, 0xFFFFFFFF) == 1 )
  {
    v66 = v103;
    (**(void (__fastcall ***)(volatile signed __int32 *))v103)(v103);
    if ( _InterlockedExchangeAdd(v66 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 8LL))(v103);
  }
  if ( v91 != nullptr && _InterlockedExchangeAdd(v91 + 2, 0xFFFFFFFF) == 1 )
  {
    v67 = v91;
    (**(void (__fastcall ***)(volatile signed __int32 *))v91)(v91);
    if ( _InterlockedExchangeAdd(v67 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 8LL))(v91);
  }
  if ( a1 != -40 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 40));
  return v65;
}

// ==================== 0x1801f8db0: HNS::Service::Resource::VFPNATResource::DeallocateResource(void) ====================
// Hidden C++ exception states: #wind=34
void __fastcall HNS::Service::Resource::VFPNATResource::DeallocateResource(
        HNS::Service::Resource::VFPNATResource *this)
{
  HNS::Service::Resource::VFPNATResource *v1; // r14
  __int64 *Layer; // rax
  __int64 *Switch; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  const unsigned __int16 *v6; // rdx
  __int64 *v7; // rax
  RTL_SRWLOCK **v8; // rax
  RTL_SRWLOCK *v9; // r15
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  const struct IpAddress *v12; // r12
  int v13; // edx
  __int64 v14; // rcx
  IpAddress *v15; // r13
  __int64 v16; // rcx
  bool v17; // bl
  const unsigned __int16 *v18; // rcx
  const unsigned __int16 *v19; // rdx
  Property<unsigned long> *v20; // rbx
  __int64 v21; // r13
  Property<unsigned long> *v22; // r12
  unsigned __int16 v23; // r15
  int v24; // edx
  MUXSettings *v25; // r15
  unsigned __int16 v26; // bx
  unsigned __int16 v27; // ax
  __int64 v28; // rcx
  Property<unsigned long> *v29; // r12
  int v30; // edx
  __int64 v31; // r13
  unsigned __int16 v32; // bx
  unsigned __int16 v33; // ax
  const unsigned __int16 *v34; // rcx
  const unsigned __int16 *v35; // rbx
  unsigned int v36; // r15d
  unsigned int v37; // eax
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  volatile signed __int32 *v42; // rbx
  volatile signed __int32 *v43; // rbx
  volatile signed __int32 *v44; // rbx
  volatile signed __int32 *v45; // rbx
  wil *v46; // rcx
  volatile signed __int32 *v47; // rbx
  volatile signed __int32 *v48; // rbx
  volatile signed __int32 *v49; // rbx
  volatile signed __int32 *v50; // rbx
  volatile signed __int32 *v51; // rbx
  const char *v52; // r9
  const char *v53; // r9
  int v54; // r14d
  const unsigned __int16 *v55; // rsi
  HNS::Service::Resource::VFPNATResource *v56; // rbx
  unsigned int v57; // edi
  unsigned int v58; // eax
  int v59; // edx
  unsigned int v60; // eax
  int v61; // [rsp+20h] [rbp-3E8h]
  int v62; // [rsp+20h] [rbp-3E8h]
  unsigned __int16 *v63; // [rsp+28h] [rbp-3E0h]
  int v64; // [rsp+30h] [rbp-3D8h]
  unsigned __int16 v65; // [rsp+50h] [rbp-3B8h] BYREF
  __int64 VFPPort; // [rsp+58h] [rbp-3B0h]
  RTL_SRWLOCK *v67; // [rsp+60h] [rbp-3A8h]
  volatile signed __int32 *v68; // [rsp+68h] [rbp-3A0h]
  __int64 v69; // [rsp+70h] [rbp-398h]
  MUXSettings *v70; // [rsp+78h] [rbp-390h] BYREF
  volatile signed __int32 *v71; // [rsp+80h] [rbp-388h]
  __int64 v72; // [rsp+88h] [rbp-380h] BYREF
  volatile signed __int32 *v73; // [rsp+90h] [rbp-378h]
  HNS::Service::Resource::VFPNATResource *v74; // [rsp+98h] [rbp-370h]
  int v75[2]; // [rsp+A0h] [rbp-368h] BYREF
  volatile signed __int32 *v76; // [rsp+A8h] [rbp-360h]
  _BYTE *v77; // [rsp+B0h] [rbp-358h]
  __int64 v78; // [rsp+B8h] [rbp-350h] BYREF
  volatile signed __int32 *v79; // [rsp+C0h] [rbp-348h]
  __int64 v80; // [rsp+C8h] [rbp-340h] BYREF
  volatile signed __int32 *v81; // [rsp+D0h] [rbp-338h]
  __int64 v82; // [rsp+D8h] [rbp-330h] BYREF
  volatile signed __int32 *v83; // [rsp+E0h] [rbp-328h]
  __int64 v84; // [rsp+E8h] [rbp-320h]
  volatile signed __int32 *v85; // [rsp+F0h] [rbp-318h]
  __int64 v86; // [rsp+F8h] [rbp-310h] BYREF
  volatile signed __int32 *v87; // [rsp+100h] [rbp-308h]
  PSRWLOCK SRWLock; // [rsp+108h] [rbp-300h]
  __m128i v89; // [rsp+110h] [rbp-2F8h] BYREF
  __int64 v90; // [rsp+120h] [rbp-2E8h] BYREF
  volatile signed __int32 *v91; // [rsp+128h] [rbp-2E0h]
  __int64 v92; // [rsp+130h] [rbp-2D8h] BYREF
  volatile signed __int32 *v93; // [rsp+138h] [rbp-2D0h]
  _GUID v94; // [rsp+140h] [rbp-2C8h] BYREF
  __m128i v95; // [rsp+150h] [rbp-2B8h] BYREF
  __m128i v96; // [rsp+160h] [rbp-2A8h] BYREF
  __int64 v97; // [rsp+170h] [rbp-298h]
  __int64 v99; // [rsp+180h] [rbp-288h]
  __int64 v100; // [rsp+188h] [rbp-280h] BYREF
  volatile signed __int32 *v101; // [rsp+190h] [rbp-278h]
  _BYTE v102[8]; // [rsp+198h] [rbp-270h] BYREF
  volatile signed __int32 *v103; // [rsp+1A0h] [rbp-268h]
  __int64 v104; // [rsp+1A8h] [rbp-260h] BYREF
  volatile signed __int32 *v105; // [rsp+1B0h] [rbp-258h]
  _BYTE v106[8]; // [rsp+1B8h] [rbp-250h] BYREF
  volatile signed __int32 *v107; // [rsp+1C0h] [rbp-248h]
  _BYTE v108[24]; // [rsp+1C8h] [rbp-240h] BYREF
  _GUID v109; // [rsp+1E0h] [rbp-228h] BYREF
  _GUID v110; // [rsp+1F0h] [rbp-218h] BYREF
  _BYTE v111[16]; // [rsp+200h] [rbp-208h] BYREF
  _GUID v112; // [rsp+210h] [rbp-1F8h] BYREF
  _GUID v113; // [rsp+220h] [rbp-1E8h] BYREF
  _BYTE v114[16]; // [rsp+230h] [rbp-1D8h] BYREF
  _GUID v115; // [rsp+240h] [rbp-1C8h] BYREF
  _GUID v116; // [rsp+250h] [rbp-1B8h] BYREF
  _BYTE v117[16]; // [rsp+260h] [rbp-1A8h] BYREF
  _GUID v118; // [rsp+270h] [rbp-198h] BYREF
  _GUID v119; // [rsp+280h] [rbp-188h] BYREF
  _GUID v120; // [rsp+290h] [rbp-178h] BYREF
  _BYTE v121[8]; // [rsp+2A0h] [rbp-168h] BYREF
  volatile signed __int32 *v122; // [rsp+2A8h] [rbp-160h]
  _GUID v123[2]; // [rsp+2B0h] [rbp-158h] BYREF
  int v124; // [rsp+2D0h] [rbp-138h] BYREF
  __int16 v125; // [rsp+2D4h] [rbp-134h]
  unsigned __int16 *v126[2]; // [rsp+2D8h] [rbp-130h] BYREF
  __m128i v127; // [rsp+2E8h] [rbp-120h]
  __int64 v128; // [rsp+2F8h] [rbp-110h] BYREF
  int v129; // [rsp+300h] [rbp-108h]
  unsigned __int16 *v130[4]; // [rsp+320h] [rbp-E8h] BYREF
  unsigned __int16 *v131[4]; // [rsp+340h] [rbp-C8h] BYREF
  unsigned __int16 *v132[4]; // [rsp+360h] [rbp-A8h] BYREF
  _GUID v133; // [rsp+380h] [rbp-88h] BYREF
  void **v134; // [rsp+390h] [rbp-78h] BYREF
  int v135; // [rsp+398h] [rbp-70h]
  _BYTE v136[16]; // [rsp+3B8h] [rbp-50h] BYREF
  __int64 v137; // [rsp+3C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+0h]

  v99 = -2;
  v1 = this;
  v74 = this;
  HNSTraceProvider::TraceEnter("HNS::Service::Resource::VFPNATResource::DeallocateResource", 0xFAu);
  SRWLock = (PSRWLOCK)((char *)v1 + 40);
  AcquireSRWLockExclusive((PSRWLOCK)v1 + 5);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 496)) != 2
    && (unsigned __int8)Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 496)) != 3 )
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPNATResource::DeallocateResource", 0x101u);
    if ( v1 != (HNS::Service::Resource::VFPNATResource *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)v1 + 5);
    return;
  }
  HNS::Service::Resource::PolicyResource::GetNetwork(v1, &v86);
  Layer = (__int64 *)HNS::Service::Network::BaseNetwork::GetLayer(v86, v102);
  Switch = HNS::Service::Network::LayeredResource::GetSwitch(*Layer, &v100);
  v84 = *Switch;
  v85 = (volatile signed __int32 *)Switch[1];
  *Switch = 0;
  Switch[1] = 0;
  v4 = v101;
  if ( v101 != nullptr && _InterlockedExchangeAdd(v101 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = v103;
  if ( v103 != nullptr && _InterlockedExchangeAdd(v103 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  HNS::Service::Resource::PolicyResource::GetEndpoint(v1, &v78);
  HNSObject::Get<_GUID>(
    *(HNSObject **)(v78 + 808),
    &v94,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v78 + 752));
  *(_OWORD *)v126 = 0;
  v127 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v126,
    L"BOTH_TCP_UDP",
    0xCu);
  if ( Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1456)) == 17 )
  {
    v6 = L"UDP";
LABEL_17:
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v126,
      v6);
    goto LABEL_140;
  }
  if ( Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1456)) == 6 )
  {
    v6 = L"TCP";
    goto LABEL_17;
  }
LABEL_140:
  try
  {
    HNS::Service::Resource::PolicyResource::GetNetwork(v1, &v90);
    v128 = (__int64)&IpAddress::`vftable';
    v129 = 0;
    v7 = (__int64 *)HNS::Service::Network::BaseNetwork::GetLayer(v90, v106);
    v8 = (RTL_SRWLOCK **)HNS::Service::Network::LayeredResource::GetSwitch(*v7, &v104);
    v9 = *v8;
    v67 = *v8;
    v68 = (volatile signed __int32 *)v8[1];
    *v8 = nullptr;
    v8[1] = nullptr;
    v10 = v105;
    if ( v105 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v105 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v9 = v67;
    }
    v11 = v107;
    if ( v107 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v107 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      v9 = v67;
    }
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v90 + 808),
      &v133,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v90 + 752));
    HNS::Service::Resource::SDNSwitchResource::GetRdid(v9, &v89, (__int64)&v133);
    v123[1] = 0;
    HNS::Service::Resource::ResourceManager::Instance(v121);
    HNS::Service::Network::Endpoint::GetPortResource(v78, &v82);
    HNS::Service::Resource::PortResource::GetPortSettings(v82, &v80);
    HNS::Service::Resource::SwitchResource::GetHostPort((__int64)v9, &v72);
    HNS::Service::Resource::PortResource::GetPortSettings(v72, &v92);
    PortSettings::GetMUXSettings(v92, &v70);
    PortSettings::GetVFPInBoundNATSettings(v80, v75);
    v12 = (const struct IpAddress *)&v9[246];
    if ( Property<unsigned char>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1776)) == 0 )
      v12 = (const struct IpAddress *)&v9[241];
    if ( Property<unsigned char>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1776)) != 0 )
    {
      v14 = *(_QWORD *)(v80 + 104);
      if ( v14 == 0 )
      {
        v52 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v13);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
          v52,
          (int)"Vfp port is missing in vnet settings.",
          (const char *)v63);
      }
      v15 = (IpAddress *)(v14 + 112);
    }
    else
    {
      v16 = *(_QWORD *)(v80 + 104);
      if ( v16 == 0 )
      {
        v53 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0007LL, v13);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\vfp\\inc\\VnetSettings.h",
          v53,
          (int)"Vfp port is missing in vnet settings.",
          (const char *)v63);
      }
      v15 = (IpAddress *)(v16 + 72);
    }
    HNSObject::Get<std::wstring>(
      *((HNSObject **)v1 + 165),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v136,
      (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1264));
    v17 = v137 == 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v136);
    if ( v17 )
    {
      IpAddress::operator=((IpAddress *)&v128, v12);
    }
    else
    {
      HNSObject::Get<std::wstring>(
        *((HNSObject **)v1 + 165),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v130,
        (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1264));
      v18 = (const unsigned __int16 *)v130;
      if ( v130[3] > (unsigned __int16 *)7 )
        v18 = v130[0];
      IpAddress::Parse(v18, (IpAddress *)&v128);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v130);
    }
    v124 = 0;
    v125 = 0;
    HNSObject::Get<std::wstring>(
      *(HNSObject **)(v72 + 1304),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v131,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v72 + 1248));
    v19 = (const unsigned __int16 *)v131;
    if ( v131[3] > (unsigned __int16 *)7 )
      v19 = v131[0];
    MacAddress::Parse((MacAddress *)&v124, v19);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v131);
    v96 = 0;
    v97 = 0;
    v65 = 0;
    std::vector<IpEndpoint>::_Emplace_reallocate<IpAddress &,unsigned short>(
      (std::vector<struct IpEndpoint, class std::allocator<struct IpEndpoint>> *)&v96,
      nullptr,
      v15,
      &v65);
    v20 = (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1456);
    if ( (Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1456)) == 0
       || Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1456)) == 6)
      && Property<unsigned char>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1520)) != 0 )
    {
      v21 = *(_QWORD *)v75;
      if ( *(_QWORD *)v75 != 0 )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)v1 + 128),
          &v109,
          (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 968));
        v69 = (__int64)v108;
        VFPPort = HNS::Service::Resource::PortResource::GetVFPPort(v82, v108);
        v22 = (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392);
        v23 = Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392));
        Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1328));
        v110 = v109;
        VFPInBoundNATSettings::CleanupInboundPortRules(v21, v24, v23, 6, v62, (int)v63, (__int64)&v128, VFPPort, &v110);
      }
      else
      {
        v22 = (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392);
      }
      v25 = v70;
      if ( v70 != nullptr )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)v1 + 128),
          &v112,
          (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 968));
        v69 = (__int64)v111;
        VFPPort = HNS::Service::Resource::PortResource::GetVFPPort(v72, v111);
        v26 = Property<unsigned long>::get(v22);
        v27 = Property<unsigned long>::get(v22);
        v113 = v112;
        MUXSettings::CleanupPortRules((int)v25, v27, v26, 6, (__int64)&v128, VFPPort, v64, &v113, 0);
      }
      v20 = (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1456);
    }
    else
    {
      v25 = v70;
      v21 = *(_QWORD *)v75;
    }
    if ( (Property<unsigned long>::get(v20) == 0 || Property<unsigned long>::get(v20) == 17)
      && Property<unsigned char>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1584)) != 0 )
    {
      if ( v21 != 0 )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)v1 + 128),
          &v115,
          (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 968));
        v77 = v114;
        v69 = HNS::Service::Resource::PortResource::GetVFPPort(v82, v114);
        v29 = (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392);
        LODWORD(VFPPort) = Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392));
        Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1328));
        v116 = v115;
        VFPInBoundNATSettings::CleanupInboundPortRules(
          v21,
          v30,
          (unsigned __int16)VFPPort,
          17,
          v62,
          (int)v63,
          (__int64)&v128,
          v69,
          &v116);
      }
      else
      {
        v29 = (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392);
      }
      if ( v25 != nullptr )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)v1 + 128),
          &v118,
          (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 968));
        v77 = v117;
        v31 = HNS::Service::Resource::PortResource::GetVFPPort(v72, v117);
        v32 = Property<unsigned long>::get(v29);
        v33 = Property<unsigned long>::get(v29);
        v119 = v118;
        MUXSettings::CleanupPortRules((int)v25, v33, v32, 17, (__int64)&v128, v31, v64, &v119, 0);
      }
    }
    if ( v89.m128i_i64[1] != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v89.m128i_i64[1] + 8));
      v25 = v70;
    }
    v95 = v89;
    HNS::Service::Resource::SDNSwitchResource::ApplyPortSettings(v28, &v95);
    if ( Property<unsigned char>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1712)) != 0
      && v25 != nullptr )
    {
      v134 = &IpAddress::`vftable';
      v135 = 0;
      if ( (unsigned int)HNSObject::PropertyExists(
                           *((HNSObject **)v1 + 213),
                           (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1648)) == 0 )
      {
        HNSObject::Get<std::wstring>(
          *((HNSObject **)v1 + 213),
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v132,
          (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1648));
        v34 = (const unsigned __int16 *)v132;
        if ( v132[3] > (unsigned __int16 *)7 )
          v34 = v132[0];
        IpAddress::Parse(v34, (IpAddress *)&v134);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v132);
        MUXSettings::RemoveVIPRoute(
          v25,
          (const _NET_LUID_LH *)(v72 + 3136),
          (const IpAddress *)&v128,
          (const IpAddress *)&v134);
        HNSObject::DeleteProperty(
          *((HNSObject **)v1 + 213),
          (HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1648));
      }
    }
    v35 = (const unsigned __int16 *)v126;
    if ( v127.m128i_i64[1] > 7uLL )
      v35 = v126[0];
    v36 = Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1328));
    v37 = Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v1 + 1392));
    v120 = v94;
    HNS::Service::Resource::PolicyResource::LogNATPortMapping(false, &v120, 0, v37, v36, v35, 0, true);
    std::vector<NNVDRV_ACTIVE_VF_ID>::~vector<NNVDRV_ACTIVE_VF_ID>((std::vector<struct NNVDRV_ACTIVE_VF_ID, class std::allocator<struct NNVDRV_ACTIVE_VF_ID>> *)&v96);
    if ( v76 != nullptr && _InterlockedExchangeAdd(v76 + 2, 0xFFFFFFFF) == 1 )
    {
      v38 = v76;
      (**(void (__fastcall ***)(volatile signed __int32 *))v76)(v76);
      if ( _InterlockedExchangeAdd(v38 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 8LL))(v76);
    }
    if ( v71 != nullptr && _InterlockedExchangeAdd(v71 + 2, 0xFFFFFFFF) == 1 )
    {
      v39 = v71;
      (**(void (__fastcall ***)(volatile signed __int32 *))v71)(v71);
      if ( _InterlockedExchangeAdd(v39 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 8LL))(v71);
    }
    v40 = v93;
    if ( v93 != nullptr && _InterlockedExchangeAdd(v93 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v40)(v40);
      if ( _InterlockedExchangeAdd(v40 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 8LL))(v40);
    }
    v41 = v73;
    if ( v73 != nullptr && _InterlockedExchangeAdd(v73 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v41)(v41);
      if ( _InterlockedExchangeAdd(v41 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 8LL))(v41);
    }
    v42 = v81;
    if ( v81 != nullptr && _InterlockedExchangeAdd(v81 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
      if ( _InterlockedExchangeAdd(v42 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
    }
    v43 = v83;
    if ( v83 != nullptr && _InterlockedExchangeAdd(v83 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v43)(v43);
      if ( _InterlockedExchangeAdd(v43 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 8LL))(v43);
    }
    v44 = v122;
    if ( v122 != nullptr && _InterlockedExchangeAdd(v122 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v44)(v44);
      if ( _InterlockedExchangeAdd(v44 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8LL))(v44);
    }
    v45 = (volatile signed __int32 *)v89.m128i_i64[1];
    if ( v89.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v89.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v45)(v45);
      if ( _InterlockedExchangeAdd(v45 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 8LL))(v45);
    }
    v46 = (wil *)v68;
    if ( v68 != nullptr && _InterlockedExchangeAdd(v68 + 2, 0xFFFFFFFF) == 1 )
    {
      v47 = v68;
      (**(void (__fastcall ***)(volatile signed __int32 *))v68)(v68);
      if ( _InterlockedExchangeAdd(v47 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 8LL))(v68);
    }
    v48 = v91;
    if ( v91 != nullptr && _InterlockedExchangeAdd(v91 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
      if ( _InterlockedExchangeAdd(v48 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8LL))(v48);
    }
  }
  catch ( ... )
  {
    v54 = wil::ResultFromCaughtException(v46);
    v55 = (const unsigned __int16 *)v126;
    if ( v127.m128i_i64[1] > 7uLL )
      v55 = v126[0];
    v56 = v74;
    v57 = Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v74 + 1328));
    v58 = Property<unsigned long>::get((HNS::Service::Resource::VFPNATResource *)((char *)v56 + 1392));
    v123[0] = v94;
    HNS::Service::Resource::PolicyResource::LogNATPortMapping(false, v123, 0, v58, v57, v55, v54, true);
    if ( v54 < 0 && v54 != -2147024894 && v54 != -2147023728 && v54 != -1073741772 )
    {
      v60 = wil::verify_hresult<long>((wil *)(unsigned int)v54, v59);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1AA,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\vfpnatresource.cpp",
        (const char *)v60,
        v61);
    }
    v1 = v74;
  }
  HNS::Service::Resource::PolicyResource::DeallocateResource(v1);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v126);
  if ( v79 != nullptr && _InterlockedExchangeAdd(v79 + 2, 0xFFFFFFFF) == 1 )
  {
    v49 = v79;
    (**(void (__fastcall ***)(volatile signed __int32 *))v79)(v79);
    if ( _InterlockedExchangeAdd(v49 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 8LL))(v79);
  }
  if ( v85 != nullptr && _InterlockedExchangeAdd(v85 + 2, 0xFFFFFFFF) == 1 )
  {
    v50 = v85;
    (**(void (__fastcall ***)(volatile signed __int32 *))v85)(v85);
    if ( _InterlockedExchangeAdd(v50 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 8LL))(v85);
  }
  if ( v87 != nullptr && _InterlockedExchangeAdd(v87 + 2, 0xFFFFFFFF) == 1 )
  {
    v51 = v87;
    (**(void (__fastcall ***)(volatile signed __int32 *))v87)(v87);
    if ( _InterlockedExchangeAdd(v51 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 8LL))(v87);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPNATResource::DeallocateResource", 0x1B0u);
}

// ==================== 0x1801f9c80: HNS::Service::Resource::VFPNATResource::Load(void) ====================
void __fastcall HNS::Service::Resource::VFPNATResource::Load(
        HNS::Service::Resource::VFPNATResource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  const unsigned __int16 *v6; // rcx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdi
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rax
  const char *v15; // r9
  __int64 v16; // rax
  const unsigned __int16 *v17; // rcx
  const unsigned __int16 *v18; // rax
  const char *v19; // r9
  __int64 v20; // rax
  const unsigned __int16 *v21; // rcx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rax
  const char *v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdx
  const wchar_t *v28; // rcx
  const wchar_t *v29; // rax
  const char *v30; // r9
  __int64 v31; // rax
  const wchar_t *v32; // rax
  const wchar_t *v33; // rcx
  const char *v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdx
  const wchar_t *v37; // rcx
  const wchar_t *v38; // rax
  const char *v39; // r9
  __int64 v40; // rax
  __int128 v41; // xmm0
  const unsigned __int16 *v42; // rcx
  __int64 v43; // rdx
  const unsigned __int16 *v44; // rax
  __int64 v45; // rax
  const char *v46; // r9
  __int64 v47; // rax
  __int128 v48; // xmm0
  const wchar_t *v49; // rcx
  __int64 v50; // rdx
  const wchar_t *v51; // rax
  __m128i v52; // [rsp+F0h] [rbp-10h]
  __int64 v53[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v54; // [rsp+1F0h] [rbp+F0h]
  __int64 v55[2]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v4 = *((_QWORD *)this + 118);
  if ( v4 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 16), 1u);
  v6 = L"VIP";
  v7 = 4;
  v8 = nullptr;
  if ( aVip[0] != 0 )
  {
    while ( v7 != 1 )
    {
      ++v6;
      --v7;
      if ( *v6 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v8 = v6;
  }
  if ( v8 == nullptr || v8 - L"VIP" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1264));
  v10 = *((_QWORD *)this + 118);
  if ( v10 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v10 + 16), 1u);
  v11 = 13;
  v12 = L"InternalPort";
  v13 = 13;
  v14 = nullptr;
  if ( aInternalport[0] != 0 )
  {
    while ( v13 != 1 )
    {
      ++v12;
      --v13;
      if ( *v12 == 0 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    v14 = v12;
  }
  if ( v14 == nullptr || v14 - L"InternalPort" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v9);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1328));
  v16 = *((_QWORD *)this + 118);
  if ( v16 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v16 + 16), 1u);
  v17 = L"ExternalPort";
  v18 = nullptr;
  if ( aExternalport[0] != 0 )
  {
    while ( v11 != 1 )
    {
      ++v17;
      --v11;
      if ( *v17 == 0 )
        goto LABEL_22;
    }
  }
  else
  {
LABEL_22:
    v18 = v17;
  }
  if ( v18 == nullptr || v18 - L"ExternalPort" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v15);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1392));
  v20 = *((_QWORD *)this + 118);
  if ( v20 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v20 + 16), 1u);
  v21 = L"Protocol";
  v22 = 9;
  v23 = nullptr;
  if ( aProtocol_0[0] != 0 )
  {
    while ( v22 != 1 )
    {
      ++v21;
      --v22;
      if ( *v21 == 0 )
        goto LABEL_30;
    }
  }
  else
  {
LABEL_30:
    v23 = v21;
  }
  if ( v23 == nullptr || v23 - L"Protocol" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v19);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1456));
  v25 = *((_QWORD *)this + 118);
  if ( v25 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v25 + 16), 1u);
  v26 = 16;
  v27 = 16;
  v28 = L"TCPPortAllocate";
  v29 = nullptr;
  while ( v27 != 1 )
  {
    ++v28;
    --v27;
    if ( *v28 == 0 )
    {
      v29 = v28;
      break;
    }
  }
  if ( v29 == nullptr || v29 - L"TCPPortAllocate" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v24);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1520));
  v31 = *((_QWORD *)this + 118);
  if ( v31 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v31 + 16), 1u);
  v32 = nullptr;
  v33 = L"UDPPortAllocate";
  while ( v26 != 1 )
  {
    ++v33;
    --v26;
    if ( *v33 == 0 )
    {
      v32 = v33;
      break;
    }
  }
  if ( v32 == nullptr || v32 - L"UDPPortAllocate" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v30);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1584));
  v35 = *((_QWORD *)this + 118);
  if ( v35 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v35 + 16), 1u);
  v36 = 12;
  v37 = L"HostGateway";
  v38 = nullptr;
  while ( v36 != 1 )
  {
    ++v37;
    --v36;
    if ( *v37 == 0 )
    {
      v38 = v37;
      break;
    }
  }
  if ( v38 == nullptr || v38 - L"HostGateway" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v34);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1648));
  v40 = *((_QWORD *)this + 118);
  v41 = *(_OWORD *)((char *)this + 952);
  if ( v40 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v40 + 16), 1u);
  v42 = L"LocalRoutedVip";
  v43 = 15;
  v44 = nullptr;
  if ( aLocalroutedvip[0] != 0 )
  {
    while ( v43 != 1 )
    {
      ++v42;
      --v43;
      if ( *v42 == 0 )
        goto LABEL_62;
    }
  }
  else
  {
LABEL_62:
    v44 = v42;
  }
  if ( v44 == nullptr || (v45 = v44 - L"LocalRoutedVip") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v39);
  v52.m128i_i64[0] = (__int64)L"LocalRoutedVip";
  v52.m128i_i64[1] = v45;
  *(__int128 *)v53 = v41;
  v54 = v52;
  Property<unsigned char>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1712), (__int64)v53);
  v47 = *((_QWORD *)this + 118);
  v48 = *(_OWORD *)((char *)this + 952);
  if ( v47 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v47 + 16), 1u);
  v49 = L"IsIpv6";
  v50 = 7;
  v51 = nullptr;
  while ( v50 != 1 )
  {
    ++v49;
    --v50;
    if ( *v49 == 0 )
    {
      v51 = v49;
      break;
    }
  }
  if ( v51 == nullptr || v51 - L"IsIpv6" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v46);
  *(__int128 *)v55 = v48;
  Property<unsigned char>::Load((HNS::Service::Resource::VFPNATResource *)((char *)this + 1776), (__int64)v55);
}

// ==================== 0x1801fa310: HNS::Service::Resource::VFPNATResource::Rehydrate(HNS::Service::Resource::PolicyResource::VariableSet * const) ====================
void __fastcall HNS::Service::Resource::VFPNATResource::Rehydrate(
        HNS::Service::Resource::VFPNATResource *this,
        struct HNS::Service::Resource::PolicyResource::VariableSet *const a2)
{
  HNSObject *v3; // [rsp+30h] [rbp+8h] BYREF

  std::shared_ptr<HNS::Service::Core::NetworkAddressManager>::operator=(
    (HNS::Service::Resource::VFPNATResource *)((char *)this + 1248),
    (struct HNS::Service::Resource::PolicyResource::VariableSet *const)((char *)a2 + 8));
  HNS::Service::Resource::VFPNATResource::AllocateResource((__int64)this, (IpAddress *)&v3);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
}

