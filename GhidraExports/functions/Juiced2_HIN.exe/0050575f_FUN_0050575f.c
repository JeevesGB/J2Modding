// FUN_0050575f at 0050575f

void __thiscall FUN_0050575f(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar3;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  void *this_00;
  char *pcVar4;
  undefined1 auStack_cc [4];
  int local_c8;
  int local_c4;
  float local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int *local_a4;
  uint local_a0 [4];
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_cc;
  local_c4 = param_1;
  FUN_005170f9();
  FUN_0056a4c0(extraout_ECX,param_1);
  local_b4 = FUN_0056a1a0("Menu",0);
  local_b8 = FUN_0056a1a0("Info_Menu",0);
  local_a8 = FUN_0056a1a0("ShadowMenu",0);
  local_ac = FUN_0056a1a0("Swish_Menu",0);
  local_c8 = FUN_0056a1a0("Bonus_Menu",0);
  FUN_0040c3c2(local_a0);
  FUN_00554130(local_b4);
  FUN_00554130(local_b8);
  FUN_00554130(local_a8);
  FUN_00554130(local_ac);
  if (local_c8 != 0) {
    FUN_00554130(local_c8);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  FUN_00554d50(local_b4,"GoalIcons_AnyGoal","GoalIcons_AnyGoal",0,0xbf800000,(char *)0x0,0,-1);
  FUN_00570730(extraout_ECX_00,local_90,"GoalIcons_IconShadow");
  FUN_00554d50(local_a8,local_90,local_90,0,0xbf800000,(char *)0x0,0,-1);
  FUN_00554d50(local_ac,(char *)0x0,(char *)0x0,0,0xbf800000,(char *)0x0,0,-1);
  FUN_00554d50(local_b8,(char *)0x0,(char *)0x0,0,0xbf800000,(char *)0x0,0,-1);
  if (local_c8 != 0) {
    FUN_00554d50(local_c8,(char *)0x0,(char *)0x0,0,0xbf800000,(char *)0x0,0,-1);
  }
  local_a4 = (int *)FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  local_b0 = 0;
  if (0 < (local_a4[2] - local_a4[1]) / 0x34) {
    local_bc = 0;
    do {
      this_00 = (void *)(local_a4[1] + local_bc);
      FUN_0051e38d();
      FUN_00570730(extraout_ECX_01,local_90,"%s");
      local_c0 = (float)local_b0;
      FUN_00554d50(local_b4,local_90,local_90,0,local_c0,(char *)0x0,0,-1);
      FUN_00570730(extraout_ECX_02,local_90,"GoalIcons_IconShadow");
      FUN_00554d50(local_a8,local_90,local_90,0,local_c0,(char *)0x0,0,-1);
      FUN_00554d50(local_ac,(char *)0x0,(char *)0x0,0,local_c0,(char *)0x0,0,-1);
      iVar2 = FUN_00516b31(-1);
      bVar1 = FUN_0044c429(this_00,iVar2);
      uVar3 = extraout_ECX_03;
      if (CONCAT31(extraout_var,bVar1) == 0) {
        if (((*(byte *)((int)this_00 + 0x20) & 0x80) == 0) ||
           (bVar1 = FUN_0051f247(*(int *)(DAT_007992bc + 0x50)), uVar3 = extraout_ECX_04,
           CONCAT31(extraout_var_00,bVar1) != 0)) {
          pcVar4 = "GoalIcons_Stopper";
        }
        else {
          pcVar4 = "GoalIcons_LockedIcon";
        }
      }
      else {
        pcVar4 = "GoalIcons_CompleteMenuIcon";
      }
      FUN_00570730(uVar3,local_90,pcVar4);
      FUN_00554d50(local_b8,local_90,local_90,0,local_c0,(char *)0x0,0,-1);
      if ((*(uint *)((int)this_00 + 0x20) & 0x10) == 0) {
        if ((*(uint *)((int)this_00 + 0x20) & 0x20) == 0) {
          pcVar4 = "GoalIcons_Stopper";
        }
        else {
          pcVar4 = "Goal_unlockbonus_proto";
        }
      }
      else {
        pcVar4 = "Goal_unlockbonus_visual";
      }
      FUN_00570730(extraout_ECX_05,local_90,pcVar4);
      if (local_c8 != 0) {
        FUN_00554d50(local_c8,local_90,local_90,0,local_c0,(char *)0x0,0,-1);
      }
      local_b0 = local_b0 + 1;
      local_bc = local_bc + 0x34;
    } while (local_b0 < (local_a4[2] - local_a4[1]) / 0x34);
  }
  local_bc = FUN_0056a1a0("OPTIONAL_TOTAL",0);
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051a57c(iVar2);
  iVar2 = *local_a4 - iVar2;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    FUN_0040c480(local_a0);
    *(undefined4 *)((int)this + 0x1c) = 1;
  }
  else {
    FUN_0040c480(local_a0);
    FUN_00570730(extraout_ECX_06,local_90," %d");
    FUN_0040c4c2(local_a0);
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  FUN_005649e0();
  FUN_00505ed0((int)this);
  *(undefined4 *)((int)this + 0xc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10) = 0xbf800000;
  if ((*(int *)((int)this + 0x24) != 0) &&
     (*(uint *)((int)this + 4) <= (uint)(*(int *)(local_b4 + 0x194) - *(int *)(local_b4 + 400) >> 2)
     )) {
    if (local_b4 != 0) {
      FUN_00555530(*(uint *)((int)this + 4));
    }
    if (local_b8 != 0) {
      FUN_00555530(*(uint *)((int)this + 4));
    }
    if (local_a8 != 0) {
      FUN_00555530(*(uint *)((int)this + 4));
    }
    if (local_ac != 0) {
      FUN_00555530(*(uint *)((int)this + 4));
    }
    if (local_c8 != 0) {
      FUN_00555530(*(uint *)((int)this + 4));
    }
  }
  if (local_a0[0] != 0) {
    FUN_0056e3b0(local_a0[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_cc);
  return;
}

