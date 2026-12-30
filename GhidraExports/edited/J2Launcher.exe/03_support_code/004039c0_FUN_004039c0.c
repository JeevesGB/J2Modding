// FUN_004039c0 at 004039c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004039c0(uint *param_1,byte param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    return param_1;
  }
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    puVar2 = param_1;
    if (3 < param_3) {
      uVar3 = -(int)param_1 & 3;
      uVar4 = param_3;
      if (uVar3 != 0) {
        uVar4 = param_3 - uVar3;
        do {
          *(byte *)puVar2 = param_2;
          puVar2 = (uint *)((int)puVar2 + 1);
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      uVar1 = uVar1 * 0x1010101;
      param_3 = uVar4 & 3;
      uVar4 = uVar4 >> 2;
      if (uVar4 != 0) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar2 = uVar1;
          puVar2 = puVar2 + 1;
        }
        if (param_3 == 0) {
          return param_1;
        }
      }
    }
    do {
      *(char *)puVar2 = (char)uVar1;
      puVar2 = (uint *)((int)puVar2 + 1);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    return param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x004039d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (uint *)(*_DAT_00cf4990)();
  return puVar2;
}

