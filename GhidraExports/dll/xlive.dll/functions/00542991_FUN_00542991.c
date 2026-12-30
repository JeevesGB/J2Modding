// FUN_00542991 at 00542991

int FUN_00542991(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,int param_7,int *param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  uint *puVar3;
  undefined4 local_28;
  uint local_24 [4];
  undefined4 local_14;
  int local_10;
  int local_8;
  
  local_8 = 0;
  if ((((param_2 < 4) && (param_7 != 0)) && (param_8 != (int *)0x0)) &&
     (param_9 != (undefined4 *)0x0)) {
    iVar1 = FUN_00538917(param_2,0xfb,0xb000a,0xb000b,0x20,param_7,0,param_9);
    if (iVar1 == 0) {
      local_28 = 0;
      puVar3 = local_24;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      FUN_00538e9d(*param_9,&local_8);
      local_28 = param_1;
      local_24[0] = param_2;
      local_24[1] = param_3;
      local_24[2] = param_4;
      local_14 = param_6;
      local_10 = local_8 + 0x18;
      local_24[3] = param_5;
      iVar1 = 0x24;
      if ((param_5 & 7) != 0) {
        iVar1 = 0x1fa;
      }
      *param_8 = iVar1 * param_7;
      iVar1 = FUN_005382d7(0xfb,0xb0009,&local_28,0);
      if (iVar1 < 0) {
        iVar2 = FUN_004fe7a5(*param_9);
        *param_9 = 0xffffffff;
        if (iVar2 < 0) {
          dwErrCode = FUN_005477a1(iVar2);
          SetLastError(dwErrCode);
        }
        iVar1 = ((iVar1 != -0x7ff8fb70) - 1 & 0xfffffe35) + 0x65b;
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

