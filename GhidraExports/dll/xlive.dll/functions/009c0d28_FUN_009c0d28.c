// FUN_009c0d28 at 009c0d28

uint FUN_009c0d28(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_00542991(param_2,param_4,param_5,param_6,0xffffffff,0,0x96,&local_8,&param_4);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = FUN_00543191(local_8);
  param_6 = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0x8007000e;
    goto LAB_009c0ed2;
  }
  if (param_7 == (undefined4 *)0x0) {
    param_7 = (undefined4 *)0x0;
    uVar1 = FUN_00538ebc(param_4,0,iVar2,local_8,&param_7,0);
    if (((uVar1 != 0) && (uVar1 != 0x12)) && (uVar1 != 2)) {
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
      goto LAB_009c0eb9;
    }
    uVar1 = FUN_009c0c4d(param_1,param_2,param_3,iVar2,param_7);
    if (-1 < (int)uVar1) {
      FUN_005431b5(iVar2);
      param_6 = 0;
      Ordinal_5251(param_4);
      uVar1 = FUN_009c183a(param_1,2,uVar1);
      goto LAB_009c0eb9;
    }
  }
  else {
    param_7 = (undefined4 *)FUN_00543191(0x1c);
    if (param_7 == (undefined4 *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      puVar3 = param_7;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      uVar1 = FUN_009c0abc(&param_1,param_7,param_1,param_2,param_3,param_4,param_6);
      puVar3 = param_1;
      if ((int)uVar1 < 0) {
        FUN_005431b5(param_7);
      }
      else {
        uVar1 = FUN_009c2d36(param_1);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_00538ebc(param_4,0,param_6,local_8,0,param_7);
          if (uVar1 == 0x3e5) {
            return 0;
          }
          if (0 < (int)uVar1) {
            uVar1 = uVar1 & 0xffff | 0x80070000;
          }
          if (-1 < (int)uVar1) {
            return uVar1;
          }
        }
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
LAB_009c0eb9:
    iVar2 = param_6;
    if (-1 < (int)uVar1) {
      return uVar1;
    }
  }
  if (iVar2 != 0) {
    FUN_005431b5(iVar2);
  }
LAB_009c0ed2:
  if ((int)uVar1 < 0) {
    Ordinal_5251(param_4);
  }
  return uVar1;
}

