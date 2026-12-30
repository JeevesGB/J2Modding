// FUN_00661e90 at 00661e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00661e90(void *param_1)

{
  int unaff_EDI;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  *(float *)(unaff_EDI + 0x16c) = DAT_007a0f88 * 2.0;
  *(undefined4 *)(unaff_EDI + 0xe4) = 0;
  *(undefined4 *)(unaff_EDI + 0xe0) = 0;
  *(undefined4 *)(unaff_EDI + 0xdc) = 0;
  if (((0.0 < *(float *)(unaff_EDI + 200)) && (0.0 < *(float *)(unaff_EDI + 0x5c))) &&
     (fVar3 = *(float *)(unaff_EDI + 0x4c), 0.1 <= fVar3)) {
    fVar1 = *(float *)(unaff_EDI + 0x168);
    *(undefined4 *)(unaff_EDI + 400) = 0x3f800000;
    if (3.0 <= fVar1) {
      if (5.0 < fVar1) {
        fVar1 = 5.0;
      }
    }
    else {
      fVar1 = 3.0;
    }
    fVar1 = (fVar1 - 3.0) * 0.5;
    local_1c = ABS(*(float *)(unaff_EDI + 0x150));
    *(float *)(unaff_EDI + 400) = fVar1;
    if (1.0 <= local_1c) {
      fVar5 = local_1c;
      if (1.2 < local_1c) {
        fVar5 = 1.2;
      }
    }
    else {
      fVar5 = 1.0;
    }
    fVar2 = *(float *)(unaff_EDI + 0x180);
    fVar1 = (1.0 - (fVar5 - 1.0) * 4.999999) * fVar1;
    *(float *)(unaff_EDI + 400) = fVar1;
    if (-0.9 <= fVar2) {
      if (-0.6 < fVar2) {
        fVar2 = -0.6;
      }
    }
    else {
      fVar2 = -0.9;
    }
    *(float *)(unaff_EDI + 400) = (fVar2 - -0.9) * fVar1 * 3.333334;
    if (0.0 < *(float *)(unaff_EDI + 0x194)) {
      *(undefined4 *)(unaff_EDI + 400) = 0x3f800000;
    }
    if (0.0 < *(float *)(unaff_EDI + 400)) {
      if (fVar3 <= 0.8) {
        *(undefined4 *)(unaff_EDI + 400) = 0;
      }
      else {
        *(float *)(unaff_EDI + 400) = (fVar3 - 0.8) * *(float *)(unaff_EDI + 400) * 5.0;
      }
    }
    if (0.0 < *(float *)(unaff_EDI + 400)) {
      FUN_00661a80(param_1);
      if (0.0 < *(float *)(unaff_EDI + 0x194)) {
        fVar3 = 1.0 - *(float *)(unaff_EDI + 0x2c) * *(float *)(unaff_EDI + 0x194);
        *(float *)(unaff_EDI + 0x18c) = *(float *)(unaff_EDI + 0x18c) * fVar3;
        *(float *)(unaff_EDI + 0x188) = *(float *)(unaff_EDI + 0x188) * fVar3;
      }
      if (_DAT_0076889c < *(float *)(unaff_EDI + 0x16c)) {
        *(float *)(unaff_EDI + 0x188) =
             (1.0 - (1.0 - _DAT_00768898) * *(float *)(unaff_EDI + 0x2c)) *
             *(float *)(unaff_EDI + 0x188);
      }
      fVar3 = *(float *)(unaff_EDI + 0x188);
      fVar1 = *(float *)(unaff_EDI + 0x18c);
      fVar5 = *(float *)(unaff_EDI + 400);
      fVar2 = (*(float *)(unaff_EDI + 0x130) * fVar1 + *(float *)(unaff_EDI + 0x140) * fVar3) *
              fVar5;
      fVar4 = (*(float *)(unaff_EDI + 0x134) * fVar1 + *(float *)(unaff_EDI + 0x144) * fVar3) *
              fVar5;
      fVar5 = (*(float *)(unaff_EDI + 0x138) * fVar1 + *(float *)(unaff_EDI + 0x148) * fVar3) *
              fVar5;
      if (0.0 < *(float *)(unaff_EDI + 0x14) || *(float *)(unaff_EDI + 0x14) == 0.0) {
        *(float *)(unaff_EDI + 0xdc) = *(float *)(unaff_EDI + 0xdc) + fVar2;
        *(float *)(unaff_EDI + 0xe0) = *(float *)(unaff_EDI + 0xe0) + fVar4;
        fVar5 = *(float *)(unaff_EDI + 0xe4) + fVar5;
      }
      else {
        *(float *)(unaff_EDI + 0xdc) = *(float *)(unaff_EDI + 0xdc) - fVar2;
        *(float *)(unaff_EDI + 0xe0) = *(float *)(unaff_EDI + 0xe0) - fVar4;
        fVar5 = *(float *)(unaff_EDI + 0xe4) - fVar5;
      }
      *(float *)(unaff_EDI + 0xe4) = fVar5;
    }
    fVar3 = *(float *)(unaff_EDI + 300) * *(float *)(unaff_EDI + 0x14);
    local_14 = *(float *)(unaff_EDI + 0x158) - *(float *)(unaff_EDI + 0x140) * fVar3;
    local_10 = *(float *)(unaff_EDI + 0x15c) - *(float *)(unaff_EDI + 0x144) * fVar3;
    local_c = *(float *)(unaff_EDI + 0x160) - *(float *)(unaff_EDI + 0x148) * fVar3;
    *(float *)(unaff_EDI + 0x170) = local_14;
    *(float *)(unaff_EDI + 0x174) = local_10;
    *(float *)(unaff_EDI + 0x178) = local_c;
    if (*(float *)(unaff_EDI + 400) <= 1.0 && *(float *)(unaff_EDI + 400) != 1.0) {
      FUN_0040d1d7(&local_1c);
      local_18 = *(float *)(unaff_EDI + 400);
      fVar3 = local_18;
      if (local_18 == 0.0) {
        fVar3 = local_1c * 0.5;
        *(float *)(unaff_EDI + 0x16c) = fVar3;
      }
      FUN_0064ae60(*(float *)(unaff_EDI + 0x16c));
      fVar3 = (-0.0 - fVar3 * *(float *)(unaff_EDI + 0x3c) * *(float *)(unaff_EDI + 200) *
                      _DAT_00768894) * (1.0 - local_18);
      *(float *)(unaff_EDI + 0xdc) = *(float *)(unaff_EDI + 0xdc) + fVar3 * local_14;
      *(float *)(unaff_EDI + 0xe0) = *(float *)(unaff_EDI + 0xe0) + local_10 * fVar3;
      *(float *)(unaff_EDI + 0xe4) = *(float *)(unaff_EDI + 0xe4) + local_c * fVar3;
    }
  }
  return;
}

