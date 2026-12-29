// Binary: vmchipset.dll
// Group:  BiosDevice.c
// Functions: 15

// ==================== 0x180009e18: BiosDevice::ProcessNvramCommand(unsigned __int64) ====================
// Hidden C++ exception states: #wind=7
void __fastcall BiosDevice::ProcessNvramCommand(BiosDevice *this, __int64 a2)
{
  BiosDevice *v2; // r13
  unsigned __int8 *v3; // rbx
  __int64 v4; // r12
  __int64 v5; // r15
  _QWORD *v6; // rdi
  unsigned int v7; // edx
  __int128 *v8; // rdx
  struct std::allocator<unsigned short> *v9; // rcx
  void *v10; // r14
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int16 **v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rbx
  const char *v16; // r9
  const unsigned __int16 *v17; // rax
  const char *v18; // r9
  const struct _tlgProvider_t *v19; // r8
  const _GUID *v20; // r9
  unsigned __int64 v21; // rcx
  int FirstVariable; // eax
  const unsigned __int16 *v23; // rax
  struct std::allocator<unsigned short> *v24; // rcx
  int v25; // eax
  unsigned int v26; // ebx
  const unsigned __int16 *v27; // rax
  __int64 (__fastcall *v28)(__int64, _QWORD, _QWORD, const unsigned __int16 *); // r10
  __int64 v29; // r11
  const unsigned __int16 *v30; // rax
  const unsigned __int16 *v31; // rax
  const struct std::_Value_init_tag *v32; // r8
  __m128i *v33; // r9
  __int64 v34; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v35; // rax
  __m128i *v36; // r9
  __int64 v37; // rcx
  gsl *v38; // rax
  unsigned __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned __int64 v41; // rbx
  const unsigned __int16 *v42; // rax
  int Variable; // ecx
  _GUID v44; // xmm6
  __int64 v45; // r10
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *CanonicalNetworkBoot; // rax
  __int64 v47; // r13
  gsl *v48; // rax
  unsigned __int64 v49; // rdx
  gsl *v50; // rcx
  unsigned __int64 v51; // rdx
  __m128i v52; // [rsp+30h] [rbp-218h] BYREF
  _QWORD v53[6]; // [rsp+40h] [rbp-208h] BYREF
  char v54; // [rsp+70h] [rbp-1D8h]
  __int64 v55; // [rsp+80h] [rbp-1C8h] BYREF
  const unsigned __int8 *v56; // [rsp+88h] [rbp-1C0h]
  __m128i v57; // [rsp+90h] [rbp-1B8h] BYREF
  _BYTE v58[24]; // [rsp+A0h] [rbp-1A8h] BYREF
  unsigned int v59[14]; // [rsp+B8h] [rbp-190h] BYREF
  char v60; // [rsp+F0h] [rbp-158h] BYREF
  Vml::VmSharableObject *v61; // [rsp+F8h] [rbp-150h] BYREF
  int v62; // [rsp+100h] [rbp-148h] BYREF
  unsigned __int16 *v63[2]; // [rsp+108h] [rbp-140h] BYREF
  __int64 v64; // [rsp+118h] [rbp-130h]
  unsigned __int64 v65; // [rsp+120h] [rbp-128h]
  _GUID v66; // [rsp+130h] [rbp-118h] BYREF
  unsigned __int8 *v67[2]; // [rsp+140h] [rbp-108h] BYREF
  void *Src[2]; // [rsp+150h] [rbp-F8h] BYREF
  __int64 v69; // [rsp+160h] [rbp-E8h]
  void *v70[2]; // [rsp+168h] [rbp-E0h] BYREF
  __int64 v71; // [rsp+178h] [rbp-D0h]
  unsigned __int16 *v72[2]; // [rsp+180h] [rbp-C8h] BYREF
  __int64 v73; // [rsp+190h] [rbp-B8h]
  unsigned __int64 v74; // [rsp+198h] [rbp-B0h]
  __int64 v75; // [rsp+1A0h] [rbp-A8h] BYREF
  __int128 v76; // [rsp+1B0h] [rbp-98h] BYREF
  __int128 v77; // [rsp+1C0h] [rbp-88h]
  __int128 v78; // [rsp+1D0h] [rbp-78h]
  __int128 v79; // [rsp+1E0h] [rbp-68h]
  __int64 v80; // [rsp+1F0h] [rbp-58h]
  __int16 v81; // [rsp+1F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v2 = this;
  v57.m128i_i64[0] = (__int64)this;
  v3 = (unsigned __int8 *)this;
  v67[0] = (unsigned __int8 *)this;
  v75 = a2;
  v62 = 0;
  memset(v59, 0, sizeof(v59));
  v66 = 0;
  *(_OWORD *)v63 = 0;
  v64 = 0;
  v4 = 7;
  v65 = 7;
  LOWORD(v63[0]) = 0;
  v60 = 0;
  v61 = nullptr;
  *(__m128i *)Src = 0;
  v5 = 0;
  v69 = 0;
  *(__m128i *)v70 = 0;
  v71 = 0;
  v53[0] = &v60;
  v53[1] = v59;
  v53[2] = &v61;
  v53[3] = &v62;
  v53[4] = this;
  v53[5] = &v75;
  v54 = 1;
  if ( *((_DWORD *)this + 176) != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      VmlDebugTrace(16576, L"ProcessNvramCommand: not UEFI (Gen 2) - ignoring intercept\n");
LABEL_4:
    v54 = 0;
    <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
LABEL_5:
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v70);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)Src);
    Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::~VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>(&v61);
LABEL_157:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
    return;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      VmlDebugTrace(16576, L"ProcessNvramCommand: invalid descriptor GPA 0x%I64x\n", v75);
    v54 = 0;
    <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
    goto LABEL_155;
  }
  v6 = (_QWORD *)((char *)this + 1088);
  v55 = (__int64)this + 1088;
  v62 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 136) + 72LL))(
          *((_QWORD *)this + 136),
          a2,
          56,
          v59);
  if ( v62 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      VmlDebugTrace(16576, L"ProcessNvramCommand: unable to read descriptor at 0x%I64x\n", v75);
    goto LABEL_4;
  }
  v60 = 1;
  v7 = v59[0];
  if ( v59[0] > 3 )
  {
    if ( v59[0] == 4 )
    {
LABEL_44:
      v10 = Src[0];
      goto LABEL_45;
    }
    if ( v59[0] - 5 > 1 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
        VmlDebugTrace(16576, L"ProcessNvramCommand: invalid command 0x%I32x in descriptor\n", v59[0]);
LABEL_106:
      *(_QWORD *)&v59[1] = 2;
      v54 = 0;
      <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
      goto LABEL_5;
    }
  }
  if ( v59[0] - 4 <= 1 )
    goto LABEL_44;
  v66 = *(_GUID *)&v59[7];
  CommonUtilities::GuidToString(v72, &v66);
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((std::_String_val<struct std::_Simple_types<unsigned short>> *)v72) )
  {
    v76 = *(_OWORD *)v72[0];
    v77 = *((_OWORD *)v72[0] + 1);
    v78 = *((_OWORD *)v72[0] + 2);
    v79 = *((_OWORD *)v72[0] + 3);
    v80 = *((_QWORD *)v72[0] + 8);
    std::wstring::_Deallocate_for_capacity(v9, v72[0], v74);
  }
  else
  {
    v76 = *v8;
    v77 = v8[1];
    v78 = v8[2];
    v79 = v8[3];
    v80 = *((_QWORD *)v8 + 8);
  }
  v81 = 0;
  if ( v59[6] - 2 > 0x7FE )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      VmlDebugTrace(16576, L"ProcessNvramCommand: name buffer size 0x%I32x out-of-range\n", v59[6]);
    goto LABEL_106;
  }
  *(_QWORD *)&v59[1] = 7;
  std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)Src,
    v59[6],
    (const struct std::_Value_init_tag *)v59[6]);
  v5 = v69;
  v10 = Src[0];
  v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *))(*(_QWORD *)*v6 + 72LL))(
          *v6,
          *(_QWORD *)&v59[4],
          v59[6],
          Src[0]);
  if ( v62 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      VmlDebugTrace(16576, L"ProcessNvramCommand: unable to read name at 0x%I64x\n", *(_QWORD *)&v59[4]);
    *(_QWORD *)&v59[1] = 7;
    v54 = 0;
    <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
LABEL_28:
    if ( v10 != nullptr )
      std::_Deallocate<16,0>(v10, v5 - (_QWORD)v10);
LABEL_155:
    if ( v61 != nullptr )
      Vml::VmSharableObject::DecrementUserCount(v61);
    goto LABEL_157;
  }
  *((_WORD *)v10 + ((unsigned __int64)v59[6] >> 1) - 1) = 0;
  v12 = -1;
  do
    ++v12;
  while ( *((_WORD *)v10 + v12) != 0 );
  if ( v12 > v65 )
  {
    try
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        v63,
        v12,
        v11,
        v10);
    }
    catch ( ... )
    {
      v62 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0xC9F,
              (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
              v16);
      v4 = 7;
      v5 = v69;
      v10 = Src[0];
      v2 = (BiosDevice *)v57.m128i_i64[0];
    }
  }
  else
  {
    v13 = v63;
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((std::_String_val<struct std::_Simple_types<unsigned short>> *)v63) )
      v13 = (unsigned __int16 **)v63[0];
    v64 = v14;
    v15 = 2 * v14;
    memmove_0(v13, v10, 2 * v14);
    *(_WORD *)((char *)v13 + v15) = 0;
  }
  if ( v62 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      VmlDebugTrace(16576, L"ProcessNvramCommand: VariableName.assign failed 0x%I32x\n", (unsigned int)v62);
LABEL_111:
    *(_QWORD *)&v59[1] = 7;
    v54 = 0;
    <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
    goto LABEL_5;
  }
  v7 = v59[0];
  v3 = v67[0];
