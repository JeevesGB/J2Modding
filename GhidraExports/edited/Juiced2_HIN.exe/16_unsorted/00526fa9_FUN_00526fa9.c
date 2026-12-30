// FUN_00526fa9 at 00526fa9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00526fa9(int param_1,uint param_2)

{
  byte *pbVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int *piVar5;
  undefined3 extraout_var_00;
  int *piVar6;
  undefined3 extraout_var_01;
  undefined4 extraout_EDX;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_44 [4];
  int local_34 [4];
  int local_24 [4];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = FUN_004c929d(*(uint *)(in_EAX + 0x3c));
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 | 1;
  iVar3 = FUN_004c9334(local_8);
  iVar4 = DAT_007a09f4;
  if (iVar3 == 0) {
    return;
  }
  if (DAT_007a09f4 == 0) {
    bVar2 = FUN_005278a1(local_8);
    iVar3 = CONCAT31(extraout_var,bVar2);
  }
  else {
    iVar3 = 1;
  }
  if (iVar3 == 0) {
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 & 0xfe;
  if (param_2 != 5) {
    return;
  }
  if (iVar4 == 0) {
    iVar4 = FUN_004c9395(local_8);
    if (iVar4 == -1) {
      return;
    }
    FUN_00516b31(-1);
    piVar5 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    DAT_007a0a04 = iVar4 * 0x108 + *piVar5;
    DAT_007988e4 = extraout_EDX;
    FUN_004c7f09(iVar4);
  }
  iVar4 = FUN_004c974e();
  FUN_004c93fa(iVar4);
  iVar4 = FUN_004c9334(local_8);
  iVar3 = FUN_004c974e();
  FUN_004c9352(iVar3,iVar4);
  iVar4 = FUN_004c974e();
  piVar5 = FUN_004c8fa1(iVar4);
  if (piVar5 != DAT_007a8ac0) {
    iVar4 = FUN_004c9377(local_8);
    piVar5[0x20] = iVar4;
    FUN_004c8f74();
  }
  iVar4 = FUN_00516b31(-1);
  if (*(int *)(iVar4 + 0x960) == 0) {
    if (DAT_007a09f4 != 0) {
LAB_00527435:
      DAT_00798a44 = 0xffffffff;
      _DAT_00780094 = 0;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
      return;
    }
    iVar4 = FUN_004c9395(local_8);
    local_14 = iVar4;
    piVar5 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    iVar7 = iVar4 * 0x108 + *piVar5;
    iVar4 = *(int *)(iVar7 + 4);
    param_2 = (uint)(*(int *)(iVar7 + 0x44) == 2);
    local_8 = (uint)(*(int *)(iVar7 + 0x44) == 1);
    local_10 = *(int *)(iVar7 + 0x14);
    local_c = *(int *)(iVar7 + 0x10);
    iVar3 = FUN_0051b0ac(iVar4,local_8,param_2,local_c,local_10);
    if (iVar3 == 0) {
      FUN_0040c3c2(local_24);
      if ((((param_2 == 0) || (iVar3 = FUN_0051b0ac(iVar4,0,param_2,0,0), iVar3 != 0)) &&
          ((local_8 == 0 || (iVar3 = FUN_0051b0ac(iVar4,local_8,0,0,0), iVar3 != 0)))) &&
         (((local_c == 0 || (iVar3 = FUN_0051b0ac(iVar4,0,0,local_c,0), iVar3 != 0)) &&
          (local_10 != 0)))) {
        FUN_0051b0ac(iVar4,0,0,0,local_10);
      }
LAB_00527361:
      FUN_0040c480(local_24);
      FUN_0040c436(local_34);
      FUN_0040c436(local_44);
      piVar5 = local_34;
      piVar9 = local_44;
      piVar6 = local_24;
    }
    else {
      if ((local_14 == 0) &&
         (bVar2 = FUN_0051f247(*(int *)(DAT_007992bc + 0x50)), CONCAT31(extraout_var_01,bVar2) == 0)
         ) {
        FUN_0040c3c2(local_24);
        goto LAB_00527361;
      }
      piVar5 = (int *)FUN_005169e2();
      if (((piVar5[1] - *piVar5 & 0xfffffffcU) != 200) || (*(int *)(iVar7 + 0x28) != 2))
      goto LAB_00527435;
      FUN_0040c3eb(local_24);
      FUN_0040c3eb(local_34);
      FUN_0040c436(local_44);
      piVar5 = local_24;
      piVar9 = local_34;
      piVar6 = local_44;
    }
    uVar8 = 2;
  }
  else {
    iVar4 = FUN_004c9395(local_8);
    if ((iVar4 == 0) &&
       (bVar2 = FUN_0051f247(*(int *)(DAT_007992bc + 0x50)), CONCAT31(extraout_var_00,bVar2) == 0))
    {
      FUN_0040c3c2(local_24);
      FUN_0040c480(local_24);
      FUN_0040c436(local_44);
      FUN_0040c436(local_34);
      FUN_005513a0(2,local_24,local_34,local_44,0,0);
      iVar4 = local_44[0];
      if (local_34[0] != 0) {
        FUN_0056e3b0(local_34[0]);
        iVar4 = local_44[0];
      }
      goto LAB_00527233;
    }
    if ((*(int *)(DAT_007a0a04 + 0x20) == 0) &&
       ((*(int *)(DAT_007a0a04 + 0x18) == 0 && (*(int *)(DAT_007a0a04 + 0x1c) == 0)))) {
      iVar4 = FUN_004c974e();
      FUN_004c93fa(iVar4);
      DAT_007988f0 = FUN_004c9334(local_8);
      FUN_004c9732();
      FUN_0040c436(local_24);
      FUN_0040c436(local_34);
      FUN_0040c436(local_44);
      uVar8 = 0;
    }
    else {
      FUN_0040c436(local_24);
      FUN_0040c436(local_34);
      FUN_0040c436(local_44);
      uVar8 = 2;
    }
    piVar5 = local_24;
    piVar9 = local_34;
    piVar6 = local_44;
  }
  FUN_005513a0(uVar8,piVar6,piVar9,piVar5,0,0);
  iVar4 = local_34[0];
  if (local_44[0] != 0) {
    FUN_0056e3b0(local_44[0]);
    iVar4 = local_34[0];
  }
LAB_00527233:
  if (iVar4 != 0) {
    FUN_0056e3b0(iVar4);
  }
  if (local_24[0] != 0) {
    FUN_0056e3b0(local_24[0]);
  }
  return;
}

