// FUN_0064c250 at 0064c250

void __fastcall FUN_0064c250(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float in_XMM2_Da;
  
  fVar1 = DAT_0078a070;
  param_1[1] = in_XMM2_Da;
  if (*param_1 == 0.0) {
    param_1[2] = in_XMM2_Da;
    param_1[5] = in_XMM2_Da;
  }
  else {
    if (fVar1 <= param_1[5]) {
      fVar3 = param_1[2] / param_1[5];
      fVar2 = (in_XMM2_Da * 2.0) / (fVar3 + 1.0);
      param_1[5] = fVar2;
      fVar2 = fVar2 * fVar3;
    }
    else {
      if (param_1[2] <= fVar1 && fVar1 != param_1[2]) {
        param_1[2] = in_XMM2_Da;
        param_1[5] = in_XMM2_Da;
        goto LAB_0064c2d8;
      }
      fVar2 = in_XMM2_Da * 2.0;
    }
    param_1[2] = fVar2;
  }
LAB_0064c2d8:
  if ((*param_1 == 0.0) || (in_XMM2_Da < fVar1)) {
    param_1[3] = 1.0;
    param_1[6] = 1.0;
  }
  else {
    fVar2 = param_1[2];
    if (fVar1 <= ABS(fVar2)) {
      param_1[3] = in_XMM2_Da / fVar2;
    }
    else {
      param_1[3] = 1.0;
    }
    fVar3 = param_1[5];
    if (fVar1 <= ABS(fVar3)) {
      param_1[6] = in_XMM2_Da / fVar3;
    }
    else {
      param_1[6] = 1.0;
    }
    if (fVar1 <= ABS(in_XMM2_Da)) {
      param_1[4] = (1.0 / in_XMM2_Da) * fVar2;
      param_1[7] = (1.0 / in_XMM2_Da) * fVar3;
      return;
    }
  }
  param_1[7] = 1.0;
  param_1[4] = 1.0;
  return;
}

