// FUN_005c1730 at 005c1730

float10 FUN_005c1730(float param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_ESI;
  int *unaff_EDI;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float unaff_retaddr;
  float *pfVar12;
  ulonglong uVar13;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_50 [2];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float afStack_24 [4];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_4;
  
  uVar13 = (ulonglong)unaff_ESI;
  if (unaff_EDI[0x4b] == 0) {
    iVar4 = (**(code **)(*unaff_EDI + 0x10))();
  }
  else {
    iVar4 = (**(code **)(*unaff_EDI + 0x10))();
    iVar4 = iVar4 + -1;
  }
  fStack_30 = (float)iVar4;
  if (iVar4 < 0) {
    fStack_30 = fStack_30 + 4.2949673e+09;
  }
  fStack_68 = 0.1 / fStack_30;
  pfVar12 = &fStack_64;
  fStack_6c = 0.0;
  (**(code **)(*unaff_EDI + 0x14))(0,pfVar12,uVar13);
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  afStack_50[0] = 0.0;
  FUN_00401148(&fStack_58);
  uVar2 = (uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]);
  fStack_9c = (float)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x1b);
  fStack_90 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x1d) >> 0x20);
  fStack_a0 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x19) >> 0x20);
  fStack_a4 = (float)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x19);
  fStack_94 = (float)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x1d);
  fVar6 = fStack_a0 * fStack_68 + fStack_9c * fStack_64 + fStack_6c * fStack_a4 + fStack_58;
  fStack_8c = (float)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x1f);
  fStack_84 = (float)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x21);
  fVar10 = fStack_94 * fStack_6c + fStack_90 * fStack_68 + fStack_8c * fStack_64 + fStack_54;
  fStack_80 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x21) >> 0x20);
  fStack_7c = (float)*(undefined8 *)(unaff_EDI + uVar2 * 0xc + 0x23);
  fStack_64 = fStack_84 * fStack_6c + fStack_80 * fStack_68 + fStack_7c * fStack_64 + afStack_50[0];
  fVar7 = fVar6 - fStack_4;
  fVar11 = fVar10 - unaff_retaddr;
  fStack_6c = fVar6;
  fStack_68 = fVar10;
  fVar5 = FUN_0040d196((fStack_64 - param_1) * (fStack_64 - param_1) + fVar11 * fVar11 +
                       fVar7 * fVar7);
  fVar6 = fStack_38;
  fStack_5c = (float)fVar5;
  fVar7 = 0.0;
  fStack_a8 = 0.0;
  if (0.0 < fStack_38) {
    fStack_10 = fStack_38 * fStack_70 * 20.0;
    do {
      (**(code **)(*unaff_EDI + 0x14))(fVar7,&fStack_6c);
      uVar2 = unaff_EDI[0x31];
      fStack_2c = (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x24];
      uVar3 = (uint)(uVar2 < (uint)unaff_EDI[0x32]);
      fStack_9c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1b);
      fStack_90 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d) >> 0x20);
      fStack_a0 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19) >> 0x20);
      fStack_9c = fStack_9c * fStack_64;
      fStack_a4 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19);
      fStack_94 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d);
      fStack_94 = fStack_94 * fStack_6c;
      fStack_8c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1f);
      fStack_8c = fStack_8c * fStack_64;
      fStack_84 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21);
      fStack_80 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21) >> 0x20);
      fStack_7c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x23);
      fStack_64 = fStack_84 * fStack_6c + fStack_80 * fStack_68 + fStack_7c * fStack_64 + fStack_2c;
      fStack_6c = fStack_a0 * fStack_68 + fStack_9c + fStack_a4 * fStack_6c +
                  (float)unaff_EDI[(uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]) * 0xc +
                                   0x1c];
      fStack_68 = fStack_94 + fStack_90 * fStack_68 + fStack_8c +
                  (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x20];
      fVar5 = FUN_0040d196((fStack_64 - param_1) * (fStack_64 - param_1) +
                           (fStack_68 - unaff_retaddr) * (fStack_68 - unaff_retaddr) +
                           (fStack_6c - fStack_4) * (fStack_6c - fStack_4));
      fStack_14 = (float)fVar5;
      if (fVar5 < (float10)fStack_5c) {
        fStack_74 = fVar7;
        fStack_5c = fStack_14;
        fStack_a8 = fVar7;
      }
      fVar7 = fStack_10 + fVar7;
    } while (fVar7 < fVar6);
  }
  fVar7 = fStack_38 * fStack_70 * 20.0;
  fVar10 = fStack_74 - fVar7;
  fVar6 = 0.0;
  if (0.0 <= fVar10) {
    fVar6 = fVar10;
  }
  fVar7 = fVar7 + fStack_74;
  fVar10 = fStack_38;
  if (fVar7 <= fStack_38) {
    fVar10 = fVar7;
  }
  for (; fVar6 < fVar10; fVar6 = fStack_38 * fStack_70 + fVar6) {
    (**(code **)(*unaff_EDI + 0x14))(fVar6,&fStack_6c);
    uVar2 = unaff_EDI[0x31];
    fStack_2c = (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x24];
    uVar3 = (uint)(uVar2 < (uint)unaff_EDI[0x32]);
    fStack_9c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1b);
    fStack_90 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d) >> 0x20);
    fStack_a0 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19) >> 0x20);
    fStack_9c = fStack_9c * fStack_64;
    fStack_a4 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19);
    fStack_94 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d);
    fStack_94 = fStack_94 * fStack_6c;
    fStack_8c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1f);
    fStack_8c = fStack_8c * fStack_64;
    fStack_84 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21);
    fStack_80 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21) >> 0x20);
    fStack_7c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x23);
    fStack_64 = fStack_84 * fStack_6c + fStack_80 * fStack_68 + fStack_7c * fStack_64 + fStack_2c;
    fStack_6c = fStack_a0 * fStack_68 + fStack_9c + fStack_a4 * fStack_6c +
                (float)unaff_EDI[(uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]) * 0xc + 0x1c]
    ;
    fStack_68 = fStack_94 + fStack_90 * fStack_68 + fStack_8c +
                (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x20];
    fVar5 = FUN_0040d196((fStack_64 - param_1) * (fStack_64 - param_1) +
                         (fStack_68 - unaff_retaddr) * (fStack_68 - unaff_retaddr) +
                         (fStack_6c - fStack_4) * (fStack_6c - fStack_4));
    if (fVar5 < (float10)fStack_5c) {
      fStack_5c = (float)fVar5;
      fStack_a8 = fVar6;
    }
  }
  pfVar8 = afStack_24;
  (**(code **)(*unaff_EDI + 0x14))(fStack_a8);
  uVar2 = unaff_EDI[0x31];
  fStack_34 = (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x24];
  uVar3 = (uint)(uVar2 < (uint)unaff_EDI[0x32]);
  fStack_a8 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19) >> 0x20);
  fStack_98 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d) >> 0x20);
  uVar1 = *(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x23);
  fStack_a4 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1b);
  fStack_a4 = fStack_a4 * afStack_24[0];
  fStack_ac = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19);
  fStack_94 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1f);
  fStack_94 = fStack_94 * afStack_24[0];
  fStack_9c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d);
  fStack_9c = fStack_9c * fStack_2c;
  fStack_84 = (float)uVar1;
  fStack_88 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21) >> 0x20);
  fStack_8c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21);
  afStack_24[0] =
       fStack_84 * afStack_24[0] + fStack_88 * fStack_28 + fStack_8c * fStack_2c + fStack_34;
  fStack_2c = fStack_a4 + fStack_a8 * fStack_28 + fStack_2c * fStack_ac +
              (float)unaff_EDI[(uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]) * 0xc + 0x1c];
  fStack_28 = fStack_94 + fStack_98 * fStack_28 + fStack_9c +
              (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x20];
  (**(code **)(*unaff_EDI + 0x14))(pfVar12,afStack_50);
  uVar2 = unaff_EDI[0x31];
  fStack_3c = (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x24];
  uVar3 = (uint)(uVar2 < (uint)unaff_EDI[0x32]);
  fStack_a0 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d) >> 0x20);
  fStack_ac = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1b);
  fStack_9c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1f);
  fStack_a4 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x1d);
  fStack_a4 = fStack_a4 * fStack_58;
  fStack_8c = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x23);
  fStack_90 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21) >> 0x20);
  fStack_90 = fStack_90 * fStack_54;
  fStack_94 = (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x21);
  fStack_94 = fStack_94 * fStack_58;
  fStack_58 = fStack_ac * afStack_50[0] +
              (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19) >> 0x20) *
              fStack_54 + fStack_58 * (float)*(undefined8 *)(unaff_EDI + uVar3 * 0xc + 0x19) +
              (float)unaff_EDI[(uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]) * 0xc + 0x1c];
  fStack_54 = fStack_9c * afStack_50[0] + fStack_a0 * fStack_54 + fStack_a4 +
              (float)unaff_EDI[(uint)(uVar2 < (uint)unaff_EDI[0x32]) * 0xc + 0x20];
  afStack_50[0] = fStack_8c * afStack_50[0] + fStack_90 + fStack_94 + fStack_3c;
  if ((float)pfVar8 < (float)pfVar12) {
    fStack_58 = fStack_34;
    fStack_54 = fStack_30;
    afStack_50[0] = fStack_2c;
    pfVar8 = pfVar12;
  }
  fStack_80 = (float)((ulonglong)uVar1 >> 0x20);
  if (fStack_80 * 1.1 < (float)pfVar8 - (float)pfVar12) {
    pfVar8 = (float *)(fStack_48 + (float)pfVar12);
    fStack_58 = fStack_34;
    fStack_54 = fStack_30;
    afStack_50[0] = fStack_2c;
  }
  fStack_64 = fStack_10 - fStack_30;
  fStack_60 = fStack_c - fStack_2c;
  fStack_68 = fStack_14 - fStack_34;
  fVar5 = FUN_0040d196(fStack_60 * fStack_60 + fStack_64 * fStack_64 + fStack_68 * fStack_68);
  fVar6 = afStack_50[0] - fStack_2c;
  fStack_3c = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
  fStack_44 = fStack_68 * fStack_3c;
  fStack_40 = fStack_64 * fStack_3c;
  fStack_3c = fStack_60 * fStack_3c;
  fStack_64 = fStack_54 - fStack_30;
  fStack_68 = fStack_58 - fStack_34;
  fStack_60 = fVar6;
  fVar5 = FUN_0040d196(fVar6 * fVar6 + fStack_64 * fStack_64 + fStack_68 * fStack_68);
  fVar6 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
  fVar6 = fStack_60 * fVar6 * fStack_3c + fStack_64 * fVar6 * fStack_40 +
          fStack_68 * fVar6 * fStack_44;
  fVar7 = -1.0;
  if ((fVar6 < -1.0) || (fVar7 = 1.0, 1.0 < fVar6)) {
    fVar6 = fVar7;
  }
  dVar9 = (double)fVar6;
  FUN_006d40eb();
  fVar5 = FUN_0040101d((float)dVar9);
  return fVar5 * ((float10)(float)pfVar8 - (float10)(float)pfVar12) + (float10)(float)pfVar12;
}