LABEL_45:
  if ( v7 == 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    {
      v42 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
      VmlDebugTrace(49344, L"ProcessNvramCommand(get): Name: %s Guid: %s DataSize: 0x%I32x\n", v42, &v76, v59[13]);
    }
    Variable = BiosNvramStore::GetVariable(
                 (BiosDevice *)((char *)v2 + 1632),
                 (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63,
                 &v66,
                 &v61);
    v62 = Variable;
    if ( Variable < 0 )
    {
      if ( Variable == -2147023728 )
        v4 = 14;
      *(_QWORD *)&v59[1] = v4;
      v54 = 0;
      <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
      goto LABEL_28;
    }
    v66 = 0;
    BiosNvramVariable::GetDataSpan(v61, &v66);
    *(__m128i *)v72 = 0;
    v73 = 0;
    if ( *((_DWORD *)v2 + 62) < 0x800u
      && (std::wstring::operator std::basic_string_view<unsigned short>((Vml::VmSharableObject *)((char *)v61 + 80)),
          v67[0] = (unsigned __int8 *)117,
          v67[1] = (unsigned __int8 *)&BiosUtilities::NETWORK_DEVICE_PATH_TEMPLATE,
          v44 = v66,
          v52 = (__m128i)v66,
          (unsigned __int8)BiosUtilities::IsNetworkBootEntryInternal(&v55, v45, &v52, v67) != 0) )
    {
      v52 = (__m128i)v44;
      CanonicalNetworkBoot = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosUtilities::CreateCanonicalNetworkBootEntry<_VM_EFI_NETWORK_DEVICE_PATH>((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v58);
      std::vector<enum gsl::byte>::operator=(
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v72,
        CanonicalNetworkBoot);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v58);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v52,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v72);
      gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
        (gsl::span<enum gsl::byte const, -1> *)&v66,
        (const struct gsl::span<enum gsl::byte, -1> *)&v52);
      v47 = v73;
    }
    else
    {
      v47 = 0;
    }
    if ( v66.Data1 == 0xFFFFFFFF && v66.Data2 == 0xFFFFu && v66.Data3 == 0xFFFFu )
    {
      _o_terminate();
      __debugbreak();
    }
    if ( *(_QWORD *)&v66.Data1 > (unsigned __int64)v59[13] )
    {
      if ( v59[13] != 0 && (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        VmlDebugTrace(49344, L"ProcessNvramCommand(get): data buffer too small\n");
      v48 = (gsl *)gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)&v66);
      v59[13] = gsl::narrow<unsigned int,unsigned __int64,0>(v48, v49);
      *(_QWORD *)&v59[1] = 5;
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v72);
      v54 = 0;
      <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
      goto LABEL_5;
    }
    v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)v3 + 136) + 80LL))(
            *((_QWORD *)v3 + 136),
            *(_QWORD *)&v59[11],
            *(_QWORD *)&v66.Data1,
            *(_QWORD *)v66.Data4);
    if ( v62 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
        VmlDebugTrace(
          16576,
          L"ProcessNvramCommand(get): failed to write variable data at 0x%I64x\n",
          *(_QWORD *)&v59[11]);
      *(_QWORD *)&v59[1] = 7;
      if ( v72[0] != nullptr )
        std::_Deallocate<16,0>(v72[0], v47 - (unsigned __int64)v72[0]);
      v54 = 0;
      <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
      goto LABEL_28;
    }
    v50 = (gsl *)gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)&v66);
    v59[13] = gsl::narrow<unsigned int,unsigned __int64,0>(v50, v51);
    v59[3] = *((_DWORD *)v61 + 32);
    *(_QWORD *)&v59[1] = 0;
    goto LABEL_149;
  }
  if ( v7 == 1 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    {
      v31 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
      VmlDebugTrace(
        49344,
        L"ProcessNvramCommand(set): Name: %s Guid: %s Attr: 0x%I32x DataSize: 0x%I32x\n",
        v31,
        &v76,
        v59[3],
        v59[13]);
    }
    if ( BiosDevice::NvramWriteRateLimitCheck(v2) )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(32960) != 0 )
        VmlDebugTrace(32960, L"ProcessNvramCommand(set): throttling VM\n");
      Sleep(0x3E8u);
    }
    if ( v59[13] > 0x8000 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
        VmlDebugTrace(16576, L"ProcessNvramCommand(set): descriptor data size 0x%I32x too large\n", v59[13]);
      goto LABEL_106;
    }
    if ( v59[13] != 0 )
    {
      *(_QWORD *)&v59[1] = 7;
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v70,
        v59[13],
        v32);
      v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *))(**(_QWORD **)v55 + 72LL))(
              *(_QWORD *)v55,
              *(_QWORD *)&v59[11],
              v59[13],
              v70[0]);
      if ( v62 < 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
          VmlDebugTrace(16576, L"ProcessNvramCommand: unable to read data at 0x%I64x\n", *(_QWORD *)&v59[11]);
        goto LABEL_111;
      }
    }
    *(_OWORD *)v67 = 0;
    gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
      (gsl::span<enum gsl::byte, -1> *)v67,
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v70);
    *(__m128i *)v72 = 0;
    v73 = 0;
    if ( *((_DWORD *)v2 + 62) < 0x800u )
    {
      if ( *((_DWORD *)v2 + 109) == 4
        && (gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
              (gsl::span<enum gsl::byte const, -1> *)v58,
              (const struct gsl::span<enum gsl::byte, -1> *)v67),
            std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v63),
            v55 = 144,
            v56 = &BiosUtilities::NETWORK_DEVICE_PATH_IPV4_TEMPLATE,
            v57 = *v33,
            (unsigned __int8)BiosUtilities::IsNetworkBootEntryInternal(&v52, &v66, &v57, &v55) != 0) )
      {
        v52 = *(__m128i *)v67;
        v35 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateLegacyNetworkBootEntry<_VM_EFI_NETWORK_DEVICE_PATH_IPV4>(
                                                                                     v34,
                                                                                     v58,
                                                                                     &v52);
      }
      else
      {
        if ( *((_DWORD *)v2 + 109) != 6 )
          goto LABEL_120;
        gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
          (gsl::span<enum gsl::byte const, -1> *)v58,
          (const struct gsl::span<enum gsl::byte, -1> *)v67);
        std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v63);
        v55 = 177;
        v56 = &BiosUtilities::NETWORK_DEVICE_PATH_IPV6_TEMPLATE;
        v52 = *v36;
        if ( (unsigned __int8)BiosUtilities::IsNetworkBootEntryInternal(&v57, &v66, &v52, &v55) == 0 )
          goto LABEL_120;
        v52 = *(__m128i *)v67;
        v35 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateLegacyNetworkBootEntry<_VM_EFI_NETWORK_DEVICE_PATH_IPV6>(
                                                                                     v37,
                                                                                     v58,
                                                                                     &v52);
      }
      std::vector<enum gsl::byte>::operator=(
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v72,
        v35);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v58);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v52,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v72);
      *(__m128i *)v67 = v52;
    }
LABEL_120:
    v38 = (gsl *)gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)v67);
    v40 = gsl::narrow<unsigned int,unsigned __int64,0>(v38, v39);
    v41 = BiosNvramStore::SetVariable(
            (BiosDevice *)((char *)v2 + 1632),
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63,
            &v66,
            v59[3],
            v67[1],
            v40);
    if ( v41 != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        VmlDebugTrace(49344, L"ProcessNvramCommand(set): SetVariable failure 0x%I64x\n", v41);
      *(_QWORD *)&v59[1] = v41;
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v72);
      v54 = 0;
      <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
      goto LABEL_5;
    }
    *(_QWORD *)&v59[1] = 0;
