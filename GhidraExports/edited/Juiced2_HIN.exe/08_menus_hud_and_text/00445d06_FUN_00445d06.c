// FUN_00445d06 at 00445d06

void __thiscall FUN_00445d06(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  uint extraout_ECX_00;
  uint local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24 [2];
  char local_1c [16];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_34;
  local_2c = param_1;
  *(undefined4 *)((int)this + 0x4c) = 0;
  FUN_0056b6c0(param_1,0,0);
  *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  if ((*(int *)(DAT_007992a8 + 0x18) == 4) || (*(int *)(DAT_007992a8 + 0x18) == 0xf)) {
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  if (*(int *)((int)this + 0x14) == 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    iVar2 = FUN_0056a1a0("TEAM",0);
    iVar2 = FUN_00553e50(iVar2);
    if (iVar2 != 0) {
      piVar3 = FUN_00571db0();
      piVar3 = (int *)FUN_0056e300(0x15c,0x10,0,0,piVar3);
      if (piVar3 != (int *)0x0) {
        FUN_004458f3(piVar3,iVar2);
      }
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332(local_24);
    }
    uVar5 = (int)this + 0x34;
    local_28 = 0;
    local_24[1] = 1;
    local_34 = uVar5;
    do {
      local_28 = local_28 + 1;
      FUN_00570730(uVar5,local_1c,"TEAM0%u");
      local_30 = FUN_0056a1a0(local_1c,0);
      FUN_0040c639();
      FUN_0047f22c(local_30 + 0x5c);
      local_34 = local_34 + 4;
      uVar5 = extraout_ECX_00;
    } while (local_28 < 3);
    local_34 = 0;
    local_30 = (int)this + 0x40;
    do {
      iVar2 = FUN_0056a1a0(*(char **)((int)&PTR_s_CARBG_007751c0 + local_34),0);
      piVar3 = FUN_00571db0();
      piVar3 = (int *)FUN_0056e300(0x15c,0x10,0,0,piVar3);
      if (piVar3 != (int *)0x0) {
        uVar4 = FUN_00553e50(iVar2);
        FUN_004458f3(piVar3,uVar4);
      }
      FUN_0042b5bf();
      FUN_0044acb6();
      FUN_0040c332((int *)&local_28);
      iVar2 = DAT_007992a8;
      local_34 = local_34 + 4;
      local_30 = local_30 + 4;
    } while (local_34 < 0xc);
    if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x10) = 1;
    }
    *(uint *)((int)this + 0x20) = (uint)(*(int *)(iVar2 + 0x1c) == 1);
    iVar2 = *(int *)(iVar2 + 0x18);
    *(uint *)((int)this + 0x1c) = (uint)(iVar2 == 1);
    *(uint *)((int)this + 0x24) = (uint)(iVar2 == 0xd);
    FUN_00446574();
    if (DAT_007a0954 != 0) {
      DAT_007987f0 = 0;
      *(undefined4 *)((int)this + 0x10) = 1;
      *(undefined4 *)((int)this + 0x1c) = 0;
      FUN_004460e0();
    }
    FUN_0044659e(local_2c);
    FUN_004464f4();
  }
  else {
    FUN_0056a540(extraout_ECX,param_1);
    iVar2 = DAT_007992b4;
    iVar1 = FUN_004f7790(DAT_007992b4);
    if (*(char *)(iVar2 + 0x18) != iVar1) {
      FUN_0044659e(local_2c);
    }
  }
  __security_check_cookie(local_c ^ (uint)&local_34);
  return;
}

