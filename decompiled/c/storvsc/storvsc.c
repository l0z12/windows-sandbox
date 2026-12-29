// Binary: storvsc.sys
// Group:  storvsc.c
// Functions: 94

// ==================== 0x140001010: VscSrbCompletion ====================
__int64 __fastcall VscSrbCompletion(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  char v11; // r8
  char v13; // cl
  char v14; // cl
  char v15; // al
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  bool v19; // sf
  _BYTE *v20; // rdi
  __int64 v21; // rdx
  unsigned int v22; // r14d
  unsigned int v23; // r9d
  __int64 v24; // rcx
  __int64 v25; // r11
  __int64 v26; // r10
  int v27; // ecx
  int v28; // ecx
  __int64 Pointer; // rax
  unsigned __int8 v30; // r12
  char v31; // r13
  char *v32; // r15
  unsigned int v33; // r11d
  unsigned int v34; // r10d
  unsigned int *v35; // r9
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int8 v38; // dl
  unsigned int v39; // r14d
  unsigned int v40; // r11d
  unsigned int *v41; // r10
  __int64 v42; // rax
  _BYTE *v43; // r14
  __int64 v44; // r13
  char v45; // r12
  char v46; // cl
  char v47; // dl
  __int64 v48; // rdx
  unsigned int v49; // ecx
  unsigned __int64 v50; // rdx
  char v51; // cl
  char v52; // al
  char v53; // al
  char v54; // al
  unsigned int v55; // r9d
  unsigned int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // r11
  __int64 v59; // r10
  int v60; // ecx
  int v61; // ecx
  char v62; // r14
  unsigned int v63; // r9d
  unsigned int i; // edx
  __int64 v65; // rcx
  __int64 v66; // r11
  __int64 v67; // r10
  int v68; // ecx
  int v69; // ecx
  unsigned int v70; // edx
  unsigned int *v71; // r11
  __int64 v72; // rax
  unsigned __int64 v73; // r9
  __int64 v74; // rdi
  unsigned __int64 v75; // rcx
  int v76; // eax

  v4 = a4;
  v8 = ((__int64 (*)(void))VmbChannelGetPointer)();
  v9 = *(_QWORD *)(v4 + 24);
  v10 = *(_QWORD *)(v8 + 64);
  v11 = *(_BYTE *)(v9 + 2);
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v13 = *(_BYTE *)(v9 + 3);
      if ( v11 == 40 )
      {
        v14 = ((v13 >> 7) & 0x80) + 2;
      }
      else
      {
        v15 = 2;
        if ( v13 < 0 )
          v15 = -126;
        v14 = v15;
      }
      *(_BYTE *)(v9 + 3) = v14;
      return StorPortNotification(0, v10);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 23, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids, a2);
      }
      return StorPortLogError(v10, 0, 0, 0, 0, 5, 0);
    }
  }
  if ( v11 == 40 )
    v16 = *(_DWORD *)(v9 + 60);
  else
    v16 = *(_DWORD *)(v9 + 16);
  v17 = *(_DWORD *)(a3 + 24);
  if ( v16 < v17 )
    goto LABEL_175;
  if ( v11 == 40 )
  {
    *(_DWORD *)(v9 + 60) = v17;
    v18 = *(_BYTE *)(a3 + 14) | 0x80u;
    if ( *(char *)(v9 + 3) >= 0 )
      v18 = *(unsigned __int8 *)(a3 + 14);
  }
  else
  {
    v19 = *(char *)(v9 + 3) < 0;
    *(_DWORD *)(v9 + 16) = v17;
    v18 = *(unsigned __int8 *)(a3 + 14);
    if ( v19 )
      LOBYTE(v18) = v18 | 0x80;
  }
  *(_BYTE *)(v9 + 3) = v18;
  v20 = nullptr;
  v21 = *(unsigned __int8 *)(a3 + 15);
  if ( *(_BYTE *)(v9 + 2) != 40 )
  {
    *(_BYTE *)(v9 + 4) = v21;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v9 + 20) != 0 )
    goto LABEL_41;
  v22 = *(_DWORD *)(v9 + 56);
  v23 = 0;
  if ( v22 == 0 )
    goto LABEL_34;
  while ( 1 )
  {
    v24 = *(unsigned int *)(v9 + 4LL * v23 + 120);
    if ( (unsigned int)v24 >= 0x80 )
    {
      v18 = *(unsigned int *)(v9 + 16);
      if ( (unsigned int)v24 >= (unsigned int)v18 )
        goto LABEL_38;
      v25 = v24 + v9;
      v26 = (unsigned int)v24;
      v27 = *(_DWORD *)(v24 + v9) - 64;
      if ( v27 != 0 )
        break;
      if ( v26 + 40 <= v18 )
        goto LABEL_33;
    }
LABEL_38:
    if ( ++v23 >= v22 )
      goto LABEL_34;
  }
  v28 = v27 - 1;
  if ( v28 == 0 )
  {
    if ( v26 + 56 <= v18 )
      goto LABEL_33;
    goto LABEL_38;
  }
  if ( v28 != 1 || v26 + 40 > v18 )
    goto LABEL_38;
LABEL_33:
  *(_BYTE *)(v25 + 8) = v21;
LABEL_34:
  v4 = a4;
LABEL_41:
  if ( *(_BYTE *)(a3 + 15) != 2 )
    goto LABEL_141;
  Pointer = VmbChannelGetPointer(a1, v21);
  v30 = *(_BYTE *)(a3 + 21);
  v31 = *(_BYTE *)(Pointer + 117);
  if ( v30 > 0x14u )
LABEL_175:
    __fastfail(0x3Au);
  v32 = nullptr;
  if ( *(_BYTE *)(v9 + 2) != 40 )
  {
    v32 = *(char **)(v9 + 32);
    v38 = *(_BYTE *)(v9 + 11);
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v9 + 20) == 0 )
  {
    v33 = *(_DWORD *)(v9 + 56);
    v34 = 0;
    if ( v33 != 0 )
    {
      v35 = (unsigned int *)(v9 + 120);
      do
      {
        v36 = *v35;
        if ( (unsigned int)v36 >= 0x80 )
        {
          v37 = *(unsigned int *)(v9 + 16);
          if ( (unsigned int)v36 < (unsigned int)v37 )
          {
            if ( *(_DWORD *)(v36 + v9) == 64 )
            {
              if ( v36 + 40 <= v37 )
              {
LABEL_55:
                v32 = *(char **)(v36 + v9 + 16);
                break;
              }
            }
            else if ( *(_DWORD *)(v36 + v9) == 65 )
            {
              if ( v36 + 56 <= v37 )
                goto LABEL_55;
            }
            else if ( *(_DWORD *)(v36 + v9) == 66 && v36 + 40 <= v37 )
            {
              v32 = *(char **)(v36 + v9 + 24);
              break;
            }
          }
        }
        ++v34;
        ++v35;
      }
      while ( v34 < v33 );
    }
  }
  v38 = 0;
  if ( *(_DWORD *)(v9 + 20) != 0 )
    goto LABEL_67;
  v39 = *(_DWORD *)(v9 + 56);
  v40 = 0;
  if ( v39 == 0 )
    goto LABEL_66;
  v41 = (unsigned int *)(v9 + 120);
  while ( 2 )
  {
    v42 = *v41;
    if ( (unsigned int)v42 < 0x80 )
      goto LABEL_91;
    v18 = *(unsigned int *)(v9 + 16);
    if ( (unsigned int)v42 >= (unsigned int)v18 )
      goto LABEL_91;
    if ( *(_DWORD *)(v42 + v9) == 64 )
    {
      if ( v42 + 40 <= v18 )
        break;
      goto LABEL_91;
    }
    if ( *(_DWORD *)(v42 + v9) == 65 )
    {
      if ( v42 + 56 <= v18 )
        break;
      goto LABEL_91;
    }
    if ( *(_DWORD *)(v42 + v9) != 66 || v42 + 40 > v18 )
    {
LABEL_91:
      ++v40;
      ++v41;
      if ( v40 >= v39 )
        goto LABEL_66;
      continue;
    }
    break;
  }
  v38 = *(_BYTE *)(v42 + v9 + 9);
LABEL_66:
  v4 = a4;
LABEL_67:
  if ( v32 == nullptr || v38 == 0 )
    goto LABEL_141;
  v43 = (_BYTE *)(a3 + 28);
  if ( (unsigned __int8)((*(_BYTE *)(a3 + 28) & 0x7F) - 114) > 1u )
    goto LABEL_123;
  if ( v31 == 0 )
  {
LABEL_74:
    v44 = *(unsigned __int8 *)(a3 + 21);
    v45 = 0;
    if ( v43 == nullptr || (_BYTE)v44 == 0 || v38 < 0x12u || (unsigned __int8)((*v43 & 0x7F) - 114) > 1u )
      goto LABEL_107;
    memset(v32, 0, v38);
    v46 = *v43 & 0x7F;
    if ( (unsigned __int8)(v46 - 114) <= 1u )
    {
      v47 = 0;
      if ( v43 + 8 <= &v43[v44] )
      {
        v45 = v43[1];
        v18 = (unsigned __int8)v43[2];
        v51 = v43[3];
LABEL_100:
        v47 = 1;
        goto LABEL_102;
      }
    }
    else
    {
      if ( (unsigned __int8)(v46 - 112) > 1u )
        goto LABEL_107;
      v47 = 0;
      if ( v43 + 8 <= &v43[v44] )
      {
        v48 = (unsigned int)v44;
        v45 = v43[2];
        v49 = (unsigned __int8)v43[7] + 8;
        if ( v49 <= (unsigned int)v44 )
          v48 = v49;
        v50 = (unsigned __int64)&v43[v48];
        if ( (unsigned __int64)(v43 + 13) > v50 )
          LOBYTE(v18) = 0;
        else
          v18 = (unsigned __int8)v43[12];
        if ( (unsigned __int64)(v43 + 14) > v50 )
          v51 = 0;
        else
          v51 = v43[13];
        goto LABEL_100;
      }
    }
    v51 = 0;
    LOBYTE(v18) = 0;
LABEL_102:
    if ( v47 != 0 )
    {
      v52 = *v32;
      if ( (((*v43 & 0x7F) - 112) & 0xFD) != 0 )
        v53 = v52 & 0x80 | 0x71;
      else
        v53 = v52 & 0x80 | 0x70;
      *v32 = v53;
      v54 = v32[2];
      v32[7] = 10;
      v32[12] = v18;
      v32[13] = v51;
      v32[2] = v54 ^ (v54 ^ v45) & 0xF;
    }
LABEL_107:
    if ( *(_BYTE *)(v9 + 2) == 40 )
    {
      if ( *(_DWORD *)(v9 + 20) == 0 )
      {
        v55 = *(_DWORD *)(v9 + 56);
        v56 = 0;
        if ( v55 != 0 )
        {
          while ( 1 )
          {
            v57 = *(unsigned int *)(v9 + 4LL * v56 + 120);
            if ( (unsigned int)v57 >= 0x80 )
            {
              v18 = *(unsigned int *)(v9 + 16);
              if ( (unsigned int)v57 < (unsigned int)v18 )
              {
                v58 = v57 + v9;
                v59 = (unsigned int)v57;
                v60 = *(_DWORD *)(v57 + v9) - 64;
                if ( v60 != 0 )
                {
                  v61 = v60 - 1;
                  if ( v61 != 0 )
                  {
                    if ( v61 == 1 && v59 + 40 <= v18 )
                    {
LABEL_116:
                      *(_BYTE *)(v58 + 9) = 18;
                      goto LABEL_140;
                    }
                  }
                  else if ( v59 + 56 <= v18 )
                  {
                    goto LABEL_116;
                  }
                }
                else if ( v59 + 40 <= v18 )
                {
                  goto LABEL_116;
                }
              }
            }
            if ( ++v56 >= v55 )
              goto LABEL_140;
          }
        }
      }
    }
    else
    {
      *(_BYTE *)(v9 + 11) = 18;
    }
    goto LABEL_140;
  }
  if ( v38 < v30 && v38 >= 0x12u )
  {
    v43 = (_BYTE *)(a3 + 28);
    goto LABEL_74;
  }
LABEL_123:
  if ( v38 < *(_BYTE *)(a3 + 21) )
    goto LABEL_140;
  memmove(v32, (const void *)(a3 + 28), *(unsigned __int8 *)(a3 + 21));
  v62 = *(_BYTE *)(a3 + 21);
  if ( *(_BYTE *)(v9 + 2) == 40 )
  {
    if ( *(_DWORD *)(v9 + 20) == 0 )
    {
      v63 = *(_DWORD *)(v9 + 56);
      for ( i = 0; i < v63; ++i )
      {
        v65 = *(unsigned int *)(v9 + 4LL * i + 120);
        if ( (unsigned int)v65 >= 0x80 )
        {
          v18 = *(unsigned int *)(v9 + 16);
          if ( (unsigned int)v65 < (unsigned int)v18 )
          {
            v66 = v65 + v9;
            v67 = (unsigned int)v65;
            v68 = *(_DWORD *)(v65 + v9) - 64;
            if ( v68 != 0 )
            {
              v69 = v68 - 1;
              if ( v69 != 0 )
              {
                if ( v69 == 1 && v67 + 40 <= v18 )
                {
LABEL_133:
                  *(_BYTE *)(v66 + 9) = v62;
                  break;
                }
              }
              else if ( v67 + 56 <= v18 )
              {
                goto LABEL_133;
              }
            }
            else if ( v67 + 40 <= v18 )
            {
              goto LABEL_133;
            }
          }
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v9 + 11) = v62;
  }
LABEL_140:
  v4 = a4;
LABEL_141:
  if ( *(_BYTE *)(v9 + 2) != 40 )
  {
    v20 = (_BYTE *)(v9 + 72);
    goto LABEL_160;
  }
  if ( *(_DWORD *)(v9 + 20) == 0 )
  {
    v70 = *(_DWORD *)(v9 + 56);
    v18 = 0;
    if ( v70 != 0 )
    {
      v71 = (unsigned int *)(v9 + 120);
      do
      {
        v72 = *v71;
        if ( (unsigned int)v72 >= 0x80 )
        {
          v73 = *(unsigned int *)(v9 + 16);
          if ( (unsigned int)v72 < (unsigned int)v73 )
          {
            if ( *(_DWORD *)(v72 + v9) == 64 )
            {
              if ( v72 + 40 <= v73 )
              {
LABEL_154:
                if ( *(_BYTE *)(v72 + v9 + 10) != 0 )
                  v20 = (_BYTE *)(v72 + v9 + 24);
                break;
              }
            }
            else if ( *(_DWORD *)(v72 + v9) == 65 )
            {
              if ( v72 + 56 <= v73 )
                goto LABEL_154;
            }
            else if ( *(_DWORD *)(v72 + v9) == 66 && v72 + 40 <= v73 )
            {
              if ( *(_DWORD *)(v72 + v9 + 12) != 0 )
                v20 = (_BYTE *)(v72 + v9 + 32);
              break;
            }
          }
        }
        v18 = (unsigned int)(v18 + 1);
        ++v71;
      }
      while ( (unsigned int)v18 < v70 );
    }
  }
LABEL_160:
  if ( *(_BYTE *)(v9 + 3) == 8 )
  {
    v74 = MEMORY[0xFFFFF78000000008];
    v75 = *(_QWORD *)(v10 + 144);
    if ( MEMORY[0xFFFFF78000000008] > v75 + 60000 || MEMORY[0xFFFFF78000000008] < v75 )
    {
      StorPortNotification(7, v10);
      *(_QWORD *)(v10 + 144) = v74;
    }
  }
  else if ( v20 != nullptr && *v20 == 18 )
  {
    VscPostProcessInquiryCommand(v10, a3 + 12, v18);
  }
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 2) != 0 )
  {
    if ( *(_BYTE *)(v9 + 2) == 40 )
      v76 = *(_DWORD *)(v9 + 32);
    else
      LOBYTE(v76) = *(_BYTE *)(v9 + 8);
    McTemplateK0qttjq_EtwWriteTransfer(
      *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 21LL),
      (unsigned int)&STORVSC_COMPLETE_IO,
      *(_QWORD *)(v4 + 16),
      *(_DWORD *)(*(_QWORD *)(v4 + 16) + 16LL),
      *(_BYTE *)(*(_QWORD *)(v4 + 16) + 20LL),
      *(_BYTE *)(*(_QWORD *)(v4 + 16) + 21LL),
      v10 + 32,
      v76);
  }
  if ( KeGetCurrentIrql() > 2u )
    return StorPortNotification(0, v10);
  else
    return StorPortNotification(4104, v10);
}


// ==================== 0x140001800: StorChannelKmclPacketCompletionRoutine ====================
__int64 (__fastcall *__fastcall StorChannelKmclPacketCompletionRoutine(
        __int64 a1,
        int a2,
        unsigned int *a3,
        unsigned int a4))(__int64, __int64, unsigned int *, __int64)
{
  __int64 Pointer; // rsi
  __int64 Channel; // rax
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 (__fastcall *result)(__int64, __int64, unsigned int *, __int64); // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int *v14; // r8

  if ( a2 >= 0 && (a3 == nullptr || a4 < 0x30) )
    __fastfail(0x3Au);
  Pointer = VmbPacketGetPointer();
  Channel = VmbPacketGetChannel(a1);
  v10 = (__int64 *)VmbChannelGetPointer(Channel, v9);
  result = *(__int64 (__fastcall **)(__int64, __int64, unsigned int *, __int64))(Pointer + 8);
  if ( result != nullptr )
  {
    v12 = *v10;
    if ( a2 < 0 )
    {
      v14 = nullptr;
      v13 = 2;
    }
    else
    {
      v13 = *a3;
      v14 = a3;
    }
    return (__int64 (__fastcall *)(__int64, __int64, unsigned int *, __int64))result(v12, v13, v14, Pointer);
  }
  return result;
}


