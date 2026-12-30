// FUN_005844d0 at 005844d0

void FUN_005844d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined8 *param_5,
                 int param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_64 [15];
  undefined4 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  
  FUN_00584a90();
  if (**(int **)(param_1 + 8) != 0) {
    Ordinal_56(*(int **)(param_1 + 8) + 1);
    **(undefined4 **)(param_1 + 8) = 0;
  }
  local_20 = 0;
  local_28 = 0;
  local_1c = 0;
  *(undefined4 *)(param_1 + 0x234) = 1;
  puVar4 = local_64;
  puVar5 = (undefined4 *)(param_1 + 0x480);
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x240) = param_2;
  *(undefined4 *)(param_1 + 0x244) = param_3;
  *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x248);
  for (; param_4 != 0; param_4 = param_4 + -1) {
    iVar3 = *(int *)(param_1 + 0x250);
    if (*(int *)(param_1 + 0x24c) == *(int *)(param_1 + 0x248) + iVar3 * 0x18) {
      uVar2 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar2 = 1;
      }
      FUN_005936e0(uVar2);
    }
    puVar1 = *(undefined8 **)(param_1 + 0x24c);
    *(undefined8 **)(param_1 + 0x24c) = puVar1 + 3;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_5;
      puVar1[1] = param_5[1];
      puVar1[2] = param_5[2];
    }
    param_5 = param_5 + 3;
  }
  *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_1 + 0x45c);
  for (; param_6 != 0; param_6 = param_6 + -1) {
    iVar3 = *(int *)(param_1 + 0x464);
    if (*(int *)(param_1 + 0x460) == iVar3 * 0x10 + *(int *)(param_1 + 0x45c)) {
      uVar2 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar2 = 1;
      }
      FUN_00587b60(uVar2);
    }
    puVar1 = *(undefined8 **)(param_1 + 0x460);
    *(undefined8 **)(param_1 + 0x460) = puVar1 + 2;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *param_7;
      puVar1[1] = param_7[1];
    }
    param_7 = param_7 + 2;
  }
  *(undefined4 *)(param_1 + 0x474) = 1;
  return;
}

