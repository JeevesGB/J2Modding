// FUN_00490ef9 at 00490ef9

void FUN_00490ef9(void)

{
  void *extraout_ECX;
  void *this;
  int extraout_EDX;
  int iVar1;
  int *piVar2;
  int *unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *unaff_ESI = 0;
  fVar5 = 0.0;
  fVar6 = 1.0;
  unaff_ESI[4] = 0;
  if (unaff_ESI[2] == 0) {
    fVar3 = *(float *)(*(int *)(*(int *)(unaff_ESI[1] + 0x14) + 0x1a8) + 0xe88);
    fVar8 = 1.0;
    if ((0.0 < fVar3) && (fVar3 = (*(float *)(unaff_ESI[1] + 700) * 0.01) / fVar3, 1.0 < fVar3)) {
      fVar8 = fVar3;
    }
    unaff_ESI[5] = (int)fVar8;
  }
  else {
    unaff_ESI[5] = *(int *)(unaff_ESI[2] + 0x24);
  }
  this = (void *)unaff_ESI[1];
  if (*(float *)((int)this + 0x2c0) <= 7.152 && *(float *)((int)this + 0x2c0) != 7.152) {
    fVar3 = (ABS((float)unaff_ESI[3]) - 0.11111111) * 1.5;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    unaff_ESI[4] = (int)(fVar3 * 10.0);
  }
  fVar8 = 3.4028235e+38;
  piVar2 = (int *)**(int **)((int)this + 0x310);
  fVar3 = fVar5;
  if (piVar2 != *(int **)((int)this + 0x310)) {
    do {
      iVar1 = piVar2[2];
      fVar5 = fVar3;
      if (((iVar1 != unaff_ESI[2]) && (*(int *)(iVar1 + 0x28) != 0)) &&
         (fVar4 = *(float *)(iVar1 + 0x24), fVar4 <= 2.5)) {
        fVar9 = (float)unaff_ESI[5];
        fVar7 = fVar4;
        if (fVar9 != fVar3) {
          FUN_00490eb9();
          fVar3 = (fVar4 * (float)unaff_ESI[3]) / fVar9;
          this = extraout_ECX;
          iVar1 = extraout_EDX;
        }
        if ((((*(float *)(iVar1 + 8) + *(float *)(iVar1 + 0x10)) - *(float *)((int)this + 0x2b8) <
              fVar3) &&
            (fVar3 < (*(float *)(iVar1 + 0xc) + *(float *)(iVar1 + 0x10)) -
                     *(float *)((int)this + 0x2b8))) &&
           (fVar3 = fVar6 - fVar7 * 0.4,
           unaff_ESI[4] = (int)(fVar3 * fVar3 * 100.0 + (float)unaff_ESI[4]), fVar7 < fVar8)) {
          *unaff_ESI = iVar1;
          fVar8 = fVar7;
        }
      }
      piVar2 = (int *)*piVar2;
      fVar3 = fVar5;
    } while (piVar2 != (int *)*(int *)((int)this + 0x310));
  }
  fVar3 = (float)unaff_ESI[3];
  fVar8 = -0.0 - *(float *)((int)this + 0x2b8);
  if (fVar5 <= fVar3) {
    fVar4 = fVar5;
    if (fVar5 < fVar3) {
      fVar4 = fVar6;
    }
  }
  else {
    fVar4 = -1.0;
  }
  if (fVar5 <= fVar8) {
    if (fVar5 < fVar8) {
      fVar5 = fVar6;
    }
  }
  else {
    fVar5 = -1.0;
  }
  if (fVar4 != fVar5) {
    fVar6 = 1.1;
  }
  fVar5 = ABS(fVar3) * fVar6 * 0.01 + (float)unaff_ESI[4];
  unaff_ESI[4] = (int)fVar5;
  fVar3 = *(float *)((int)this + 0x2b8) + fVar3;
  unaff_ESI[4] = (int)(ABS(fVar3) * DAT_0078badc + fVar5);
  FUN_0048c603(this,(int *)((int)this + 0x210));
  if ((fVar3 + 1.0 < fVar5) || (fVar5 < fVar3 - 1.0)) {
    unaff_ESI[4] = (int)((float)unaff_ESI[4] + 100.0);
  }
  fVar5 = 0.0;
  if (((char)unaff_ESI[6] != '\x02') || (0.0 <= *(float *)(unaff_ESI[1] + 0xbc))) {
    if (((char)unaff_ESI[6] != '\x01') || (fVar6 = *(float *)(unaff_ESI[1] + 0xbc), fVar6 <= 0.0))
    goto LAB_00491200;
  }
  else {
    fVar6 = -0.0 - *(float *)(unaff_ESI[1] + 0xbc);
  }
  fVar5 = (fVar6 - 0.2) * 1.25;
  if (0.0 <= fVar5) {
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
  }
  else {
    fVar5 = 0.0;
  }
LAB_00491200:
  fVar5 = fVar5 * 10.0 + (float)unaff_ESI[4];
  unaff_ESI[4] = (int)fVar5;
  if (*(int *)(*(int *)(unaff_ESI[1] + 0x14) + 0x370) != 0) {
    fVar6 = ABS(fVar3 - *(float *)(*(int *)(unaff_ESI[1] + 0x14) + 0x368)) * 0.0025;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    unaff_ESI[4] = (int)(fVar6 * 20.0 + fVar5);
  }
  return;
}

