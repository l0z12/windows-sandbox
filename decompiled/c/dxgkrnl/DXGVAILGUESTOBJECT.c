// Binary: dxgkrnl.sys
// Group:  DXGVAILGUESTOBJECT.c
// Functions: 7

// ==================== 0x14008097c: DXGVAILGUESTOBJECT::~DXGVAILGUESTOBJECT(void) ====================
void __fastcall DXGVAILGUESTOBJECT::~DXGVAILGUESTOBJECT(DXGVAILGUESTOBJECT *this)
{
  DXGVAILGUESTOBJECT::DestroyVmBusGuestSubscribers(this);
  DXGVAILGUESTOBJECT::SetVmBusChannel(this, nullptr);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGVAILGUESTOBJECT *)((char *)this + 16));
}

// ==================== 0x140080a40: DXGVAILGUESTOBJECT::SetVmBusChannel(DXGVMBUSCHANNEL *) ====================
void __fastcall DXGVAILGUESTOBJECT::SetVmBusChannel(DXGVAILGUESTOBJECT *this, DXGVMBUSCHANNEL *a2)
{
  DXGVMBUSCHANNEL *v4; // rcx

  v4 = *((DXGVMBUSCHANNEL **)this + 9);
  if ( v4 != nullptr )
    DestroyVmBusChannel(v4);
  *((_QWORD *)this + 9) = a2;
}

// ==================== 0x140226568: DXGVAILGUESTOBJECT::AddReference(void) ====================
void __fastcall DXGVAILGUESTOBJECT::AddReference(DXGVAILGUESTOBJECT *this)
{
  if ( *(struct _KTHREAD **)(*(_QWORD *)this + 19072LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 2014;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"m_pSessionData->GetVailGuestMutex()->IsOwner()",
      2014,
      0,
      0,
      0,
      0);
  }
  ++*((_DWORD *)this + 2);
}

// ==================== 0x140227240: DXGVAILGUESTOBJECT::CreateVmBusGuestSubscribers(void) ====================
__int64 __fastcall DXGVAILGUESTOBJECT::CreateVmBusGuestSubscribers(DXGVAILGUESTOBJECT *this)
{
  void *v2; // rax
  DXGVMBUSCHANNEL *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rax
  DXGVMBUSCHANNEL *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (DXGVAILGUESTOBJECT *)((char *)this + 16), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *((_OWORD *)this + 5) != 0 )
  {
    v5 = 0xC0000510;
    goto LABEL_15;
  }
  v2 = operator new(0x18u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  if ( v2 != nullptr )
  {
    *((_QWORD *)v2 + 1) = 0;
    *(_QWORD *)v2 = &DXG_GUEST_REMOTEOBJECTCHANNEL::`vftable';
    *((_WORD *)v2 + 8) = 0;
    v3 = *((DXGVMBUSCHANNEL **)this + 9);
    *((_QWORD *)this + 10) = v2;
    v4 = DXGVMBUSCHANNEL::RegisterSubscriber(
           v3,
           0x6F746D72u,
           (struct IDXGCHANNELSUBSCRIBER *)v2,
           (struct IDXGCHANNEL **)v2 + 1);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = operator new(0x18u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
      if ( v6 != nullptr )
      {
        *((_QWORD *)v6 + 1) = 0;
        *(_QWORD *)v6 = &DXG_GUEST_COMPOSITIONOBJECTCHANNEL::`vftable';
        *((_WORD *)v6 + 8) = 0;
        v7 = *((DXGVMBUSCHANNEL **)this + 9);
        *((_QWORD *)this + 11) = v6;
        v8 = DXGVMBUSCHANNEL::RegisterSubscriber(
               v7,
               0x706D6F63u,
               (struct IDXGCHANNELSUBSCRIBER *)v6,
               (struct IDXGCHANNEL **)v6 + 1);
        v5 = v8;
        if ( v8 >= 0 )
          goto LABEL_15;
        WdLogSingleEntry1(3, v8);
        WdLogGlobalForLineNumber = 2096;
      }
      else
      {
        *((_QWORD *)this + 11) = 0;
        v5 = 0xC0000017;
        WdLogSingleEntry1(3, -1073741801);
        WdLogGlobalForLineNumber = 2084;
      }
    }
    else
    {
      WdLogSingleEntry1(3, v4);
      WdLogGlobalForLineNumber = 2073;
    }
  }
  else
  {
    *((_QWORD *)this + 10) = 0;
    v5 = 0xC0000017;
    WdLogSingleEntry1(3, -1073741801);
    WdLogGlobalForLineNumber = 2061;
  }
  v9 = *((_QWORD *)this + 10);
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
    *((_QWORD *)this + 10) = 0;
  }
  v10 = *((_QWORD *)this + 11);
  if ( v10 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
    *((_QWORD *)this + 11) = 0;
  }
LABEL_15:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  return v5;
}

// ==================== 0x140227870: DXGVAILGUESTOBJECT::DestroyVmBusGuestSubscribers(void) ====================
void __fastcall DXGVAILGUESTOBJECT::DestroyVmBusGuestSubscribers(DXGVAILGUESTOBJECT *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (DXGVAILGUESTOBJECT *)((char *)this + 16), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  v2 = *((_QWORD *)this + 10);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    *((_QWORD *)this + 10) = 0;
  }
  v3 = *((_QWORD *)this + 11);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
    *((_QWORD *)this + 11) = 0;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
}

// ==================== 0x140227cb0: DXGVAILGUESTOBJECT::Initialize(void) ====================
__int64 __fastcall DXGVAILGUESTOBJECT::Initialize(DXGVAILGUESTOBJECT *this, __int64 a2, const _GUID *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int VmBusGuestSubscribers; // eax
  _GUID v8; // [rsp+38h] [rbp+10h] BYREF

  v8.Data1 = 0u;
  v8.Data2 = 0u;
  v8.Data3 = 0u;
  v4 = CreateVmBusChannel(nullptr, &v8, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    DXGVAILGUESTOBJECT::SetVmBusChannel(this, *(DXGVMBUSCHANNEL **)&v8.Data1);
    VmBusGuestSubscribers = DXGVAILGUESTOBJECT::CreateVmBusGuestSubscribers(this);
    v5 = VmBusGuestSubscribers;
    if ( VmBusGuestSubscribers < 0 )
    {
      WdLogSingleEntry1(3, VmBusGuestSubscribers);
      WdLogGlobalForLineNumber = 2003;
      DXGVAILGUESTOBJECT::SetVmBusChannel(this, nullptr);
    }
  }
  else
  {
    WdLogSingleEntry1(3, v4);
    WdLogGlobalForLineNumber = 1988;
  }
  return v5;
}

// ==================== 0x140228158: DXGVAILGUESTOBJECT::ReleaseReference(void) ====================
void __fastcall DXGVAILGUESTOBJECT::ReleaseReference(DXGVAILGUESTOBJECT *this)
{
  if ( *(struct _KTHREAD **)(*(_QWORD *)this + 19072LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 2022;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"m_pSessionData->GetVailGuestMutex()->IsOwner()",
      2022,
      0,
      0,
      0,
      0);
  }
  if ( (*((_DWORD *)this + 2))-- == 1 )
  {
    DXGVAILGUESTOBJECT::~DXGVAILGUESTOBJECT(this);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
}

