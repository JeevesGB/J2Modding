// FUN_004896f1 at 004896f1

void __thiscall FUN_004896f1(void *this,float param_1)

{
  float *pfVar1;
  int iVar2;
  void *this_00;
  byte bVar3;
  int in_EAX;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  ulonglong uVar9;
  
  if (*(int *)(*(int *)(in_EAX + 0x14) + 0x98) != 2) {
    return;
  }
  if (*(int *)(in_EAX + 0x26c) != 3) {
    return;
  }
  if (*(int *)(*(int *)(in_EAX + 0x14) + 0x310) != 0) {
    return;
  }
  if (*(int *)(in_EAX + 0x1d4) != 0) {
    iVar4 = *(int *)(in_EAX + 0x24);
    FUN_00487278((int)this);
    uVar9 = FUN_00497773();
    iVar4 = *(int *)(iVar4 + 0x28);
    bVar3 = *(byte *)((int)uVar9 + iVar4) >> 2;
    uVar5 = bVar3 & 1;
    if ((bVar3 & 1) != 0) {
      iVar2 = *(int *)(in_EAX + 0x24);
      FUN_00487278(iVar4);
      uVar9 = FUN_00497773();
      this_00 = *(void **)(iVar2 + 0x28);
      FUN_004894f9(this_00,*(byte *)((int)uVar9 + (int)this_00) & 1);
      if (DAT_0078bd18 <= in_XMM0_Da) {
        iVar4 = *(int *)(in_EAX + 0x24);
        FUN_00487278(extraout_ECX);
        uVar9 = FUN_00497773();
        fVar6 = (float)*(byte *)((int)uVar9 + *(int *)(iVar4 + 0x34));
        if (254.0 <= fVar6) {
          fVar6 = DAT_007733b4;
        }
        if (fVar6 - in_XMM0_Da <= DAT_0078bd18) goto LAB_004897cd;
      }
      uVar5 = 0;
    }
LAB_004897cd:
    FUN_004859b3(uVar5);
    return;
  }
  fVar6 = *(float *)(in_EAX + 0x40) - param_1;
  *(float *)(in_EAX + 0x40) = fVar6;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  *(float *)(in_EAX + 0x40) = fVar6;
  FUN_004859b3((uint)(0.0 < fVar6));
  fVar6 = 0.0;
  if (*(float *)(in_EAX + 0x3c) == 0.0) {
    fVar7 = *(float *)(in_EAX + 0x44) - param_1;
    *(float *)(in_EAX + 0x44) = fVar7;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(in_EAX + 0x44) = fVar7;
    if (fVar7 != 0.0) {
      return;
    }
    if (*(float *)(in_EAX + 0x2c0) <= 26.82 && *(float *)(in_EAX + 0x2c0) != 26.82) {
      return;
    }
    if (*(float *)(in_EAX + 0xdc) <= 0.0) {
      return;
    }
    fVar7 = *(float *)(in_EAX + 200);
    if (0.0 <= fVar7) {
      if (fVar7 <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = -1.0;
    }
    if (0.0 <= *(float *)(in_EAX + 0xb8)) {
      if (0.0 < *(float *)(in_EAX + 0xb8)) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = -1.0;
    }
    if (fVar8 != fVar6) {
      return;
    }
    fVar7 = ABS(fVar7);
    if (fVar7 <= 0.01) {
      return;
    }
    FUN_00489612();
    fVar6 = 0.0;
    if (0.0 <= fVar7) {
      if (fVar7 <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = -1.0;
    }
    if (0.0 <= *(float *)(in_EAX + 0xb8)) {
      if (0.0 < *(float *)(in_EAX + 0xb8)) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = -1.0;
    }
    if (fVar8 != fVar6) {
      return;
    }
    if (ABS(fVar7) <= 0.08726647) {
      return;
    }
    fVar6 = *(float *)(in_EAX + 0xdc);
    if (*(float *)(in_EAX + 0xc0) <= (1.0 - (1.0 - fVar6)) * 0.4 + (1.0 - fVar6) * 0.7) {
      return;
    }
    *(undefined4 *)(in_EAX + 0x3c) = 0x3f800000;
    *(float *)(in_EAX + 0x40) = (1.0 - fVar6) * 0.5 + fVar6;
    return;
  }
  if (17.88 < *(float *)(in_EAX + 0x2c0) || *(float *)(in_EAX + 0x2c0) == 17.88) {
    iVar4 = *(int *)(*(int *)(in_EAX + 0x14) + 0x214);
    fVar6 = *(float *)(*(int *)(iVar4 + 0x1b0) + 0x178);
    pfVar1 = (float *)(*(int *)(iVar4 + 0x1b4) + 0x178);
    iVar4 = *(int *)(*(int *)(in_EAX + 0x14) + 0x214);
    if (fVar6 < *pfVar1 || fVar6 == *pfVar1) {
      iVar4 = *(int *)(iVar4 + 0x1b4);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x1b0);
    }
    if (*(float *)(iVar4 + 0x178) <= 0.45) goto LAB_00489881;
  }
  *(undefined4 *)(in_EAX + 0x40) = 0;
LAB_00489881:
  *(undefined4 *)(in_EAX + 0x44) = 0x40400000;
  return;
}

