// Binary: dxgkrnl.sys
// Group:  DXGVAILOBJECT.c
// Functions: 17

// ==================== 0x14007cc1c: DXGVAILOBJECT::DisableVmBusChannel(void) ====================
void __fastcall DXGVAILOBJECT::DisableVmBusChannel(struct _KTHREAD **this)
{
  DXGVMBUSCHANNEL *v2; // rcx

  if ( *(this + 8) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 353;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"m_VailMutex.IsOwner()", 353, 0, 0, 0, 0);
  }
  v2 = *(this + 14);
  if ( v2 != nullptr )
    DisableVmBusChannel(v2);
}

// ==================== 0x140080a74: DXGVAILOBJECT::SetVmBusChannel(DXGVMBUSCHANNEL *) ====================
void __fastcall DXGVAILOBJECT::SetVmBusChannel(DXGVAILOBJECT *this, DXGVMBUSCHANNEL *a2)
{
  DXGVMBUSCHANNEL *v4; // rcx

  v4 = *((DXGVMBUSCHANNEL **)this + 14);
  if ( v4 != nullptr )
    DestroyVmBusChannel(v4);
  *((_QWORD *)this + 14) = a2;
}

// ==================== 0x1402262e8: DXGVAILOBJECT::DXGVAILOBJECT(void) ====================
DXGVAILOBJECT *__fastcall DXGVAILOBJECT::DXGVAILOBJECT(DXGVAILOBJECT *this)
{
  *(_QWORD *)this = &DXGVAILOBJECT::`vftable';
  *((_QWORD *)this + 4) = &DXGVAIL::`vftable';
  *((_QWORD *)this + 6) = 0;
  *((_DWORD *)this + 19) = -1;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 20) = 78;
  *((_DWORD *)this + 34) = -1;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)this + 11);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)this + 11);
  return this;
}

// ==================== 0x14022637c: DXGVAILOBJECT::~DXGVAILOBJECT(void) ====================
void __fastcall DXGVAILOBJECT::~DXGVAILOBJECT(DXGVAILOBJECT *this)
{
  *(_QWORD *)this = &DXGVAILOBJECT::`vftable';
  DXGVAILOBJECT::DestroyVmBusHostSubscribers(this);
  DXGVAILOBJECT::SetVmBusChannel(this, nullptr);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGVAILOBJECT *)((char *)this + 40));
  *(_QWORD *)this = &SetElement::`vftable';
}

// ==================== 0x1402265e8: DXGVAILOBJECT::AllocateDefaultSecurityDescriptor(ulong,void * *) ====================
static __int64 __fastcall DXGVAILOBJECT::AllocateDefaultSecurityDescriptor(ACCESS_MASK AccessMask, struct _ACL **a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  ULONG v6; // r15d
  struct _ACL *v7; // rax
  struct _ACL *v8; // rdi
  NTSTATUS SecurityDescriptor; // eax
  NTSTATUS Acl; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+50h] [rbp-20h] BYREF
  _BYTE Sid[16]; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v4 = RtlInitializeSid(Sid, &IdentifierAuthority, 2u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *RtlSubAuthoritySid(Sid, 0) = 83;
    *RtlSubAuthoritySid(Sid, 1u) = 0;
    v6 = RtlLengthSid(Sid);
    v7 = (struct _ACL *)operator new[](v6 + 60, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    v8 = v7;
    if ( v7 != nullptr )
    {
      SecurityDescriptor = RtlCreateSecurityDescriptor(v7, 1u);
      v5 = SecurityDescriptor;
      if ( SecurityDescriptor >= 0 )
      {
        Acl = RtlCreateAcl(v8 + 5, v6 + 20, 4u);
        v5 = Acl;
        if ( Acl >= 0 )
        {
          v11 = RtlAddAccessAllowedAce(v8 + 5, 4u, AccessMask, Sid);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v12 = RtlSetDaclSecurityDescriptor(v8, 1u, v8 + 5, 0);
            v5 = v12;
            if ( v12 >= 0 )
            {
              *a2 = v8;
              return v5;
            }
            WdLogSingleEntry1(3, v12);
            WdLogGlobalForLineNumber = 284;
          }
          else
          {
            WdLogSingleEntry1(3, v11);
            WdLogGlobalForLineNumber = 275;
          }
        }
        else
        {
          WdLogSingleEntry1(3, Acl);
          WdLogGlobalForLineNumber = 262;
        }
      }
      else
      {
        WdLogSingleEntry1(3, SecurityDescriptor);
        WdLogGlobalForLineNumber = 251;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    }
    else
    {
      v5 = 0xC0000017;
      WdLogSingleEntry1(6, -1073741801);
      WdLogGlobalForLineNumber = 242;
      DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"new failed. Returning 0x%I64x", -1073741801, 0, 0, 0, 0);
    }
  }
  else
  {
    WdLogSingleEntry1(3, v4);
    WdLogGlobalForLineNumber = 225;
  }
  return v5;
}

