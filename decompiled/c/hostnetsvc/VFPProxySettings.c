// Binary: hostnetsvc.dll
// Group:  VFPProxySettings.c
// Functions: 1

// ==================== 0x180265ca8: VFPProxySettings::AddDestinationConditions(VfpRule &,ushort,IpAddress const &,ushort,ushort) ====================
void __fastcall VFPProxySettings::AddDestinationConditions(
        VFPProxySettings *this,
        VfpRule *a2,
        __int16 a3,
        const IpAddress *a4,
        unsigned __int16 a5,
        unsigned __int16 a6)
{
  unsigned __int16 v9; // r8
  unsigned __int8 v10; // dl

  if ( a5 == a6 )
  {
    if ( a5 != 0 )
      VfpRule::AddDestPortCondition(a2, a5);
  }
  else
  {
    VfpRule::AddPortRangeCondition(a2, 7u, a5, a6);
  }
  if ( a3 != 0 )
    *VfpRule::AddCondition(a2, 1u, 1u) = a3;
  if ( !IpAddress::IsAny(a4) )
  {
    v9 = 4;
    v10 = 11;
    if ( *((_WORD *)a4 + 4) == 23 )
    {
      v9 = 16;
      v10 = 13;
    }
    VfpRule::AddIpAddressCondition(a2, v10, v9, a4);
  }
}

