// Binary: rdpcorets.dll
// Group:  RdpPipeExtensionFactory.c
// Functions: 1

// ==================== 0x180065220: RdpPipeExtensionFactory::CreateAvcEncoder(IUnknown *,PipelineCodec,IRdpAvcEncoder * *) ====================
__int64 __fastcall RdpPipeExtensionFactory::CreateAvcEncoder(
        RdpPipeExtensionFactory *this,
        IUnknown *a2,
        enum PipelineCodec a3,
        struct IRdpAvcEncoder **a4)
{
  __int64 result; // rax
  GUID *v6; // rdx

  result = 2147942487LL;
  if ( a4 == nullptr )
    return 2147500035LL;
  switch ( a3 )
  {
    case 7:
      v6 = &CLSID_RDPAvc420Encoder;
      break;
    case 8:
      v6 = &CLSID_RDPAvc444v1Encoder;
      break;
    case 9:
      v6 = &CLSID_RDPAvc444v2Encoder;
      break;
    case 10:
      v6 = &CLSID_RDPHevc420Encoder;
      break;
    default:
      return result;
  }
  return __RDPAPIDLL__CreateInstance(a2, v6, &IID_IRdpAvcEncoder, (void **)a4);
}

