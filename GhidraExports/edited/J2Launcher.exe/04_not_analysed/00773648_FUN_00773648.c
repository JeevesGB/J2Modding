// FUN_00773648 at 00773648

undefined4 FUN_00773648(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  
  puVar2 = param_2;
  puVar1 = param_1;
  if (param_1 == param_2) {
    if ((int)param_1[2] < param_2[1] + 1) {
      param_1 = (undefined4 *)FUN_0076afcd(param_1,param_2[1] + 1);
    }
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    param_1[3] = param_2[3];
    puVar3 = param_1;
    if ((int)param_1[2] < param_2[1] + 1) {
      puVar3 = (undefined4 *)FUN_0076afcd(param_1,param_2[1] + 1);
    }
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    param_1[1] = param_2[1];
  }
  param_2 = (undefined4 *)0x0;
  param_1 = (undefined4 *)0x0;
  piVar4 = (int *)*puVar2;
  puVar5 = (uint *)*puVar1;
  if (0 < (int)puVar2[1]) {
    do {
      uVar6 = *piVar4 * 2 | (uint)param_2;
      param_2 = (undefined4 *)-(*piVar4 >> 0x1f);
      *puVar5 = uVar6;
      piVar4 = piVar4 + 1;
      puVar5 = puVar5 + 1;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < (int)puVar2[1]);
    if (param_2 != (undefined4 *)0x0) {
      *puVar5 = 1;
      piVar4 = puVar1 + 1;
      *piVar4 = *piVar4 + 1;
    }
  }
  return 1;
}

