// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_PolicyList.c
// Functions: 1

// ==================== 0x18018b1f0: HNS::Service::Policy::PolicyList::RemoveEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Policy::PolicyList::RemoveEndpoint(
        HNS::Service::Policy::PolicyList *this,
        const _GUID *a2)
{
  const _GUID *v2; // r14
  __int64 i; // r8
  __int64 *v4; // rbx
  __int64 v5; // rax
  wil *v6; // rcx
  volatile signed __int32 *v7; // rdi
  __int64 **v8; // rax
  __int64 *j; // rax
  __int64 *k; // rcx
  int v11; // eax
  volatile signed __int32 *v12; // [rsp+38h] [rbp-10h]

  v2 = a2;
  for ( i = *((_QWORD *)this + 152); i != *((_QWORD *)this + 153); i += 20 )
  {
    if ( *(_QWORD *)i == *(_QWORD *)&a2->Data1 && *(_QWORD *)(i + 8) == *(_QWORD *)a2->Data4 )
    {
      if ( *(_BYTE *)(i + 16) != 0 )
      {
        *(_BYTE *)(i + 16) = 0;
        v4 = **((__int64 ***)this + 147);
        while ( *((_BYTE *)v4 + 25) == 0 )
        {
          v5 = v4[6];
          if ( v5 != 0 )
            _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
          try
          {
            v7 = (volatile signed __int32 *)v4[6];
            v12 = v7;
            (*(void (__fastcall **)(__int64, const _GUID *))(*(_QWORD *)v4[5] + 144LL))(v4[5], v2);
          }
          catch ( ... )
          {
            v11 = wil::ResultFromCaughtException(v6);
            HNSTraceProvider::TraceError("HNS::Service::Policy::PolicyList::RemoveEndpoint", 0x185u, v11);
            v2 = a2;
            v7 = v12;
          }
          if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
            if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
          }
          v8 = (__int64 **)v4[2];
          if ( *((_BYTE *)v8 + 25) != 0 )
          {
            for ( j = (__int64 *)v4[1]; *((_BYTE *)j + 25) == 0 && v4 == (__int64 *)j[2]; j = (__int64 *)j[1] )
              v4 = j;
            v4 = j;
          }
          else
          {
            v4 = (__int64 *)v4[2];
            for ( k = *v8; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
              v4 = k;
          }
        }
      }
      return;
    }
  }
}