LABEL_149:
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v72);
LABEL_150:
    v54 = 0;
    <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
    if ( v70[0] != nullptr )
      std::_Deallocate<16,0>(v70[0], v71 - (unsigned __int64)v70[0]);
    goto LABEL_81;
  }
  if ( v7 != 2 && v7 != 3 )
  {
    switch ( v7 )
    {
      case 4u:
        *(_QWORD *)&v59[4] = 0x8000000;
        *(_QWORD *)&v59[8] = 0x4000000;
        v21 = *((_QWORD *)v3 + 206);
        if ( v21 <= 0x8000000 )
          *(_QWORD *)&v59[6] = 0x8000000 - v21;
        else
          *(_QWORD *)&v59[6] = 0;
        *(_QWORD *)&v59[1] = 0;
        if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
          VmlDebugTrace(
            49344,
            L"ProcessNvramCommand(queryinfo): Max: 0x%I64x Remain: 0x%I64x VarMax: 0x%I64x\n",
            *(_QWORD *)&v59[4],
            *(_QWORD *)&v59[6],
            *(_QWORD *)&v59[8]);
        break;
      case 5u:
        if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
          VmlDebugTrace(49344, L"ProcessNvramCommand(SignalRuntime)\n");
        try
        {
          BiosNvramStore::SignalRuntime((BiosDevice *)((char *)v2 + 1632), false, *(unsigned __int64 *)&v59[3]);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v2 + 3538) + 1088LL) + 32LL))(*((_QWORD *)v2 + 3538) + 1088LL);
          if ( *(_DWORD *)VmWorkerTrace::Provider() > 5u )
          {
            v67[0] = (unsigned __int8 *)std::wstring::c_str((BiosDevice *)((char *)v2 + 32));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
              v19,
              &unk_1800E3D6A,
              (const _GUID *)v19,
              v20,
              (const struct _tlgWrapSz<unsigned short> *)v67);
          }
          *(_QWORD *)&v59[1] = 0;
        }
        catch ( ... )
        {
          *(_QWORD *)&v59[1] = (int)wil::details::in1diag3::Log_CaughtException(
                                      retaddr,
                                      (void *)0xCD2,
                                      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
                                      v18);
          (*(void (__fastcall **)(_QWORD, void *, const wchar_t *))(**(_QWORD **)(v57.m128i_i64[0] + 1152) + 24LL))(
            *(_QWORD *)(v57.m128i_i64[0] + 1152),
            &MSVM_EXIT_BOOT_SERVICES_FAILURE,
            L"BiosDevice");
          goto LABEL_4;
        }
        goto LABEL_4;
      case 6u:
        if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        {
          v17 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
          VmlDebugTrace(49344, L"ProcessNvramCommand(dbg): %s\n", v17);
        }
        v60 = 0;
        v54 = 0;
        <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
        goto LABEL_5;
      default:
        break;
    }
    goto LABEL_150;
  }
  if ( v7 == 2 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
      VmlDebugTrace(49344, L"ProcessNvramCommand(getfirst): NameBufferSize 0x%I32x\n", v59[6]);
    FirstVariable = BiosNvramStore::GetFirstVariable((BiosDevice *)((char *)v2 + 1632), &v61);
  }
  else
  {
    if ( (qword_18010A4D0 & 1) != 0
      && g_TraceEventEnabled != nullptr
      && g_TraceLevel >= 3u
      && g_TraceEventEnabled(0xC0C0u) != 0 )
    {
      v23 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
      VmlDebugTrace(
        49344,
        L"ProcessNvramCommand(getnext): Name: %s Guid: %s NameBufferSize 0x%I32x\n",
        v23,
        &v76,
        v59[6]);
    }
    FirstVariable = BiosNvramStore::GetNextVariable(
                      (BiosDevice *)((char *)v2 + 1632),
                      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63,
                      &v66,
                      &v61);
    v5 = v69;
    v10 = Src[0];
  }
  v62 = FirstVariable;
  if ( FirstVariable >= 0 )
  {
    *(__m128i *)&v59[7] = *((__m128i *)v61 + 7);
    v25 = *((_DWORD *)v61 + 24);
    v26 = 2 * v25 + 2;
    if ( v59[6] < v26 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        VmlDebugTrace(49344, L"ProcessNvramCommand(getnext): guest name buffer too small\n");
      v59[6] = v26;
      *(_QWORD *)&v59[1] = 5;
      v54 = 0;
      <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
      goto LABEL_5;
    }
    v59[6] = 2 * v25 + 2;
    v27 = std::wstring::c_str((Vml::VmSharableObject *)((char *)v61 + 80));
    v62 = v28(v29, *(_QWORD *)&v59[4], v26, v27);
    if ( v62 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
        VmlDebugTrace(
          16576,
          L"ProcessNvramCommand(getnext): failure 0x%08x writing variable name at 0x%I64x\n",
          (unsigned int)v62,
          *(_QWORD *)&v59[4]);
      goto LABEL_111;
    }
    *(_QWORD *)&v59[1] = 0;
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    {
      v30 = std::wstring::c_str((Vml::VmSharableObject *)((char *)v61 + 80));
      VmlDebugTrace(49344, L"ProcessNvramCommand(getnext): NextName: %s\n", v30);
    }
    goto LABEL_150;
  }
  if ( FirstVariable == -2147024637 || FirstVariable == -2147023728 )
    *(_QWORD *)&v59[1] = 14;
  else
    *(_QWORD *)&v59[1] = 7;
  v54 = 0;
  <lambda_27e04e1c8f978a412d15e94ad541e3b3>::operator()(v53);
LABEL_81:
  if ( v10 != nullptr )
    std::_Deallocate<16,0>(v10, v5 - (_QWORD)v10);
  if ( v61 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v61);
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((std::_String_val<struct std::_Simple_types<unsigned short>> *)v63) )
    std::wstring::_Deallocate_for_capacity(v24, v63[0], v65);
}

