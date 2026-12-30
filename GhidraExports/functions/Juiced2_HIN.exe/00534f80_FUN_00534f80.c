// FUN_00534f80 at 00534f80

undefined4 * FUN_00534f80(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  iVar3 = 4;
  puVar2 = param_1 + 5;
  do {
    puVar2[-1] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 6;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  FUN_00535120(param_2 + 0x20);
  puVar2 = param_2 + 2;
  *param_1 = *param_2;
  puVar4 = param_1 + 4;
  iVar3 = (int)param_2 - (int)param_1;
  param_1 = (undefined4 *)&DAT_00000005;
  do {
    FUN_005355a0((int *)(iVar3 + (int)puVar4));
    puVar4[-2] = *puVar2;
    puVar4[-1] = puVar2[1];
    puVar2 = puVar2 + 6;
    puVar4 = puVar4 + 6;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  puVar1[1] = param_2[1];
  return puVar1;
}

