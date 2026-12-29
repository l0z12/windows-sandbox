// Binary: vid.sys
// Group:  vid_clone_template.c
// Functions: 40

// ==================== 0x140008880: McTemplateK0px_EtwWriteTransfer ====================
__int64 McTemplateK0px_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, &ALLOCATE_PARTITION_NODE_PAGES_STOP, a3, 3, v4);
}

// ==================== 0x1400088f4: McTemplateK0xxxxquqpj_EtwWriteTransfer ====================
__int64 McTemplateK0xxxxquqpj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-99h] BYREF
  va_list v6; // [rsp+50h] [rbp-89h]
  __int64 v7; // [rsp+58h] [rbp-81h]
  va_list v8; // [rsp+60h] [rbp-79h]
  __int64 v9; // [rsp+68h] [rbp-71h]
  va_list v10; // [rsp+70h] [rbp-69h]
  __int64 v11; // [rsp+78h] [rbp-61h]
  va_list v12; // [rsp+80h] [rbp-59h]
  __int64 v13; // [rsp+88h] [rbp-51h]
  int *v14; // [rsp+90h] [rbp-49h]
  __int64 v15; // [rsp+98h] [rbp-41h]
  va_list v16; // [rsp+A0h] [rbp-39h]
  __int64 v17; // [rsp+A8h] [rbp-31h]
  va_list v18; // [rsp+B0h] [rbp-29h]
  __int64 v19; // [rsp+B8h] [rbp-21h]
  va_list v20; // [rsp+C0h] [rbp-19h]
  __int64 v21; // [rsp+C8h] [rbp-11h]
  __int64 v22; // [rsp+D0h] [rbp-9h]
  __int64 v23; // [rsp+D8h] [rbp-1h]
  __int64 v24; // [rsp+118h] [rbp+3Fh] BYREF
  va_list va; // [rsp+118h] [rbp+3Fh]
  __int64 v26; // [rsp+120h] [rbp+47h] BYREF
  va_list va1; // [rsp+120h] [rbp+47h]
  __int64 v28; // [rsp+128h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+128h] [rbp+4Fh]
  __int64 v30; // [rsp+130h] [rbp+57h] BYREF
  va_list va3; // [rsp+130h] [rbp+57h]
  __int64 v32; // [rsp+138h] [rbp+5Fh]
  __int64 v33; // [rsp+140h] [rbp+67h] BYREF
  va_list va4; // [rsp+140h] [rbp+67h]
  __int64 v35; // [rsp+148h] [rbp+6Fh] BYREF
  va_list va5; // [rsp+148h] [rbp+6Fh]
  __int64 v37; // [rsp+150h] [rbp+77h] BYREF
  va_list va6; // [rsp+150h] [rbp+77h]
  __int64 v39; // [rsp+158h] [rbp+7Fh]
  va_list va7; // [rsp+160h] [rbp+87h] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v28 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v30 = va_arg(va4, _QWORD);
  v32 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v33 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v35 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v37 = va_arg(va7, _QWORD);
  v39 = va_arg(va7, _QWORD);
  v7 = 8;
  v4 = 1;
  va_copy(v6, va);
  v9 = 8;
  va_copy(v8, va1);
  v11 = 8;
  va_copy(v10, va2);
  va_copy(v12, va3);
  v14 = &v4;
  va_copy(v16, va4);
  va_copy(v18, va5);
  va_copy(v20, va6);
  v22 = v39;
  v13 = 8;
  v15 = 4;
  v17 = 1;
  v19 = 4;
  v21 = 8;
  v23 = 16;
  return McGenEventWrite_EtwWriteTransfer(a1, &ALLOCATE_PARTITION_NODE_PAGES_START, 1, 10, v5);
}

// ==================== 0x1400089e4: McTemplateK0xxj_EtwWriteTransfer ====================
__int64 McTemplateK0xxj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  __int64 v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v15; // [rsp+B8h] [rbp+38h]
  va_list va2; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v15 = va_arg(va2, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 8;
  va_copy(v7, va1);
  v9 = v15;
  v10 = 16;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, &VID_GPA_UNMAP_START, a3, 4, v4);
}

// ==================== 0x140008a70: McTemplateK0j_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0j_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  v8 = 0;
  v6 = a4;
  v7 = 16;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, a2, a3, 2, v5);
}

// ==================== 0x140008acc: McTemplateK0_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, a2, a3, 1, v4);
}

// ==================== 0x140008b14: McTemplateK0x_EtwWriteTransfer ====================
__int64 McTemplateK0x_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, a2, a3, 2, v4);
}

// ==================== 0x140008b78: McTemplateK0xxxqj_EtwWriteTransfer ====================
__int64 McTemplateK0xxxqj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v5; // [rsp+40h] [rbp-29h]
  __int64 v6; // [rsp+48h] [rbp-21h]
  va_list v7; // [rsp+50h] [rbp-19h]
  __int64 v8; // [rsp+58h] [rbp-11h]
  va_list v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  va_list v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  __int64 v15; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v17; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  __int64 v23; // [rsp+E8h] [rbp+7Fh]
  va_list va4; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v23 = va_arg(va4, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 8;
  va_copy(v7, va1);
  v10 = 8;
  va_copy(v9, va2);
  v12 = 4;
  va_copy(v11, va3);
  v13 = v23;
  v14 = 16;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, &VID_GPA_MAP_START, a3, 6, v4);
}

// ==================== 0x140010188: McTemplateK0cj_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0cj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  char v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v6[2] = &v12;
  v8 = 0;
  v7 = 1;
  v9 = a5;
  v11 = 0;
  v10 = 16;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, a2, a3, 3, v6);
}

// ==================== 0x1400134c8: McTemplateK0xj_EtwWriteTransfer ====================
__int64 McTemplateK0xj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v12; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  v7 = v12;
  v9 = 0;
  v8 = 16;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, a2, a3, 3, v4);
}

// ==================== 0x140013680: McTemplateK0ixj_EtwWriteTransfer ====================
__int64 McTemplateK0ixj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  __int64 v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v15; // [rsp+B8h] [rbp+38h]
  va_list va2; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v15 = va_arg(va2, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 8;
  va_copy(v7, va1);
  v9 = v15;
  v10 = 16;
  return McGenEventWrite_EtwWriteTransfer(a1, &VID_MEMORY_BLOCK_RESTORE_START, a3, 4, v4);
}

// ==================== 0x140013708: McTemplateK0xx_EtwWriteTransfer ====================
__int64 McTemplateK0xx_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, &VID_MEMORY_BLOCK_RESTORE_STOP, a3, 3, v4);
}

// ==================== 0x1400139cc: McTemplateK0qj_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0qj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v6[2] = &v12;
  v8 = 0;
  v7 = 4;
  v9 = a5;
  v11 = 0;
  v10 = 16;
  return McGenEventWrite_EtwWriteTransfer(&VID_TRACE_ETW_GUID_Context, &KSR_MEMORY_BLOCK_PERSIST_START, a3, 3, v6);
}

// ==================== 0x140013d8c: McTemplateK0xuqpj_EtwWriteTransfer ====================
__int64 McTemplateK0xuqpj_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v5; // [rsp+40h] [rbp-29h]
  __int64 v6; // [rsp+48h] [rbp-21h]
  va_list v7; // [rsp+50h] [rbp-19h]
  __int64 v8; // [rsp+58h] [rbp-11h]
  va_list v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  va_list v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  __int64 v15; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v17; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  __int64 v23; // [rsp+E8h] [rbp+7Fh]
  va_list va4; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v23 = va_arg(va4, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 1;
  va_copy(v7, va1);
  v10 = 4;
  va_copy(v9, va2);
  v12 = 8;
  va_copy(v11, va3);
  v13 = v23;
  v14 = 16;
  return McGenEventWrite_EtwWriteTransfer(
           &VID_TRACE_ETW_GUID_Context,
           &ALLOCATE_PARTITION_NODE_IOSPACE_PAGES_START,
           a3,
           6,
           v4);
}

