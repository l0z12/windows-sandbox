// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComObjectRootBase.c
// Functions: 1

// ==================== 0x140010e68: ATL::CComObjectRootBase::InternalQueryInterface(void *,ATL::_ATL_INTMAP_ENTRY const *,_GUID const &,void * *) ====================
static __int64 __fastcall ATL::CComObjectRootBase::InternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const _GUID *a3,
        char **a4)
{
  unsigned int v4; // edi
  __int64 v8; // rbx
  char *v9; // rbx
  _QWORD *i; // rsi
  _DWORD *v11; // rcx
  int v12; // ebp
  int v13; // eax

  v4 = 0;
  if ( a1 == nullptr || a2 == nullptr )
    return (unsigned int)-2147024809;
  if ( a4 == nullptr )
    return (unsigned int)-2147467261;
  *a4 = nullptr;
  if ( a3->Data1 == 0u
    && a3->Data2 == 0u
    && a3->Data3 == 0u
    && *(_DWORD *)a3->Data4 == 192
    && *(_DWORD *)&a3->Data4[4] == 1174405120 )
  {
    v8 = *((_QWORD *)a2 + 1);
    goto LABEL_9;
  }
  for ( i = (_QWORD *)((char *)a2 + 16); ; i += 3 )
  {
    if ( *i == 0 )
      return (unsigned int)-2147467262;
    v11 = (_DWORD *)*(i - 2);
    if ( v11 != nullptr )
    {
      v12 = 0;
      if ( *v11 != a3->Data1
        || v11[1] != *(_DWORD *)&a3->Data2
        || v11[2] != *(_DWORD *)a3->Data4
        || v11[3] != *(_DWORD *)&a3->Data4[4] )
      {
        continue;
      }
    }
    else
    {
      v12 = 1;
    }
    if ( *i == 1 )
      break;
    v13 = ((__int64 (__fastcall *)(char *, const _GUID *, char **, _QWORD))*i)(a1, a3, a4, *(i - 1));
    if ( v13 == 0 || v12 == 0 && v13 < 0 )
      return (unsigned int)v13;
  }
  v8 = *(i - 1);
LABEL_9:
  v9 = &a1[v8];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
  *a4 = v9;
  return v4;
}

