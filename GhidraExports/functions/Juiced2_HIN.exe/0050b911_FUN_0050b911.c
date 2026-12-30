// FUN_0050b911 at 0050b911

void FUN_0050b911(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *this;
  int *piVar3;
  char *pcVar4;
  int *local_60;
  undefined4 local_5c;
  int local_58;
  int *local_54;
  undefined4 local_50;
  int local_4c;
  char local_48 [48];
  int local_18;
  int *local_14;
  char *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_50 = param_2;
  local_54 = (int *)0x0;
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (local_54 = *(int **)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 100) * 4),
     local_54 != (int *)0x0)) {
    FUN_0050b2bb(1);
  }
  local_58 = FUN_0056a1a0("MEN_MAKELOGO",0);
  if (local_58 != 0) {
    if (local_54 == (int *)0x0) {
      FUN_00570730(extraout_ECX,local_48,"");
    }
    else {
      FUN_00462b98();
      FUN_00570730(extraout_ECX_00,local_48,"CarMenuLogos_%s");
    }
    FUN_0047f3fe();
    local_5c = 0;
    local_10 = local_48;
    local_60 = &local_58;
    local_c = 1;
    local_14 = &local_4c;
    FUN_00515a06(&local_60);
    FUN_00499328();
  }
  iVar1 = FUN_0056a1a0("CAR_CURRENT",0);
  if (iVar1 != 0) {
    FUN_00444c37(&local_18);
    FUN_005649e0();
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
  }
  iVar1 = FUN_0056a1a0("CAR_TOTAL",0);
  if (iVar1 != 0) {
    FUN_00444c37(&local_18);
    FUN_005649e0();
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
  }
  iVar1 = FUN_0056a1a0("MEN_NAME",0);
  piVar3 = local_54;
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x14c) + 0x24))(0,10);
    piVar3 = local_54;
    FUN_00564960();
  }
  iVar1 = FUN_0056a1a0("MEN_BHP",0);
  if ((iVar1 != 0) && (FUN_00564870(iVar1,-1), piVar3 = local_54, local_54 != (int *)0x0)) {
    FUN_0040c3eb(&local_18);
    FUN_00564a60(iVar1);
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
    FUN_00468489();
    FUN_006bc496();
    FUN_00444c37(&local_18);
    FUN_00564a60(iVar1);
    piVar3 = local_54;
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
      piVar3 = local_54;
    }
  }
  iVar1 = FUN_0056a1a0("MEN_DRIVE",0);
  if (iVar1 != 0) {
    if ((piVar3 == (int *)0x0) || (*(int *)(*piVar3 + 4) == -1)) {
      FUN_00564960();
    }
    else {
      FUN_00564870(iVar1,-1);
      piVar3 = local_54;
    }
  }
  local_4c = FUN_0056a1a0("MEN_VALUE",0);
  if (local_4c != 0) {
    if (piVar3 != (int *)0x0) {
      iVar1 = FUN_0046b455();
      FUN_00407ccd(this,iVar1);
    }
    FUN_00564960();
  }
  FUN_0043b8a2(DAT_007992b8,0x779ac0,*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
  local_58 = FUN_0056a1a0("CAR_CLASSIFICATION",0);
  if (piVar3 == (int *)0x0) {
LAB_0050bc31:
    local_4c = 1;
    FUN_0047f22c(local_58 + 0x5c);
  }
  else {
    iVar1 = (*(int *)*piVar3 << 2) >> 0x1d;
    if (iVar1 == 1) {
      local_4c = 0;
      FUN_0047f22c(local_58 + 0x5c);
      pcVar4 = "F_MUSCLECAR_ENG";
    }
    else {
      if (iVar1 != 2) goto LAB_0050bc31;
      local_4c = 0;
      FUN_0047f22c(local_58 + 0x5c);
      pcVar4 = "F_SUPERCAR_ENG";
    }
    FUN_00548270(pcVar4);
  }
  local_58 = FUN_0056a1a0("GOODDRIFT_ICON",0);
  iVar2 = FUN_0056a1a0("Drive_Text",0);
  iVar1 = *(int *)(*piVar3 + 4);
  if (iVar1 == 0) {
LAB_0050bcc1:
    FUN_00564870(iVar2,-1);
    iVar1 = local_58 + 0x5c;
LAB_0050bccf:
    local_4c = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) goto LAB_0050bcdb;
      goto LAB_0050bcc1;
    }
    FUN_00564870(iVar2,-1);
    iVar1 = local_58 + 0x5c;
    if ((*(uint *)*local_54 & 0x38000000) == 0x10000000) goto LAB_0050bccf;
    local_4c = 0;
  }
  FUN_0047f22c(iVar1);
LAB_0050bcdb:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

