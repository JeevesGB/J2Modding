// FUN_0052a4ad at 0052a4ad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0052a4ad(void *this,void *param_1)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int extraout_ECX;
  int extraout_EDX;
  char *pcVar8;
  int local_54;
  int local_48 [4];
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar6 = *(int *)((int)param_1 + 0x148);
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,0);
  local_54 = *(int *)((int)this + 0x3c);
  FUN_0056a1a0("Searching",0);
  iVar3 = FUN_004c595d();
  if (iVar3 == 2) {
    FUN_0047f22c(extraout_ECX + 0x5c);
    FUN_0052aa88(param_1,this);
    return 1;
  }
  FUN_0047f22c(extraout_ECX + 0x5c);
  iVar3 = FUN_004c219d();
  if (iVar3 != 0) {
    return 1;
  }
  iVar3 = FUN_00528a06();
  if (iVar3 != 0) {
    return 1;
  }
  DAT_007d47ec = DAT_007d47ec - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (DAT_007d47ec < 0.0) {
    FUN_0052aa88(param_1,this);
    DAT_007d47ec = 0.5;
  }
  if (iVar6 == 1) {
    if (0 < local_54) {
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
      local_54 = local_54 + -1;
LAB_0052a62c:
      FUN_004b9dc0(local_54,0);
    }
  }
  else if (iVar6 == 2) {
    FUN_004c67db();
    iVar4 = FUN_00516b31(-1);
    iVar3 = extraout_EDX;
    if (*(int *)(iVar4 + 0x960) != 0) {
      iVar3 = extraout_EDX + -1;
    }
    if (local_54 < iVar3) {
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
      local_54 = local_54 + 1;
      goto LAB_0052a62c;
    }
  }
  iVar3 = FUN_00516b31(-1);
  if (*(int *)(iVar3 + 0x960) != 0) {
    local_54 = local_54 + 1;
  }
  FUN_0040c3c2(local_48);
  if (local_54 == 0) {
    FUN_00516b31(-1);
  }
  FUN_0040c480(local_48);
  FUN_00561300(0,local_48,-1);
  pbVar1 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 & 0xfe;
  iVar3 = FUN_00516b31(-1);
  if ((*(int *)(iVar3 + 0x960) != 0) && (iVar3 = FUN_004c67db(), iVar3 == 0)) {
    pbVar1 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar3 = FUN_004c6872();
  if (iVar3 != 0) {
    uVar5 = FUN_004c68d7();
    FUN_004c68d7();
    FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    if ((0 < local_54) && (bVar2 = FUN_0052af84(uVar5), CONCAT31(extraout_var,bVar2) == 0)) {
      pbVar1 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
    }
  }
  if (iVar6 == 5) {
    if ((*(byte *)(*(int *)((int)param_1 + 0x164) + 0x78) & 1) != 0) goto LAB_0052aa73;
    DAT_007a0a00 = 0;
    if (local_54 == 0) {
      DAT_00798a44 = 0;
      iVar6 = FUN_004c974e();
      FUN_004c93fa(iVar6);
      bVar2 = FUN_004c8e89();
      if (CONCAT31(extraout_var_00,bVar2) == 0) {
        pcVar8 = "Net2_GoldAccessTypeSettings";
        iVar6 = *(int *)((int)param_1 + 0xcc);
        goto LAB_0052aa68;
      }
    }
    else {
      DAT_00798a44 = *(int *)((int)this + local_54 * 4 + 0x88) + 1;
      iVar6 = FUN_004c6872();
      uVar5 = FUN_004c68d7();
      uVar7 = FUN_004c68d7();
      FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
      if ((*(int *)(iVar6 + 0x138) != 0) &&
         (bVar2 = FUN_004c8e89(), CONCAT31(extraout_var_01,bVar2) != 0)) {
        FUN_005520a0(0,0);
        FUN_0040c436(local_18);
        FUN_0040c436(local_28);
        FUN_0040c436(local_38);
        FUN_005513a0(2,local_38,local_28,local_18,0,0);
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        goto LAB_0052aa73;
      }
      bVar2 = FUN_0052af84(uVar5);
      if (CONCAT31(extraout_var_02,bVar2) == 0) {
        FUN_005520a0(0,0);
        goto LAB_0052aa73;
      }
      iVar6 = FUN_004c974e();
      FUN_004c93fa(iVar6);
      FUN_004c7f09(uVar7);
    }
    iVar6 = FUN_00516b31(-1);
    if (*(int *)(iVar6 + 0x960) == 0) {
      _DAT_00780094 = 0;
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"SelectCarMake");
    }
    else {
      FUN_004c6bef(*(int *)(iVar6 + 0x960));
      FUN_0040c436(local_38);
      FUN_0040c436(local_28);
      FUN_0040c436(local_18);
      FUN_005513a0(0,local_18,local_28,local_38,0,0);
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
    }
  }
  else {
    if (iVar6 == 6) {
      FUN_004c64f7();
      iVar3 = FUN_00516b31(-1);
      if (*(int *)(iVar3 + 0x960) != 0) {
        local_54 = local_54 + -1;
      }
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),(float)local_54 * 0.0,
                   *(float *)((int)this + 0x44) * (float)local_54);
      FUN_004b9dc0(0,0);
      FUN_0052aa88(param_1,this);
    }
    if (iVar6 != 0xc) goto LAB_0052aa73;
    FUN_005520a0(0,0);
    pcVar8 = "SelEvent";
    iVar6 = *(int *)((int)param_1 + 0xcc);
LAB_0052aa68:
    FUN_00551ae0(iVar6,1,pcVar8);
  }
LAB_0052aa73:
  if (local_48[0] != 0) {
    FUN_0056e3b0(local_48[0]);
  }
  return 1;
}

