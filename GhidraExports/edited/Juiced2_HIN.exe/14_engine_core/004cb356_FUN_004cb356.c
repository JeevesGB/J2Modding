// FUN_004cb356 at 004cb356

undefined4 * FUN_004cb356(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = param_1;
  puVar4 = param_1 + 0x2e;
  puVar2 = DAT_007a92fc + (((int)puVar4 - (int)param_1) / 0xb8) * -0x2e;
  if (puVar4 != DAT_007a92fc) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar5 = puVar4;
        puVar6 = param_1;
        for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar4 = puVar4 + 0x2e;
      param_1 = param_1 + 0x2e;
    } while (puVar4 != DAT_007a92fc);
  }
  DAT_007a92fc = puVar2;
  if (puVar1 < puVar2) {
    puVar2 = puVar1;
  }
  return puVar2;
}