// ==================== 0x1400018b0: StorChannelCopySrbToPacket ====================
__int64 __fastcall StorChannelCopySrbToPacket(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rsi
  const void *v5; // r9
  unsigned int v6; // edx
  unsigned int v7; // r8d
  unsigned int *v8; // r14
  __int64 v9; // rax
  unsigned __int64 v10; // r10
  __int64 v11; // r9
  unsigned __int8 v12; // r15
  unsigned int *v13; // r14
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int *v16; // rbp
  __int64 v17; // rax
  unsigned __int64 v18; // r10
  char v19; // bp
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int *v22; // r12
  __int64 v23; // rax
  unsigned __int64 v24; // r10
  size_t v25; // r8
  char v26; // dl
  unsigned int v27; // eax
  __int64 v28; // r8
  char v29; // dl
  unsigned int v30; // eax
  __int64 v31; // r8
  char v32; // dl
  unsigned int v33; // eax
  __int64 v34; // r8
  char v35; // cl
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  char v39; // al
  __int64 result; // rax

  v4 = (_DWORD *)(a1 + 20);
  if ( *(_BYTE *)(a1 + 2) != 40 )
  {
    v12 = *(_BYTE *)(a1 + 10);
    v5 = (const void *)(a1 + 72);
    v19 = *(_BYTE *)(a1 + 11);
    v13 = (unsigned int *)(a1 + 16);
    goto LABEL_53;
  }
  v5 = nullptr;
  if ( *v4 != 0 )
    goto LABEL_22;
  v6 = *(_DWORD *)(a1 + 56);
  v7 = 0;
  if ( v6 == 0 )
    goto LABEL_22;
  v8 = (unsigned int *)(a1 + 120);
  while ( 1 )
  {
    v9 = *v8;
    if ( (unsigned int)v9 >= 0x80 )
    {
      v10 = *(unsigned int *)(a1 + 16);
      if ( (unsigned int)v9 >= (unsigned int)v10 )
        goto LABEL_17;
      if ( *(_DWORD *)(v9 + a1) != 64 )
        break;
      if ( v9 + 40 <= v10 )
      {
        if ( *(_BYTE *)(v9 + a1 + 10) == 0 )
          goto LABEL_22;
        goto LABEL_20;
      }
    }
LABEL_17:
    ++v7;
    ++v8;
    if ( v7 >= v6 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v9 + a1) == 65 )
  {
    if ( v9 + 56 <= v10 )
    {
      if ( *(_BYTE *)(v9 + a1 + 10) == 0 )
        goto LABEL_22;
LABEL_20:
      v11 = a1 + 24;
      goto LABEL_21;
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v9 + a1) != 66 || v9 + 40 > v10 )
    goto LABEL_17;
  if ( *(_DWORD *)(v9 + a1 + 12) != 0 )
  {
    v11 = a1 + 32;
LABEL_21:
    v5 = (const void *)(v9 + v11);
  }
LABEL_22:
  v12 = 0;
  v13 = (unsigned int *)(a1 + 16);
  if ( *v4 != 0 )
    goto LABEL_34;
  v14 = *(_DWORD *)(a1 + 56);
  v15 = 0;
  if ( v14 == 0 )
    goto LABEL_34;
  v16 = (unsigned int *)(a1 + 120);
  while ( 2 )
  {
    v17 = *v16;
    if ( (unsigned int)v17 < 0x80 )
      goto LABEL_45;
    v18 = *v13;
    if ( (unsigned int)v17 >= (unsigned int)v18 )
      goto LABEL_45;
    if ( *(_DWORD *)(v17 + a1) != 64 )
    {
      if ( *(_DWORD *)(v17 + a1) == 65 )
      {
        if ( v17 + 56 <= v18 )
          break;
      }
      else if ( *(_DWORD *)(v17 + a1) == 66 && v17 + 40 <= v18 )
      {
        goto LABEL_34;
      }
      goto LABEL_45;
    }
    if ( v17 + 40 > v18 )
    {
LABEL_45:
      ++v15;
      ++v16;
      if ( v15 >= v14 )
        goto LABEL_34;
      continue;
    }
    break;
  }
  v12 = *(_BYTE *)(v17 + a1 + 10);
LABEL_34:
  v19 = 0;
  if ( *v4 == 0 )
  {
    v20 = *(_DWORD *)(a1 + 56);
    v21 = 0;
    if ( v20 != 0 )
    {
      v22 = (unsigned int *)(a1 + 120);
      do
      {
        v23 = *v22;
        if ( (unsigned int)v23 >= 0x80 )
        {
          v24 = *v13;
          if ( (unsigned int)v23 < (unsigned int)v24 )
          {
            if ( *(_DWORD *)(v23 + a1) == 64 )
            {
              if ( v23 + 40 <= v24 )
                goto LABEL_43;
            }
            else if ( *(_DWORD *)(v23 + a1) == 65 )
            {
              if ( v23 + 56 <= v24 )
                goto LABEL_43;
            }
            else if ( *(_DWORD *)(v23 + a1) == 66 && v23 + 40 <= v24 )
            {
LABEL_43:
              v19 = *(_BYTE *)(v23 + a1 + 9);
              break;
            }
          }
        }
        ++v21;
        ++v22;
      }
      while ( v21 < v20 );
    }
  }
LABEL_53:
  if ( v5 != nullptr )
  {
    v25 = v12;
    if ( v12 >= 0x10u )
      v25 = 16;
    memmove((void *)(a2 + 28), v5, v25);
  }
  v26 = 0;
  *(_DWORD *)a2 = 3;
  *(_WORD *)(a2 + 12) = 52;
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    v27 = *(_DWORD *)(a1 + 52);
    if ( v27 != 0 )
    {
      v28 = a1 + v27;
      if ( v28 != 0 && *(_WORD *)v28 == 1 )
        v26 = *(_BYTE *)(v28 + 8);
    }
  }
  else
  {
    v26 = *(_BYTE *)(a1 + 5);
  }
  *(_BYTE *)(a2 + 17) = v26;
  v29 = 0;
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    v30 = *(_DWORD *)(a1 + 52);
    if ( v30 != 0 )
    {
      v31 = a1 + v30;
      if ( v31 != 0 && *(_WORD *)v31 == 1 )
        v29 = *(_BYTE *)(v31 + 9);
    }
  }
  else
  {
    v29 = *(_BYTE *)(a1 + 6);
  }
  *(_BYTE *)(a2 + 18) = v29;
  v32 = 0;
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    v33 = *(_DWORD *)(a1 + 52);
    if ( v33 != 0 )
    {
      v34 = a1 + v33;
      if ( v34 != 0 && *(_WORD *)v34 == 1 )
        v32 = *(_BYTE *)(v34 + 10);
    }
  }
  else
  {
    v32 = *(_BYTE *)(a1 + 7);
  }
  v35 = 20;
  *(_BYTE *)(a2 + 20) = v12;
  if ( (unsigned __int8)v19 < 0x14u )
    v35 = v19;
  *(_BYTE *)(a2 + 21) = v35;
  *(_BYTE *)(a2 + 19) = v32;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v13 = (unsigned int *)(a1 + 60);
  v36 = *v13;
  *(_DWORD *)(a2 + 4) |= 1u;
  *(_DWORD *)(a2 + 24) = v36;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v37 = *(_DWORD *)(a1 + 24);
  else
    v37 = *(_DWORD *)(a1 + 12);
  if ( (v37 & 0x40) != 0 )
    *(_BYTE *)(a2 + 22) = 1;
  else
    *(_BYTE *)(a2 + 22) = ~((unsigned __int8)v37 >> 6) & 2;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v38 = *(_DWORD *)(a1 + 32);
  else
    LOBYTE(v38) = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a2 + 50) = v38;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v39 = *(_BYTE *)(a1 + 38);
  else
    v39 = *(_BYTE *)(a1 + 9);
  *(_BYTE *)(a2 + 51) = v39;
  *(_DWORD *)(a2 + 52) = v37;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v4 = (_DWORD *)(a1 + 40);
  result = (unsigned int)*v4;
  *(_DWORD *)(a2 + 56) = result;
  if ( *(_BYTE *)(a1 + 2) != 0 )
  {
    *(_DWORD *)(a2 + 60) = 0;
  }
  else
  {
    result = *(unsigned int *)(a1 + 64);
    *(_DWORD *)(a2 + 60) = result;
  }
  return result;
}


// ==================== 0x140001bf0: VscStartIO ====================
char __fastcall VscStartIO(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v4; // edx
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned __int8 v8; // cl
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rdi
  char v12; // si
  ULONG LockArray_high; // edx
  int v14; // eax
  char v15; // al
  char v16; // al
  unsigned int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  __int64 v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  __int64 v26; // rdx
  unsigned int v27; // r8d
  unsigned int v28; // ecx
  __int64 v29; // rdx
  unsigned int v30; // r8d
  unsigned int v31; // ecx
  __int64 v32; // rdx
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  __int64 v35; // rdx
  char v36; // al
  _QWORD *v37; // rax
  bool v38; // zf
  char v39; // cl
  char v40; // dl
  bool v41; // zf
  char v42; // al
  char v43; // al
  bool v44; // sf
  unsigned int v45; // r9d
  __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  __int64 v48; // r10
  __int64 v49; // r8
  int v50; // ecx
  int v51; // ecx
  unsigned __int64 v52; // rcx
  char v53; // al
  char v54; // al
  unsigned int v55; // r9d
  __int64 v56; // rcx
  unsigned __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // ecx
  int v60; // ecx
  unsigned __int64 v61; // rcx
  unsigned int v62; // r8d
  unsigned int v63; // edx
  __int64 v64; // rcx
  _DWORD *v65; // rcx
  unsigned int v66; // r8d
  unsigned int v67; // edx
  __int64 v68; // rcx
  unsigned int v69; // r8d
  unsigned int v70; // edx
  __int64 v71; // rcx
  unsigned int v72; // r8d
  unsigned int v73; // edx
  __int64 v74; // rcx
  unsigned int v75; // r8d
  unsigned int v76; // edx
  __int64 v77; // rcx
  unsigned int v78; // r8d
  unsigned int v79; // edx
  __int64 v80; // rcx
  char v81; // al
  char v82; // al
  unsigned int v83; // r9d
  __int64 v84; // rcx
  unsigned __int64 v85; // rdx
  __int64 v86; // r8
  int v87; // ecx
  int v88; // ecx
  unsigned __int64 v89; // rcx
  __int64 v90; // rsi
  __int64 v91; // r8
  unsigned __int16 i; // dx
  __int64 v93; // rcx
  __int16 v94; // dx
  NTSTATUS v95; // eax
  __int64 v96; // rdx
  char v97; // dl
  bool v98; // cc
  __int64 v99; // rax
  char v100; // al
  char v101; // al
  unsigned int v102; // r9d
  __int64 v103; // rcx
  unsigned __int64 v104; // rdx
  __int64 v105; // r8
  int v106; // ecx
  int v107; // ecx
  unsigned __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  char v111; // al
  char v112; // al
  unsigned int v113; // r9d
  __int64 v114; // rcx
  unsigned __int64 v115; // rdx
  __int64 v116; // r8
  int v117; // ecx
  int v118; // ecx
  unsigned __int64 v119; // rcx
  unsigned int v120; // r9d
  __int64 v121; // rcx
  unsigned __int64 v122; // rdx
  __int64 v123; // r10
  __int64 v124; // r8
  int v125; // ecx
  int v126; // ecx
  unsigned __int64 v127; // rcx
  __int128 v129; // [rsp+48h] [rbp-38h] BYREF
  __int64 v130; // [rsp+58h] [rbp-28h] BYREF
  __int128 v131; // [rsp+60h] [rbp-20h] BYREF
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+70h] [rbp-10h] BYREF

  v2 = 0;
  v130 = 0;
  v4 = *(unsigned __int8 *)(a2 + 2);
  ProcNumber = 0;
  v129 = 0;
  v131 = 0;
  if ( (_BYTE)v4 == 40 )
  {
    v6 = *(_DWORD *)(a2 + 52);
    if ( v6 == 0 )
      goto LABEL_10;
    v7 = a2 + v6;
    if ( v7 == 0 || *(_WORD *)v7 != 1 )
      goto LABEL_10;
    v8 = *(_BYTE *)(v7 + 9);
    v9 = *(_BYTE *)(v7 + 10);
  }
  else
  {
    v8 = *(_BYTE *)(a2 + 6);
    v9 = *(_BYTE *)(a2 + 7);
  }
  if ( v8 >= 2u || v9 == -1 )
  {
    if ( (_BYTE)v4 == 40 )
    {
      if ( *(_DWORD *)(a2 + 20) == 0 )
      {
        v120 = *(_DWORD *)(a2 + 56);
        if ( v120 != 0 )
        {
          while ( 1 )
          {
            v121 = *(unsigned int *)(a2 + 4LL * v2 + 120);
            if ( (unsigned int)v121 < 0x80 )
              goto LABEL_272;
            v122 = *(unsigned int *)(a2 + 16);
            if ( (unsigned int)v121 < (unsigned int)v122 )
            {
              v123 = a2 + v121;
              v124 = (unsigned int)v121;
              v125 = *(_DWORD *)(a2 + v121) - 64;
              if ( v125 == 0 )
                goto LABEL_270;
              v126 = v125 - 1;
              if ( v126 != 0 )
                break;
              v127 = v124 + 56;
LABEL_271:
              if ( v127 <= v122 )
              {
                *(_BYTE *)(v123 + 8) = 2;
                goto LABEL_277;
              }
            }
LABEL_272:
            if ( ++v2 >= v120 )
              goto LABEL_277;
          }
          if ( v126 != 1 )
            goto LABEL_272;
LABEL_270:
          v127 = v124 + 40;
          goto LABEL_271;
        }
      }
    }
    else
    {
      *(_BYTE *)(a2 + 4) = 2;
    }
LABEL_277:
    v39 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      *(_BYTE *)(a2 + 3) = ((v39 >> 7) & 0x80) + 33;
      goto LABEL_283;
    }
    v16 = 33;
    v40 = -95;
LABEL_280:
    if ( v39 < 0 )
      v16 = v40;
LABEL_282:
    *(_BYTE *)(a2 + 3) = v16;
    goto LABEL_283;
  }
  if ( (_BYTE)v4 == 40 )
  {
LABEL_10:
    v10 = *(unsigned int *)(a2 + 20);
    goto LABEL_12;
  }
  v10 = v4;
LABEL_12:
  if ( (unsigned int)v10 > 0x2B )
  {
LABEL_260:
    v39 = *(_BYTE *)(a2 + 3);
    if ( (_BYTE)v4 == 40 )
    {
      *(_BYTE *)(a2 + 3) = ((v39 >> 7) & 0x80) + 6;
      goto LABEL_283;
    }
LABEL_91:
    v16 = 6;
    v40 = -122;
    goto LABEL_280;
  }
  switch ( v10 )
  {
    case 0LL:
      if ( (_BYTE)v4 == 40 )
        v11 = *(_QWORD *)(a2 + 104);
      else
        v11 = *(_QWORD *)(a2 + 56);
      StorPortExtendedFunction(6, a1, a2, &v130);
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
        VscStartIOTrace(a1, a2, v11 + 32);
      v12 = 2;
      *(_QWORD *)&v131 = 0x1400000002LL;
      if ( (unsigned int)StorPortExtendedFunction(15, a1, a2, &v131) != 0
        || (LockArray_high = KeGetProcessorIndexFromNumber(&ProcNumber)) == -1 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      }
      v14 = StorChannelSendSrbRequest(*(_QWORD *)(a1 + 24), LockArray_high, a2, v130);
      if ( v14 >= 0 )
        return 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          16,
          &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids,
          (unsigned int)v14);
      }
      v15 = *(_BYTE *)(a2 + 3);
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        v16 = ((v15 >> 7) & 0x80) + 2;
        goto LABEL_282;
      }
      if ( v15 < 0 )
        v12 = -126;
      *(_BYTE *)(a2 + 3) = v12;
      break;
    case 1LL:
    case 3LL:
    case 4LL:
    case 5LL:
    case 6LL:
    case 9LL:
    case 10LL:
    case 11LL:
    case 12LL:
    case 13LL:
    case 14LL:
    case 15LL:
    case 16LL:
    case 17LL:
    case 20LL:
    case 21LL:
    case 22LL:
    case 24LL:
    case 25LL:
    case 26LL:
    case 27LL:
    case 28LL:
    case 29LL:
    case 30LL:
    case 31LL:
    case 33LL:
    case 34LL:
    case 35LL:
    case 40LL:
    case 41LL:
      goto LABEL_260;
    case 2LL:
    case 23LL:
      v41 = (_BYTE)v4 == 40;
      goto LABEL_89;
    case 7LL:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 18, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids);
      }
      v53 = *(_BYTE *)(a2 + 3);
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        v54 = ((v53 >> 7) & 0x80) + 1;
      }
      else
      {
        v44 = v53 < 0;
        v54 = -127;
        if ( !v44 )
          v54 = 1;
      }
      *(_BYTE *)(a2 + 3) = v54;
      if ( *(_BYTE *)(a2 + 2) != 40 )
        goto LABEL_258;
      if ( *(_DWORD *)(a2 + 20) != 0 )
        break;
      v55 = *(_DWORD *)(a2 + 56);
      if ( v55 == 0 )
        break;
      while ( 1 )
      {
        v56 = *(unsigned int *)(a2 + 4LL * v2 + 120);
        if ( (unsigned int)v56 >= 0x80 )
        {
          v57 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v56 < (unsigned int)v57 )
          {
            v48 = a2 + v56;
            v58 = (unsigned int)v56;
            v59 = *(_DWORD *)(a2 + v56) - 64;
            if ( v59 == 0 )
              goto LABEL_127;
            v60 = v59 - 1;
            if ( v60 == 0 )
            {
              v61 = v58 + 56;
LABEL_128:
              if ( v61 <= v57 )
                goto LABEL_110;
              goto LABEL_129;
            }
            if ( v60 == 1 )
            {
LABEL_127:
              v61 = v58 + 40;
              goto LABEL_128;
            }
          }
        }
LABEL_129:
        if ( ++v2 >= v55 )
          goto LABEL_283;
      }
    case 8LL:
      v42 = *(_BYTE *)(a2 + 3);
      if ( (_BYTE)v4 == 40 )
      {
        v43 = ((v42 >> 7) & 0x80) + 1;
      }
      else
      {
        v44 = v42 < 0;
        v43 = -127;
        if ( !v44 )
          v43 = 1;
      }
      *(_BYTE *)(a2 + 3) = v43;
      if ( *(_BYTE *)(a2 + 2) != 40 )
        goto LABEL_258;
      if ( *(_DWORD *)(a2 + 20) != 0 )
        break;
      v45 = *(_DWORD *)(a2 + 56);
      if ( v45 == 0 )
        break;
      while ( 1 )
      {
        v46 = *(unsigned int *)(a2 + 4LL * v2 + 120);
        if ( (unsigned int)v46 >= 0x80 )
        {
          v47 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v46 < (unsigned int)v47 )
          {
            v48 = v46 + a2;
            v49 = (unsigned int)v46;
            v50 = *(_DWORD *)(v46 + a2) - 64;
            if ( v50 == 0 )
              goto LABEL_105;
            v51 = v50 - 1;
            if ( v51 == 0 )
            {
              v52 = v49 + 56;
LABEL_106:
              if ( v52 <= v47 )
                goto LABEL_110;
              goto LABEL_107;
            }
            if ( v51 == 1 )
            {
LABEL_105:
              v52 = v49 + 40;
              goto LABEL_106;
            }
          }
        }
LABEL_107:
        if ( ++v2 >= v45 )
          goto LABEL_283;
      }
    case 18LL:
    case 19LL:
    case 32LL:
      v81 = *(_BYTE *)(a2 + 3);
      if ( (_BYTE)v4 == 40 )
      {
        v82 = ((v81 >> 7) & 0x80) + 1;
      }
      else
      {
        v44 = v81 < 0;
        v82 = -127;
        if ( !v44 )
          v82 = 1;
      }
      *(_BYTE *)(a2 + 3) = v82;
      if ( *(_BYTE *)(a2 + 2) != 40 )
        goto LABEL_258;
      if ( *(_DWORD *)(a2 + 20) != 0 )
        break;
      v83 = *(_DWORD *)(a2 + 56);
      if ( v83 == 0 )
        break;
      while ( 1 )
      {
        v84 = *(unsigned int *)(a2 + 4LL * v2 + 120);
        if ( (unsigned int)v84 >= 0x80 )
        {
          v85 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v84 < (unsigned int)v85 )
          {
            v48 = a2 + v84;
            v86 = (unsigned int)v84;
            v87 = *(_DWORD *)(a2 + v84) - 64;
            if ( v87 == 0 )
              goto LABEL_194;
            v88 = v87 - 1;
            if ( v88 == 0 )
            {
              v89 = v86 + 56;
LABEL_195:
              if ( v89 <= v85 )
                goto LABEL_110;
              goto LABEL_196;
            }
            if ( v88 == 1 )
            {
LABEL_194:
              v89 = v86 + 40;
              goto LABEL_195;
            }
          }
        }
