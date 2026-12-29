// Binary: UnionFSApi.dll
// Group:  nlohmann/json_abi_v3_11_2/detail_invalid_iterator.c
// Functions: 1

// ==================== 0x18001073c: nlohmann::json_abi_v3_11_2::detail::invalid_iterator::~invalid_iterator(void) ====================
void __fastcall nlohmann::json_abi_v3_11_2::detail::invalid_iterator::~invalid_iterator(
        nlohmann::json_abi_v3_11_2::detail::invalid_iterator *this)
{
  *((_QWORD *)this + 4) = &std::exception::`vftable';
  o___std_exception_destroy_0((char *)this + 40);
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((char *)this + 8);
}

