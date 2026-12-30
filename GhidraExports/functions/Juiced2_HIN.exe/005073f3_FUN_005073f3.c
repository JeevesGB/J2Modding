// FUN_005073f3 at 005073f3

void FUN_005073f3(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int *local_34;
  int *local_30;
  
  uVar2 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x250) == *(int *)(param_1 + 0x14)) goto LAB_00507fb3;
  *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x14);
  FUN_004f67a4();
  FUN_00564960();
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    FUN_00564870(*(int *)(param_1 + 0xbc),-1);
    FUN_00564870(*(int *)(param_1 + 0xc0),-1);
    FUN_00564870(*(int *)(param_1 + 0xc4),-1);
    FUN_00564870(*(int *)(param_1 + 200),-1);
    FUN_00564ad0(*(int *)(param_1 + 0xcc));
    FUN_00564ad0(*(int *)(param_1 + 0xd0));
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x1c) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0xf4);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x48)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x20) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x11c);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x4c)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x24) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x144);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x50)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    FUN_0047f22c(*(int *)(param_1 + 0xe0) + 0x5c);
    local_34 = (int *)(param_1 + 0x16c);
    local_30 = (int *)0xa;
    do {
      FUN_0047f22c(*local_34 + 0x5c);
      local_34 = local_34 + 1;
      local_30 = (int *)((int)local_30 + -1);
    } while (local_30 != (int *)0x0);
    FUN_0047f22c(*(int *)(param_1 + 0xe4) + 0x5c);
    local_34 = (int *)(param_1 + 0x194);
    local_30 = (int *)0xa;
    do {
      FUN_0047f22c(*local_34 + 0x5c);
      local_34 = local_34 + 1;
      local_30 = (int *)((int)local_30 + -1);
    } while (local_30 != (int *)0x0);
  }
  else {
    FUN_00564870(*(int *)(param_1 + 0xbc),-1);
    FUN_00564870(*(int *)(param_1 + 0xc0),-1);
    FUN_00564870(*(int *)(param_1 + 0xc4),-1);
    FUN_00564870(*(int *)(param_1 + 200),-1);
    FUN_00564870(*(int *)(param_1 + 0xcc),-1);
    FUN_00564870(*(int *)(param_1 + 0xd0),-1);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 8) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0xf4);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x34)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0xc) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x11c);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x38)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x10) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x144);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x3c)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x14) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x16c);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x40)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4)
                                               + 8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x18) *
            0x80;
    FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
    local_30 = (int *)0x0;
    piVar5 = (int *)(param_1 + 0x194);
    do {
      FUN_0047f22c(*piVar5 + 0x5c);
      if ((int)local_30 <
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x44)) {
        FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
      }
      else {
        FUN_0047f22c(*piVar5 + 0x5c);
      }
      local_30 = (int *)((int)local_30 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)local_30 < 10);
    FUN_0047f22c(*(int *)(param_1 + 0xe0) + 0x5c);
    FUN_0047f22c(*(int *)(param_1 + 0xe4) + 0x5c);
  }
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x28) * 0x80
  ;
  FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
  local_34 = (int *)0x0;
  local_30 = (int *)(param_1 + 0x1bc);
  do {
    FUN_0047f22c(*local_30 + 0x5c);
    if ((int)local_34 <
        *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) + 8)
                                   * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x54)) {
      FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
    }
    else {
      FUN_0047f22c(*local_30 + 0x5c);
    }
    local_34 = (int *)((int)local_34 + 1);
    local_30 = local_30 + 1;
  } while ((int)local_34 < 10);
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x2c) * 0x80
  ;
  FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
  local_34 = (int *)0x0;
  local_30 = (int *)(param_1 + 0x1e4);
  do {
    FUN_0047f22c(*local_30 + 0x5c);
    if ((int)local_34 <
        *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) + 8)
                                   * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x58)) {
      FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
    }
    else {
      FUN_0047f22c(*local_30 + 0x5c);
    }
    local_34 = (int *)((int)local_34 + 1);
    local_30 = local_30 + 1;
  } while ((int)local_34 < 10);
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) +
                                             8) * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x30) * 0x80
  ;
  FUN_00548270(s_TRUMP_COOL_4_0076cec0 + iVar3);
  local_34 = (int *)0x0;
  local_30 = (int *)(param_1 + 0x20c);
  do {
    FUN_0047f22c(*local_30 + 0x5c);
    if ((int)local_34 <
        *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x18 + DAT_007992a4) + 8)
                                   * 0x78 + 0xc + DAT_007992b8) + 0x114) + 0x5c)) {
      FUN_00548270(s_TRUMP_DOT_COOL_4_0076cf00 + iVar3);
    }
    else {
      FUN_0047f22c(*local_30 + 0x5c);
    }
    local_34 = (int *)((int)local_34 + 1);
    local_30 = local_30 + 1;
  } while ((int)local_34 < 10);
  bVar1 = false;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4) + 0x10);
  iVar4 = FUN_00509f21(param_1,*(int *)(param_1 + 0x14));
  if ((((iVar4 == 0) || (iVar4 = *(int *)(iVar3 + 0x2540), iVar4 == 0)) ||
      (*(int *)((int)DAT_007a08e8 + 0x434) == 0)) || (DAT_007a09f4 != 0)) {
    FUN_00564ad0(*(int *)(param_1 + 0x234));
    FUN_0047f22c(*(int *)(param_1 + 0x238) + 0x5c);
  }
  else {
    FUN_00407ccd(this,iVar4);
    FUN_00564960();
    FUN_0047f22c(*(int *)(param_1 + 0x238) + 0x5c);
    bVar1 = true;
  }
  iVar4 = FUN_00509dd3();
  if (((iVar4 == 0) || (iVar3 = *(int *)(iVar3 + 0xb4c), iVar3 == 0)) ||
     ((*(int *)((int)DAT_007a08e8 + 0x434) == 0 || (DAT_007a09f4 != 0)))) {
    FUN_00564ad0(*(int *)(param_1 + 0x23c));
    FUN_0047f22c(*(int *)(param_1 + 0x240) + 0x5c);
    if (bVar1) goto LAB_00507f70;
    FUN_0047f22c(*(int *)(param_1 + 0x248) + 0x5c);
  }
  else {
    FUN_00407ccd(DAT_007a08e8,iVar3);
    FUN_00564960();
    FUN_0047f22c(*(int *)(param_1 + 0x240) + 0x5c);
LAB_00507f70:
    FUN_0047f22c(*(int *)(param_1 + 0x248) + 0x5c);
  }
  FUN_0047f22c(*(int *)(param_1 + 0x244) + 0x5c);
LAB_00507fb3:
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}