// ==================== 0x140226850: DXGVAILOBJECT::AllocateResourceSecurityDescriptor(uchar,ulong,void * *) ====================
__int64 __fastcall DXGVAILOBJECT::AllocateResourceSecurityDescriptor(
        DXGVAILOBJECT *this,
        char a2,
        ACCESS_MASK a3,
        void **a4)
{
  int v5; // r13d
  ULONG v6; // esi
  ULONG v7; // r15d
  unsigned int ProcessSessionId; // r14d
  NTSTATUS ObjectSecurity; // eax
  int v11; // ebx
  NTSTATUS DaclSecurityDescriptor; // eax
  unsigned int v13; // eax
  NTSTATUS OwnerSecurityDescriptor; // eax
  NTSTATUS GroupSecurityDescriptor; // eax
  WORD i; // di
  NTSTATUS v17; // eax
  ULONG v18; // r12d
  char *v19; // rax
  char *v20; // rdi
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  struct _ACL *v24; // r14
  NTSTATUS Acl; // eax
  WORD j; // si
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  unsigned __int8 DaclPresent; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int8 DaclDefaulted; // [rsp+31h] [rbp-58h] BYREF
  unsigned __int8 MemoryAllocated; // [rsp+32h] [rbp-57h] BYREF
  unsigned __int8 OwnerDefaulted; // [rsp+33h] [rbp-56h] BYREF
  unsigned __int8 GroupDefaulted[4]; // [rsp+34h] [rbp-55h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-51h] BYREF
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-49h]
  PSID Owner; // [rsp+48h] [rbp-41h] BYREF
  PSID Group; // [rsp+50h] [rbp-39h] BYREF
  PACL Dacl; // [rsp+58h] [rbp-31h] BYREF
  PVOID Ace; // [rsp+60h] [rbp-29h] BYREF
  PVOID AceList; // [rsp+68h] [rbp-21h] BYREF
  void **v44; // [rsp+70h] [rbp-19h]
  _BYTE v45[16]; // [rsp+78h] [rbp-11h] BYREF
  _BYTE Sid[24]; // [rsp+88h] [rbp-1h] BYREF

  AccessMask = a3;
  SecurityDescriptor = nullptr;
  Dacl = nullptr;
  MemoryAllocated = 0;
  v5 = 0;
  Owner = nullptr;
  v6 = 0;
  Group = nullptr;
  v7 = 0;
  v44 = a4;
  ProcessSessionId = 0xFFFFFFFF;
  ObjectSecurity = ObGetObjectSecurity(this, &SecurityDescriptor, &MemoryAllocated);
  v11 = ObjectSecurity;
  if ( SecurityDescriptor == nullptr )
  {
    v11 = -1073741786;
    WdLogSingleEntry1(3, -1073741786);
    WdLogGlobalForLineNumber = 374;
    goto LABEL_56;
  }
  if ( ObjectSecurity >= 0 )
  {
    DaclPresent = 0;
    DaclDefaulted = 0;
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, &DaclDefaulted);
    v11 = DaclSecurityDescriptor;
    if ( DaclSecurityDescriptor < 0 )
    {
      WdLogSingleEntry1(3, DaclSecurityDescriptor);
      WdLogGlobalForLineNumber = 391;
      goto LABEL_56;
    }
    if ( DaclPresent == 0 || DaclDefaulted != 0 )
    {
      v11 = -1073741786;
      WdLogSingleEntry1(3, -1073741786);
      WdLogGlobalForLineNumber = 400;
    }
    else
    {
      v11 = 0;
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v45, (DXGVAILOBJECT *)((char *)this + 40), 1u);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v45);
      if ( *((_QWORD *)this + 12) != 0 )
        ProcessSessionId = PsGetProcessSessionIdEx();
      else
        v11 = -1073741275;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v45);
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(3, v11);
        WdLogGlobalForLineNumber = 412;
        goto LABEL_56;
      }
      v13 = *((_DWORD *)this + 34);
      if ( v13 != ProcessSessionId )
      {
        v11 = -1073741790;
        WdLogSingleEntry3(3, -1073741790, v13, ProcessSessionId);
        WdLogGlobalForLineNumber = 421;
        goto LABEL_56;
      }
      if ( a2 != 0 )
      {
        OwnerDefaulted = 0;
        OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
        v11 = OwnerSecurityDescriptor;
        if ( OwnerSecurityDescriptor < 0 )
        {
          WdLogSingleEntry1(3, OwnerSecurityDescriptor);
          WdLogGlobalForLineNumber = 437;
          goto LABEL_56;
        }
        if ( Owner != nullptr )
          v6 = RtlLengthSid(Owner);
        GroupDefaulted[0] = 0;
        GroupSecurityDescriptor = RtlGetGroupSecurityDescriptor(SecurityDescriptor, &Group, GroupDefaulted);
        v11 = GroupSecurityDescriptor;
        if ( GroupSecurityDescriptor < 0 )
        {
          WdLogSingleEntry1(3, GroupSecurityDescriptor);
          WdLogGlobalForLineNumber = 458;
          goto LABEL_56;
        }
        if ( Group != nullptr )
          v7 = RtlLengthSid(Group);
      }
      Ace = nullptr;
      for ( i = 0; i < Dacl->AceCount; ++i )
      {
        v17 = RtlGetAce(Dacl, i, &Ace);
        v11 = v17;
        if ( v17 < 0 )
        {
          WdLogSingleEntry1(3, v17);
          WdLogGlobalForLineNumber = 480;
          goto LABEL_56;
        }
        v5 += RtlLengthSid((char *)Ace + 8) + 12;
      }
      DXGVAILOBJECT::InitializeDWMSid((DXGVAILOBJECT *)Dacl, ProcessSessionId, Sid);
      v18 = v5 + RtlLengthSid(Sid) + 12;
      v19 = (char *)operator new[](v18 + v7 + v6 + 48, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
      v20 = v19;
      if ( v19 == nullptr )
      {
        v11 = -1073741801;
        WdLogSingleEntry2(3, v18 + v7 + v6 + 48, -1073741801);
        WdLogGlobalForLineNumber = 518;
        goto LABEL_56;
      }
      v21 = RtlCreateSecurityDescriptor(v19, 1u);
      v11 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(3, v21);
        WdLogGlobalForLineNumber = 530;
LABEL_33:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
        goto LABEL_56;
      }
      if ( Owner != nullptr )
      {
        RtlCopySid(v6, v20 + 40, Owner);
        v22 = RtlSetOwnerSecurityDescriptor(v20, v20 + 40, 0);
        v11 = v22;
        if ( v22 < 0 )
        {
          WdLogSingleEntry1(3, v22);
          WdLogGlobalForLineNumber = 548;
          goto LABEL_33;
        }
      }
      if ( Group != nullptr )
      {
        RtlCopySid(v7, &v20[v6 + 40], Group);
        v23 = RtlSetGroupSecurityDescriptor(v20, &v20[v6 + 40], 0);
        v11 = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry1(3, v23);
          WdLogGlobalForLineNumber = 566;
          goto LABEL_33;
        }
      }
      else if ( v11 < 0 )
      {
        goto LABEL_33;
      }
      v24 = (struct _ACL *)&v20[v7 + 40 + v6];
      Acl = RtlCreateAcl(v24, v18, 4u);
      v11 = Acl;
      if ( Acl < 0 )
      {
        WdLogSingleEntry1(3, Acl);
        WdLogGlobalForLineNumber = 582;
        goto LABEL_33;
      }
      AceList = nullptr;
      for ( j = 0; j < Dacl->AceCount; ++j )
      {
        v27 = RtlGetAce(Dacl, j, &AceList);
        v11 = v27;
        if ( v27 < 0 )
        {
          WdLogSingleEntry1(3, v27);
          WdLogGlobalForLineNumber = 599;
          goto LABEL_33;
        }
        v28 = RtlAddAce(v24, 4u, 0, AceList, *((unsigned __int16 *)AceList + 1));
        v11 = v28;
        if ( v28 < 0 )
        {
          WdLogSingleEntry1(3, v28);
          WdLogGlobalForLineNumber = 607;
          goto LABEL_33;
        }
      }
      v29 = RtlAddAccessAllowedAce(v24, 4u, AccessMask, Sid);
      v11 = v29;
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(3, v29);
        WdLogGlobalForLineNumber = 625;
        goto LABEL_33;
      }
      v30 = RtlSetDaclSecurityDescriptor(v20, 1u, v24, 0);
      v11 = v30;
      if ( v30 < 0 )
      {
        WdLogSingleEntry1(3, v30);
        WdLogGlobalForLineNumber = 638;
        goto LABEL_33;
      }
      *v44 = v20;
    }
  }