// ==================== 0x140013e3c: McTemplateK0xxxpx_EtwWriteTransfer ====================
__int64 McTemplateK0xxxpx_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-39h] BYREF
  va_list v5; // [rsp+40h] [rbp-29h]
  __int64 v6; // [rsp+48h] [rbp-21h]
  va_list v7; // [rsp+50h] [rbp-19h]
  __int64 v8; // [rsp+58h] [rbp-11h]
  va_list v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  va_list v11; // [rsp+70h] [rbp+7h]
  __int64 v12; // [rsp+78h] [rbp+Fh]
  va_list v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]
  __int64 v15; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v17; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  va_list va4; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v6 = 8;
  va_copy(v5, va);
  v8 = 8;
  va_copy(v7, va1);
  v10 = 8;
  va_copy(v9, va2);
  v12 = 8;
  va_copy(v11, va3);
  va_copy(v13, va4);
  v14 = 8;
  return McGenEventWrite_EtwWriteTransfer(
           &VID_TRACE_ETW_GUID_Context,
           &ALLOCATE_PARTITION_NODE_IOSPACE_PAGES_STOP,
           a3,
           6,
           v4);
}

// ==================== 0x14005e330: VsmmClonepTemplateFree ====================
void __fastcall VsmmClonepTemplateFree(char *P)
{
  unsigned __int64 v1; // rbx
  bool v3; // zf
  unsigned __int64 v4; // rcx
  int v5; // ebp
  unsigned __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rdi
  char v9; // al
  __int64 v10; // rcx
  void *v11; // rcx

  v1 = (unsigned __int64)(P + 104);
  v3 = (P[112] & 1) == 0;
  v4 = *((_QWORD *)P + 13);
  if ( !v3 && v4 != 0 )
    v4 ^= v1;
  v5 = *(_BYTE *)(v1 + 8) & 1;
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 != 0 )
        break;
      v7 = (_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v4 + 8);
      if ( v6 != 0 )
      {
LABEL_8:
        if ( v5 != 0 )
          v4 ^= v6;
        else
          v4 = v6;
        *v7 = 0;
      }
      else
      {
        v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 != 0 && v8 != 0 )
          v8 ^= v4;
        VsmmClonepTemplateDeleteMemoryBlockEntry(v4, 0);
        if ( v8 == 0 )
          goto LABEL_17;
        v4 = v8;
      }
    }
    v7 = (_QWORD *)v4;
    goto LABEL_8;
  }
LABEL_17:
  v9 = *(_BYTE *)(v1 + 8);
  *(_QWORD *)v1 = 0;
  *(_QWORD *)(v1 + 8) = 0;
  if ( (v9 & 1) != 0 )
    *(_BYTE *)(v1 + 8) = 1;
  v10 = *((_QWORD *)P + 12);
  if ( v10 != 0 )
  {
    VsmmNtSlatMemoryProcessTerminate(v10, *((_QWORD *)P + 11));
    ZwClose(*((HANDLE *)P + 12));
    *((_QWORD *)P + 12) = 0;
  }
  v11 = *((void **)P + 11);
  if ( v11 != nullptr )
  {
    ObfDereferenceObject(v11);
    *((_QWORD *)P + 11) = 0;
  }
  ExFreePoolWithTag(P, 0x6D4D6456u);
}

// ==================== 0x14005f7d8: VsmmClonepTemplateAlloc ====================
__int64 __fastcall VsmmClonepTemplateAlloc(int a1, char **a2)
{
  __int64 Pool2; // rax
  char *v5; // rbx
  unsigned int v6; // edi

  Pool2 = ExAllocatePool2(256, 120, 1833788502);
  v5 = (char *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)(Pool2 + 104) = 0;
    *(_QWORD *)(Pool2 + 112) = 0;
    *(_DWORD *)Pool2 = a1;
    if ( a1 == 1 && ((v6 = ExUuidCreate((UUID *)(Pool2 + 4))) & 0x80000000) != 0 )
    {
      VsmmClonepTemplateFree(v5);
    }
    else
    {
      *a2 = v5;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}

// ==================== 0x14005ffb0: VsmmBitmapClone ====================
__int64 __fastcall VsmmBitmapClone(_OWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  __int64 Pool2; // rax
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  char v10[32]; // [rsp+40h] [rbp-29h] BYREF
  char v11[16]; // [rsp+60h] [rbp-9h] BYREF
  char v12[16]; // [rsp+70h] [rbp+7h] BYREF
  int *v13; // [rsp+80h] [rbp+17h]
  int v14; // [rsp+88h] [rbp+1Fh]
  int v15; // [rsp+8Ch] [rbp+23h]
  unsigned __int64 *v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]
  int v18; // [rsp+9Ch] [rbp+33h]

  *a1 = 0;
  v4 = 8 * ((unsigned __int64)(*a2 + 63LL) >> 6);
  Pool2 = ExAllocatePool2(66, v4, 1833788502);
  if ( Pool2 != 0 )
  {
    RtlInitializeBitMapEx(a1, Pool2, *a2);
    RtlCopyBitMapEx(a2, a1, 0);
    return 0;
  }
  else
  {
    v6 = 0xC000009A;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v11, "VsmmBitmapClone");
      tlgCreate1Sz_char(v12, "onecore\\vm\\vid\\sys\\vsmm\\vsmmutilities.c");
      v15 = 0;
      v18 = 0;
      v13 = &v8;
      v8 = 7273;
      v16 = &v9;
      v14 = 4;
      v9 = v4;
      v17 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140046D14, 0, 0, 6, v10);
    }
    VsmmBitmapTeardown(a1);
  }
  return v6;
}

// ==================== 0x1400609d0: VsmmClonePartitionTeardown ====================
void __fastcall VsmmClonePartitionTeardown(__int64 a1)
{
  _DWORD *v2; // rax
  char *v3; // rdi
  char *v4; // rcx

  v2 = *(_DWORD **)(a1 + 14344);
  v3 = (char *)VidDeviceExtension + 680;
  if ( v2 != nullptr )
  {
    if ( *v2 == 1 )
    {
      VidObjectLockAcquireExclusive((__int64)VidDeviceExtension + 680);
      VsmmClonepTableRemoveById(v3, *(_QWORD *)(a1 + 14344));
      VidObjectLockRelease((__int64)v3);
    }
    VsmmClonepTemplateFree(*(char **)(a1 + 14344));
    *(_QWORD *)(a1 + 14344) = 0;
  }
  VidLockAcquireExclusive(a1 + 14352);
  v4 = *(char **)(a1 + 14360);
  if ( v4 != nullptr )
  {
    VsmmClonepTemplateFree(v4);
    *(_QWORD *)(a1 + 14360) = 0;
  }
  VidLockRelease(a1 + 14352);
}

// ==================== 0x140060b5c: VsmmClonepTableRemoveById ====================
__int64 __fastcall VsmmClonepTableRemoveById(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  RtlRbRemoveNode(a1 + 16, a2 + 32);
  *(_DWORD *)(a2 + 80) &= ~1u;
  result = *(_QWORD *)(a1 + 32) - 1LL;
  *(_QWORD *)(a1 + 32) = result;
  return result;
}

// ==================== 0x140060be8: VsmmClonepTableRemoveByOwningProcessId ====================
__int64 __fastcall VsmmClonepTableRemoveByOwningProcessId(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  RtlRbRemoveNode(a1 + 40, a2 + 56);
  *(_DWORD *)(a2 + 80) &= ~2u;
  result = *(_QWORD *)(a1 + 56) - 1LL;
  *(_QWORD *)(a1 + 56) = result;
  return result;
}

// ==================== 0x140060e60: VsmmClonePartitionInitialize ====================
void __fastcall VsmmClonePartitionInitialize(__int64 a1)
{
  *(_QWORD *)(a1 + 14352) = 0;
}

