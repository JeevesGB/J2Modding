// FUN_00492257 at 00492257

void FUN_00492257(void)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int *unaff_ESI;
  int iVar6;
  float fVar7;
  
  if ((*(int *)(*(int *)(*(int *)(*unaff_ESI + 0x18) + 0x10) + 4) != 1) &&
     (fVar7 = (float)unaff_ESI[0xc], pfVar1 = (float *)(*unaff_ESI + 0xa4),
     fVar7 < *pfVar1 || fVar7 == *pfVar1)) {
    iVar6 = 0;
    FUN_00492327();
    fVar7 = fVar7 * 4.0;
    fVar3 = 0.0;
    if ((fVar7 < 0.0) || (fVar3 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar3;
    }
    fVar7 = fVar7 * DAT_0079695c + 1000.0;
    iVar4 = FUN_00492525(fVar7);
    iVar5 = extraout_ECX;
    if (iVar4 == 0) {
      if (unaff_ESI[1] == 0) {
        iVar6 = 1;
      }
      else if (unaff_ESI[1] == 1) {
        piVar2 = (int *)unaff_ESI[4];
        iVar5 = piVar2[(unaff_ESI[5] - (int)piVar2 >> 2) + -1] - *piVar2;
        if (unaff_ESI[0xd] < iVar5) {
          iVar6 = 2;
        }
      }
    }
    FUN_004921bd(iVar5,iVar6);
    FUN_00492327();
    unaff_ESI[0xc] =
         (int)((fVar7 * 0.4 + 0.1) * *(float *)(*(int *)(*(int *)(*unaff_ESI + 0xc) + 0x10) + 0x40)
              + (float)unaff_ESI[0xc]);
  }
  return;
}

