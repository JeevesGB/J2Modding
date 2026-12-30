// FUN_006699c0 at 006699c0

void FUN_006699c0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int unaff_ESI;
  byte *pbVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  if (param_1 == -1) {
    local_24 = DAT_007b5bfc[3] - DAT_007b5bf8[3];
    local_20 = DAT_007b5bfc[7] - DAT_007b5bf8[7];
    local_1c = DAT_007b5bfc[0xb] - DAT_007b5bf8[0xb];
    local_14 = -0.0 - local_24;
    local_10 = -0.0 - local_20;
    local_c = -0.0 - local_1c;
    uVar9 = FUN_00669c40(&local_24,DAT_007b8724,(float *)&DAT_007b5b78);
    param_1 = CONCAT31(0xffffff,(char)uVar9);
    uVar9 = FUN_00669c40(&local_14,DAT_007b8728,(float *)&DAT_007b5bb8);
    param_2 = CONCAT31(0xffffff,(char)uVar9);
  }
  pbVar13 = (byte *)(unaff_ESI + 0xd4);
  *(int *)pbVar13 = param_1;
  *(undefined4 *)(unaff_ESI + 0xd8) = param_2;
  *(undefined4 *)(unaff_ESI + 0xd0) = 0;
  pfVar12 = (float *)(unaff_ESI + 0x88);
  pfVar10 = (float *)(unaff_ESI + 0x48);
  do {
    if (*pbVar13 == 0xff) {
      return;
    }
    pfVar11 = (float *)((uint)*pbVar13 * 0x10 + DAT_007b8724[1]);
    fVar1 = pfVar11[2];
    fVar2 = pfVar11[1];
    fVar16 = *pfVar11;
    fVar14 = DAT_007b5bf8[2];
    fVar15 = DAT_007b5bf8[1];
    fVar3 = *DAT_007b5bf8;
    fVar4 = DAT_007b5bf8[3];
    fVar5 = DAT_007b5bf8[10];
    fVar6 = DAT_007b5bf8[8];
    fVar7 = DAT_007b5bf8[9];
    fVar8 = DAT_007b5bf8[0xb];
    pfVar10[-0x11] =
         DAT_007b5bf8[6] * fVar1 + DAT_007b5bf8[4] * fVar16 + DAT_007b5bf8[5] * fVar2 +
         DAT_007b5bf8[7];
    pfVar10[-0x10] = fVar5 * fVar1 + fVar6 * fVar16 + fVar7 * fVar2 + fVar8;
    pfVar10[-0x12] = fVar14 * fVar1 + fVar15 * fVar2 + fVar16 * fVar3 + fVar4;
    pfVar11 = (float *)((uint)pbVar13[4] * 0x10 + DAT_007b8728[1]);
    fVar1 = pfVar11[1];
    fVar2 = *pfVar11;
    fVar16 = pfVar11[2];
    fVar14 = DAT_007b5bfc[1] * fVar1 + DAT_007b5bfc[2] * fVar16 + fVar2 * *DAT_007b5bfc +
             DAT_007b5bfc[3];
    fVar15 = DAT_007b5bfc[4] * fVar2 + DAT_007b5bfc[5] * fVar1 + DAT_007b5bfc[6] * fVar16 +
             DAT_007b5bfc[7];
    fVar16 = DAT_007b5bfc[8] * fVar2 + DAT_007b5bfc[9] * fVar1 + DAT_007b5bfc[10] * fVar16 +
             DAT_007b5bfc[0xb];
    pfVar10[-2] = fVar14;
    pfVar10[-1] = fVar15;
    *pfVar10 = fVar16;
    fVar1 = pfVar10[-0x11];
    fVar2 = pfVar10[-0x10];
    pfVar12[-2] = fVar14 - pfVar10[-0x12];
    pfVar12[-1] = fVar15 - fVar1;
    pbVar13 = pbVar13 + 1;
    *pfVar12 = fVar16 - fVar2;
    *(int *)(unaff_ESI + 0xd0) = *(int *)(unaff_ESI + 0xd0) + 1;
    pfVar10 = pfVar10 + 4;
    pfVar12 = pfVar12 + 5;
  } while ((int)(pbVar13 + (-0xd4 - unaff_ESI)) < 4);
  return;
}