LABEL_56:
  if ( SecurityDescriptor != nullptr )
    ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
  return (unsigned int)v11;
}

// ==================== 0x14022701c: DXGVAILOBJECT::Create(DXGVAILOBJECT * *) ====================
static __int64 __fastcall DXGVAILOBJECT::Create(DXGVAILOBJECT **a1)
{
  int DefaultSecurityDescriptor; // eax
  char v3; // r9
  void *v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  HANDLE v7; // rcx
  int v8; // eax
  _OBJECT_ATTRIBUTES v10; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  void *v12; // [rsp+B8h] [rbp+38h] BYREF
  DXGVAILOBJECT *v13; // [rsp+C0h] [rbp+40h] BYREF

  *a1 = nullptr;
  v12 = nullptr;
  Handle = nullptr;
  DefaultSecurityDescriptor = DXGVAILOBJECT::AllocateDefaultSecurityDescriptor(0xC0060000, (struct _ACL **)&v12);
  v4 = v12;
  LODWORD(v5) = DefaultSecurityDescriptor;
  if ( DefaultSecurityDescriptor >= 0 )
  {
    *(_QWORD *)&v10.Length = 48;
    memset(&v10.RootDirectory, 0, 24);
    v10.SecurityDescriptor = v12;
    v10.SecurityQualityOfService = nullptr;
    v6 = DxgkCompositionObject::Create(
           0,
           &v10,
           0xC0060000,
           v3,
           (DxgkCompositionObjectType)3,
           0x90u,
           (int (*)(DxgkCompositionObject *, void *, struct IDxgkCompositionObject **))DXGVAILOBJECT::ObjectInit,
           nullptr,
           &Handle);
    LODWORD(v5) = v6;
    if ( v6 >= 0 )
    {
      v7 = Handle;
      v13 = nullptr;
      *a1 = nullptr;
      v8 = DxgkCompositionObject::ResolveHandle(v7, 0x60000u, 1, (DxgkCompositionObjectType)3, &v13);
      v5 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(3, v8);
        WdLogGlobalForLineNumber = 697;
        WdLogSingleEntry1(3, v5);
        WdLogGlobalForLineNumber = 173;
      }
      else
      {
        *a1 = v13;
      }
    }
    else
    {
      WdLogSingleEntry1(3, v6);
      WdLogGlobalForLineNumber = 160;
    }
  }
  else
  {
    WdLogSingleEntry1(3, DefaultSecurityDescriptor);
    WdLogGlobalForLineNumber = 134;
  }
  if ( Handle != nullptr )
    ObCloseHandle(Handle, 1);
  if ( v4 != nullptr )
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  return (unsigned int)v5;
}

