// FUN_005b0a30 at 005b0a30

char __fastcall FUN_005b0a30(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *in_EAX;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int unaff_ESI;
  int iVar5;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar10 = in_EAX[1];
  fVar11 = *in_EAX;
  fVar16 = in_EAX[2];
  fVar12 = in_EAX[5];
  fVar13 = in_EAX[4];
  fVar1 = in_EAX[6];
  fVar6 = fVar13 * *param_3 + fVar12 * param_3[1] + fVar1 * param_3[2] + in_EAX[7];
  fVar18 = in_EAX[9];
  fVar17 = in_EAX[10];
  fVar19 = in_EAX[8];
  fVar7 = fVar19 * *param_3 + fVar18 * param_3[1] + fVar17 * param_3[2] + in_EAX[0xb];
  fVar22 = *param_2 - *param_3;
  fVar8 = param_2[1] - param_3[1];
  fVar14 = fVar11 * *param_3 + fVar10 * param_3[1] + fVar16 * param_3[2] + in_EAX[3];
  fVar9 = param_2[2] - param_3[2];
  fVar20 = fVar11 * fVar22 + fVar10 * 0.0 + fVar16 * 0.0;
  fVar21 = fVar13 * fVar22 + fVar12 * 0.0 + fVar1 * 0.0;
  fVar23 = fVar19 * fVar22 + fVar18 * 0.0 + fVar17 * 0.0;
  fVar22 = fVar10 * fVar8 + fVar11 * 0.0 + fVar16 * 0.0;
  fVar15 = fVar18 * fVar8 + fVar19 * 0.0 + fVar17 * 0.0;
  fVar10 = fVar16 * fVar9 + fVar11 * 0.0 + fVar10 * 0.0;
  fVar11 = fVar17 * fVar9 + fVar19 * 0.0 + fVar18 * 0.0;
  fVar18 = fVar12 * fVar8 + fVar13 * 0.0 + fVar1 * 0.0;
  fVar16 = fVar1 * fVar9 + fVar13 * 0.0 + fVar12 * 0.0;
  iVar5 = 0;
  uVar2 = 0;
  pfVar4 = (float *)(unaff_ESI + 0x100);
  pfVar3 = (float *)(unaff_ESI + 0xc4);
  while( true ) {
    fVar12 = pfVar3[1];
    fVar13 = *pfVar3;
    fVar1 = pfVar3[-1];
    fVar17 = fVar12 * fVar23 + fVar13 * fVar21 + fVar1 * fVar20;
    fVar8 = fVar12 * fVar15 + fVar13 * fVar18 + fVar1 * fVar22;
    fVar19 = fVar12 * fVar11 + fVar13 * fVar16 + fVar1 * fVar10;
    fVar12 = fVar12 * fVar7 + fVar13 * fVar6 + fVar1 * fVar14;
    if (fVar17 <= 0.0) {
      fVar17 = fVar12 + fVar17;
      fVar13 = fVar12;
    }
    else {
      fVar13 = fVar12 + fVar17;
      fVar17 = fVar12;
    }
    if (fVar8 <= 0.0) {
      fVar17 = fVar17 + fVar8;
    }
    else {
      fVar13 = fVar13 + fVar8;
    }
    if (fVar19 <= 0.0) {
      fVar17 = fVar17 + fVar19;
    }
    else {
      fVar13 = fVar13 + fVar19;
    }
    if (*pfVar4 < fVar17) break;
    if (fVar13 < *pfVar4) {
      iVar5 = iVar5 + 1;
    }
    uVar2 = uVar2 + 1;
    pfVar3 = pfVar3 + 4;
    pfVar4 = pfVar4 + 1;
    if (3 < uVar2) {
      fVar12 = *(float *)(unaff_ESI + 0x148) * fVar23 + *(float *)(unaff_ESI + 0x144) * fVar21 +
               fVar20 * *(float *)(unaff_ESI + 0x140);
      fVar13 = *(float *)(unaff_ESI + 0x148) * fVar15 + *(float *)(unaff_ESI + 0x144) * fVar18 +
               *(float *)(unaff_ESI + 0x140) * fVar22;
      fVar11 = *(float *)(unaff_ESI + 0x148) * fVar11 + *(float *)(unaff_ESI + 0x144) * fVar16 +
               *(float *)(unaff_ESI + 0x140) * fVar10;
      fVar10 = *(float *)(unaff_ESI + 0x148) * fVar7 + *(float *)(unaff_ESI + 0x144) * fVar6 +
               fVar14 * *(float *)(unaff_ESI + 0x140);
      if (fVar12 <= 0.0) {
        fVar12 = fVar10 + fVar12;
        fVar16 = fVar10;
      }
      else {
        fVar16 = fVar10 + fVar12;
        fVar12 = fVar10;
      }
      if (fVar13 <= 0.0) {
        fVar12 = fVar12 + fVar13;
      }
      else {
        fVar16 = fVar16 + fVar13;
      }
      if (fVar11 <= 0.0) {
        fVar12 = fVar12 + fVar11;
      }
      else {
        fVar16 = fVar16 + fVar11;
      }
      fVar10 = *(float *)(unaff_ESI + 0xb8) + *(float *)(unaff_ESI + 0x160);
      if ((fVar12 <= fVar10) &&
         (fVar11 = *(float *)(unaff_ESI + 0xb4) + *(float *)(unaff_ESI + 0x160), fVar11 <= fVar16))
      {
        if (fVar16 < fVar10) {
          iVar5 = iVar5 + 1;
        }
        if (fVar11 < fVar12) {
          iVar5 = iVar5 + 1;
        }
        return (iVar5 != 6) + '\x01';
      }
      return '\0';
    }
  }
  return '\0';
}

