// FUN_00671460 at 00671460

bool FUN_00671460(float *param_1,undefined4 param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *unaff_ESI;
  float10 fVar4;
  float in_XMM0_Da;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_40;
  float local_3c;
  uint local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  
  unaff_ESI[9] = in_XMM0_Da;
  unaff_ESI[10] = param_3;
  local_40 = 0.5;
  local_3c = 0.5;
  local_38 = 0;
  pfVar1 = unaff_ESI + 0x11;
  pfVar2 = unaff_ESI + 0xd;
  while( true ) {
    pfVar3 = (float *)FUN_006a5390(&local_30,unaff_ESI[10]);
    FUN_006a5780(pfVar1,pfVar2,pfVar3,unaff_ESI[10]);
    fVar4 = FUN_0040d196(*pfVar2 * *pfVar2 + unaff_ESI[0xe] * unaff_ESI[0xe] +
                         unaff_ESI[0xf] * unaff_ESI[0xf]);
    unaff_ESI[0xb] = (float)fVar4;
    fVar5 = 1.0 / ((float)fVar4 + 1.1920929e-07);
    *pfVar2 = *pfVar2 * fVar5;
    unaff_ESI[0xe] = unaff_ESI[0xe] * fVar5;
    unaff_ESI[0xf] = unaff_ESI[0xf] * fVar5;
    fVar4 = FUN_0040d196(*pfVar1 * *pfVar1 + unaff_ESI[0x12] * unaff_ESI[0x12] +
                         unaff_ESI[0x13] * unaff_ESI[0x13]);
    unaff_ESI[0xc] = (float)fVar4;
    fVar5 = 1.0 / ((float)fVar4 + 1.1920929e-07);
    *pfVar1 = *pfVar1 * fVar5;
    unaff_ESI[0x12] = unaff_ESI[0x12] * fVar5;
    fVar5 = unaff_ESI[0x13] * fVar5;
    unaff_ESI[0x13] = fVar5;
    local_20 = unaff_ESI[0xe] * fVar5 - unaff_ESI[0xf] * unaff_ESI[0x12];
    local_18 = *pfVar2 * unaff_ESI[0x12] - *pfVar1 * unaff_ESI[0xe];
    local_1c = *pfVar1 * unaff_ESI[0xf] - *pfVar2 * fVar5;
    fVar4 = FUN_0040d196(local_1c * local_1c + local_18 * local_18 + local_20 * local_20);
    fVar5 = param_1[2];
    fVar11 = (float)((float10)1 / (fVar4 + (float10)1.1920929e-07));
    fVar9 = local_1c * fVar11;
    fVar7 = fVar11 * local_20;
    fVar11 = local_18 * fVar11;
    fVar6 = (*param_1 * fVar7 + param_1[1] * fVar9 + fVar5 * fVar11) -
            (local_2c * fVar9 + local_28 * fVar11 + local_30 * fVar7);
    fVar10 = param_1[4];
    if (ABS(fVar6) < fVar10) {
      local_c = fVar9 * fVar6;
      local_8 = fVar11 * fVar6;
      fVar8 = *param_1;
      unaff_ESI[1] = param_1[1] - local_c;
      unaff_ESI[2] = fVar5 - local_8;
      *unaff_ESI = fVar8 - fVar6 * fVar7;
      unaff_ESI[4] = fVar7;
      unaff_ESI[5] = fVar9;
      unaff_ESI[6] = fVar11;
      unaff_ESI[8] = param_1[4] - fVar6;
    }
    fVar11 = local_30 - *unaff_ESI;
    fVar7 = local_2c - unaff_ESI[1];
    fVar9 = local_28 - unaff_ESI[2];
    fVar5 = unaff_ESI[0x13] * unaff_ESI[0xf] + unaff_ESI[0x12] * unaff_ESI[0xe] + *pfVar2 * *pfVar1;
    if (ABS(fVar5) <= 0.999) {
      fVar8 = unaff_ESI[0x13] * fVar9 + unaff_ESI[0x12] * fVar7 + *pfVar1 * fVar11;
      fVar11 = ((unaff_ESI[0xf] * fVar9 + unaff_ESI[0xe] * fVar7 + *pfVar2 * fVar11) - fVar8 * fVar5
               ) / (1.0 - fVar5 * fVar5);
      fVar8 = fVar8 - fVar11 * fVar5;
    }
    else {
      fVar11 = unaff_ESI[0xf] * fVar9 + unaff_ESI[0xe] * fVar7 + fVar11 * *pfVar2;
      fVar8 = 0.0;
    }
    fVar5 = unaff_ESI[9];
    if ((fVar5 == 0.0) && (10.0 < fVar11)) {
      return false;
    }
    if ((fVar5 == 1.0) && (fVar11 < DAT_00796814)) {
      return false;
    }
    fVar7 = unaff_ESI[10];
    if ((fVar7 == 0.0) && (10.0 < fVar8)) {
      return false;
    }
    if (fVar7 == 1.0) {
      if (fVar8 < DAT_00796814) {
        return false;
      }
      if (local_3c == 0.0) {
        return false;
      }
    }
    if ((fVar7 == 0.0) && (local_3c == 1.0)) {
      return false;
    }
    if ((fVar5 == 1.0) && (local_40 == 0.0)) break;
    if ((fVar5 == 0.0) && (local_40 == 1.0)) {
      return false;
    }
    if ((ABS(fVar11) < 0.1) && (ABS(fVar8) < 0.1)) {
      return ABS(fVar6) < fVar10;
    }
    fVar10 = fVar5 - fVar11 / (unaff_ESI[0xb] + 1.1920929e-07);
    unaff_ESI[9] = fVar10;
    unaff_ESI[10] = fVar7 - fVar8 / (unaff_ESI[0xc] + 1.1920929e-07);
    if (0.0 <= fVar10) {
      if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = 0.0;
    }
    unaff_ESI[9] = fVar10;
    fVar10 = unaff_ESI[10];
    if (0.0 <= fVar10) {
      if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = 0.0;
    }
    local_38 = local_38 + 1;
    unaff_ESI[10] = fVar10;
    local_40 = fVar5;
    local_3c = fVar7;
    if (5 < local_38) {
      return false;
    }
  }
  return false;
}

