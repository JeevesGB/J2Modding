// FUN_0068b7c0 at 0068b7c0

void FUN_0068b7c0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  float *unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar1 = param_1 + 100;
  FUN_00679490(unaff_ESI,*(int *)(param_1 + 0x310));
  fVar14 = *unaff_ESI;
  fVar2 = unaff_ESI[1];
  fVar3 = unaff_ESI[2];
  fVar13 = (unaff_ESI[4] + fVar2) * 0.5;
  fVar15 = (unaff_ESI[5] + fVar3) * 0.5;
  fVar16 = (fVar14 + unaff_ESI[3]) * 0.5;
  fVar11 = FUN_0040d196(fVar3 * fVar3 + fVar2 * fVar2 + fVar14 * fVar14);
  fVar12 = FUN_0040d196(unaff_ESI[3] * unaff_ESI[3] + unaff_ESI[4] * unaff_ESI[4] +
                        unaff_ESI[5] * unaff_ESI[5]);
  fVar14 = (float)fVar12;
  if (fVar12 < (float10)(float)fVar11) {
    fVar14 = (float)fVar11;
  }
  *(float *)(param_1 + 0x5f0) = fVar14 * 1.06;
  iVar9 = (uint)(*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 200)) * 0x30;
  fVar14 = *(float *)(iVar9 + 0x14 + iVar1);
  pfVar10 = (float *)(iVar9 + iVar1);
  fVar2 = pfVar10[6];
  fVar3 = pfVar10[4];
  fVar4 = pfVar10[10];
  fVar5 = pfVar10[7];
  fVar6 = pfVar10[9];
  fVar7 = pfVar10[8];
  fVar8 = pfVar10[0xb];
  *(float *)(param_1 + 0x5e0) =
       *(float *)(iVar9 + 8 + iVar1) * fVar15 + *(float *)(iVar9 + 4 + iVar1) * fVar13 +
       fVar16 * *pfVar10 + pfVar10[3];
  *(float *)(param_1 + 0x5e4) = fVar2 * fVar15 + fVar14 * fVar13 + fVar3 * fVar16 + fVar5;
  *(float *)(param_1 + 0x5e8) = fVar4 * fVar15 + fVar6 * fVar13 + fVar7 * fVar16 + fVar8;
  return;
}

