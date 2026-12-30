// FUN_005082d3 at 005082d3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005082d3(int param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *this;
  uint *puVar5;
  uint local_cc [4];
  uint local_bc;
  uint local_b8;
  int local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  undefined4 local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(&local_bc);
  local_9c = *(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x34 + DAT_007992a4);
  local_ac = *(int *)(local_9c + 0x2a8);
  local_a4 = *(int *)(local_9c + 0x274);
  local_a0 = 1;
  local_94 = 0;
  iVar2 = FUN_0056a1a0("PINKCHALLENGE",0);
  if (((*(int *)(DAT_007992a8 + 0x24) == 2) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) &&
     (*(int *)(*(int *)(local_a4 + 0x10) + 4) != 1)) {
    _DAT_007d47c8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + _DAT_007d47c8;
    if (1.0 < _DAT_007d47c8) {
      _DAT_007d47c8 = 0.0;
    }
    if (_DAT_007d47c8 <= 0.75) {
      local_98 = 0;
    }
    else {
      local_98 = 1;
    }
  }
  else {
    local_98 = 1;
  }
  FUN_0047f22c(iVar2 + 0x5c);
  local_a8 = FUN_0056a1a0("PINKCHALLENGE",0);
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    local_98 = FUN_004c6020(*(int *)(*(int *)(local_a4 + 0x10) + 8));
    if ((((*(byte *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 +
                                               DAT_007992a4) + 8) * 0x78 + 0xc + DAT_007992b8) +
                    0x24) & 0x80) == 0) || (iVar2 = FUN_004f215a(), iVar2 == 0xb)) ||
       ((iVar2 = FUN_004c8263(local_98), iVar2 == -1 ||
        ((DAT_007a09f4 != 0 || (iVar2 = FUN_004c62cc(local_a4), iVar2 != 0)))))) {
      iVar2 = local_a8 + 0x5c;
LAB_00508544:
      local_98 = 1;
    }
    else {
      FUN_0040c480(&local_bc);
      FUN_0040c4c2(&local_bc);
      iVar2 = FUN_004c8263(local_98);
      FUN_004c5e9d(iVar2);
      FUN_0040c4c2(&local_bc);
      FUN_005649e0();
      _DAT_007d47c8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + _DAT_007d47c8;
      if (0.5 < _DAT_007d47c8) {
        _DAT_007d47c8 = 0.0;
      }
      iVar2 = local_a8 + 0x5c;
      if (0.4 < _DAT_007d47c8) goto LAB_00508544;
      local_98 = 0;
    }
    FUN_0047f22c(iVar2);
  }
  FUN_0056a1a0("Position",0);
  FUN_00570730(extraout_ECX,local_90,"HIN_TV_RED_POS_%02d");
  FUN_00548270(local_90);
  FUN_0056a1a0("DriverName",0);
  local_b8 = local_bc;
  FUN_004f67a4();
  FUN_0040c4c2(&local_bc);
  FUN_005649e0();
  FUN_0056a1a0("CarNameText",0);
  FUN_00564960();
  FUN_0056a1a0("Stars",0);
  FUN_0046d104();
  FUN_00570730(extraout_ECX_00,local_90,"GadgetIcons_Stars%d");
  FUN_00548270(local_90);
  local_94 = 0xffffffff;
  FUN_0056a1a0("PosBox",0);
  FUN_004457a3((void *)0x0,local_94);
  FUN_004457a3((void *)0x1,local_94);
  FUN_004457a3((void *)0x2,local_94);
  FUN_004457a3((void *)0x3,local_94);
  FUN_0056a1a0("WhiteBox",0);
  FUN_004457a3((void *)0x0,local_94);
  FUN_004457a3((void *)0x1,local_94);
  FUN_004457a3((void *)0x2,local_94);
  FUN_004457a3((void *)0x3,local_94);
  if (*DAT_007992ac == 0) {
    iVar2 = FUN_0056a1a0("Odds",0);
    FUN_00564ad0(iVar2);
    iVar2 = FUN_0056a1a0("BetLine1",0);
    FUN_00564ad0(iVar2);
    iVar2 = FUN_0056a1a0("BetLine2",0);
    FUN_00564ad0(iVar2);
    iVar2 = FUN_0056a1a0("BetLine3",0);
    FUN_00564ad0(iVar2);
    if ('\x01' < *(char *)(DAT_007992a8 + 0x20)) {
      FUN_0056a1a0("BetLine2",0);
      puVar5 = local_cc;
      pvVar3 = (void *)FUN_004f63ec();
      FUN_004f6e36(pvVar3,puVar5);
      FUN_005649e0();
      if (local_cc[0] != 0) {
        FUN_0056e3b0(local_cc[0]);
      }
      local_a0 = 0;
    }
    if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
      local_9c = *(int *)(DAT_007992bc + 0x38);
      if ((*(int *)(local_9c + 0x14) != 0) &&
         ((pvVar3 = (void *)(*(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4
                                              ) + 8) * 0x78 + 4 + DAT_007992b8),
          pvVar3 == *(void **)(local_9c + 8) || (pvVar3 == *(void **)(local_9c + 0xc))))) {
        FUN_00407ccd(pvVar3,*(int *)(local_9c + 0x14));
        FUN_0056a1a0("BetLine2",0);
        FUN_00564960();
        FUN_0056a1a0("BetLine3",0);
        FUN_004f1f5a();
        FUN_00564960();
        local_a0 = 0;
      }
      goto LAB_00508a82;
    }
    iVar2 = FUN_004c3d88(*(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4) +
                                 8));
    local_9c = iVar2;
    iVar4 = FUN_004c62cc(*(int *)(param_1 + 0x14) * 0x80 + 8 + DAT_007992a4);
    if ((iVar4 == 0) || (*(int *)(DAT_007992a8 + 0x34) != 0)) {
      iVar4 = FUN_004c8263(iVar2);
      if ((iVar4 == -1) || (iVar4 = FUN_004c83fd(iVar2), iVar4 != 0xb)) goto LAB_00508a82;
      iVar2 = FUN_004c81c4(iVar2);
      FUN_00407ccd(this,iVar2);
      FUN_0056a1a0("BetLine2",0);
      FUN_00564960();
      FUN_0056a1a0("BetLine3",0);
      iVar2 = FUN_004c8263(local_9c);
      FUN_004c5e9d(iVar2);
      FUN_00564960();
    }
    else {
      local_94 = 0xffff0000;
      FUN_0056a1a0("BetLine2",0);
      FUN_0040c480(&local_bc);
      FUN_005649e0();
      FUN_0056a1a0("PosBox",0);
      FUN_004457a3((void *)0x0,local_94);
      FUN_004457a3((void *)0x1,local_94);
      FUN_004457a3((void *)0x2,local_94);
      FUN_004457a3((void *)0x3,local_94);
      FUN_0056a1a0("WhiteBox",0);
      FUN_004457a3((void *)0x0,local_94);
      FUN_004457a3((void *)0x1,local_94);
      FUN_004457a3((void *)0x2,local_94);
      FUN_004457a3((void *)0x3,local_94);
    }
  }
  else {
    local_a4 = FUN_0056a1a0("BetLine1",0);
    local_98 = FUN_0056a1a0("BetLine2",0);
    local_ac = FUN_0056a1a0("BetLine3",0);
    iVar2 = FUN_0056a1a0("Odds",0);
    FUN_0044ff52(iVar2,local_9c,local_a4,local_98,local_ac);
  }
  local_a0 = 0;
LAB_00508a82:
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) + 8) *
                              0x78 + 0xc + DAT_007992b8) + 0x114);
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049dc20(iVar2);
    FUN_0049619b(*(int *)(param_1 + 0x58));
    FUN_00496c94(1);
  }
  iVar2 = FUN_0056a1a0("BetBox",0);
  local_9c = local_a0;
  FUN_0047f22c(iVar2 + 0x5c);
  if (*(int *)(param_1 + 0x24c) == 0) {
    DAT_007d47cc = DAT_007d47cc - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    if (DAT_007d47cc < 0.0) {
      DAT_007d47cc = 0.5;
    }
    iVar2 = *(int *)(param_1 + 0x234) + 0x5c;
    bVar1 = DAT_007d47cc <= 0.2;
    if (bVar1) {
      local_9c = 1;
      FUN_0047f22c(iVar2);
    }
    else {
      local_9c = 0;
      FUN_0047f22c(iVar2);
    }
    local_9c = (uint)bVar1;
    FUN_0047f22c(*(int *)(param_1 + 0x23c) + 0x5c);
    FUN_005073f3(param_1);
  }
  if (local_bc != 0) {
    FUN_0056e3b0(local_bc);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

