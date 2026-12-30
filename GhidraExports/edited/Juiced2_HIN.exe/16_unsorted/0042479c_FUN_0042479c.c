// FUN_0042479c at 0042479c

void FUN_0042479c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18 [4];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_14 = 0;
  local_50 = 0x3f800000;
  local_64 = 0x3f800000;
  local_78._0_4_ = 0x3f800000;
  local_58 = 0;
  local_68 = 0;
  local_54 = 0;
  local_78._4_4_ = 0;
  local_60 = 0;
  local_70 = 0;
  local_4c = 0;
  local_5c = 0;
  local_6c = 0;
  local_a8 = 0x3f800000;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x3f800000;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_00418398();
  local_10 = 0;
  local_c = param_2;
  piVar1 = (int *)(*(int *)(param_3 + 4) + 0x100);
  if ((*(int *)(*(int *)(param_3 + 4) + 0x104) - *piVar1 & 0xfffffff8U) != 0) {
    iVar2 = *(int *)(*(int *)(*(int *)(*piVar1 + 4) + 0x100) + 4);
    FUN_00401148(&local_38);
    iVar3 = *(int *)(param_3 + 4);
    puVar4 = (undefined4 *)
             ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100);
    puVar6 = &local_78;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = (undefined8 *)((int)puVar6 + 4);
    }
    FUN_004186ee();
    FUN_005b69d0(&local_78);
    local_44 = *(undefined4 *)(iVar2 + 0x130);
    local_40 = *(undefined4 *)(iVar2 + 0x134);
    local_3c = *(undefined4 *)(iVar2 + 0x138);
    local_28 = local_70;
    local_48 = *(undefined4 *)(iVar2 + 300);
    local_10 = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) == iVar2 * 0xa0 + *(int *)(param_1 + 0x20)) {
    puVar4 = (undefined4 *)(((uint)(iVar2 * 3) >> 1) + 1);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)0x1;
    }
    FUN_0042abb2(puVar4);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 **)(param_1 + 0x24) = puVar4 + 0x28;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0042a91f(puVar4,&local_a8);
  }
  FUN_0042a282((int)local_18);
  return;
}

