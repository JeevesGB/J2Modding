// FUN_006955c0 at 006955c0

int FUN_006955c0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  longlong lVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  int unaff_EDI;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_24;
  int local_20;
  float local_1c;
  float local_c;
  
  uVar13 = *(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc);
  fVar20 = 0.0;
  uVar17 = 0;
  fVar23 = 0.0;
  fVar19 = 0.0;
  local_24 = 0;
  local_1c = 0.0;
  fVar22 = 0.0;
  fVar21 = 0.0;
  local_c = 0.0;
  iVar14 = 0;
  if ((int)uVar13 / 100 != 0) {
    local_20 = 0;
    do {
      pfVar18 = (float *)(*(int *)(unaff_EDI + 0xc) + local_20);
      if (pfVar18[0xd] != 0.0) {
        fVar19 = *pfVar18;
        fVar10 = pfVar18[0xe];
        fVar1 = pfVar18[1];
        fVar2 = pfVar18[2];
        if (fVar10 == -NAN) {
          *pfVar18 = pfVar18[0xf];
          pfVar18[1] = pfVar18[0x10];
          pfVar18[2] = pfVar18[0x11];
        }
        else {
          if (local_24 == 0) {
            local_24 = FUN_0068b3a0(uVar13,*(int *)(unaff_EDI + 0x1c));
          }
          fVar23 = pfVar18[0x10];
          pfVar12 = (float *)((int)fVar10 * 0x30 + local_24);
          fVar10 = pfVar12[4];
          fVar3 = pfVar12[5];
          fVar4 = pfVar12[6];
          fVar5 = pfVar12[8];
          fVar6 = pfVar12[7];
          fVar7 = pfVar12[9];
          fVar8 = pfVar12[10];
          fVar9 = pfVar12[0xb];
          *pfVar18 = pfVar12[1] * fVar23 + pfVar12[2] * pfVar18[0x11] + *pfVar12 * pfVar18[0xf] +
                     pfVar12[3];
          pfVar18[1] = fVar10 * pfVar18[0xf] + fVar3 * fVar23 + fVar4 * pfVar18[0x11] + fVar6;
          pfVar18[2] = fVar5 * pfVar18[0xf] + fVar7 * fVar23 + fVar8 * pfVar18[0x11] + fVar9;
          fVar23 = local_1c;
        }
        fVar19 = (*pfVar18 - fVar19) + local_c;
        fVar21 = (pfVar18[1] - fVar1) + fVar21;
        fVar22 = (pfVar18[2] - fVar2) + fVar22;
        fVar23 = fVar23 + 1.0;
        pfVar18[5] = fVar20;
        pfVar18[4] = fVar20;
        pfVar18[3] = fVar20;
        local_1c = fVar23;
        local_c = fVar19;
      }
      fVar1 = DAT_0078bae8;
      iVar14 = *(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc);
      local_20 = local_20 + 100;
      lVar11 = (longlong)iVar14 * 0x51eb851f;
      uVar13 = iVar14 / 100;
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar13);
    iVar14 = CONCAT22((short)((ulonglong)lVar11 >> 0x10),
                      CONCAT11((fVar23 == fVar20) << 6 | (NAN(fVar23) || NAN(fVar20)) << 2 | 2U |
                               fVar23 < fVar20,(char)lVar11));
    if (fVar23 != fVar20) {
      fVar23 = 1.0 / fVar23;
      uVar13 = 0;
      iVar14 = 0;
      if ((*(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc)) / 100 != 0) {
        iVar16 = 0;
        do {
          pfVar18 = (float *)(*(int *)(unaff_EDI + 0xc) + iVar16);
          if (pfVar18[0xd] == 0.0) {
            pfVar18[1] = pfVar18[1] + fVar21 * fVar23 * fVar1;
            *pfVar18 = *pfVar18 + fVar23 * fVar19 * fVar1;
            pfVar18[2] = pfVar18[2] + fVar22 * fVar23 * fVar1;
          }
          iVar15 = *(int *)(unaff_EDI + 0x10) - *(int *)(unaff_EDI + 0xc);
          iVar14 = iVar15 * 0x51eb851f;
          uVar13 = uVar13 + 1;
          iVar16 = iVar16 + 100;
        } while (uVar13 < (uint)(iVar15 / 100));
      }
    }
  }
  return iVar14;
}

