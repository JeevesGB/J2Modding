// FUN_004cb292 at 004cb292

undefined4 * FUN_004cb292(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  
  puVar2 = param_1;
  puVar1 = param_1 + 0x9df;
  local_8 = param_1;
  puVar3 = DAT_007a92a4 + (((int)puVar1 - (int)param_1) / 0x277c) * -0x9df;
  param_1 = puVar1;
  if (puVar1 != DAT_007a92a4) {
    do {
      if (local_8 != (undefined4 *)0x0) {
        FUN_004cb495(local_8,param_1);
      }
      param_1 = param_1 + 0x9df;
      local_8 = local_8 + 0x9df;
    } while (param_1 != DAT_007a92a4);
  }
  DAT_007a92a4 = puVar3;
  if (puVar3 <= puVar2) {
    puVar2 = puVar3;
  }
  return puVar2;
}

