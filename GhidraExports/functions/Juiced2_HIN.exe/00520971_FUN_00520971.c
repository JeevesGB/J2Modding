// FUN_00520971 at 00520971

void FUN_00520971(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int local_58 [4];
  int *local_48;
  int **local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  int **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  piVar1 = param_1;
  FUN_004618d2(local_58);
  param_1 = (int *)0x0;
  if (*(int *)(DAT_007992a4 + 4) != 0) {
    FUN_005207e5(&local_14,0);
    FUN_0044acb6();
    FUN_0040c332(&local_14);
  }
  piVar5 = param_1;
  FUN_00466d37(*(int *)(DAT_007a08e8 + 0x88),local_58,3,(undefined4 *)0x1);
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    local_10 = 0;
    local_c = 1;
    do {
      local_1c = piVar5;
      if (piVar5 != (int *)0x0) {
        FUN_0056f0c0();
      }
      iVar2 = local_10;
      if (local_c < *(int *)(DAT_007992a4 + 4)) {
        FUN_005207e5(&local_18,local_c);
        FUN_0044acb6();
        FUN_0040c332(&local_18);
        iVar2 = local_10;
      }
      while( true ) {
        FUN_005c9d60();
        DAT_007992c4 = DAT_007a0d48;
        FUN_00466bfe(*(int *)(DAT_007a08e8 + 0x88),piVar1);
        FUN_005c9d60();
        DAT_007992c0 = DAT_007a0d48;
        if (((DAT_007992c4 == 0) && (DAT_007a0d48 == 0)) || (DAT_0076c90c == 0)) break;
        do {
        } while (DAT_007a0d48 != 0);
        FUN_00466ab8(*(void **)(*(int *)(iVar2 + 0x18 + DAT_007992a4) + 0x10));
      }
      FUN_0040c332((int *)&local_1c);
      iVar6 = local_c + 1;
      local_10 = iVar2 + 0x80;
      bVar3 = local_c < *(int *)(DAT_007992a4 + 4);
      piVar5 = param_1;
      local_c = iVar6;
    } while (bVar3);
  }
  FUN_00466dcb();
  local_40 = &local_20;
  local_24 = 0;
  local_38 = 0;
  local_30 = 0;
  local_3c = &local_24;
  local_34 = &local_28;
  local_20 = piVar1;
  local_28 = piVar1;
  FUN_00524bd1(&local_34);
  FUN_00466dcb();
  (**(code **)(*local_48 + 0x34))();
  piVar1 = *(int **)(DAT_007a08e8 + 0x80);
  local_c = *piVar1;
  pvVar4 = extraout_ECX;
  if (local_c != piVar1[1]) {
    local_2c = 0;
    do {
      FUN_0042a213();
      local_c = local_c + 4;
      pvVar4 = extraout_ECX_00;
    } while (local_c != piVar1[1]);
  }
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38);
  for (iVar6 = *(int *)(iVar2 + 0x48); iVar6 != *(int *)(iVar2 + 0x4c); iVar6 = iVar6 + 4) {
    FUN_00492140(pvVar4);
    pvVar4 = extraout_ECX_01;
  }
  FUN_0040c332((int *)&param_1);
  FUN_00461a18();
  return;
}

