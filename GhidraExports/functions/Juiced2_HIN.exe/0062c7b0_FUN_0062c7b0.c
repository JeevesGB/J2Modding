// FUN_0062c7b0 at 0062c7b0

void FUN_0062c7b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_ESI;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  piVar1 = *(int **)unaff_ESI[8];
  iVar2 = piVar1[3] * 100;
  iVar7 = *(int *)(piVar1[4] + 0xc);
  iVar3 = *piVar1 * 100;
  fVar11 = (*(float *)(iVar3 + iVar7) + *(float *)(iVar2 + iVar7)) * 0.5;
  fVar12 = (*(float *)(iVar3 + 4 + iVar7) + *(float *)(iVar2 + 4 + iVar7)) * 0.5;
  fVar13 = (*(float *)(iVar3 + 8 + iVar7) + *(float *)(iVar2 + 8 + iVar7)) * 0.5;
  unaff_ESI[0xd] = fVar12;
  unaff_ESI[0xe] = fVar13;
  unaff_ESI[0xc] = fVar11;
  pfVar4 = (float *)(piVar1[3] * 100 + *(int *)(piVar1[4] + 0xc));
  fVar11 = *pfVar4 - fVar11;
  fVar13 = pfVar4[2] - fVar13;
  fVar12 = pfVar4[1] - fVar12;
  iVar2 = (int)(unaff_ESI[9] - unaff_ESI[8]) >> 2;
  fVar8 = FUN_0040d196(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11);
  unaff_ESI[0x10] = (float)fVar8;
  iVar7 = 1;
  if (1 < iVar2) {
    do {
      piVar1 = *(int **)(unaff_ESI[8] + iVar7 * 4);
      iVar3 = *(int *)(piVar1[4] + 0xc);
      iVar5 = piVar1[3] * 100;
      iVar6 = *piVar1 * 100;
      pfVar4 = (float *)(iVar5 + iVar3);
      fVar13 = (*(float *)(iVar6 + iVar3) + *(float *)(iVar5 + iVar3)) * 0.5;
      fVar15 = (((float *)(iVar6 + iVar3))[1] + pfVar4[1]) * 0.5;
      fVar17 = (*(float *)(iVar6 + 8 + iVar3) + pfVar4[2]) * 0.5;
      fVar11 = *pfVar4 - (*(float *)(iVar6 + iVar3) + *(float *)(iVar5 + iVar3)) * 0.5;
      fVar12 = pfVar4[1] - (*(float *)(iVar6 + 4 + iVar3) + *(float *)(iVar5 + 4 + iVar3)) * 0.5;
      fVar16 = pfVar4[2] - (*(float *)(iVar6 + 8 + iVar3) + *(float *)(iVar5 + 8 + iVar3)) * 0.5;
      fVar8 = FUN_0040d196(fVar11 * fVar11 + fVar16 * fVar16 + fVar12 * fVar12);
      fVar12 = ((float)unaff_ESI[0xc] + fVar13) * 0.5;
      fVar16 = ((float)unaff_ESI[0xd] + fVar15) * 0.5;
      fVar14 = ((float)unaff_ESI[0xe] + fVar17) * 0.5;
      fVar9 = FUN_0040d196((fVar12 - (float)unaff_ESI[0xc]) * (fVar12 - (float)unaff_ESI[0xc]) +
                           (fVar14 - (float)unaff_ESI[0xe]) * (fVar14 - (float)unaff_ESI[0xe]) +
                           (fVar16 - (float)unaff_ESI[0xd]) * (fVar16 - (float)unaff_ESI[0xd]));
      fVar11 = (float)unaff_ESI[0x10];
      fVar17 = fVar14 - fVar17;
      fVar15 = fVar16 - fVar15;
      fVar13 = fVar12 - fVar13;
      fVar10 = FUN_0040d196(fVar13 * fVar13 + fVar17 * fVar17 + fVar15 * fVar15);
      unaff_ESI[0xc] = fVar12;
      unaff_ESI[0xd] = fVar16;
      unaff_ESI[0xe] = fVar14;
      fVar12 = (float)(fVar10 + (float10)(float)fVar8);
      if ((float)(fVar10 + (float10)(float)fVar8) < fVar11 + (float)fVar9) {
        fVar12 = fVar11 + (float)fVar9;
      }
      iVar7 = iVar7 + 1;
      unaff_ESI[0x10] = fVar12;
    } while (iVar7 < iVar2);
  }
  FUN_006953b0((int)unaff_ESI);
  if (DAT_007d49a0 != 0) {
    FUN_006952f0(unaff_ESI);
  }
  return;
}

