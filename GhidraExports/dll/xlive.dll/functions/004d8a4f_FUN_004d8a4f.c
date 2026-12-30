// FUN_004d8a4f at 004d8a4f

int FUN_004d8a4f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  short *local_10;
  short *local_c;
  HGLOBAL local_8;
  
  local_14 = 0;
  local_10 = (short *)0x0;
  local_c = (short *)0x0;
  local_8 = (HGLOBAL)0x0;
  iVar1 = WinHttpGetIEProxyConfigForCurrentUser(&local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_004d89d9(param_1,param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = 1;
    }
  }
  else {
    if ((local_14 == 0) || (iVar1 = FUN_004d89d9(param_1,param_2,param_3), iVar1 < 0)) {
      if ((local_10 == (short *)0x0) || (*local_10 == 0)) {
        if ((local_c == (short *)0x0) || (*local_c == 0)) {
          iVar1 = 1;
        }
        else {
          iVar1 = FUN_004d88fe(local_c,local_8,param_3);
        }
      }
      else {
        iVar1 = FUN_004d8a11(param_1,local_10,param_2,param_3);
      }
    }
    if (local_10 != (short *)0x0) {
      GlobalFree(local_10);
      local_10 = (short *)0x0;
    }
    if (local_c != (short *)0x0) {
      GlobalFree(local_c);
      local_c = (short *)0x0;
    }
    if (local_8 != (HGLOBAL)0x0) {
      GlobalFree(local_8);
    }
  }
  return iVar1;
}

