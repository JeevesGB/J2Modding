// FUN_00670f40 at 00670f40

undefined4 FUN_00670f40(float *param_1,float *param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_44;
  float local_40;
  uint local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_1[9] = in_XMM0_Da;
  param_1[10] = param_4;
  local_44 = 0.5;
  local_40 = 0.5;
  local_3c = 0;
  pfVar1 = param_1 + 0x11;
  pfVar2 = param_1 + 0xd;
  while( true ) {
    pfVar3 = (float *)FUN_006a5390(&local_34,param_1[10]);
    FUN_006a5780(pfVar1,pfVar2,pfVar3,param_1[10]);
    fVar5 = FUN_0040d196(*pfVar2 * *pfVar2 + param_1[0xe] * param_1[0xe] +
                         param_1[0xf] * param_1[0xf]);
    param_1[0xb] = (float)fVar5;
    fVar6 = 1.0 / ((float)fVar5 + 1.1920929e-07);
    *pfVar2 = *pfVar2 * fVar6;
    param_1[0xe] = param_1[0xe] * fVar6;
    param_1[0xf] = param_1[0xf] * fVar6;
    fVar5 = FUN_0040d196(*pfVar1 * *pfVar1 + param_1[0x12] * param_1[0x12] +
                         param_1[0x13] * param_1[0x13]);
    param_1[0xc] = (float)fVar5;
    fVar6 = 1.0 / ((float)fVar5 + 1.1920929e-07);
    *pfVar1 = *pfVar1 * fVar6;
    param_1[0x12] = param_1[0x12] * fVar6;
    fVar6 = param_1[0x13] * fVar6;
    param_1[0x13] = fVar6;
    local_24 = param_1[0xe] * fVar6 - param_1[0xf] * param_1[0x12];
    local_20 = *pfVar1 * param_1[0xf] - *pfVar2 * fVar6;
    local_1c = *pfVar2 * param_1[0x12] - *pfVar1 * param_1[0xe];
    fVar5 = FUN_0040d196(local_20 * local_20 + local_1c * local_1c + local_24 * local_24);
    local_14 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
    local_10 = local_20 * local_14;
    local_c = local_1c * local_14;
    local_14 = local_14 * local_24;
    local_8 = local_30 * local_10 + local_2c * local_c + local_34 * local_14;
    uVar4 = FUN_0064af80(param_2,param_1);
    fVar6 = local_34 - *param_1;
    fVar7 = local_30 - param_1[1];
    fVar8 = local_2c - param_1[2];
    fVar9 = param_1[0x13] * param_1[0xf] + param_1[0x12] * param_1[0xe] + *pfVar1 * *pfVar2;
    if (ABS(fVar9) <= 0.999) {
      fVar10 = param_1[0x13] * fVar8 + param_1[0x12] * fVar7 + *pfVar1 * fVar6;
      fVar6 = ((param_1[0xf] * fVar8 + param_1[0xe] * fVar7 + *pfVar2 * fVar6) - fVar10 * fVar9) /
              (1.0 - fVar9 * fVar9);
      fVar10 = fVar10 - fVar6 * fVar9;
    }
    else {
      fVar6 = param_1[0xf] * fVar8 + param_1[0xe] * fVar7 + *pfVar2 * fVar6;
      fVar10 = 0.0;
    }
    fVar7 = param_1[9];
    if ((fVar7 == 0.0) && (10.0 < fVar6)) {
      return 0;
    }
    if ((fVar7 == 1.0) && (fVar6 < DAT_00796814)) {
      return 0;
    }
    fVar8 = param_1[10];
    if ((fVar8 == 0.0) && (10.0 < fVar10)) {
      return 0;
    }
    if (fVar8 == 1.0) {
      if (fVar10 < DAT_00796814) {
        return 0;
      }
      if (local_40 == 0.0) {
        return 0;
      }
    }
    if ((fVar8 == 0.0) && (local_40 == 1.0)) {
      return 0;
    }
    if ((fVar7 == 1.0) && (local_44 == 0.0)) break;
    if ((fVar7 == 0.0) && (local_44 == 1.0)) {
      return 0;
    }
    if ((ABS(fVar6) < 0.1) && (ABS(fVar10) < 0.1)) {
      return uVar4;
    }
    fVar6 = fVar7 - fVar6 / (param_1[0xb] + 1.1920929e-07);
    param_1[10] = fVar8 - fVar10 / (param_1[0xc] + 1.1920929e-07);
    param_1[9] = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    param_1[9] = fVar6;
    fVar6 = param_1[10];
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    local_3c = local_3c + 1;
    param_1[10] = fVar6;
    local_44 = fVar7;
    local_40 = fVar8;
    if (5 < local_3c) {
      return 0;
    }
  }
  return 0;
}

