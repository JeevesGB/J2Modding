// FUN_009a4bd8 at 009a4bd8

int FUN_009a4bd8(uint param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  DWORD dwErrCode;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if ((((param_1 < 4) && (param_3 != 0)) && (param_4 != (int *)0x0)) &&
     (param_5 != (undefined4 *)0x0)) {
    iVar1 = FUN_00538917(param_1,0xfc,0x58012,0x58013,0x10,param_3,0,param_5);
    if (iVar1 == 0) {
      local_18 = 0;
      local_14 = iVar1;
      local_10 = iVar1;
      local_c = iVar1;
      FUN_00538e9d(*param_5,&local_8);
      local_18 = param_1;
      local_10 = param_3;
      local_14 = param_2;
      local_c = local_8 + 0x18;
      *param_4 = param_3 * 0x30;
      iVar1 = FUN_005382d7(0xfc,0x58011,&local_18,0);
      if (iVar1 < 0) {
        iVar1 = FUN_004fe7a5(*param_5);
        *param_5 = 0xffffffff;
        if (iVar1 < 0) {
          dwErrCode = FUN_005477a1(iVar1);
          SetLastError(dwErrCode);
        }
        iVar1 = 0x65b;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0x57;
  }
  if (local_8 != 0) {
    FUN_004fe720(local_8);
  }
  return iVar1;
}

