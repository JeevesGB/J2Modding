// FUN_00493087 at 00493087

void FUN_00493087(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  
  piVar2 = (int *)FUN_00404687(unaff_EDI,0);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  iVar3 = (*(int *)(iVar3 + 0x144) - *(int *)(iVar3 + 0x140)) / 0x70;
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(unaff_EDI + 0x40) = fVar1 * DAT_00798804;
  FUN_00499328();
  return;
}

