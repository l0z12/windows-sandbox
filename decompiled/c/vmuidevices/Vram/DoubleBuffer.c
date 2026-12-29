// Binary: vmuidevices.dll
// Group:  Vram/DoubleBuffer.c
// Functions: 4

// ==================== 0x180009ef0: Vram::DoubleBuffer::fetch(void) ====================
__int64 __fastcall Vram::DoubleBuffer::fetch(Vram::DoubleBuffer *this)
{
  __int64 v2; // r9
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 40) == 0 )
    return 0;
  v2 = *((_QWORD *)this + 2);
  v3 = *((_QWORD *)this + 3);
  if ( v2 == v3 )
    return 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)this + 24LL) + 24LL))(
         *(_QWORD *)(*(_QWORD *)this + 24LL),
         0,
         v3 - v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2BC,
    (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
    (const char *)(unsigned int)v4,
    v6);
  return v5;
}

// ==================== 0x18000ab74: Vram::DoubleBuffer::get(void) ====================
unsigned __int8 *__fastcall Vram::DoubleBuffer::get(Vram::DoubleBuffer *this)
{
  unsigned __int8 *result; // rax

  if ( *((_BYTE *)this + 40) == 0 )
    return *(unsigned __int8 **)(*(_QWORD *)this + 32LL);
  result = *((unsigned __int8 **)this + 2);
  if ( result == *((unsigned __int8 **)this + 3) )
    return *(unsigned __int8 **)(*(_QWORD *)this + 32LL);
  return result;
}

// ==================== 0x18004a2b0: Vram::DoubleBuffer::Activate(bool) ====================
_QWORD *__fastcall Vram::DoubleBuffer::Activate(
        Vram::DoubleBuffer *this,
        _QWORD *a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  size_t v8; // rbx

  if ( *((_BYTE *)this + 40) != 0 )
  {
    if ( (_BYTE)a3 != 0 )
      *((_BYTE *)this + 41) = 1;
    v5 = *((_QWORD *)this + 2);
    v6 = *((_QWORD *)this + 3);
    if ( v5 == v6 )
    {
      v7 = *((unsigned int *)this + 2);
      if ( v7 >= v6 - v5 )
      {
        if ( v7 > v6 - v5 )
        {
          if ( v7 <= *((_QWORD *)this + 4) - v5 )
          {
            v8 = v7 - (v6 - v5);
            memset_0(*((void **)this + 3), 0, v8);
            *((_QWORD *)this + 3) = v8 + v6;
          }
          else
          {
            std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
              (Vram::DoubleBuffer *)((char *)this + 16),
              *((unsigned int *)this + 2),
              a3);
          }
        }
      }
      else
      {
        *((_QWORD *)this + 3) = v5 + v7;
      }
    }
  }
  *a2 = this;
  return a2;
}

// ==================== 0x18004ba84: Vram::DoubleBuffer::commit(void) ====================
__int64 __fastcall Vram::DoubleBuffer::commit(Vram::DoubleBuffer *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 40) == 0 )
    return 0;
  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 3);
  if ( v1 == v2 )
    return 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)this + 24LL) + 32LL))(
         *(_QWORD *)(*(_QWORD *)this + 24LL),
         0,
         v2 - v1);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A3,
    (unsigned int)"onecore\\vm\\dv\\uidevices\\video\\vram.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}

