// Binary: UnionFSApi.dll
// Group:  nlohmann/json_abi_v3_11_2/detail_exception.c
// Functions: 2

// ==================== 0x18000eb1c: nlohmann::json_abi_v3_11_2::detail::exception::exception(nlohmann::json_abi_v3_11_2::detail::exception const &) ====================
struct nlohmann::json_abi_v3_11_2::detail::exception *__fastcall nlohmann::json_abi_v3_11_2::detail::exception::exception(
        nlohmann::json_abi_v3_11_2::detail::exception *this,
        const struct nlohmann::json_abi_v3_11_2::detail::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  o___std_exception_copy_0((char *)a2 + 8);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 4) = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 40) = 0;
  o___std_exception_copy_0((char *)a2 + 40);
  *((_QWORD *)this + 4) = &std::runtime_error::`vftable';
  return this;
}

// ==================== 0x180022590: nlohmann::json_abi_v3_11_2::detail::exception::what(void) ====================
const char *__fastcall nlohmann::json_abi_v3_11_2::detail::exception::what(
        nlohmann::json_abi_v3_11_2::detail::exception *this)
{
  return (*(const char *(__fastcall **)(char *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32);
}

