// FUN_0066c570 at 0066c570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0066c570(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_5c;
  float local_58;
  float *local_24;
  
  if (param_1 == 0) {
    iVar10 = DAT_007b8724[1];
    pfVar12 = (float *)&DAT_007b8634;
    local_24 = (float *)&DAT_007b8674;
    piVar9 = DAT_007b8724;
    pfVar11 = DAT_007b5bf8;
  }
  else {
    iVar10 = DAT_007b8728[1];
    pfVar12 = (float *)&DAT_007b8674;
    local_24 = (float *)&DAT_007b8634;
    piVar9 = DAT_007b8728;
    pfVar11 = DAT_007b5bfc;
  }
  fVar15 = *pfVar12 - pfVar12[4];
  fVar21 = pfVar12[1] - pfVar12[5];
  fVar19 = pfVar12[1] - pfVar12[9];
  fVar18 = pfVar12[2] - pfVar12[6];
  fVar22 = pfVar12[2] - pfVar12[10];
  fVar16 = *pfVar12 - pfVar12[8];
  fVar20 = fVar19 * fVar15 - fVar21 * fVar16;
  fVar16 = fVar18 * fVar16 - fVar22 * fVar15;
  fVar15 = fVar22 * fVar21 - fVar19 * fVar18;
  fVar14 = FUN_0040d196(fVar20 * fVar20 + fVar16 * fVar16 + fVar15 * fVar15);
  iVar8 = *piVar9;
  _DAT_007c7720 = (float)((float10)1 / (fVar14 + (float10)1.1920929e-07));
  _DAT_007c7724 = fVar20 * _DAT_007c7720;
  _DAT_007c771c = _DAT_007c7720 * fVar15;
  _DAT_007c7720 = fVar16 * _DAT_007c7720;
  _DAT_007c76f8 = _DAT_007c7724 * pfVar12[2] + *pfVar12 * _DAT_007c771c + pfVar12[1] * _DAT_007c7720
  ;
  iVar13 = 0;
  local_5c = 0.0;
  local_58 = 0.0;
  if (3 < iVar8) {
    fVar15 = pfVar11[2];
    fVar16 = pfVar11[1];
    fVar18 = *pfVar11;
    fVar19 = pfVar11[3];
    fVar20 = pfVar11[6];
    fVar21 = pfVar11[5];
    fVar22 = pfVar11[4];
    fVar1 = pfVar11[7];
    fVar2 = pfVar11[10];
    fVar3 = pfVar11[9];
    fVar4 = pfVar11[8];
    fVar5 = pfVar11[0xb];
    iVar7 = (iVar8 - 4U >> 2) + 1;
    pfVar12 = (float *)(iVar10 + 0x14);
    iVar13 = iVar7 * 4;
    do {
      fVar17 = pfVar12[-4];
      fVar17 = ((fVar4 * pfVar12[-5] + fVar3 * fVar17 + fVar2 * pfVar12[-3] + fVar5) * _DAT_007c7724
                + (fVar22 * pfVar12[-5] + fVar21 * fVar17 + fVar20 * pfVar12[-3] + fVar1) *
                  _DAT_007c7720 +
               (pfVar12[-5] * fVar18 + fVar17 * fVar16 + pfVar12[-3] * fVar15 + fVar19) *
               _DAT_007c771c) - _DAT_007c76f8;
      if (fVar17 <= 0.0) {
        local_58 = local_58 - fVar17;
      }
      else {
        local_5c = fVar17 + local_5c;
      }
      fVar17 = pfVar12[1];
      fVar17 = ((fVar4 * pfVar12[-1] + fVar2 * fVar17 + fVar3 * *pfVar12 + fVar5) * _DAT_007c7724 +
                (fVar22 * pfVar12[-1] + fVar20 * fVar17 + fVar21 * *pfVar12 + fVar1) * _DAT_007c7720
               + (pfVar12[-1] * fVar18 + fVar15 * fVar17 + fVar16 * *pfVar12 + fVar19) *
                 _DAT_007c771c) - _DAT_007c76f8;
      if (fVar17 <= 0.0) {
        local_58 = local_58 - fVar17;
      }
      else {
        local_5c = fVar17 + local_5c;
      }
      fVar17 = pfVar12[4];
      fVar17 = ((fVar4 * pfVar12[3] + fVar3 * fVar17 + fVar2 * pfVar12[5] + fVar5) * _DAT_007c7724 +
                (fVar22 * pfVar12[3] + fVar21 * fVar17 + fVar20 * pfVar12[5] + fVar1) *
                _DAT_007c7720 +
               (pfVar12[3] * fVar18 + fVar16 * fVar17 + fVar15 * pfVar12[5] + fVar19) *
               _DAT_007c771c) - _DAT_007c76f8;
      if (fVar17 <= 0.0) {
        local_58 = local_58 - fVar17;
      }
      else {
        local_5c = fVar17 + local_5c;
      }
      fVar17 = pfVar12[8];
      fVar17 = ((fVar4 * pfVar12[7] + fVar3 * fVar17 + fVar2 * pfVar12[9] + fVar5) * _DAT_007c7724 +
                (fVar22 * pfVar12[7] + fVar21 * fVar17 + fVar20 * pfVar12[9] + fVar1) *
                _DAT_007c7720 +
               (pfVar12[7] * fVar18 + fVar17 * fVar16 + pfVar12[9] * fVar15 + fVar19) *
               _DAT_007c771c) - _DAT_007c76f8;
      if (fVar17 <= 0.0) {
        local_58 = local_58 - fVar17;
      }
      else {
        local_5c = fVar17 + local_5c;
      }
      pfVar12 = pfVar12 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (iVar13 < iVar8) {
    pfVar12 = (float *)(iVar13 * 0x10 + 4 + iVar10);
    iVar8 = iVar8 - iVar13;
    do {
      fVar15 = pfVar12[1];
      fVar15 = ((pfVar11[8] * pfVar12[-1] + pfVar11[10] * fVar15 + pfVar11[9] * *pfVar12 +
                pfVar11[0xb]) * _DAT_007c7724 +
                (pfVar11[4] * pfVar12[-1] + pfVar11[6] * fVar15 + pfVar11[5] * *pfVar12 + pfVar11[7]
                ) * _DAT_007c7720 +
               (*pfVar11 * pfVar12[-1] + pfVar11[2] * fVar15 + pfVar11[1] * *pfVar12 + pfVar11[3]) *
               _DAT_007c771c) - _DAT_007c76f8;
      if (fVar15 <= 0.0) {
        local_58 = local_58 - fVar15;
      }
      else {
        local_5c = fVar15 + local_5c;
      }
      pfVar12 = pfVar12 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_58 < local_5c) {
    _DAT_007c76f8 = -1.0;
    _DAT_007c771c = -0.0 - _DAT_007c771c;
    _DAT_007c7724 = -0.0 - _DAT_007c7724;
    _DAT_007c7720 = -0.0 - _DAT_007c7720;
  }
  _DAT_007c76f8 =
       (local_24[2] * _DAT_007c7724 + local_24[1] * _DAT_007c7720 + *local_24 * _DAT_007c771c) -
       _DAT_007c76f8;
  puVar6 = &DAT_007b8674;
  if (param_1 != 0) {
    puVar6 = &DAT_007b8634;
  }
  _DAT_007c76fc = *puVar6;
  _DAT_007c7700 = puVar6[1];
  _DAT_007c7704 = puVar6[2];
  _DAT_007c772c = _DAT_007c771c * _DAT_007c76f8;
  _DAT_007c7730 = _DAT_007c7720 * _DAT_007c76f8;
  _DAT_007c7734 = _DAT_007c7724 * _DAT_007c76f8;
  return &DAT_007c76f8;
}

