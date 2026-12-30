// FUN_00500c89 at 00500c89

void FUN_00500c89(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar3;
  char *local_5c [4];
  char *local_4c;
  char *local_48;
  char *local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_40 = param_1;
  local_5c[0] = "CONTESTANT_4_0";
  local_5c[1] = "CONTESTANT_4_1";
  local_5c[2] = "CONTESTANT_5_0";
  local_5c[3] = "CONTESTANT_5_1";
  local_4c = "CONTESTANT_6_0";
  local_48 = "CONTESTANT_6_1";
  local_44 = "CONTESTANT_WINNER";
  FUN_0040c3c2(&local_3c);
  local_2c = 0;
  uVar3 = extraout_ECX;
  if (0 < *DAT_007992a0 / 2) {
    do {
      FUN_00570730(uVar3,local_28,"CONTESTANT_%i_0");
      iVar1 = FUN_0056a1a0(local_28,0);
      uVar3 = extraout_ECX_00;
      if (iVar1 != 0) {
        if (param_2 == 0) {
          local_38 = local_3c;
          FUN_004f1ed9();
          FUN_0040c4c2(&local_3c);
          FUN_005649e0();
          FUN_00565d10();
          uVar3 = extraout_ECX_02;
        }
        else {
          FUN_00564ad0(iVar1);
          uVar3 = extraout_ECX_01;
        }
      }
      FUN_00570730(uVar3,local_28,"CONTESTANT_%i_1");
      iVar1 = FUN_0056a1a0(local_28,0);
      uVar3 = extraout_ECX_03;
      if (iVar1 != 0) {
        if (param_2 == 0) {
          local_38 = local_3c;
          FUN_004f1ed9();
          FUN_0040c4c2(&local_3c);
          FUN_005649e0();
          FUN_00565d10();
          uVar3 = extraout_ECX_05;
        }
        else {
          FUN_00564ad0(iVar1);
          uVar3 = extraout_ECX_04;
        }
      }
      local_2c = local_2c + 1;
    } while (local_2c < *DAT_007992a0 / 2);
  }
  iVar1 = 0;
  if (0 < *(int *)(DAT_007992a8 + 0x1370)) {
    local_2c = 0;
    do {
      iVar2 = FUN_0056a1a0(local_5c[iVar1],0);
      if (iVar2 != 0) {
        if ((*(int *)(DAT_007992a8 + local_2c + 0x18c) == 0) || (param_2 != 0)) {
          FUN_00564ad0(iVar2);
        }
        else {
          local_38 = local_3c;
          FUN_004f1ed9();
          FUN_0040c4c2(&local_3c);
          FUN_005649e0();
          FUN_00565d10();
        }
      }
      local_2c = local_2c + 0x264;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(DAT_007992a8 + 0x1370));
  }
  if (local_3c != 0) {
    FUN_0056e3b0(local_3c);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