// ==================== 0x180014e24: BiosDevice::BootLinuxDirect(void) ====================
// Hidden C++ exception states: #wind=6
void __fastcall BiosDevice::BootLinuxDirect(BiosDevice *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdi
  _DWORD *v12; // rsi
  int v13; // eax
  const struct std::_Value_init_tag *v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  const struct HyperVGuestLoader::Linux::LoadParams *v20; // r8
  int v21; // eax
  unsigned __int64 v22; // rdx
  unsigned __int8 v23; // al
  struct std::allocator<char> *v24; // rcx
  unsigned __int64 v25[3]; // [rsp+20h] [rbp-E8h] BYREF
  int v26; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-A8h]
  gsl *v31[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  __m128i v33; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int128 v35; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-58h]
  char *v37[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v39; // [rsp+D8h] [rbp-30h]
  _QWORD v40[3]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v41[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v42; // [rsp+108h] [rbp+0h]
  const char *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __m128i v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  __int64 v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  __m128i v52; // [rsp+168h] [rbp+60h]
  __m128i v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  __int64 v56; // [rsp+198h] [rbp+90h]
  __int64 v57; // [rsp+1A0h] [rbp+98h]
  __int64 v58; // [rsp+1A8h] [rbp+A0h]
  __int16 v59; // [rsp+1B0h] [rbp+A8h] BYREF
  int v60; // [rsp+1B2h] [rbp+AAh]
  __int16 v61; // [rsp+1B6h] [rbp+AEh]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v42 = 0u;
  v52 = 0u;
  v53 = 0u;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  if ( *((_BYTE *)this + 848) == 0 || *((_DWORD *)this + 62) < 0x800u )
LABEL_59:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x172A,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)0x8000FFFFLL,
      v25[1]);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  MappedFile::OpenFile((MappedFile *)&v28, *((HANDLE *)this + 3540));
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v27, v30);
  if ( v27.m128i_i64[0] == -1 || (v2 = v29, v29 == 0) && v27.m128i_i64[0] != 0 )
  {
LABEL_58:
    _o_terminate(v2);
    goto LABEL_59;
  }
  v41[0] = v27.m128i_i64[0];
  v41[1] = v29;
  v33 = 0;
  v34 = 0;
  if ( *((_BYTE *)this + 848) == 0 )
    __fastfail(5u);
  if ( *((_QWORD *)this + 100) != 0 )
  {
    MappedFile::OpenFile((MappedFile *)&v33, *((HANDLE *)this + 3541));
    v42 = *(__m128i *)MappedFile::GetView(&v33, &v25[1]);
  }
  v3 = *((_QWORD *)this + 182);
  gsl::details::extent_type<-1>::extent_type<-1>(
    (gsl::details::extent_type<-1> *)&v27,
    0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 183) - v3) >> 3));
  v4 = v27.m128i_i64[0];
  if ( v27.m128i_i64[0] == -1
    || v3 == 0 && v27.m128i_i64[0] != 0
    || v27.m128i_i64[0] >= 0xAAAAAAAAAAAAAAAuLL
    || (v4 = 24 * v27.m128i_i64[0], v5 = 24 * v27.m128i_i64[0] / 0x18uLL, 24 * v27.m128i_i64[0] != 24 * v5)
    || (gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v27, v5),
        v27.m128i_i64[1] = v3,
        v27.m128i_i64[0] == -1)
    || v3 == 0 && v27.m128i_i64[0] != 0 )
  {
LABEL_57:
    _o_terminate(v4);
    goto LABEL_58;
  }
  v45 = v27;
  if ( *((_BYTE *)this + 848) == 0 )
    __fastfail(5u);
  Vml::WideToMultiByte(v37, (char *)this + 816);
  v43 = std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)v37);
  v44 = v38;
  v52 = *(__m128i *)BiosFirmware::GetDsdt((char *)this + 1496, &v25[1]);
  v35 = 0;
  v36 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 140) + 32LL))(*((_QWORD *)this + 140), &v35);
  v7 = retaddr;
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1742,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v6,
      v25[1]);
  v54 = (_QWORD)v35 << 12;
  v55 = (*((_QWORD *)&v35 + 1) - (_QWORD)v35 + 1LL) << 12;
  v56 = (_QWORD)v36 << 12;
  v57 = (*((_QWORD *)&v36 + 1) - (_QWORD)v36 + 1LL) << 12;
  if ( this == (BiosDevice *)-1561LL )
    goto LABEL_56;
  v46 = 64;
  v27 = 0;
  v8 = *((_QWORD *)this + 164);
  gsl::details::extent_type<-1>::extent_type<-1>(
    (gsl::details::extent_type<-1> *)&v25[1],
    *((unsigned int *)this + 332));
  if ( v25[1] == -1 || v8 == 0 && v25[1] != 0 )
    goto LABEL_56;
  if ( (gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v27, v25[1]),
        v27.m128i_i64[0] == -1)
    || v8 == 0 && v27.m128i_i64[0] != 0
    || (v48 = v27.m128i_i64[0],
        v49 = v8,
        v27 = 0,
        v9 = *((_QWORD *)this + 167),
        gsl::details::extent_type<-1>::extent_type<-1>(
          (gsl::details::extent_type<-1> *)&v25[1],
          *((unsigned int *)this + 338)),
        v25[1] == -1)
    || v9 == 0 && v25[1] != 0
    || (gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v27, v25[1]),
        v27.m128i_i64[0] == -1)
    || v9 == 0 && v27.m128i_i64[0] != 0 )
  {
LABEL_56:
    _o_terminate(v7);
    goto LABEL_57;
  }
  v50 = v27.m128i_i64[0];
  v51 = v9;
  *(__m128i *)&v31[1] = 0;
  v10 = 0;
  v32 = 0;
  v11 = *((_QWORD *)this + 151);
  if ( v11 != 0 )
  {
    v12 = (_DWORD *)((char *)this + 27988);
    v13 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v11 + 24LL))(
            *((_QWORD *)this + 151),
            (char *)this + 27988);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1759,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v13,
        v25[1]);
    if ( *v12 != 0 )
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v31[1],
        (unsigned int)*v12,
        v14);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, gsl *))(*(_QWORD *)v11 + 32LL))(v11, (unsigned int)*v12, v31[1]);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x175C,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v15,
        v25[1]);
    gsl::span<unsigned char,-1>::span<unsigned char,-1>(
      (gsl::span<unsigned char, -1> *)&v25[1],
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v31[1]);
    v53 = *(__m128i *)&v25[1];
    v16 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v11 + 72LL))(v11, &v59);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1761,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v16,
        v25[1]);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, 2084864);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1764,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v17,
        v25[1]);
    v10 = v32;
  }
  LOBYTE(v58) = *((_BYTE *)this + 1485) != 0;
  v26 = 0;
  v18 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 137) + 24LL))(*((_QWORD *)this + 137), &v26);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x176A,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v18,
      v25[1]);
  HIDWORD(v58) = v26;
  BYTE1(v58) = BiosDevice::IsVirtualBatteryEnabled(this);
  v19 = *((_QWORD *)this + 139);
  v40[0] = &VmbBootStateImporter::`vftable';
  v40[1] = v19;
  HyperVGuestLoader::Linux::Load(
    (HyperVGuestLoader::Linux *)v40,
    (struct HyperVGuestLoader::IBootStateImporter *)v41,
    v20);
  v31[0] = nullptr;
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, gsl **))(**((_QWORD **)this + 148) + 24LL))(
          *((_QWORD *)this + 148),
          393222,
          v31);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1772,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v21,
      v25[1]);
  v23 = gsl::narrow<unsigned char,unsigned __int64,0>(v31[0], v22);
  BiosDevice::BootFinalize(this, v23);
  if ( v31[1] != nullptr )
    std::_Deallocate<16,0>(v31[1], v10 - (unsigned __int64)v31[1]);
  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged((std::_String_val<struct std::_Simple_types<char>> *)v37) )
    std::string::_Deallocate_for_capacity(v24, v37[0], v39);
  v38 = 0;
  v39 = 15;
  LOBYTE(v37[0]) = 0;
  std::unique_ptr<enum gsl::byte const,wil::function_deleter<int (*)(void const *),&int UnmapViewOfFile(void const *)>>::~unique_ptr<enum gsl::byte const,wil::function_deleter<int (*)(void const *),&int UnmapViewOfFile(void const *)>>((std::unique_ptr<enum gsl::byte const, struct wil::function_deleter<int (*)(void const *), &int UnmapViewOfFile(void const *)>> *)&v33.m128i_u64[1]);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v33);
  std::unique_ptr<enum gsl::byte const,wil::function_deleter<int (*)(void const *),&int UnmapViewOfFile(void const *)>>::~unique_ptr<enum gsl::byte const,wil::function_deleter<int (*)(void const *),&int UnmapViewOfFile(void const *)>>((std::unique_ptr<enum gsl::byte const, struct wil::function_deleter<int (*)(void const *), &int UnmapViewOfFile(void const *)>> *)&v29);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v28);
}

// ==================== 0x1800154dc: BiosDevice::BootFinalize(uchar) ====================
// Hidden C++ exception states: #wind=2
void __fastcall BiosDevice::BootFinalize(BiosDevice *this, char a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // r9
  unsigned __int64 v7; // r8
  char *v8; // rax
  __int64 i; // rcx
  _QWORD *v10; // rbx
  int v11; // eax
  __int64 v12; // r8
  unsigned int j; // edi
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h]
  _QWORD v16[6]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+80h] [rbp-80h] BYREF
  void *v18[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v19; // [rsp+98h] [rbp-68h]
  _QWORD v20[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __m128i v25; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v28[248]; // [rsp+108h] [rbp+8h] BYREF
  int v29[2]; // [rsp+200h] [rbp+100h] BYREF
  char v30; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  memset(v16, 0, sizeof(v16));
  v14 = 0;
  v15 = 0;
  v27 = 0;
  memset_0(v28, 0, 0x1B8u);
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 140) + 32LL))(*((_QWORD *)this + 140), &v14);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 138) + 40LL))(*((_QWORD *)this + 138), v16);
  memset_0(v20, 0, 0x58u);
  qmemcpy(v20, &v16[2], sizeof(v20));
  v21 = (_QWORD)v14 << 12;
  v22 = (*((_QWORD *)&v14 + 1) + 1LL) << 12;
  v23 = (_QWORD)v15 << 12;
  v24 = (*((_QWORD *)&v15 + 1) + 1LL) << 12;
  v25 = 0;
  v26 = 0;
  *(_OWORD *)v18 = 0;
  v19 = 0;
  LOBYTE(v4) = a2;
  MtrrConfig::GetVariableMtrr(v20, v18, v4);
  v5 = 0;
  v6 = v18[0];
  v7 = ((char *)v18[1] - (char *)v18[0]) >> 3;
  if ( v7 != 0 )
  {
    do
    {
      if ( (unsigned int)v5 >= 0x1C )
        break;
      *(_QWORD *)&v28[16 * (unsigned int)v5 - 8] = v6[v5];
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v7 );
  }
  if ( *((_BYTE *)this + 848) != 0 )
  {
    *(_QWORD *)v29 = 3072;
    v8 = &v30;
    for ( i = 2; i != 0; --i )
    {
      *((_QWORD *)v8 + 1) = 101058054;
      *(_QWORD *)v8 = 101058054;
      v8 += 16;
    }
    v10 = (_QWORD *)((char *)this + 1096);
  }
  else
  {
    v10 = (_QWORD *)((char *)this + 1096);
    LOBYTE(v7) = 12;
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, void *))(**((_QWORD **)this + 137) + 40LL))(
            *((_QWORD *)this + 137),
            0,
            v7,
            &unk_1800C25A0);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E4,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v11,
        (int)v29);
  }
  v17 = 0;
  (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v10 + 24LL))(*v10, &v17);
  for ( j = 0; j < v17; ++j )
  {
    LOBYTE(v12) = 28;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)*v10 + 32LL))(
      *v10,
      j,
      v12,
      &unk_1800C2560,
      &v27);
  }
  if ( v18[0] != nullptr )
  {
    std::_Deallocate<16,0>(v18[0], (v19 - (unsigned __int64)v18[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    *(__m128i *)v18 = 0;
    v19 = 0;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v25);
}

// ==================== 0x1800429f0: BiosDevice::AdjustDevicesBootOrder(uint,uint &,uint &,uint &,uint &) ====================
void __fastcall BiosDevice::AdjustDevicesBootOrder(
        BiosDevice *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  if ( *a3 > a2 )
    --*a3;
  if ( *a4 > a2 )
    --*a4;
  if ( *a5 > a2 )
    --*a5;
  if ( *a6 > a2 )
    --*a6;
}

// ==================== 0x180042f80: BiosDevice::BuildUefiConfigBlob(void) ====================
// Hidden C++ exception states: #wind=5
void __fastcall BiosDevice::BuildUefiConfigBlob(BiosDevice *this)
{
  __int64 v2; // rbx
  gsl::details *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __m128i v9; // xmm6
  unsigned __int64 v10; // rax
  __m128i v11; // xmm6
  unsigned __int64 v12; // rax
  const char *v13; // r9
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  char v18; // cl
  unsigned __int16 **v19; // rax
  unsigned __int16 *v20; // rcx
  bool v21; // dl
  const unsigned __int16 *v22; // r8
  VirtualizationSettings *v23; // rax
  char v24; // bl
  int v25; // eax
  bool IsVirtualBatteryEnabled; // al
  char v27; // cl
  char v28; // al
  UefiConfigBuilder *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v49; // rax
  __int64 v50; // r8
  const char *v51; // r9
  __int64 v52; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  __int64 v56; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v57; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int64 v60; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v61; // rax
  __int64 v62; // r8
  const char *v63; // r9
  __int64 v64; // rcx
  const char *v65; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v66; // rax
  __int64 v67; // r8
  const char *v68; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *NewConfigStructure; // rax
  gsl::details *v70; // rcx
  __int64 v71; // r8
  const char *v72; // r9
  const char *v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v76; // rax
  __int64 v77; // r8
  const char *v78; // r9
  const char *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v82; // rax
  __int64 v83; // r8
  const char *v84; // r9
  const char *v85; // r9
  __int64 v86; // rsi
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v87; // rax
  const char *v88; // r9
  int v89; // eax
  __int64 v90; // r8
  const char *v91; // r9
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v92; // rax
  gsl::details::extent_type<-1> *RemainingSpan; // rax
  char *v94; // rdi
  __int64 v95; // r8
  const char *v96; // r9
  unsigned int v97; // edx
  const _GUID *v98; // r8
  const unsigned __int16 *v99; // r9
  int v100; // [rsp+28h] [rbp-E0h]
  int v101; // [rsp+28h] [rbp-E0h]
  unsigned int v102; // [rsp+28h] [rbp-E0h]
  __m128i v103; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v104[3]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v105; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v106; // [rsp+78h] [rbp-90h]
  __m128i v107; // [rsp+88h] [rbp-80h]
  int v108; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v109[3]; // [rsp+A0h] [rbp-68h] BYREF
  int v110; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v111; // [rsp+C0h] [rbp-48h]
  __m128i v112; // [rsp+D0h] [rbp-38h]
  __m128i v113; // [rsp+E0h] [rbp-28h]
  __m128i v114; // [rsp+F0h] [rbp-18h]
  __m128i v115; // [rsp+100h] [rbp-8h]
  __m128i v116; // [rsp+110h] [rbp+8h] BYREF
  __m128i v117; // [rsp+120h] [rbp+18h]
  __m128i v118; // [rsp+130h] [rbp+28h]
  __int128 v119; // [rsp+140h] [rbp+38h]
  __int128 v120; // [rsp+150h] [rbp+48h]
  __int64 v121; // [rsp+160h] [rbp+58h] BYREF
  int v122; // [rsp+168h] [rbp+60h] BYREF
  bool v123; // [rsp+16Ch] [rbp+64h]
  __int64 v124; // [rsp+16Dh] [rbp+65h]
  __int64 v125; // [rsp+175h] [rbp+6Dh]
  __int64 v126; // [rsp+17Dh] [rbp+75h]
  __int128 v127; // [rsp+188h] [rbp+80h] BYREF
  __int128 v128; // [rsp+198h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v117 = 0u;
  v118 = 0;
  v119 = 0;
  v120 = 0;
  v121 = 0;
  v122 = 0;
  v124 = 0;
  v125 = 0;
  v126 = 0;
  v110 = *((_DWORD *)this + 374) >> 12;
  v123 = *((_DWORD *)this + 62) < 0x500u;
  v2 = *((_QWORD *)this + 164);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v103, *((unsigned int *)this + 332));
  v103.m128i_i64[1] = v2;
  if ( v103.m128i_i64[0] == -1 || v2 == 0 && v103.m128i_i64[0] != 0 )
    goto LABEL_76;
  v111 = v103;
  v4 = *((_QWORD *)this + 167);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v103, *((unsigned int *)this + 338));
  v103.m128i_i64[1] = v4;
  if ( v103.m128i_i64[0] == -1 || v4 == 0 && v103.m128i_i64[0] != 0 )
    goto LABEL_76;
  v112 = v103;
  v5 = *((_QWORD *)this + 170);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v103, *((unsigned int *)this + 344));
  v103.m128i_i64[1] = v5;
  if ( v103.m128i_i64[0] == -1 || v5 == 0 && v103.m128i_i64[0] != 0 )
    goto LABEL_76;
  v113 = v103;
  v6 = *((_QWORD *)this + 173);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v103, *((unsigned int *)this + 350));
  v103.m128i_i64[1] = v6;
  if ( v103.m128i_i64[0] == -1 || v6 == 0 && v103.m128i_i64[0] != 0 )
    goto LABEL_76;
  v114 = v103;
  v7 = *((_QWORD *)this + 176);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v103, *((unsigned int *)this + 356));
  v103.m128i_i64[1] = v7;
  if ( v103.m128i_i64[0] == -1 || v7 == 0 && v103.m128i_i64[0] != 0 )
    goto LABEL_76;
  v115 = v103;
  if ( *((_DWORD *)this + 62) < 0x500u )
  {
    v8 = *((_QWORD *)this + 179);
    gsl::details::extent_type<-1>::extent_type<-1>(
      (gsl::details::extent_type<-1> *)&v103,
      (*((_QWORD *)this + 180) - v8) >> 4);
    v103.m128i_i64[1] = v8;
    if ( v103.m128i_i64[0] == -1 || v8 == 0 && v103.m128i_i64[0] != 0 )
      goto LABEL_76;
    v11 = v103;
    gsl::span<_VM_MEMORY_RANGE,-1>::size_bytes((gsl::span<struct _VM_MEMORY_RANGE, -1> *)&v103);
    v103 = v11;
    v10 = gsl::span<_VM_MEMORY_RANGE,-1>::size_bytes((gsl::span<struct _VM_MEMORY_RANGE, -1> *)&v103);
  }
  else
  {
    v8 = *((_QWORD *)this + 182);
    gsl::details::extent_type<-1>::extent_type<-1>(
      (gsl::details::extent_type<-1> *)&v103,
      0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 183) - v8) >> 3));
    v103.m128i_i64[1] = v8;
    if ( v103.m128i_i64[0] == -1 || v8 == 0 && v103.m128i_i64[0] != 0 )
      goto LABEL_76;
    v9 = v103;
    gsl::span<_VM_MEMORY_RANGE_V5,-1>::size_bytes((gsl::span<struct _VM_MEMORY_RANGE_V5, -1> *)&v103);
    v103 = v9;
    v10 = gsl::span<_VM_MEMORY_RANGE_V5,-1>::size_bytes((gsl::span<struct _VM_MEMORY_RANGE_V5, -1> *)&v103);
  }
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v103, v10);
  v103.m128i_i64[1] = v8;
  if ( v103.m128i_i64[0] == -1 || v8 == 0 && v103.m128i_i64[0] != 0 )
    goto LABEL_76;
  v116 = v103;
  v12 = gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)&v116);
  v3 = retaddr;
  if ( v12 != *((_DWORD *)this + 370) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x881,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      v13);
  v103.m128i_i64[0] = 64;
  v103.m128i_i64[1] = (__int64)this + 1561;
  if ( this == (BiosDevice *)-1561LL )
  {
LABEL_76:
    gsl::details::terminate(v3);
    __debugbreak();
  }
  v117 = v103;
  v118 = *((__m128i *)this + 16);
  v127 = 0;
  v128 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 140) + 32LL))(
          *((_QWORD *)this + 140),
          &v127);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x887,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v14,
      v100);
  *(_QWORD *)&v119 = v127;
  *((_QWORD *)&v119 + 1) = *((_QWORD *)&v127 + 1) - v127 + 1;
  *(_QWORD *)&v120 = v128;
  *((_QWORD *)&v120 + 1) = *((_QWORD *)&v128 + 1) - v128 + 1;
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 137) + 24LL))(
          *((_QWORD *)this + 137),
          &v121);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88D,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v15,
      v100);
  v16 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 140) + 56LL))(
          *((_QWORD *)this + 140),
          (char *)&v121 + 4);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88E,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v16,
      v100);
  v17 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 140) + 80LL))(*((_QWORD *)this + 140), &v122);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88F,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v17,
      v100);
  v18 = *((_BYTE *)this + 1485);
  LOBYTE(v124) = v18 != 0;
  BYTE1(v124) = *((_BYTE *)this + 432);
  BYTE2(v124) = *((_DWORD *)this + 109) == 6;
  BYTE3(v124) = *((_BYTE *)this + 428) & 1;
  if ( (v18 & 1) == 0 || *((_BYTE *)this + 408) != 0 )
    BYTE3(v124) = 0;
  v19 = (unsigned __int16 **)std::make_unique<Vml::VmMachineLocalSettingsStore,,0>(&v103);
  v20 = *v19;
  *v19 = nullptr;
  v109[0] = v20;
  v23 = VirtualizationSettings::VirtualizationSettings(
          (VirtualizationSettings *)&v105,
          v21,
          v22,
          (struct std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> *)v109);
  v24 = (*(__int64 (__fastcall **)(VirtualizationSettings *))(*(_QWORD *)v23 + 288LL))(v23);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v105.m128i_u64[1]);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)v109);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v103);
  if ( v24 != 0 )
  {
    if ( (_BYTE)v124 == 0 )
    {
      v103.m128i_i64[0] = (__int64)GuestStateBlockStorage::GetFilePath((BiosDevice *)((char *)this + 24));
      v109[0] = (unsigned __int16 *)GuestStateBlockStorage::GetLowboxFriendlyFilePath((BiosDevice *)((char *)this + 24));
      VmEventWriteAndReport<unsigned short const *,unsigned short const *>(
        &MSVM_SERIAL_DEBUGGING_DEVICE_NOT_CONFIGURED_ERROR,
        v97,
        v98,
        v99,
        (const unsigned __int16 **)v109,
        (const unsigned __int16 **)&v103);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x8B0,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)0x32,
        v102);
    }
    BYTE3(v124) = 1;
  }
  BYTE3(v126) = *((_BYTE *)this + 748) & 3;
  BYTE4(v124) = (*((_BYTE *)this + 428) & 2) != 0;
  v108 = 0;
  v25 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 147) + 120LL))(*((_QWORD *)this + 147), &v108);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8B9,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v25,
      v100);
  BYTE5(v124) = v108 != 0;
  BYTE6(v124) = *((_BYTE *)this + 744);
  HIBYTE(v124) = *((_BYTE *)this + 440) & 3;
  IsVirtualBatteryEnabled = BiosDevice::IsVirtualBatteryEnabled(this);
  v27 = v125;
  if ( IsVirtualBatteryEnabled )
    v27 = 1;
  LOBYTE(v125) = v27;
  BYTE2(v125) = *((_BYTE *)this + 1484);
  if ( *((_BYTE *)this + 696) != 0 )
  {
    v28 = BYTE3(v125);
    if ( *((_DWORD *)this + 146) == 1 )
      v28 = 1;
    BYTE3(v125) = v28;
  }
  BYTE4(v125) = *((_BYTE *)this + 1066) == 0;
  BYTE5(v125) = *((_BYTE *)this + 856) != 0;
  if ( *((_BYTE *)this + 460) != 0 )
    HIWORD(v125) = 257;
  LOBYTE(v126) = *((_BYTE *)this + 864);
  BYTE4(v126) = *((_BYTE *)this + 1065);
  v105.m128i_i64[0] = (__int64)&Vml::VmMachineLocalSettingsStore::`vftable';
  v105.m128i_i64[1] = 0;
  v106 = 0;
  v107 = (__m128i)_xmm;
  LOWORD(v106) = 0;
  if ( !Vml::VmMachineLocalSettingsStore::Open((Vml::VmMachineLocalSettingsStore *)&v105, nullptr, 0x20019u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8F0,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)0x8000FFFFLL,
      v100);
  LODWORD(v109[0]) = 0;
  if ( (unsigned int)Vml::VmRegistryKey::QueryValue(
                       (Vml::VmRegistryKey *)&v105.m128i_u64[1],
                       L"BiosEnableNetworkMediaState",
                       (unsigned int *)v109) == 1 )
    BYTE2(v126) = LODWORD(v109[0]) != 0;
  Vml::VmMachineLocalSettingsStore::~VmMachineLocalSettingsStore((Vml::VmMachineLocalSettingsStore *)&v105);
  BYTE1(v126) = *((_BYTE *)this + 1064);
  v29 = (BiosDevice *)((char *)this + 27992);
  UefiConfigBuilder::BuildMinimalConfig(
    (BiosDevice *)((char *)this + 27992),
    (const struct UefiConfigBuilder::MinimalParams *)&v110);
  BiosDevice::CreateSmbiosStringConfigStructure(v30, v104, 6, (char *)this + 272);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v31,
    v32);
  if ( *((_QWORD *)this + 111) != 0 )
  {
    v34 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                                 v33,
                                                                                 &v105,
                                                                                 26,
                                                                                 (char *)this + 872);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v34);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v35,
      v36);
  }
  if ( *((_QWORD *)this + 115) != 0 )
  {
    v37 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                                 v33,
                                                                                 &v105,
                                                                                 27,
                                                                                 (char *)this + 904);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v37);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v38,
      v39);
  }
  if ( *((_QWORD *)this + 119) != 0 )
  {
    v40 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                                 v33,
                                                                                 &v105,
                                                                                 28,
                                                                                 (char *)this + 936);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v40);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v41,
      v42);
  }
  if ( *((_QWORD *)this + 123) != 0 )
  {
    v43 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                                 v33,
                                                                                 &v105,
                                                                                 29,
                                                                                 (char *)this + 968);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v43);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v44,
      v45);
  }
  if ( *((_QWORD *)this + 127) != 0 )
  {
    v46 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                                 v33,
                                                                                 &v105,
                                                                                 30,
                                                                                 (char *)this + 1000);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v46);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v47,
      v48);
  }
  v49 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                               v33,
                                                                               &v105,
                                                                               7,
                                                                               (char *)this + 312);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104, v49);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v50,
    v51);
  v53 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                               v52,
                                                                               &v105,
                                                                               8,
                                                                               (char *)this + 344);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104, v53);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v54,
    v55);
  v57 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                               v56,
                                                                               &v105,
                                                                               9,
                                                                               (char *)this + 376);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104, v57);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v58,
    v59);
  v61 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                               v60,
                                                                               &v105,
                                                                               10,
                                                                               (char *)this + 712);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104, v61);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v62,
    v63);
  if ( *((_QWORD *)this + 131) != 0 )
  {
    v66 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)BiosDevice::CreateSmbiosStringConfigStructure(
                                                                                 v64,
                                                                                 &v105,
                                                                                 31,
                                                                                 (char *)this + 1032);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v66);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v67,
      v68);
  }
  NewConfigStructure = UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                         (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105,
                         11,
                         32,
                         v65);
  std::vector<enum gsl::byte>::operator=(
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
    NewConfigStructure);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
    (gsl::span<enum gsl::byte, -1> *)&v105,
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104);
  v103.m128i_i64[0] = 32;
  v103.m128i_i64[1] = (__int64)this + 28272;
  if ( this == (BiosDevice *)-28272LL )
  {
    gsl::details::terminate(v70);
    __debugbreak();
  }
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v103, &v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v71,
    v72);
  v73 = std::_String_val<std::_Simple_types<char>>::_Myptr((BiosDevice *)((char *)this + 28208));
  v76 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::CreateSmbiosStringConfigStructure(
                                                                               v75,
                                                                               &v105,
                                                                               13,
                                                                               v73,
                                                                               v74);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104, v76);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v77,
    v78);
  v79 = std::_String_val<std::_Simple_types<char>>::_Myptr((BiosDevice *)((char *)this + 28240));
  v82 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::CreateSmbiosStringConfigStructure(
                                                                               v81,
                                                                               &v105,
                                                                               14,
                                                                               v79,
                                                                               v80);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104, v82);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
  UefiConfigBuilder::AddConfigStructure(
    (BiosDevice *)((char *)this + 27992),
    (const UefiConfigBuilder::UefiConfigStructure *)v104,
    v83,
    v84);
  v86 = *((_QWORD *)this + 151);
  if ( v86 != 0 )
  {
    v87 = UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
            (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105,
            23,
            16,
            v85);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v87);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    if ( v104[1] - v104[0] < 0x10u )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
        v88);
    v89 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v86 + 72LL))(v86, v104[0] + 8LL);
    if ( v89 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x956,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v89,
        v101);
    UefiConfigBuilder::AddConfigStructure(
      (BiosDevice *)((char *)this + 27992),
      (const UefiConfigBuilder::UefiConfigStructure *)v104,
      v90,
      v91);
  }
  if ( *((_BYTE *)this + 460) != 0 && *((_BYTE *)this + 480) != 0 )
  {
    v92 = UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
            (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105,
            25,
            24,
            v85);
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v104,
      v92);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v105);
    RemainingSpan = UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(
                      v104,
                      (gsl::details::extent_type<-1> *)v109);
    v94 = (char *)this + 464;
    if ( v94[16] == 0 )
      __fastfail(5u);
    v103.m128i_i64[0] = 16;
    v103.m128i_i64[1] = (__int64)v94;
    v105 = *(__m128i *)RemainingSpan;
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v103, &v105);
    UefiConfigBuilder::AddConfigStructure(v29, (const UefiConfigBuilder::UefiConfigStructure *)v104, v95, v96);
  }
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v104);
}

