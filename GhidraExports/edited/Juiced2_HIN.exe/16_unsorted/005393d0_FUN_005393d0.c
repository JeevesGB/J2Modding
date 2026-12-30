// FUN_005393d0 at 005393d0

uint __fastcall FUN_005393d0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  uint local_c;
  
  fVar13 = 0.0;
  fVar12 = 1.0;
  iVar5 = *(int *)(param_1 + 0x58);
  fVar7 = (float)iVar5;
  local_c = 0;
  if (iVar5 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  uVar9 = 1;
  uVar10 = 0;
  if (3 < iVar5 + -1) {
    uVar6 = *(uint *)(param_1 + 100);
    uVar11 = 3;
    pfVar8 = (float *)(*(int *)(param_1 + 0x54) + 0x68);
    do {
      if (((uVar6 & 1 << ((byte)uVar9 & 0x1f)) == 0) && (pfVar8[-0xb] < fVar12)) {
        fVar12 = pfVar8[-0xb];
        local_c = uVar9;
      }
      pfVar1 = pfVar8 + -0xb;
      if (((uVar6 & 1 << ((byte)uVar11 - 1 & 0x1f)) == 0) && (*pfVar8 < fVar12)) {
        local_c = uVar11 - 1;
        fVar12 = *pfVar8;
      }
      fVar4 = *pfVar8;
      if (((uVar6 & 1 << ((byte)uVar11 & 0x1f)) == 0) && (pfVar8[0xb] < fVar12)) {
        fVar12 = pfVar8[0xb];
        local_c = uVar11;
      }
      pfVar2 = pfVar8 + 0xb;
      if (((uVar6 & 1 << ((byte)(uVar11 + 1) & 0x1f)) == 0) && (pfVar8[0x16] < fVar12)) {
        fVar12 = pfVar8[0x16];
        local_c = uVar11 + 1;
      }
      pfVar3 = pfVar8 + 0x16;
      uVar9 = uVar9 + 4;
      uVar11 = uVar11 + 4;
      pfVar8 = pfVar8 + 0x2c;
      fVar13 = *pfVar3 + *pfVar2 + fVar4 + *pfVar1 + fVar13;
      uVar10 = local_c;
    } while (uVar9 < iVar5 - 3U);
  }
  if (uVar9 < *(uint *)(param_1 + 0x58)) {
    pfVar8 = (float *)(uVar9 * 0x2c + 0x10 + *(int *)(param_1 + 0x54));
    do {
      if (((*(uint *)(param_1 + 100) & 1 << ((byte)uVar9 & 0x1f)) == 0) && (*pfVar8 < fVar12)) {
        uVar10 = uVar9;
        fVar12 = *pfVar8;
      }
      fVar13 = fVar13 + *pfVar8;
      uVar9 = uVar9 + 1;
      pfVar8 = pfVar8 + 0xb;
    } while (uVar9 < *(uint *)(param_1 + 0x58));
  }
  if ((1.0 / fVar7) * fVar13 != fVar12) {
    return uVar10;
  }
  return 0;
}

