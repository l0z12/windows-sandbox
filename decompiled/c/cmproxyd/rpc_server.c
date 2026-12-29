// Binary: cmproxyd.exe
// Group:  rpc_server.c
// Functions: 11

// ==================== 0x14000b540: s_HvsiR_CloneHandle ====================
__int64 __fastcall s_HvsiR_CloneHandle(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // r14
  void *v5; // rcx
  unsigned int v6; // esi
  __int64 *v7; // rax
  __int64 *v8; // rdx
  int NameResolutionId; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  std::map<unsigned __int64, void *, struct std::less<unsigned __int64>, class std::allocator<struct std::pair<unsigned const __int64, void *>>> *v12; // rcx
  void *v13; // r15
  void *v15; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v16[8]; // [rsp+38h] [rbp-40h] BYREF

  v4 = a2;
  v16[0] = 0;
  v5 = nullptr;
  v15 = nullptr;
  v6 = 0xC0000225;
  if ( a2 != 0 && a3 != nullptr )
  {
    *a3 = 0;
    EnterCriticalSection(&gHandleLock);
    v7 = *(__int64 **)(gIdHandleMap + 8LL);
    v8 = (__int64 *)gIdHandleMap;
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      if ( v7[4] >= v4 )
      {
        v8 = v7;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v7 = (__int64 *)v7[2];
      }
    }
    if ( *((_BYTE *)v8 + 25) != 0 || v4 < v8[4] )
      v8 = (__int64 *)gIdHandleMap;
    if ( v8 == (__int64 *)gIdHandleMap )
      goto LABEL_23;
    NameResolutionId = CloneNameResolutionHandle(&v15, v8[5]);
    v6 = NameResolutionId;
    if ( NameResolutionId >= 0 )
    {
      NameResolutionId = GetNameResolutionId(v15, v16);
      v6 = NameResolutionId;
      if ( NameResolutionId >= 0 )
      {
        try
        {
          v13 = v15;
          *std::map<unsigned __int64,void *>::operator[](v12, v16) = v13;
          *a3 = v16[0];
          v15 = nullptr;
        }
        catch ( ... )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              20,
              &WPP_8b8777fe7c673aedc8097fe1bc6cdff3_Traceguids,
              3221225626LL);
          }
          v4 = a2;
          v6 = 0xC000009A;
          goto LABEL_23;
        }
        goto LABEL_23;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_23:
        LeaveCriticalSection(&gHandleLock);
        v5 = v15;
        goto LABEL_25;
      }
      v11 = 19;
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v11 = 18;
    }
    WPP_SF_d(v10[2], v11, &WPP_8b8777fe7c673aedc8097fe1bc6cdff3_Traceguids, (unsigned int)NameResolutionId);
    goto LABEL_23;
  }
  v6 = 0xC000000D;
LABEL_25:
  if ( v5 != nullptr )
  {
    CloseNameResolutionHandle();
    v15 = nullptr;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_iiD(*((_QWORD *)WPP_GLOBAL_Control + 2), 21, a3, v4, v16[0], v6);
  }
  return v6;
}

