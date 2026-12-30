// FUN_00697e40 at 00697e40

void FUN_00697e40(int *param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_EDI;
  float fVar10;
  
  pfVar6 = (float *)*unaff_EDI;
  iVar7 = ((uint)(unaff_EDI[3] * 3) >> 2) * 0x10;
  iVar9 = unaff_EDI[4] * 3;
  pfVar5 = (float *)(*param_1 + iVar7);
  if (0x10 < iVar9) {
    iVar8 = (iVar9 - 0x11U >> 4) + 1;
    do {
      fVar10 = pfVar6[1];
      fVar2 = pfVar6[2];
      fVar3 = pfVar6[3];
      *pfVar5 = param_2 * *pfVar6 + *pfVar5;
      pfVar5[1] = param_2 * fVar10 + pfVar5[1];
      pfVar5[2] = param_2 * fVar2 + pfVar5[2];
      pfVar5[3] = param_2 * fVar3 + pfVar5[3];
      fVar10 = pfVar6[5];
      fVar2 = pfVar6[6];
      fVar3 = pfVar6[7];
      pfVar5[4] = pfVar6[4] * param_2 + pfVar5[4];
      pfVar5[5] = fVar10 * param_2 + pfVar5[5];
      pfVar5[6] = fVar2 * param_2 + pfVar5[6];
      pfVar5[7] = fVar3 * param_2 + pfVar5[7];
      fVar10 = pfVar6[9];
      fVar2 = pfVar6[10];
      fVar3 = pfVar6[0xb];
      pfVar5[8] = pfVar6[8] * param_2 + pfVar5[8];
      pfVar5[9] = fVar10 * param_2 + pfVar5[9];
      pfVar5[10] = fVar2 * param_2 + pfVar5[10];
      pfVar5[0xb] = fVar3 * param_2 + pfVar5[0xb];
      pfVar1 = pfVar6 + 0xc;
      fVar10 = pfVar6[0xd];
      fVar2 = pfVar6[0xe];
      fVar3 = pfVar6[0xf];
      pfVar6 = pfVar6 + 0x10;
      pfVar5[0xc] = *pfVar1 * param_2 + pfVar5[0xc];
      pfVar5[0xd] = fVar10 * param_2 + pfVar5[0xd];
      pfVar5[0xe] = fVar2 * param_2 + pfVar5[0xe];
      pfVar5[0xf] = fVar3 * param_2 + pfVar5[0xf];
      pfVar5 = pfVar5 + 0x10;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  pfVar6 = (float *)unaff_EDI[1];
  pfVar5 = (float *)(param_1[1] + iVar7);
  fVar10 = DAT_007787c4;
  if (param_3 == 0) {
    fVar10 = 1.0;
  }
  fVar10 = fVar10 * param_2;
  if (0x10 < iVar9) {
    iVar9 = (iVar9 - 0x11U >> 4) + 1;
    do {
      fVar2 = pfVar6[1];
      fVar3 = pfVar6[2];
      fVar4 = pfVar6[3];
      *pfVar5 = fVar10 * *pfVar6 + *pfVar5;
      pfVar5[1] = fVar10 * fVar2 + pfVar5[1];
      pfVar5[2] = fVar10 * fVar3 + pfVar5[2];
      pfVar5[3] = fVar10 * fVar4 + pfVar5[3];
      fVar2 = pfVar6[5];
      fVar3 = pfVar6[6];
      fVar4 = pfVar6[7];
      pfVar5[4] = pfVar6[4] * fVar10 + pfVar5[4];
      pfVar5[5] = fVar2 * fVar10 + pfVar5[5];
      pfVar5[6] = fVar3 * fVar10 + pfVar5[6];
      pfVar5[7] = fVar4 * fVar10 + pfVar5[7];
      fVar2 = pfVar6[9];
      fVar3 = pfVar6[10];
      fVar4 = pfVar6[0xb];
      pfVar5[8] = pfVar6[8] * fVar10 + pfVar5[8];
      pfVar5[9] = fVar2 * fVar10 + pfVar5[9];
      pfVar5[10] = fVar3 * fVar10 + pfVar5[10];
      pfVar5[0xb] = fVar4 * fVar10 + pfVar5[0xb];
      pfVar1 = pfVar6 + 0xc;
      fVar2 = pfVar6[0xd];
      fVar3 = pfVar6[0xe];
      fVar4 = pfVar6[0xf];
      pfVar6 = pfVar6 + 0x10;
      pfVar5[0xc] = *pfVar1 * fVar10 + pfVar5[0xc];
      pfVar5[0xd] = fVar2 * fVar10 + pfVar5[0xd];
      pfVar5[0xe] = fVar3 * fVar10 + pfVar5[0xe];
      pfVar5[0xf] = fVar4 * fVar10 + pfVar5[0xf];
      pfVar5 = pfVar5 + 0x10;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}

