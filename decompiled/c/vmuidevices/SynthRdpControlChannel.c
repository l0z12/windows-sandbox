// Binary: vmuidevices.dll
// Group:  SynthRdpControlChannel.c
// Functions: 1

// ==================== 0x180038cdc: SynthRdpControlChannel::SynthRdpControlChannel(void) ====================
SynthRdpControlChannel *__fastcall SynthRdpControlChannel::SynthRdpControlChannel(SynthRdpControlChannel *this)
{
  Vml::VmSharableObject::VmSharableObject(this);
  *(_QWORD *)this = &SynthRdpControlChannel::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 10) = &SynthRdpControlChannel::`vftable'{for `SynthRdpConnection'};
  return this;
}

