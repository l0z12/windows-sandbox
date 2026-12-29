// Binary: hostnetsvc.dll
// Group:  unique_netmgmt_ptr.c
// Functions: 1

// ==================== 0x1800c127c: unique_netmgmt_ptr<_NETMGMT_ENUM_SWITCH_INFO_OUT [0]>::~unique_netmgmt_ptr<_NETMGMT_ENUM_SWITCH_INFO_OUT [0]>(void) ====================
void __fastcall unique_netmgmt_ptr<_NETMGMT_ENUM_SWITCH_INFO_OUT [0]>::~unique_netmgmt_ptr<_NETMGMT_ENUM_SWITCH_INFO_OUT [0]>(
        unique_netmgmt_ptr<struct _NETMGMT_ENUM_SWITCH_INFO_OUT [0]> *this)
{
  if ( *((_QWORD *)this + 1) != 0 )
    NetMgmtMemFree();
}

