// FUN_00670990 at 00670990

undefined4 FUN_00670990(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *unaff_ESI;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_54;
  float local_50;
  uint local_4c;
  float local_24;
  float local_20;
  float local_1c;
  float local_10;
  
  unaff_ESI[9] = 0.5;
  unaff_ESI[10] = 0.5;
  local_54 = 0.5;
  local_50 = 0.5;
  local_4c = 0;
  pfVar1 = unaff_ESI + 0x11;
  pfVar2 = unaff_ESI + 0xd;
  while( true ) {
    pfVar3 = (float *)FUN_006a5390(&local_24,unaff_ESI[10]);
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
    fVar8 = unaff_ESI[0xe] * fVar5 - unaff_ESI[0xf] * unaff_ESI[0x12];
    fVar6 = *pfVar2 * unaff_ESI[0x12] - *pfVar1 * unaff_ESI[0xe];
    fVar10 = *pfVar1 * unaff_ESI[0xf] - *pfVar2 * fVar5;
    fVar4 = FUN_0040d196(fVar10 * fVar10 + fVar6 * fVar6 + fVar8 * fVar8);
    fVar9 = (float)((float10)1 / (fVar4 + (float10)1.1920929e-07));
    fVar10 = fVar10 * fVar9;
    fVar6 = fVar6 * fVar9;
    fVar9 = fVar9 * fVar8;
    fVar7 = (*param_1 * fVar9 + param_1[1] * fVar10 + param_1[2] * fVar6) -
            (local_20 * fVar10 + local_1c * fVar6 + local_24 * fVar9);
    unaff_ESI[8] = fVar7;
    local_10 = fVar10 * fVar7;
    fVar5 = param_1[1];
    fVar8 = param_1[2];
    *unaff_ESI = *param_1 - fVar7 * fVar9;
    unaff_ESI[1] = fVar5 - local_10;
    unaff_ESI[2] = fVar8 - fVar6 * fVar7;
    unaff_ESI[4] = fVar9;
    unaff_ESI[5] = fVar10;
    unaff_ESI[6] = fVar6;
    fVar5 = local_24 - *unaff_ESI;
    fVar9 = local_20 - unaff_ESI[1];
    fVar6 = local_1c - unaff_ESI[2];
    fVar8 = unaff_ESI[0x13] * unaff_ESI[0xf] + unaff_ESI[0x12] * unaff_ESI[0xe] + *pfVar2 * *pfVar1;
    if (ABS(fVar8) <= 0.999) {
      fVar7 = unaff_ESI[0x13] * fVar6 + unaff_ESI[0x12] * fVar9 + *pfVar1 * fVar5;
      fVar5 = ((unaff_ESI[0xf] * fVar6 + unaff_ESI[0xe] * fVar9 + *pfVar2 * fVar5) - fVar7 * fVar8)
              / (1.0 - fVar8 * fVar8);
      fVar7 = fVar7 - fVar5 * fVar8;
    }
    else {
      fVar5 = unaff_ESI[0xf] * fVar6 + unaff_ESI[0xe] * fVar9 + *pfVar2 * fVar5;
      fVar7 = 0.0;
    }
    fVar8 = unaff_ESI[9];
    if ((fVar8 == 0.0) && (10.0 < fVar5)) {
      return 0;
    }
    if ((fVar8 == 1.0) && (fVar5 < DAT_00796814)) {
      return 0;
    }
    fVar9 = unaff_ESI[10];
    if ((fVar9 == 0.0) && (10.0 < fVar7)) {
      return 0;
    }
    if (fVar9 == 1.0) {
      if (fVar7 < DAT_00796814) {
        return 0;
      }
      if (local_50 == 0.0) {
        return 0;
      }
    }
    if ((fVar9 == 0.0) && (local_50 == 1.0)) {
      return 0;
    }
    if ((fVar8 == 1.0) && (local_54 == 0.0)) break;
    if ((fVar8 == 0.0) && (local_54 == 1.0)) {
      return 0;
    }
    if ((ABS(fVar5) < 0.1) && (ABS(fVar7) < 0.1)) {
      return 1;
    }
    fVar5 = fVar8 - fVar5 / (unaff_ESI[0xb] + 1.1920929e-07);
    unaff_ESI[10] = fVar9 - fVar7 / (unaff_ESI[0xc] + 1.1920929e-07);
    unaff_ESI[9] = fVar5;
    if (0.0 <= fVar5) {
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = 0.0;
    }
    unaff_ESI[9] = fVar5;
    fVar5 = unaff_ESI[10];
    if (0.0 <= fVar5) {
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = 0.0;
    }
    local_4c = local_4c + 1;
    unaff_ESI[10] = fVar5;
    local_54 = fVar8;
    local_50 = fVar9;
    if (5 < local_4c) {
      return 0;
    }
  }
  return 0;
}

