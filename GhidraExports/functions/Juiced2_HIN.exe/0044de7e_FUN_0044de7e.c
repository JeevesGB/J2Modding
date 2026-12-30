// FUN_0044de7e at 0044de7e

void __fastcall FUN_0044de7e(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_a4 [4];
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88 [5];
  int local_74 [8];
  int aiStack_54 [8];
  int local_34;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_a4;
  local_88[1] = 0;
  local_88[0] = 0;
  local_88[2] = 0;
  local_8c = param_1;
  local_34 = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPTIME1",-1);
  local_9c = 0;
  uVar3 = extraout_ECX;
  iVar4 = 0;
  do {
    local_94 = iVar4 + 1;
    FUN_00570730(uVar3,local_2c,"DRIVER%d");
    piVar1 = local_74 + iVar4;
    iVar2 = FUN_0044aeeb(*(void **)(param_1 + 8),local_2c,-1);
    *piVar1 = iVar2;
    FUN_00570730(extraout_ECX_00,local_2c,"DRIVERArrow%d");
    local_90 = FUN_0044aeeb(*(void **)(param_1 + 8),local_2c,-1);
    iVar2 = *(int *)(DAT_007992a4 + 4);
    aiStack_54[iVar4] = local_90;
    if (iVar4 < iVar2) {
      local_a0 = 0;
      FUN_0047f22c(*piVar1 + 0x5c);
      local_a0 = 0;
      FUN_0047f22c(local_90 + 0x5c);
      local_98 = 0xffffffff;
      FUN_0043346a(0xffffffff);
      FUN_004f67a4();
      FUN_00564960();
      uVar3 = extraout_ECX_01;
    }
    else {
      local_a0 = 1;
      FUN_0047f22c(*piVar1 + 0x5c);
      local_a0 = 1;
      FUN_0047f22c(local_90 + 0x5c);
      uVar3 = extraout_ECX_02;
    }
    iVar2 = local_8c;
    local_9c = local_9c + 0x80;
    iVar4 = local_94;
    param_1 = local_8c;
  } while (local_9c < 0x400);
  if (*(int *)(local_8c + 0x28) == *(int *)(local_8c + 0x2c) * 0x58 + *(int *)(local_8c + 0x24)) {
    FUN_0045483d();
  }
  iVar4 = *(int *)(iVar2 + 0x28);
  *(int *)(iVar2 + 0x28) = iVar4 + 0x58;
  if (iVar4 != 0) {
    FUN_00453b67(iVar4,(int)local_88);
  }
  if (local_88[0] != 0) {
    FUN_0056e3b0(local_88[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_a4);
  return;
}

