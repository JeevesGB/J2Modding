// FUN_005b0f50 at 005b0f50

char __fastcall FUN_005b0f50(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar3 = 0;
  uVar4 = 0;
  pfVar2 = (float *)(unaff_ESI + 0x100);
  pfVar1 = (float *)(unaff_ESI + 0xc4);
  while( true ) {
    fVar8 = pfVar1[-1];
    if (fVar8 <= 0.0) {
      fVar7 = *param_2;
      fVar11 = *param_1;
    }
    else {
      fVar11 = *param_2;
      fVar7 = *param_1;
    }
    fVar13 = *pfVar1;
    if (fVar13 <= 0.0) {
      fVar5 = param_2[1];
      fVar6 = param_1[1];
    }
    else {
      fVar6 = param_2[1];
      fVar5 = param_1[1];
    }
    fVar12 = pfVar1[1];
    if (fVar12 <= 0.0) {
      fVar10 = param_2[2];
      fVar9 = param_1[2];
    }
    else {
      fVar9 = param_2[2];
      fVar10 = param_1[2];
    }
    if (*pfVar2 < fVar9 * fVar12 + fVar6 * fVar13 + fVar11 * fVar8) break;
    if (fVar10 * fVar12 + fVar5 * fVar13 + fVar7 * fVar8 < *pfVar2) {
      iVar3 = iVar3 + 1;
    }
    uVar4 = uVar4 + 1;
    pfVar2 = pfVar2 + 1;
    pfVar1 = pfVar1 + 4;
    if (3 < uVar4) {
      fVar8 = *(float *)(unaff_ESI + 0x140);
      if (fVar8 <= 0.0) {
        fVar8 = *(float *)(unaff_ESI + 0x140) * *param_2;
        fVar11 = *(float *)(unaff_ESI + 0x140) * *param_1;
      }
      else {
        fVar11 = fVar8 * *param_2;
        fVar8 = fVar8 * *param_1;
      }
      fVar7 = *(float *)(unaff_ESI + 0x144);
      if (fVar7 <= 0.0) {
        fVar6 = param_2[1];
        fVar13 = param_1[1];
      }
      else {
        fVar13 = param_2[1];
        fVar6 = param_1[1];
      }
      fVar5 = *(float *)(unaff_ESI + 0x148);
      if (fVar5 <= 0.0) {
        fVar9 = param_2[2];
        fVar12 = param_1[2];
      }
      else {
        fVar12 = param_2[2];
        fVar9 = param_1[2];
      }
      fVar13 = fVar12 * fVar5 + fVar13 * fVar7 + fVar11;
      fVar11 = *(float *)(unaff_ESI + 0xb8) + *(float *)(unaff_ESI + 0x160);
      fVar8 = fVar9 * fVar5 + fVar6 * fVar7 + fVar8;
      if ((fVar13 <= fVar11) &&
         (fVar7 = *(float *)(unaff_ESI + 0xb4) + *(float *)(unaff_ESI + 0x160), fVar7 <= fVar8)) {
        if (fVar8 < fVar11) {
          iVar3 = iVar3 + 1;
        }
        if (fVar7 < fVar13) {
          iVar3 = iVar3 + 1;
        }
        return (iVar3 != 6) + '\x01';
      }
      return '\0';
    }
  }
  return '\0';
}

