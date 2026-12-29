// Binary: vmchipset.dll
// Group:  VmEmu/RtcEmulator.c
// Functions: 1

// ==================== 0x1800aa8d4: VmEmu::RtcEmulator::SaveRtcSkew(void) ====================
void __fastcall VmEmu::RtcEmulator::SaveRtcSkew(VmEmu::RtcEmulator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned __int8 v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v5; // [rsp+28h] [rbp-20h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 16LL))(
         *((_QWORD *)this + 6),
         (char *)this + 616) == 0 )
  {
    _o_terminate(v2);
    __debugbreak();
  }
  v4[0] = 0;
  v5 = 0;
  VmEmu::RtcEmulator::ReadCmosDateTime(this, (struct VmEmu::PAL::rtc_time *)&v5, v4);
  v3 = *((_QWORD *)this + 5);
  v5.m128i_i16[0] += 100 * v4[0];
  (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v3 + 16LL))(v3, &v5);
  *((_BYTE *)this + 640) = 0;
  VmEmu::PAL::unique_resource_handle::reset((VmEmu::RtcEmulator *)((char *)this + 720));
}

