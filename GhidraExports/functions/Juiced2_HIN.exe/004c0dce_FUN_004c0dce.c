// FUN_004c0dce at 004c0dce

undefined4 * FUN_004c0dce(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = param_2;
  puVar4 = param_2;
  puVar5 = param_1;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  piVar1 = param_1 + 9;
  iVar3 = 0;
  param_1[10] = 0;
  *piVar1 = 0;
  param_1[0xb] = 0;
  FUN_004c105a(piVar1);
  if (param_1[0xb] != 0) {
    param_2 = (undefined4 *)0x0;
    do {
      if ((undefined4 *)(*piVar1 + iVar3) != (undefined4 *)0x0) {
        FUN_004c0d35((undefined4 *)(*piVar1 + iVar3));
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      iVar3 = iVar3 + 0x74;
    } while (param_2 < (undefined4 *)param_1[0xb]);
    param_1[10] = param_1[0xb] * 0x74 + *piVar1;
  }
  param_1[0xd] = puVar2[0xd];
  FUN_0042a38b(param_1 + 0xe,puVar2 + 0xe);
  param_1[0x12] = puVar2[0x12];
  return param_1;
}