LABEL_196:
        if ( ++v2 >= v83 )
          goto LABEL_283;
      }
    case 36LL:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids);
      }
      if ( *(_BYTE *)(a2 + 2) != 40 )
        goto LABEL_178;
      switch ( *(_DWORD *)(a2 + 20) )
      {
        case 0:
          v72 = *(_DWORD *)(a2 + 56);
          v73 = 0;
          if ( v72 == 0 )
            goto LABEL_178;
          while ( 1 )
          {
            v74 = *(unsigned int *)(a2 + 4LL * v73 + 120);
            if ( (unsigned int)v74 >= 0x80 && (unsigned int)v74 < *(_DWORD *)(a2 + 16) )
            {
              v65 = (_DWORD *)(a2 + v74);
              if ( (unsigned int)(*v65 - 64) <= 2 )
                goto LABEL_179;
            }
            if ( ++v73 >= v72 )
              goto LABEL_178;
          }
        case 0xA:
          v75 = *(_DWORD *)(a2 + 56);
          if ( v75 == 0 )
            goto LABEL_178;
          v76 = 0;
          while ( 1 )
          {
            v77 = *(unsigned int *)(a2 + 4LL * v76 + 120);
            if ( (unsigned int)v77 >= 0x80 && (unsigned int)v77 < *(_DWORD *)(a2 + 16) )
            {
              v65 = (_DWORD *)(a2 + v77);
              if ( *v65 == 67 )
                goto LABEL_179;
            }
            if ( ++v76 >= v75 )
              goto LABEL_178;
          }
        case 0x17:
          v69 = *(_DWORD *)(a2 + 56);
          if ( v69 == 0 )
            goto LABEL_178;
          v70 = 0;
          while ( 1 )
          {
            v71 = *(unsigned int *)(a2 + 4LL * v70 + 120);
            if ( (unsigned int)v71 >= 0x80 && (unsigned int)v71 < *(_DWORD *)(a2 + 16) )
            {
              v65 = (_DWORD *)(a2 + v71);
              if ( *v65 == 96 )
                goto LABEL_179;
            }
            if ( ++v70 >= v69 )
              goto LABEL_178;
          }
        case 0x24:
          v62 = *(_DWORD *)(a2 + 56);
          if ( v62 == 0 )
            goto LABEL_178;
          v63 = 0;
          while ( 1 )
          {
            v64 = *(unsigned int *)(a2 + 4LL * v63 + 120);
            if ( (unsigned int)v64 >= 0x80 && (unsigned int)v64 < *(_DWORD *)(a2 + 16) )
            {
              v65 = (_DWORD *)(a2 + v64);
              if ( *v65 == 97 )
                goto LABEL_179;
            }
            if ( ++v63 >= v62 )
              goto LABEL_178;
          }
        case 0x25:
          v66 = *(_DWORD *)(a2 + 56);
          if ( v66 == 0 )
            goto LABEL_178;
          v67 = 0;
          while ( 1 )
          {
            v68 = *(unsigned int *)(a2 + 4LL * v67 + 120);
            if ( (unsigned int)v68 >= 0x80 && (unsigned int)v68 < *(_DWORD *)(a2 + 16) )
            {
              v65 = (_DWORD *)(a2 + v68);
              if ( *v65 == 98 )
                goto LABEL_179;
            }
            if ( ++v67 >= v66 )
              goto LABEL_178;
          }
        case 0x2C:
          v78 = *(_DWORD *)(a2 + 56);
          if ( v78 == 0 )
            goto LABEL_178;
          v79 = 0;
          break;
        default:
          goto LABEL_178;
      }
      while ( 1 )
      {
        v80 = *(unsigned int *)(a2 + 4LL * v79 + 120);
        if ( (unsigned int)v80 >= 0x80 && (unsigned int)v80 < *(_DWORD *)(a2 + 16) )
        {
          v65 = (_DWORD *)(a2 + v80);
          if ( *v65 == 68 )
            break;
        }
        if ( ++v79 >= v78 )
        {
LABEL_178:
          v65 = nullptr;
          break;
        }
      }
LABEL_179:
      *(_QWORD *)(a1 + 136) = a2;
      if ( v65[3] == 1 )
        KeSetEvent((PRKEVENT)(a1 + 64), 0, 0);
      else
        KeSetEvent((PRKEVENT)(a1 + 88), 0, 0);
      return 1;
    case 37LL:
      if ( (_BYTE)v4 != 40 )
        goto LABEL_75;
      switch ( *(_DWORD *)(a2 + 20) )
      {
        case 0:
          v27 = *(_DWORD *)(a2 + 56);
          v28 = 0;
          if ( v27 == 0 )
            goto LABEL_75;
          while ( 1 )
          {
            v29 = *(unsigned int *)(a2 + 4LL * v28 + 120);
            if ( (unsigned int)v29 >= 0x80 && (unsigned int)v29 < *(_DWORD *)(a2 + 16) )
            {
              v20 = a2 + v29;
              if ( (unsigned int)(*(_DWORD *)(a2 + v29) - 64) <= 2 )
                goto LABEL_76;
            }
            if ( ++v28 >= v27 )
              goto LABEL_75;
          }
        case 0xA:
          v30 = *(_DWORD *)(a2 + 56);
          if ( v30 == 0 )
            goto LABEL_75;
          v31 = 0;
          while ( 1 )
          {
            v32 = *(unsigned int *)(a2 + 4LL * v31 + 120);
            if ( (unsigned int)v32 >= 0x80 && (unsigned int)v32 < *(_DWORD *)(a2 + 16) )
            {
              v20 = a2 + v32;
              if ( *(_DWORD *)(a2 + v32) == 67 )
                goto LABEL_76;
            }
            if ( ++v31 >= v30 )
              goto LABEL_75;
          }
        case 0x17:
          v24 = *(_DWORD *)(a2 + 56);
          if ( v24 == 0 )
            goto LABEL_75;
          v25 = 0;
          while ( 1 )
          {
            v26 = *(unsigned int *)(a2 + 4LL * v25 + 120);
            if ( (unsigned int)v26 >= 0x80 && (unsigned int)v26 < *(_DWORD *)(a2 + 16) )
            {
              v20 = a2 + v26;
              if ( *(_DWORD *)(a2 + v26) == 96 )
                goto LABEL_76;
            }
            if ( ++v25 >= v24 )
              goto LABEL_75;
          }
        case 0x24:
          v17 = *(_DWORD *)(a2 + 56);
          if ( v17 == 0 )
            goto LABEL_75;
          v18 = 0;
          while ( 1 )
          {
            v19 = *(unsigned int *)(a2 + 4LL * v18 + 120);
            if ( (unsigned int)v19 >= 0x80 && (unsigned int)v19 < *(_DWORD *)(a2 + 16) )
            {
              v20 = a2 + v19;
              if ( *(_DWORD *)(a2 + v19) == 97 )
                goto LABEL_76;
            }
            if ( ++v18 >= v17 )
              goto LABEL_75;
          }
        case 0x25:
          v21 = *(_DWORD *)(a2 + 56);
          if ( v21 == 0 )
            goto LABEL_75;
          v22 = 0;
          while ( 1 )
          {
            v23 = *(unsigned int *)(a2 + 4LL * v22 + 120);
            if ( (unsigned int)v23 >= 0x80 && (unsigned int)v23 < *(_DWORD *)(a2 + 16) )
            {
              v20 = a2 + v23;
              if ( *(_DWORD *)(a2 + v23) == 98 )
                goto LABEL_76;
            }
            if ( ++v22 >= v21 )
              goto LABEL_75;
          }
        case 0x2C:
          v33 = *(_DWORD *)(a2 + 56);
          if ( v33 == 0 )
            goto LABEL_75;
          v34 = 0;
          break;
        default:
          goto LABEL_75;
      }
      while ( 1 )
      {
        v35 = *(unsigned int *)(a2 + 4LL * v34 + 120);
        if ( (unsigned int)v35 >= 0x80 && (unsigned int)v35 < *(_DWORD *)(a2 + 16) )
        {
          v20 = a2 + v35;
          if ( *(_DWORD *)(a2 + v35) == 68 )
            break;
        }
        if ( ++v34 >= v33 )
        {
LABEL_75:
          v20 = 0;
          break;
        }
      }
LABEL_76:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          17,
          &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids,
          *(unsigned int *)(v20 + 12));
      }
      v36 = *(_BYTE *)(a2 + 2);
      if ( *(_DWORD *)(v20 + 12) == 9 )
      {
        if ( v36 == 40 )
          v37 = *(_QWORD **)(a2 + 64);
        else
          v37 = *(_QWORD **)(a2 + 24);
        *v37 = 0;
        v38 = *(_BYTE *)(a2 + 2) == 40;
LABEL_85:
        v39 = *(_BYTE *)(a2 + 3);
        if ( v38 )
        {
          *(_BYTE *)(a2 + 3) = ((v39 >> 7) & 0x80) + 1;
          break;
        }
        v16 = 1;
        v40 = -127;
        goto LABEL_280;
      }
      v41 = v36 == 40;
LABEL_89:
      v39 = *(_BYTE *)(a2 + 3);
      if ( v41 )
      {
        *(_BYTE *)(a2 + 3) = ((v39 >> 7) & 0x80) + 6;
        break;
      }
      goto LABEL_91;
    case 38LL:
      if ( (_BYTE)v4 == 40 )
        v90 = *(_QWORD *)(a2 + 64);
      else
        v90 = *(_QWORD *)(a2 + 24);
      *(_OWORD *)(v90 + 4) = 0;
      *(_OWORD *)(v90 + 20) = 0;
      *(_OWORD *)(v90 + 36) = 0;
      *(_OWORD *)(v90 + 52) = 0;
      *(_OWORD *)(v90 + 68) = 0;
      *(_OWORD *)(v90 + 84) = 0;
      *(_QWORD *)(v90 + 100) = 0;
      *(_DWORD *)(v90 + 108) = 0;
      *(_DWORD *)v90 = 7340288;
      v91 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
      for ( i = *(_WORD *)(v91 + 56) >> 1; i != 0; --i )
      {
        if ( *(_WORD *)(*(_QWORD *)(v91 + 64) + 2LL * i - 2) == 92 )
          break;
      }
      v93 = i;
      v94 = 2 * i;
      *((_QWORD *)&v129 + 1) = *(_QWORD *)(v91 + 64) + 2 * v93;
      LOWORD(v129) = *(_WORD *)(v91 + 56) - v94;
      WORD1(v129) = *(_WORD *)(v91 + 58) - v94;
      v95 = RtlStringCchPrintfW((NTSTRSAFE_PWSTR)(v90 + 4), 0xFu, L"%wZ.sys", &v129);
      *((_QWORD *)&v129 + 1) = 0;
      LODWORD(v129) = 0;
      if ( v95 < 0 )
        goto LABEL_206;
      *(_QWORD *)(v90 + 40) = 0;
      *(_QWORD *)(v90 + 48) = 0;
      *(_DWORD *)(v90 + 80) = *(_DWORD *)(VmbChannelGetPointer(*(_QWORD *)(a1 + 24), v96) + 84);
      if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        v98 = *(_DWORD *)(v90 + 80) <= 0x100000u;
        *(_DWORD *)(v90 + 56) = 0x100000;
        if ( !v98 )
          *(_DWORD *)(v90 + 80) = 0x100000;
      }
      else
      {
        v98 = *(_DWORD *)(v90 + 80) <= 0x8000u;
        *(_DWORD *)(v90 + 56) = 0x8000;
        if ( !v98 )
          *(_DWORD *)(v90 + 80) = 0x8000;
      }
      *(_DWORD *)(v90 + 84) = 4096;
      *(_QWORD *)(v90 + 88) = 1;
      *(_BYTE *)(v90 + 104) = 8;
      *(_WORD *)(v90 + 106) = 515;
      v99 = *(_QWORD *)(a1 + 48);
      if ( v99 != 0 )
      {
        *(_QWORD *)(v90 + 64) = v99;
        v100 = *(_BYTE *)(a2 + 3);
        if ( *(_BYTE *)(a2 + 2) == 40 )
        {
          v101 = ((v100 >> 7) & 0x80) + 1;
        }
        else
        {
          v44 = v100 < 0;
          v101 = -127;
          if ( !v44 )
            v101 = 1;
        }
        *(_BYTE *)(a2 + 3) = v101;
        if ( *(_BYTE *)(a2 + 2) == 40 )
        {
          if ( *(_DWORD *)(a2 + 20) == 0 )
          {
            v102 = *(_DWORD *)(a2 + 56);
            if ( v102 != 0 )
            {
              while ( 1 )
              {
                v103 = *(unsigned int *)(a2 + 4LL * v2 + 120);
                if ( (unsigned int)v103 >= 0x80 )
                {
                  v104 = *(unsigned int *)(a2 + 16);
                  if ( (unsigned int)v103 < (unsigned int)v104 )
                  {
                    v48 = a2 + v103;
                    v105 = (unsigned int)v103;
                    v106 = *(_DWORD *)(a2 + v103) - 64;
                    if ( v106 == 0 )
                      goto LABEL_229;
                    v107 = v106 - 1;
                    if ( v107 == 0 )
                    {
                      v108 = v105 + 56;
LABEL_230:
                      if ( v108 <= v104 )
                        goto LABEL_110;
                      goto LABEL_231;
                    }
                    if ( v107 == 1 )
                    {
LABEL_229:
                      v108 = v105 + 40;
                      goto LABEL_230;
                    }
                  }
                }
LABEL_231:
                if ( ++v2 >= v102 )
                  goto LABEL_283;
              }
            }
          }
        }
        else
        {
LABEL_258:
          *(_BYTE *)(a2 + 4) = 0;
        }
        break;
      }
LABEL_234:
      if ( (unsigned int)StorPortExtendedFunction(0, a1, 24, 1399026518) == 0 )
      {
        MEMORY[8] = a2;
        MEMORY[0] = a1;
        MEMORY[0x10] = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
        if ( MEMORY[0x10] != 0 )
        {
          IoQueueWorkItem(MEMORY[0x10], VscGetCrashInterfaceWorker, DelayedWorkQueue, nullptr);
          return 1;
        }
      }
LABEL_206:
      v97 = *(_BYTE *)(a2 + 3);
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        *(_BYTE *)(a2 + 3) = ((v97 >> 7) & 0x80) + 4;
        break;
      }
      v16 = 4;
      if ( v97 < 0 )
        v16 = -124;
      goto LABEL_282;
    case 39LL:
    case 43LL:
      v38 = (_BYTE)v4 == 40;
      goto LABEL_85;
    case 42LL:
      if ( (_BYTE)v4 == 40 )
        v109 = *(_QWORD *)(a2 + 64);
      else
        v109 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(v109 + 12) = 0;
      *(_DWORD *)(v109 + 20) = 0;
      *(_DWORD *)v109 = 24;
      *(_DWORD *)(v109 + 4) = 24;
      *(_DWORD *)(v109 + 8) = 1297105993;
      v110 = *(_QWORD *)(a1 + 48);
      if ( v110 == 0 )
        goto LABEL_234;
      *(_QWORD *)(v109 + 16) = v110;
      v111 = *(_BYTE *)(a2 + 3);
      if ( *(_BYTE *)(a2 + 2) == 40 )
      {
        v112 = ((v111 >> 7) & 0x80) + 1;
      }
      else
      {
        v44 = v111 < 0;
        v112 = -127;
        if ( !v44 )
          v112 = 1;
      }
      *(_BYTE *)(a2 + 3) = v112;
      if ( *(_BYTE *)(a2 + 2) != 40 )
        goto LABEL_258;
      if ( *(_DWORD *)(a2 + 20) != 0 )
        break;
      v113 = *(_DWORD *)(a2 + 56);
      if ( v113 == 0 )
        break;
LABEL_248:
      v114 = *(unsigned int *)(a2 + 4LL * v2 + 120);
      if ( (unsigned int)v114 < 0x80 )
        goto LABEL_255;
      v115 = *(unsigned int *)(a2 + 16);
      if ( (unsigned int)v114 >= (unsigned int)v115 )
        goto LABEL_255;
      v48 = a2 + v114;
      v116 = (unsigned int)v114;
      v117 = *(_DWORD *)(a2 + v114) - 64;
      if ( v117 == 0 )
        goto LABEL_253;
      v118 = v117 - 1;
      if ( v118 != 0 )
      {
        if ( v118 != 1 )
          goto LABEL_255;
LABEL_253:
        v119 = v116 + 40;
      }
      else
      {
        v119 = v116 + 56;
      }
      if ( v119 > v115 )
      {
LABEL_255:
        if ( ++v2 >= v113 )
          break;
        goto LABEL_248;
      }
LABEL_110:
      *(_BYTE *)(v48 + 8) = 0;
      break;
    default:
      abort();
  }
LABEL_283:
  StorPortNotification(0, a1);
  return 1;
}


// ==================== 0x140002860: StorChannelSendSrbRequest ====================
__int64 __fastcall StorChannelSendSrbRequest(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 v10; // rsi
  __int64 v12; // rdx
  __int64 v13; // r13
  int v14; // eax
  int v15; // r12d
  __int64 Pointer; // rdi
  __int64 v17; // rsi
  int v18; // r8d
  __int16 v19; // dx
  unsigned int v20; // r14d
  char v21; // r8
  unsigned int v22; // eax
  int StartOffsetWithinMdl; // r8d
  int v24; // ecx
  _WORD v26[52]; // [rsp+40h] [rbp-68h] BYREF
  int v27; // [rsp+B8h] [rbp+10h]

  v10 = a2;
  memset(v26, 0, 0x40u);
  if ( *(_BYTE *)(a3 + 2) == 40 )
  {
    v13 = *(_QWORD *)(a3 + 64);
    v14 = *(_DWORD *)(a3 + 60);
    v15 = *(_DWORD *)(a3 + 24);
  }
  else
  {
    v13 = *(_QWORD *)(a3 + 24);
    v14 = *(_DWORD *)(a3 + 16);
    v15 = *(_DWORD *)(a3 + 12);
  }
  v27 = v14;
  Pointer = VmbChannelGetPointer(a1, v12);
  v17 = *(_QWORD *)(*(_QWORD *)(Pointer + 1152) + 8 * v10);
  StorChannelInitSrbRequest(a3, a4, v18, a8, a6, (__int64)v26);
  v19 = v26[6];
  v20 = *(unsigned __int16 *)(Pointer + 112);
  if ( v26[6] > *(_WORD *)(Pointer + 114) )
    v19 = *(_WORD *)(Pointer + 114);
  v21 = HIBYTE(v26[10]);
  v26[6] = v19;
  if ( HIBYTE(v26[10]) > *(_BYTE *)(Pointer + 116) )
    v21 = *(_BYTE *)(Pointer + 116);
  HIBYTE(v26[10]) = v21;
  v22 = VmbChannelSizeofPacket(v17);
  VmbPacketInitialize(v17, a7, v22);
  VmbPacketSetCompletionRoutine(a7, StorChannelKmclPacketCompletionRoutine);
  VmbPacketSetPointer(a7, a6);
  if ( a4 == 0 )
    return VmbPacketSend(a7, v26, v20, 0, 1);
  StartOffsetWithinMdl = StorGetStartOffsetWithinMdl(v26, v13, a4);
  v24 = 3;
  if ( (v15 & 0x40) != 0 )
  {
    v24 = 11;
  }
  else if ( (v15 & 0x80u) != 0 )
  {
    v24 = 19;
  }
  return VmbPacketSendWithExternalMdl(a7, v26, v20, a4, StartOffsetWithinMdl, v27, v24);
}