// ==================== 0x14000b740: s_HvsiR_CloseHandle ====================
__int64 __fastcall s_HvsiR_CloseHandle(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = a2;
  v4 = 0xC0000225;
  if ( a2 != 0 )
  {
    EnterCriticalSection(&gHandleLock);
    v5 = (__int64 *)gIdHandleMap;
    v6 = *(__int64 **)(gIdHandleMap + 8LL);
    while ( *((_BYTE *)v6 + 25) == 0 )
    {
      if ( v6[4] >= a2 )
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    if ( *((_BYTE *)v5 + 25) != 0 || a2 < v5[4] )
      v5 = (__int64 *)gIdHandleMap;
    if ( v5 != (__int64 *)gIdHandleMap )
    {
      v7 = v5[5];
      std::map<unsigned __int64,void *>::erase(gIdHandleMap, &v9);
      CloseNameResolutionHandle(v7);
      v4 = 0;
    }
    LeaveCriticalSection(&gHandleLock);
  }
  else
  {
    v4 = 0xC000000D;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_iD(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, a2, v4);
  }
  return v4;
}

// ==================== 0x14000b840: s_HvsiR_JoinHandles ====================
__int64 __fastcall s_HvsiR_JoinHandles(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v5; // ebx
  __int64 *v6; // r9
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rdx

  v5 = 0xC0000225;
  if ( a2 != 0 && a3 != 0 )
  {
    EnterCriticalSection(&gHandleLock);
    v6 = (__int64 *)gIdHandleMap;
    v7 = *(__int64 **)(gIdHandleMap + 8LL);
    v8 = v7;
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      if ( v8[4] >= a2 )
      {
        v6 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    if ( *((_BYTE *)v6 + 25) != 0 || a2 < v6[4] )
      v6 = (__int64 *)gIdHandleMap;
    v9 = (__int64 *)gIdHandleMap;
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      if ( v7[4] >= a3 )
      {
        v9 = v7;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v7 = (__int64 *)v7[2];
      }
    }
    if ( *((_BYTE *)v9 + 25) != 0 || a3 < v9[4] )
      v9 = (__int64 *)gIdHandleMap;
    if ( v6 != (__int64 *)gIdHandleMap && v9 != (__int64 *)gIdHandleMap )
      v5 = JoinHandles(v6[5], v9[5]);
    LeaveCriticalSection(&gHandleLock);
  }
  else
  {
    v5 = 0xC000000D;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_iiD(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, a3, a2, a3, v5);
  }
  return v5;
}

// ==================== 0x14000b980: s_HvsiR_ResolverQuery ====================
__int64 __fastcall s_HvsiR_ResolverQuery(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        _QWORD *a7,
        __int64 a8,
        _QWORD *a9)
{
  __int64 v9; // r14
  NTSTATUS v10; // esi
  ULONG v11; // r15d
  _QWORD *v12; // rcx
  ULONG NameResolutionId; // eax
  int v14; // edx
  std::map<unsigned __int64, void *, struct std::less<unsigned __int64>, class std::allocator<struct std::pair<unsigned const __int64, void *>>> *v15; // rcx
  void *v16; // rdi
  ULONG v18; // [rsp+40h] [rbp-48h]
  void *v19; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v20[7]; // [rsp+50h] [rbp-38h] BYREF
  int v21; // [rsp+98h] [rbp+10h]
  unsigned __int16 v22; // [rsp+A0h] [rbp+18h]

  v22 = a3;
  v21 = a2;
  v9 = a2;
  v10 = 0;
  v11 = 0;
  v20[0] = 0;
  v19 = nullptr;
  if ( a9 == nullptr || a7 == nullptr || a8 == 0 || a2 == 0 )
  {
    v10 = -1073741811;
    goto LABEL_31;
  }
  if ( (unsigned int)gHvsiIsDnsResolutionAllowedCallback(a2) != 0 )
  {
    *a7 |= 0x10000000000000uLL;
    NameResolutionId = DnsResolverQueryHvsi(v9, v22, a4, a5, a6, a7, a8, &v19);
    v11 = NameResolutionId;
    v18 = NameResolutionId;
    if ( NameResolutionId != 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v14 = 11;
    }
    else
    {
      if ( v19 == nullptr )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_8b8777fe7c673aedc8097fe1bc6cdff3_Traceguids, v9);
        }
        *a9 = 0;
        goto LABEL_31;
      }
      NameResolutionId = GetNameResolutionId(v19, v20);
      v10 = NameResolutionId;
      if ( NameResolutionId == 0 )
      {
        EnterCriticalSection(&gHandleLock);
        try
        {
          v16 = v19;
          *std::map<unsigned __int64,void *>::operator[](v15, v20) = v16;
          *a9 = v20[0];
          v19 = nullptr;
        }
        catch ( ... )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              14,
              &WPP_8b8777fe7c673aedc8097fe1bc6cdff3_Traceguids,
              3221225626LL);
          }
          LODWORD(v9) = v21;
          v10 = -1073741670;
          v11 = v18;
        }
        LeaveCriticalSection(&gHandleLock);
        goto LABEL_31;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v14 = 13;
    }
    WPP_SF_SD(v12[2], v14, a3, v9, NameResolutionId);
