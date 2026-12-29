// Binary: rdvvmtransport.dll
// Group:  CThread.c
// Functions: 5

// ==================== 0x180007950: CThread::ResumeThread(void) ====================
__int64 __fastcall CThread::ResumeThread(CThread *this)
{
  unsigned int v2; // ebx
  void *i; // rcx
  DWORD v4; // eax
  signed int LastError; // eax

  v2 = 0;
  for ( i = *((void **)this + 1); ; i = *((void **)this + 1) )
  {
    v4 = ResumeThread(i);
    if ( v4 == 0 )
    {
      *((_BYTE *)this + 37) = 0;
      return v2;
    }
    if ( v4 == -1 )
      break;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  else
    return (unsigned int)LastError;
}

// ==================== 0x1800079f0: CThread::StartThread(ulong) ====================
__int64 __fastcall CThread::StartThread(CThread *this, DWORD dwCreationFlags)
{
  HANDLE EventW; // rax
  HANDLE *v5; // r14
  HANDLE v6; // rax
  HANDLE Thread; // rax
  signed int LastError; // eax
  signed int v9; // ebx
  signed int v10; // eax
  void *v11; // rcx
  signed int v12; // eax

  EventW = CreateEventW(nullptr, true, false, nullptr);
  v5 = (HANDLE *)((char *)this + 16);
  *((_QWORD *)this + 2) = EventW;
  if ( EventW != nullptr
    && (v6 = CreateEventW(nullptr, true, false, nullptr), *((_QWORD *)this + 3) = v6, v6 != nullptr)
    && (Thread = CreateThread(nullptr, 0, CThread::staticThreadProc, this, dwCreationFlags, (LPDWORD)this + 8),
        *((_QWORD *)this + 1) = Thread,
        Thread != nullptr) )
  {
    return 0;
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 < 0 )
    {
      if ( *v5 != nullptr )
      {
        if ( !CloseHandle(*v5) )
        {
          v10 = GetLastError();
          v9 = v10;
          if ( v10 > 0 )
            v9 = (unsigned __int16)v10 | 0x80070000;
        }
        *v5 = nullptr;
      }
      v11 = *((void **)this + 3);
      if ( v11 != nullptr )
      {
        if ( !CloseHandle(v11) )
        {
          v12 = GetLastError();
          v9 = v12;
          if ( v12 > 0 )
            v9 = (unsigned __int16)v12 | 0x80070000;
        }
        *((_QWORD *)this + 3) = 0;
      }
    }
  }
  return (unsigned int)v9;
}

// ==================== 0x180007b40: CThread::StopThread(long *,ulong) ====================
__int64 __fastcall CThread::StopThread(HANDLE *this, DWORD *a2, DWORD a3)
{
  unsigned int v3; // ebx
  HANDLE *v4; // rsi
  signed int LastError; // eax
  signed int v9; // eax
  signed int v10; // eax
  void *v11; // rcx
  HANDLE *v12; // r14
  signed int v13; // eax
  signed int v14; // eax

  v3 = 0;
  v4 = this + 3;
  if ( *(this + 1) != nullptr )
  {
    if ( *v4 != nullptr && !SetEvent(*v4) )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    (*((void (__fastcall **)(HANDLE *))*this + 4))(this);
    if ( WaitForSingleObject(*(this + 1), a3) != 0 )
    {
      v3 = 0x8000FFFF;
    }
    else if ( a2 != nullptr && !GetExitCodeThread(*(this + 1), a2) )
    {
      v9 = GetLastError();
      v3 = v9;
      if ( v9 > 0 )
        v3 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( !CloseHandle(*(this + 1)) )
    {
      v10 = GetLastError();
      v3 = v10;
      if ( v10 > 0 )
        v3 = (unsigned __int16)v10 | 0x80070000;
    }
    *(this + 1) = nullptr;
    *((_DWORD *)this + 8) = 0;
  }
  v11 = *(this + 2);
  v12 = v4;
  if ( v11 != nullptr )
  {
    if ( !CloseHandle(v11) )
    {
      v13 = GetLastError();
      v3 = v13;
      if ( v13 > 0 )
        v3 = (unsigned __int16)v13 | 0x80070000;
    }
    *(this + 2) = nullptr;
    v12 = this + 3;
  }
  if ( *v4 != nullptr )
  {
    if ( !CloseHandle(*v4) )
    {
      v14 = GetLastError();
      v3 = v14;
      if ( v14 > 0 )
        v3 = (unsigned __int16)v14 | 0x80070000;
    }
    *v12 = nullptr;
  }
  return v3;
}

// ==================== 0x180007cd0: CThread::SuspendThread(void) ====================
__int64 __fastcall CThread::SuspendThread(CThread *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  void *v4; // rcx
  signed int LastError; // eax

  v1 = 0;
  *((_BYTE *)this + 37) = 1;
  v3 = 0;
  v4 = *((void **)this + 1);
  while ( SuspendThread(v4) == -1 )
  {
    if ( v3 >= 0xA )
    {
      *((_BYTE *)this + 37) = 0;
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
    Sleep(0);
    v4 = *((void **)this + 1);
    ++v3;
  }
  return v1;
}

// ==================== 0x180008c50: CThread::staticThreadProc(void *) ====================
__int64 __fastcall CThread::staticThreadProc(_BYTE *lpThreadParameter)
{
  __int64 v1; // rax
  __int64 result; // rax

  v1 = *(_QWORD *)lpThreadParameter;
  lpThreadParameter[38] = 0;
  result = (*(unsigned __int16 (**)(void))(v1 + 40))();
  lpThreadParameter[38] = 1;
  return result;
}

