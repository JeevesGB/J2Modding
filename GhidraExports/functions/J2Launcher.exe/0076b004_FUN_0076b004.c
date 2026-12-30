// FUN_0076b004 at 0076b004

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_0076b004(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_8;
  
  if (param_1 == param_2) {
    return param_1;
  }
  puVar4 = param_1;
  if ((int)param_1[2] < (int)param_2[1]) {
    puVar4 = (undefined4 *)FUN_0076afcd(param_1,param_2[1]);
  }
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  local_8 = (int)param_2[1] >> 2;
  if (0 < local_8) {
    do {
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *puVar4 = *puVar5;
      puVar4[1] = uVar1;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  uVar6 = param_2[1] & 3;
  if (uVar6 != 1) {
    if (uVar6 != 2) {
      if (uVar6 != 3) goto LAB_0076b08d;
      puVar4[2] = puVar5[2];
    }
    puVar4[1] = puVar5[1];
  }
  *puVar4 = *puVar5;
LAB_0076b08d:
  param_1[1] = param_2[1];
  param_1[3] = param_2[3];
  return param_1;
}

