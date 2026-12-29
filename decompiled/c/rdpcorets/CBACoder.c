// Binary: rdpcorets.dll
// Group:  CBACoder.c
// Functions: 2

// ==================== 0x1801485f0: CBACoder::EncodeFlush(void) ====================
void __fastcall CBACoder::EncodeFlush(CBACoder *this)
{
  _DWORD *v1; // rdi
  int v2; // r9d
  int *v3; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // ebp
  int v7; // eax
  int v8; // esi
  int v9; // r8d
  unsigned int v10; // esi
  int v11; // eax
  int i; // edi
  int v13; // esi
  int v14; // edx
  CBitStream *v15; // rcx
  CBitStream *v16; // rcx

  v1 = (_DWORD *)((char *)this + 2584);
  v2 = *((_DWORD *)this + 646);
  v3 = (int *)((char *)this + 2572);
  v5 = *((_DWORD *)this + 643) << 9;
  *((_DWORD *)this + 643) = v5;
  *((_DWORD *)this + 646) = v2 + 9;
  if ( v2 + 9 > 8 )
  {
    v6 = v5 >> (v2 + 11);
    *v3 = v5 & ((1 << (v2 + 11)) - 1);
    *v1 = v2 + 1;
    if ( (_BYTE)v6 == 0xFF )
    {
      ++*((_DWORD *)this + 647);
    }
    else
    {
      v7 = *((_DWORD *)this + 645);
      if ( v7 != -1 )
      {
        CBitStream::PutBits(*((CBitStream **)this + 324), 8, v7 + (v6 >> 8));
        v1 = (_DWORD *)((char *)this + 2584);
      }
      v8 = *((_DWORD *)this + 647);
      if ( v8 != 0 )
      {
        do
        {
          CBitStream::PutBits(*((CBitStream **)this + 324), 8, (unsigned __int8)(BYTE1(v6) - 1));
          --v8;
        }
        while ( v8 != 0 );
        v1 = (_DWORD *)((char *)this + 2584);
      }
      *((_DWORD *)this + 647) = 0;
      v3 = (int *)((char *)this + 2572);
      *((_DWORD *)this + 645) = (unsigned __int8)v6;
    }
  }
  v9 = *((_DWORD *)this + 646);
  if ( v9 > 8 )
  {
    v10 = (unsigned int)*v3 >> (v9 + 2);
    *v3 &= (1 << (v9 + 2)) - 1;
    *v1 = v9 - 8;
    if ( (_BYTE)v10 == 0xFF )
    {
      ++*((_DWORD *)this + 647);
    }
    else
    {
      v11 = *((_DWORD *)this + 645);
      if ( v11 != -1 )
        CBitStream::PutBits(*((CBitStream **)this + 324), 8, v11 + (v10 >> 8));
      for ( i = *((_DWORD *)this + 647); i != 0; --i )
        CBitStream::PutBits(*((CBitStream **)this + 324), 8, (unsigned __int8)(BYTE1(v10) - 1));
      *((_DWORD *)this + 647) = 0;
      v1 = (_DWORD *)((char *)this + 2584);
      *((_DWORD *)this + 645) = (unsigned __int8)v10;
    }
  }
  CBitStream::PutBits(*((CBitStream **)this + 324), 8, *((_DWORD *)this + 645));
  v13 = *((_DWORD *)this + 647);
  if ( v13 != 0 )
  {
    do
    {
      CBitStream::PutBits(*((CBitStream **)this + 324), 8, 0xFFu);
      --v13;
    }
    while ( v13 != 0 );
    v1 = (_DWORD *)((char *)this + 2584);
  }
  v14 = *((_DWORD *)this + 646);
  if ( v14 > 0 )
    CBitStream::PutBits(*((CBitStream **)this + 324), v14, *((_DWORD *)this + 643) >> 10);
  v15 = *((CBitStream **)this + 324);
  *((_DWORD *)this + 647) = 0;
  *v1 = 0;
  CBitStream::PutBits(v15, 1, 1u);
  v16 = *((CBitStream **)this + 324);
  if ( (*((_DWORD *)v16 + 8) & 7) != 0 )
    CBitStream::PutBits(v16, *((_DWORD *)v16 + 8) & 7, 0);
}

// ==================== 0x180148834: CBACoder::EncodeTerminate(int) ====================
void __fastcall CBACoder::EncodeTerminate(CBACoder *this, int a2)
{
  __int64 v3; // r8
  int v4; // ecx
  int v5; // edx
  int v6; // r8d
  unsigned int v7; // edx
  unsigned int v8; // esi
  int v9; // eax
  int i; // edi

  v3 = (unsigned int)(*((_DWORD *)this + 642) - 2);
  *((_DWORD *)this + 642) = v3;
  if ( a2 != 0 )
  {
    *((_DWORD *)this + 643) += v3;
    CBACoder::EncodeFlush(this);
  }
  else
  {
    v4 = *((unsigned __int8 *)this + v3 + 2056);
    v5 = *((_DWORD *)this + 643);
    *((_DWORD *)this + 642) = (_DWORD)v3 << v4;
    v6 = v4 + *((_DWORD *)this + 646);
    v7 = v5 << v4;
    *((_DWORD *)this + 643) = v7;
    *((_DWORD *)this + 646) = v6;
    if ( v6 > 8 )
    {
      v8 = v7 >> (v6 + 2);
      *((_DWORD *)this + 643) = v7 & ((1 << (v6 + 2)) - 1);
      *((_DWORD *)this + 646) = v6 - 8;
      if ( (_BYTE)v8 == 0xFF )
      {
        ++*((_DWORD *)this + 647);
      }
      else
      {
        v9 = *((_DWORD *)this + 645);
        if ( v9 != -1 )
          CBitStream::PutBits(*((CBitStream **)this + 324), 8, v9 + (v8 >> 8));
        for ( i = *((_DWORD *)this + 647); i != 0; --i )
          CBitStream::PutBits(*((CBitStream **)this + 324), 8, (unsigned __int8)(BYTE1(v8) - 1));
        *((_DWORD *)this + 647) = 0;
        *((_DWORD *)this + 645) = (unsigned __int8)v8;
      }
    }
  }
}

