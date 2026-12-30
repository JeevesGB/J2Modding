// FUN_0043662b at 0043662b

void FUN_0043662b(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *this;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  undefined1 auStack_94 [4];
  int local_90;
  int local_8c;
  int local_88 [4];
  uint local_78;
  uint local_74;
  undefined4 local_68;
  int local_64;
  char local_60 [16];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_94;
  local_68 = param_1;
  FUN_0040c3c2(&local_78);
  iVar1 = FUN_0056a1a0("CONTESTTITLE",0);
  if (iVar1 != 0) {
    if (*(int *)(DAT_007992a8 + 0x34) == 0) {
      FUN_00564ad0(iVar1);
    }
    else {
      iVar5 = *(int *)(DAT_007992a8 + 0x18);
      if (((((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) || ((iVar5 == 5 || (iVar5 == 6)))) ||
         (iVar5 == 9)) {
        FUN_00564870(iVar1,-1);
      }
    }
  }
  iVar1 = FUN_0056a1a0("LOCATIONTEXT",0);
  if (iVar1 != 0) {
    iVar5 = -1;
    FUN_00424236(*(int **)(DAT_007a08e8 + 0x39c));
    FUN_00564870(iVar1,iVar5);
  }
  iVar5 = FUN_0056a1a0("RoundText",0);
  iVar1 = DAT_007992a8;
  if (iVar5 == 0) goto LAB_004369dc;
  iVar3 = iVar5 + 0x5c;
  if (*(int *)(DAT_007992a8 + 0x14) == 0) {
    if (*(int *)(DAT_007992a8 + 0x34) != 0) {
      local_90 = 0;
      local_8c = iVar3;
      FUN_0047f22c(iVar3);
      iVar1 = *(int *)(iVar1 + 0x18);
      local_74 = local_78;
      iVar3 = local_8c;
      if (iVar1 != 1) {
        if (iVar1 == 3) {
          FUN_0040c515(&local_78);
          FUN_0040c515(&local_78);
          FUN_005649e0();
          if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100) == 0) {
            FUN_006bc496();
            FUN_00444c37(local_88);
            FUN_00564a60(iVar5);
            if (local_88[0] != 0) {
              FUN_0056e3b0(local_88[0]);
            }
            FUN_0040c3eb(local_88);
            FUN_00564a60(iVar5);
            if (local_88[0] != 0) {
              FUN_0056e3b0(local_88[0]);
            }
          }
          else {
            FUN_006bc496();
            FUN_00444c37(local_88);
            FUN_00564a60(iVar5);
            if (local_88[0] != 0) {
              FUN_0056e3b0(local_88[0]);
            }
            FUN_0040c3eb(local_88);
            FUN_00564a60(iVar5);
            if (local_88[0] != 0) {
              FUN_0056e3b0(local_88[0]);
            }
          }
          FUN_0040c436(local_88);
          FUN_00564a60(iVar5);
          if (local_88[0] != 0) {
            FUN_0056e3b0(local_88[0]);
          }
          goto LAB_004369dc;
        }
        if (iVar1 < 4) goto LAB_004369dc;
        if (iVar1 < 6) {
          FUN_0040c515(&local_78);
          FUN_0040c515(&local_78);
          FUN_00434e7d(local_60,*(float *)(DAT_007992b4 + 4),0);
        }
        else {
          if (iVar1 != 9) goto LAB_004369dc;
          FUN_0040c515(&local_78);
          FUN_0040c515(&local_78);
          FUN_00407d83(this,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_60);
        }
        goto LAB_004369c8;
      }
    }
    local_90 = 1;
    FUN_0047f22c(iVar3);
  }
  else {
    local_90 = 0;
    FUN_0047f22c(iVar3);
    FUN_0040c480(&local_78);
    FUN_004f555d();
    FUN_00570730(extraout_ECX,local_50," %d");
LAB_004369c8:
    FUN_0040c4c2(&local_78);
    FUN_005649e0();
  }
LAB_004369dc:
  FUN_0040c3a8();
  FUN_00409fbe();
  FUN_0044acb6();
  iVar1 = FUN_0056a1a0("RouteLogo",0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
    FUN_004af210(iVar1,*(char **)(*(int *)(iVar1 + *(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264
                                                             + 0x4c + DAT_007992a8) * 4) + 4));
    FUN_00570730(extraout_ECX_00,local_50,"Flyer_%s_Eng");
    FUN_00548270(local_50);
  }
  iVar1 = FUN_0056a1a0("PICTUREBOX1",0);
  if (iVar1 != 0) {
    FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                    *(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c +
                                             DAT_007992a8) * 4) + 4));
    FUN_00570730(extraout_ECX_01,local_50,"Racelab_%s");
    local_8c = -1;
    FUN_004333be(0xffffffff);
    FUN_00548270(local_50);
    if (local_88[0] != 0) {
      FUN_0056e3b0(local_88[0]);
    }
  }
  uVar2 = FUN_0056a1a0("INFO_TICKER",0);
  *(undefined4 *)(local_64 + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("INFO_TICKER2",0);
  *(undefined4 *)(local_64 + 0x10) = uVar2;
  if (*(int *)(local_64 + 0xc) != 0) {
    *(undefined4 *)(local_64 + 0x14) = 0xffffffff;
    iVar5 = FUN_00516b31(-1);
    iVar1 = extraout_EDX;
    if (((*(int *)(iVar5 + 0x960) == 0) &&
        ((iVar3 = FUN_0051b07e(iVar5), iVar5 = DAT_007992a8, iVar1 = extraout_EDX_00, iVar3 == 0 ||
         (*(char *)(extraout_ECX_02 + 0x10) != '\0')))) && (*(int *)(DAT_007992a8 + 0xc) == 0)) {
      switch(*(undefined4 *)(DAT_007992a8 + 0x18)) {
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      default:
        uVar4 = FUN_004010f2();
        uVar4 = uVar4 % 0xe;
        if ((*(int *)(iVar5 + 0x1c) == 1) && (uVar4 == 0)) {
          uVar4 = 1;
        }
        *(uint *)(local_64 + 0x14) = uVar4;
        iVar1 = *(int *)(local_64 + 0xc);
        break;
      case 8:
        break;
      case 9:
        break;
      case 0xb:
        break;
      case 0xc:
      }
    }
    FUN_00564870(iVar1,-1);
    iVar1 = *(int *)(local_64 + 0xc);
    *(undefined4 *)(iVar1 + 0x1fc) = 0x41300000;
    *(undefined4 *)(iVar1 + 0x204) = 0;
  }
  if (*(int *)(local_64 + 0x10) != 0) {
    if (*(int *)(local_64 + 0x14) == -1) {
      uVar4 = FUN_004010f2();
      uVar4 = uVar4 % 0xe;
      if ((*(int *)(DAT_007992a8 + 0x1c) == 1) && (uVar4 == 0)) {
        uVar4 = 1;
      }
      *(uint *)(local_64 + 0x14) = uVar4;
    }
    else {
      iVar1 = *(int *)(local_64 + 0x14) + 1;
      *(int *)(local_64 + 0x14) = iVar1;
      if (0xe < iVar1) {
        *(undefined4 *)(local_64 + 0x14) = 0x29a;
      }
    }
    FUN_00564870(*(int *)(local_64 + 0x10),-1);
    iVar1 = *(int *)(local_64 + 0x10);
    *(undefined4 *)(iVar1 + 0x200) = DAT_00773474;
    *(undefined4 *)(iVar1 + 0x204) = 0;
  }
  FUN_0044acb6();
  FUN_004c2072();
  FUN_0040c332(&local_90);
  if (local_78 != 0) {
    FUN_0056e3b0(local_78);
  }
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

