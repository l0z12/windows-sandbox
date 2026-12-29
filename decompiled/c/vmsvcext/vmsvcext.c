// Binary: vmsvcext.sys
// Group:  vmsvcext.c
// Functions: 8

// ==================== 0x1c0001020: SvcProxyCallUnimplemented ====================
__int64 SvcProxyCallUnimplemented()
{
  return 3221225500LL;
}


// ==================== 0x1c0001030: SvcProxySkCall ====================
__int64 __fastcall SvcProxySkCall(_DWORD *a1, _QWORD *a2)
{
  if ( (unsigned __int8)*a1 >= 0xC0u )
    return SvcProxypSkCall();
  if ( SvcCoreIsPresent != 0 )
    return SvcCoreCall();
  *a2 = 3221225659LL;
  return 3221225659LL;
}


// ==================== 0x1c000106c: SvcProxypSkCall ====================
__int64 __fastcall SvcProxypSkCall(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  __int16 v6; // dx
  __int16 v9; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v10[3]; // [rsp+34h] [rbp-25h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  void *v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  __int16 *v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  _DWORD *v19; // [rsp+80h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]

  v4 = *(_DWORD *)a1;
  if ( v4 >= 0x200 || *(_QWORD *)(a1 + 8) != 0 )
  {
    v5 = 0xC000001C;
    v6 = 90;
  }
  else if ( (_BYTE)v4 == 0xC0 )
  {
    if ( KeGetCurrentIrql() <= unk_1C000200C )
    {
      if ( (*(_DWORD *)a1 & 0x100) != 0 )
      {
        if ( *(_DWORD *)(a1 + 4) != 0 )
        {
          v5 = 0xC0000206;
          v6 = 115;
        }
        else
        {
          if ( unk_1C000200E <= 0x50u && unk_1C0002010 <= 0x50u )
          {
            v5 = SvcProxyCallUnimplemented();
            goto LABEL_23;
          }
          v5 = 0xC0000023;
          v6 = 121;
        }
      }
      else
      {
        v5 = 0xC000001C;
        v6 = 110;
      }
    }
    else
    {
      v5 = 0xC0000022;
      v6 = 105;
    }
  }
  else
  {
    v5 = 0xC000001C;
    v6 = 96;
  }
  if ( (unsigned int)dword_1C0003000 > 2 && (byte_1C0003010 & 1) != 0 && (qword_1C0003018 & 1) == qword_1C0003018 )
  {
    v18 = 0;
    v21 = 0;
    v16 = &v9;
    v19 = v10;
    EventDescriptor.Level = 2u;
    EventDescriptor.Opcode = 0u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = (ULONGLONG)EventInformation;
    v9 = v6;
    v17 = 2;
    v20 = 4;
    EventDescriptor.Keyword = 1;
    v10[0] = v5;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    UserData.Size = *(unsigned __int16 *)EventInformation;
    v13 = &unk_1C000241C;
    UserData.Reserved = 2;
    v15 = 1;
    v14 = 50;
    v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 4u, &UserData);
  }
LABEL_23:
  *a2 = v5;
  return v5;
}


// ==================== 0x1c0001278: SvcProxyCorepCallHelper ====================
__int64 __fastcall SvcProxyCorepCallHelper(__int64 a1, __m128i *a2)
{
  int v4; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v5[4]; // [rsp+24h] [rbp-D4h] BYREF
  __m128i v6; // [rsp+28h] [rbp-D0h]
  _DWORD v7[24]; // [rsp+80h] [rbp-78h] BYREF

  memset_0(v5, 0, 0x5Cu);
  memset_0(v7, 0, sizeof(v7));
  v4 = 1;
  if ( a2 != nullptr )
    v6 = *a2;
  qword_1C0003090(&v4, v7);
  return v7[0];
}


// ==================== 0x1c000131c: SvcProxySysCall ====================
__int64 __fastcall SvcProxySysCall(__int64 a1)
{
  if ( SvcCoreIsPresent != 0 )
    return ((__int64 (__fastcall *)(__int64))*(&SvcCoreCall + 1))(a1);
  else
    return 3221225659LL;
}


// ==================== 0x1c0007010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x1c0007078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  return 0;
}


// ==================== 0x1c0007084: SvcSkInitSystem ====================
__int64 __fastcall SvcSkInitSystem(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  GUID ProviderId; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  LODWORD(v5) = 256;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  ProviderId = *((GUID *)EventInformation - 1);
  if ( RegHandle != 0 )
    __fastfail(5u);
  xmmword_1C0003028 = 0;
  if ( EtwRegister(&ProviderId, tlgEnableCallback, &dword_1C0003000, &RegHandle) == 0 )
    EtwSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  *(_OWORD *)&SvcCoreCall = 0;
  qword_1C0003090 = nullptr;
  SvcCoreGetEntryPoints(&SvcCoreCall);
  if ( SvcCoreCall != nullptr && *(&SvcCoreCall + 1) != nullptr && qword_1C0003090 != nullptr )
  {
    SvcCoreIsPresent = 1;
    *(_QWORD *)ProviderId.Data4 = &v5;
    *(_QWORD *)&ProviderId.Data1 = a1;
    result = SvcProxyCorepCallHelper(v2, (__m128i *)&ProviderId);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    SvcCoreIsPresent = 0;
  }
  *(_QWORD *)(a1 + 8) = SvcProxySkCall;
  *(_QWORD *)(a1 + 16) = SvcProxySysCall;
  return 0;
}