// ==================== 0x140227410: DXGVAILOBJECT::CreateVmBusHostSubscribers(void) ====================
__int64 __fastcall DXGVAILOBJECT::CreateVmBusHostSubscribers(DXGVAILOBJECT *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rsi
  int DefaultSecurityDescriptor; // eax
  int v5; // ebx
  int v6; // eax
  void *v7; // rbx
  __int64 CurrentProcess; // rax
  void *v9; // r15
  DXGVMBUSCHANNEL *v10; // rcx
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void *v15; // r14
  DXGVMBUSCHANNEL *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  char v19; // bl
  char v20; // al
  _BYTE v22[16]; // [rsp+20h] [rbp-10h] BYREF
  void *v23; // [rsp+70h] [rbp+40h] BYREF
  void *v24; // [rsp+78h] [rbp+48h] BYREF
  void *v25; // [rsp+80h] [rbp+50h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (DXGVAILOBJECT *)((char *)this + 40), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  v2 = *((_QWORD *)this + 15);
  v3 = (_QWORD *)((char *)this + 128);
  if ( v2 == 0 && *v3 == 0 )
  {
    v25 = nullptr;
    v24 = nullptr;
    v23 = nullptr;
    DefaultSecurityDescriptor = DXGVAILOBJECT::AllocateDefaultSecurityDescriptor(0x20000u, (struct _ACL **)&v25);
    v5 = DefaultSecurityDescriptor;
    if ( DefaultSecurityDescriptor < 0 )
    {
      WdLogSingleEntry1(3, DefaultSecurityDescriptor);
      WdLogGlobalForLineNumber = 1748;
LABEL_25:
      if ( v25 != nullptr )
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v25);
LABEL_27:
      if ( v5 >= 0 )
        goto LABEL_35;
      goto LABEL_28;
    }
    v6 = DXGVAILOBJECT::AllocateResourceSecurityDescriptor(this, 0, 0x10000000u, &v24);
    v5 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(3, v6);
      WdLogGlobalForLineNumber = 1772;
LABEL_22:
      v9 = v24;
LABEL_23:
      if ( v9 != nullptr )
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
      goto LABEL_25;
    }
    v7 = operator new(0x30u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
    if ( v7 == nullptr )
    {
      *((_QWORD *)this + 15) = 0;
      v5 = -1073741801;
      WdLogSingleEntry1(3, -1073741801);
      WdLogGlobalForLineNumber = 1789;
      goto LABEL_22;
    }
    CurrentProcess = *((_QWORD *)this + 13);
    *(_QWORD *)v7 = &DXG_HOST_REMOTEOBJECTCHANNEL::`vftable';
    *((_QWORD *)v7 + 1) = 0;
    *((_WORD *)v7 + 8) = 0;
    *((_QWORD *)v7 + 3) = 0;
    *((_QWORD *)v7 + 4) = 0;
    *((_QWORD *)v7 + 5) = 0;
    if ( CurrentProcess == 0 )
      CurrentProcess = PsGetCurrentProcess();
    *((_QWORD *)v7 + 3) = CurrentProcess;
    *((_QWORD *)v7 + 4) = v25;
    v9 = nullptr;
    *((_QWORD *)v7 + 5) = v24;
    v10 = *((DXGVMBUSCHANNEL **)this + 14);
    *((_QWORD *)this + 15) = v7;
    v25 = nullptr;
    v24 = nullptr;
    v11 = DXGVMBUSCHANNEL::RegisterSubscriber(
            v10,
            0x6F746D72u,
            (struct IDXGCHANNELSUBSCRIBER *)v7,
            (struct IDXGCHANNEL **)v7 + 1);
    v5 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(3, v11);
      WdLogGlobalForLineNumber = 1810;
LABEL_28:
      v18 = *((_QWORD *)this + 15);
      if ( v18 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 56LL))(v18);
        *((_QWORD *)this + 15) = 0;
      }
      if ( *v3 != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 56LL))(*v3);
        *v3 = 0;
      }
      goto LABEL_35;
    }
    v12 = DXGVAILOBJECT::AllocateResourceSecurityDescriptor(this, 1, 3u, &v23);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v13 = operator new(0x38u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
      if ( v13 != nullptr )
      {
        v14 = *((_QWORD *)this + 13);
        *v13 = &DXG_HOST_COMPOSITIONOBJECTCHANNEL::`vftable';
        v15 = nullptr;
        v13[6] = v23;
        v13[1] = 0;
        *((_WORD *)v13 + 8) = 0;
        v13[3] = 0;
        v13[4] = 0;
        v13[5] = v14;
        v16 = *((DXGVMBUSCHANNEL **)this + 14);
        *v3 = v13;
        v23 = nullptr;
        v17 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::Initialize((struct _EPROCESS **)v13, v16);
        v5 = v17;
        if ( v17 >= 0 )
          goto LABEL_35;
        WdLogSingleEntry1(3, v17);
        WdLogGlobalForLineNumber = 1871;
        goto LABEL_19;
      }
      *v3 = 0;
      v5 = -1073741801;
      WdLogSingleEntry1(3, -1073741801);
      WdLogGlobalForLineNumber = 1852;
    }
    else
    {
      WdLogSingleEntry1(3, v12);
      WdLogGlobalForLineNumber = 1836;
    }
    v15 = v23;
