// Binary: computestorage.dll
// Group:  ExceptionPtr_normal.c
// Functions: 2

// ==================== 0x180045e80: `anonymous namespace'::_ExceptionPtr_normal::_Delete_this ====================
void __fastcall `anonymous namespace'::_ExceptionPtr_normal::_Delete_this(void *a1)
{
  free(a1);
}

// ==================== 0x180045ea0: `anonymous namespace'::_ExceptionPtr_normal::_Destroy ====================
void __fastcall `anonymous namespace'::_ExceptionPtr_normal::_Destroy(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rdx
  _QWORD *v3; // r8
  __int64 v4; // r9

  if ( *(_DWORD *)(a1 + 16) == -529697949 && *(_DWORD *)(a1 + 40) == 4 )
  {
    v1 = *(_DWORD *)(a1 + 48);
    if ( (unsigned int)(v1 - 429065504) <= 2 || v1 == 26820608 )
    {
      v2 = *(_QWORD *)(a1 + 64);
      if ( v2 == 0 )
        abort();
      v3 = *(_QWORD **)(a1 + 56);
      if ( v3 != nullptr )
      {
        v4 = *(_QWORD *)(a1 + 72);
        if ( *(_DWORD *)(v2 + 4) != 0 )
        {
          _CallMemberFunction0(v3, (void (__fastcall *)(void *const))(v4 + *(int *)(v2 + 4)));
        }
        else if ( (*(_BYTE *)(*(int *)(*(int *)(v2 + 12) + v4 + 4) + v4) & 8) != 0 && *v3 != 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
        }
      }
    }
  }
}

