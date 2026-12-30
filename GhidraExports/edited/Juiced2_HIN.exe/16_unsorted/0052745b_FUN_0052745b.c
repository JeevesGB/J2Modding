// FUN_0052745b at 0052745b

void FUN_0052745b(void)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  uint local_8c [4];
  uint local_7c;
  uint local_78;
  int local_6c [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_8c);
  local_40 = 0;
  local_30 = 0;
  do {
    if (local_40 < (uint)(((int)DAT_007a8ac0 - DAT_007a8abc) / 0x8c)) {
      iVar3 = FUN_004c929d(local_40);
      FUN_00433834(0);
      FUN_004c92c9(iVar3);
      FUN_00564960();
      iVar4 = FUN_004c974e();
      if (iVar3 == iVar4) {
        local_4c = 0xffecec00;
        uVar7 = local_4c;
      }
      else {
        iVar4 = FUN_004c93dc(iVar3);
        if (iVar4 == 5) {
          if (DAT_007a09f4 == 0) {
            bVar2 = FUN_005278a1(iVar3);
            iVar4 = CONCAT31(extraout_var,bVar2);
          }
          else {
            iVar4 = 1;
          }
          if (iVar4 != 0) {
            local_48 = 0xff00ec00;
            uVar7 = local_48;
            goto LAB_00527541;
          }
        }
        local_58 = 0xffffffff;
        uVar7 = local_58;
      }
LAB_00527541:
      FUN_0043346a(uVar7);
      uVar1 = local_30;
      iVar4 = *(int *)(*(int *)(local_30 + 0x24 + *(int *)(local_34 + 0x6c)) + 0x254);
      piVar5 = FUN_004c8fa1(iVar3);
      if ((piVar5 == DAT_007a8ac0) || (piVar5[0x1d] == 0)) {
        local_2c = 1;
      }
      else {
        local_2c = 0;
      }
      FUN_0047f22c(iVar4 + 0x5c);
      iVar4 = *(int *)(*(int *)(uVar1 + 0x24 + *(int *)(local_34 + 0x6c)) + 0xf8);
      iVar6 = FUN_004c93dc(iVar3);
      if (iVar6 == 8) {
        iVar4 = FUN_004c9377(iVar3);
        FUN_004c93dc(iVar3);
        FUN_0040c480(local_8c);
        FUN_004c92c9(iVar4);
        FUN_0040c4c2(local_8c);
        FUN_005649e0();
      }
      else {
        iVar6 = -1;
        FUN_004c93dc(iVar3);
        FUN_00564870(iVar4,iVar6);
      }
      iVar4 = FUN_004c974e();
      if (iVar3 == iVar4) {
        local_5c = 0xffecec00;
        uVar7 = local_5c;
      }
      else {
        iVar4 = FUN_004c93dc(iVar3);
        if (iVar4 == 5) {
          if (DAT_007a09f4 == 0) {
            bVar2 = FUN_005278a1(iVar3);
            iVar4 = CONCAT31(extraout_var_00,bVar2);
          }
          else {
            iVar4 = 1;
          }
          if (iVar4 != 0) {
            local_44 = 0xff00ec00;
            uVar7 = local_44;
            goto LAB_0052766a;
          }
        }
        local_50 = 0xffffffff;
        uVar7 = local_50;
      }
LAB_0052766a:
      FUN_0043346a(uVar7);
      iVar4 = *(int *)(*(int *)(local_30 + 0x24 + *(int *)(local_34 + 0x6c)) + 0x16c);
      iVar6 = FUN_004c9395(iVar3);
      if (iVar6 == -1) {
        FUN_00564ad0(iVar4);
      }
      else {
        FUN_0040c3c2(&local_7c);
        FUN_0040c3c2(local_6c);
        local_2c = FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
        FUN_004c9395(iVar3);
        local_78 = local_7c;
        FUN_004c9395(iVar3);
        FUN_00570730(extraout_ECX,local_28,"(%d) ");
        FUN_0040c4c2(&local_7c);
        FUN_0040c480(local_6c);
        FUN_0040c515(&local_7c);
        FUN_0040c4c2(&local_7c);
        FUN_00444caf(local_6c);
        iVar4 = local_6c[0];
        FUN_0040c515(&local_7c);
        FUN_005649e0();
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
        }
        if (local_7c != 0) {
          FUN_0056e3b0(local_7c);
        }
      }
      iVar4 = FUN_004c974e();
      if (iVar3 == iVar4) {
        local_38 = 0xffecec00;
        uVar7 = local_38;
      }
      else {
        iVar4 = FUN_004c93dc(iVar3);
        if (iVar4 == 5) {
          if (DAT_007a09f4 == 0) {
            bVar2 = FUN_005278a1(iVar3);
            iVar3 = CONCAT31(extraout_var_01,bVar2);
          }
          else {
            iVar3 = 1;
          }
          if (iVar3 != 0) {
            local_54 = 0xff00ec00;
            uVar7 = local_54;
            goto LAB_00527811;
          }
        }
        local_3c = 0xffffffff;
        uVar7 = local_3c;
      }
LAB_00527811:
      FUN_0043346a(uVar7);
      iVar3 = *(int *)(*(int *)(local_30 + 0x24 + *(int *)(local_34 + 0x6c)) + 0x1e0);
      if (DAT_007a954c == (void *)0x0) {
        iVar4 = 0;
      }
      else {
        bVar2 = FUN_00585380(DAT_007a954c);
        iVar4 = CONCAT31(extraout_var_02,bVar2);
      }
      local_2c = (uint)(iVar4 == 0);
      FUN_0047f22c(iVar3 + 0x5c);
    }
    else {
      FUN_00433834(1);
    }
    local_30 = local_30 + 0x4c;
    local_40 = local_40 + 1;
    if (0x4bf < local_30) {
      if (local_8c[0] != 0) {
        FUN_0056e3b0(local_8c[0]);
      }
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
  } while( true );
}

