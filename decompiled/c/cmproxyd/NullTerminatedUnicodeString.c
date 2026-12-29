// Binary: cmproxyd.exe
// Group:  NullTerminatedUnicodeString.c
// Functions: 1

// ==================== 0x14000bd38: NullTerminatedUnicodeString::NullTerminatedUnicodeString(_UNICODE_STRING *) ====================
NullTerminatedUnicodeString *__fastcall NullTerminatedUnicodeString::NullTerminatedUnicodeString(
        NullTerminatedUnicodeString *this,
        _UNICODE_STRING *a2)
{
  int v4; // eax
  SIZE_T MaximumLength; // rax
  SIZE_T v6; // rdx
  PWSTR Buffer; // rcx
  HLOCAL v8; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  if ( a2 != nullptr && a2->Buffer != nullptr )
  {
    v4 = 0;
    if ( (a2->Length & 1) != 0
      || (a2->MaximumLength & 1) != 0
      || a2->Length > a2->MaximumLength
      || a2->MaximumLength == 0xFFFF )
    {
      v4 = -1073741811;
    }
    *((_DWORD *)this + 4) = v4;
    if ( v4 >= 0 )
    {
      MaximumLength = a2->MaximumLength;
      v6 = a2->Length + 2LL;
      if ( MaximumLength < v6 )
      {
        v8 = LocalAlloc(0x40u, v6);
        *((_QWORD *)this + 1) = v8;
        if ( v8 != nullptr )
        {
          *(_BYTE *)this = 1;
          memcpy_0(v8, a2->Buffer, a2->Length);
          *(_WORD *)(*((_QWORD *)this + 1) + 2 * ((unsigned __int64)a2->Length >> 1)) = 0;
        }
        else
        {
          *((_DWORD *)this + 4) = -2146893056;
        }
      }
      else
      {
        Buffer = a2->Buffer;
        *((_QWORD *)this + 1) = Buffer;
        Buffer[(unsigned __int64)a2->Length >> 1] = 0;
      }
    }
    else
    {
      *((_DWORD *)this + 4) = -2146892963;
    }
  }
  return this;
}

