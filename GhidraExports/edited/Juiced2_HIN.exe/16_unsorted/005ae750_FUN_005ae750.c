// FUN_005ae750 at 005ae750

void FUN_005ae750(int param_1,float param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *in_EAX;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *extraout_ECX;
  void *pvVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_40 [4];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (*(void **)(param_1 + 0x1fc) < DAT_007698c0) {
    if (*(void **)(param_1 + 0x200) < DAT_007698c0) {
      uVar7 = (uint)(*(void **)(param_1 + 0x1fc) < *(void **)(param_1 + 0x200));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  fVar15 = *(float *)(param_1 + 500 + uVar7 * 4);
  if (*(void **)(param_1 + 0x1ec) < DAT_007698c0) {
    if (*(void **)(param_1 + 0x1f0) < DAT_007698c0) {
      uVar7 = (uint)(*(void **)(param_1 + 0x1ec) < *(void **)(param_1 + 0x1f0));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  fVar17 = *(float *)(param_1 + 0x1e4 + uVar7 * 4);
  iVar9 = *in_EAX;
  pvVar10 = DAT_007698c0;
  if (iVar9 != *(int *)(param_3 + 0x16)) {
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
    }
    pvVar10 = DAT_007698c0;
    iVar9 = *(int *)(param_3 + 0x16);
    *(int *)(param_3 + 0x16) = *in_EAX;
    if (iVar9 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      uVar7 = InterlockedDecrement(piVar1 + 1);
      pvVar10 = DAT_007698c0;
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        pvVar10 = DAT_007698c0;
      }
    }
  }
  *(float *)((int)param_3 + 0xb4) = fVar17;
  *(float *)(param_3 + 0x17) = fVar15;
  iVar9 = param_1 + 100;
  *(float *)((int)param_3 + 0xbc) = param_2;
  if (*(void **)(param_1 + 0xc4) < pvVar10) {
    if (*(void **)(param_1 + 200) < pvVar10) {
      uVar7 = (uint)(*(void **)(param_1 + 0xc4) < *(void **)(param_1 + 200));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  iVar8 = uVar7 * 0x30;
  uVar2 = *(undefined8 *)(iVar8 + 8 + iVar9);
  uVar3 = *(undefined8 *)(iVar8 + 0x10 + iVar9);
  uVar4 = *(undefined8 *)(iVar8 + 0x18 + iVar9);
  uVar5 = *(undefined8 *)(iVar8 + 0x20 + iVar9);
  fStack_70 = (float)uVar3;
  uVar6 = *(undefined8 *)(iVar8 + iVar9 + 0x28);
  fStack_60 = (float)uVar5;
  fStack_80 = (float)*(undefined8 *)(iVar8 + iVar9);
  fStack_78 = (float)uVar2;
  fStack_6c = (float)((ulonglong)uVar3 >> 0x20);
  fStack_20 = fStack_78;
  fStack_68 = (float)uVar4;
  fStack_7c = (float)((ulonglong)*(undefined8 *)(iVar8 + iVar9) >> 0x20);
  fStack_1c = fStack_68;
  fStack_5c = (float)((ulonglong)uVar5 >> 0x20);
  fStack_28 = fStack_5c;
  fStack_58 = (float)uVar6;
  fStack_18 = fStack_58;
  fStack_54 = (float)((ulonglong)uVar6 >> 0x20);
  afStack_40[2] = fStack_60;
  fStack_64 = (float)((ulonglong)uVar4 >> 0x20);
  afStack_40[1] = fStack_70;
  fStack_74 = (float)((ulonglong)uVar2 >> 0x20);
  afStack_40[0] = fStack_80;
  afStack_40[3] = -0.0 - (fStack_54 * fStack_60 + fStack_64 * fStack_70 + fStack_74 * fStack_80);
  fStack_2c = fStack_6c;
  fStack_30 = fStack_7c;
  fStack_14 = -0.0 - (fStack_54 * fStack_58 + fStack_64 * fStack_68 + fStack_74 * fStack_78);
  *param_3 = CONCAT44(fStack_70,fStack_80);
  param_3[1] = CONCAT44(afStack_40[3],fStack_60);
  param_3[2] = CONCAT44(fStack_6c,fStack_7c);
  fStack_24 = -0.0 - (fStack_54 * fStack_5c + fStack_64 * fStack_6c + fStack_74 * fStack_7c);
  param_3[3] = CONCAT44(fStack_24,fStack_5c);
  param_3[4] = CONCAT44(fStack_68,fStack_78);
  param_3[5] = CONCAT44(fStack_14,fStack_58);
  FUN_005addd0(param_1,param_3,(float *)(param_3 + 6),param_2,fVar17,fVar15);
  pfVar11 = (float *)(param_3 + 0xe);
  pfVar12 = afStack_40;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  pfVar11 = afStack_40;
  pfVar12 = (float *)(param_1 + 0x164);
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  pfVar11 = (float *)(param_3 + 6);
  pfVar12 = pfVar11;
  pfVar13 = afStack_40;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  pfVar12 = afStack_40;
  pfVar13 = (float *)(param_1 + 0x1a4);
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  *(float *)(param_3 + 0x24) = fStack_80;
  *(float *)((int)param_3 + 0x124) = fStack_70;
  *(float *)(param_3 + 0x25) = fStack_60;
  *(float *)(param_3 + 0x26) = fStack_7c;
  *(float *)((int)param_3 + 0x134) = fStack_6c;
  *(float *)(param_3 + 0x27) = fStack_5c;
  *(float *)(param_3 + 0x28) = fStack_78;
  *(float *)((int)param_3 + 0x144) = fStack_68;
  *(float *)(param_3 + 0x29) = fStack_58;
  *(float *)(param_3 + 0x2a) = fStack_74;
  *(float *)((int)param_3 + 0x154) = fStack_64;
  *(float *)(param_3 + 0x2b) = fStack_54;
  *(float *)(param_3 + 0x2c) =
       *(float *)(param_3 + 0x29) * *(float *)(param_3 + 0x2b) +
       *(float *)((int)param_3 + 0x144) * *(float *)((int)param_3 + 0x154) +
       *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x28);
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    fVar15 = *(float *)((int)param_3 + 0x44);
    fVar17 = *pfVar11;
    *(float *)((int)param_3 + 0xe4) =
         *(float *)((int)param_3 + 0x134) * fVar15 + *(float *)((int)param_3 + 0x144) * -1.0;
    *(float *)(param_3 + 0x1c) =
         *(float *)(param_3 + 0x26) * fVar15 + *(float *)(param_3 + 0x28) * -1.0;
    *(float *)(param_3 + 0x1d) =
         *(float *)(param_3 + 0x27) * fVar15 + *(float *)(param_3 + 0x29) * -1.0;
    fVar15 = -0.0 - fVar15;
    *(float *)((int)param_3 + 0xf4) =
         *(float *)((int)param_3 + 0x134) * fVar15 + *(float *)((int)param_3 + 0x144) * -1.0;
    *(float *)(param_3 + 0x1e) =
         *(float *)(param_3 + 0x26) * fVar15 + *(float *)(param_3 + 0x28) * -1.0;
    *(float *)(param_3 + 0x1f) =
         *(float *)(param_3 + 0x27) * fVar15 + *(float *)(param_3 + 0x29) * -1.0;
    fVar15 = -0.0 - fVar17;
    *(float *)(param_3 + 0x18) =
         *(float *)(param_3 + 0x24) * fVar15 + *(float *)(param_3 + 0x28) * -1.0;
    *(float *)((int)param_3 + 0xc4) =
         *(float *)((int)param_3 + 0x124) * fVar15 + *(float *)((int)param_3 + 0x144) * -1.0;
    *(float *)(param_3 + 0x19) =
         *(float *)(param_3 + 0x25) * fVar15 + *(float *)(param_3 + 0x29) * -1.0;
    *(float *)(param_3 + 0x1a) =
         *(float *)(param_3 + 0x24) * fVar17 + *(float *)(param_3 + 0x28) * -1.0;
    *(float *)((int)param_3 + 0xd4) =
         *(float *)((int)param_3 + 0x124) * fVar17 + *(float *)((int)param_3 + 0x144) * -1.0;
    *(float *)(param_3 + 0x1b) =
         *(float *)(param_3 + 0x25) * fVar17 + *(float *)(param_3 + 0x29) * -1.0;
    fVar14 = FUN_0040d196(*(float *)(param_3 + 0x1c) * *(float *)(param_3 + 0x1c) +
                          *(float *)((int)param_3 + 0xe4) * *(float *)((int)param_3 + 0xe4) +
                          *(float *)(param_3 + 0x1d) * *(float *)(param_3 + 0x1d));
    fVar14 = (float10)1 / (fVar14 + (float10)1.1920929e-07);
    *(float *)(param_3 + 0x1c) = (float)((float10)*(float *)(param_3 + 0x1c) * fVar14);
    *(float *)((int)param_3 + 0xe4) = (float)((float10)*(float *)((int)param_3 + 0xe4) * fVar14);
    *(float *)(param_3 + 0x1d) = (float)(fVar14 * (float10)*(float *)(param_3 + 0x1d));
    fVar14 = FUN_0040d196(*(float *)(param_3 + 0x1e) * *(float *)(param_3 + 0x1e) +
                          *(float *)((int)param_3 + 0xf4) * *(float *)((int)param_3 + 0xf4) +
                          *(float *)(param_3 + 0x1f) * *(float *)(param_3 + 0x1f));
    fVar14 = (float10)1 / (fVar14 + (float10)1.1920929e-07);
    *(float *)(param_3 + 0x1e) = (float)((float10)*(float *)(param_3 + 0x1e) * fVar14);
    *(float *)((int)param_3 + 0xf4) = (float)((float10)*(float *)((int)param_3 + 0xf4) * fVar14);
    *(float *)(param_3 + 0x1f) = (float)(fVar14 * (float10)*(float *)(param_3 + 0x1f));
    fVar14 = FUN_0040d196(*(float *)(param_3 + 0x1a) * *(float *)(param_3 + 0x1a) +
                          *(float *)((int)param_3 + 0xd4) * *(float *)((int)param_3 + 0xd4) +
                          *(float *)(param_3 + 0x1b) * *(float *)(param_3 + 0x1b));
    fVar14 = (float10)1 / (fVar14 + (float10)1.1920929e-07);
    *(float *)(param_3 + 0x1a) = (float)((float10)*(float *)(param_3 + 0x1a) * fVar14);
    *(float *)((int)param_3 + 0xd4) = (float)(fVar14 * (float10)*(float *)((int)param_3 + 0xd4));
    *(float *)(param_3 + 0x1b) = (float)(fVar14 * (float10)*(float *)(param_3 + 0x1b));
    fVar14 = FUN_0040d196(*(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x18) +
                          *(float *)((int)param_3 + 0xc4) * *(float *)((int)param_3 + 0xc4) +
                          *(float *)(param_3 + 0x19) * *(float *)(param_3 + 0x19));
    fVar14 = (float10)1 / (fVar14 + (float10)1.1920929e-07);
    *(float *)(param_3 + 0x18) = (float)(fVar14 * (float10)*(float *)(param_3 + 0x18));
    *(float *)((int)param_3 + 0xc4) = (float)(fVar14 * (float10)*(float *)((int)param_3 + 0xc4));
    *(float *)(param_3 + 0x19) = (float)(fVar14 * (float10)*(float *)(param_3 + 0x19));
    *(float *)(param_3 + 0x21) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x1d) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xe4) +
         *(float *)(param_3 + 0x1c) * *(float *)(param_3 + 0x2a);
    *(float *)((int)param_3 + 0x10c) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x1f) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xf4) +
         *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x1e);
    *(float *)(param_3 + 0x20) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x19) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xc4) +
         *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x18);
    fVar15 = *(float *)(param_3 + 0x2b);
    *(float *)((int)param_3 + 0x104) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x1b) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xd4) +
         *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x1a);
    fVar17 = *(float *)(param_3 + 0x2a);
    *(float *)(param_3 + 0x23) =
         *(float *)(param_3 + 0x1d) * fVar15 + fVar17 * *(float *)(param_3 + 0x1c);
    *(float *)((int)param_3 + 0x11c) =
         *(float *)(param_3 + 0x1f) * fVar15 + fVar17 * *(float *)(param_3 + 0x1e);
    *(float *)(param_3 + 0x22) =
         *(float *)(param_3 + 0x19) * fVar15 + fVar17 * *(float *)(param_3 + 0x18);
    *(float *)((int)param_3 + 0x114) =
         *(float *)(param_3 + 0x1b) * fVar15 + fVar17 * *(float *)(param_3 + 0x1a);
  }
  else {
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_3 + 0x26);
    *(undefined4 *)((int)param_3 + 0xe4) = *(undefined4 *)((int)param_3 + 0x134);
    *(undefined4 *)(param_3 + 0x1d) = *(undefined4 *)(param_3 + 0x27);
    *(float *)((int)param_3 + 0xf4) = *(float *)((int)param_3 + 0x134) * -1.0;
    *(float *)(param_3 + 0x1e) = *(float *)(param_3 + 0x26) * -1.0;
    *(float *)(param_3 + 0x1f) = *(float *)(param_3 + 0x27) * -1.0;
    *(float *)((int)param_3 + 0xc4) = *(float *)((int)param_3 + 0x124) * -1.0;
    fVar15 = DAT_007954f4;
    *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x24) * -1.0;
    *(float *)(param_3 + 0x19) = *(float *)(param_3 + 0x25) * -1.0;
    *(undefined4 *)(param_3 + 0x1a) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)((int)param_3 + 0xd4) = *(undefined4 *)((int)param_3 + 0x124);
    *(undefined4 *)(param_3 + 0x1b) = *(undefined4 *)(param_3 + 0x25);
    fVar17 = (1.0 / *(float *)((int)param_3 + 0x44)) * fVar15;
    fVar15 = (1.0 / *pfVar11) * fVar15;
    *(float *)(param_3 + 0x21) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x1d) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xe4) +
         *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x1c) + fVar17;
    *(float *)((int)param_3 + 0x10c) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x1f) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xf4) +
         *(float *)(param_3 + 0x1e) * *(float *)(param_3 + 0x2a) + fVar17;
    *(float *)(param_3 + 0x20) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x19) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xc4) +
         *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x18) + fVar15;
    *(float *)((int)param_3 + 0x104) =
         *(float *)(param_3 + 0x2b) * *(float *)(param_3 + 0x1b) +
         *(float *)((int)param_3 + 0x154) * *(float *)((int)param_3 + 0xd4) +
         *(float *)(param_3 + 0x2a) * *(float *)(param_3 + 0x1a) + fVar15;
  }
  pvVar10 = *(void **)(param_1 + 0x134);
  if (*(void **)(param_1 + 0x130) < DAT_007698c0) {
    if (pvVar10 < DAT_007698c0) {
      uVar7 = (uint)(*(void **)(param_1 + 0x130) < pvVar10);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  fVar15 = *(float *)(param_1 + 0x128 + uVar7 * 4);
  dVar16 = (double)fVar15;
  FUN_006d2635(pvVar10);
  *(float *)((int)param_3 + 0x164) = (float)dVar16 * 0.71428573;
  dVar16 = (double)(fVar15 * 0.5);
  FUN_006d2635(extraout_ECX);
  *(float *)(param_3 + 0x2d) = (float)dVar16 * 2.0;
  *(float *)((int)param_3 + 0x16c) = 1.0 - 1.0 / ((float)dVar16 * 2.0);
  return;
}