// ==================== 0x140002a50: StorChannelInitSrbRequest ====================
_QWORD *__fastcall StorChannelInitSrbRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  int v6; // esi
  _DWORD *v7; // r14
  const void *v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int *v14; // rdi
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // r10
  unsigned __int8 v18; // r9
  unsigned int *v19; // r15
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int *v22; // rbp
  __int64 v23; // rax
  unsigned __int64 v24; // r11
  char v25; // bp
  unsigned int v26; // edx
  unsigned int v27; // r8d
  unsigned int *v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // r11
  size_t v31; // r8
  char v32; // dl
  unsigned int v33; // eax
  __int64 v34; // r8
  char v35; // dl
  unsigned int v36; // eax
  __int64 v37; // r8
  char v38; // dl
  unsigned int v39; // eax
  __int64 v40; // r8
  char v41; // cl
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  char v45; // al
  __int64 v47; // [rsp+60h] [rbp+8h]
  unsigned __int8 v48; // [rsp+70h] [rbp+18h]

  v6 = 0;
  v7 = (_DWORD *)(a1 + 20);
  if ( *(_BYTE *)(a1 + 2) != 40 )
  {
    v18 = *(_BYTE *)(a1 + 10);
    v11 = (const void *)(a1 + 72);
    v25 = *(_BYTE *)(a1 + 11);
    v19 = (unsigned int *)(a1 + 16);
    goto LABEL_54;
  }
  v11 = nullptr;
  if ( *v7 != 0 )
    goto LABEL_22;
  v12 = *(_DWORD *)(a1 + 56);
  v13 = 0;
  if ( v12 == 0 )
    goto LABEL_22;
  v14 = (unsigned int *)(a1 + 120);
  while ( 1 )
  {
    v15 = *v14;
    if ( (unsigned int)v15 >= 0x80 )
    {
      v16 = *(unsigned int *)(a1 + 16);
      if ( (unsigned int)v15 >= (unsigned int)v16 )
        goto LABEL_17;
      if ( *(_DWORD *)(v15 + a1) != 64 )
        break;
      if ( v15 + 40 <= v16 )
      {
        if ( *(_BYTE *)(v15 + a1 + 10) == 0 )
          goto LABEL_22;
        goto LABEL_20;
      }
    }
LABEL_17:
    ++v13;
    ++v14;
    if ( v13 >= v12 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v15 + a1) == 65 )
  {
    if ( v15 + 56 <= v16 )
    {
      if ( *(_BYTE *)(v15 + a1 + 10) == 0 )
        goto LABEL_22;
LABEL_20:
      v17 = a1 + 24;
      goto LABEL_21;
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v15 + a1) != 66 || v15 + 40 > v16 )
    goto LABEL_17;
  if ( *(_DWORD *)(v15 + a1 + 12) != 0 )
  {
    v17 = a1 + 32;
LABEL_21:
    v11 = (const void *)(v15 + v17);
  }
LABEL_22:
  v18 = 0;
  v19 = (unsigned int *)(a1 + 16);
  v48 = 0;
  if ( *v7 != 0 )
    goto LABEL_34;
  v20 = *(_DWORD *)(a1 + 56);
  v21 = 0;
  if ( v20 != 0 )
  {
    v22 = (unsigned int *)(a1 + 120);
    v48 = 0;
    do
    {
      v23 = *v22;
      if ( (unsigned int)v23 >= 0x80 )
      {
        v24 = *v19;
        if ( (unsigned int)v23 < (unsigned int)v24 )
        {
          if ( *(_DWORD *)(v23 + a1) == 64 )
          {
            if ( v23 + 40 <= v24 )
            {
LABEL_33:
              v18 = *(_BYTE *)(v23 + a1 + 10);
LABEL_34:
              v48 = v18;
              break;
            }
          }
          else if ( *(_DWORD *)(v23 + a1) == 65 )
          {
            if ( v23 + 56 <= v24 )
              goto LABEL_33;
          }
          else if ( *(_DWORD *)(v23 + a1) == 66 && v23 + 40 <= v24 )
          {
            break;
          }
        }
      }
      ++v21;
      ++v22;
    }
    while ( v21 < v20 );
  }
  v25 = 0;
  if ( *v7 == 0 )
  {
    v26 = *(_DWORD *)(a1 + 56);
    v27 = 0;
    if ( v26 == 0 )
      goto LABEL_55;
    v28 = (unsigned int *)(a1 + 120);
    v48 = v18;
    v47 = a1 + 120;
    while ( 1 )
    {
      v29 = *v28;
      if ( (unsigned int)v29 >= 0x80 )
      {
        v30 = *v19;
        if ( (unsigned int)v29 < (unsigned int)v30 )
        {
          if ( *(_DWORD *)(v29 + a1) == 64 )
          {
            if ( v29 + 40 <= v30 )
              goto LABEL_44;
          }
          else if ( *(_DWORD *)(v29 + a1) == 65 )
          {
            if ( v29 + 56 <= v30 )
              goto LABEL_44;
          }
          else if ( *(_DWORD *)(v29 + a1) == 66 && v29 + 40 <= v30 )
          {
LABEL_44:
            v25 = *(_BYTE *)(v29 + a1 + 9);
            goto LABEL_55;
          }
        }
      }
      ++v27;
      v28 = (unsigned int *)(v47 + 4);
      v47 += 4;
      if ( v27 >= v26 )
        goto LABEL_55;
    }
  }
LABEL_54:
  v48 = v18;
LABEL_55:
  if ( v11 != nullptr )
  {
    v31 = v18;
    if ( v18 >= 0x10u )
      v31 = 16;
    memmove((void *)(a6 + 28), v11, v31);
    v18 = v48;
  }
  v32 = 0;
  *(_DWORD *)a6 = 3;
  *(_WORD *)(a6 + 12) = 52;
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    v33 = *(_DWORD *)(a1 + 52);
    if ( v33 != 0 )
    {
      v34 = a1 + v33;
      if ( v34 != 0 && *(_WORD *)v34 == 1 )
        v32 = *(_BYTE *)(v34 + 8);
    }
  }
  else
  {
    v32 = *(_BYTE *)(a1 + 5);
  }
  *(_BYTE *)(a6 + 17) = v32;
  v35 = 0;
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    v36 = *(_DWORD *)(a1 + 52);
    if ( v36 != 0 )
    {
      v37 = a1 + v36;
      if ( v37 != 0 && *(_WORD *)v37 == 1 )
        v35 = *(_BYTE *)(v37 + 9);
    }
  }
  else
  {
    v35 = *(_BYTE *)(a1 + 6);
  }
  *(_BYTE *)(a6 + 18) = v35;
  v38 = 0;
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    v39 = *(_DWORD *)(a1 + 52);
    if ( v39 != 0 )
    {
      v40 = a1 + v39;
      if ( v40 != 0 && *(_WORD *)v40 == 1 )
        v38 = *(_BYTE *)(v40 + 10);
    }
  }
  else
  {
    v38 = *(_BYTE *)(a1 + 7);
  }
  v41 = 20;
  *(_BYTE *)(a6 + 19) = v38;
  *(_BYTE *)(a6 + 20) = v18;
  if ( (unsigned __int8)v25 < 0x14u )
    v41 = v25;
  *(_BYTE *)(a6 + 21) = v41;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v19 = (unsigned int *)(a1 + 60);
  v42 = *v19;
  *(_DWORD *)(a6 + 4) |= 1u;
  *(_DWORD *)(a6 + 24) = v42;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v43 = *(_DWORD *)(a1 + 24);
  else
    v43 = *(_DWORD *)(a1 + 12);
  if ( (v43 & 0x40) != 0 )
    *(_BYTE *)(a6 + 22) = 1;
  else
    *(_BYTE *)(a6 + 22) = ~((unsigned __int8)v43 >> 6) & 2;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v44 = *(_DWORD *)(a1 + 32);
  else
    LOBYTE(v44) = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a6 + 50) = v44;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v45 = *(_BYTE *)(a1 + 38);
  else
    v45 = *(_BYTE *)(a1 + 9);
  *(_BYTE *)(a6 + 51) = v45;
  *(_DWORD *)(a6 + 52) = v43;
  if ( *(_BYTE *)(a1 + 2) == 40 )
    v7 = (_DWORD *)(a1 + 40);
  *(_DWORD *)(a6 + 56) = *v7;
  if ( *(_BYTE *)(a1 + 2) == 0 )
    v6 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a6 + 60) = v6;
  a5[3] = a1;
  *a5 = a2;
  a5[1] = VscSrbCompletion;
  a5[2] = a4;
  return a5;
}


// ==================== 0x140002de0: CrashVscEstablishCommunications ====================
__int64 __fastcall CrashVscEstablishCommunications(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int16 v6; // r14
  _DWORD v7[16]; // [rsp+20h] [rbp-40h] BYREF

  memset(v7, 0, sizeof(v7));
  v7[1] = 1;
  v7[0] = 7;
  result = CrashVscSendPacketSync(a1, v7);
  if ( (int)result >= 0 )
  {
    for ( i = 0; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
    {
      v6 = *((_WORD *)&g_StorChannelSupportedVersions + 4 * i);
      memset(v7, 0, sizeof(v7));
      v7[1] = 1;
      v7[0] = 9;
      LOWORD(v7[3]) = v6;
      result = CrashVscSendPacketSync(a1, v7);
      if ( (int)result >= 0 )
      {
        if ( LOWORD(v7[3]) == v6 )
        {
          *(_WORD *)(a1 + 16) = *((_WORD *)&g_StorChannelSupportedVersions + 4 * i + 1);
          *(_WORD *)(a1 + 18) = *((_WORD *)&g_StorChannelSupportedVersions + 4 * i + 2);
          *(_BYTE *)(a1 + 20) = *((_BYTE *)&g_StorChannelSupportedVersions + 8 * i + 6);
          goto LABEL_10;
        }
LABEL_15:
        __fastfail(0x3Au);
      }
      if ( (_DWORD)result != -1073741735 )
        return result;
    }
    if ( (_DWORD)result != -1073741735 )
    {
LABEL_10:
      memset(v7, 0, sizeof(v7));
      v7[1] = 1;
      v7[0] = 10;
      result = CrashVscSendPacketSync(a1, v7);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)(v7[6] - 1) > 0x7FFFFF )
          goto LABEL_15;
        *a2 = v7[6];
        memset(v7, 0, sizeof(v7));
        v7[1] = 1;
        v7[0] = 8;
        result = CrashVscSendPacketSync(a1, v7);
        if ( (int)result >= 0 )
          return 0;
      }
    }
  }
  return result;
}


// ==================== 0x140002f54: CrashVscGetSrbOriginalMdl ====================
__int64 __fastcall CrashVscGetSrbOriginalMdl(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  char v5; // al
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned int v8; // r9d
  unsigned __int64 v9; // r14
  __int64 PhysicalAddress; // rax
  __int64 v11; // rcx
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v13 = 0;
  v5 = *(_BYTE *)(a2 + 2);
  v6 = 0;
  if ( v5 == 40 )
  {
    v7 = *(_QWORD *)(a2 + 64);
    v8 = *(_DWORD *)(a2 + 60);
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 24);
    v8 = *(_DWORD *)(a2 + 16);
  }
  if ( v7 != 0 )
  {
    if ( v5 == 40 )
      v6 = *(_QWORD *)(a2 + 104);
    else
      v6 = *(_QWORD *)(a2 + 56);
    *(_QWORD *)v6 = 0;
    *(_DWORD *)(v6 + 40) = v8;
    *(_WORD *)(v6 + 10) = 3;
    v9 = v8 + v7;
    *(_QWORD *)(v6 + 32) = v7 & 0xFFFFFFFFFFFFF000uLL;
    *(_WORD *)(v6 + 8) = 8 * (((v8 + (v7 & 0xFFF) + 4095) >> 12) + 6);
    *(_DWORD *)(v6 + 44) = v7 & 0xFFF;
    while ( v7 < v9 )
    {
      PhysicalAddress = StorPortGetPhysicalAddress(a1, a2, v7, &v13);
      v11 = v2++;
      v7 += 4096LL;
      *(_QWORD *)(v6 + 8 * v11 + 48) = PhysicalAddress >> 12;
    }
  }
  return v6;
}


// ==================== 0x140003050: CrashVscHwFindAdapter ====================
__int64 __fastcall CrashVscHwFindAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, _BYTE *a7)
{
  __int64 result; // rax

  if ( *(_BYTE *)a1 != 0 )
  {
    if ( *(_QWORD *)(a1 + 8) == 0 )
    {
      result = 2;
      goto LABEL_18;
    }
LABEL_16:
    result = 1;
    goto LABEL_18;
  }
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a6 + 64);
  *(_DWORD *)(a1 + 16) = 2359344;
  *(_BYTE *)(a1 + 20) = 18;
  if ( *(_BYTE *)(a6 + 197) != 4 )
    memset((void *)(a1 + 24), 0, 0x1F40u);
  if ( *(_BYTE *)(a6 + 197) == 3 )
  {
    StorPortExtendedFunction(45, a1, a1, 8024);
    StorPortExtendedFunction(45, a1, *(_QWORD *)(a1 + 8), 48);
    StorPortExtendedFunction(45, a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL), 0);
    StorPortExtendedFunction(45, a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL), 0);
    StorPortExtendedFunction(45, a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0);
    StorPortExtendedFunction(45, a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL), 0);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 32LL))(**(_QWORD **)(a1 + 8));
  }
  else if ( *(_BYTE *)(a6 + 197) == 4
         && (*(int (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 40LL))(**(_QWORD **)(a1 + 8)) < 0 )
  {
    goto LABEL_13;
  }
  if ( *(_BYTE *)(a6 + 197) == 3
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 8LL))(**(_QWORD **)(a1 + 8)) != 0
    && (int)CrashVscEstablishCommunications(a1, (_DWORD *)(a6 + 24)) >= 0 )
  {
    *(_WORD *)(a6 + 89) = 259;
    *(_DWORD *)(a6 + 28) = 4096;
    *(_BYTE *)(a6 + 72) = 8;
    *(_BYTE *)(a6 + 97) = 2;
    *(_WORD *)(a6 + 146) = 255;
    *(_WORD *)(a6 + 82) = 1;
    *(_DWORD *)(a6 + 48) = 1;
    *(_BYTE *)(a6 + 81) = 1;
    *(_BYTE *)(a6 + 91) = 1;
    *(_DWORD *)(a6 + 148) = 1;
    *(_BYTE *)(a6 + 196) = 1;
    *(_BYTE *)(a6 + 144) = 1;
    *(_DWORD *)(a6 + 140) = 72;
    *(_BYTE *)a1 = 1;
    goto LABEL_16;
  }
LABEL_13:
  result = 2;
  *(_QWORD *)(a1 + 8) = 0;
LABEL_18:
  *a7 = 0;
  return result;
}


// ==================== 0x140003290: CrashVscHwInitialize ====================
char CrashVscHwInitialize()
{
  return 1;
}


// ==================== 0x1400032a0: CrashVscHwInterrupt ====================
char __fastcall CrashVscHwInterrupt(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // ecx
  int v5; // [rsp+20h] [rbp-60h]
  _DWORD v6[16]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v7; // [rsp+A0h] [rbp+20h] BYREF
  int v8; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+30h] BYREF

  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    v7 = 64;
    memset(v6, 0, sizeof(v6));
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, int *, __int64 *, _DWORD *, unsigned int *))(*(_QWORD *)(a1 + 8)
                                                                                               + 24LL))(
           **(_QWORD **)(a1 + 8),
           &v8,
           &v9,
           v6,
           &v7) == 0 )
      return 1;
    if ( v7 < 0x40 )
      goto LABEL_14;
    if ( v8 == 1 )
    {
      if ( v6[0] != 11 )
      {
LABEL_13:
        LOBYTE(v5) = 0;
        StorPortLogError(a1, 0, 0, 0, v5, 5, 0);
        __fastfail(0x3Au);
      }
    }
    else
    {
      if ( v8 != 3 )
        goto LABEL_13;
      v2 = CrashVscReleaseTransactionId(a1, v9);
      if ( v2 == 0 || (*(_BYTE *)(v2 + 2) != 40 ? (v3 = *(_DWORD *)(v2 + 16)) : (v3 = *(_DWORD *)(v2 + 60)), v3 < v6[6]) )
LABEL_14:
        __fastfail(0x3Au);
      CrashVscSrbCompletion(a1, v2, v6);
    }
  }
}


// ==================== 0x1400033a0: CrashVscHwStartIO ====================
char __fastcall CrashVscHwStartIO(__int64 a1, __int64 a2)
{
  int v4; // edx
  char v5; // di
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned __int8 v8; // cl
  char v9; // al
  int v10; // eax
  char v11; // al
  char v12; // al
  char v13; // cl
  char v14; // dl
  char v15; // cl
  char v16; // cl
  char v17; // al
  char v18; // r10
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // ecx
  __int64 SrbOriginalMdl; // rax
  int v26; // eax
  char v27; // al
  char v28; // r10
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // ecx

  v4 = *(unsigned __int8 *)(a2 + 2);
  v5 = 2;
  if ( (_BYTE)v4 == 40 )
  {
    v6 = *(_DWORD *)(a2 + 52);
    if ( v6 == 0 )
      goto LABEL_10;
    v7 = a2 + v6;
    if ( v7 == 0 || *(_WORD *)v7 != 1 )
      goto LABEL_10;
    v8 = *(_BYTE *)(v7 + 9);
    v9 = *(_BYTE *)(v7 + 10);
  }
  else
  {
    v8 = *(_BYTE *)(a2 + 6);
    v9 = *(_BYTE *)(a2 + 7);
  }
  if ( v8 >= 2u || v9 == -1 )
  {
    if ( (_BYTE)v4 == 40 )
    {
      v28 = 0;
      if ( *(_DWORD *)(a2 + 20) == 0 )
      {
        v29 = 0;
        if ( *(_DWORD *)(a2 + 56) != 0 )
        {
          while ( 1 )
          {
            v30 = *(unsigned int *)(a2 + 4 * v29 + 120);
            if ( (unsigned int)v30 >= 0x80 )
            {
              v31 = *(unsigned int *)(a2 + 16);
              if ( (unsigned int)v30 < (unsigned int)v31 )
                break;
            }
LABEL_57:
            v29 = (unsigned int)(v29 + 1);
            if ( (unsigned int)v29 >= *(_DWORD *)(a2 + 56) )
              goto LABEL_63;
          }
          v32 = (unsigned int)v30;
          v33 = *(_DWORD *)(v30 + a2) - 64;
          if ( v33 == 0 )
            goto LABEL_55;
          v34 = v33 - 1;
          if ( v34 != 0 )
          {
            if ( v34 == 1 )
            {
LABEL_55:
              if ( v32 + 40 <= v31 )
              {
                *(_BYTE *)(v32 + a2 + 8) = 2;
                goto LABEL_63;
              }
            }
          }
          else if ( v32 + 56 <= v31 )
          {
            v28 = 1;
            *(_BYTE *)(v32 + a2 + 8) = 2;
          }
          if ( v28 != 0 )
            goto LABEL_63;
          goto LABEL_57;
        }
      }
    }
    else
    {
      *(_BYTE *)(a2 + 4) = 2;
    }
LABEL_63:
    v11 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v12 = ((v11 >> 7) & 0x80) + 33;
      goto LABEL_16;
    }
    v13 = 33;
    v14 = -95;
LABEL_66:
    if ( v11 < 0 )
      v13 = v14;
    *(_BYTE *)(a2 + 3) = v13;
    goto LABEL_69;
  }
  if ( (_BYTE)v4 == 40 )
  {
LABEL_10:
    v10 = *(_DWORD *)(a2 + 20);
    goto LABEL_12;
  }
  v10 = v4;
LABEL_12:
  if ( v10 != 0 )
  {
    if ( v10 != 7 )
    {
      v11 = *(_BYTE *)(a2 + 3);
      if ( (_BYTE)v4 == 40 )
      {
        v12 = ((v11 >> 7) & 0x80) + 6;
LABEL_16:
        *(_BYTE *)(a2 + 3) = v12;
        goto LABEL_69;
      }
      v13 = 6;
      v14 = -122;
      goto LABEL_66;
    }
    v15 = *(_BYTE *)(a2 + 3);
    if ( (_BYTE)v4 == 40 )
    {
      v16 = ((v15 >> 7) & 0x80) + 1;
    }
    else
    {
      v17 = 1;
      if ( v15 < 0 )
        v17 = -127;
      v16 = v17;
    }
    *(_BYTE *)(a2 + 3) = v16;
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v18 = 0;
      if ( *(_DWORD *)(a2 + 20) == 0 )
      {
        v19 = 0;
        if ( *(_DWORD *)(a2 + 56) != 0 )
        {
          while ( 1 )
          {
            v20 = *(unsigned int *)(a2 + 4 * v19 + 120);
            if ( (unsigned int)v20 >= 0x80 )
            {
              v21 = *(unsigned int *)(a2 + 16);
              if ( (unsigned int)v20 < (unsigned int)v21 )
                break;
            }
LABEL_33:
            v19 = (unsigned int)(v19 + 1);
            if ( (unsigned int)v19 >= *(_DWORD *)(a2 + 56) )
              goto LABEL_69;
          }
          v22 = (unsigned int)v20;
          v23 = *(_DWORD *)(v20 + a2) - 64;
          if ( v23 == 0 )
            goto LABEL_31;
          v24 = v23 - 1;
          if ( v24 != 0 )
          {
            if ( v24 == 1 )
            {
LABEL_31:
              if ( v22 + 40 <= v21 )
              {
                *(_BYTE *)(v22 + a2 + 8) = 0;
                goto LABEL_69;
              }
            }
          }
          else if ( v22 + 56 <= v21 )
          {
            v18 = 1;
            *(_BYTE *)(v22 + a2 + 8) = 0;
          }
          if ( v18 != 0 )
            goto LABEL_69;
          goto LABEL_33;
        }
      }
    }
    else
    {
      *(_BYTE *)(a2 + 4) = 0;
    }
