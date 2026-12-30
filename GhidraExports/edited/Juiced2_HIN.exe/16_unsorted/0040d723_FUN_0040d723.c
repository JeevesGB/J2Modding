// FUN_0040d723 at 0040d723

float10 FUN_0040d723(void)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_004010f2();
  fVar2 = (float10)(int)uVar1;
  if ((int)uVar1 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  return fVar2 * (float10)3.0517578e-05;
}

