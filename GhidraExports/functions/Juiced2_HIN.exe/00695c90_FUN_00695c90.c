// FUN_00695c90 at 00695c90

int FUN_00695c90(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  uint uVar9;
  float fVar10;
  float fVar11;
  float in_XMM7_Da;
  float fVar12;
  
  uVar9 = 0;
  iVar6 = 0;
  if ((*(int *)(unaff_ESI + 0x10) - *(int *)(unaff_ESI + 0xc)) / 100 != 0) {
    fVar12 = in_XMM7_Da * DAT_0078badc;
    iVar8 = 0;
    do {
      iVar6 = *(int *)(unaff_ESI + 0xc);
      fVar1 = *(float *)(iVar6 + 0xc + iVar8);
      fVar10 = *(float *)(iVar6 + 0x28 + iVar8);
      fVar2 = *(float *)(iVar6 + 0x2c + iVar8);
      pfVar5 = (float *)(iVar6 + iVar8);
      fVar3 = pfVar5[4];
      fVar4 = pfVar5[5];
      fVar11 = *(float *)(iVar6 + 0xc + iVar8) + pfVar5[9] * in_XMM7_Da;
      pfVar5[3] = fVar11;
      pfVar5[4] = pfVar5[4] + fVar10 * in_XMM7_Da;
      pfVar5[5] = pfVar5[5] + fVar2 * in_XMM7_Da;
      fVar11 = fVar11 - fVar11 * fVar12;
      pfVar5[3] = fVar11;
      pfVar5[4] = pfVar5[4] - pfVar5[4] * fVar12;
      pfVar5[5] = pfVar5[5] - pfVar5[5] * fVar12;
      if (pfVar5[0xd] == 0.0) {
        if (-2.0 <= fVar11) {
          if (2.0 < fVar11) {
            fVar11 = 2.0;
          }
        }
        else {
          fVar11 = -2.0;
        }
        pfVar5[3] = fVar11;
        fVar10 = pfVar5[4];
        if (-2.0 <= fVar10) {
          if (2.0 < fVar10) {
            fVar10 = 2.0;
          }
        }
        else {
          fVar10 = -2.0;
        }
        pfVar5[4] = fVar10;
        fVar10 = pfVar5[5];
        if (-2.0 <= fVar10) {
          if (2.0 < fVar10) {
            fVar10 = 2.0;
          }
        }
        else {
          fVar10 = -2.0;
        }
        pfVar5[5] = fVar10;
        *pfVar5 = *pfVar5 + pfVar5[3];
        pfVar5[1] = pfVar5[4] + pfVar5[1];
        pfVar5[2] = pfVar5[5] + pfVar5[2];
      }
      pfVar5[6] = pfVar5[3] - fVar1;
      pfVar5[7] = pfVar5[4] - fVar3;
      pfVar5[8] = pfVar5[5] - fVar4;
      iVar7 = *(int *)(unaff_ESI + 0x10) - *(int *)(unaff_ESI + 0xc);
      iVar6 = iVar7 * 0x51eb851f;
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 100;
    } while (uVar9 < (uint)(iVar7 / 100));
  }
  return iVar6;
}

