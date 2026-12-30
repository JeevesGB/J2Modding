// FUN_005805f0 at 005805f0

void FUN_005805f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_34 [52];
  
  iVar3 = 0;
  if (*(int *)(param_1 + 0x234) == 0) {
    iVar1 = FUN_0057bb80((uint *)(param_1 + 0x160));
    if (iVar1 != 0) {
      FUN_0057dbd0((void *)(param_1 + 0x12),*(undefined2 *)(param_1 + 0x10),
                   *(undefined4 *)(param_1 + 0x23c));
      FUN_00585960(local_34,0x34);
    }
    iVar2 = *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c);
    iVar1 = iVar2 >> 0x1f;
    uVar6 = 0;
    if (iVar2 / 0x160 + iVar1 != iVar1) {
      do {
        iVar1 = FUN_0057bb80((uint *)(*(int *)(param_1 + 0x14c) + iVar3 + 0x148));
        if (iVar1 == 0) {
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + 0x160;
        }
        else {
          FUN_00580790((undefined4 *)(*(int *)(param_1 + 0x14c) + iVar3),
                       (undefined4 *)(*(int *)(param_1 + 0x150) + -0x160));
          if (*(uint *)(param_1 + 0x14c) < *(uint *)(param_1 + 0x150)) {
            *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) - 0x160;
          }
        }
      } while (uVar6 < (uint)((*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c)) / 0x160));
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x178);
    if (*(int *)(iVar3 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x47c) = 0;
      iVar1 = *(int *)(iVar3 + 0x14c) - *(int *)(iVar3 + 0x148);
      iVar3 = iVar1 >> 0x1f;
      if ((iVar1 / 0x1a0 + iVar3 == iVar3) && (*(int *)(param_1 + 0x478) == 0)) {
        *(undefined4 *)(param_1 + 0x46c) = 3;
      }
      FUN_00584a90();
      if (**(int **)(param_1 + 8) != 0) {
        Ordinal_56(*(int **)(param_1 + 8) + 1);
        **(undefined4 **)(param_1 + 8) = 0;
        return;
      }
    }
    else if (*(int *)(iVar3 + 0x20) == 3) {
      *(undefined4 *)(param_1 + 0x47c) = 0;
      *(undefined4 *)(param_1 + 0x548) = 0;
      *(undefined4 *)(param_1 + 0x980) = 0;
      puVar4 = (undefined4 *)(iVar3 + 0xe0);
      puVar5 = (undefined4 *)(param_1 + 0x4e4);
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined4 *)(param_1 + 0x470) = 3;
      return;
    }
  }
  return;
}

