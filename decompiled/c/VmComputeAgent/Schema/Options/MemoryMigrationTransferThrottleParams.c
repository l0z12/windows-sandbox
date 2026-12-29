// Binary: VmComputeAgent.exe
// Group:  Schema/Options/MemoryMigrationTransferThrottleParams.c
// Functions: 1

// ==================== 0x1400795e4: Schema::Options::MemoryMigrationTransferThrottleParams::operator=(Schema::Options::MemoryMigrationTransferThrottleParams &&) ====================
struct Schema::Options::MemoryMigrationTransferThrottleParams *__fastcall Schema::Options::MemoryMigrationTransferThrottleParams::operator=(
        Schema::Options::MemoryMigrationTransferThrottleParams *this,
        struct Schema::Options::MemoryMigrationTransferThrottleParams *a2)
{
  char v2; // al
  char v3; // r8
  char v4; // al
  __int64 v5; // xmm0_8
  char v6; // al
  char v7; // r8
  char v8; // al
  int v9; // r8d
  char v10; // al
  int v11; // r8d
  char v12; // al
  int v13; // r8d
  char v14; // al
  int v15; // r8d
  char v16; // r8
  int v17; // eax

  v2 = *((_BYTE *)a2 + 1);
  if ( v2 != 0 )
    v3 = *(_BYTE *)a2;
  else
    v3 = 0;
  *((_BYTE *)this + 1) = v2 != 0;
  *(_BYTE *)this = v3;
  v4 = *((_BYTE *)a2 + 16);
  if ( v4 != 0 )
    v5 = *((_QWORD *)a2 + 1);
  else
    v5 = 0;
  *((_BYTE *)this + 16) = v4 != 0;
  *((_QWORD *)this + 1) = v5;
  v6 = *((_BYTE *)a2 + 25);
  if ( v6 != 0 )
    v7 = *((_BYTE *)a2 + 24);
  else
    v7 = 0;
  *((_BYTE *)this + 25) = v6 != 0;
  *((_BYTE *)this + 24) = v7;
  v8 = *((_BYTE *)a2 + 32);
  if ( v8 != 0 )
    v9 = *((_DWORD *)a2 + 7);
  else
    v9 = 0;
  *((_BYTE *)this + 32) = v8 != 0;
  *((_DWORD *)this + 7) = v9;
  v10 = *((_BYTE *)a2 + 40);
  if ( v10 != 0 )
    v11 = *((_DWORD *)a2 + 9);
  else
    v11 = 0;
  *((_BYTE *)this + 40) = v10 != 0;
  *((_DWORD *)this + 9) = v11;
  v12 = *((_BYTE *)a2 + 48);
  if ( v12 != 0 )
    v13 = *((_DWORD *)a2 + 11);
  else
    v13 = 0;
  *((_BYTE *)this + 48) = v12 != 0;
  *((_DWORD *)this + 11) = v13;
  v14 = *((_BYTE *)a2 + 56);
  if ( v14 != 0 )
    v15 = *((_DWORD *)a2 + 13);
  else
    v15 = 0;
  *((_BYTE *)this + 56) = v14 != 0;
  *((_DWORD *)this + 13) = v15;
  v16 = *((_BYTE *)a2 + 64);
  if ( v16 != 0 )
    v17 = *((_DWORD *)a2 + 15);
  else
    v17 = 0;
  *((_DWORD *)this + 15) = v17;
  *((_BYTE *)this + 64) = v16 != 0;
  return this;
}