// ==================== 0x14007cb2c: VsmmCloneIoctlTemplateCreate ====================
__int64 __fastcall VsmmCloneIoctlTemplateCreate(__int64 a1, unsigned int a2, __m128i *a3)
{
  __int64 v3; // r12
  char v7; // r15
  int v8; // ebx
  unsigned int v9; // ebp

  v3 = a1 + 3272;
  v7 = 0;
  VidObjectLockAcquireExclusive(a1 + 3272);
  if ( PsGetCurrentProcess() == *(_QWORD *)(a1 + 14208) && *(_QWORD *)(a1 + 14288) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 4) != 0 )
    {
      v8 = -1073741790;
      goto LABEL_15;
    }
    if ( a2 < 2 )
    {
      v9 = a2 & 1;
      if ( (a2 & 1) != 0 )
      {
        VidLockAcquireExclusive(a1 + 14352);
        v7 = 1;
      }
      if ( *(_QWORD *)(a1 + 16LL * (a2 & 1) + 14344) != 0 )
      {
        v8 = -1073741811;
      }
      else
      {
        v8 = VsmmClonepTemplateCreate(a1, a2, a1 + 14344 + 16LL * (a2 & 1));
        if ( v8 >= 0 )
        {
          v8 = 0;
          *a3 = *(__m128i *)(*(_QWORD *)(a1 + 16LL * v9 + 14344) + 4LL);
        }
      }
      if ( v7 != 0 )
        VidLockRelease(a1 + 14352);
LABEL_15:
      VidObjectLockRelease(v3);
      if ( v8 < 0 )
        VidTraceErrorStatusPartitionInternal0(
          (__int64)"VsmmCloneIoctlTemplateCreate",
          (__int64)"onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c",
          357,
          (unsigned int)v8,
          a1 + 656);
      return (unsigned int)v8;
    }
  }
  v8 = -1073741811;
  goto LABEL_15;
}

// ==================== 0x14007cc64: VsmmCloneIoctlTemplateDestroy ====================
__int64 __fastcall VsmmCloneIoctlTemplateDestroy(__int64 a1)
{
  __int64 v1; // rsi
  char *v3; // rcx
  int v4; // ebx

  v1 = a1 + 3272;
  VidObjectLockAcquireExclusive(a1 + 3272);
  VidLockAcquireExclusive(a1 + 14352);
  v3 = *(char **)(a1 + 14360);
  if ( v3 != nullptr )
  {
    VsmmClonepTemplateFree(v3);
    *(_QWORD *)(a1 + 14360) = 0;
    v4 = 0;
  }
  else
  {
    v4 = -1073741811;
  }
  VidLockRelease(a1 + 14352);
  VidObjectLockRelease(v1);
  if ( v4 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VsmmCloneIoctlTemplateDestroy",
      (__int64)"onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c",
      405,
      (unsigned int)v4,
      a1 + 656);
  return (unsigned int)v4;
}

// ==================== 0x14007cd18: VsmmCloneIoctlTemplateDestroyDetached ====================
__int64 __fastcall VsmmCloneIoctlTemplateDestroyDetached(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int v6; // edi
  int v7; // eax
  unsigned __int64 v8; // rax
  char *v9; // rbx
  int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  char v13[32]; // [rsp+40h] [rbp-39h] BYREF
  char v14[16]; // [rsp+60h] [rbp-19h] BYREF
  char v15[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v16; // [rsp+80h] [rbp+7h]
  int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+8Ch] [rbp+13h]
  int *v19; // [rsp+90h] [rbp+17h]
  int v20; // [rsp+98h] [rbp+1Fh]
  int v21; // [rsp+9Ch] [rbp+23h]
  __int64 v22; // [rsp+A0h] [rbp+27h]
  int v23; // [rsp+A8h] [rbp+2Fh]
  int v24; // [rsp+ACh] [rbp+33h]

  v3 = a1 + 680;
  if ( (int)VidSidServiceCheck() < 0 )
  {
    v4 = -1073741727;
LABEL_22:
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v14, "VsmmCloneIoctlTemplateDestroyDetached");
      tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v16 = &v12;
      v17 = 4;
      v19 = &v11;
      v20 = 4;
      v12 = 611;
      v11 = v4;
      v22 = a2;
      v23 = 16;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140041EA3, 0, 0, 7, v13);
    }
    return (unsigned int)v4;
  }
  VidObjectLockAcquireExclusive(v3);
  v5 = *(_QWORD *)(v3 + 16);
  if ( (*(_BYTE *)(v3 + 24) & 1) != 0 && v5 != 0 )
    v5 ^= v3 + 16;
  v6 = *(_BYTE *)(v3 + 24) & 1;
  while ( v5 != 0 )
  {
    v7 = VsmmClonepTableNodeCompareById(a2, v5);
    if ( v7 >= 0 )
    {
      if ( v7 <= 0 )
        break;
      v8 = *(_QWORD *)(v5 + 8);
    }
    else
    {
      v8 = *(_QWORD *)v5;
    }
    if ( v6 != 0 && v8 != 0 )
      v5 ^= v8;
    else
      v5 = v8;
  }
  if ( v5 != 0 )
  {
    v9 = (char *)(v5 - 32);
    if ( *(_DWORD *)v9 == 2 )
    {
      VsmmClonepTableRemoveById(v3, (__int64)v9);
      VsmmClonepTableRemoveByOwningProcessId(v3, (__int64)v9);
      VsmmClonepTemplateFree(v9);
      v4 = 0;
    }
    else
    {
      v4 = -1073741811;
    }
  }
  else
  {
    v4 = -1073741275;
  }
  VidObjectLockRelease(v3);
  if ( v4 < 0 )
    goto LABEL_22;
  return (unsigned int)v4;
}

// ==================== 0x14007ced8: VsmmCloneIoctlTemplateDetach ====================
__int64 __fastcall VsmmCloneIoctlTemplateDetach(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v4; // rsi
  NTSTATUS ProcessNotifyRoutine; // ebx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r14
  _DWORD *v11; // rax
  NTSTATUS v13; // [rsp+30h] [rbp-69h] BYREF
  int v14; // [rsp+34h] [rbp-65h] BYREF
  char v15[32]; // [rsp+40h] [rbp-59h] BYREF
  char v16[16]; // [rsp+60h] [rbp-39h] BYREF
  char v17[16]; // [rsp+70h] [rbp-29h] BYREF
  int *v18; // [rsp+80h] [rbp-19h]
  int v19; // [rsp+88h] [rbp-11h]
  int v20; // [rsp+8Ch] [rbp-Dh]
  NTSTATUS *v21; // [rsp+90h] [rbp-9h]
  int v22; // [rsp+98h] [rbp-1h]
  int v23; // [rsp+9Ch] [rbp+3h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+ACh] [rbp+13h]

  v4 = a1 + 680;
  if ( (int)VidSidServiceCheck() >= 0 )
  {
    v8 = VidPartitionTableLookupAndReference(a1, a2, 0);
    v9 = v8;
    if ( v8 == 0 )
    {
      ProcessNotifyRoutine = -1070137335;
      goto LABEL_15;
    }
    v10 = v8 + 3272;
    VidObjectLockAcquireExclusive(v8 + 3272);
    v11 = *(_DWORD **)(v9 + 14344);
    if ( v11 == nullptr || *v11 != 1 )
    {
      ProcessNotifyRoutine = -1073741811;
      VidTraceErrorInternal0("VsmmCloneIoctlTemplateDetach", "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c", 471);
LABEL_14:
      VidObjectLockRelease(v10);
      VidDereferencePartition((char *)v9);
      if ( ProcessNotifyRoutine >= 0 )
        return (unsigned int)ProcessNotifyRoutine;
      goto LABEL_15;
    }
    VidObjectLockAcquireExclusive(v4);
    if ( *(_BYTE *)(v4 + 64) == 0 )
    {
      ProcessNotifyRoutine = PsSetCreateProcessNotifyRoutine(VsmmClonepTableProcessNotifyRoutine, 0);
      if ( ProcessNotifyRoutine < 0 )
      {
        VidTraceErrorInternal0("VsmmCloneIoctlTemplateDetach", "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c", 485);
LABEL_12:
        VidObjectLockRelease(v4);
        goto LABEL_14;
      }
      *(_BYTE *)(v4 + 64) = 1;
    }
    *a3 = *(__m128i *)(*(_QWORD *)(v9 + 14344) + 4LL);
    **(_DWORD **)(v9 + 14344) = 2;
    *(_QWORD *)(*(_QWORD *)(v9 + 14344) + 24LL) = PsGetCurrentProcessId();
    VsmmClonepTableInsertByOwningProcessId(v4, *(_QWORD *)(v9 + 14344));
    *(_QWORD *)(v9 + 14344) = 0;
    ProcessNotifyRoutine = 0;
    goto LABEL_12;
  }
  ProcessNotifyRoutine = -1073741727;
LABEL_15:
  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v16, "VsmmCloneIoctlTemplateDetach");
    tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v18 = &v14;
    v19 = 4;
    v21 = &v13;
    v22 = 4;
    v14 = 528;
    v13 = ProcessNotifyRoutine;
    v24 = a2;
    v25 = 16;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140041EF3, 0, 0, 7, v15);
  }
  return (unsigned int)ProcessNotifyRoutine;
}

