// FUN_00503f4b at 00503f4b

void FUN_00503f4b(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  void *this;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *local_60;
  undefined4 local_5c;
  int *local_58;
  int local_54;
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
  local_58 = *(int **)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x9c) * 4);
  FUN_0050b2bb(1);
  local_54 = FUN_0056a1a0("MEN_MAKELOGO",0);
  if (local_54 != 0) {
    FUN_00462b98();
    FUN_00570730(extraout_ECX,local_48,"CarMenuLogos_%s");
    FUN_0047f3fe();
    local_5c = 0;
    local_10 = local_48;
    local_60 = &local_54;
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
  piVar2 = local_58;
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x14c) + 0x24))(0,10);
    piVar2 = local_58;
    FUN_00564960();
  }
  local_4c = FUN_0056a1a0("MEN_VALUE",0);
  if (local_4c != 0) {
    iVar1 = FUN_0046b455();
    FUN_00407ccd(this,iVar1);
    FUN_00564960();
  }
  iVar1 = FUN_0056a1a0("STOCK_CLASS_VAL",0);
  iVar3 = -1;
  FUN_0046b320();
  FUN_00564870(iVar1,iVar3);
  iVar1 = FUN_0056a1a0("MAX_CLASS_VAL",0);
  iVar3 = -1;
  FUN_0046b28c();
  FUN_00564870(iVar1,iVar3);
  local_54 = FUN_0056a1a0("CAR_CLASSIFICATION",0);
  iVar1 = (*(int *)*piVar2 << 2) >> 0x1d;
  if (iVar1 == 1) {
    local_4c = 0;
    FUN_0047f22c(local_54 + 0x5c);
    pcVar4 = "F_MUSCLECAR_ENG";
LAB_0050417d:
    FUN_00548270(pcVar4);
  }
  else {
    if (iVar1 == 2) {
      local_4c = 0;
      FUN_0047f22c(local_54 + 0x5c);
      pcVar4 = "F_SUPERCAR_ENG";
      goto LAB_0050417d;
    }
    local_4c = 1;
    FUN_0047f22c(local_54 + 0x5c);
  }
  local_54 = FUN_0056a1a0("GOODDRIFT_ICON",0);
  iVar3 = FUN_0056a1a0("Drive_Text",0);
  iVar1 = *(int *)(*piVar2 + 4);
  if (iVar1 == 0) {
LAB_0050420a:
    FUN_00564870(iVar3,-1);
    iVar1 = local_54 + 0x5c;
LAB_00504218:
    local_4c = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) goto LAB_00504224;
      goto LAB_0050420a;
    }
    FUN_00564870(iVar3,-1);
    iVar1 = local_54 + 0x5c;
    if ((*(uint *)*piVar2 & 0x38000000) == 0x10000000) goto LAB_00504218;
    local_4c = 0;
  }
  FUN_0047f22c(iVar1);
LAB_00504224:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

