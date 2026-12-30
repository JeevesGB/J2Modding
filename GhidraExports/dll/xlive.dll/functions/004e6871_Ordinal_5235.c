// Ordinal_5235 at 004e6871

uint Ordinal_5235(undefined4 param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
                    /* 0xe6871  5235   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      uVar2 = 0x57;
    }
    else if ((((((param_2 == 0) || (0x7fffffff < param_2)) || (0x7fffffff < param_3)) ||
              ((param_3 != 0 && (param_4 == 0)))) ||
             ((iVar1 = FUN_004e5166(param_3,param_4), iVar1 != 0 ||
              ((param_5 == 0 || (0x7fffffff < param_5)))))) ||
            ((param_6 == 0 || ((param_7 == 0 || (param_8 == 0)))))) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_00547cbe();
      if (uVar2 < 0x20000000) {
        if (200 < param_2) {
          param_2 = 200;
        }
        FUN_004e4be6(param_2,param_3,param_4,param_7);
        puVar3 = (undefined4 *)FUN_00543191(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3[1] = 0;
          puVar3[2] = 0;
          *puVar3 = &PTR_FUN_004024a0;
        }
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0x8007000e;
        }
        else {
          uVar2 = FUN_004e6697(param_1,param_3,param_4,param_5,param_6,param_2,param_8);
          if ((int)uVar2 < 0) {
            (**(code **)*puVar3)(1);
          }
        }
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar2 = 0x32;
      }
    }
  }
  return uVar2;
}

