// FUN_006a72f0 at 006a72f0

bool FUN_006a72f0(float *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  undefined4 local_8;
  
  fVar10 = *unaff_EDI;
  fVar4 = unaff_EDI[1];
  fVar6 = unaff_EDI[2];
  local_1c = 3.4028235e+38;
  local_8 = 0xff7fffff;
  local_c = -3.4028235e+38;
  fVar5 = 3.4028235e+38;
  if (fVar10 < 3.4028235e+38) {
    fVar5 = fVar10;
  }
  fVar7 = -3.4028235e+38;
  if (-3.4028235e+38 < fVar10) {
    fVar7 = fVar10;
  }
  if (fVar4 < 3.4028235e+38) {
    local_1c = fVar4;
  }
  if (-3.4028235e+38 < fVar4) {
    local_c = fVar4;
  }
  fVar4 = fVar6;
  if (3.4028235e+38 <= fVar6) {
    fVar4 = 3.4028235e+38;
  }
  if (fVar6 <= -3.4028235e+38) {
    fVar6 = -3.4028235e+38;
  }
  fVar9 = unaff_EDI[4];
  fVar8 = unaff_EDI[5];
  fVar1 = unaff_EDI[6];
  if (fVar9 < fVar5) {
    fVar5 = fVar9;
  }
  if (fVar7 < fVar9) {
    fVar7 = fVar9;
  }
  if (fVar8 < local_1c) {
    local_1c = fVar8;
  }
  if (local_c < fVar8) {
    local_c = fVar8;
  }
  if (fVar1 < fVar4) {
    fVar4 = fVar1;
  }
  if (fVar6 < fVar1) {
    fVar6 = fVar1;
  }
  fVar9 = unaff_EDI[8];
  fVar8 = unaff_EDI[9];
  fVar1 = unaff_EDI[10];
  if (fVar9 < fVar5) {
    fVar5 = fVar9;
  }
  if (fVar7 < fVar9) {
    fVar7 = fVar9;
  }
  if (fVar8 < local_1c) {
    local_1c = fVar8;
  }
  if (local_c < fVar8) {
    local_c = fVar8;
  }
  if (fVar1 < fVar4) {
    fVar4 = fVar1;
  }
  if (fVar6 < fVar1) {
    fVar6 = fVar1;
  }
  if ((((*param_1 <= fVar7) && (fVar5 < param_1[4] || fVar5 == param_1[4])) &&
      (param_1[1] <= local_c)) &&
     (((local_1c < param_1[5] || local_1c == param_1[5] && (param_1[2] <= fVar6)) &&
      (fVar4 < param_1[6] || fVar4 == param_1[6])))) {
    fVar4 = unaff_EDI[0xe];
    fVar6 = unaff_EDI[0xd];
    fVar5 = unaff_EDI[0xc];
    fVar7 = param_1[5];
    fVar9 = param_1[4];
    fVar8 = param_1[6];
    if (0.0 < fVar5) {
      fVar9 = *param_1;
    }
    if (0.0 < fVar6) {
      fVar7 = param_1[1];
    }
    if (0.0 < fVar4) {
      fVar8 = param_1[2];
    }
    if (fVar9 * fVar5 + fVar8 * fVar4 + fVar7 * fVar6 <=
        unaff_EDI[2] * fVar4 + unaff_EDI[1] * fVar6 + fVar10 * fVar5) {
      fVar10 = param_1[5];
      fVar4 = param_1[6];
      fVar5 = -0.0 - unaff_EDI[0xc];
      fVar7 = -0.0 - unaff_EDI[0xe];
      fVar9 = -0.0 - unaff_EDI[0xd];
      fVar6 = param_1[4];
      if (0.0 < fVar5) {
        fVar6 = *param_1;
      }
      if (0.0 < fVar9) {
        fVar10 = param_1[1];
      }
      if (0.0 < fVar7) {
        fVar4 = param_1[2];
      }
      if (fVar6 * fVar5 + fVar4 * fVar7 + fVar10 * fVar9 <=
          unaff_EDI[1] * fVar9 + unaff_EDI[2] * fVar7 + *unaff_EDI * fVar5) {
        local_20 = (unaff_EDI[5] - unaff_EDI[1]) * unaff_EDI[0xe] -
                   (unaff_EDI[6] - unaff_EDI[2]) * unaff_EDI[0xd];
        local_1c = (unaff_EDI[6] - unaff_EDI[2]) * unaff_EDI[0xc] -
                   (unaff_EDI[4] - *unaff_EDI) * unaff_EDI[0xe];
        local_18 = (unaff_EDI[4] - *unaff_EDI) * unaff_EDI[0xd] -
                   (unaff_EDI[5] - unaff_EDI[1]) * unaff_EDI[0xc];
        pfVar2 = (float *)FUN_00418660();
        fVar10 = pfVar2[1];
        fVar4 = pfVar2[2];
        fVar6 = *pfVar2;
        fVar5 = param_1[5];
        fVar7 = param_1[6];
        fVar9 = param_1[4];
        if (0.0 < fVar6) {
          fVar9 = *param_1;
        }
        if (0.0 < fVar10) {
          fVar5 = param_1[1];
        }
        if (0.0 < fVar4) {
          fVar7 = param_1[2];
        }
        if (fVar9 * fVar6 + fVar7 * fVar4 + fVar5 * fVar10 <=
            fVar4 * unaff_EDI[2] + fVar10 * unaff_EDI[1] + *unaff_EDI * fVar6) {
          local_20 = (unaff_EDI[9] - unaff_EDI[5]) * unaff_EDI[0xe] -
                     (unaff_EDI[10] - unaff_EDI[6]) * unaff_EDI[0xd];
          local_1c = (unaff_EDI[10] - unaff_EDI[6]) * unaff_EDI[0xc] -
                     (unaff_EDI[8] - unaff_EDI[4]) * unaff_EDI[0xe];
          local_18 = (unaff_EDI[8] - unaff_EDI[4]) * unaff_EDI[0xd] -
                     (unaff_EDI[9] - unaff_EDI[5]) * unaff_EDI[0xc];
          pfVar2 = (float *)FUN_00418660();
          fVar10 = pfVar2[1];
          fVar4 = pfVar2[2];
          fVar6 = *pfVar2;
          fVar5 = param_1[5];
          fVar7 = param_1[6];
          fVar9 = param_1[4];
          if (0.0 < fVar6) {
            fVar9 = *param_1;
          }
          if (0.0 < fVar10) {
            fVar5 = param_1[1];
          }
          if (0.0 < fVar4) {
            fVar7 = param_1[2];
          }
          if (fVar9 * fVar6 + fVar7 * fVar4 + fVar5 * fVar10 <=
              unaff_EDI[6] * fVar4 + unaff_EDI[5] * fVar10 + fVar6 * unaff_EDI[4]) {
            local_20 = (unaff_EDI[1] - unaff_EDI[9]) * unaff_EDI[0xe] -
                       (unaff_EDI[2] - unaff_EDI[10]) * unaff_EDI[0xd];
            local_1c = (unaff_EDI[2] - unaff_EDI[10]) * unaff_EDI[0xc] -
                       (*unaff_EDI - unaff_EDI[8]) * unaff_EDI[0xe];
            local_18 = (*unaff_EDI - unaff_EDI[8]) * unaff_EDI[0xd] -
                       (unaff_EDI[1] - unaff_EDI[9]) * unaff_EDI[0xc];
            pfVar2 = (float *)FUN_00418660();
            local_1c = pfVar2[1];
            local_18 = pfVar2[2];
            local_20 = *pfVar2;
            local_14 = unaff_EDI[10] * local_18 + unaff_EDI[9] * local_1c + unaff_EDI[8] * local_20;
            iVar3 = FUN_0064b0f0(&local_20);
            return (bool)('\x01' - (iVar3 != 0));
          }
        }
      }
    }
  }
  return false;
}