// ==================== 0x180043dcc: BiosDevice::CreateBiosBootOrder(uint,uint &) ====================
__int64 __fastcall BiosDevice::CreateBiosBootOrder(BiosDevice *this, unsigned int a2, unsigned int *a3)
{
  BiosDevice *v5; // rcx
  unsigned int v6; // r8d
  BiosDevice *v7; // rcx
  unsigned int v8; // r8d
  BiosDevice *v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // edx
  BiosDevice *v13; // rcx
  unsigned int v14; // r11d
  char v15; // di
  char v16; // r10
  char v17; // bl
  char v18; // r9
  unsigned int v19; // r11d
  int v20; // ebx
  unsigned int v21; // r11d
  __int64 v22; // r9
  unsigned int *v24; // [rsp+20h] [rbp-20h]
  unsigned int *v25; // [rsp+28h] [rbp-18h]
  unsigned int OneBootOrder; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v27[3]; // [rsp+34h] [rbp-Ch] BYREF
  unsigned int v28; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v29; // [rsp+78h] [rbp+38h] BYREF

  OneBootOrder = BiosDevice::GetOneBootOrder(this, 0, a2);
  v27[0] = BiosDevice::GetOneBootOrder(v5, 1u, v6);
  v28 = BiosDevice::GetOneBootOrder(v7, 2u, v8);
  v11 = BiosDevice::GetOneBootOrder(v9, 3u, v10);
  v15 = *((_BYTE *)this + 1487);
  v29 = v11;
  if ( v15 == 0 )
    BiosDevice::AdjustDevicesBootOrder(v13, v14, &OneBootOrder, v27, &v28, &v29);
  v16 = *((_BYTE *)this + 1486);
  if ( v16 == 0 )
    BiosDevice::AdjustDevicesBootOrder(v13, v28, &OneBootOrder, v27, &v28, &v29);
  v17 = *((_BYTE *)this + 1489);
  if ( v17 == 0 )
    BiosDevice::AdjustDevicesBootOrder(v13, v29, &OneBootOrder, v27, &v28, &v29);
  v18 = 1;
  v19 = OneBootOrder | 0x76543210;
  if ( v15 != 0 )
  {
    v18 = 2;
    v19 = (16 * v27[0]) | OneBootOrder & 0x89ABCD0F | 0x76543200;
  }
  if ( v16 != 0 )
  {
    v12 = ~(15 << (4 * v18));
    v19 = (v28 << (4 * v18++)) | v12 & v19;
  }
  if ( v17 != 0 )
    v19 = (v29 << (4 * v18)) | ~(15 << (4 * v18)) & v19;
  v20 = BiosUtilities::VerifyBootOrder((BiosUtilities *)v19, v12);
  if ( v20 >= 0 )
  {
    *a3 = v21;
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000) != 0 )
  {
    VmlDebugTraceEx(0x4000, &off_1800BD130, L"Bios: failure verifying bios boot device order.", v22, v24, v25);
  }
  return (unsigned int)v20;
}