// ==================== 0x14007d114: VsmmCloneTableTeardown ====================
void __fastcall VsmmCloneTableTeardown(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  char *v4; // rbx

  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    PsSetCreateProcessNotifyRoutine(VsmmClonepTableProcessNotifyRoutine, 1u);
    *(_BYTE *)(a1 + 64) = 0;
  }
  VidObjectLockAcquireExclusive(a1);
  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( (v2 & 1) != 0 )
    {
      if ( v2 == 1 )
        break;
      v3 = v2 ^ ((a1 + 16) | 1);
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 24);
    }
    if ( v3 == 0 )
      break;
    v4 = (char *)(v3 - 32);
    VsmmClonepTableRemoveById(a1, (__int64)v4);
    VsmmClonepTableRemoveByOwningProcessId(a1, (__int64)v4);
    VsmmClonepTemplateFree(v4);
  }
  VidObjectLockRelease(a1);
}

// ==================== 0x14007d1b4: VsmmCloneTemplateApply ====================
__int64 __fastcall VsmmCloneTemplateApply(__m128i *a1, _QWORD *a2)
{
  char *v2; // r15
  char *v3; // rbx
  void *v4; // r13
  void *v5; // r12
  int v7; // edi
  char **v8; // rax
  int v9; // r8d
  void *v10; // rdx
  __int64 v11; // r9
  int v12; // r8d
  int v13; // r8d
  unsigned __int64 v14; // rcx
  bool v15; // zf
  unsigned __int64 v16; // rbx
  int v17; // edi
  int v18; // eax
  unsigned __int64 v19; // rax
  char v20; // bl
  _QWORD *v22; // r13
  struct _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v24; // rax
  __int64 v25; // rcx
  int v26; // r12d
  int v27; // edx
  int v28; // ebx
  __int64 v29; // rax
  int ProcessJob; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  void *v34; // rdx
  _QWORD *v35; // [rsp+50h] [rbp-81h] BYREF
  char *v36; // [rsp+58h] [rbp-79h] BYREF
  __int64 v37; // [rsp+60h] [rbp-71h] BYREF
  __int64 v38; // [rsp+68h] [rbp-69h] BYREF
  char *v39; // [rsp+70h] [rbp-61h] BYREF
  PACCESS_TOKEN PrimaryToken; // [rsp+78h] [rbp-59h]
  __int64 v41; // [rsp+80h] [rbp-51h]
  _BYTE v42[32]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v43[16]; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v44[16]; // [rsp+B8h] [rbp-19h] BYREF
  char **v45; // [rsp+C8h] [rbp-9h]
  __int64 v46; // [rsp+D0h] [rbp-1h]
  char **v47; // [rsp+D8h] [rbp+7h]
  __int64 v48; // [rsp+E0h] [rbp+Fh]
  __m128i *v49; // [rsp+E8h] [rbp+17h]
  __int64 v50; // [rsp+F0h] [rbp+1Fh]

  v2 = nullptr;
  PrimaryToken = nullptr;
  v3 = (char *)VidDeviceExtension + 680;
  v4 = nullptr;
  v41 = (__int64)VidDeviceExtension + 680;
  v5 = nullptr;
  v35 = a2;
  v36 = nullptr;
  v39 = nullptr;
  v37 = 0;
  v38 = 0;
  if ( PsGetCurrentProcess() != a1[888].m128i_i64[0] )
  {
    v7 = -1073741811;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
      tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
      LODWORD(v36) = 763;
      v45 = &v36;
      v8 = (char **)&v35;
      LODWORD(v35) = v9;
      v10 = &unk_140041E54;
LABEL_5:
      v11 = 0;
      v50 = 16;
      v48 = 4;
      v46 = 4;
LABEL_6:
      v47 = v8;
      v49 = a1 + 41;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v10, 0, v11, 7, v42);
      return (unsigned int)v7;
    }
    return (unsigned int)v7;
  }
  if ( (a1[2].m128i_i8[8] & 4) == 0 )
  {
    if ( a1[893].m128i_i64[0] != 0 )
    {
      v7 = -1073741811;
      if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
        tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
        LODWORD(v35) = 784;
        v45 = (char **)&v35;
        v10 = &unk_140041D18;
        v8 = &v36;
        v46 = 4;
        LODWORD(v36) = v12;
        v48 = 4;
        v50 = 16;
        goto LABEL_6;
      }
      return (unsigned int)v7;
    }
    if ( a1[896].m128i_i64[1] != 0 )
    {
      v7 = -1073741811;
      if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
        tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
        LODWORD(v35) = 794;
        v45 = (char **)&v35;
        v10 = &unk_140041E05;
        v8 = &v36;
        v46 = 4;
        LODWORD(v36) = v13;
        v48 = 4;
        v50 = 16;
        goto LABEL_6;
      }
      return (unsigned int)v7;
    }
    VidObjectLockAcquireShared((__int64)v3);
    v14 = (unsigned __int64)(v3 + 16);
    v15 = (v3[24] & 1) == 0;
    v16 = *((_QWORD *)v3 + 2);
    if ( !v15 && v16 != 0 )
      v16 ^= v14;
    v17 = *(_BYTE *)(v14 + 8) & 1;
    if ( v16 != 0 )
    {
      do
      {
        v18 = VsmmClonepTableNodeCompareById(v35, v16);
        if ( v18 >= 0 )
        {
          if ( v18 <= 0 )
            break;
          v19 = *(_QWORD *)(v16 + 8);
        }
        else
        {
          v19 = *(_QWORD *)v16;
        }
        if ( v17 != 0 && v19 != 0 )
          v16 ^= v19;
        else
          v16 = v19;
      }
      while ( v16 != 0 );
      v2 = v36;
      if ( v16 != 0 )
      {
        v22 = (_QWORD *)(v16 - 32);
        v35 = (_QWORD *)(v16 - 32);
        CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess();
        v24 = PsReferencePrimaryToken(CurrentProcess);
        v25 = a1[1].m128i_i32[0] & 0x4000;
        v26 = (int)v24;
        v27 = ((unsigned __int32)a1[1].m128i_i32[2] >> 4) & 4;
        PrimaryToken = v24;
        v28 = v27 | 8;
        if ( v25 == 0 )
          v28 = v27;
        v29 = PsGetCurrentProcess();
        ProcessJob = PsGetProcessJob(v29);
        v31 = VsmmNtSlatMemoryProcessCreate(
                v22[11],
                v26,
                ProcessJob,
                v28 | 1u,
                &a1[893].m128i_u64[1],
                (__int64)&v37,
                (__int64)&v38);
        v20 = 0;
        v7 = v31;
        if ( v31 < 0 )
        {
          if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
          {
            tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
            tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
            LODWORD(v35) = 844;
            v45 = (char **)&v35;
            v46 = 4;
            v47 = &v36;
            LODWORD(v36) = v7;
            v49 = a1 + 41;
            v48 = 4;
            v50 = 16;
            tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140041C7A, 0, 0, 7, v42);
          }
          v4 = (void *)v37;
          v5 = (void *)v38;
          goto LABEL_37;
        }
        v4 = (void *)v37;
        v5 = (void *)v38;
        v7 = VsmmProcessMemoryHostingSetupViaProcessPointer(a1, v32, v38, (struct _KPROCESS *)v37);
        if ( v7 >= 0 )
        {
          v4 = nullptr;
          v5 = nullptr;
          v20 = 1;
          v7 = VsmmClonepTemplateAlloc(3, &v39);
          if ( v7 < 0 )
          {
            if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
            {
              tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
              tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
              LODWORD(v35) = 881;
              v45 = (char **)&v35;
              v46 = 4;
              v47 = &v36;
              LODWORD(v36) = v7;
              v49 = a1 + 41;
              v48 = 4;
              v50 = 16;
              tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140041CC9, 0, 0, 7, v42);
            }
            v2 = v39;
            goto LABEL_37;
          }
          v2 = v39;
          v7 = VsmmClonepTemplateDuplicateMemoryBlockTree(v35, v39 + 104);
          if ( v7 >= 0 )
          {
            a1[896].m128i_i64[1] = (__int64)v2;
            v7 = 0;
            v2 = nullptr;
            goto LABEL_37;
          }
          if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
            goto LABEL_37;
          tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
          tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
          LODWORD(v35) = 895;
          v34 = &unk_140041BDC;
        }
        else
        {
          if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
            goto LABEL_37;
          tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
          tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
          LODWORD(v35) = 859;
          v33 = 0;
          v34 = &unk_140041C2B;
        }
        v50 = 16;
        v45 = (char **)&v35;
        v48 = 4;
        v47 = &v36;
        v49 = a1 + 41;
        LODWORD(v36) = v7;
        v46 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v34, v33, 0, 7, v42);
