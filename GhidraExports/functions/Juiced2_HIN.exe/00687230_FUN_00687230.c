// FUN_00687230 at 00687230

float * FUN_00687230(void)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  fVar6 = 1e+09;
  iVar3 = DAT_007c8c58 - DAT_007c8c54 >> 3;
  pfVar1 = (float *)0x0;
  iVar5 = 0;
  if (3 < iVar3) {
    iVar4 = (iVar3 - 4U >> 2) + 1;
    pfVar2 = (float *)(DAT_007c8c54 + 0x14);
    iVar5 = iVar4 * 4;
    do {
      if (pfVar2[-4] < fVar6) {
        pfVar1 = pfVar2 + -5;
        fVar6 = pfVar2[-4];
      }
      if (pfVar2[-2] < fVar6) {
        pfVar1 = pfVar2 + -3;
        fVar6 = pfVar2[-2];
      }
      if (*pfVar2 < fVar6) {
        pfVar1 = pfVar2 + -1;
        fVar6 = *pfVar2;
      }
      if (pfVar2[2] < fVar6) {
        pfVar1 = pfVar2 + 1;
        fVar6 = pfVar2[2];
      }
      pfVar2 = pfVar2 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar5 < iVar3) {
    pfVar2 = (float *)(DAT_007c8c54 + 4 + iVar5 * 8);
    iVar3 = iVar3 - iVar5;
    do {
      if (*pfVar2 < fVar6) {
        pfVar1 = pfVar2 + -1;
        fVar6 = *pfVar2;
      }
      pfVar2 = pfVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return pfVar1;
}

