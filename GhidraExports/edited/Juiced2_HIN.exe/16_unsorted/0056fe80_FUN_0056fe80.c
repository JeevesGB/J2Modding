// FUN_0056fe80 at 0056fe80

void FUN_0056fe80(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    DAT_007abfbc = DAT_007abfb8;
    return;
  }
  if (DAT_007abfc0 < param_1) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar1);
    uVar6 = (int)DAT_007abfbc - (int)DAT_007abfb8 >> 2;
    if (DAT_007abfb8 != (undefined4 *)0x0) {
      uVar7 = uVar6;
      if (param_1 <= uVar6) {
        uVar7 = param_1;
      }
      uVar3 = 0;
      puVar4 = DAT_007abfb8;
      puVar5 = puVar2;
      if (uVar7 != 0) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = puVar4[uVar3];
            puVar4 = DAT_007abfb8;
          }
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar3 < uVar7);
      }
      FUN_0056e3b0((int)puVar4);
    }
    DAT_007abfbc = puVar2 + uVar6;
    DAT_007abfc0 = param_1;
    DAT_007abfb8 = puVar2;
  }
  else if (param_1 < (uint)((int)DAT_007abfbc - (int)DAT_007abfb8 >> 2)) {
    DAT_007abfbc = DAT_007abfb8 + param_1;
    return;
  }
  return;
}

