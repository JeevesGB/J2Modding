// FUN_0066a670 at 0066a670

int __fastcall FUN_0066a670(int param_1,float *param_2,uint param_3)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  
  uVar16 = param_1 << 0x10 | param_3;
  iVar17 = 0;
  if (0 < DAT_007b83ec) {
    do {
      if (uVar16 == (&DAT_007b818c)[iVar17]) {
        return -1;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < DAT_007b83ec);
  }
  pfVar15 = (float *)(param_3 * 0x10 + *(int *)(DAT_007b8724 + 4));
  fVar1 = pfVar15[2];
  fVar2 = pfVar15[1];
  fVar3 = *pfVar15;
  fVar4 = DAT_007b5bf8[8];
  fVar5 = DAT_007b5bf8[9];
  fVar6 = DAT_007b5bf8[10];
  fVar7 = DAT_007b5bf8[0xb];
  pfVar15 = (float *)(param_1 * 0x10 + *(int *)(DAT_007b8728 + 4));
  fVar8 = pfVar15[2];
  fVar9 = pfVar15[1];
  fVar10 = *pfVar15;
  fVar11 = DAT_007b5bfc[8];
  fVar12 = DAT_007b5bfc[9];
  fVar13 = DAT_007b5bfc[10];
  fVar14 = DAT_007b5bfc[0xb];
  fVar18 = (DAT_007b5bfc[1] * fVar9 + DAT_007b5bfc[2] * fVar8 + fVar10 * *DAT_007b5bfc +
           DAT_007b5bfc[3]) -
           (DAT_007b5bf8[1] * fVar2 + DAT_007b5bf8[2] * fVar1 + *DAT_007b5bf8 * fVar3 +
           DAT_007b5bf8[3]);
  param_2[1] = (DAT_007b5bfc[4] * fVar10 + DAT_007b5bfc[5] * fVar9 + DAT_007b5bfc[6] * fVar8 +
               DAT_007b5bfc[7]) -
               (DAT_007b5bf8[4] * fVar3 + DAT_007b5bf8[5] * fVar2 + DAT_007b5bf8[6] * fVar1 +
               DAT_007b5bf8[7]);
  *param_2 = fVar18;
  param_2[2] = (fVar11 * fVar10 + fVar12 * fVar9 + fVar13 * fVar8 + fVar14) -
               (fVar4 * fVar3 + fVar5 * fVar2 + fVar6 * fVar1 + fVar7);
  iVar17 = DAT_007b83ec;
  (&DAT_007b780c)[DAT_007b83ec * 4] = fVar18;
  (&DAT_007b7810)[iVar17 * 4] = param_2[1];
  (&DAT_007b7814)[iVar17 * 4] = param_2[2];
  (&DAT_007b818c)[DAT_007b83ec] = uVar16;
  iVar17 = DAT_007b83ec;
  DAT_007b83ec = DAT_007b83ec + 1;
  if (DAT_007a0fa0 <= DAT_007b83ec) {
    DAT_007a0fa0 = DAT_007b83ec;
  }
  return iVar17;
}

