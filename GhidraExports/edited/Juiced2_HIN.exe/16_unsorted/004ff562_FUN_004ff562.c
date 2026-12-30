// FUN_004ff562 at 004ff562

undefined4 * FUN_004ff562(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = param_2;
  puVar4 = param_2;
  puVar5 = param_1;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = param_2 + 8;
  puVar5 = param_1 + 8;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  FUN_004ffab9(param_2 + 0x14);
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  FUN_004ff638(param_1 + 0x17,(int)(param_2[0x18] - param_2[0x17]) / 0x28);
  iVar2 = 0;
  if (param_1[0x19] != 0) {
    param_2 = (undefined4 *)0x0;
    do {
      if ((undefined4 *)(param_1[0x17] + iVar2) != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(puVar1[0x17] + iVar2);
        puVar5 = (undefined4 *)(param_1[0x17] + iVar2);
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      iVar2 = iVar2 + 0x28;
    } while (param_2 < (undefined4 *)param_1[0x19]);
    param_1[0x18] = param_1[0x19] * 0x28 + param_1[0x17];
  }
  return param_1;
}

