// Binary: vmuidevices.dll
// Group:  CertSorter.c
// Functions: 1

// ==================== 0x18004e690: CertSorter::operator()(_CERT_CONTEXT const * const &,_CERT_CONTEXT const * const &) ====================
char __fastcall CertSorter::operator()(__int64 a1, const _CERT_CONTEXT *const *a2, const _CERT_CONTEXT *const *a3)
{
  int IsSelfSigned; // eax

  if ( (unsigned int)CertHelper::IsSelfSigned(a2) != 0 )
  {
    IsSelfSigned = CertHelper::IsSelfSigned(a3);
    if ( IsSelfSigned == 0 )
      return IsSelfSigned;
  }
  else if ( (unsigned int)CertHelper::IsSelfSigned(a3) != 0 )
  {
    LOBYTE(IsSelfSigned) = 1;
    return IsSelfSigned;
  }
  LOBYTE(IsSelfSigned) = *(_QWORD *)&(*a2)->pCertInfo->NotAfter >= *(_QWORD *)&(*a3)->pCertInfo->NotAfter;
  return IsSelfSigned;
}

