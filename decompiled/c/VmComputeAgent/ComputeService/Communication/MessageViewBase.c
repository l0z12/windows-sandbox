// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/MessageViewBase.c
// Functions: 1

// ==================== 0x140054da0: ComputeService::Communication::MessageViewBase<ComputeService::Communication::MessageHeader const,uchar const>::Header(void) ====================
const struct ComputeService::Communication::MessageHeader *__fastcall ComputeService::Communication::MessageViewBase<ComputeService::Communication::MessageHeader const,unsigned char const>::Header(
        const struct ComputeService::Communication::MessageHeader **this)
{
  const struct ComputeService::Communication::MessageHeader *result; // rax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *this;
  if ( *this == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\MessageView.h",
      (const char *)0x8007139FLL,
      v2);
  return result;
}

