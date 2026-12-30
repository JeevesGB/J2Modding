// FUN_0040f761 at 0040f761

void FUN_0040f761(float param_1,float *param_2)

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
  float *pfVar11;
  int unaff_EDI;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_005c1210(param_1,&local_14);
  local_14 = local_14 - *(float *)(unaff_EDI + 100);
  local_10 = local_10 - *(float *)(unaff_EDI + 0x68);
  local_c = local_c - *(float *)(unaff_EDI + 0x6c);
  pfVar11 = (float *)FUN_0040d296((float *)(unaff_EDI + 4));
  fVar1 = *(float *)(unaff_EDI + 0x4c);
  fVar14 = *(float *)(unaff_EDI + 0x84);
  fVar13 = (pfVar11[5] * local_10 + pfVar11[6] * local_c + pfVar11[4] * local_14 + pfVar11[7]) *
           fVar14;
  fVar12 = (pfVar11[1] * local_10 + pfVar11[2] * local_c + *pfVar11 * local_14 + pfVar11[3]) *
           fVar14;
  fVar14 = (pfVar11[9] * local_10 + pfVar11[10] * local_c + pfVar11[8] * local_14 + pfVar11[0xb]) *
           fVar14;
  fVar2 = *(float *)(unaff_EDI + 0x48);
  fVar3 = *(float *)(unaff_EDI + 0x44);
  fVar4 = *(float *)(unaff_EDI + 0x58);
  fVar5 = *(float *)(unaff_EDI + 0x50);
  fVar6 = *(float *)(unaff_EDI + 0x5c);
  fVar7 = *(float *)(unaff_EDI + 0x54);
  fVar8 = *(float *)(unaff_EDI + 0x60);
  fVar9 = *(float *)(unaff_EDI + 0x78);
  fVar10 = *(float *)(unaff_EDI + 0x7c);
  *param_2 = *(float *)(unaff_EDI + 0x38) * fVar13 + *(float *)(unaff_EDI + 0x3c) * fVar14 +
             *(float *)(unaff_EDI + 0x34) * fVar12 + *(float *)(unaff_EDI + 0x40) +
             *(float *)(unaff_EDI + 0x74);
  param_2[1] = fVar9 + fVar2 * fVar13 + fVar1 * fVar14 + fVar3 * fVar12 + fVar5;
  param_2[2] = fVar10 + fVar4 * fVar13 + fVar6 * fVar14 + fVar7 * fVar12 + fVar8;
  return;
}

