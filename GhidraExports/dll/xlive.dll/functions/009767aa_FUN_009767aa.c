// FUN_009767aa at 009767aa

int FUN_009767aa(int param_1,undefined4 param_2)

{
  int iVar1;
  UINT UVar2;
  wchar_t *local_18;
  int *local_14;
  BSTR local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  param_1 = FUN_004d7b14(param_1,
                         L"xmlns:a=\"http://schemas.datacontract.org/2004/07/Wgx.Services.Live.Contract\" xmlns:i=\"http://www.w3.org/2001/XMLSChema-instance\""
                         ,&local_c);
  if (-1 < param_1) {
    local_8 = (int *)0x0;
    param_1 = (**(code **)(*local_c + 0x94))(local_c,L"//GetSponsorTokenResponse",&local_8);
    if (param_1 == 0) {
      param_1 = FUN_004d7bab(local_8,L"//GetSponsorTokenResult/a:HResult",&local_18);
      if (-1 < param_1) {
        iVar1 = swscanf_s(local_18,L"%u",&param_1);
        if (iVar1 < 1) {
          param_1 = -0x7fffbffb;
        }
        if (-1 < param_1) {
          local_14 = (int *)0x0;
          param_1 = (**(code **)(*local_c + 0x94))
                              (local_c,L"//GetSponsorTokenResult/a:Token",&local_14);
          if (param_1 == 0) {
            param_1 = FUN_004d7bab(local_8,L"//GetSponsorTokenResult/a:Token",&local_10);
            if (-1 < param_1) {
              UVar2 = SysStringLen(local_10);
              if (UVar2 == 0) {
                param_1 = -0x7fffbffb;
              }
              else {
                param_1 = FID_conflict__StringCchCopyW_12(param_2,0x1e,local_10);
              }
            }
          }
          else if (param_1 == 1) {
            param_1 = -0x7fff0001;
          }
          if (local_14 != (int *)0x0) {
            (**(code **)(*local_14 + 8))(local_14);
          }
        }
      }
    }
    else if (param_1 == 1) {
      param_1 = -0x7fff0001;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  iVar1 = param_1;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar1;
}