LABEL_37:
        VidObjectLockRelease(v41);
        if ( v2 != nullptr )
          VsmmClonepTemplateFree(v2);
        if ( v4 != nullptr )
          ObfDereferenceObject(v4);
        if ( v5 != nullptr )
          ZwClose(v5);
        if ( v7 < 0 && v20 != 0 )
        {
          VidObjectLockAcquireExclusive((__int64)a1[889].m128i_i64);
          VsmmProcesspMemoryHostingTeardown((__int64)a1);
          VidObjectLockRelease((__int64)a1[889].m128i_i64);
        }
        if ( PrimaryToken != nullptr )
          PsDereferencePrimaryToken(PrimaryToken);
        return (unsigned int)v7;
      }
    }
    v7 = -1073741275;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
      tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
      v45 = (char **)&v35;
      LODWORD(v35) = 809;
      v47 = &v36;
      v46 = 4;
      v49 = a1 + 41;
      LODWORD(v36) = -1073741275;
      v48 = 4;
      v50 = 16;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140041DB6, 0, 0, 7, v42);
    }
    v20 = 0;
    goto LABEL_37;
  }
  v7 = -1073741790;
  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v43, "VsmmCloneTemplateApply");
    tlgCreate1Sz_char(v44, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
    LODWORD(v35) = 773;
    v45 = (char **)&v35;
    v10 = &unk_140041D67;
    v8 = &v36;
    LODWORD(v36) = -1073741790;
    goto LABEL_5;
  }
  return (unsigned int)v7;
}

// ==================== 0x14007d9f0: VsmmClonepTableInsertById ====================
__int64 __fastcall VsmmClonepTableInsertById(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // rsi
  unsigned int v4; // ebx
  unsigned __int64 v6; // rdi
  __int64 v8; // r14
  int v9; // ebp
  int v10; // eax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax

  v3 = a1 + 2;
  v4 = 0;
  v6 = a1[2];
  v8 = a1[3] & 1LL;
  if ( (a1[3] & 1) != 0 && v6 != 0 )
    v6 ^= (unsigned __int64)v3;
  v9 = a1[3] & 1;
  if ( v6 != 0 )
  {
    do
    {
      v10 = VsmmClonepTableNodeCompareById(a2 + 4, v6);
      if ( v10 >= 0 )
      {
        if ( v10 <= 0 )
          break;
        v11 = *(_QWORD *)(v6 + 8);
      }
      else
      {
        v11 = *(_QWORD *)v6;
      }
      if ( v9 != 0 && v11 != 0 )
        v6 ^= v11;
      else
        v6 = v11;
    }
    while ( v6 != 0 );
    if ( v6 != 0 )
      return (unsigned int)-1073741771;
  }
  v12 = *v3;
  if ( v8 == 0 )
  {
LABEL_19:
    LOBYTE(a3) = 0;
    if ( v12 == 0 )
      goto LABEL_32;
    while ( 1 )
    {
      if ( (int)VsmmClonepTableNodeCompareById(a2 + 4, v12) < 0 )
      {
        v13 = *(_QWORD *)v12;
        if ( v9 != 0 )
        {
          if ( v13 == 0 )
            goto LABEL_31;
          v13 ^= v12;
        }
        if ( v13 == 0 )
          goto LABEL_31;
      }
      else
      {
        v13 = *(_QWORD *)(v12 + 8);
        if ( v9 != 0 )
        {
          if ( v13 == 0 )
            goto LABEL_25;
          v13 ^= v12;
        }
        if ( v13 == 0 )
        {
LABEL_25:
          LOBYTE(a3) = 1;
          goto LABEL_32;
        }
      }
      v12 = v13;
    }
  }
  if ( v12 != 0 )
  {
    v12 ^= (unsigned __int64)v3;
    goto LABEL_19;
  }
LABEL_31:
  LOBYTE(a3) = 0;
LABEL_32:
  RtlRbInsertNodeEx(v3, v12, a3, a2 + 32);
  *(_DWORD *)(a2 + 80) |= 1u;
  ++a1[4];
  return v4;
}

// ==================== 0x14007db28: VsmmClonepTableInsertByOwningProcessId ====================
__int64 __fastcall VsmmClonepTableInsertByOwningProcessId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // di
  unsigned __int64 v6; // rbx
  int v8; // ebp
  unsigned __int64 v9; // rax
  __int64 result; // rax

  v3 = a1 + 40;
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(a1 + 48) & 1) != 0 && v6 != 0 )
    v6 ^= v3;
  v8 = *(_BYTE *)(a1 + 48) & 1;
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      if ( (int)VsmmClonepTableNodeCompareByOwningProcessId(a2 + 24, v6) < 0 )
      {
        v9 = *(_QWORD *)v6;
        if ( v8 != 0 )
        {
          if ( v9 == 0 )
            break;
          v9 ^= v6;
        }
        if ( v9 == 0 )
          break;
      }
      else
      {
        v9 = *(_QWORD *)(v6 + 8);
        if ( v8 != 0 )
        {
          if ( v9 == 0 )
            goto LABEL_10;
          v9 ^= v6;
        }
        if ( v9 == 0 )
        {
LABEL_10:
          v4 = 1;
          break;
        }
      }
      v6 = v9;
    }
  }
  LOBYTE(a3) = v4;
  RtlRbInsertNodeEx(v3, v6, a3, a2 + 56);
  *(_DWORD *)(a2 + 80) |= 2u;
  result = *(_QWORD *)(a1 + 56) + 1LL;
  *(_QWORD *)(a1 + 56) = result;
  return result;
}

// ==================== 0x14007dc04: VsmmClonepTableNodeCompareById ====================
int __fastcall VsmmClonepTableNodeCompareById(const void *a1, __int64 a2)
{
  return memcmp(a1, (const void *)(a2 - 28), 0x10u);
}

// ==================== 0x14007dc24: VsmmClonepTemplateDeleteMemoryBlockEntry ====================
__int64 __fastcall VsmmClonepTemplateDeleteMemoryBlockEntry(void *a1)
{
  return VsmmClonepTemplateFreeMemoryBlockEntry(a1);
}

