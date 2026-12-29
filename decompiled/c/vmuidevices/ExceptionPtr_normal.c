// Binary: vmuidevices.dll
// Group:  ExceptionPtr_normal.c
// Functions: 2

// ==================== 0x18004c7c4: `anonymous namespace'::_ExceptionPtr_normal::_ExceptionPtr_normal ====================
__int64 __fastcall `anonymous namespace'::_ExceptionPtr_normal::_ExceptionPtr_normal(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  void *v4; // rcx
  __int64 v5; // rsi

  *(_QWORD *)a1 = &`anonymous namespace'::_ExceptionPtr_normal::`vftable';
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 16) = *a2;
  v3 = a2[1] | 1;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  v4 = (void *)(a1 + 48);
  *(_DWORD *)(a1 + 20) = v3;
  v5 = (unsigned int)a2[6];
  *(_DWORD *)(a1 + 40) = v5;
  if ( (unsigned int)v5 > 0xF )
    v5 = 15;
  memcpy_0(v4, a2 + 8, 8 * v5);
  memset_0((void *)(a1 + 8 * ((unsigned int)v5 + 6LL)), 0, 8LL * (unsigned int)(15 - v5));
  return a1;
}

// ==================== 0x18004cb70: `anonymous namespace'::_ExceptionPtr_normal::_Destroy ====================
void __fastcall `anonymous namespace'::_ExceptionPtr_normal::_Destroy(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *v3; // r8
  __int64 v4; // r9

  if ( *(_DWORD *)(a1 + 16) == -529697949 && *(_DWORD *)(a1 + 40) == 4 )
  {
    v1 = *(_DWORD *)(a1 + 48);
    if ( v1 == 26820608 || (unsigned int)(v1 - 429065504) <= 2 )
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

