// FUN_0052b05e at 0052b05e

void FUN_0052b05e(uint *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  uint uVar8;
  uint *local_4;
  
  iVar1 = DAT_007a0a04;
  local_4 = param_1 + 0x23;
  puVar5 = local_4;
  for (iVar6 = 100; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar8 = 0;
  iVar7 = 0;
  iVar6 = FUN_004c67db();
  if (iVar6 != 0) {
    do {
      uVar3 = FUN_004c68d7();
      FUN_004c68d7();
      piVar4 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
      if (((iVar1 == extraout_EDX * 0x108 + *piVar4) &&
          (puVar5 = (uint *)FUN_00516b31(-1), *puVar5 == uVar3)) &&
         (bVar2 = FUN_0052af84(uVar3), CONCAT31(extraout_var,bVar2) != 0)) {
        iVar7 = iVar7 + 1;
        *local_4 = uVar8;
        local_4 = local_4 + 1;
        if (iVar7 == 100) {
          return;
        }
      }
      uVar8 = uVar8 + 1;
      uVar3 = FUN_004c67db();
    } while (uVar8 < uVar3);
  }
  uVar8 = 0;
  iVar6 = FUN_004c67db();
  if (iVar6 != 0) {
    param_1 = param_1 + iVar7 + 0x23;
    do {
      uVar3 = FUN_004c68d7();
      FUN_004c68d7();
      piVar4 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
      if (((iVar1 != extraout_EDX_00 * 0x108 + *piVar4) ||
          (puVar5 = (uint *)FUN_00516b31(-1), *puVar5 != uVar3)) ||
         (bVar2 = FUN_0052af84(uVar3), CONCAT31(extraout_var_00,bVar2) == 0)) {
        iVar7 = iVar7 + 1;
        *param_1 = uVar8;
        param_1 = param_1 + 1;
        if (iVar7 == 100) {
          return;
        }
      }
      uVar8 = uVar8 + 1;
      uVar3 = FUN_004c67db();
    } while (uVar8 < uVar3);
  }
  return;
}