// ==================== 0x1400afef0: VsmmMemoryBlockpTryRestoreFromCloneTemplate ====================
__int64 __fastcall VsmmMemoryBlockpTryRestoreFromCloneTemplate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 MemoryBlock; // rax
  __m128i *v7; // rdi
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  void *v12; // rdx
  int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // r8d
  __int64 v17; // rax
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  char v28[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  int *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int64 *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  MemoryBlock = VsmmCloneTemplateTryFindMemoryBlock(v3);
  v7 = (__m128i *)MemoryBlock;
  if ( MemoryBlock == 0 )
    return (unsigned int)-1073741275;
  if ( *(_QWORD *)(a1 + 40) << 12 != *(_QWORD *)(MemoryBlock + 32) )
  {
    v10 = 0xC000000D;
    if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
      return v10;
    tlgCreate1Sz_char(v29, "VsmmMemoryBlockpTryRestoreFromCloneTemplate");
    tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\sys\\vsmm\\vsmmmemoryblock.c");
    v22 = 3184;
    v31 = &v22;
    v12 = &unk_1400483AD;
    v23 = v13;
    v33 = &v23;
    v14 = *(_QWORD *)(a1 + 8);
    v38 = 8;
    v35 = v14 + 656;
    v25 = v7[2].m128i_i64[0];
    v37 = &v25;
    v39 = &v24;
    v21 = 9;
    v24 = v15;
    v40 = 8;
    goto LABEL_16;
  }
  v8 = *(_DWORD *)(a1 + 20);
  if ( (*(_DWORD *)(MemoryBlock + 44) & 1) != 0 )
  {
    if ( (v8 & 0x8000) == 0 )
    {
      v10 = 0xC000000D;
      if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
        return v10;
      tlgCreate1Sz_char(v29, "VsmmMemoryBlockpTryRestoreFromCloneTemplate");
      tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\sys\\vsmm\\vsmmmemoryblock.c");
      v23 = 3194;
      v31 = &v23;
      v12 = &unk_1400482C0;
      v22 = v19;
      v33 = &v22;
      v35 = *(_QWORD *)(a1 + 8) + 656LL;
      v21 = 7;
      goto LABEL_16;
    }
    if ( *(_DWORD *)(a3 + 12) != *(_DWORD *)(MemoryBlock + 48) || *(_QWORD *)(a3 + 16) != *(_QWORD *)(MemoryBlock + 56) )
    {
      v10 = 0xC000000D;
      if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
        return v10;
      tlgCreate1Sz_char(v29, "VsmmMemoryBlockpTryRestoreFromCloneTemplate");
      tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\sys\\vsmm\\vsmmmemoryblock.c");
      v23 = 3208;
      v31 = &v23;
      v12 = &unk_14004820D;
      v32 = 4;
      v33 = &v22;
      v17 = *(_QWORD *)(a1 + 8);
      v22 = v18;
      v35 = v17 + 656;
      LODWORD(v24) = v7[3].m128i_i32[0];
      v37 = &v24;
      v26 = v7[3].m128i_i64[1];
      v39 = &v26;
      LODWORD(v25) = *(_DWORD *)(a3 + 12);
      v41 = &v25;
      v27 = *(_QWORD *)(a3 + 16);
      v43 = &v27;
      v21 = 11;
      v38 = 4;
      v40 = 8;
      v42 = 4;
      v44 = 8;
LABEL_17:
      v34 = 4;
      v36 = 16;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v12, 0, 0, v21, v28);
      return v10;
    }
  }
  else if ( (v8 & 0x8000) != 0 )
  {
    v10 = 0xC000000D;
    if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
      return v10;
    tlgCreate1Sz_char(v29, "VsmmMemoryBlockpTryRestoreFromCloneTemplate");
    tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\sys\\vsmm\\vsmmmemoryblock.c");
    LODWORD(v25) = 3216;
    v31 = (int *)&v25;
    v12 = &unk_14004835E;
    LODWORD(v24) = v20;
    v33 = (int *)&v24;
    v35 = *(_QWORD *)(a1 + 8) + 656LL;
    v21 = 7;
    goto LABEL_16;
  }
  v9 = v8 & 0x2000;
  if ( (v9 != 0) != (*(_QWORD *)(MemoryBlock + 72) != 0) )
  {
    v10 = 0xC000000D;
    if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
      return v10;
    tlgCreate1Sz_char(v29, "VsmmMemoryBlockpTryRestoreFromCloneTemplate");
    tlgCreate1Sz_char(v30, "onecore\\vm\\vid\\sys\\vsmm\\vsmmmemoryblock.c");
    LODWORD(v25) = 3227;
    v31 = (int *)&v25;
    v12 = &unk_14004830F;
    LODWORD(v24) = v16;
    v33 = (int *)&v24;
    v35 = *(_QWORD *)(a1 + 8) + 656LL;
    v21 = 7;
LABEL_16:
    v32 = 4;
    goto LABEL_17;
  }
  *(_QWORD *)(a1 + 784) = *(_QWORD *)(MemoryBlock + 24);
  if ( v9 != 0 )
  {
    VsmmBitmapTeardown(a1 + 360);
    *(__m128i *)(a1 + 360) = v7[4];
    v7[4] = 0;
  }
  VsmmCloneTemplateOnMemoryBlockRestored(v3, v7);
  return 0;
}

