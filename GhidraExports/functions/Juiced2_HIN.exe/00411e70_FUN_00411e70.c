// FUN_00411e70 at 00411e70

void FUN_00411e70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int unaff_EDI;
  bool bVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  
  iVar6 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_EDI + 0x10) * 4
                  );
  if (*(int *)(iVar6 + 0x130) != 0) {
    fVar16 = *(float *)(iVar6 + 0x134);
    fVar15 = *(float *)(iVar6 + 0x138);
    fVar14 = *(float *)(iVar6 + 0x13c);
    fVar1 = *(float *)(iVar6 + 0x140);
    fVar2 = *(float *)(iVar6 + 0x144);
    fVar3 = *(float *)(iVar6 + 0x148);
    fVar13 = *(float *)(unaff_EDI + 0x1f0);
    fVar18 = *(float *)(unaff_EDI + 0x200);
    fVar20 = *(float *)(unaff_EDI + 0x210);
    iVar6 = FUN_00426119();
    iVar6 = *(int *)(iVar6 + 0xc0);
    pfVar7 = (float *)FUN_0040e148(iVar6);
    fVar4 = *pfVar7;
    iVar8 = FUN_0040e148(iVar6);
    fVar5 = *(float *)(iVar8 + 4);
    iVar6 = FUN_0040e148(iVar6);
    fVar18 = fVar18 - fVar5;
    fVar13 = fVar13 - fVar4;
    fVar20 = fVar20 - *(float *)(iVar6 + 8);
    fVar11 = FUN_0040d196(fVar20 * fVar20 + fVar18 * fVar18 + fVar13 * fVar13);
    if ((float)fVar11 <= fVar14 / (1.0 / fVar3)) {
      fVar14 = *(float *)(unaff_EDI + 0x38) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) / fVar2;
      uVar19 = 0;
      bVar10 = fVar14 == 0.0;
      bVar9 = 0.0 < fVar14;
    }
    else {
      fVar14 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) / fVar1 + *(float *)(unaff_EDI + 0x38);
      uVar19 = 0x3f800000;
      bVar10 = fVar14 == 1.0;
      bVar9 = fVar14 < 1.0;
    }
    *(float *)(unaff_EDI + 0x38) = fVar14;
    if (!bVar9 && !bVar10) {
      *(undefined4 *)(unaff_EDI + 0x38) = uVar19;
    }
    fVar12 = FUN_0040cd5e(fVar15,fVar16);
    *(float *)(unaff_EDI + 0x510) = (float)fVar12;
    dVar17 = (double)(*(float *)(unaff_EDI + 0x510) / (float)fVar11);
    FUN_006d3a90();
    fVar15 = (float)dVar17;
    *(float *)(unaff_EDI + 0x1dc) = fVar15;
    fVar16 = 0.017453292;
    if ((0.017453292 <= fVar15) && (fVar16 = 1.5707964, fVar15 <= 1.5707964)) {
      fVar16 = fVar15;
    }
    *(float *)(unaff_EDI + 0x1dc) = fVar16;
  }
  return;
}