LABEL_69:
    StorPortNotification(0, a1);
    return 1;
  }
  SrbOriginalMdl = CrashVscGetSrbOriginalMdl(a1, a2);
  v26 = CrashVscSendSrbRequest(a1, a2, SrbOriginalMdl);
  if ( v26 < 0 )
  {
    v27 = *(_BYTE *)(a2 + 3);
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      v12 = ((v27 >> 7) & 0x80) + 2;
      goto LABEL_16;
    }
    if ( v27 < 0 )
      v5 = -126;
    *(_BYTE *)(a2 + 3) = v5;
    goto LABEL_69;
  }
  if ( v26 != 259 )
    goto LABEL_69;
  return 1;
}


// ==================== 0x140003618: CrashVscReleaseTransactionId ====================
__int64 __fastcall CrashVscReleaseTransactionId(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 2) > 0x3E7 )
    return 0;
  result = *(_QWORD *)(a1 + 8 * a2 + 8);
  *(_QWORD *)(a1 + 8 * a2 + 8) = 0;
  return result;
}


// ==================== 0x14000363c: CrashVscSendPacketSync ====================
__int64 __fastcall CrashVscSendPacketSync(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  int v5; // edi
  __int64 result; // rax
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0;
  v3 = *(unsigned __int16 *)(a1 + 16);
  v9 = 0;
  v5 = 5;
  v8 = v3;
  while ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, _DWORD *, _DWORD, _QWORD, _DWORD))(*(_QWORD *)(a1 + 8) + 16LL))(
            **(_QWORD **)(a1 + 8),
            2,
            1,
            a2,
            *(unsigned __int16 *)(a1 + 16),
            0,
            0) == 0 )
  {
    if ( v5 <= 0 )
      return 3221225473LL;
    --v5;
    StorPortStallExecution(50);
  }
  while ( (*(unsigned __int8 (__fastcall **)(_QWORD, int *, __int64 *, _DWORD *, int *))(*(_QWORD *)(a1 + 8) + 24LL))(
            **(_QWORD **)(a1 + 8),
            &v7,
            &v9,
            a2,
            &v8) == 0 )
  {
    if ( v7 != 0 )
      return 3221225473LL;
    StorPortStallExecution(50);
    v8 = *(unsigned __int16 *)(a1 + 16);
  }
  if ( v9 != 1 )
    __fastfail(0x3Au);
  result = 3221225629LL;
  if ( *a2 == 1 )
    return (unsigned int)a2[2];
  return result;
}


// ==================== 0x140003730: CrashVscSendSrbRequest ====================
__int64 __fastcall CrashVscSendSrbRequest(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  int v7; // r15d
  __int16 v8; // ax
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // al
  bool v11; // zf
  int v12; // ecx
  int v13; // ebx
  unsigned __int64 v14; // rax
  _QWORD *i; // rcx
  __int64 v16; // rbp
  _WORD v18[32]; // [rsp+40h] [rbp-58h] BYREF

  v6 = 259;
  memset(v18, 0, sizeof(v18));
  v7 = 5;
  StorChannelCopySrbToPacket(a2, (__int64)v18);
  v8 = v18[6];
  v9 = *(_BYTE *)(a1 + 20);
  if ( v18[6] > *(_WORD *)(a1 + 18) )
    v8 = *(_WORD *)(a1 + 18);
  v18[6] = v8;
  v10 = HIBYTE(v18[10]);
  if ( HIBYTE(v18[10]) > v9 )
    v10 = v9;
  v11 = *(_BYTE *)(a2 + 2) == 40;
  HIBYTE(v18[10]) = v10;
  if ( v11 )
    v12 = *(_DWORD *)(a2 + 24);
  else
    v12 = *(_DWORD *)(a2 + 12);
  if ( (v12 & 0xC0) == 0xC0 )
  {
    v13 = 0;
  }
  else if ( (v12 & 0x40) != 0 )
  {
    v13 = 8;
  }
  else
  {
    v13 = ((unsigned __int8)v12 >> 3) & 0x10;
  }
  v14 = 0;
  for ( i = (_QWORD *)(a1 + 24); ; ++i )
  {
    if ( v14 >= 0x3E8 )
      return 3221225473LL;
    if ( *i == 0 )
      break;
    ++v14;
  }
  v16 = v14 + 2;
  *(_QWORD *)(a1 + 8 * v14 + 24) = a2;
  while ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, _WORD *, int, __int64, int))(*(_QWORD *)(a1 + 8)
                                                                                                  + 16LL))(
            **(_QWORD **)(a1 + 8),
            2,
            v16,
            v18,
            64,
            a3,
            v13) == 0 )
  {
    if ( v7 <= 0 )
    {
      v6 = 0xC0000001;
      CrashVscReleaseTransactionId(a1, v16);
      return v6;
    }
    --v7;
    StorPortStallExecution(50);
  }
  return v6;
}


// ==================== 0x14000389c: CrashVscSrbCompletion ====================
__int64 __fastcall CrashVscSrbCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  int v4; // eax
  char v7; // cl
  char v8; // r8
  char v9; // dl
  char v10; // r10
  char v11; // r11
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // ecx
  char *v18; // r14
  char v19; // r11
  unsigned int v20; // esi
  unsigned int v21; // r10d
  unsigned int *v22; // r9
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  char v25; // si
  unsigned __int8 v26; // dl
  unsigned int v27; // ebp
  unsigned int v28; // r11d
  unsigned int *v29; // r10
  __int64 v30; // rax
  unsigned __int64 v31; // r9
  __int64 v32; // rbp
  _BYTE *v33; // rsi
  char v34; // cl
  char v35; // r15
  char v36; // r13
  char v37; // r12
  char v38; // r8
  char v39; // dl
  char *v40; // r12
  unsigned int v41; // eax
  unsigned __int64 v42; // rcx
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // r10
  __int64 v47; // r8
  __int64 v48; // rcx
  unsigned __int64 v49; // r9
  __int64 v50; // rdx
  int v51; // ecx
  int v52; // ecx
  char v53; // r10
  char v54; // r11
  __int64 v55; // r8
  __int64 v56; // rcx
  unsigned __int64 v57; // r9
  __int64 v58; // rdx
  int v59; // ecx
  int v60; // ecx

  v3 = *(_BYTE *)(a2 + 2);
  v4 = *(_DWORD *)(a3 + 24);
  if ( v3 == 40 )
    *(_DWORD *)(a2 + 60) = v4;
  else
    *(_DWORD *)(a2 + 16) = v4;
  v7 = *(_BYTE *)(a3 + 14);
  v8 = *(_BYTE *)(a2 + 3);
  if ( v3 == 40 )
  {
    v9 = v7 | 0x80;
    if ( v8 >= 0 )
      v9 = v7;
  }
  else
  {
    if ( v8 < 0 )
      v7 |= 0x80u;
    v9 = v7;
  }
  *(_BYTE *)(a2 + 3) = v9;
  v10 = *(_BYTE *)(a3 + 15);
  if ( v3 == 40 )
  {
    v11 = 0;
    if ( *(_DWORD *)(a2 + 20) == 0 )
    {
      v12 = 0;
      if ( *(_DWORD *)(a2 + 56) != 0 )
      {
        while ( 1 )
        {
          v13 = *(unsigned int *)(a2 + 4 * v12 + 120);
          if ( (unsigned int)v13 >= 0x80 )
          {
            v14 = *(unsigned int *)(a2 + 16);
            if ( (unsigned int)v13 < (unsigned int)v14 )
              break;
          }
LABEL_21:
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= *(_DWORD *)(a2 + 56) )
            goto LABEL_27;
        }
        v15 = (unsigned int)v13;
        v16 = *(_DWORD *)(v13 + a2) - 64;
        if ( v16 == 0 )
          goto LABEL_19;
        v17 = v16 - 1;
        if ( v17 != 0 )
        {
          if ( v17 == 1 )
          {
LABEL_19:
            if ( v15 + 40 <= v14 )
            {
              *(_BYTE *)(v15 + a2 + 8) = v10;
              goto LABEL_27;
            }
          }
        }
        else if ( v15 + 56 <= v14 )
        {
          v11 = 1;
          *(_BYTE *)(v15 + a2 + 8) = v10;
        }
        if ( v11 != 0 )
          goto LABEL_27;
        goto LABEL_21;
      }
    }
  }
  else
  {
    *(_BYTE *)(a2 + 4) = v10;
  }
LABEL_27:
  if ( *(_BYTE *)(a3 + 15) != 2 )
    return StorPortNotification(0, a1);
  if ( *(_BYTE *)(a3 + 21) > 0x14u )
    __fastfail(0x3Au);
  v18 = nullptr;
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v18 = *(char **)(a2 + 32);
    v26 = *(_BYTE *)(a2 + 11);
    goto LABEL_64;
  }
  v19 = 0;
  if ( *(_DWORD *)(a2 + 20) == 0 )
  {
    v20 = *(_DWORD *)(a2 + 56);
    v21 = 0;
    if ( v20 != 0 )
    {
      v22 = (unsigned int *)(a2 + 120);
      do
      {
        v23 = *v22;
        if ( (unsigned int)v23 >= 0x80 )
        {
          v24 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v23 < (unsigned int)v24 )
          {
            if ( *(_DWORD *)(v23 + a2) == 64 )
            {
              if ( v23 + 40 <= v24 )
              {
                v18 = *(char **)(v23 + a2 + 16);
                break;
              }
            }
            else if ( *(_DWORD *)(v23 + a2) == 65 )
            {
              if ( v23 + 56 <= v24 )
              {
                v18 = *(char **)(v23 + a2 + 16);
                v19 = 1;
              }
            }
            else if ( *(_DWORD *)(v23 + a2) == 66 && v23 + 40 <= v24 )
            {
              v18 = *(char **)(v23 + a2 + 24);
              break;
            }
            if ( v19 != 0 )
              break;
          }
        }
        ++v21;
        ++v22;
      }
      while ( v21 < v20 );
    }
  }
  v25 = 0;
  v26 = 0;
  if ( *(_DWORD *)(a2 + 20) == 0 )
  {
    v27 = *(_DWORD *)(a2 + 56);
    v28 = 0;
    if ( v27 != 0 )
    {
      v29 = (unsigned int *)(a2 + 120);
      while ( 1 )
      {
        v30 = *v29;
        if ( (unsigned int)v30 >= 0x80 )
        {
          v31 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v30 < (unsigned int)v31 )
            break;
        }
LABEL_58:
        ++v28;
        ++v29;
        if ( v28 >= v27 )
          goto LABEL_64;
      }
      switch ( *(_DWORD *)(v30 + a2) )
      {
        case '@':
        case 'B':
          if ( v30 + 40 <= v31 )
          {
            v26 = *(_BYTE *)(v30 + a2 + 9);
            goto LABEL_64;
          }
          break;
        case 'A':
          if ( v30 + 56 <= v31 )
          {
            v26 = *(_BYTE *)(v30 + a2 + 9);
            v25 = 1;
          }
          break;
        default:
          break;
      }
      if ( v25 != 0 )
        goto LABEL_64;
      goto LABEL_58;
    }
  }
LABEL_64:
  if ( v18 == nullptr || v26 == 0 )
    return StorPortNotification(0, a1);
  v32 = *(unsigned __int8 *)(a3 + 21);
  v33 = (_BYTE *)(a3 + 28);
  v34 = *(_BYTE *)(a3 + 28);
  if ( (unsigned __int8)((v34 & 0x7F) - 114) > 1u )
  {
    if ( v26 < (unsigned __int8)v32 )
      return StorPortNotification(0, a1);
    memmove(v18, (const void *)(a3 + 28), *(unsigned __int8 *)(a3 + 21));
    v53 = *(_BYTE *)(a3 + 21);
    if ( *(_BYTE *)(a2 + 2) != 40 )
    {
      *(_BYTE *)(a2 + 11) = v53;
      return StorPortNotification(0, a1);
    }
    v54 = 0;
    if ( *(_DWORD *)(a2 + 20) != 0 )
      return StorPortNotification(0, a1);
    v55 = 0;
    if ( *(_DWORD *)(a2 + 56) == 0 )
      return StorPortNotification(0, a1);
    while ( 1 )
    {
      v56 = *(unsigned int *)(a2 + 4 * v55 + 120);
      if ( (unsigned int)v56 < 0x80 )
        goto LABEL_116;
      v57 = *(unsigned int *)(a2 + 16);
      if ( (unsigned int)v56 >= (unsigned int)v57 )
        goto LABEL_116;
      v58 = (unsigned int)v56;
      v59 = *(_DWORD *)(v56 + a2) - 64;
      if ( v59 != 0 )
      {
        v60 = v59 - 1;
        if ( v60 == 0 )
        {
          if ( v58 + 56 <= v57 )
          {
            v54 = 1;
            *(_BYTE *)(v58 + a2 + 9) = v53;
          }
          goto LABEL_115;
        }
        if ( v60 != 1 )
          goto LABEL_115;
      }
      if ( v58 + 40 <= v57 )
      {
        *(_BYTE *)(v58 + a2 + 9) = v53;
        return StorPortNotification(0, a1);
      }
LABEL_115:
      if ( v54 != 0 )
        return StorPortNotification(0, a1);
LABEL_116:
      v55 = (unsigned int)(v55 + 1);
      if ( (unsigned int)v55 >= *(_DWORD *)(a2 + 56) )
        return StorPortNotification(0, a1);
    }
  }
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( a3 == -28 || (_BYTE)v32 == 0 || v26 < 0x12u || (unsigned __int8)((v34 & 0x7F) - 114) > 1u )
    goto LABEL_89;
  memset(v18, 0, v26);
  v38 = *v33 & 0x7F;
  if ( (unsigned __int8)(v38 - 114) <= 1u )
  {
    v39 = 0;
    if ( v33 + 8 > &v33[v32] )
      goto LABEL_84;
    v35 = v33[1];
    v36 = v33[2];
    v37 = v33[3];
  }
  else
  {
    if ( (unsigned __int8)(v38 - 112) > 1u )
      goto LABEL_89;
    v39 = 0;
    if ( v33 + 8 > &v33[v32] )
      goto LABEL_84;
    v40 = v33 + 13;
    v35 = v33[2];
    v41 = v32;
    if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= (unsigned int)v32 )
      v41 = (unsigned __int8)v33[7] + 8;
    v42 = (unsigned __int64)&v33[v41];
    if ( (unsigned __int64)v40 <= v42 )
      v36 = v33[12];
    if ( (unsigned __int64)(v33 + 14) > v42 )
      v37 = 0;
    else
      v37 = *v40;
  }
  v39 = 1;
LABEL_84:
  if ( v39 != 0 )
  {
    v43 = *v18;
    if ( ((v38 - 112) & 0xFD) != 0 )
      v44 = v43 & 0x80 | 0x71;
    else
      v44 = v43 & 0x80 | 0x70;
    *v18 = v44;
    v45 = v18[2];
    v18[7] = 10;
    v18[12] = v36;
    v18[13] = v37;
    v18[2] = v45 ^ (v45 ^ v35) & 0xF;
  }
LABEL_89:
  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    *(_BYTE *)(a2 + 11) = 18;
    return StorPortNotification(0, a1);
  }
  v46 = 0;
  if ( *(_DWORD *)(a2 + 20) == 0 )
  {
    v47 = 0;
    if ( *(_DWORD *)(a2 + 56) != 0 )
    {
      while ( 1 )
      {
        v48 = *(unsigned int *)(a2 + 4 * v47 + 120);
        if ( (unsigned int)v48 >= 0x80 )
        {
          v49 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v48 < (unsigned int)v49 )
            break;
        }
LABEL_99:
        v47 = (unsigned int)(v47 + 1);
        if ( (unsigned int)v47 >= *(_DWORD *)(a2 + 56) )
          return StorPortNotification(0, a1);
      }
      v50 = (unsigned int)v48;
      v51 = *(_DWORD *)(v48 + a2) - 64;
      if ( v51 == 0 )
        goto LABEL_97;
      v52 = v51 - 1;
      if ( v52 != 0 )
      {
        if ( v52 == 1 )
        {
LABEL_97:
          if ( v50 + 40 <= v49 )
          {
            *(_BYTE *)(v50 + a2 + 9) = 18;
            return StorPortNotification(0, a1);
          }
        }
      }
      else if ( v50 + 56 <= v49 )
      {
        v46 = 1;
        *(_BYTE *)(v50 + a2 + 9) = 18;
      }
      if ( v46 != 0 )
        return StorPortNotification(0, a1);
      goto LABEL_99;
    }
  }
  return StorPortNotification(0, a1);
}


// ==================== 0x140003d30: DumpPreInitialize ====================
__int64 DumpPreInitialize()
{
  g_DumpPreInitializeInvoked = 1;
  wil_InitializeFeatureStaging();
  if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() != 0 )
    InitializeMultiphaseResumeRegKey();
  return 0;
}


// ==================== 0x140003d60: DumpUninitialize ====================
__int64 DumpUninitialize()
{
  return wil_UninitializeFeatureStaging();
}


// ==================== 0x140003d78: Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 1;
  else
    return Feature_CrashDumpOneMBTransferSize__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.DeferredRoutine), 3);
}


// ==================== 0x140003db0: Feature_CrashDumpOneMBTransferSize__private_IsEnabledFallback ====================
__int64 Feature_CrashDumpOneMBTransferSize__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}


// ==================== 0x140003dc8: Feature_CrashDumpOneMBTransferSize__private_IsEnabledNoReportingNoInline ====================
__int64 Feature_CrashDumpOneMBTransferSize__private_IsEnabledNoReportingNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 2) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 1;
  else
    return Feature_CrashDumpOneMBTransferSize__private_IsEnabledFallback();
}


// ==================== 0x140003e00: InitializeMultiphaseResumeRegKey ====================
int InitializeMultiphaseResumeRegKey()
{
  unsigned int v0; // ebx
  int result; // eax
  void *KeyHandle; // [rsp+30h] [rbp-49h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v4[2]; // [rsp+40h] [rbp-39h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v6[2]; // [rsp+60h] [rbp-19h] BYREF
  struct _UNICODE_STRING v7; // [rsp+70h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+B0h] [rbp+37h] BYREF
  int v10; // [rsp+B4h] [rbp+3Bh]
  int v11; // [rsp+B8h] [rbp+3Fh]
  unsigned int v12; // [rsp+BCh] [rbp+43h]

  KeyHandle = nullptr;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  v6[1] = L"\\REGISTRY\\MACHINE\\System\\CurrentControlSet\\Services\\storvsc\\Parameters\\Device";
  *(_QWORD *)&ObjectAttributes.Length = 48;
  v0 = 0;
  ObjectAttributes.RootDirectory = nullptr;
  v7.Buffer = L"MultiPhaseResumeEnabled";
  v6[0] = 10223770;
  v4[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  ValueName.Buffer = L"MaximumTransferSize";
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v4;
  *(_QWORD *)&v7.Length = 3145774;
  v4[0] = 8388734;
  *(_QWORD *)&ValueName.Length = 2621478;
  ObjectAttributes.Attributes = 576;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
      && v10 == 4
      && v11 == 4 )
    {
      v0 = v12;
    }
    result = ZwClose(KeyHandle);
    if ( v0 >= 0x100000 )
    {
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v6;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0
        && ZwQueryValueKey(KeyHandle, &v7, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0 )
      {
        g_isMultiPhaseEnabledInStorVsc = v12 != 0;
      }
      return ZwClose(KeyHandle);
    }
  }
  return result;
}