LABEL_31:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_8b8777fe7c673aedc8097fe1bc6cdff3_Traceguids, v9);
    v12 = WPP_GLOBAL_Control;
  }
  v10 = -1073741790;
LABEL_32:
  if ( v19 != nullptr )
  {
    CloseNameResolutionHandle(v19);
    v19 = nullptr;
    v12 = WPP_GLOBAL_Control;
  }
  if ( v10 != 0 )
  {
    v11 = RtlNtStatusToDosError(v10);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 1) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    WPP_SF_SiD(v12[2], a2, (_WORD)a3, v9, v20[0], v11);
  return v11;
}

// ==================== 0x14000cc50: s_HvsiLsaProxyAcquireCredentialsHandle ====================
__int64 __fastcall s_HvsiLsaProxyAcquireCredentialsHandle(
        __int64 a1,
        __int64 a2,
        _UNICODE_STRING *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        struct _SecHandleRpc *a8,
        SECURITY_INTEGER *ptsExpiry)
{
  HLOCAL v11; // rbx
  SECURITY_STATUS v13; // edi
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  SECURITY_STATUS v17; // esi
  _BYTE v18[8]; // [rsp+50h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-28h]
  int v20; // [rsp+60h] [rbp-20h]
  struct _SecHandle phCredential; // [rsp+68h] [rbp-18h] BYREF

  phCredential = 0;
  NullTerminatedUnicodeString::NullTerminatedUnicodeString((NullTerminatedUnicodeString *)v18, a3);
  v11 = hMem;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, hMem);
  }
  if ( !IsHvsiLsaProxyEnabled() )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    if ( v18[0] != 0 )
      LocalFree(v11);
    return 2148074254LL;
  }
  v13 = v20;
  if ( v20 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 28;
LABEL_18:
      WPP_SF_d(v14[2], v15, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, (unsigned int)v13);
    }
LABEL_19:
    if ( v18[0] != 0 )
      LocalFree(v11);
    return (unsigned int)v13;
  }
  if ( a2 != 0 && *(_QWORD *)(a2 + 8) != 0 || a6 != 0 && a7 != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    if ( v18[0] != 0 )
      LocalFree(v11);
    return 2148074253LL;
  }
  else if ( v11 == nullptr
         || (unsigned int)_o__wcsicmp(v11, L"Negotiate") != 0 && (unsigned int)_o__wcsicmp(v11, L"NTLM") != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    if ( v18[0] != 0 )
      LocalFree(v11);
    return 2148074245LL;
  }
  else
  {
    if ( (a4 & 0xFFFFFFFD) == 0 )
    {
      v13 = AcquireCredentialsHandleW(
              nullptr,
              (LPWSTR)v11,
              a4,
              nullptr,
              nullptr,
              nullptr,
              nullptr,
              &phCredential,
              ptsExpiry);
      if ( phCredential.dwUpper != 0 || phCredential.dwLower != 0 )
      {
        v16 = AddLsaHandleMapping(&phCredential, a8);
        v17 = v16;
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              32,
              &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids,
              (unsigned int)v16);
          }
          FreeCredentialsHandle(&phCredential);
          if ( v13 >= 0 )
            v13 = v17;
        }
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_19;
      }
      v15 = 33;
      goto LABEL_18;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    if ( v18[0] != 0 )
      LocalFree(v11);
    return 2148074257LL;
  }
}