LABEL_19:
    if ( v15 == nullptr )
      goto LABEL_27;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    goto LABEL_23;
  }
  v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 64LL))(*v3);
  if ( v19 != 0 || (v5 = -1073740528, v20 != 0) )
    v5 = 0;
LABEL_35:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  return (unsigned int)v5;
}

// ==================== 0x1402278e0: DXGVAILOBJECT::DestroyVmBusHostSubscribers(void) ====================
__int64 __fastcall DXGVAILOBJECT::DestroyVmBusHostSubscribers(DXGVAILOBJECT *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v6, (DXGVAILOBJECT *)((char *)this + 40), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v6);
  v2 = *((_QWORD *)this + 15);
  v3 = 0;
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    *((_QWORD *)this + 15) = 0;
  }
  else if ( *((_QWORD *)this + 16) == 0 )
  {
    v3 = 0x80000025;
    goto LABEL_7;
  }
  v4 = *((_QWORD *)this + 16);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    *((_QWORD *)this + 16) = 0;
  }
LABEL_7:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v6);
  return v3;
}

// ==================== 0x140227d50: DXGVAILOBJECT::InitializeDWMSid(ulong,void *) ====================
void __fastcall DXGVAILOBJECT::InitializeDWMSid(DXGVAILOBJECT *this, ULONG a2, void *a3)
{
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  RtlInitializeSid(a3, &IdentifierAuthority, 3u);
  *RtlSubAuthoritySid(a3, 0) = 90;
  *RtlSubAuthoritySid(a3, 1u) = 0;
  *RtlSubAuthoritySid(a3, 2u) = a2;
}

