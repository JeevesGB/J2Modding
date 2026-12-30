// FUN_00412060 at 00412060

void FUN_00412060(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int unaff_EDI;
  bool bVar11;
  bool bVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  
  iVar8 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_EDI + 0x10) * 4
                  );
  if (*(int *)(iVar8 + 0x114) != 0) {
    fVar1 = *(float *)(iVar8 + 0x118);
    fVar2 = *(float *)(iVar8 + 0x11c);
    fVar15 = *(float *)(iVar8 + 0x120);
    fVar3 = *(float *)(iVar8 + 0x124);
    fVar4 = *(float *)(iVar8 + 0x128);
    fVar5 = *(float *)(iVar8 + 300);
    fVar14 = *(float *)(unaff_EDI + 0x1f0);
    fVar16 = *(float *)(unaff_EDI + 0x200);
    fVar18 = *(float *)(unaff_EDI + 0x210);
    iVar8 = FUN_00426119();
    iVar8 = *(int *)(iVar8 + 0xc0);
    pfVar9 = (float *)FUN_0040e148(iVar8);
    fVar6 = *pfVar9;
    iVar10 = FUN_0040e148(iVar8);
    fVar7 = *(float *)(iVar10 + 4);
    iVar8 = FUN_0040e148(iVar8);
    fVar16 = fVar16 - fVar7;
    fVar14 = fVar14 - fVar6;
    fVar18 = fVar18 - *(float *)(iVar8 + 8);
    fVar13 = FUN_0040d196(fVar18 * fVar18 + fVar16 * fVar16 + fVar14 * fVar14);
    if (fVar13 <= (float10)fVar15 / ((float10)1 / (float10)fVar5)) {
      fVar15 = *(float *)(unaff_EDI + 0x38) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) / fVar4;
      uVar17 = 0;
      bVar12 = fVar15 == 0.0;
      bVar11 = 0.0 < fVar15;
    }
    else {
      fVar15 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) / fVar3 + *(float *)(unaff_EDI + 0x38);
      uVar17 = 0x3f800000;
      bVar12 = fVar15 == 1.0;
      bVar11 = fVar15 < 1.0;
    }
    *(float *)(unaff_EDI + 0x38) = fVar15;
    if (!bVar11 && !bVar12) {
      *(undefined4 *)(unaff_EDI + 0x38) = uVar17;
    }
    fVar13 = FUN_0040cd5e(fVar2,fVar1);
    *(float *)(unaff_EDI + 0x2c) = (float)fVar13;
    *(float *)(unaff_EDI + 0x1dc) = (float)(fVar13 * (float10)0.017453292);
  }
  return;
}

