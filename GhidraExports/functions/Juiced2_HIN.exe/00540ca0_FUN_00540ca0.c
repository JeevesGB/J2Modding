// FUN_00540ca0 at 00540ca0

int FUN_00540ca0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = 3.4028235e+38;
  iVar1 = *param_2;
  iVar3 = 0;
  iVar4 = 0;
  if (3 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    fVar7 = *(float *)(iVar2 + 8);
    fVar9 = *(float *)(iVar2 + 0xc);
    fVar10 = *(float *)(iVar2 + 0x10);
    pfVar5 = (float *)(param_2 + 0x33);
    do {
      fVar6 = (fVar7 - pfVar5[-2]) * (fVar7 - pfVar5[-2]) +
              (fVar9 - pfVar5[-1]) * (fVar9 - pfVar5[-1]) + (fVar10 - *pfVar5) * (fVar10 - *pfVar5);
      if (fVar6 < fVar8) {
        iVar3 = iVar4;
        fVar8 = fVar6;
      }
      fVar6 = (fVar7 - pfVar5[2]) * (fVar7 - pfVar5[2]) + (fVar9 - pfVar5[3]) * (fVar9 - pfVar5[3])
              + (fVar10 - pfVar5[4]) * (fVar10 - pfVar5[4]);
      if (fVar6 < fVar8) {
        iVar3 = iVar4 + 1;
        fVar8 = fVar6;
      }
      fVar6 = (fVar7 - pfVar5[6]) * (fVar7 - pfVar5[6]) + (fVar9 - pfVar5[7]) * (fVar9 - pfVar5[7])
              + (fVar10 - pfVar5[8]) * (fVar10 - pfVar5[8]);
      if (fVar6 < fVar8) {
        iVar3 = iVar4 + 2;
        fVar8 = fVar6;
      }
      fVar6 = (fVar7 - pfVar5[10]) * (fVar7 - pfVar5[10]) +
              (fVar9 - pfVar5[0xb]) * (fVar9 - pfVar5[0xb]) +
              (fVar10 - pfVar5[0xc]) * (fVar10 - pfVar5[0xc]);
      if (fVar6 < fVar8) {
        iVar3 = iVar4 + 3;
        fVar8 = fVar6;
      }
      iVar4 = iVar4 + 4;
      pfVar5 = pfVar5 + 0x10;
    } while (iVar4 < iVar1 + -3);
  }
  if (iVar4 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    pfVar5 = (float *)(param_2 + iVar4 * 4 + 0x33);
    do {
      fVar9 = *(float *)(iVar2 + 0xc) - pfVar5[-1];
      fVar7 = *(float *)(iVar2 + 8) - pfVar5[-2];
      fVar10 = *(float *)(iVar2 + 0x10) - *pfVar5;
      fVar7 = fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10;
      if (fVar7 < fVar8) {
        iVar3 = iVar4;
        fVar8 = fVar7;
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 4;
    } while (iVar4 < iVar1);
  }
  return iVar3;
}

