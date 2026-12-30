// FUN_00424736 at 00424736

float10 FUN_00424736(void)

{
  float10 extraout_ST0;
  float10 fVar1;
  ulonglong uVar2;
  
  FUN_006d47c0();
  uVar2 = FUN_006bc496();
  fVar1 = (float10)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar1 = fVar1 + (float10)4.2949673e+09;
  }
  return fVar1 * ((float10)1 / extraout_ST0);
}