// ==================== 0x14000cff0: s_HvsiLsaProxyDeleteSecurityContext ====================
__int64 __fastcall s_HvsiLsaProxyDeleteSecurityContext(__int64 a1, struct _SecHandleRpc *a2)
{
  SECURITY_STATUS v3; // ebx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _SecHandle v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
  }
  v3 = RpcToHandle(a2, &v7);
  if ( v3 >= 0 )
  {
    v3 = DeleteSecurityContext((PCtxtHandle)((unsigned __int64)&v7 & -(__int64)(a2 != nullptr)));
    if ( v3 == 0 )
      RemoveRpcHandleMapping(a2, &v7);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 44;
      goto LABEL_16;
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 43;
LABEL_16:
      WPP_SF_d(v4[2], v5, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, (unsigned int)v3);
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x14000d110: s_HvsiLsaProxyFreeCredentialsHandle ====================
__int64 __fastcall s_HvsiLsaProxyFreeCredentialsHandle(__int64 a1, struct _SecHandleRpc *a2)
{
  SECURITY_STATUS v3; // ebx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _SecHandle v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
  }
  v3 = RpcToHandle(a2, &v7);
  if ( v3 >= 0 )
  {
    v3 = FreeCredentialsHandle((PCredHandle)((unsigned __int64)&v7 & -(__int64)(a2 != nullptr)));
    if ( v3 == 0 )
      RemoveRpcHandleMapping(a2, &v7);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 36;
      goto LABEL_16;
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 35;
LABEL_16:
      WPP_SF_d(v4[2], v5, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, (unsigned int)v3);
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x14000d230: s_HvsiLsaProxyInitializeSecurityContext ====================
__int64 __fastcall s_HvsiLsaProxyInitializeSecurityContext(
        __int64 a1,
        struct _SecHandleRpc *a2,
        __int64 a3,
        _UNICODE_STRING *a4,
        unsigned int fContextReq,
        unsigned int Reserved1,
        unsigned int TargetDataRep,
        struct _SecBufferDesc *pInput,
        unsigned int Reserved2,
        __int64 a10,
        struct _SecHandleRpc *a11,
        struct _SecBufferDesc *pOutput,
        unsigned int *a13,
        SECURITY_INTEGER *a14)
{
  HLOCAL v16; // rbx
  int v18; // esi
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  int v21; // edx
  SECURITY_STATUS v22; // edi
  int v23; // r8d
  int v24; // esi
  _BYTE v25[8]; // [rsp+60h] [rbp-59h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-51h]
  int v27; // [rsp+70h] [rbp-49h]
  PTimeStamp ptsExpiry; // [rsp+78h] [rbp-41h]
  unsigned int *pfContextAttr; // [rsp+80h] [rbp-39h]
  struct _SecHandle phContext; // [rsp+88h] [rbp-31h] BYREF
  _SecHandle v31; // [rsp+98h] [rbp-21h] BYREF
  _SecHandle v32; // [rsp+A8h] [rbp-11h] BYREF

  pfContextAttr = a13;
  ptsExpiry = a14;
  v32 = 0;
  v31 = 0;
  phContext = 0;
  NullTerminatedUnicodeString::NullTerminatedUnicodeString((NullTerminatedUnicodeString *)v25, a4);
  v16 = hMem;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, hMem);
  }
  if ( !IsHvsiLsaProxyEnabled() )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    if ( v25[0] != 0 )
      LocalFree(v16);
    return 2148074254LL;
  }
  v18 = v27;
  if ( v27 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 20;
LABEL_18:
      WPP_SF_d(v19[2], v20, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, (unsigned int)v18);
    }
LABEL_19:
    if ( v25[0] != 0 )
      LocalFree(v16);
    return (unsigned int)v18;
  }
  if ( v16 == nullptr
    || (unsigned int)_o__wcsnicmp(v16, L"http/", 5) != 0 && (unsigned int)_o__wcsnicmp(v16, L"https/", 6) != 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 21, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, v16);
    }
    if ( v25[0] != 0 )
      LocalFree(v16);
    return 2148074243LL;
  }
  else
  {
    v18 = RpcToHandle(a2, &v32);
    if ( v18 < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_19;
      }
      v20 = 22;
      goto LABEL_18;
    }
    if ( a3 != 0 )
    {
      if ( *(_QWORD *)(a3 + 8) != 0 || *(_QWORD *)a3 != 0 )
      {
        v18 = RpcToHandle((struct _SecHandleRpc *)a3, &v31);
        if ( v18 < 0 )
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_19;
          }
          v20 = 23;
          goto LABEL_18;
        }
      }
      else
      {
        a3 = 0;
      }
    }
    v22 = InitializeSecurityContextW(
            (PCredHandle)((unsigned __int64)&v32 & -(__int64)(a2 != nullptr)),
            (PCtxtHandle)((unsigned __int64)&v31 & -(__int64)(a3 != 0)),
            (SEC_WCHAR *)v16,
            fContextReq,
            Reserved1,
            TargetDataRep,
            pInput,
            Reserved2,
            (PCtxtHandle)((unsigned __int64)&phContext & -(__int64)(a11 != nullptr)),
            pOutput,
            pfContextAttr,
            ptsExpiry);
    if ( phContext.dwUpper != 0 || phContext.dwLower != 0 )
    {
      v24 = AddLsaHandleMapping(&phContext, a11);
      if ( v24 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            24,
            &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids,
            (unsigned int)v22);
        }
        DeleteSecurityContext(&phContext);
        if ( v22 >= 0 )
          v22 = v24;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v21, v23, (_DWORD)v16, v22);
    }
    if ( v25[0] != 0 )
      LocalFree(v16);
    return (unsigned int)v22;
  }
}

