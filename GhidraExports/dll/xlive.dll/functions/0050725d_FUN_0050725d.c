// FUN_0050725d at 0050725d

void __thiscall FUN_0050725d(int param_1,undefined4 param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar7;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  float local_8;
  
  iVar3 = FUN_00920170(*(undefined4 *)(param_1 + 0xc),&local_1c,&local_10);
  if (-1 < iVar3) {
    FUN_00953124(param_2,&local_8,&local_c);
    local_14 = 1.0;
    local_18 = 1.0;
    if ((uint)local_1c < 0x400) {
      local_14 = (float)(int)local_1c;
      if ((int)local_1c < 0) {
        local_14 = local_14 + 4.2949673e+09;
      }
      local_14 = local_14 * 0.0009765625;
    }
    if (local_10 < 0x300) {
      local_18 = (float)(int)local_10;
      if ((int)local_10 < 0) {
        local_18 = local_18 + 4.2949673e+09;
      }
      local_18 = local_18 / 768.0;
    }
    if (local_14 < local_18) {
      local_18 = local_14;
    }
    local_8 = local_18 * local_8;
    local_c = local_18 * local_c;
    fVar4 = (float)FUN_0055efc2();
    uVar1 = *(uint *)(param_1 + 300);
    if ((uVar1 & 1) == 0) {
      local_24 = (float)(int)local_10;
      if ((uVar1 & 2) == 0) {
        if ((int)local_10 < 0) {
          local_24 = local_24 + 4.2949673e+09;
        }
        local_24 = (local_24 - local_c) * 0.5;
      }
      else {
        if ((int)local_10 < 0) {
          local_24 = local_24 + 4.2949673e+09;
        }
        local_24 = local_24 - local_c;
      }
    }
    else {
      local_24 = 0.0;
    }
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 8) == 0) {
        fVar2 = (float)(int)local_1c;
        if ((int)local_1c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_28 = (fVar2 - local_8) * 0.5;
      }
      else {
        local_28 = (float)(int)local_1c;
        if ((int)local_1c < 0) {
          local_28 = local_28 + 4.2949673e+09;
        }
        local_28 = local_28 - local_8;
      }
      local_18 = local_1c;
    }
    else {
      local_28 = 0.0;
    }
    uVar5 = FUN_0055efa6();
    *(undefined4 *)(param_1 + 0x148) = uVar5;
    fVar7 = extraout_ST1;
    uVar5 = FUN_0055efa6();
    *(float *)(param_1 + 0x150) = local_8;
    *(undefined4 *)(param_1 + 0x14c) = uVar5;
    *(float *)(param_1 + 0x154) = local_c;
    if ((uint)fVar4 < (uint)local_1c) {
      fVar6 = (float10)((int)local_1c - (int)fVar4);
      if ((int)local_1c - (int)fVar4 < 0) {
        fVar6 = fVar6 + (float10)4.2949673e+09;
      }
      local_28 = (float)((float10)local_28 - fVar6 * extraout_ST1_00);
    }
    local_18 = (float)((float10)1 / fVar7);
    local_34 = local_18 * local_28;
    local_30 = local_18 * local_24;
    local_2c = (float)extraout_ST0;
    local_28 = local_34;
    local_24 = local_30;
    FUN_00938f19(param_2,&local_34);
  }
  return;
}

