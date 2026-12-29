// Binary: UnionFSApi.dll
// Group:  nlohmann/json_abi_v3_11_2/detail_parse_error.c
// Functions: 1

// ==================== 0x18000ef84: nlohmann::json_abi_v3_11_2::detail::parse_error::parse_error(nlohmann::json_abi_v3_11_2::detail::parse_error const &) ====================
struct nlohmann::json_abi_v3_11_2::detail::parse_error *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::parse_error(
        nlohmann::json_abi_v3_11_2::detail::parse_error *this,
        const struct nlohmann::json_abi_v3_11_2::detail::parse_error *a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::parse_error::`vftable';
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  return this;
}

