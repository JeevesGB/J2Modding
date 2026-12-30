// FUN_0044b877 at 0044b877

void __fastcall FUN_0044b877(int param_1)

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
  undefined1 auStack_c4 [4];
  int local_c0;
  int local_bc;
  int *local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0 [5];
  int local_8c;
  int local_88;
  int local_74 [8];
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_c4;
  local_a4 = *(int *)(DAT_007a08e8 + 0x48);
  local_a0[1] = 0;
  local_a0[0] = 0;
  local_a0[2] = 0;
  FUN_004537a4();
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    *(undefined4 *)(param_1 + 0x44) = 4;
  }
  else if (*(int *)(DAT_007992a8 + 0x18) == 0x10) {
    *(undefined4 *)(param_1 + 0x44) = 6;
    goto LAB_0044b8f6;
  }
  iVar2 = FUN_0056a1a0("TIMEBOX",0);
  if (iVar2 != 0) {
    local_b0 = 1;
    FUN_0047f22c(iVar2 + 0x5c);
  }
LAB_0044b8f6:
  if (0 < (int)((*(int **)(local_a4 + 0x28))[1] - **(int **)(local_a4 + 0x28) & 0xfffffffcU)) {
    local_c0 = 1;
    do {
      local_8c = FUN_0044aeeb(*(void **)(param_1 + 8),"Score",local_c0);
      FUN_00564960();
      FUN_00564d80();
      local_88 = FUN_0044aeeb(*(void **)(param_1 + 8),&DAT_0071de58,local_c0);
      FUN_00564d80();
      local_b8 = local_74;
      local_bc = 1;
      local_b0 = 4;
      uVar3 = extraout_ECX;
      do {
        FUN_00570730(uVar3,local_50,"Driver%d_");
        iVar2 = FUN_0044aeeb(*(void **)(param_1 + 8),local_50,local_c0);
        local_b8[-4] = iVar2;
        uVar3 = extraout_ECX_00;
        if (iVar2 != 0) {
          local_a8 = 0xffc8c8c8;
          FUN_0043346a(0xffc8c8c8);
          FUN_00564d80();
          uVar3 = extraout_ECX_01;
        }
        FUN_00570730(uVar3,local_50,"Driver%d_SCORE_");
        iVar2 = FUN_0044aeeb(*(void **)(param_1 + 8),local_50,local_c0);
        *local_b8 = iVar2;
        uVar3 = extraout_ECX_02;
        if (iVar2 != 0) {
          local_b4 = 0xffc8c8c8;
          FUN_0043346a(0xffc8c8c8);
          FUN_00564d80();
          uVar3 = extraout_ECX_03;
        }
        FUN_00570730(uVar3,local_50,"Driver%d_POS_");
        iVar2 = FUN_0044aeeb(*(void **)(param_1 + 8),local_50,local_c0);
        local_b8[4] = iVar2;
        uVar3 = extraout_ECX_04;
        if (iVar2 != 0) {
          local_ac = 0xffc8c8c8;
          FUN_0043346a(0xffc8c8c8);
          FUN_00564d80();
          uVar3 = extraout_ECX_05;
        }
        iVar2 = local_c0;
        local_bc = local_bc + 1;
        local_b8 = local_b8 + 1;
        local_b0 = local_b0 + -1;
      } while (local_b0 != 0);
      local_54 = local_c0 + -1;
      if (*(int *)(param_1 + 0x38) == *(int *)(param_1 + 0x3c) * 0x50 + *(int *)(param_1 + 0x34)) {
        FUN_00454200((int *)(param_1 + 0x34));
      }
      iVar1 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar1 + 0x50;
      if (iVar1 != 0) {
        FUN_00453a2b(iVar1,(int)local_a0);
      }
      local_c0 = iVar2 + 1;
    } while (iVar2 < (*(int **)(local_a4 + 0x28))[1] - **(int **)(local_a4 + 0x28) >> 2);
    if (local_a0[0] != 0) {
      FUN_0056e3b0(local_a0[0]);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_c4);
  return;
}

