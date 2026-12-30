// Ordinal_5234 at 004e6a1e

uint Ordinal_5234(undefined4 param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,int *param_8,int param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
                    /* 0xe6a1e  5234   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar4 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      uVar4 = 0x57;
    }
    else {
      if ((((((param_2 != 0) && (param_2 < 0x80000000)) && (param_3 < 0x80000000)) &&
           ((param_3 == 0 || (param_4 != 0)))) &&
          ((iVar1 = FUN_004e5166(param_3,param_4), iVar1 == 0 &&
           ((iVar1 = FUN_004e51d1(param_5,param_6), iVar1 == 0 && (param_7 < 0x80000000)))))) &&
         ((param_7 == 0 || (param_8 != (int *)0x0)))) {
        uVar4 = 0;
        piVar2 = param_8;
        if (param_7 != 0) {
          do {
            uVar4 = uVar4 + 1;
            for (uVar5 = uVar4; uVar5 < param_7; uVar5 = uVar5 + 1) {
              if (*piVar2 == param_8[uVar5 * 2]) goto LAB_004e6b86;
            }
            piVar2 = piVar2 + 2;
          } while (uVar4 < param_7);
        }
        if ((param_9 != 0) && (param_10 != 0)) {
          uVar4 = FUN_00547cbe();
          if (uVar4 < 0x20000000) {
            uVar4 = param_2;
            if (200 < param_2) {
              uVar4 = 200;
            }
            FUN_004e4be6(uVar4,param_3,param_4,param_9);
            puVar3 = (undefined4 *)FUN_00543191(0xc);
            puVar6 = (undefined4 *)0x0;
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[1] = 0;
              puVar3[2] = 0;
              *puVar3 = &PTR_FUN_004024a8;
              puVar6 = puVar3;
            }
            if (puVar6 == (undefined4 *)0x0) {
              uVar4 = 0x8007000e;
            }
            else {
              uVar4 = FUN_004e69d7(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_2,
                                   param_10);
              if ((int)uVar4 < 0) {
                (**(code **)*puVar6)(1);
              }
            }
            return uVar4 & 0xffff;
          }
          return 0x32;
        }
      }
LAB_004e6b86:
      uVar4 = 0x57;
    }
  }
  return uVar4;
}