// ==================== 0x140004264: RtlStringCchPrintfW ====================
NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147483643;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -1073741811;
  if ( cchDest != 0 )
    *pszDest = 0;
  return v4;
}


// ==================== 0x1400042e0: VscAdapterControl ====================
__int64 __fastcall VscAdapterControl(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 20, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids, a2);
  }
  if ( a2 != 0 )
  {
    return 1;
  }
  else
  {
    *(_WORD *)(a3 + 5) = 257;
    *(_BYTE *)(a3 + 4) = 1;
  }
  return v5;
}


// ==================== 0x140004360: VscChannelEventNotification ====================
__int64 __fastcall VscChannelEventNotification(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(VmbChannelGetPointer(a1, a2) + 64);
  if ( *(_DWORD *)a2 == 11 )
  {
    StorPortNotification(7, v3);
  }
  else
  {
    if ( *(_DWORD *)a2 != 14 )
      return 3221225485LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_DDD(
        WPP_GLOBAL_Control->AttachedDevice,
        10,
        *(unsigned __int8 *)(a2 + 13),
        *(unsigned __int8 *)(a2 + 14),
        *(unsigned __int8 *)(a2 + 13),
        *(unsigned __int8 *)(a2 + 12));
    }
    StorPortNotification(4103, v3);
  }
  return 0;
}


// ==================== 0x140004490: VscDriverUnload ====================
__int64 VscDriverUnload()
{
  (*(void (**)(void))&WPP_MAIN_CB.DeviceType)();
  return wil_UninitializeFeatureStaging();
}


// ==================== 0x1400044c0: VscPmEventDispatcher ====================
void __fastcall VscPmEventDispatcher(_QWORD *StartContext)
{
  char *v1; // rdx
  PVOID *p_Object; // rax
  char v4; // bp
  char v5; // si
  __int64 i; // rcx
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r10d
  unsigned int j; // r8d
  __int64 v14; // r9
  __int64 v15; // rax
  ULONG_PTR *Pointer; // rbx
  int v17; // eax
  __int64 v18; // rdx
  char v19; // r8
  char v20; // cl
  PVOID Object; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v22; // [rsp+48h] [rbp-D0h]
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+60h] [rbp-B8h] BYREF

  v1 = (char *)(StartContext + 8);
  p_Object = &Object;
  v4 = 0;
  v22 = 0;
  v5 = 1;
  for ( i = 3; i != 0; --i )
  {
    *p_Object = v1;
    v1 += 24;
    ++p_Object;
  }
  do
  {
    v7 = KeWaitForMultipleObjects(3u, &Object, WaitAny, Executive, 0, 0, nullptr, &WaitBlockArray);
    if ( v7 != 0 )
    {
      v9 = v7 - 1;
      if ( v9 != 0 )
      {
        if ( v9 == 1 )
          v4 = 1;
      }
      else
      {
        v10 = StartContext[17];
        v11 = 0;
        if ( v10 != 0 )
        {
          if ( *(_BYTE *)(v10 + 2) == 40 )
          {
            v12 = *(_DWORD *)(v10 + 56);
            if ( v12 != 0 )
            {
              for ( j = 0; j < v12; ++j )
              {
                v14 = *(unsigned int *)(v10 + 4LL * j + 120);
                if ( (unsigned int)v14 >= 0x80 && (unsigned int)v14 < *(_DWORD *)(v10 + 16) )
                {
                  v15 = v10 + v14;
                  if ( *(_DWORD *)(v10 + v14) == 97 )
                    goto LABEL_17;
                }
              }
            }
          }
          v15 = 0;
LABEL_17:
          if ( *(_DWORD *)(v15 + 16) == 3 )
            v11 = 1;
        }
        StorChannelDisable(StartContext[3], v11);
      }
    }
    else
    {
      Pointer = (ULONG_PTR *)VmbChannelGetPointer(StartContext[3], v8);
      v17 = VmbChannelEnable(*Pointer);
      if ( v17 >= 0 )
      {
        v17 = StorChannelEstablishCommunications(*Pointer);
        if ( v17 >= 0 )
          v17 = 0;
      }
      *((_WORD *)Pointer + 65) = 0;
      if ( v17 < 0 )
        v5 = 4;
      *((_BYTE *)Pointer + 132) = 0;
    }
    v18 = StartContext[17];
    if ( v18 != 0 )
    {
      v19 = *(_BYTE *)(v18 + 3);
      if ( *(_BYTE *)(v18 + 2) == 40 )
      {
        v20 = v5 | 0x80;
        if ( v19 >= 0 )
          v20 = v5;
      }
      else
      {
        v20 = v5;
        if ( v19 < 0 )
          v20 = v5 | 0x80;
      }
      *(_BYTE *)(v18 + 3) = v20;
      StorPortNotification(0, StartContext);
    }
  }
  while ( v4 == 0 );
  PsTerminateSystemThread(0);
}


// ==================== 0x1400046c0: VscPostProcessInquiryCommand ====================
void __fastcall VscPostProcessInquiryCommand(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  int v5; // r10d
  unsigned int v6; // eax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( (a2[11] & 1) != 0 )
  {
    v3 = a2[5];
    if ( (unsigned __int8)v3 >= 8u || (unsigned __int8)(v4 = a2[6]) >= 2u || (_BYTE)(v5 = a2[7]) == 0xFF )
      __fastfail(0x3Au);
    LOWORD(v7) = 1;
    DWORD1(v7) = 4;
    BYTE8(v7) = v3;
    BYTE9(v7) = v4;
    BYTE10(v7) = v5;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_DDD(WPP_GLOBAL_Control->AttachedDevice, 24, v4, v3, v4, v5);
    }
    v6 = StorPortExtendedFunction(46, a1, &v7, 2);
    if ( v6 != 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids, v6);
    }
  }
}


// ==================== 0x1400047ec: VscStartIOTrace ====================
int __fastcall VscStartIOTrace(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v6; // rdi
  char v7; // bp
  unsigned int v8; // r14d
  unsigned int v9; // r10d
  unsigned int *v10; // r9
  __int64 v11; // rax
  _BYTE *v12; // r11
  unsigned __int64 v13; // r8
  int result; // eax
  int v15; // r9d
  int v16; // eax

  if ( *(_BYTE *)(a2 + 2) != 40 )
  {
    v6 = (_BYTE *)(a2 + 72);
    goto LABEL_25;
  }
  v6 = nullptr;
  v7 = 0;
  if ( *(_DWORD *)(a2 + 20) == 0 )
  {
    v8 = *(_DWORD *)(a2 + 56);
    v9 = 0;
    if ( v8 != 0 )
    {
      v10 = (unsigned int *)(a2 + 120);
      do
      {
        v11 = *v10;
        v12 = v6;
        if ( (unsigned int)v11 >= 0x80 )
        {
          v13 = *(unsigned int *)(a2 + 16);
          if ( (unsigned int)v11 < (unsigned int)v13 )
          {
            if ( *(_DWORD *)(v11 + a2) == 64 )
            {
              if ( v11 + 40 <= v13 )
              {
                if ( *(_BYTE *)(v11 + a2 + 10) != 0 )
                  v6 = (_BYTE *)(v11 + a2 + 24);
                break;
              }
            }
            else if ( *(_DWORD *)(v11 + a2) == 65 )
            {
              if ( v11 + 56 <= v13 )
              {
                v7 = 1;
                if ( *(_BYTE *)(v11 + a2 + 10) == 0 )
                  break;
                v6 = (_BYTE *)(v11 + a2 + 24);
              }
            }
            else if ( *(_DWORD *)(v11 + a2) == 66 && v11 + 40 <= v13 )
            {
              v6 = (_BYTE *)(v11 + a2 + 32);
              if ( *(_DWORD *)(v11 + a2 + 12) == 0 )
                v6 = v12;
              break;
            }
            if ( v7 != 0 )
              break;
          }
        }
        ++v9;
        ++v10;
      }
      while ( v9 < v8 );
    }
  }
LABEL_25:
  result = StorPortExtendedFunction(40, a1, a2, a3);
  if ( result < 0 )
    result = EtwActivityIdControl(3u, (LPGUID)a3);
  if ( *(_BYTE *)(a2 + 2) == 40 )
    v15 = *(_DWORD *)(a2 + 60);
  else
    v15 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 16) = v15;
  if ( v6 != nullptr )
  {
    if ( *v6 != 8 )
    {
      if ( *v6 == 10 )
        goto LABEL_39;
      if ( *v6 != 40 )
      {
        if ( *v6 == 42 )
          goto LABEL_39;
        if ( (unsigned __int8)*v6 != 136 )
        {
          switch ( (unsigned __int8)*v6 )
          {
            case 0x8Au:
            case 0xAAu:
LABEL_39:
              *(_BYTE *)(a3 + 21) = 1;
              goto LABEL_41;
            case 0xA8u:
              break;
            default:
              goto LABEL_41;
          }
        }
      }
    }
    *(_BYTE *)(a3 + 20) = 1;
  }
LABEL_41:
  if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 2) == 40 )
      v16 = *(_DWORD *)(a2 + 32);
    else
      LOBYTE(v16) = *(_BYTE *)(a2 + 8);
    return McTemplateK0qttjq_EtwWriteTransfer(
             *(unsigned __int8 *)(a3 + 21),
             (unsigned int)&STORVSC_START_IO,
             a3,
             v15,
             *(_BYTE *)(a3 + 20),
             *(_BYTE *)(a3 + 21),
             a1 + 32,
             v16);
  }
  return result;
}


// ==================== 0x140004af0: WppClassicProviderCallback ====================
void __fastcall __spoils<> WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a2 <= 1u )
  {
    v4 = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v4 = *a3;
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
    }
    *(_QWORD *)(a4 + 24) = v4;
  }
}


// ==================== 0x140004b24: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  __int64 *v1; // rdi
  BOOL v2; // ebx
  __int64 v3; // rax

  v1 = *(__int64 **)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == 0 )
        break;
      if ( *(_BYTE *)(v3 + 30) != 0 || *(_BYTE *)(v3 + 29) != 0 )
      {
        if ( *(_BYTE *)(v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v2 = (wil_details_FeatureStateCache_GetCachedFeatureEnabledState(*(_QWORD *)v3, *v1++) & 1) != 0;
        if ( !v2 )
          return v2;
      }
    }
  }
  return v2;
}


// ==================== 0x140004ba4: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
      return nullptr;
    if ( *a1 != 0 )
      break;
    ++a1;
  }
  return a1;
}


// ==================== 0x140004bcc: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  signed __int32 v4; // r10d
  BOOL v8; // edi
  unsigned int v9; // eax
  char v10; // r8
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  bool v15; // zf
  __int64 result; // rax

  v4 = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v9 = v4 | 1;
    v10 = v4;
    if ( ((v4 & 0x400000) != 0) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v11 = 5;
        if ( a2 != 1 )
          v11 = 1;
        v9 = v4 & 0xFFC07FFE | 1;
        a4[2] = v11;
      }
      v12 = 0;
      if ( a2 == 5 )
        v12 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v12;
    }
    v13 = (v9 >> 15) & 0x7F;
    v14 = v13 + a3;
    if ( v13 + a3 > 0x7F || v14 < v13 )
    {
      v14 = a3;
      a4[2] = a2;
      a4[1] = v13;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, v9 ^ (v9 ^ (v14 << 15)) & 0x3F8000, v4);
    v15 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v15 );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x140004cb0: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  signed __int32 v4; // r10d
  BOOL v8; // esi
  unsigned int v9; // eax
  char v10; // r8
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  __int64 result; // rax

  v4 = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v9 = v4 | 1;
    v10 = v4;
    if ( ((v4 & 0x4000) != 0) != v8 )
    {
      if ( ((v9 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v9 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v9 = v4 & 0xFFFFC01E | 1;
      }
      v11 = 0;
      if ( a2 == 4 )
        v11 = 0x4000;
      v9 = v9 & 0xFFFFBFFF | v11;
    }
    v12 = (v9 >> 5) & 0x1FF;
    v13 = v12 + a3;
    if ( v12 + a3 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = a3;
      a4[2] = a2;
      a4[1] = v12;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v13)) & 0x3FE0,
                             v4);
    v14 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v14 );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}


// ==================== 0x140004da0: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  _DWORD *v8; // r9
  int v9; // r8d
  unsigned __int32 v10; // eax
  BOOL v11; // ecx
  unsigned __int32 v12; // ett
  int v13; // edx
  signed __int32 v14; // eax
  int v15; // r10d
  char v16; // r11
  signed __int32 v17; // r8d
  signed __int32 v18; // ett

  v8 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
    {
LABEL_32:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return v8;
    }
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
        goto LABEL_32;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v9 = a3 - 320;
        if ( v9 >= 64 )
          goto LABEL_16;
        v10 = *((_DWORD *)a2 + 1);
        do
        {
          v11 = (v10 & 0x10) != 0 && ((v10 >> 5) & 0x3F) == v9;
          v8[4] = v11;
          v12 = v10;
          v10 = _InterlockedCompareExchange(
                  a2 + 1,
                  v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(32 * v9)) & 0x7E0 | 0x10,
                  v10);
        }
        while ( v12 != v10 );
        if ( v8[4] == 0 )
        {
LABEL_16:
          v8[1] = a5;
          v8[2] = a3;
          v8[3] = a4;
        }
        return v8;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v13 = 2;
          break;
        case 3:
          v13 = 8;
          break;
        case 6:
          v13 = 4;
          break;
        default:
          v13 = 16;
          break;
      }
      v14 = *a2;
      v15 = 1;
      do
      {
        v16 = v14;
        *(_DWORD *)(a1 + 16) = (v14 | v13) == v14;
        v17 = v14 | v13 | 1;
        if ( (v14 | v13) == v14 )
          v17 = v14 | v13;
        v18 = v14;
        v14 = _InterlockedCompareExchange(a2, v17, v14);
      }
      while ( v18 != v14 );
      if ( (v17 & 1) == 0 || (v16 & 1) != 0 )
        v15 = 0;
      *(_DWORD *)a1 = v15;
      return v8;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
  return v8;
}


// ==================== 0x140004f34: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v10; // [rsp+30h] [rbp-28h]
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v4 = a2 & 1;
  v6 = wil_details_MapReportingKind(a3, a2 & 1);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     v7,
                                                                                                     v8,
                                                                                                     v6);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v10 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(52086568, &Feature_UxAccOptimization_logged_traits, 0, v4, &v11, 0, v10, a4);
    }
  }
  return result;
}


// ==================== 0x140004fb8: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v5; // bx
  _DWORD *v7; // rax
  unsigned int v8; // edi
  int v10; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+34h] [rbp-54h]
  _BYTE v12[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v13; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v5 = a2;
  v7 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v12,
         (volatile signed __int32 *)&Feature_CrashDumpOneMBTransferSize__private_reporting,
         a3,
         SHIDWORD(a2),
         a4);
  v8 = 0;
  v13 = *(_OWORD *)v7;
  v14 = *((_QWORD *)v7 + 2);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(52086568, a3, a4, &Feature_CrashDumpOneMBTransferSize__private_reporting, &v13);
  if ( (v5 & 0x400) != 0 && a3 != 254 )
  {
    v10 = 52086568;
    v11 = (unsigned __int16)a3;
    if ( (v5 & 0x800) != 0 )
      HIWORD(v11) |= 1u;
    RtlNotifyFeatureUsage(&v10);
  }
  LOBYTE(v8) = (_DWORD)v14 == 0;
  return v8;
}


// ==================== 0x1400050a4: wil_details_FeatureStateCache_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 2) != 0 )
    return *a1;
  else
    return wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
}


// ==================== 0x1400050d8: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}


// ==================== 0x1400051ec: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2)
{
  int v3; // r8d
  signed __int32 DeferredRoutine; // eax
  signed __int32 v5; // r9d
  char v6; // dl
  int v7; // ecx

  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }
  DeferredRoutine = (signed __int32)WPP_MAIN_CB.Dpc.DeferredRoutine;
  v5 = (signed __int32)WPP_MAIN_CB.Dpc.DeferredRoutine;
  v6 = (char)WPP_MAIN_CB.Dpc.DeferredRoutine;
  if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 2) != 0 )
  {
    v7 = a1 & 1;
    do
    {
      if ( (v6 & 1) != v7 )
        break;
      DeferredRoutine = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&WPP_MAIN_CB.Dpc.DeferredRoutine,
                          DeferredRoutine | v3,
                          v5);
      if ( v5 == DeferredRoutine )
        break;
      v5 = DeferredRoutine;
      v6 = DeferredRoutine;
    }
    while ( (DeferredRoutine & 2) != 0 );
  }
}


// ==================== 0x140005240: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}


// ==================== 0x140005358: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  char v3; // bl
  char v4; // di

  v3 = a1;
  if ( (a1 & 2) != 0 )
  {
    v4 = a1;
  }
  else
  {
    v4 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
           (volatile signed __int32 *)&WPP_MAIN_CB.Dpc.DeferredRoutine,
           a1,
           (__int64)&wil_details_featureDescriptors_a);
    v3 = v4;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a1, v4, a2, 1);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v4, a2);
  }
  return v3 & 1;
}


// ==================== 0x1400053ec: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}


// ==================== 0x14000548c: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}


// ==================== 0x1400055e0: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x140005670: StorChannelCompareChannelByProcessorIndex ====================
__int64 __fastcall StorChannelCompareChannelByProcessorIndex(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ecx

  v2 = a1[2];
  v3 = a2[2];
  if ( v2 >= v3 )
    return v2 != v3;
  else
    return 0xFFFFFFFFLL;
}


