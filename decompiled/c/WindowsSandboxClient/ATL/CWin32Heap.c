// Binary: WindowsSandboxClient.exe
// Group:  ATL/CWin32Heap.c
// Functions: 4

// ==================== 0x140028490: ATL::CWin32Heap::Allocate(unsigned __int64) ====================
LPVOID __fastcall ATL::CWin32Heap::Allocate(HANDLE *this, SIZE_T a2)
{
  return HeapAlloc(*(this + 1), 0, a2);
}

// ==================== 0x1400284e0: ATL::CWin32Heap::Free(void *) ====================
void __fastcall ATL::CWin32Heap::Free(HANDLE *this, void *a2)
{
  if ( a2 != nullptr )
    HeapFree(*(this + 1), 0, a2);
}

// ==================== 0x140028520: ATL::CWin32Heap::GetSize(void *) ====================
SIZE_T __fastcall ATL::CWin32Heap::GetSize(HANDLE *this, void *a2)
{
  return HeapSize(*(this + 1), 0, a2);
}

// ==================== 0x1400285c0: ATL::CWin32Heap::Reallocate(void *,unsigned __int64) ====================
LPVOID __fastcall ATL::CWin32Heap::Reallocate(HANDLE *this, void *a2, SIZE_T a3)
{
  if ( a2 == nullptr )
    return (*(void *(__fastcall **)(HANDLE *, SIZE_T))*this)(this, a3);
  if ( a3 != 0 )
    return HeapReAlloc(*(this + 1), 0, a2, a3);
  (*((void (__fastcall **)(HANDLE *))*this + 1))(this);
  return nullptr;
}

