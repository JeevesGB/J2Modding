// FUN_0094950b at 0094950b

undefined4 __thiscall FUN_0094950b(int param_1,undefined4 param_2,float param_3)

{
  float10 fVar1;
  int *in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar9;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  iVar2 = *in_EAX;
  if (iVar2 == 2) {
    local_c = in_EAX[1];
    local_8 = *(int *)(param_1 + 4) - local_c;
    uVar3 = FUN_0055efa6();
    FUN_0093cf28(param_2,uVar3);
  }
  else if (iVar2 == 4) {
    FUN_0093d4e9((*(float *)(param_1 + 4) - (float)in_EAX[1]) * param_3 + (float)in_EAX[1]);
  }
  else if (iVar2 == 6) {
    uVar4 = in_EAX[1];
    local_2c = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
    local_28 = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
    uVar5 = *(uint *)(param_1 + 4);
    local_24 = (float)(uVar4 & 0xff) * 0.003921569;
    local_20 = (float)(uVar4 >> 0x18) * 0.003921569;
    local_8 = uVar5 >> 0x18;
    local_3c = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
    local_38 = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
    local_34 = (float)(uVar5 & 0xff) * 0.003921569;
    local_30 = (float)local_8 * 0.003921569;
    local_1c = local_2c + param_3 * (local_3c - local_2c);
    local_18 = param_3 * (local_38 - local_28) + local_28;
    local_14 = param_3 * (local_34 - local_24) + local_24;
    local_10 = (local_30 - local_20) * param_3 + local_20;
    fVar1 = (float10)1;
    fVar6 = (float10)255.0;
    fVar7 = (float10)0.5;
    fVar8 = (float10)0;
    fVar9 = fVar6;
    if (fVar1 < (float10)local_1c == (fVar1 == (float10)local_1c)) {
      if (fVar8 < (float10)local_1c) {
        fVar9 = fVar7;
        param_3 = (float)FUN_0055efc2();
        fVar8 = extraout_ST0;
        fVar7 = extraout_ST1;
      }
      else {
        param_3 = 0.0;
        fVar6 = fVar1;
      }
    }
    else {
      param_3 = 3.57331e-43;
      fVar6 = fVar1;
    }
    if (fVar6 < (float10)local_18 == (fVar6 == (float10)local_18)) {
      if (fVar8 < (float10)local_18) {
        fVar6 = fVar9;
        uVar4 = FUN_0055efc2();
        fVar8 = extraout_ST0_00;
      }
      else {
        uVar4 = 0;
        fVar7 = fVar9;
      }
    }
    else {
      uVar4 = 0xff;
      fVar7 = fVar9;
    }
    if (fVar6 < (float10)local_14 == (fVar6 == (float10)local_14)) {
      if (fVar8 < (float10)local_14) {
        fVar6 = fVar7;
        uVar5 = FUN_0055efc2();
        fVar8 = extraout_ST0_01;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0xff;
    }
    if (fVar6 < (float10)local_10 == (fVar6 == (float10)local_10)) {
      if (fVar8 < (float10)local_10) {
        iVar2 = FUN_0055efc2();
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    FUN_0093cf88(param_2,((iVar2 << 8 | (uint)param_3) << 8 | uVar4) << 8 | uVar5);
  }
  else if (iVar2 == 7) {
    local_18 = (*(float *)(param_1 + 4) - (float)in_EAX[1]) * param_3 + (float)in_EAX[1];
    local_14 = (*(float *)(param_1 + 8) - (float)in_EAX[2]) * param_3 + (float)in_EAX[2];
    local_10 = (*(float *)(param_1 + 0xc) - (float)in_EAX[3]) * param_3 + (float)in_EAX[3];
    FUN_0093d019(param_2,&local_18);
  }
  else {
    if (iVar2 != 8) {
      return 0;
    }
    D3DXQuaternionSlerp(&local_3c,in_EAX + 1,param_1 + 4,param_3);
    FUN_0093d276(param_2,&local_3c);
  }
  return 1;
}