// ==================== 0x180045358: BiosDevice::GetOneBootOrder(uint,uint) ====================
__int64 __fastcall BiosDevice::GetOneBootOrder(BiosDevice *this, int a2, unsigned int a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // r9d
  unsigned int i; // ecx

  v3 = 0xFFFFFFFF;
  v4 = 0;
  for ( i = 0; i < 0x10; i += 4 )
  {
    if ( a2 == ((a3 >> i) & 0xF) )
      return v4;
    ++v4;
  }
  return v3;
}

// ==================== 0x180046e5c: BiosDevice::NvramWriteRateLimitCheck(void) ====================
bool __fastcall BiosDevice::NvramWriteRateLimitCheck(BiosDevice *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // r8
  unsigned int v4; // edx

  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 219);
  v4 = *((_DWORD *)this + 436) + 1;
  *((_DWORD *)this + 436) = v4;
  if ( v3 != 0 && TickCount64 - v3 < 0x3E8 )
    return v4 > 0x64;
  *((_QWORD *)this + 219) = TickCount64;
  *((_DWORD *)this + 436) = 1;
  return false;
}

// ==================== 0x180047b00: BiosDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall BiosDevice::PowerOnRestore(BiosDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int v6; // esi

  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"BiosDevice::PowerOnRestore\n");
  VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  v6 = BiosDevice::PowerOnHandler((BiosDevice *)((char *)this - 24), a2, (enum PowerOnCase)((a3 & 1) + 1));
  if ( v6 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
      VmlDebugTrace(49344, L"BiosDevice::PowerOnRestore failed\n");
    BiosDevice::PowerOff(this, a3);
  }
  return (unsigned int)v6;
}

