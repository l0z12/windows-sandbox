// Binary: WindowsSandboxClient.exe
// Group:  ATL/CAxWindow2T.c
// Functions: 1

// ==================== 0x14000dff8: ATL::CAxWindow2T<ATL::CWindow>::CreateControlLic(wchar_t const *,IStream *,IUnknown * *,wchar_t *) ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall ATL::CAxWindow2T<ATL::CWindow>::CreateControlLic(
        HWND *this,
        OLECHAR *a2,
        IStream *a3,
        IUnknown **a4,
        wchar_t *a5)
{
  LRESULT v8; // rbx
  signed int v9; // edi
  unsigned int ControlLic; // ebx
  void *v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  _QWORD v15[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0;
  v8 = SendMessageW(*this, ATL::WM_ATLGETHOST, 0, 0);
  v15[1] = v8;
  v9 = v8 == 0 ? 0x80004005 : 0;
  if ( v8 != 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(LRESULT, GUID *, __int64 *))v8)(
           v8,
           &GUID_3935bda8_4ed9_495c_8650_e01fc1e38a4b,
           &v16);
    (*(void (__fastcall **)(LRESULT))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v9 >= 0 )
  {
    v15[0] = 0;
    ControlLic = (*(__int64 (__fastcall **)(__int64, OLECHAR *, HWND, IStream *, _QWORD *, GUID *, _QWORD, wchar_t *))(*(_QWORD *)v16 + 80LL))(
                   v16,
                   a2,
                   *this,
                   a3,
                   v15,
                   &GUID_NULL,
                   0,
                   a5);
    if ( v15[0] != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  else
  {
    ControlLic = AtlAxCreateControlLicEx(a2, v12, v13, v14, (__int64)a5);
    if ( v16 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return ControlLic;
}

