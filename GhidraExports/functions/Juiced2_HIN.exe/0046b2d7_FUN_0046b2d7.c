// FUN_0046b2d7 at 0046b2d7

int FUN_0046b2d7(void)

{
  float *extraout_EDX;
  float *pfVar1;
  int iVar2;
  float in_XMM0_Da;
  float fVar3;
  
  iVar2 = 0;
  FUN_0046d197();
  pfVar1 = (float *)(*(int *)(DAT_007a08e8 + 0x84) + 4);
  while ((fVar3 = *pfVar1, fVar3 <= in_XMM0_Da ||
         (FUN_00468472(), pfVar1 = extraout_EDX, in_XMM0_Da <= fVar3))) {
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 9;
    if (9 < iVar2) {
      return 0;
    }
  }
  return iVar2;
}