// ==================== 0x140227df4: DXGVAILOBJECT::InitializeVmBus(void *) ====================
__int64 __fastcall DXGVAILOBJECT::InitializeVmBus(DXGVAILOBJECT *this, void *a2, const _GUID *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  _GUID v8; // [rsp+50h] [rbp+18h] BYREF

  v8.Data1 = 0u;
  v8.Data2 = 0u;
  v8.Data3 = 0u;
  v4 = CreateVmBusChannel(a2, &v8, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (DXGVAILOBJECT *)((char *)this + 40), 1u);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
    DXGVAILOBJECT::SetVmBusChannel(this, *(DXGVMBUSCHANNEL **)&v8.Data1);
    *((_QWORD *)this + 13) = PsGetCurrentProcess();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
  }
  else
  {
    WdLogSingleEntry1(3, v4);
    WdLogGlobalForLineNumber = 1663;
  }
  return v5;
}

// ==================== 0x140227e94: DXGVAILOBJECT::IsFeatureEnabled(void) ====================
static bool __fastcall DXGVAILOBJECT::IsFeatureEnabled()
{
  bool v0; // zf
  bool v1; // sf
  __int64 v3; // [rsp+30h] [rbp+8h]

  v0 = g_IsVailEnabled == 0;
  v1 = g_IsVailEnabled < 0;
  if ( g_IsVailEnabled < 0 )
  {
    v3 = (unsigned int)Feature_Vail__private_featureState;
    if ( (Feature_Vail__private_featureState & 0x10) == 0 )
    {
      LODWORD(v3) = Feature_Vail__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(&Feature_Vail__private_descriptor, v3, 3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v3, 3, &Feature_Vail__private_descriptor);
    }
    _InterlockedCompareExchange(&g_IsVailEnabled, 1, -1);
    v0 = g_IsVailEnabled == 0;
    v1 = g_IsVailEnabled < 0;
  }
  return !v1 && !v0;
}

// ==================== 0x140227f38: DXGVAILOBJECT::NotifyVailAdapter(int) ====================
static void __fastcall DXGVAILOBJECT::NotifyVailAdapter(int a1)
{
  _BOOL8 v1; // rbx
  __int128 v2; // [rsp+30h] [rbp-28h] BYREF
  __int128 v3; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v1 = a1 != 0;
  v3 = 0;
  do
  {
    ((void (__fastcall *)(__int128 *, __int64, _QWORD, unsigned __int8 (*)(void *, _SESSION_CALLBACK_REASON, unsigned int), _BOOL8, _QWORD))SMgrGdiCallout)(
      &v2,
      0x100000000LL,
      0,
      DXGVAILOBJECT::NotifyVailSessionCallback,
      v1,
      0);
    if ( DWORD2(v3) != -1073741816 )
      break;
    ZwYieldExecution();
  }
  while ( DWORD2(v3) == -1073741816 );
}

