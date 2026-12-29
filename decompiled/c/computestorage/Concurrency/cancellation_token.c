// Binary: computestorage.dll
// Group:  Concurrency/cancellation_token.c
// Functions: 1

// ==================== 0x180024f40: Concurrency::cancellation_token::~cancellation_token(void) ====================
void __fastcall Concurrency::cancellation_token::~cancellation_token(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  *this = nullptr;
}

