// FUN_00aee8aa at 00aee8aa

void FUN_00aee8aa(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_41c [256];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar4 = param_3 - param_1 >> 10;
  iVar6 = param_2 - param_1 >> 10;
  iVar2 = iVar6;
  local_10 = iVar4;
  while (iVar1 = iVar2, iVar1 != 0) {
    iVar2 = local_10 % iVar1;
    local_10 = iVar1;
  }
  if ((local_10 < iVar4) && (0 < local_10)) {
    iVar2 = iVar6 << 10;
    puVar5 = (undefined4 *)(local_10 * 0x400 + param_1);
    local_c = iVar2;
    do {
      puVar8 = puVar5;
      puVar9 = local_41c;
      for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_8 = puVar5;
      if ((int)puVar5 + iVar2 == param_3) {
        piVar3 = &param_1;
      }
      else {
        local_14 = (int)puVar5 + iVar2;
        piVar3 = &local_14;
      }
      puVar8 = (undefined4 *)*piVar3;
      puVar9 = local_8;
      while (puVar8 != puVar5) {
        local_8 = puVar8;
        puVar7 = puVar8;
        for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar2 = param_3 - (int)puVar8 >> 10;
        if (iVar6 < iVar2) {
          local_1c = local_c + (int)puVar8;
          piVar3 = &local_1c;
        }
        else {
          local_18 = (iVar2 * 0x3fffff + iVar6) * 0x400 + param_1;
          piVar3 = &local_18;
        }
        iVar2 = local_c;
        puVar9 = local_8;
        puVar8 = (undefined4 *)*piVar3;
      }
      puVar5 = puVar5 + -0x100;
      local_10 = local_10 + -1;
      puVar8 = local_41c;
      for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    } while (local_10 != 0);
  }
  return;
}

