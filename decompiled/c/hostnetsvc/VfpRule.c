// Binary: hostnetsvc.dll
// Group:  VfpRule.c
// Functions: 2

// ==================== 0x180098240: VfpRule::InitializeDYNNAT(ushort const *,ushort const *,ushort const *,char,char,ushort) ====================
void __fastcall VfpRule::InitializeDYNNAT(
        VfpRule *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5,
        char a6,
        unsigned __int16 a7)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int8 *v11; // rax

  VfpRule::Initialize(this, a2, a3, 5u);
  v9 = -1;
  *((_WORD *)this + 6) = a7;
  v10 = -1;
  *((_WORD *)this + 2) = 3;
  do
    ++v10;
  while ( a4[v10] != 0 );
  v11 = VfpRule::AddRuleData(this, 2 * (unsigned __int16)v10);
  do
    ++v9;
  while ( a4[v9] != 0 );
  memcpy_s(v11, *((unsigned __int16 *)this + 60), a4, 2 * v9);
  *((_WORD *)this + 63) = 50;
}

// ==================== 0x1800987a0: VfpRule::InitializeNAT(ushort const *,ushort const *,IpAddress const *,ushort,ushort,bool) ====================
void __fastcall VfpRule::InitializeNAT(
        VfpRule *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const IpAddress *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        bool a7)
{
  __int16 v9; // dx
  union _VFX_IP_ADDRESS *v10; // rax
  union _VFX_IP_ADDRESS *v11; // rbx

  VfpRule::Initialize(this, a2, a3, 4u);
  v9 = a5 != 0 ? 11 : 1035;
  if ( HNS::m_sourcePortPreservationForHostPortIsEnabled != 0 && a7 )
    v9 |= 0x100u;
  *((_WORD *)this + 2) = v9;
  *((_WORD *)this + 6) = 0;
  v10 = (union _VFX_IP_ADDRESS *)VfpRule::AddRuleData(this, 0x18u);
  v11 = v10;
  if ( a4 != nullptr )
    VfpRule::IpAddressToVfxIpAddress(a4, v10);
  if ( a5 != 0 )
    *((_WORD *)v11 + 8) = a5;
}

