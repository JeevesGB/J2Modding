// FUN_004abad6 at 004abad6

void FUN_004abad6(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_24;
  uint *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  
  FUN_004aeae5();
  if ((*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) & 0xfffffffcU) == 0) {
    FUN_004aa4aa(param_1);
  }
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  local_24 = 0;
  if (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 != 0) {
    do {
      FUN_0042a6cb((undefined4 *)(*(int *)(param_1 + 0x78) + local_24 * 4));
      local_24 = local_24 + 1;
    } while (local_24 < (uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2));
  }
  local_1c = local_14 - local_18 >> 2;
  *(uint *)(param_2 + 0xc) = param_3;
  local_24 = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0049d9f1();
  }
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      local_24 = uVar4;
      puVar3 = (uint *)0x0;
      piVar1 = FUN_00571db0();
      iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
      if (iVar2 != 0) {
        puVar3 = (uint *)FUN_0049d9f1();
      }
      local_20 = puVar3;
      uVar4 = FUN_004ab8e7();
      puVar3[3] = 2;
      puVar3[1] = local_24;
      puVar3[2] = local_24;
      *puVar3 = local_24;
      FUN_0049daed(*(int **)(*(int *)(param_1 + 0x68) + uVar4 * 4),0,1);
      uVar4 = FUN_004010f2();
      FUN_0049da8b(*(undefined4 **)(local_18 + (uVar4 % local_1c) * 4),0);
      FUN_004099f3();
      FUN_0042a6cb(&local_20);
      uVar4 = local_24 + 1;
    } while (local_24 + 1 < param_3);
  }
  piVar1 = (int *)(param_2 + 0x24);
  if ((*(int *)(param_2 + 0x28) - *piVar1 & 0xfffffffcU) != 0) {
    local_24 = local_24 + 1;
  }
  FUN_004aee9e(*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8),
               *(int *)(param_2 + 0x28) - *piVar1 >> 2,0,(uint *)0x0);
  **(uint **)(*piVar1 + *(int *)(param_2 + 0x10) * 4) = local_24;
  iVar2 = *(int *)(*piVar1 + *(int *)(param_2 + 0x10) * 4);
  FUN_004a8b2b();
  uVar4 = FUN_004a9551(piVar1);
  *(uint *)(iVar2 + 8) = uVar4;
  if (local_18 != 0) {
    FUN_0056e3b0(local_18);
  }
  return;
}

