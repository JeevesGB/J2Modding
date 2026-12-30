// FUN_009c0399 at 009c0399

uint FUN_009c0399(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_00542ab4(0,param_2,param_3,param_4,0,param_5,&local_8,&param_2);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  param_5 = FUN_00543191(local_8);
  if (param_5 == 0) {
    uVar1 = 0x8007000e;
  }
  else {
    if (param_6 == 0) {
      do {
        uVar1 = FUN_00538ebc(param_2,0,param_5,local_8,&param_6,0);
        if (uVar1 == 0) {
          uVar1 = FUN_009c02cb(param_1,param_5,param_6);
LAB_009c04f1:
          if ((int)uVar1 < 0) goto LAB_009c052c;
        }
        else {
          if (uVar1 != 0x12) {
            if (0 < (int)uVar1) {
              uVar1 = uVar1 & 0xffff | 0x80070000;
            }
            goto LAB_009c04f1;
          }
          uVar1 = 0;
        }
      } while (param_6 == 0x100);
      FUN_005431b5(param_5);
      param_5 = 0;
      Ordinal_5251(param_2);
      uVar1 = FUN_009c183a(param_1,2,uVar1);
    }
    else {
      puVar2 = (undefined4 *)FUN_00543191(0x1c);
      if (puVar2 == (undefined4 *)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        puVar3 = puVar2;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        iVar4 = FUN_00543191(0x18);
        if (iVar4 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)FUN_009c0026(puVar2,param_1,param_2,param_5,local_8);
        }
        if (puVar3 == (undefined4 *)0x0) {
          uVar1 = 0x8007000e;
          FUN_005431b5(puVar2);
        }
        else {
          uVar1 = FUN_009c2d36(puVar3);
          if (-1 < (int)uVar1) {
            uVar1 = FUN_00538ebc(param_2,0,param_5,local_8,0,puVar2);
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
          (**(code **)*puVar3)(1);
        }
      }
    }
    if (-1 < (int)uVar1) {
      return uVar1;
    }
LAB_009c052c:
    if (param_5 != 0) {
      FUN_005431b5(param_5);
    }
  }
  if ((int)uVar1 < 0) {
    Ordinal_5251(param_2);
  }
  return uVar1;
}

