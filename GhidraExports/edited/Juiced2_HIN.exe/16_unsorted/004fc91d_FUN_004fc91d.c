// FUN_004fc91d at 004fc91d

void FUN_004fc91d(void *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  pvVar2 = param_1;
  iVar3 = *(int *)(DAT_007a08e8 + 0x80);
  if (*(int *)((int)param_1 + 8) != 0) {
    param_1 = (void *)0x0;
    if (0 < *(int *)(iVar3 + 0x6a0)) {
      do {
        FUN_0042a6cb(&param_1);
        param_1 = (void *)((int)param_1 + 1);
      } while ((int)param_1 < *(int *)(iVar3 + 0x6a0));
    }
    *(undefined4 *)((int)pvVar2 + 8) = 0;
  }
  iVar3 = *(int *)((int)pvVar2 + 4);
  puVar7 = *(undefined4 **)(iVar3 + 0x38);
  while (puVar7 != *(undefined4 **)(iVar3 + 0x3c)) {
    param_1 = (void *)*puVar7;
    iVar3 = FUN_00463d17(param_1,param_2);
    if (iVar3 == 0) {
      puVar5 = puVar7 + 1;
    }
    else {
      iVar3 = *(int *)((int)pvVar2 + 4);
      iVar1 = *(int *)(iVar3 + 0x30);
      if (*(int *)(iVar3 + 0x2c) == *(int *)(iVar3 + 0x28) + iVar1 * 8) {
        uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar4 = 1;
        }
        FUN_004ff911(uVar4);
      }
      puVar5 = *(undefined4 **)(iVar3 + 0x2c);
      *(undefined4 **)(iVar3 + 0x2c) = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = param_1;
        puVar5[1] = param_2;
      }
      iVar3 = *(int *)((int)pvVar2 + 4);
      puVar6 = puVar7 + 1;
      puVar5 = (undefined4 *)(*(int *)(iVar3 + 0x3c) + ((int)puVar6 - (int)puVar7 >> 2) * -4);
      local_8 = puVar7;
      for (; puVar6 != *(undefined4 **)(iVar3 + 0x3c); puVar6 = puVar6 + 1) {
        if (local_8 != (undefined4 *)0x0) {
          *local_8 = *puVar6;
        }
        local_8 = local_8 + 1;
      }
      *(undefined4 **)(iVar3 + 0x3c) = puVar5;
      if (puVar7 < puVar5) {
        puVar5 = puVar7;
      }
    }
    puVar7 = puVar5;
    iVar3 = *(int *)((int)pvVar2 + 4);
  }
  return;
}

