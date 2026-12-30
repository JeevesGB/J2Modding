// FUN_005940a0 at 005940a0

void FUN_005940a0(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    DAT_007adc70 = DAT_007adc6c;
    return;
  }
  if (DAT_007adc74 < param_1) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar1);
    uVar6 = (int)DAT_007adc70 - (int)DAT_007adc6c >> 2;
    if (DAT_007adc6c != (undefined4 *)0x0) {
      uVar7 = uVar6;
      if (param_1 <= uVar6) {
        uVar7 = param_1;
      }
      uVar3 = 0;
      puVar4 = DAT_007adc6c;
      puVar5 = puVar2;
      if (uVar7 != 0) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = puVar4[uVar3];
            puVar4 = DAT_007adc6c;
          }
          uVar3 = uVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar3 < uVar7);
      }
      FUN_0056e3b0((int)puVar4);
    }
    DAT_007adc70 = puVar2 + uVar6;
    DAT_007adc74 = param_1;
    DAT_007adc6c = puVar2;
  }
  else if (param_1 < (uint)((int)DAT_007adc70 - (int)DAT_007adc6c >> 2)) {
    DAT_007adc70 = DAT_007adc6c + param_1;
    return;
  }
  return;
}

