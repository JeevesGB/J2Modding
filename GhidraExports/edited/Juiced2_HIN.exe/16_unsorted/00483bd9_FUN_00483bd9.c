// FUN_00483bd9 at 00483bd9

void FUN_00483bd9(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  
  iVar2 = *(int *)(*(int *)(unaff_ESI + 4) + 0x1a8);
  fVar4 = (*(float *)(*(int *)(iVar2 + 0x1014) + 0x14) + *(float *)(*(int *)(iVar2 + 0x1010) + 0x14)
          ) * 0.5;
  if (*(int *)(unaff_ESI + 0x100) != 0) {
    fVar7 = *(float *)(unaff_ESI + 0x2ac);
    fVar3 = ABS(fVar4);
    if (*(int *)(unaff_ESI + 0x1d0) == 0) {
      fVar7 = 0.0;
      fVar5 = 0.0;
    }
    else {
      iVar2 = **(int **)(unaff_ESI + 0x100);
      uVar8 = FUN_006bc496();
      (**(code **)(iVar2 + 0x34))((int)uVar8);
      if ((fVar4 < 0.0) &&
         ((*(uint *)(*(int *)(*(int *)(unaff_ESI + 4) + 0x1a8) + 0x10e4) & 0x3c000) == 0)) {
        fVar7 = *(float *)(unaff_ESI + 0x2c4) * fVar7;
      }
      fVar5 = 0.0;
      if (DAT_007967f8 <= fVar4) {
        fVar1 = *(float *)(unaff_ESI + 0x2ac);
        fVar6 = (fVar4 - DAT_007967f8) / fVar1;
        if ((0.0 <= fVar6) && (fVar5 = fVar6, fVar1 < fVar6)) {
          fVar5 = fVar1;
        }
      }
    }
    (**(code **)(**(int **)(unaff_ESI + 0x100) + 0x30))
              (fVar7 * fVar5 * *(float *)(unaff_ESI + 0x188),fVar4,fVar3);
  }
  return;
}

