// Binary: vmusrv.dll
// Group:  MappingContext.c
// Functions: 1

// ==================== 0x18004b4a0: MappingContext::~MappingContext(void) ====================
// attributes: thunk
void __fastcall MappingContext::~MappingContext(MappingContext *this)
{
  std::unique_ptr<CDirectMapping>::~unique_ptr<CDirectMapping>(this);
}