// ==================== 0x1400b03f4: VsmmClonepTemplateCreate ====================
__int64 __fastcall VsmmClonepTemplateCreate(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v3; // r12
  int v5; // edi
  int *v6; // rax
  int *v7; // rcx
  void *v8; // rdx
  PVOID v9; // rsi
  __int64 i; // r15
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 Pool2; // rax
  __int64 v14; // r8
  _QWORD *v15; // r13
  __int64 v16; // rcx
  unsigned __int64 *v17; // r12
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rax
  void *v20; // rdx
  _QWORD *v21; // rbx
  __int64 v22; // r8
  int v24; // [rsp+40h] [rbp-89h] BYREF
  __int64 v25; // [rsp+48h] [rbp-81h] BYREF
  PVOID P; // [rsp+50h] [rbp-79h] BYREF
  __int64 v27; // [rsp+58h] [rbp-71h]
  _QWORD *v28; // [rsp+60h] [rbp-69h]
  _BYTE v29[32]; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v30[16]; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v31[16]; // [rsp+A0h] [rbp-29h] BYREF
  int *v32; // [rsp+B0h] [rbp-19h]
  __int64 v33; // [rsp+B8h] [rbp-11h]
  int *v34; // [rsp+C0h] [rbp-9h]
  __int64 v35; // [rsp+C8h] [rbp-1h]
  __int64 v36; // [rsp+D0h] [rbp+7h]
  __int64 v37; // [rsp+D8h] [rbp+Fh]

  v3 = a1;
  v27 = a1;
  v28 = a3;
  P = nullptr;
  v5 = VsmmClonepTemplateAlloc((a2 & 1) == 0, (char **)&P);
  if ( v5 < 0 )
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
      tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
      v24 = 1472;
      v6 = &v24;
      LODWORD(v25) = v5;
      v7 = (int *)&v25;
      v8 = &unk_140041B8D;
LABEL_5:
      v32 = v6;
      v34 = v7;
      v36 = v3 + 656;
      v33 = 4;
      v35 = 4;
      v37 = 16;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v8, 0, 0, 7, v29);
    }
    goto LABEL_6;
  }
  i = -1;
  while ( 2 )
  {
    v9 = P;
LABEL_9:
    while ( 2 )
    {
      v11 = 0;
      if ( i != -1 )
        v11 = i;
      for ( i = v11 + 1; ; ++i )
      {
        if ( i <= 0 || i >= *(unsigned int *)(v3 + 2768) )
        {
          v5 = VsmmNtSlatMemoryProcessCreate(
                 *(_QWORD *)(v3 + 14288),
                 0,
                 0,
                 (a2 & 1) != 0 ? 3 : 17,
                 (_QWORD *)(v3 + 14296),
                 (_QWORD *)v9 + 11,
                 (HANDLE *)v9 + 12);
          if ( v5 < 0 )
          {
            if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
              goto LABEL_69;
            tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
            tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
            LODWORD(v25) = 1599;
            v20 = &unk_140041A02;
            goto LABEL_58;
          }
          if ( (a2 & 1) == 0 )
          {
            if ( PsGetProcessJob(*((_QWORD *)v9 + 11)) != 0 )
            {
              v5 = -1073741811;
              if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
                goto LABEL_69;
              tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
              tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
              LODWORD(v25) = 1612;
              v20 = &unk_1400419B3;
              goto LABEL_58;
            }
            v21 = (char *)VidDeviceExtension + 680;
            VidObjectLockAcquireExclusive((__int64)VidDeviceExtension + 680);
            v5 = VsmmClonepTableInsertById(v21, (__int64)v9, v22);
            VidObjectLockRelease((__int64)v21);
            if ( v5 < 0 )
            {
              if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
                goto LABEL_69;
              tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
              tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
              LODWORD(v25) = 1629;
              v20 = &unk_140041A51;
LABEL_58:
              v33 = 4;
              v32 = (int *)&v25;
              v34 = &v24;
              v36 = v3 + 656;
              v24 = v5;
              v35 = 4;
              v37 = 16;
              tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v20, 0, 0, 7, v29);
              goto LABEL_69;
            }
          }
          v5 = 0;
          *v28 = v9;
          v9 = nullptr;
          goto LABEL_69;
        }
        v12 = 0;
        if ( *(__int64 *)(*(_QWORD *)(v3 + 2760) + 8 * i) < 0 )
          v12 = *(_QWORD *)(*(_QWORD *)(v3 + 2760) + 8 * i);
        if ( v12 != 0 )
          break;
      }
      if ( (*(_DWORD *)(v12 + 20) & 8) == 0 )
        continue;
      break;
    }
    if ( (*(_DWORD *)(v12 + 72) & 0x10000000) != 0 )
      continue;
    break;
  }
  if ( *(_DWORD *)(v12 + 32) == 1 )
  {
    v5 = -1073741436;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
      tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
      LODWORD(v25) = 1516;
      v6 = (int *)&v25;
      v24 = -1073741436;
      v7 = &v24;
      v8 = &unk_140041B3E;
      goto LABEL_5;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(256, 80, 1833788502);
    v15 = (_QWORD *)Pool2;
    if ( Pool2 != 0 )
    {
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(v12 + 784);
      *(_QWORD *)(Pool2 + 32) = *(_QWORD *)(v12 + 40) << 12;
      *(_DWORD *)(Pool2 + 44) = *(_DWORD *)(Pool2 + 44) & 0xFFFFFFFE | ((*(_DWORD *)(v12 + 20) & 0x8000) != 0);
      *(__m128i *)(Pool2 + 48) = *(__m128i *)(v12 + 808);
      if ( (*(_DWORD *)(v12 + 20) & 0x2000) == 0
        || (v5 = VsmmBitmapClone((_OWORD *)(Pool2 + 64), (_QWORD *)(v12 + 360))) >= 0 )
      {
        v9 = P;
        v16 = v15[3];
        v25 = v16;
        v17 = (unsigned __int64 *)((char *)P + 104);
        if ( (*((_BYTE *)P + 112) & 1) != 0 )
        {
          if ( *v17 != 0 )
            v18 = *v17 ^ (unsigned __int64)v17;
          else
            v18 = 0;
        }
        else
        {
          v18 = *v17;
        }
        LOBYTE(v14) = 0;
        v24 = *((_BYTE *)P + 112) & 1;
        if ( v18 != 0 )
        {
          while ( 1 )
          {
            if ( (int)VsmmClonepTemplateCompareMemoryBlockEntry(v16, v18, v14) < 0 )
            {
              v19 = *(_QWORD *)v18;
              if ( v24 != 0 )
              {
                if ( v19 == 0 )
                  goto LABEL_42;
                v19 ^= v18;
              }
              if ( v19 == 0 )
              {
LABEL_42:
                LOBYTE(v14) = 0;
                break;
              }
            }
            else
            {
              v19 = *(_QWORD *)(v18 + 8);
              if ( v24 != 0 )
              {
                if ( v19 == 0 )
                  goto LABEL_36;
                v19 ^= v18;
              }
              if ( v19 == 0 )
              {
LABEL_36:
                LOBYTE(v14) = 1;
                break;
              }
            }
            v16 = v25;
            v18 = v19;
          }
        }
        RtlRbInsertNodeEx(v17, v18, v14, v15);
        v3 = v27;
        goto LABEL_9;
      }
      if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
        tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
        v32 = (int *)&v25;
        v34 = &v24;
        v33 = 4;
        v35 = 4;
        LODWORD(v25) = 1550;
        v36 = v3 + 656;
        v24 = v5;
        v37 = 16;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_140041AEF, 0, 0, 7, v29);
      }
      VsmmClonepTemplateFreeMemoryBlockEntry(v15);
    }
    else
    {
      v5 = -1073741670;
      if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v30, "VsmmClonepTemplateCreate");
        tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\vsmm\\vsmmclone.c");
        LODWORD(v25) = 1532;
        v6 = (int *)&v25;
        v24 = -1073741670;
        v7 = &v24;
        v8 = &unk_140041AA0;
        goto LABEL_5;
      }
    }
  }
LABEL_6:
  v9 = P;
LABEL_69:
  if ( v9 != nullptr )
    VsmmClonepTemplateFree((char *)v9);
  return (unsigned int)v5;
}

// ==================== 0x1400b0a9c: VsmmClonepTemplateDuplicateMemoryBlockTree ====================
__int64 __fastcall VsmmClonepTemplateDuplicateMemoryBlockTree(__int64 a1, __m128i *a2)
{
  __int64 v2; // rax
  unsigned __int64 i; // rbx
  _OWORD *Pool2; // rax
  __int64 v6; // r8
  _OWORD *v7; // rbp
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  int v10; // esi
  unsigned __int64 v11; // rax
  _QWORD **v12; // rax
  unsigned __int64 v13; // rcx
  _QWORD *v14; // rcx
  unsigned int v15; // esi
  unsigned __int64 v17; // rcx
  int v18; // edi
  unsigned __int64 v19; // rax
  _QWORD *v20; // rdx
  unsigned __int64 v21; // rbx
  __m128i v22; // [rsp+20h] [rbp-28h] BYREF

  v22 = 0;
  v2 = *(_QWORD *)(a1 + 112);
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
      i = 0;
    else
      i = v2 ^ ((a1 + 104) | 1);
  }
  else
  {
    i = *(_QWORD *)(a1 + 112);
  }
  while ( 1 )
  {
    if ( i == 0 )
    {
      v15 = 0;
      *a2 = v22;
      return v15;
    }
    Pool2 = (_OWORD *)ExAllocatePool2(256, 80, 1833788502);
    v7 = Pool2;
    if ( Pool2 == nullptr )
      break;
    *Pool2 = *(_OWORD *)i;
    Pool2[1] = *(_OWORD *)(i + 16);
    Pool2[2] = *(_OWORD *)(i + 32);
    Pool2[3] = *(_OWORD *)(i + 48);
    Pool2[4] = *(_OWORD *)(i + 64);
    if ( *(_QWORD *)(i + 72) != 0 )
    {
      v15 = VsmmBitmapClone(Pool2 + 4, (_QWORD *)(i + 64));
      if ( (v15 & 0x80000000) != 0 )
        goto LABEL_39;
    }
    v8 = *((_QWORD *)v7 + 3);
    v9 = v22.m128i_i64[0];
    if ( (v22.m128i_i8[8] & 1) != 0 && v22.m128i_i64[0] != 0 )
      v9 = (unsigned __int64)&v22 ^ v22.m128i_i64[0];
    LOBYTE(v6) = 0;
    v10 = v22.m128i_i8[8] & 1;
    if ( v9 != 0 )
    {
      while ( 1 )
      {
        if ( (int)VsmmClonepTemplateCompareMemoryBlockEntry(v8, v9, v6) < 0 )
        {
          v11 = *(_QWORD *)v9;
          if ( v10 != 0 )
          {
            if ( v11 == 0 )
            {
LABEL_26:
              LOBYTE(v6) = 0;
              break;
            }
            v11 ^= v9;
          }
          if ( v11 == 0 )
            goto LABEL_26;
        }
        else
        {
          v11 = *(_QWORD *)(v9 + 8);
          if ( v10 != 0 )
          {
            if ( v11 == 0 )
            {
LABEL_17:
              LOBYTE(v6) = 1;
              break;
            }
            v11 ^= v9;
          }
          if ( v11 == 0 )
            goto LABEL_17;
        }
        v9 = v11;
      }
    }
    RtlRbInsertNodeEx(&v22, v9, v6, v7);
    v12 = *(_QWORD ***)(i + 8);
    v13 = i;
    if ( v12 != nullptr )
    {
      v14 = *v12;
      for ( i = *(_QWORD *)(i + 8); v14 != nullptr; v14 = (_QWORD *)*v14 )
        i = (unsigned __int64)v14;
    }
    else
    {
      while ( 1 )
      {
        i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( i == 0 || *(_QWORD *)i == v13 )
          break;
        v13 = i;
      }
    }
  }
  v15 = 0xC000009A;
