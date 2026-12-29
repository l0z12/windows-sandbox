// Binary: hostnetsvc.dll
// Group:  HNS/Service/Core_WcnAgentManager.c
// Functions: 14

// ==================== 0x1801b9f64: HNS::Service::Core::WcnAgentManager::InvokeCloseFunction<HNS::Schema::HostComputeEndpoint,void *>(void *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeCloseFunction<HNS::Schema::HostComputeEndpoint,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)this + 16) + 184LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v2);
  }
  return result;
}

// ==================== 0x1801b9fd4: HNS::Service::Core::WcnAgentManager::InvokeCloseFunction<HNS::Schema::HostComputeNamespace,void *>(void *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeCloseFunction<HNS::Schema::HostComputeNamespace,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)this + 16) + 128LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v2);
  }
  return result;
}

// ==================== 0x1801ba078: HNS::Service::Core::WcnAgentManager::InvokeEnumerateFunction<HNS::Schema::HostComputeEndpoint>(ushort const *,ushort * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeEnumerateFunction<HNS::Schema::HostComputeEndpoint>(
        HNS::Service::Core::WcnAgentManager *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const unsigned __int16 *))(*((_QWORD *)this + 16) + 136LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x61,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v3);
  }
  return result;
}

// ==================== 0x1801ba128: HNS::Service::Core::WcnAgentManager::InvokeModifyFunction<HNS::Schema::HostComputeNamespace,void *>(void *,ushort const *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeModifyFunction<HNS::Schema::HostComputeNamespace,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2,
        const unsigned __int16 *a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)this + 16) + 104LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v3);
  }
  return result;
}

// ==================== 0x1801ba160: HNS::Service::Core::WcnAgentManager::InvokeOpenFunction<HNS::Schema::HostComputeEndpoint,void *>(_GUID const &,void * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeOpenFunction<HNS::Schema::HostComputeEndpoint,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        const _GUID *a2,
        void **a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const _GUID *))(*((_QWORD *)this + 16) + 152LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v3);
  }
  return result;
}

// ==================== 0x1801ba1d8: HNS::Service::Core::WcnAgentManager::InvokeOpenFunction<HNS::Schema::HostComputeNamespace,void *>(_GUID const &,void * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeOpenFunction<HNS::Schema::HostComputeNamespace,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        const _GUID *a2,
        void **a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const _GUID *))(*((_QWORD *)this + 16) + 96LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v3);
  }
  return result;
}

// ==================== 0x1801ba248: HNS::Service::Core::WcnAgentManager::InvokeQueryFunction<HNS::Schema::HostComputeEndpoint,void *>(void *,ushort const *,ushort * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeQueryFunction<HNS::Schema::HostComputeEndpoint,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)this + 16) + 168LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v4);
  }
  return result;
}

// ==================== 0x1801ba2d0: HNS::Service::Core::WcnAgentManager::InvokeQueryFunction<HNS::Schema::HostComputeNamespace,void *>(void *,ushort const *,ushort * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeQueryFunction<HNS::Schema::HostComputeNamespace,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)this + 16) + 112LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v4);
  }
  return result;
}

// ==================== 0x180293c98: HNS::Service::Core::WcnAgentManager::InvokeCreateFunction<HNS::Schema::HostComputeNamespace,void *>(_GUID const &,ushort const *,void * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeCreateFunction<HNS::Schema::HostComputeNamespace,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const _GUID *))(*((_QWORD *)this + 16) + 88LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x69,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v4);
  }
  return result;
}

// ==================== 0x180293d18: HNS::Service::Core::WcnAgentManager::InvokeDeleteFunction<HNS::Schema::HostComputeEndpoint>(_GUID const &) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeDeleteFunction<HNS::Schema::HostComputeEndpoint>(
        HNS::Service::Core::WcnAgentManager *this,
        const _GUID *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const _GUID *))(*((_QWORD *)this + 16) + 176LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x94,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v2);
  }
  return result;
}

// ==================== 0x180293d50: HNS::Service::Core::WcnAgentManager::InvokeDeleteFunction<HNS::Schema::HostComputeNamespace>(_GUID const &) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeDeleteFunction<HNS::Schema::HostComputeNamespace>(
        HNS::Service::Core::WcnAgentManager *this,
        const _GUID *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const _GUID *))(*((_QWORD *)this + 16) + 120LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x94,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v2);
  }
  return result;
}

// ==================== 0x180293db8: HNS::Service::Core::WcnAgentManager::InvokeEnumerateFunction<HNS::Schema::HostComputeNamespace>(ushort const *,ushort * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeEnumerateFunction<HNS::Schema::HostComputeNamespace>(
        HNS::Service::Core::WcnAgentManager *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(const unsigned __int16 *))(*((_QWORD *)this + 16) + 80LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x61,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v3);
  }
  return result;
}

// ==================== 0x180293df0: HNS::Service::Core::WcnAgentManager::InvokeModifyFunction<HNS::Schema::HostComputeEndpoint,void *>(void *,ushort const *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeModifyFunction<HNS::Schema::HostComputeEndpoint,void *>(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2,
        const unsigned __int16 *a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)this + 16) + 160LL))(a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v3);
  }
  return result;
}

// ==================== 0x18029ad70: HNS::Service::Core::WcnAgentManager::InvokeCreateEndpoint(void *,_GUID const &,ushort const *,void * *) ====================
__int64 __fastcall HNS::Service::Core::WcnAgentManager::InvokeCreateEndpoint(
        HNS::Service::Core::WcnAgentManager *this,
        void *a2,
        const _GUID *a3,
        const unsigned __int16 *a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    result = (*(__int64 (**)(void))(*((_QWORD *)this + 16) + 144LL))();
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\WcnAgentManager.h",
                           v4);
  }
  return result;
}

