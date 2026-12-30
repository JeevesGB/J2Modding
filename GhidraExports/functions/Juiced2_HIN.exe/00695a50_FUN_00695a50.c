// FUN_00695a50 at 00695a50

int FUN_00695a50(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *unaff_EDI;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_24;
  float local_18;
  float local_14;
  float local_10;
  
  uVar4 = 0;
  iVar2 = 0;
  if ((int)(unaff_EDI[4] - unaff_EDI[3]) / 100 != 0) {
    local_24 = 0;
    fVar12 = DAT_00768558;
    do {
      pfVar5 = (float *)(unaff_EDI[3] + local_24);
      unaff_EDI[2] = 0;
      *unaff_EDI = 0;
      unaff_EDI[1] = fVar12;
      fVar8 = pfVar5[0x13];
      uVar3 = 0;
      local_18 = -0.0 - pfVar5[3] * fVar8;
      local_14 = fVar12 - pfVar5[4] * fVar8;
      local_10 = -0.0 - pfVar5[5] * fVar8;
      if ((int)pfVar5[0x16] - (int)pfVar5[0x15] >> 3 != 0) {
        do {
          fVar12 = *(float *)((int)pfVar5[0x15] + 4 + uVar3 * 8);
          pfVar1 = (float *)(*(int *)((int)pfVar5[0x15] + uVar3 * 8) * 100 + unaff_EDI[3]);
          fVar10 = pfVar1[2] - pfVar5[2];
          fVar9 = pfVar1[1] - pfVar5[1];
          fVar7 = *pfVar1 - *pfVar5;
          fVar6 = FUN_0040d196(fVar10 * fVar10 + fVar9 * fVar9 + fVar7 * fVar7);
          fVar8 = (float)fVar6;
          fVar11 = 1.0 / (fVar8 + 1.1920929e-07);
          if (fVar6 < (float10)1e-09) {
            fVar8 = 1e-09;
          }
          fVar8 = (fVar8 - fVar12) * pfVar5[0x12];
          fVar7 = fVar7 * fVar11 * fVar8;
          fVar9 = fVar9 * fVar11 * fVar8;
          fVar8 = fVar10 * fVar11 * fVar8;
          fVar12 = pfVar5[0x14];
          uVar3 = uVar3 + 1;
          local_18 = (fVar7 - fVar7 * fVar12) + local_18;
          local_14 = (fVar9 - fVar9 * fVar12) + local_14;
          local_10 = (fVar8 - fVar8 * fVar12) + local_10;
          fVar12 = DAT_00768558;
        } while (uVar3 < (uint)((int)pfVar5[0x16] - (int)pfVar5[0x15] >> 3));
      }
      local_24 = local_24 + 100;
      pfVar5[9] = local_18;
      pfVar5[10] = local_14;
      pfVar5[0xb] = local_10;
      iVar2 = (unaff_EDI[4] - unaff_EDI[3]) * 0x51eb851f;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((int)(unaff_EDI[4] - unaff_EDI[3]) / 100));
  }
  return iVar2;
}

