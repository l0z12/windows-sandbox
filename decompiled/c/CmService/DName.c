// Binary: CmService.dll
// Group:  DName.c
// Functions: 1

// ==================== 0x180005938: DName::operator+=(char) ====================
void *__fastcall DName::operator+=(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result != nullptr )
      break;
    if ( (unsigned int)o__callnewh_0(i) == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}

