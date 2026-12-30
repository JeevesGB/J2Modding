// FUN_0046c306 at 0046c306

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046c306(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  void *this;
  int *extraout_EDX;
  int extraout_EDX_00;
  float10 fVar7;
  float in_XMM0_Da;
  float fVar8;
  float fVar9;
  int local_2c [3];
  int local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  float local_10;
  int local_c;
  float local_8;
  
  FUN_0046d197();
  local_10 = *(float *)((int)DAT_007992a4 + 4);
  local_c = 0;
  iVar1 = *(int *)(DAT_007a08e8 + 0x84);
  fVar8 = in_XMM0_Da;
  if (0 < (int)local_10) {
    piVar5 = (int *)((int)DAT_007992a4 + 0x18);
    do {
      if (*(int **)(*piVar5 + 0x10) == param_1) {
        local_c = *(int *)(*piVar5 + 8) * 0x78 + 4 + DAT_007992b8;
      }
      piVar5 = piVar5 + 0x20;
      local_10 = (float)((int)local_10 + -1);
    } while (local_10 != 0.0);
    fVar8 = in_XMM0_Da;
    if ((local_c != 0) &&
       (fVar8 = in_XMM0_Da, (*(byte *)(*(int *)(local_c + 8) + 0x24) & 0x80) == 0)) {
      iVar3 = *(int *)(DAT_007a08e8 + 0x418);
      local_8 = in_XMM0_Da;
      if (((iVar3 != 0) || (piVar5 = DAT_007992a8, *(int *)(DAT_007a08e8 + 0x3c4) != 1)) &&
         (iVar2 = FUN_004f6235(DAT_007992a4,0), piVar5 = DAT_007992a8, iVar2 != 0)) {
        FUN_004f6235(this,0);
        FUN_0046d197();
        piVar5 = DAT_007992a8;
        local_8 = in_XMM0_Da;
        if (((iVar3 == 1) && (0 < *DAT_007992a8)) && (DAT_007992a8[4] == 0)) {
          FUN_00516b55();
          iVar3 = FUN_00517e67(local_c);
          piVar5 = DAT_007992a8;
          if (iVar3 == 0) {
            FUN_00468472();
            local_8 = local_8 - (local_8 - in_XMM0_Da) * 0.1;
            piVar5 = extraout_EDX;
          }
        }
      }
      if (piVar5[0xd] != 0) {
        local_8 = 1.0;
      }
      iVar3 = FUN_00516b31(-1);
      iVar3 = FUN_0051b07e(iVar3);
      if (iVar3 != 0) {
        local_8 = local_8 - 0.1;
      }
      FUN_00516b55();
      iVar3 = local_c;
      iVar2 = FUN_00517e67(local_c);
      if (iVar2 != 0) {
        local_8 = *(float *)(*(int *)(iVar3 + 8) + 0x10c) + local_8;
      }
      fVar8 = 0.0;
      if ((0.0 <= local_8) && (fVar8 = 1.0, local_8 <= 1.0)) {
        fVar8 = local_8;
      }
    }
  }
  local_8 = fVar8;
  fVar8 = *(float *)(iVar1 + 0x17c);
  fVar9 = *(float *)(iVar1 + 0x178);
  local_10 = 1.0 - local_8;
  iVar3 = *param_2;
  *(float *)(iVar3 + 300) =
       *(float *)(iVar1 + 0x170) * local_10 + *(float *)(iVar1 + 0x174) * local_8;
  *(float *)(iVar3 + 0x130) = fVar8 * local_8 + fVar9 * local_10;
  FUN_0064c380();
  fVar8 = *(float *)(iVar1 + 0x18c);
  fVar9 = *(float *)(iVar1 + 0x188);
  iVar3 = *param_2;
  *(float *)(iVar3 + 0x134) =
       *(float *)(iVar1 + 0x180) * local_10 + *(float *)(iVar1 + 0x184) * local_8;
  *(float *)(iVar3 + 0x138) = fVar8 * local_8 + fVar9 * local_10;
  FUN_0064c380();
  *(float *)(*param_2 + 0x13c) =
       *(float *)(iVar1 + 400) * local_10 + *(float *)(iVar1 + 0x194) * local_8;
  FUN_0064c380();
  fVar9 = local_8;
  FUN_0064ce50(*param_2);
  fVar8 = local_10;
  local_10 = ABS(DAT_00773480);
  FUN_0064cf90(2);
  FUN_0064cea0(extraout_EDX_00);
  iVar3 = *param_2;
  *(float *)(iVar3 + 0xdc) = *(float *)(iVar1 + 0x1a8) * fVar8 + *(float *)(iVar1 + 0x1ac) * fVar9;
  *(float *)(iVar3 + 0x188) = fVar8 * 0.15 + fVar9 * 0.3;
  FUN_0047f044();
  piVar5 = (int *)(*param_2 + 0x168);
  iVar3 = *piVar5;
  local_10 = 9.80909e-45;
  piVar4 = (int *)FUN_00524444(piVar5,(int *)&local_10);
  if (*piVar4 == iVar3) {
    local_14 = *piVar5;
    local_10 = 8.40779e-45;
    piVar5 = (int *)FUN_00524444(piVar5,(int *)&local_10);
    local_20 = 1;
    local_1c = 0.0;
    if (*piVar5 == local_14) {
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1dc);
      local_20 = 2;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1e0);
      local_20 = 3;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1e4);
      local_20 = 4;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1e8);
      local_20 = 5;
    }
    else {
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1c8);
      local_20 = 2;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1cc);
      local_20 = 3;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1d0);
      local_20 = 4;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1d4);
      local_20 = 5;
      FUN_0047ff64(local_2c,&local_18,&local_20);
      local_1c = *(float *)(iVar1 + 0x1d8);
      local_20 = 6;
    }
  }
  else {
    local_20 = 1;
    local_1c = 0.0;
    FUN_0047ff64(local_2c,&local_18,&local_20);
    local_1c = *(float *)(iVar1 + 0x1b0);
    local_20 = 2;
    FUN_0047ff64(local_2c,&local_18,&local_20);
    local_1c = *(float *)(iVar1 + 0x1b4);
    local_20 = 3;
    FUN_0047ff64(local_2c,&local_18,&local_20);
    local_1c = *(float *)(iVar1 + 0x1b8);
    local_20 = 4;
    FUN_0047ff64(local_2c,&local_18,&local_20);
    local_1c = *(float *)(iVar1 + 0x1bc);
    local_20 = 5;
    FUN_0047ff64(local_2c,&local_18,&local_20);
    local_1c = *(float *)(iVar1 + 0x1c0);
    local_20 = 6;
    FUN_0047ff64(local_2c,&local_18,&local_20);
    local_1c = *(float *)(iVar1 + 0x1c4);
    local_20 = 7;
  }
  FUN_0047ff64(local_2c,&local_18,&local_20);
  local_20 = 1;
  local_1c = 0.0;
  FUN_0047ff64(local_2c,&local_18,&local_20);
  local_14 = 2;
  pfVar6 = (float *)FUN_0047f06a();
  fVar8 = *pfVar6 * -0.75;
  local_20 = 0;
  local_1c = fVar8;
  FUN_0047ff64(local_2c,&local_18,&local_20);
  FUN_0066f870(local_2c);
  if (((*(byte *)(*param_1 + 3) & 1) != 0) || ((*(byte *)(param_1 + 0x13) & 3) != 0)) {
    fVar8 = *(float *)(*param_1 + 0x90) * 1.005;
    if (fVar8 <= 1.0) {
      fVar8 = 1.0;
    }
    *(float *)(*param_2 + 0x19c) = fVar8;
  }
  if ((local_c == 0) || ((*(byte *)(*(int *)(local_c + 8) + 0x24) & 0x80) == 0)) {
    fVar7 = FUN_0040d723();
    local_8 = (float)(fVar7 * (float10)0.05 + (float10)local_8 + (float10)1.0);
  }
  else {
    FUN_00468489();
    local_8 = fVar8 * 1.3;
  }
  iVar1 = *(int *)(*param_2 + 0x11c);
  iVar3 = *(int *)(*param_2 + 0x120);
  fVar8 = *(float *)(*param_1 + 0x84) * local_8;
  *(float *)(iVar1 + 0x54) = fVar8 * *(float *)(iVar1 + 0x54);
  *(float *)(iVar3 + 0x54) = *(float *)(iVar3 + 0x54) * fVar8;
  FUN_00660d20();
  FUN_00660d20();
  if (DAT_007992a8[7] == 1) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (local_8 - 1.0) * 0.4;
  }
  iVar1 = *param_2;
  fVar8 = (fVar8 + 1.0) * *(float *)(*param_1 + 0x88);
  *(float *)(*(int *)(iVar1 + 0x11c) + 0x50) =
       fVar8 * *(float *)(*(int *)(iVar1 + 0x11c) + 0x50) * _DAT_0077377c;
  *(float *)(*(int *)(iVar1 + 0x120) + 0x50) =
       fVar8 * *(float *)(*(int *)(iVar1 + 0x120) + 0x50) * 0.95;
  *(undefined4 *)(iVar1 + 0x198) = 0x3f000000;
  FUN_0046cb2f();
  return;
}

