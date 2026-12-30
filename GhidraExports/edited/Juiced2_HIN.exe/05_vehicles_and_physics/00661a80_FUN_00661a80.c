// FUN_00661a80 at 00661a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00661a80(void *param_1)

{
  float fVar1;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_14;
  undefined4 local_c;
  
  fVar1 = *(float *)(unaff_ESI + 0x1c);
  if (fVar1 < 0.0) {
    *(float *)(unaff_ESI + 0x1c) = -0.0 - fVar1;
    *(float *)(unaff_ESI + 0x150) = -0.0 - *(float *)(unaff_ESI + 0x150);
  }
  fVar4 = *(float *)(unaff_ESI + 0x150);
  dVar5 = (double)fVar4;
  FUN_006d2635(param_1);
  fVar6 = *(float *)(unaff_ESI + 0x3c) * *(float *)(unaff_ESI + 200);
  fVar7 = (float)dVar5;
  fVar8 = 1.0 / (fVar6 * DAT_00768890);
  fVar3 = *(float *)(unaff_ESI + 0x120) * fVar8 * fVar7;
  local_c = *(float *)(unaff_ESI + 0x124) * fVar8 * *(float *)(unaff_ESI + 0x1c);
  *(float *)(unaff_ESI + 0x154) = fVar3;
  if (0.95 < local_c) {
    local_c = 0.95;
  }
  fVar8 = (*(float *)(unaff_ESI + 0x11c) * *(float *)(unaff_ESI + 0x180)) / (fVar6 * DAT_0076888c);
  fVar6 = 0.0;
  if (0.0 <= fVar4) {
    if (0.0 < fVar4) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = -1.0;
  }
  fVar3 = fVar3 / (1.0 - fVar6 * local_c);
  *(float *)(unaff_ESI + 0x154) = fVar3;
  fVar2 = FUN_0040d196(fVar3 * fVar3 + fVar8 * fVar8);
  *(float *)(unaff_ESI + 0x16c) = (float)fVar2;
  if ((float10)6.2831855 < fVar2) {
    fVar4 = 1.0;
    local_14 = 1.0;
  }
  else {
    fVar3 = _DAT_00768ce0 + 1.0;
    fVar4 = (float)fVar2 * 0.5;
    fVar2 = FUN_0040101d(fVar4);
    local_14 = (float)((float10)(fVar3 * 0.5) -
                      ((float10)1 - (float10)_DAT_00768ce0) * fVar2 * (float10)0.5);
  }
  FUN_0064ae60(*(float *)(unaff_ESI + 0x16c));
  fVar2 = FUN_0040d196(local_14 * local_14 * fVar7 * fVar7 +
                       *(float *)(unaff_ESI + 0x180) * *(float *)(unaff_ESI + 0x180));
  fVar6 = 0.0;
  fVar3 = (float)((float10)1 / (fVar2 + (float10)1.1920929e-07));
  if (0.0 <= *(float *)(unaff_ESI + 0x150)) {
    if (0.0 < *(float *)(unaff_ESI + 0x150)) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = -1.0;
  }
  fVar8 = *(float *)(unaff_ESI + 200) * *(float *)(unaff_ESI + 0x3c) * DAT_0076888c;
  fVar6 = ((fVar4 * local_14 * fVar3 * fVar7 - local_c) / (1.0 - fVar6 * local_c)) *
          *(float *)(unaff_ESI + 200) * *(float *)(unaff_ESI + 0x3c) * DAT_00768890;
  *(float *)(unaff_ESI + 0x18c) = fVar6;
  *(float *)(unaff_ESI + 0x188) = fVar8 * *(float *)(unaff_ESI + 0x180) * fVar4 * fVar3;
  if (fVar1 < 0.0) {
    *(float *)(unaff_ESI + 0x1c) = -0.0 - *(float *)(unaff_ESI + 0x1c);
    *(float *)(unaff_ESI + 0x18c) = -0.0 - fVar6;
    *(float *)(unaff_ESI + 0x150) = -0.0 - *(float *)(unaff_ESI + 0x150);
  }
  return;
}

