// FUN_0066bbf0 at 0066bbf0

void __fastcall FUN_0066bbf0(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  pfVar2 = (float *)(param_3 * 0x10 + *(int *)(DAT_007b8724 + 4));
  fVar9 = *pfVar2;
  fVar10 = pfVar2[1];
  fVar11 = pfVar2[2];
  fVar18 = fVar9 * *DAT_007b5bf8 + fVar10 * DAT_007b5bf8[1] + fVar11 * DAT_007b5bf8[2] +
           DAT_007b5bf8[3];
  fVar19 = fVar9 * DAT_007b5bf8[4] + fVar10 * DAT_007b5bf8[5] + fVar11 * DAT_007b5bf8[6] +
           DAT_007b5bf8[7];
  pfVar2 = (float *)(param_4 * 0x10 + *(int *)(DAT_007b8724 + 4));
  fVar12 = *pfVar2;
  fVar4 = fVar9 * DAT_007b5bf8[8] + fVar10 * DAT_007b5bf8[9] + fVar11 * DAT_007b5bf8[10] +
          DAT_007b5bf8[0xb];
  fVar9 = pfVar2[1];
  fVar10 = pfVar2[2];
  iVar1 = *(int *)(DAT_007b8728 + 4);
  iVar3 = param_1 * 0x10;
  fVar11 = *(float *)(iVar3 + 8 + iVar1);
  pfVar2 = (float *)(iVar3 + iVar1);
  fVar5 = *DAT_007b5bfc * *(float *)(iVar3 + iVar1) +
          DAT_007b5bfc[1] * *(float *)(iVar3 + 4 + iVar1) + DAT_007b5bfc[2] * fVar11 +
          DAT_007b5bfc[3];
  fVar6 = DAT_007b5bfc[4] * *pfVar2 + DAT_007b5bfc[5] * pfVar2[1] + DAT_007b5bfc[6] * fVar11 +
          DAT_007b5bfc[7];
  fVar7 = DAT_007b5bfc[8] * *pfVar2 + DAT_007b5bfc[9] * pfVar2[1] + DAT_007b5bfc[10] * fVar11 +
          DAT_007b5bfc[0xb];
  pfVar2 = (float *)(param_2 * 0x10 + iVar1);
  fVar11 = pfVar2[2];
  fVar16 = (*DAT_007b5bfc * *pfVar2 + DAT_007b5bfc[2] * fVar11 + DAT_007b5bfc[1] * pfVar2[1] +
           DAT_007b5bfc[3]) - fVar5;
  fVar8 = (DAT_007b5bfc[9] * pfVar2[1] + DAT_007b5bfc[8] * *pfVar2 + DAT_007b5bfc[10] * fVar11 +
          DAT_007b5bfc[0xb]) - fVar7;
  fVar11 = (DAT_007b5bfc[5] * pfVar2[1] + DAT_007b5bfc[4] * *pfVar2 + DAT_007b5bfc[6] * fVar11 +
           DAT_007b5bfc[7]) - fVar6;
  fVar13 = (fVar12 * *DAT_007b5bf8 + fVar9 * DAT_007b5bf8[1] + fVar10 * DAT_007b5bf8[2] +
           DAT_007b5bf8[3]) - fVar18;
  fVar14 = (fVar12 * DAT_007b5bf8[8] + fVar9 * DAT_007b5bf8[9] + fVar10 * DAT_007b5bf8[10] +
           DAT_007b5bf8[0xb]) - fVar4;
  fVar15 = (fVar12 * DAT_007b5bf8[4] + fVar9 * DAT_007b5bf8[5] + fVar10 * DAT_007b5bf8[6] +
           DAT_007b5bf8[7]) - fVar19;
  fVar9 = fVar8 * fVar15 - fVar11 * fVar14;
  fVar10 = fVar14 * fVar16 - fVar8 * fVar13;
  fVar12 = fVar11 * fVar13 - fVar15 * fVar16;
  fVar17 = fVar10 * fVar14 - fVar12 * fVar15;
  fVar12 = fVar12 * fVar13 - fVar14 * fVar9;
  fVar10 = fVar15 * fVar9 - fVar10 * fVar13;
  fVar9 = fVar17 * fVar16 + fVar10 * fVar8 + fVar12 * fVar11;
  if (ABS(fVar9) <= DAT_00768d70) {
    fVar9 = 0.5;
    fVar11 = fVar11 * 0.5;
    fVar8 = fVar8 * 0.5;
  }
  else {
    fVar9 = ((fVar17 * fVar5 + fVar10 * fVar7 + fVar12 * fVar6) -
            (fVar17 * fVar18 + fVar12 * fVar19 + fVar10 * fVar4)) * (-1.0 / fVar9);
    fVar11 = fVar11 * fVar9;
    fVar8 = fVar8 * fVar9;
  }
  param_5[2] = fVar8 + fVar7;
  param_5[1] = fVar11 + fVar6;
  *param_5 = fVar16 * fVar9 + fVar5;
  return;
}

