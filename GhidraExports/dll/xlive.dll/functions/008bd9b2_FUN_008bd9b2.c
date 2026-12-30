// FUN_008bd9b2 at 008bd9b2

void FUN_008bd9b2(LPCSTR param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  WCHAR local_ec;
  undefined1 local_ea [226];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_ec = L'\0';
  memset(local_ea,0,0xe2);
  uVar2 = extraout_var;
  if ((param_1 == (LPCSTR)0x0) || (*param_1 == '\0')) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    iVar1 = MultiByteToWideChar(0xfde9,0,param_1,-1,&local_ec,0x72);
    if (iVar1 == 0) {
      *param_2 = 0;
      *param_3 = 0;
      GetLastError();
    }
    else {
      FUN_008bd310(&local_ec,param_2,param_3);
    }
  }
  FUN_0045228a(uVar2);
  return;
}