// ==================== 0x1800488d0: BiosDevice::RegisterBootDevice(__MIDL___MIDL_itf_corevdev_0000_0005_0001) ====================
__int64 __fastcall BiosDevice::RegisterBootDevice(BiosDevice *this, unsigned int a2)
{
  if ( a2 > 3 )
    return 2147942487LL;
  *((_BYTE *)this + (int)a2 + 246) = 1;
  return 0;
}

// ==================== 0x180048a80: BiosDevice::ReportBootAttempt(void) ====================
void __fastcall BiosDevice::ReportBootAttempt(BiosDevice *this)
{
  unsigned __int16 *BootDeviceString; // rax
  __int64 v2; // r8
  enum Schema::VirtualMachines::Resources::BootDevice v3; // ecx
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  enum Schema::VirtualMachines::Resources::BootDevice v6; // ecx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  enum Schema::VirtualMachines::Resources::BootDevice v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned int v12; // edx
  const _GUID *v13; // r8
  unsigned __int16 *v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int16 *v18; // [rsp+88h] [rbp+18h] BYREF
  unsigned __int16 *v19; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int16 *v20; // [rsp+98h] [rbp+28h] BYREF

  BootDeviceString = (unsigned __int16 *)GetBootDeviceString((enum Schema::VirtualMachines::Resources::BootDevice)*((_DWORD *)this + 114));
  v3 = *(_DWORD *)(v2 + 452);
  v18 = BootDeviceString;
  v4 = (unsigned __int16 *)GetBootDeviceString(v3);
  v6 = *(_DWORD *)(v5 + 448);
  v19 = v4;
  v7 = (unsigned __int16 *)GetBootDeviceString(v6);
  v9 = *(_DWORD *)(v8 + 444);
  v20 = v7;
  v14 = (unsigned __int16 *)GetBootDeviceString(v9);
  v17 = 4;
  v15 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 32));
  v16 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 64));
  VmEventWrite<unsigned short const *,unsigned short const *,unsigned int,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
    &MSVM_BOOT_RESULTS_ATTEMPT,
    v12,
    v13,
    (const unsigned __int16 **)&v16,
    (const unsigned __int16 **)&v15,
    &v17,
    (const unsigned __int16 **)&v14,
    (const unsigned __int16 **)&v20,
    (const unsigned __int16 **)&v19,
    (const unsigned __int16 **)&v18);
}

// ==================== 0x180048b8c: BiosDevice::ReportBootFailure(void) ====================
void __fastcall BiosDevice::ReportBootFailure(BiosDevice *this)
{
  unsigned __int16 *BootDeviceString; // rax
  __int64 v2; // r8
  enum Schema::VirtualMachines::Resources::BootDevice v3; // ecx
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  enum Schema::VirtualMachines::Resources::BootDevice v6; // ecx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  enum Schema::VirtualMachines::Resources::BootDevice v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned int v12; // edx
  const _GUID *v13; // r8
  unsigned __int16 *v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int16 *v16; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int16 *v18; // [rsp+88h] [rbp+18h] BYREF
  unsigned __int16 *v19; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int16 *v20; // [rsp+98h] [rbp+28h] BYREF

  BootDeviceString = (unsigned __int16 *)GetBootDeviceString((enum Schema::VirtualMachines::Resources::BootDevice)*((_DWORD *)this + 114));
  v3 = *(_DWORD *)(v2 + 452);
  v18 = BootDeviceString;
  v4 = (unsigned __int16 *)GetBootDeviceString(v3);
  v6 = *(_DWORD *)(v5 + 448);
  v19 = v4;
  v7 = (unsigned __int16 *)GetBootDeviceString(v6);
  v9 = *(_DWORD *)(v8 + 444);
  v20 = v7;
  v14 = (unsigned __int16 *)GetBootDeviceString(v9);
  v17 = 4;
  v15 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 32));
  v16 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 64));
  VmEventWrite<unsigned short const *,unsigned short const *,unsigned int,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
    &MSVM_BOOT_RESULTS_FAILURE,
    v12,
    v13,
    (const unsigned __int16 **)&v16,
    (const unsigned __int16 **)&v15,
    &v17,
    (const unsigned __int16 **)&v14,
    (const unsigned __int16 **)&v20,
    (const unsigned __int16 **)&v19,
    (const unsigned __int16 **)&v18);
}

// ==================== 0x180049130: BiosDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BiosDevice::Save(BiosDevice *this, struct IVirtualDeviceRepository *a2, __int32 a3)
{
  char v3; // r14
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  char v10; // si
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  const char *v19; // r9
  int v21; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+28h] [rbp-40h] BYREF
  __int64 v23; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a3;
  VirtualDeviceBaseLegacy::Save(this, a2, (VDEVStateFlags)a3);
  try
  {
    v7 = *((_QWORD *)this + 3535);
    if ( v7 != 0 )
      VmEmu::WCL::StateManagement::SaveState((VmEmu::WCL::StateManagement *)(v7 + 472), a2, *((_DWORD *)this + 56));
    v8 = *((_QWORD *)this + 3536);
    if ( v8 != 0 )
      VmEmu::WCL::StateManagement::SaveState((VmEmu::WCL::StateManagement *)(v8 + 112), a2, *((_DWORD *)this + 56));
    v24 = 0;
    v9 = AutoCloseRepository::Open((AutoCloseRepository *)&v24, a2, 1, v6);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x29C,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v9,
        v21);
    v10 = 0;
    if ( *((_DWORD *)this + 56) >= 0x300u && *((_DWORD *)this + 6990) != 0 )
    {
      v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 40LL))(a2);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A3,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v11,
          v21);
      v12 = VmbfsServer::Save((BiosDevice *)((char *)this + 2392), a2);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A4,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v12,
          v21);
      v10 = 1;
    }
    if ( v3 >= 0 || *((_DWORD *)this + 170) != 3 )
      goto LABEL_29;
    v21 = 0;
    v13 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 144) + 88LL))(*((_QWORD *)this + 144), &v21);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2AD,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v13,
        v21);
    if ( v21 == 3 || v21 == 14 )
    {
      v22 = 0;
      v23 = 0;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3539) + 64LL))(
              *((_QWORD *)this + 3539),
              &v22);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2B4,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v14,
          v21);
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3540) + 24LL))(
              *((_QWORD *)this + 3540),
              &v23);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2B5,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v15,
          v21);
      v16 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
              a2,
              L"TdxRVMemoryBlockPersistId",
              v22);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2B8,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v16,
          v21);
      v17 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
              a2,
              L"TdxRVGpaRangePersistId",
              v23);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2BB,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v17,
          v21);
    }
    else
    {
LABEL_29:
      if ( v10 == 0 )
      {
LABEL_32:
        AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v24);
        return 0;
      }
    }
    v18 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2C3,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v18,
        v21);
    goto LABEL_32;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C8,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
                           v19);
  }
}

// ==================== 0x180049460: BiosDevice::SaveShutdownType(VmShutdownType) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall BiosDevice::SaveShutdownType(BiosDevice *this, unsigned int a2)
{
  int v3; // eax
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = nullptr;
  v3 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, IUnknown **))(**((_QWORD **)this - 12) + 24LL))(
         *((_QWORD *)this - 12),
         &word_1800C14D8,
         &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1313,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v3,
      v6);
  v6 = 0;
  Vml::VmComPtr<IBiosDeviceConfig>::VmComPtr<IBiosDeviceConfig>((Vml::VmComPtr<struct IBiosDeviceConfig> *)&v6, v7);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1316,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v4,
      v6);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v6);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v7);
  return 0;
}

