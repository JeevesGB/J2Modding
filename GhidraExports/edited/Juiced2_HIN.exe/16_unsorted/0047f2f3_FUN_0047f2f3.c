// FUN_0047f2f3 at 0047f2f3

undefined4 * FUN_0047f2f3(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = param_1;
  puVar4 = param_2 + 0x1b;
  param_1 = param_2;
  puVar2 = (undefined4 *)(puVar1[1] + (((int)puVar4 - (int)param_2) / 0x6c) * -0x6c);
  if (puVar4 != (undefined4 *)puVar1[1]) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar5 = puVar4;
        puVar6 = param_1;
        for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar4 = puVar4 + 0x1b;
      param_1 = param_1 + 0x1b;
    } while (puVar4 != (undefined4 *)puVar1[1]);
  }
  puVar1[1] = puVar2;
  if (param_2 < puVar2) {
    puVar2 = param_2;
  }
  return puVar2;
}