// ==================== 0x1400056a0: StorChannelCompareProcessorByDistanceDescending ====================
__int64 __fastcall StorChannelCompareProcessorByDistanceDescending(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // cx
  unsigned __int16 v4; // dx

  v2 = a1[2];
  if ( v2 <= a2[2] )
  {
    if ( v2 < a2[2] )
      return 1;
    v3 = *a1;
    v4 = *a2;
    if ( v3 >= v4 )
      return v3 > v4;
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x1400056d4: StorChannelDisable ====================
__int64 __fastcall StorChannelDisable(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 Pointer; // rdi
  __int64 v4; // rsi
  __int16 v5; // cx
  _BYTE *v6; // rax
  _QWORD *v7; // r14

  v2 = a2;
  Pointer = VmbChannelGetPointer(a1, a2);
  VmbChannelDisable(*(_QWORD *)Pointer);
  v4 = 63;
  if ( v2 != 0 )
  {
    v5 = 0;
    v6 = (_BYTE *)(Pointer + 152);
    do
    {
      if ( *((_QWORD *)v6 - 1) != 0 )
      {
        ++v5;
        *v6 = 0;
      }
      v6 += 16;
      --v4;
    }
    while ( v4 != 0 );
    *(_WORD *)(Pointer + 130) = v5;
    *(_BYTE *)(Pointer + 132) = 1;
  }
  else
  {
    v7 = (_QWORD *)(Pointer + 144);
    do
    {
      if ( *v7 != 0 )
        VmbChannelCleanup();
      v7 += 2;
      --v4;
    }
    while ( v4 != 0 );
    memset((void *)(Pointer + 144), 0, 0x3F0u);
  }
  return StorChannelReevaluateSubChannels(Pointer);
}


// ==================== 0x1400057a8: StorChannelEnableSubChannels ====================
__int64 __fastcall StorChannelEnableSubChannels(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned __int64 v4; // rbx
  unsigned __int16 i; // di
  unsigned __int64 v6; // r8
  _DWORD v7[16]; // [rsp+20h] [rbp-58h] BYREF

  memset(v7, 0, sizeof(v7));
  v2 = *a1;
  LOWORD(v7[3]) = *((_WORD *)a1 + 64);
  v7[1] = 1;
  v7[0] = 13;
  result = StorChannelSendSyntheticVstorPacket(v2, v7);
  if ( (int)result >= 0 )
  {
    v4 = a1[17];
    for ( i = 0; i < *((_WORD *)a1 + 64); ++i )
    {
      if ( v4 != 0 )
      {
        _BitScanForward64(&v6, v4);
        v4 &= ~(1LL << v6);
      }
      result = StorChannelOpenSubChannel(a1, i);
      if ( (int)result < 0 )
        return result;
    }
    return 0;
  }
  return result;
}


// ==================== 0x14000585c: StorChannelEstablishCommunications ====================
__int64 __fastcall StorChannelEstablishCommunications(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  ULONG_PTR Pointer; // rdi
  int v4; // eax
  unsigned int BounceBuffer; // ebx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  unsigned int i; // r14d
  __int16 v10; // r12
  int v11; // eax
  int v12; // r8d
  __int16 v13; // ax
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // cx
  _DWORD v18[16]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v19; // [rsp+78h] [rbp+17h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
      BugCheckParameter1);
  }
  Pointer = VmbChannelGetPointer(BugCheckParameter1, a2);
  memset(v18, 0, sizeof(v18));
  v18[1] = 1;
  v18[0] = 7;
  v4 = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v18);
  BounceBuffer = v4;
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return BounceBuffer;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_65;
    v7 = 12;
    v8 = (unsigned int)v4;
    goto LABEL_10;
  }
  for ( i = 0; i < 6; ++i )
  {
    v10 = *((_WORD *)&g_StorChannelSupportedVersions + 4 * i);
    memset(v18, 0, sizeof(v18));
    v18[1] = 1;
    v18[0] = 9;
    LOWORD(v18[3]) = v10;
    v11 = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v18);
    BounceBuffer = v11;
    if ( v11 >= 0 )
    {
      if ( LOWORD(v18[3]) == v10 )
      {
        *(_WORD *)(Pointer + 96) = v18[3];
        *(_WORD *)(Pointer + 112) = *((_WORD *)&g_StorChannelSupportedVersions + 4 * i + 1);
        *(_WORD *)(Pointer + 114) = *((_WORD *)&g_StorChannelSupportedVersions + 4 * i + 2);
        *(_BYTE *)(Pointer + 116) = *((_BYTE *)&g_StorChannelSupportedVersions + 8 * i + 6);
        goto LABEL_23;
      }
LABEL_70:
      __fastfail(0x3Au);
    }
    if ( v11 != -1073741735 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v7 = 13;
          goto LABEL_20;
        }
LABEL_65:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->AttachedDevice,
            19,
            &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
            BounceBuffer);
        }
      }
      return BounceBuffer;
    }
  }
  if ( BounceBuffer != -1073741735 )
  {
LABEL_23:
    memset(v18, 0, sizeof(v18));
    v18[1] = 1;
    v18[0] = 10;
    if ( *(_WORD *)(Pointer + 96) >= 0x600u )
      v18[3] |= 1u;
    BounceBuffer = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v18);
    if ( (BounceBuffer & 0x80000000) == 0 )
    {
      v12 = v18[6];
      if ( (unsigned int)(v18[6] - 1) <= 0x7FFFFF )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids, v18[6]);
          v12 = v18[6];
        }
        *(_DWORD *)(Pointer + 84) = v12;
        if ( *(_WORD *)(Pointer + 96) >= 0x501u && (v18[5] & 1) != 0 )
        {
          *(_DWORD *)(Pointer + 80) |= 1u;
          v13 = 63;
          if ( LOWORD(v18[4]) < 0x3Fu )
            v13 = v18[4];
        }
        else
        {
          v13 = 0;
        }
        *(_WORD *)(Pointer + 76) = v13;
        v19 = 0;
        HviGetHypervisorFeatures(&v19);
        if ( (v19 & 0x40000000000000LL) != 0
          && ((BounceBuffer = VmbChannelAllocateBounceBuffer(BugCheckParameter1, *(unsigned int *)(Pointer + 84)))
            & 0x80000000) != 0 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            return BounceBuffer;
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            goto LABEL_65;
          v15 = 17;
        }
        else
        {
          v16 = *(_WORD *)(Pointer + 128);
          if ( v16 >= *(_WORD *)(Pointer + 76) )
            v16 = *(_WORD *)(Pointer + 76);
          *(_WORD *)(Pointer + 128) = v16;
          if ( *(_BYTE *)(Pointer + 132) != 0 && v16 != *(_WORD *)(Pointer + 130) )
            KeBugCheckEx(0xBDu, BugCheckParameter1, Pointer, v16, *(unsigned __int16 *)(Pointer + 130));
          if ( v16 != 0 )
          {
            BounceBuffer = StorChannelEnableSubChannels((__int64 *)Pointer);
            if ( (BounceBuffer & 0x80000000) != 0 )
              goto LABEL_65;
          }
          memset(v18, 0, sizeof(v18));
          v18[1] = 1;
          v18[0] = 8;
          BounceBuffer = StorChannelSendSyntheticVstorPacket(BugCheckParameter1, v18);
          if ( (BounceBuffer & 0x80000000) == 0 )
          {
            BounceBuffer = 0;
            goto LABEL_65;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            return BounceBuffer;
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            goto LABEL_65;
          v15 = 18;
        }
        WPP_SF_d(v14->AttachedDevice, v15, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids, BounceBuffer);
        goto LABEL_65;
      }
      goto LABEL_70;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      return BounceBuffer;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_65;
    v7 = 15;
LABEL_20:
    v8 = BounceBuffer;
LABEL_10:
    WPP_SF_d(v6->AttachedDevice, v7, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids, v8);
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids);
    goto LABEL_65;
  }
  return BounceBuffer;
}


// ==================== 0x140005d2c: StorChannelGetProperties ====================
__int64 __fastcall StorChannelGetProperties(__int64 a1, __int64 a2)
{
  return VmbChannelGetPointer(a1, a2) + 72;
}


// ==================== 0x140005d50: StorChannelKmclEvtProcessPacket ====================
__int64 __fastcall StorChannelKmclEvtProcessPacket(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  __int64 v8; // rdx
  _DWORD *v9; // rbx
  void (__fastcall *v11)(__int64, _DWORD *); // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( a4 >= 0x40 )
  {
    v9 = a3;
  }
  else
  {
    v9 = v12;
    memmove(v12, a3, a4);
  }
  switch ( *v9 )
  {
    case 0xB:
    case 0xE:
LABEL_13:
      v11 = *(void (__fastcall **)(__int64, _DWORD *))(VmbChannelGetPointer(a1, v8) + 104);
      if ( v11 != nullptr )
        v11(a1, v9);
      return VmbChannelPacketComplete(a2, 0, 0);
    case 0xC:
      if ( KeGetCurrentIrql() == 2 )
        return VmbChannelPacketDeferToPassive(a2);
      goto LABEL_13;
    default:
      break;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      20,
      &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
      (unsigned int)*v9);
  }
  return VmbChannelPacketComplete(a2, 0, 0);
}


// ==================== 0x140005e70: StorChannelKmclEvtSubChannelStarted ====================
void __fastcall StorChannelKmclEvtSubChannelStarted(__int64 a1, __int64 a2)
{
  __int64 Pointer; // rbx
  __int64 i; // rdx

  Pointer = VmbChannelGetPointer(a1, a2);
  ExAcquireFastMutex((PFAST_MUTEX)(Pointer + 8));
  for ( i = 0; (unsigned int)i < 0x3F; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(Pointer + 16 * (i + 9)) == a1 )
    {
      *(_BYTE *)(Pointer + 16LL * (unsigned int)i + 152) = 1;
      StorChannelReevaluateSubChannels(Pointer);
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(Pointer + 8));
}


// ==================== 0x140005ef8: StorChannelOpenSubChannel ====================
__int64 __fastcall StorChannelOpenSubChannel(_QWORD *a1, unsigned __int16 a2, unsigned int a3)
{
  int v3; // r15d
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF

  v3 = a2;
  memset(v12, 0, sizeof(v12));
  v6 = 2 * (a2 + 9LL);
  v13 = 0;
  v7 = a1[2 * a2 + 18];
  v14 = v7;
  if ( v7 == 0 )
  {
    v8 = VmbChannelAllocate(a1[15], 0, &v14);
    if ( v8 < 0 )
      goto LABEL_9;
    v8 = VmbChannelAllocateForStorage(v14);
    if ( v8 < 0 )
      goto LABEL_9;
    VmbChannelInitSetMaximumPacketSize(v14, 64);
    VmbClientChannelInitSetRingBufferPageCount(v14, 10, 10);
    *((_QWORD *)&v13 + 1) = 0;
    *(_QWORD *)&v13 = StorChannelKmclEvtSubChannelStarted;
    memset(&v12[1], 0, 24);
    v12[0] = 0x3000000001LL;
    VmbChannelInitSetStateChangeCallbacks(v14, v12);
    VmbChannelInitSetPrimaryChannel(v14, *a1, (unsigned int)(v3 + 1));
    VmbChannelSetPointer(v14, a1);
    LOBYTE(v9) = 100;
    VmbChannelSetAllowableDpcCpuUsage(v14, v9);
    if ( a3 != -1 )
      VmbClientChannelInitSetTargetProcessorIndex(v14, a3);
    v7 = v14;
    a1[v6] = v14;
  }
  v8 = VmbChannelEnable(v7);
  if ( v8 < 0 )
  {
    a1[v6] = 0;
LABEL_9:
    v10 = v14;
    goto LABEL_11;
  }
  v10 = 0;
  v14 = 0;
  v8 = 0;
LABEL_11:
  if ( v10 != 0 )
    VmbChannelCleanup();
  return (unsigned int)v8;
}


// ==================== 0x1400060a4: StorChannelReevaluateSubChannels ====================
int __fastcall StorChannelReevaluateSubChannels(__int64 a1)
{
  _QWORD *v1; // r14
  void *v3; // r13
  unsigned int v4; // edi
  unsigned int v5; // r15d
  unsigned int i; // ebp
  __int64 v7; // rax
  size_t v8; // rbx
  __int64 v9; // r15
  unsigned __int16 *v10; // r15
  unsigned int v11; // r9d
  unsigned int v12; // r11d
  unsigned int j; // r10d
  int v14; // r8d
  int v15; // ecx
  unsigned int v16; // r8d
  int v17; // edx
  int v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rdx
  unsigned __int16 v21; // ax
  size_t v22; // r12
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 k; // r9
  int v27; // edx
  int v28; // eax

  v1 = (_QWORD *)(a1 + 1296);
  v3 = (void *)(a1 + 1168);
  *(_QWORD *)(a1 + 1296) = *(_QWORD *)a1;
  v4 = 0;
  *(_DWORD *)(a1 + 1304) = VmbChannelGetTargetProcessorIndex();
  v5 = 0;
  for ( i = 1; v5 < *(unsigned __int16 *)(a1 + 128); ++v5 )
  {
    if ( *(_BYTE *)(a1 + 16LL * v5 + 152) != 0 )
    {
      v1[2 * i] = *(_QWORD *)(a1 + 16 * (v5 + 9LL));
      LODWORD(v1[2 * i++ + 1]) = VmbChannelGetTargetProcessorIndex();
    }
  }
  qsort(v1, i, 0x10u, (int (__cdecl *)(const void *, const void *))StorChannelCompareChannelByProcessorIndex);
  LODWORD(v7) = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = (unsigned int)v7;
  if ( *(_QWORD *)(a1 + 136) != 0 )
  {
    v10 = *(unsigned __int16 **)(a1 + 1160);
    v11 = 0;
    v12 = 0;
    if ( (_DWORD)v7 != 0 )
    {
      do
      {
        for ( j = v11 + 1; j < i; ++j )
        {
          v14 = v1[2 * j + 1];
          v15 = v12 - v14;
          v16 = v14 - v12;
          v17 = v1[2 * v11 + 1];
          v18 = v12 - v17;
          if ( v15 >= 0 )
            v16 = v15;
          v19 = v17 - v12;
          if ( v18 >= 0 )
            v19 = v18;
          if ( v16 >= v19 )
            break;
          ++v11;
        }
        v20 = 3LL * v12;
        v10[v20] = v12;
        v10[v20 + 1] = v11;
        v21 = LOWORD(v1[2 * v11 + 1]) - v12;
        if ( (int)(v12 - LODWORD(v1[2 * v11 + 1])) >= 0 )
          v21 = v12 - LOWORD(v1[2 * v11 + 1]);
        ++v12;
        v10[v20 + 2] = v21;
      }
      while ( v12 < (unsigned int)v8 );
    }
    v22 = v8;
    qsort(v10, v8, 6u, (int (__cdecl *)(const void *, const void *))StorChannelCompareProcessorByDistanceDescending);
    LODWORD(v7) = (unsigned int)memset(v3, 0, 2LL * i);
    if ( (_DWORD)v8 != 0 )
    {
      do
      {
        v24 = v10[1];
        v25 = *v10;
        for ( k = (unsigned int)(v24 + 1); (unsigned int)k < i; k = (unsigned int)(k + 1) )
        {
          v23 = (unsigned int)(v25 - LODWORD(v1[2 * (unsigned int)v24 + 1]));
          v27 = LODWORD(v1[2 * (unsigned int)k + 1]) - v25;
          if ( v27 < 0 )
            v27 = v25 - LODWORD(v1[2 * (unsigned int)k + 1]);
          v28 = LODWORD(v1[2 * (unsigned int)v24 + 1]) - v25;
          if ( v28 < 0 )
            v28 = v25 - LODWORD(v1[2 * (unsigned int)v24 + 1]);
          if ( v28 < (unsigned int)v27 )
            break;
          if ( *((_WORD *)v3 + v24) <= *((_WORD *)v3 + k) )
            break;
          v24 = (unsigned int)(v24 + 1);
        }
        ++*((_WORD *)v3 + v24);
        v7 = *(_QWORD *)(a1 + 1152);
        *(_QWORD *)(v7 + 8 * v25) = v1[2 * (unsigned int)v24];
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          LODWORD(v7) = HIDWORD(WPP_GLOBAL_Control->Timer);
          if ( (v7 & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            LODWORD(v7) = WPP_SF_dd(
                            WPP_GLOBAL_Control->AttachedDevice,
                            22,
                            v23,
                            LODWORD(v1[2 * (unsigned int)v24 + 1]),
                            v25);
        }
        v10 += 3;
        --v22;
      }
      while ( v22 != 0 );
    }
  }
  else if ( (_DWORD)v7 != 0 )
  {
    v9 = 0;
    do
    {
      v7 = *(_QWORD *)(a1 + 1152);
      *(_QWORD *)(v9 + v7) = v1[2 * (i * v4 / (unsigned int)v8)];
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        LODWORD(v7) = HIDWORD(WPP_GLOBAL_Control->Timer);
        if ( (v7 & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          LODWORD(v7) = WPP_SF_dd(
                          WPP_GLOBAL_Control->AttachedDevice,
                          21,
                          &WPP_GLOBAL_Control,
                          LODWORD(v1[2 * (i * v4 / (unsigned int)v8) + 1]),
                          v4);
      }
      ++v4;
      v9 += 8;
    }
    while ( v4 < (unsigned int)v8 );
  }
  return v7;
}


// ==================== 0x1400063bc: StorChannelSendSyntheticVstorPacket ====================
__int64 __fastcall StorChannelSendSyntheticVstorPacket(__int64 a1, _DWORD *a2)
{
  __int64 Pointer; // rsi
  __int64 v5; // r8
  __int64 result; // rax
  int v7; // [rsp+60h] [rbp+18h] BYREF

  Pointer = VmbChannelGetPointer(a1, a2);
  v5 = *(unsigned __int16 *)(Pointer + 112);
  v7 = *(unsigned __int16 *)(Pointer + 112);
  result = VmbChannelSendSynchronousRequest(a1, a2, v5, 0, 1, a2, &v7, 0);
  if ( (int)result >= 0 )
  {
    if ( v7 == *(unsigned __int16 *)(Pointer + 112) )
    {
      result = 3221225629LL;
      if ( *a2 == 1 )
        return (unsigned int)a2[2];
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}


// ==================== 0x140006458: StorGetStartOffsetWithinMdl ====================
__int64 __fastcall StorGetStartOffsetWithinMdl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  v3 = 0;
  if ( a3 != 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 28) - 8;
    if ( (v4 == 0
       || (v5 = v4 - 2) == 0
       || (v6 = v5 - 30) == 0
       || (v7 = v6 - 2) == 0
       || (v8 = v7 - 94) == 0
       || (v9 = v8 - 2) == 0
       || (v10 = v9 - 30) == 0
       || v10 == 2)
      && *(_QWORD *)(a3 + 32) + *(unsigned int *)(a3 + 44) != a2
      && ((*(_BYTE *)(a3 + 10) & 1) == 0 || *(_QWORD *)(a3 + 24) != a2) )
    {
      return (unsigned int)(a2 - *(_DWORD *)(a3 + 32) - *(_DWORD *)(a3 + 44));
    }
  }
  return v3;
}


// ==================== 0x140006514: StorChannelEnableStorPortNumaMode ====================
bool __fastcall StorChannelEnableStorPortNumaMode(__int64 a1, __int64 a2)
{
  _DWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __m128i v5; // [rsp+28h] [rbp-30h]
  __m128i v6; // [rsp+38h] [rbp-20h]

  if ( (*(_BYTE *)(VmbChannelGetPointer(a2, a2) + 80) & 1) != 0 )
  {
    v4[0] = 4;
    v4[1] = 40;
    v5 = 0;
    v6 = 0;
    if ( (unsigned int)StorPortExtendedFunction(14, a1, 1, v4) != 0 )
      return false;
    if ( (v5.m128i_i8[0] & 0x21) == 0x21 )
    {
      v5.m128i_i32[0] = 33;
      return (unsigned int)StorPortExtendedFunction(14, a1, 0, v4) == 0;
    }
  }
  return true;
}


// ==================== 0x1400065c0: StorChannelGetChannelRequirements ====================
__int64 __fastcall StorChannelGetChannelRequirements(struct _DEVICE_OBJECT *a1, _WORD *a2, __int64 *a3)
{
  NTSTATUS v5; // ebx
  void *v6; // rbx
  PVOID SystemRoutineAddress; // rax
  int v8; // eax
  ULONG v9; // ecx
  __int64 v10; // rax
  ULONG v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  void *DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  const wchar_t *v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+78h] [rbp-88h]
  __int128 v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  const wchar_t *v25; // [rsp+A8h] [rbp-58h]
  ULONG *v26; // [rsp+B0h] [rbp-50h]
  int v27; // [rsp+B8h] [rbp-48h]
  int *v28; // [rsp+C0h] [rbp-40h]
  int v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  const wchar_t *v32; // [rsp+E0h] [rbp-20h]
  __int64 *v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+F0h] [rbp-10h]
  __int64 *v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int128 v38; // [rsp+110h] [rbp+10h]
  __int128 v39; // [rsp+120h] [rbp+20h]
  __int128 v40; // [rsp+130h] [rbp+30h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v16 = 0;
  DeviceRegKey = nullptr;
  *a2 = 1;
  *a3 = 0;
  v5 = IoOpenDeviceRegistryKey(a1, 1u, 0x20019u, &DeviceRegKey);
  if ( v5 >= 0 )
  {
    v18 = 0;
    v23 = 0;
    v30 = 0;
    v37 = 0;
    v6 = DeviceRegKey;
    v20 = L"StorChannel";
    v25 = L"ChannelCount";
    v26 = &v12;
    v28 = &v13;
    v32 = L"ChannelMask";
    v33 = &v14;
    v24 = 288;
    v31 = 288;
    v35 = &v16;
    v13 = 64;
    v19 = 1;
    v21 = 0;
    v27 = 67108868;
    v22 = 0;
    v29 = 4;
    v34 = 184549387;
    v36 = 8;
    v38 = 0;
    v14 = -8;
    v39 = 0;
    v40 = 0;
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
    if ( SystemRoutineAddress == nullptr )
      SystemRoutineAddress = RtlQueryRegistryValues;
    v8 = ((__int64 (__fastcall *)(__int64, void *, __int64 *, _QWORD, _QWORD))SystemRoutineAddress)(
           0x40000000,
           v6,
           &v18,
           0,
           0);
    v5 = v8;
    if ( v8 == -1073741772 )
    {
      v9 = v13;
      v14 = v16;
      v12 = v13;
    }
    else
    {
      if ( v8 < 0 )
        goto LABEL_14;
      v9 = v12;
    }
    if ( v9 - 1 > 0x3F )
    {
      if ( ((KeQueryMaximumProcessorCountEx(0xFFFFu) + 15) & 0xFFFFFFF0) >= 0x400 )
        v9 = 64;
      else
        v9 = (KeQueryMaximumProcessorCountEx(0xFFFFu) + 15) >> 4;
      v12 = v9;
    }
    v10 = v14;
    v5 = 0;
    *a2 = v9;
    *a3 = v10;
  }
LABEL_14:
  if ( DeviceRegKey != nullptr )
    ZwClose(DeviceRegKey);
  return (unsigned int)v5;
}


