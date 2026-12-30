// FUN_007991e8 at 007991e8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007991e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_1010 [4096];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    local_8 = -1;
  }
  else {
    if (PTR_DAT_00a302cc == (undefined *)0x0) {
      FUN_007990d2(0);
    }
    iVar2 = 1;
    do {
      _memset(local_1010,0,0x1000);
      local_c = 0x1000;
      FUN_007c5493(iVar2,0,&local_10,local_1010,&local_c);
      iVar1 = thunk_FUN_004e4007();
      if ((((iVar1 == 0) && (local_10 == 1)) && (local_c != 0)) &&
         (PTR_DAT_00a302cc != (undefined *)0x0)) {
        FUN_007c4a52(iVar2,local_1010);
        local_8 = local_8 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x36);
  }
  return local_8;
}

