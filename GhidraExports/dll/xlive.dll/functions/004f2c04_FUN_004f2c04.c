// FUN_004f2c04 at 004f2c04

void __fastcall FUN_004f2c04(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 1;
  if (1 < *(uint *)(param_1 + 4)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 8) + uVar5 * 8);
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 4 + uVar5 * 8);
      uVar6 = uVar5;
      while ((uVar6 != 0 &&
             (puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + uVar6 * 8), uVar2 < (uint)puVar1[-2]))
            ) {
        uVar6 = uVar6 - 1;
        *puVar1 = puVar1[-2];
        puVar1[1] = puVar1[-1];
      }
      iVar4 = *(int *)(param_1 + 8);
      *(uint *)(iVar4 + uVar6 * 8) = uVar2;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + 4 + uVar6 * 8) = uVar3;
    } while (uVar5 < *(uint *)(param_1 + 4));
  }
  return;
}