// ==================== 0x180049aac: BiosDevice::SetUEFIBootThis(void) ====================
// Hidden C++ exception states: #wind=16
void __fastcall BiosDevice::SetUEFIBootThis(BiosDevice *this)
{
  BiosUtilities *v2; // rbx
  std::vector<unsigned short, class std::allocator<unsigned short>> *v3; // r8
  int NvramBootOrder; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r9
  const unsigned __int8 *v9; // rax
  __int64 v10; // r8
  BiosUtilities *v11; // rax
  std::vector<unsigned char, class std::allocator<unsigned char>> *v12; // r8
  int MediaDevicePath; // eax
  int v14; // eax
  const unsigned __int16 *v15; // rax
  __int64 *NetworkIPv6DevicePath; // r8
  char v17; // di
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  std::vector<unsigned char, class std::allocator<unsigned char>> *v22; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // r9
  const unsigned __int8 *v24; // rax
  __int64 v25; // r8
  std::vector<unsigned char, class std::allocator<unsigned char>> *v26; // r9
  int VmbfsDevicePath; // eax
  int v28; // eax
  const unsigned __int16 *v29; // rax
  std::vector<unsigned char, class std::allocator<unsigned char>> *v30; // r9
  int DriveDevicePath; // eax
  int v32; // eax
  unsigned __int16 v33; // si
  _WORD *traits; // rax
  _WORD *v35; // rdx
  unsigned __int16 v36; // r9
  _WORD *v37; // rcx
  unsigned __int16 *v38; // rdi
  char *v39; // rcx
  int v40; // eax
  int v41; // eax
  int v42; // [rsp+20h] [rbp-89h]
  int v43; // [rsp+20h] [rbp-89h]
  unsigned __int16 *v44; // [rsp+30h] [rbp-79h]
  _BYTE v45[24]; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int16 v46; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 v47[8]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v48; // [rsp+68h] [rbp-41h]
  unsigned __int16 v49[8]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v50; // [rsp+80h] [rbp-29h]
  int v51[4]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v52; // [rsp+98h] [rbp-11h]
  void *Src[2]; // [rsp+A0h] [rbp-9h] BYREF
  void *v54; // [rsp+B0h] [rbp+7h]
  int v55[4]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v56; // [rsp+C8h] [rbp+1Fh]
  BiosUtilities *v57; // [rsp+D0h] [rbp+27h] BYREF
  struct IBiosNvramRepository *v58; // [rsp+D8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  LODWORD(v44) = 0;
  if ( *((_BYTE *)this + 696) == 0 )
    return;
  v57 = nullptr;
  BiosUtilities::CreateBiosNvramRepository(&v57, *((_QWORD *)this + 154), *((_QWORD *)this + 150));
  v58 = nullptr;
  v2 = v57;
  OpenBiosNvramRepository(&v58, (__int64)v57, 1u);
  v46 = 0;
  *(__m128i *)Src = 0;
  v54 = nullptr;
  NvramBootOrder = BiosUtilities::GetNvramBootOrder(v2, (struct IBiosNvramRepository *)Src, v3);
  if ( NvramBootOrder < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xEF9,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)NvramBootOrder,
      v42);
  if ( *((_BYTE *)this + 696) == 0 )
    __fastfail(5u);
  v5 = *((_DWORD *)this + 146);
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      v51[0] = -969106465;
      v51[1] = 1107845029;
      v51[2] = 1164656560;
      v51[3] = -1839909237;
      *(__m128i *)v55 = 0;
      v56 = 0;
      *(__m128i *)v49 = 0;
      v50 = 0;
      *(__m128i *)v47 = 0;
      v48 = 0;
      std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)v55,
        L"VMBus File System",
        0x24u);
      if ( *((_BYTE *)this + 696) == 0 )
        __fastfail(5u);
      std::wstring::c_str((BiosDevice *)((char *)this + 632));
      v24 = (const unsigned __int8 *)std::wstring::c_str(v23);
      std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)v47,
        v24,
        v25 - (_QWORD)v24);
      if ( *((_BYTE *)this + 696) == 0 )
        __fastfail(5u);
      VmbfsDevicePath = BiosUtilities::CreateVmbfsDevicePath(
                          (BiosUtilities *)v51,
                          (BiosDevice *)((char *)this + 592),
                          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v49,
                          v26);
      if ( VmbfsDevicePath < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xF24,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)VmbfsDevicePath,
          v42);
      v28 = BiosUtilities::AddNvramBootEntryIfNotPresent(
              v2,
              (struct IBiosNvramRepository *)Src,
              (const std::vector<unsigned short, class std::allocator<unsigned short>> *)v55,
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v49,
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v47,
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)&v46,
              v44);
      if ( v28 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xF2B,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v28,
          v43);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v47);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v49);
      v22 = (std::vector<unsigned char, class std::allocator<unsigned char>> *)v55;
      goto LABEL_47;
    }
    v7 = v6 - 1;
    if ( v7 == 0 )
    {
      v15 = std::wstring::c_str((BiosDevice *)((char *)this + 592));
      Vml::VmGuid::Assign((Vml::VmGuid *)v51, v15);
      *(_OWORD *)v49 = 0;
      v50 = 0;
      if ( *((_DWORD *)this + 109) == 6 )
      {
        NetworkIPv6DevicePath = (__int64 *)BiosUtilities::CreateNetworkIPv6DevicePath((std::vector<unsigned char, class std::allocator<unsigned char>> *)v45);
        v17 = 1;
      }
      else
      {
        NetworkIPv6DevicePath = (__int64 *)BiosUtilities::CreateNetworkIPv4DevicePath((std::vector<unsigned char, class std::allocator<unsigned char>> *)v55);
        v17 = 2;
      }
      v18 = NetworkIPv6DevicePath[2];
      NetworkIPv6DevicePath[2] = 0;
      v19 = NetworkIPv6DevicePath[1];
      NetworkIPv6DevicePath[1] = 0;
      v20 = *NetworkIPv6DevicePath;
      *NetworkIPv6DevicePath = 0;
      *(_QWORD *)v49 = v20;
      *(_QWORD *)&v49[4] = v19;
      v50 = v18;
      if ( (v17 & 2) != 0 )
      {
        v17 &= ~2u;
        std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v55);
      }
      if ( (v17 & 1) != 0 )
        std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v45);
      *(__m128i *)v47 = 0;
      v48 = 0;
      std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)v47,
        L"EFI Network",
        0x18u);
      *(__m128i *)v55 = 0;
      v56 = 0;
      v21 = BiosUtilities::AddNvramBootEntryIfNotPresent(
              v2,
              (struct IBiosNvramRepository *)Src,
              (const std::vector<unsigned short, class std::allocator<unsigned short>> *)v47,
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v49,
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v55,
              (const std::vector<unsigned char, class std::allocator<unsigned char>> *)&v46,
              v44);
      if ( v21 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xF59,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
          (const char *)(unsigned int)v21,
          v43);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v55);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v47);
      v22 = (std::vector<unsigned char, class std::allocator<unsigned char>> *)v49;
      goto LABEL_47;
    }
    if ( v7 != 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF5E,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)0x80070057LL,
        v42);
    *(__m128i *)v47 = 0;
    v48 = 0;
    *(__m128i *)v49 = 0;
    v50 = 0;
    *(__m128i *)v51 = 0;
    v52 = 0;
    std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v47,
      L"Custom File",
      0x18u);
    if ( *((_BYTE *)this + 696) == 0 )
      __fastfail(5u);
    std::wstring::c_str((BiosDevice *)((char *)this + 632));
    v9 = (const unsigned __int8 *)std::wstring::c_str(v8);
    std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v51,
      v9,
      v10 - (_QWORD)v9);
    if ( *((_BYTE *)this + 696) == 0 )
      __fastfail(5u);
    v11 = (BiosUtilities *)std::wstring::c_str((BiosDevice *)((char *)this + 592));
    MediaDevicePath = BiosUtilities::CreateMediaDevicePath(v11, v49, v12);
    if ( MediaDevicePath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF3D,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)MediaDevicePath,
        v42);
    v14 = BiosUtilities::AddNvramBootEntryIfNotPresent(
            v2,
            (struct IBiosNvramRepository *)Src,
            (const std::vector<unsigned short, class std::allocator<unsigned short>> *)v47,
            (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v49,
            (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v51,
            (const std::vector<unsigned char, class std::allocator<unsigned char>> *)&v46,
            v44);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF44,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v14,
        v43);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v51);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v49);
  }
  else
  {
    *(__m128i *)v47 = 0;
    v48 = 0;
    *(__m128i *)v55 = 0;
    v56 = 0;
    *(__m128i *)v49 = 0;
    v50 = 0;
    v29 = std::wstring::c_str((BiosDevice *)((char *)this + 592));
    Vml::VmGuid::Assign((Vml::VmGuid *)v51, v29);
    if ( *((_BYTE *)this + 696) == 0 )
      __fastfail(5u);
    DriveDevicePath = BiosUtilities::CreateDriveDevicePath(
                        (BiosUtilities *)v51,
                        (const struct Vml::VmGuid *)*((unsigned __int16 *)this + 312),
                        (unsigned __int16)v47,
                        v30);
    if ( DriveDevicePath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF06,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)DriveDevicePath,
        v42);
    std::vector<unsigned char>::_Assign_counted_range<unsigned char const *>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v55,
      L"EFI SCSI Device",
      0x20u);
    v32 = BiosUtilities::AddNvramBootEntryIfNotPresent(
            v2,
            (struct IBiosNvramRepository *)Src,
            (const std::vector<unsigned short, class std::allocator<unsigned short>> *)v55,
            (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v47,
            (const std::vector<unsigned char, class std::allocator<unsigned char>> *)v49,
            (const std::vector<unsigned char, class std::allocator<unsigned char>> *)&v46,
            v44);
    if ( v32 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF10,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
        (const char *)(unsigned int)v32,
        v43);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v49);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v55);
  }
  v22 = (std::vector<unsigned char, class std::allocator<unsigned char>> *)v47;
LABEL_47:
  std::vector<unsigned char>::_Tidy(v22);
  v33 = v46;
  traits = (_WORD *)`anonymous namespace'::__std_find_trivial<`anonymous namespace'::_Find_traits_2,unsigned short>(
                      Src[0],
                      Src[1],
                      v46);
  v37 = traits;
  if ( traits != v35 )
  {
    while ( ++traits != v35 )
    {
      if ( *traits != v33 )
        *v37++ = *traits;
    }
  }
  v38 = (unsigned __int16 *)Src[0];
  v39 = (char *)Src[1];
  if ( Src[1] == v54 )
  {
    std::vector<unsigned short>::_Emplace_reallocate<unsigned short const &>(
      (std::vector<unsigned short, class std::allocator<unsigned short>> *)Src,
      (unsigned __int16 *const)Src[0],
      &v46);
  }
  else if ( Src[0] == Src[1] )
  {
    *(_WORD *)Src[1] = v33;
    Src[1] = (char *)Src[1] + 2;
  }
  else
  {
    *(_WORD *)Src[1] = *((_WORD *)Src[1] - 1);
    Src[1] = (char *)Src[1] + 2;
    memmove_0(v38 + 1, v38, v39 - 2 - (char *)v38);
    *v38 = v33;
  }
  v40 = BiosUtilities::SetNvramBootOrder(
          v2,
          (struct IBiosNvramRepository *)Src[0],
          (const unsigned __int16 *)(((char *)Src[1] - (char *)Src[0]) >> 1),
          v36);
  if ( v40 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF6C,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v40,
      v43);
  v41 = (*(__int64 (__fastcall **)(BiosUtilities *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( v41 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF6D,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosdevice.cpp",
      (const char *)(unsigned int)v41,
      v43);
  std::vector<unsigned short>::_Tidy((std::vector<unsigned short, class std::allocator<unsigned short>> *)Src);
  ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(&v58);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v57);
}

