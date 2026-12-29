// Binary: UnionFSApi.dll
// Group:  nlohmann/json_abi_v3_11_2/detail_out_of_range.c
// Functions: 1

// ==================== 0x18000ebd8: nlohmann::json_abi_v3_11_2::detail::out_of_range::out_of_range(nlohmann::json_abi_v3_11_2::detail::out_of_range const &) ====================
struct nlohmann::json_abi_v3_11_2::detail::out_of_range *__fastcall nlohmann::json_abi_v3_11_2::detail::out_of_range::out_of_range(
        nlohmann::json_abi_v3_11_2::detail::out_of_range *this,
        const struct nlohmann::json_abi_v3_11_2::detail::out_of_range *a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  return this;
}