// ==================== 0x14000d640: s_HvsiLsaProxyQueryContextAttributesEx ====================
__int64 __fastcall s_HvsiLsaProxyQueryContextAttributesEx(
        __int64 a1,
        struct _SecHandleRpc *a2,
        unsigned int a3,
        unsigned int a4,
        void *pBuffer)
{
  int v9; // eax
  unsigned int v10; // ebx
  SECURITY_STATUS ContextAttributes; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  _SecHandle v14; // [rsp+30h] [rbp-48h] BYREF

  v14 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, a3);
  }
  if ( !IsHvsiLsaProxyEnabled() )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    return 2148074241LL;
  }
  v9 = RpcToHandle(a2, &v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39,
        &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids,
        (unsigned int)v9);
    }
    return v10;
  }
  if ( a3 == 30 )
  {
    if ( a4 < 4 )
      return 2148074273LL;
    ContextAttributes = QueryContextAttributesExW(
                          (PCtxtHandle)((unsigned __int64)&v14 & -(__int64)(a2 != nullptr)),
                          0x1Eu,
                          pBuffer,
                          a4);
    v10 = ContextAttributes;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, v13, 30, ContextAttributes);
    }
    return v10;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 40, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, a3);
  }
  return 2148074242LL;
}

// ==================== 0x14000d850: s_HvsiWinHttpGetProxyForUrl ====================
__int64 __fastcall s_HvsiWinHttpGetProxyForUrl(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        WINHTTP_PROXY_RESULT_EX *pProxyResultEx,
        _DWORD *a8,
        _QWORD *a9)
{
  unsigned int v9; // edi
  int ProxyForUrlHvsi; // eax

  v9 = 0;
  if ( a2 != 0
    && a3 != nullptr
    && a4 != 0
    && pProxyResultEx != nullptr
    && a8 != nullptr
    && a9 != nullptr
    && (a6 == 0) == (a5 == 0) )
  {
    *(_OWORD *)&pProxyResultEx->cEntries = 0;
    *(_OWORD *)&pProxyResultEx->hProxyDetectionHandle = 0;
    *a8 = 0;
    *a9 = 0;
    if ( gExcludeVpnMode != 0 )
      *a3 |= 0x800000u;
    ProxyForUrlHvsi = WinHttpGetProxyForUrlHvsi(ghSession, a2);
    if ( ProxyForUrlHvsi != 0 )
    {
      if ( ProxyForUrlHvsi > 0 )
        v9 = (unsigned __int16)ProxyForUrlHvsi | 0x80070000;
      else
        v9 = ProxyForUrlHvsi;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_19a63c3d204d3543405f3f2448c636d6_Traceguids, v9);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_19a63c3d204d3543405f3f2448c636d6_Traceguids);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v9;
}

// ==================== 0x14000db90: s_HvsiWinHttpReadProxySettings ====================
__int64 __fastcall s_HvsiWinHttpReadProxySettings(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  int ProxySettingsHvsi; // eax

  v7 = 0;
  if ( a5 != 0 && a6 != 0 && a7 != 0 )
  {
    ProxySettingsHvsi = WinHttpReadProxySettingsHvsi(ghSession);
    if ( ProxySettingsHvsi != 0 )
    {
      if ( ProxySettingsHvsi > 0 )
        v7 = (unsigned __int16)ProxySettingsHvsi | 0x80070000;
      else
        v7 = ProxySettingsHvsi;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_19a63c3d204d3543405f3f2448c636d6_Traceguids, v7);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}