// ==================== 0x1400067f0: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x140006830: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}


// ==================== 0x14000688c: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}


// ==================== 0x1400069a0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x140006fc0: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x140007040: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1400070c0: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x140007200: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x140007280: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x14000e010: VscCleanupTracing ====================
__int64 VscCleanupTracing()
{
  PDEVICE_OBJECT v0; // rbx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 22, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids);
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( WPPTraceSuite == 4 )
      {
        while ( v0 != nullptr )
        {
          if ( v0->Vpb != nullptr )
          {
            ((void (*)(void))pfnEtwUnregister)();
            v0->Vpb = nullptr;
          }
          v0 = v0->NextDevice;
        }
      }
      else if ( WPPTraceSuite == 2 )
      {
        IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
      }
      WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    }
  }
  return McGenEventUnregister_EtwUnregister();
}


// ==================== 0x14000e0d0: VscFindAdapter ====================
__int64 __fastcall VscFindAdapter(
        __int64 a1,
        struct _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 *v11; // r14
  unsigned int v12; // ebx
  int ChannelRequirements; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v18; // rcx
  ULONG v19; // esi
  int v20; // eax
  __int16 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23[8]; // [rsp+58h] [rbp-40h] BYREF

  v22 = 0;
  v23[0] = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, a2, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids, a3);
  }
  if ( *(_BYTE *)(a1 + 16) != 0 )
  {
    v11 = (__int64 *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 24) == 0 )
    {
      v12 = 2;
      goto LABEL_25;
    }
    goto LABEL_22;
  }
  ChannelRequirements = StorChannelGetChannelRequirements(a2, &v22, v23);
  v16 = (unsigned int)ChannelRequirements;
  if ( ChannelRequirements >= 0 )
  {
    v11 = (__int64 *)(a1 + 24);
    v17 = StorChannelOpen(a3, v14, a1, ChannelRequirements);
    v16 = v17;
    if ( (v17 & 0x80000000) == 0 )
    {
      v18 = *v11;
      *(_QWORD *)(a1 + 144) = MEMORY[0xFFFFF78000000008];
      *(_QWORD *)a1 = a3;
      *(_QWORD *)(a1 + 8) = a4;
      *(_QWORD *)(a1 + 48) = 0;
      VmbChannelGetInterfaceInstance(v18, a1 + 32, v15, v17);
      *(_BYTE *)(a1 + 16) = 1;
LABEL_22:
      v12 = 1;
      v19 = 4096;
      *(_DWORD *)(a6 + 24) = *(_DWORD *)(StorChannelGetProperties(*v11, (__int64)a2) + 12);
      *(_DWORD *)(a6 + 28) = 4096;
      *(_BYTE *)(a6 + 72) = 8;
      *(_BYTE *)(a6 + 97) = 2;
      *(_WORD *)(a6 + 145) = -255;
      *(_WORD *)(a6 + 89) = 256;
      *(_WORD *)(a6 + 82) = 257;
      *(_DWORD *)(a6 + 48) = 1;
      *(_BYTE *)(a6 + 81) = 1;
      *(_BYTE *)(a6 + 91) = 1;
      *(_DWORD *)(a6 + 148) = 1;
      *(_BYTE *)(a6 + 196) = 1;
      *(_BYTE *)(a6 + 147) = 0;
      *(_BYTE *)(a6 + 144) = 3;
      if ( KeQueryMaximumProcessorCountEx(0xFFFFu) << 8 < 0x1000 )
        v19 = KeQueryMaximumProcessorCountEx(0xFFFFu) << 8;
      v20 = v19 * *(unsigned __int8 *)(a6 + 146);
      *(_DWORD *)(a6 + 208) = v19;
      *(_DWORD *)(a6 + 212) = v19;
      *(_DWORD *)(a6 + 204) = v20;
      *(_DWORD *)(a6 + 140) = VmbChannelSizeofPacket(*v11) + 64;
      goto LABEL_25;
    }
    v12 = 2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids, v17);
    }
  }
  else
  {
    v12 = 2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        13,
        &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids,
        (unsigned int)ChannelRequirements);
    }
    v11 = (__int64 *)(a1 + 24);
  }
  if ( *v11 != 0 )
  {
    StorChannelClose(*v11, v14, v15, v16);
    *v11 = 0;
  }
LABEL_25:
  *a7 = 0;
  return v12;
}


// ==================== 0x14000e340: VscFreeAdapterResources ====================
LONG_PTR __fastcall VscFreeAdapterResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LONG_PTR result; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  result = (LONG_PTR)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      result = WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_5d635caf7fe432f7fd67518743fe3165_Traceguids);
  }
  if ( *(_QWORD *)(a1 + 56) != 0 )
  {
    KeSetEvent((PRKEVENT)(a1 + 112), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(a1 + 56), Executive, 0, 0, nullptr);
    result = ObfDereferenceObject(*(PVOID *)(a1 + 56));
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 != 0 )
  {
    result = StorChannelClose(v6, a2, a3, a4);
    *(_QWORD *)(a1 + 24) = 0;
  }
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 != 0 )
  {
    result = StorPortExtendedFunction(1, a1, v7, a4);
    *(_QWORD *)(a1 + 48) = 0;
  }
  return result;
}


// ==================== 0x14000e410: VscGetCrashInterfaceWorker ====================
void __fastcall VscGetCrashInterfaceWorker(PDEVICE_OBJECT DeviceObject, __int64 *Context)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  IRP *v5; // rax
  NTSTATUS Status; // eax
  char v7; // al
  int v8; // ecx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  char v13; // cl
  char v14; // cl
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // cl
  __int64 v19; // r9
  struct _KEVENT Event; // [rsp+60h] [rbp+Fh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+27h] BYREF
  __int128 InputBuffer; // [rsp+88h] [rbp+37h] BYREF

  v2 = *Context;
  v3 = Context[1];
  memset(&Event, 0, sizeof(Event));
  InputBuffer = 0;
  IoStatusBlock = 0;
  if ( (unsigned int)StorPortExtendedFunction(0, v2, 48, 1399026518) == 0 )
  {
    LODWORD(InputBuffer) = 2;
    *(_QWORD *)((char *)&InputBuffer + 4) = 0x100000002LL;
    HIDWORD(InputBuffer) = (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() != 0
                         ? 256
                         : 8;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v5 = IoBuildDeviceIoControlRequest(
           0x3EC080u,
           *(PDEVICE_OBJECT *)(v2 + 8),
           &InputBuffer,
           0x10u,
           nullptr,
           0x30u,
           0,
           &Event,
           &IoStatusBlock);
    if ( v5 != nullptr )
    {
      Status = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 8), v5);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v7 = *(_BYTE *)(v3 + 2);
        if ( v7 == 40 )
          v8 = *(_DWORD *)(v3 + 20);
        else
          v8 = *(unsigned __int8 *)(v3 + 2);
        if ( v8 == 38 )
        {
          if ( v7 == 40 )
            v9 = *(_DWORD *)(v3 + 60);
          else
            v9 = *(_DWORD *)(v3 + 16);
          if ( v9 >= 0x70 )
          {
            if ( v7 == 40 )
              v10 = *(_QWORD *)(v3 + 64);
            else
              v10 = *(_QWORD *)(v3 + 24);
            *(_QWORD *)(v10 + 64) = 0;
LABEL_26:
            *(_QWORD *)(v2 + 48) = 0;
            v13 = *(_BYTE *)(v3 + 3);
            if ( *(_BYTE *)(v3 + 2) == 40 )
            {
              v14 = ((v13 >> 7) & 0x80) + 1;
            }
            else
            {
              v15 = 1;
              if ( v13 < 0 )
                v15 = -127;
              v14 = v15;
            }
            *(_BYTE *)(v3 + 3) = v14;
            goto LABEL_38;
          }
        }
        else
        {
          if ( v7 == 40 )
            v11 = *(_DWORD *)(v3 + 60);
          else
            v11 = *(_DWORD *)(v3 + 16);
          if ( v11 >= 0x18 )
          {
            if ( v7 == 40 )
              v12 = *(_QWORD *)(v3 + 64);
            else
              v12 = *(_QWORD *)(v3 + 24);
            *(_QWORD *)(v12 + 16) = 0;
            goto LABEL_26;
          }
        }
      }
    }
  }
  v16 = *(_BYTE *)(v3 + 3);
  if ( *(_BYTE *)(v3 + 2) == 40 )
  {
    v17 = ((v16 >> 7) & 0x80) + 4;
  }
  else
  {
    v18 = 4;
    if ( v16 < 0 )
      v18 = -124;
    v17 = v18;
  }
  *(_BYTE *)(v3 + 3) = v17;
LABEL_38:
  StorPortNotification(0, v2);
  IoFreeWorkItem((PIO_WORKITEM)Context[2]);
  StorPortExtendedFunction(1, v2, Context, v19);
}


// ==================== 0x14000e6a0: VscHwInitialize ====================
bool __fastcall VscHwInitialize(char *StartContext)
{
  struct _KEVENT *v1; // rbx
  __int64 i; // rsi
  NTSTATUS v4; // ebx
  bool result; // al
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  void *ThreadHandle; // [rsp+88h] [rbp+18h] BYREF

  v1 = (struct _KEVENT *)(StartContext + 64);
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  ThreadHandle = nullptr;
  for ( i = 3; i != 0; --i )
    KeInitializeEvent(v1++, SynchronizationEvent, 0);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = nullptr;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  result = PsCreateSystemThread(
             &ThreadHandle,
             0,
             &ObjectAttributes,
             nullptr,
             nullptr,
             (PKSTART_ROUTINE)VscPmEventDispatcher,
             StartContext) >= 0
        && (v4 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, nullptr, 0, (PVOID *)StartContext + 7, nullptr),
            ZwClose(ThreadHandle),
            v4 >= 0)
        && StorChannelEnableStorPortNumaMode((__int64)StartContext, *((_QWORD *)StartContext + 3));
  return result;
}


// ==================== 0x14000e7b0: VscInitializeTracing ====================
__int64 VscInitializeTracing()
{
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_StorvscTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  return McGenEventRegister_EtwRegister();
}


// ==================== 0x14000e810: WppInitKm ====================
void WppInitKm()
{
  struct _DEVICE_OBJECT *v0; // rbx
  void (__fastcall *v1)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  v0 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      do
      {
        v1 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v0->Vpb = nullptr;
        v1(v0->DriverObject, 0, WppClassicProviderCallback, v0, &v0->Vpb);
        v0 = v0->NextDevice;
      }
      while ( v0 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
  }
}


// ==================== 0x14000e8a0: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}


// ==================== 0x14000e9f0: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}


// ==================== 0x14000ec78: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}


// ==================== 0x14000ed44: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.SystemArgument1 != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.Dpc.SystemArgument1 = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 0;
  return result;
}


// ==================== 0x14000ed9c: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}


// ==================== 0x14000ee04: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  _QWORD *i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = &wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x14000eebc: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x14000eef4: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x14000f010: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = v3 + 7 )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}


// ==================== 0x14000f070: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14000f08c: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}


// ==================== 0x14000f140: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  _QWORD *i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = v4 + 7 )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x14000f1f4: StorChannelClose ====================
void __fastcall StorChannelClose(__int64 a1, __int64 a2)
{
  void *Pointer; // rax

  if ( a1 != 0 )
  {
    Pointer = (void *)VmbChannelGetPointer(a1, a2);
    StorChannelCloseInternal(Pointer);
  }
}


// ==================== 0x14000f220: StorChannelCloseInternal ====================
void __fastcall StorChannelCloseInternal(_QWORD *P)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  __int64 i; // rsi

  v2 = *P;
  if ( v2 != 0 )
  {
    VmbChannelDisable(v2);
    v3 = P + 18;
    for ( i = 63; i != 0; --i )
    {
      if ( *v3 != 0 )
        ((void (*)(void))VmbChannelCleanup)();
      v3 += 2;
    }
    VmbChannelCleanup(*P);
  }
  ExFreePoolWithTag(P, 0x63736D56u);
}


// ==================== 0x14000f2ac: StorChannelOpen ====================
__int64 __fastcall StorChannelOpen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        unsigned __int64 a8,
        ULONG_PTR *a9)
{
  __int16 v9; // r14
  ULONG MaximumProcessorCount; // eax
  __int64 v13; // rbx
  __int64 Pool2; // rax
  __int64 v15; // rdi
  int v16; // ebx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  ULONG_PTR v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD v23[6]; // [rsp+20h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+88h] [rbp+38h] BYREF

  v9 = a7;
  BugCheckParameter1 = 0;
  memset(v23, 0, sizeof(v23));
  if ( (unsigned __int16)(a7 - 1) > 0x3Fu )
    return (unsigned int)-1073741811;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v13 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(64, 14 * MaximumProcessorCount + 2320, 1668509014);
  v15 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)(Pool2 + 16) = 0;
    *(_DWORD *)(Pool2 + 24) = 0;
    *(_QWORD *)(Pool2 + 1152) = Pool2 + 2320;
    *(_DWORD *)(Pool2 + 8) = 1;
    *(_QWORD *)(Pool2 + 1160) = Pool2 + 2320 + 8 * v13;
    KeInitializeEvent((PRKEVENT)(Pool2 + 32), SynchronizationEvent, 0);
    v16 = VmbChannelAllocate(a1, 0, &BugCheckParameter1);
    if ( v16 >= 0 )
    {
      v16 = VmbChannelAllocateForStorage(BugCheckParameter1);
      if ( v16 >= 0 )
      {
        VmbChannelInitSetBounceBufferSizes(
          BugCheckParameter1,
          0,
          0x200000,
          0,
          v23[0],
          v23[1],
          v23[2],
          v23[3],
          v23[4],
          v23[5]);
        VmbChannelInitSetMaximumPacketSize(BugCheckParameter1, 64);
        VmbClientChannelInitSetRingBufferPageCount(BugCheckParameter1, 10, 10);
        VmbChannelInitSetProcessPacketCallbacks(BugCheckParameter1, StorChannelKmclEvtProcessPacket, 0);
        v23[0] = 0x3000000001LL;
        memset(&v23[1], 0, 40);
        VmbChannelInitSetStateChangeCallbacks(BugCheckParameter1, v23);
        VmbChannelInitSetFlags(BugCheckParameter1, 2);
        v17 = a8;
        if ( a8 != 0 )
        {
          _BitScanForward64(&v18, a8);
          VmbClientChannelInitSetTargetProcessorIndex(BugCheckParameter1, (unsigned int)v18);
          v17 &= ~(1LL << v18);
        }
        v19 = BugCheckParameter1;
        *(_QWORD *)(v15 + 120) = a1;
        *(_QWORD *)v15 = v19;
        *(_WORD *)(v15 + 128) = v9 - 1;
        *(_QWORD *)(v15 + 64) = a3;
        *(_QWORD *)(v15 + 104) = VscChannelEventNotification;
        *(_DWORD *)(v15 + 112) = 2359344;
        *(_BYTE *)(v15 + 116) = 18;
        *(_QWORD *)(v15 + 136) = v17;
        StorChannelReevaluateSubChannels(v15);
        VmbChannelSetPointer(BugCheckParameter1, v15);
        LOBYTE(v20) = 100;
        VmbChannelSetAllowableDpcCpuUsage(BugCheckParameter1, v20);
        *(_BYTE *)(v15 + 117) = 1;
        v16 = VmbChannelEnable(BugCheckParameter1);
        if ( v16 >= 0 )
        {
          v16 = StorChannelEstablishCommunications(BugCheckParameter1, v21);
          if ( v16 >= 0 )
          {
            v16 = 0;
            *a9 = BugCheckParameter1;
            return (unsigned int)v16;
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->AttachedDevice,
            10,
            &WPP_fae18269a3c73a60ae52ad52de4ed304_Traceguids,
            (unsigned int)v16);
        }
      }
    }
    StorChannelCloseInternal((_QWORD *)v15);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}


// ==================== 0x140011010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x140011078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  NTSTATUS v5; // eax
  NTSTATUS v6; // edi
  _QWORD v8[26]; // [rsp+20h] [rbp-E0h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+F0h] [rbp-10h] BYREF

  memset(v8, 0, sizeof(v8));
  LODWORD(v8[0]) = 208;
  if ( g_DumpPreInitializeInvoked == 0 )
  {
    wil_InitializeFeatureStaging(v4);
    if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() != 0 )
      InitializeMultiphaseResumeRegKey();
  }
  if ( DriverObject != nullptr )
  {
    memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
    VersionInformation.dwOSVersionInfoSize = 276;
    RtlGetVersion(&VersionInformation);
    LODWORD(v8[8]) = 152;
    v8[1] = VscHwInitialize;
    v8[2] = VscStartIO;
    v8[4] = VscFindAdapter;
    v8[5] = CrashVscHwInitialize;
    v8[15] = VscAdapterControl;
    v8[17] = VscFreeAdapterResources;
    v8[20] = VscInitializeTracing;
    v8[21] = VscCleanupTracing;
  }
  else
  {
    LODWORD(v8[8]) = 8024;
    v8[1] = CrashVscHwInitialize;
    v8[2] = CrashVscHwStartIO;
    v8[3] = CrashVscHwInterrupt;
    v8[4] = CrashVscHwFindAdapter;
    v8[5] = CrashVscHwInitialize;
  }
  LODWORD(v8[23]) = 1;
  if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledNoReportingNoInline() != 0
    && g_isMultiPhaseEnabledInStorVsc != 0 )
  {
    LODWORD(v8[23]) |= 0x20u;
  }
  HIDWORD(v8[0]) = 0;
  HIDWORD(v8[23]) = 2;
  LODWORD(v8[24]) = 1;
  v5 = ((__int64 (__fastcall *)(_DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD))StorPortInitialize)(
         DriverObject,
         RegistryPath,
         v8,
         0);
  v6 = v5;
  if ( g_DumpPreInitializeInvoked == 0 )
  {
    if ( v5 != 0 )
    {
      wil_UninitializeFeatureStaging();
    }
    else
    {
      *(_QWORD *)&WPP_MAIN_CB.DeviceType = DriverObject->DriverUnload;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceType != 0 )
        DriverObject->DriverUnload = (PDRIVER_UNLOAD)VscDriverUnload;
    }
  }
  return v6;
}


// ==================== 0x140011264: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( LODWORD(WPP_MAIN_CB.Dpc.DpcData) != 0 )
    return 0;
  LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = v2 + 56 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &WPP_MAIN_CB.Dpc.SystemArgument1) != 0 )
        WPP_MAIN_CB.Dpc.SystemArgument1 = nullptr;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x140011328: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = v4 + 7;
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

