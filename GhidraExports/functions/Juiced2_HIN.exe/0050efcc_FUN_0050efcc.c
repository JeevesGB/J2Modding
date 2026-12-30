// FUN_0050efcc at 0050efcc

void FUN_0050efcc(void)

{
  void *this;
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar6;
  undefined4 extraout_ECX_05;
  char *pcVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar3 = FUN_0056a1a0("Menu",0);
  if ((*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) & 0xfffffffcU) != 0) {
    DAT_007d47d0 = DAT_007d47d0 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    if (DAT_007d47d0 < 0.0) {
      DAT_007d47d0 = 0.5;
    }
    if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
      FUN_00516b31(-1);
    }
    iVar3 = DAT_007992bc;
    FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    FUN_00555d30();
    piVar4 = (int *)FUN_00516b31(-1);
    iVar3 = (*piVar4 + 9) * 0x14 + *(int *)(iVar3 + 0x50);
    uVar6 = 0x34;
    local_34 = 0;
    local_20 = 1;
    if (0 < (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x34) {
      local_30 = 0;
      do {
        this = (void *)(local_30 + *(int *)(iVar3 + 4));
        local_24 = FUN_00516b31(-1);
        FUN_00516b31(-1);
        bVar2 = FUN_0044c429(this,local_24);
        if ((CONCAT31(extraout_var,bVar2) == 0) &&
           (iVar5 = FUN_00516c3b(this,*(int *)(local_24 + 0x960),1), iVar5 != 0)) {
          FUN_00570730(extraout_ECX,local_18,"GOAL_%i");
          local_28 = FUN_0056a1a0(local_18,0);
          FUN_00570730(extraout_ECX_00,local_18,"GOAL_UNLOCK_%i");
          local_24 = FUN_0056a1a0(local_18,0);
          local_20 = local_20 + 1;
          uVar6 = extraout_ECX_01;
          if (local_28 == 0) break;
          local_1c = 0;
          iVar5 = local_28 + 0x5c;
          FUN_0047f22c(iVar5);
          piVar4 = FUN_0051e352(&local_38);
          FUN_00548490(local_28,piVar4);
          FUN_0040c61c(&local_38);
          if (*(int *)(iVar3 + 4) + local_30 == DAT_00780204) {
            local_1c = (uint)(DAT_007d47d0 < 0.2);
            FUN_0047f22c(iVar5);
          }
          if (local_24 != 0) {
            uVar1 = *(uint *)(local_30 + 0x20 + *(int *)(iVar3 + 4));
            if ((uVar1 & 0x20) == 0) {
              if ((uVar1 & 0x10) == 0) {
                local_1c = 1;
                FUN_0047f22c(local_24 + 0x5c);
                goto LAB_0050f216;
              }
              local_1c = 0;
              FUN_0047f22c(local_24 + 0x5c);
              pcVar7 = "GOAL_UNLOCKBONUS_VISUAL";
            }
            else {
              local_1c = 0;
              FUN_0047f22c(local_24 + 0x5c);
              pcVar7 = "GOAL_UNLOCKBONUS_PROTO";
            }
            FUN_00548270(pcVar7);
          }
        }
LAB_0050f216:
        uVar6 = 0x34;
        local_34 = local_34 + 1;
        local_30 = local_30 + 0x34;
      } while (local_34 < (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x34);
    }
    FUN_00570730(uVar6,local_18,"GOAL_%i");
    local_28 = FUN_0056a1a0(local_18,0);
    FUN_00570730(extraout_ECX_02,local_18,"GOAL_UNLOCK_%i");
    local_24 = FUN_0056a1a0(local_18,0);
    if (local_28 != 0) {
      local_38 = 1;
      do {
        FUN_0047f22c(local_28 + 0x5c);
        uVar6 = extraout_ECX_03;
        if (local_24 != 0) {
          local_1c = 1;
          FUN_0047f22c(local_24 + 0x5c);
          uVar6 = extraout_ECX_04;
        }
        local_20 = local_20 + 1;
        FUN_00570730(uVar6,local_18,"GOAL_%i");
        local_28 = FUN_0056a1a0(local_18,0);
        FUN_00570730(extraout_ECX_05,local_18,"GOAL_UNLOCK_%i");
        local_24 = FUN_0056a1a0(local_18,0);
      } while (local_28 != 0);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