// ==================== 0x140227fb0: DXGVAILOBJECT::NotifyVailSessionCallback(void *,_SESSION_CALLBACK_REASON,ulong) ====================
static unsigned __int8 __fastcall DXGVAILOBJECT::NotifyVailSessionCallback(
        void *a1,
        _SESSION_CALLBACK_REASON a2,
        unsigned int a3)
{
  int v3; // ebx
  DXGGLOBAL *Global; // rax
  DXGGLOBAL *v7; // rax
  DXGSESSIONDATA *SessionData; // rax
  PVOID Object; // [rsp+20h] [rbp-58h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF
  char v12; // [rsp+58h] [rbp-20h]

  v3 = 0;
  if ( a2 != 0 )
    return 1;
  Object = nullptr;
  Global = DXGGLOBAL::GetGlobal();
  if ( (int)DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
              *((DXGSESSIONMGR **)Global + 122),
              a3,
              (struct _KPROCESS **)&Object) >= 0 )
  {
    v12 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
    v7 = DXGGLOBAL::GetGlobal();
    SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)v7 + 122));
    LOBYTE(v3) = a1 != nullptr;
    DXGSESSIONDATA::VailSendWnfToDwm(SessionData, v3);
    CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
    ObfDereferenceObject(Object);
  }
  return 0;
}

// ==================== 0x140228080: DXGVAILOBJECT::ObjectInit(DxgkCompositionObject *,void *,IDxgkCompositionObject * *) ====================
static __int64 __fastcall DXGVAILOBJECT::ObjectInit(
        DxgkCompositionObject *a1,
        void *a2,
        struct IDxgkCompositionObject **a3)
{
  if ( a1 != nullptr )
    DXGVAILOBJECT::DXGVAILOBJECT(a1);
  *a3 = (DxgkCompositionObject *)((char *)a1 + 32);
  return 0;
}

// ==================== 0x140228238: DXGVAILOBJECT::SetHandleProcess(_EPROCESS *) ====================
void __fastcall DXGVAILOBJECT::SetHandleProcess(DXGVAILOBJECT *this, struct _EPROCESS *a2)
{
  void *v4; // rcx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (DXGVAILOBJECT *)((char *)this + 40), 1u);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  if ( a2 != nullptr || PsGetCurrentProcess() == *((_QWORD *)this + 12) )
  {
    v4 = *((void **)this + 12);
    if ( v4 != nullptr )
    {
      ObfDereferenceObject(v4);
      *((_QWORD *)this + 12) = 0;
    }
    if ( a2 != nullptr )
    {
      *((_QWORD *)this + 12) = a2;
      ObfReferenceObject(a2);
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v5);
}

// ==================== 0x14040107c: DXGVAILOBJECT::IsIFlipFeatureEnabled(void) ====================
static bool __fastcall DXGVAILOBJECT::IsIFlipFeatureEnabled()
{
  bool v0; // zf
  bool v1; // sf
  __int64 v3; // [rsp+30h] [rbp+8h]

  v0 = g_IsVailIFlipEnabled == 0;
  v1 = g_IsVailIFlipEnabled < 0;
  if ( g_IsVailIFlipEnabled < 0 )
  {
    v3 = (unsigned int)Feature_Vail_iFLIP__private_featureState;
    if ( (Feature_Vail_iFLIP__private_featureState & 0x10) == 0 )
    {
      LODWORD(v3) = Feature_Vail_iFLIP__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(&Feature_Vail_iFLIP__private_descriptor, v3, 3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v3, 3, &Feature_Vail_iFLIP__private_descriptor);
    }
    _InterlockedCompareExchange(&g_IsVailIFlipEnabled, 1, -1);
    v0 = g_IsVailIFlipEnabled == 0;
    v1 = g_IsVailIFlipEnabled < 0;
  }
  return !v1 && !v0;
}