LABEL_39:
  v17 = v22.m128i_i64[0];
  if ( (v22.m128i_i8[8] & 1) != 0 && v22.m128i_i64[0] != 0 )
    v17 = (unsigned __int64)&v22 ^ v22.m128i_i64[0];
  v18 = v22.m128i_i8[8] & 1;
  if ( v17 != 0 )
  {
    while ( 2 )
    {
      while ( 1 )
      {
        v19 = *(_QWORD *)v17;
        if ( *(_QWORD *)v17 != 0 )
          break;
        v20 = (_QWORD *)(v17 + 8);
        v19 = *(_QWORD *)(v17 + 8);
        if ( v19 != 0 )
          goto LABEL_45;
        v21 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v18 != 0 && v21 != 0 )
          v21 ^= v17;
        VsmmClonepTemplateDeleteMemoryBlockEntry((void *)v17);
        if ( v21 == 0 )
          return v15;
        v17 = v21;
      }
      v20 = (_QWORD *)v17;
LABEL_45:
      if ( v18 != 0 )
        v17 ^= v19;
      else
        v17 = v19;
      *v20 = 0;
      continue;
    }
  }
  return v15;
}

// ==================== 0x1400b0d04: VsmmCloneTemplateTryFindMemoryBlock ====================
unsigned __int64 __fastcall VsmmCloneTemplateTryFindMemoryBlock(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rbx
  int v5; // edi
  int v7; // eax
  unsigned __int64 v8; // rax

  v3 = *(_QWORD *)(a1 + 14344) + 104LL;
  v4 = *(_QWORD *)v3;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 14344) + 112LL) & 1) != 0 && v4 != 0 )
    v4 ^= v3;
  v5 = *(_BYTE *)(*(_QWORD *)(a1 + 14344) + 112LL) & 1;
  while ( v4 != 0 )
  {
    v7 = VsmmClonepTemplateCompareMemoryBlockEntry(a2, v4, v3);
    if ( v7 >= 0 )
    {
      if ( v7 <= 0 )
        return v4;
      v8 = *(_QWORD *)(v4 + 8);
    }
    else
    {
      v8 = *(_QWORD *)v4;
    }
    if ( v5 != 0 && v8 != 0 )
      v4 ^= v8;
    else
      v4 = v8;
  }
  return v4;
}

// ==================== 0x1400b0d8c: VsmmClonepTemplateCompareMemoryBlockEntry ====================
__int64 __fastcall VsmmClonepTemplateCompareMemoryBlockEntry(unsigned __int64 a1, __int64 a2)
{
  if ( a1 <= *(_QWORD *)(a2 + 24) )
    return (unsigned int)-(a1 < *(_QWORD *)(a2 + 24));
  else
    return 1;
}

// ==================== 0x1400b0da4: VsmmCloneTemplateOnMemoryBlockRestored ====================
void __fastcall VsmmCloneTemplateOnMemoryBlockRestored(__int64 a1, void *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  RtlRbRemoveNode(*(_QWORD *)(a1 + 14344) + 104LL, a2);
  VsmmClonepTemplateFreeMemoryBlockEntry(a2);
  v4 = *(_QWORD *)(a1 + 14344);
  v5 = *(_QWORD *)(v4 + 104);
  if ( (*(_BYTE *)(v4 + 112) & 1) != 0 )
  {
    if ( v5 == 0 )
      goto LABEL_6;
    v5 ^= v4 + 104;
  }
  if ( v5 == 0 )
  {
LABEL_6:
    VsmmClonepTemplateFree((char *)v4);
    *(_QWORD *)(a1 + 14344) = 0;
  }
}

// ==================== 0x1400b0e18: VsmmClonepTemplateFreeMemoryBlockEntry ====================
void __fastcall VsmmClonepTemplateFreeMemoryBlockEntry(char *P)
{
  VsmmBitmapTeardown(P + 64);
  ExFreePoolWithTag(P, 0x6D4D6456u);
}

// ==================== 0x1400b8530: VsmmClonepTableProcessNotifyRoutine ====================
void __fastcall VsmmClonepTableProcessNotifyRoutine(HANDLE ParentId, HANDLE ProcessId, BOOLEAN Create)
{
  char *v3; // rsi
  unsigned __int64 *v4; // rdi
  unsigned __int64 v5; // rbx
  int v6; // ebp
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  int v10; // ebp
  int v11; // eax
  unsigned __int64 v12; // rax
  char *v13; // rbx
  HANDLE v14; // [rsp+38h] [rbp+10h] BYREF

  if ( Create == 0 )
  {
    v14 = ProcessId;
    v3 = (char *)VidDeviceExtension + 680;
    if ( *((_QWORD *)VidDeviceExtension + 92) != 0 )
    {
      VidObjectLockAcquireShared((__int64)VidDeviceExtension + 680);
      v4 = (unsigned __int64 *)(v3 + 40);
      v5 = *((_QWORD *)v3 + 5);
      if ( (v3[48] & 1) != 0 && v5 != 0 )
        v5 ^= (unsigned __int64)v4;
      v6 = v3[48] & 1;
      if ( v5 != 0 )
      {
        do
        {
          v7 = VsmmClonepTableNodeCompareByOwningProcessId(&v14, v5);
          if ( v7 < 0 )
          {
            v8 = *(_QWORD *)v5;
          }
          else
          {
            if ( v7 <= 0 )
              break;
            v8 = *(_QWORD *)(v5 + 8);
          }
          if ( v6 != 0 && v8 != 0 )
            v5 ^= v8;
          else
            v5 = v8;
        }
        while ( v5 != 0 );
        if ( v5 != 0 )
        {
          VidObjectLockRelease((__int64)v3);
          VidObjectLockAcquireExclusive((__int64)v3);
LABEL_20:
          v9 = *v4;
          if ( (v3[48] & 1) != 0 && v9 != 0 )
            v9 ^= (unsigned __int64)v4;
          v10 = v3[48] & 1;
          while ( v9 != 0 )
          {
            v11 = VsmmClonepTableNodeCompareByOwningProcessId(&v14, v9);
            if ( v11 >= 0 )
            {
              if ( v11 <= 0 )
              {
                v13 = (char *)(v9 - 56);
                VsmmClonepTableRemoveById((__int64)v3, (__int64)v13);
                VsmmClonepTableRemoveByOwningProcessId((__int64)v3, (__int64)v13);
                VsmmClonepTemplateFree(v13);
                goto LABEL_20;
              }
              v12 = *(_QWORD *)(v9 + 8);
            }
            else
            {
              v12 = *(_QWORD *)v9;
            }
            if ( v10 != 0 && v12 != 0 )
              v9 ^= v12;
            else
              v9 = v12;
          }
        }
      }
      VidObjectLockRelease((__int64)v3);
    }
  }
}

// ==================== 0x1400b8670: VsmmClonepTableNodeCompareByOwningProcessId ====================
__int64 __fastcall VsmmClonepTableNodeCompareByOwningProcessId(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx

  v2 = *a1 - *(_QWORD *)(a2 - 32);
  if ( v2 < 0 )
    return 0xFFFFFFFFLL;
  else
    return v2 > 0;
}

