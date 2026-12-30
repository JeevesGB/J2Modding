// FUN_004aaae4 at 004aaae4

void FUN_004aaae4(undefined4 *param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  param_1[1] = *param_1;
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x7c) - *(int *)(in_EAX + 0x78) >> 2 != 0) {
    do {
      local_8 = *(undefined4 *)(*(int *)(in_EAX + 0x78) + uVar4 * 4);
      FUN_0042a6cb(&local_8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(in_EAX + 0x7c) - *(int *)(in_EAX + 0x78) >> 2));
  }
  piVar1 = FUN_004bd9fa();
  iVar3 = *piVar1;
  local_10 = 0;
  if ((piVar1[1] - iVar3) / 0x70 != 0) {
    local_c = 0;
    do {
      iVar2 = FUN_004bd99a((int)(local_c + iVar3));
      if (iVar2 != 0) {
        local_8 = *(undefined4 *)(*(int *)(local_c + iVar3) + 0x400);
        FUN_0042a6cb(&local_8);
      }
      iVar3 = *piVar1;
      local_10 = local_10 + 1;
      local_c = local_c + 0x70;
    } while (local_10 < (uint)((piVar1[1] - iVar3) / 0x70));
  }
  piVar1 = FUN_004bf12b();
  iVar3 = *piVar1;
  local_c = 0;
  if ((piVar1[1] - iVar3) / 0x8c != 0) {
    local_10 = 0;
    do {
      iVar2 = FUN_004bfb8b((int)(local_10 + iVar3));
      if (iVar2 != 0) {
        local_8 = *(undefined4 *)(*(int *)(local_10 + iVar3) + 0x400);
        FUN_0042a6cb(&local_8);
      }
      iVar3 = *piVar1;
      local_c = local_c + 1;
      local_10 = local_10 + 0x8c;
    } while (local_c < (uint)((piVar1[1] - iVar3) / 0x8c));
  }
  piVar1 = FUN_004be809();
  iVar3 = *piVar1;
  local_c = 0;
  if ((piVar1[1] - iVar3) / 0x6c != 0) {
    local_10 = 0;
    do {
      iVar2 = FUN_004be76e((int)(local_10 + iVar3));
      if (iVar2 != 0) {
        local_8 = *(undefined4 *)(*(int *)(local_10 + iVar3) + 0x400);
        FUN_0042a6cb(&local_8);
      }
      iVar3 = *piVar1;
      local_c = local_c + 1;
      local_10 = local_10 + 0x6c;
    } while (local_c < (uint)((piVar1[1] - iVar3) / 0x6c));
  }
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x3c) - *(int *)(in_EAX + 0x38) >> 2 != 0) {
    do {
      FUN_0042a6cb((undefined4 *)(*(int *)(in_EAX + 0x38) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(in_EAX + 0x3c) - *(int *)(in_EAX + 0x38) >> 2));
  }
  uVar4 = 0;
  piVar1 = (int *)FUN_005169e2();
  if (piVar1[1] - *piVar1 >> 2 != 0) {
    do {
      piVar1 = (int *)FUN_005169e2();
      local_8 = *(undefined4 *)(*piVar1 + uVar4 * 4);
      FUN_0042a6cb(&local_8);
      uVar4 = uVar4 + 1;
      piVar1 = (int *)FUN_005169e2();
    } while (uVar4 < (uint)(piVar1[1] - *piVar1 >> 2));
  }
  for (uVar4 = 0; piVar1 = *(int **)(DAT_007992bc + 0x14), uVar4 < (uint)(piVar1[1] - *piVar1 >> 2);
      uVar4 = uVar4 + 1) {
    local_8 = *(undefined4 *)(*piVar1 + uVar4 * 4);
    FUN_0042a6cb(&local_8);
  }
  return;
}

