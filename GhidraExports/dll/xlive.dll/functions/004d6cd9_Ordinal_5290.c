// Ordinal_5290 at 004d6cd9

float10 Ordinal_5290(float param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  float local_8;
  
                    /* 0xd6cd9  5290   */
  local_8 = 0.0;
  iVar2 = FUN_005388b3();
  if (iVar2 < 0) {
    return (float10)21.0;
  }
  if (param_1 < 100.0) {
    if (param_1 <= 0.0) goto LAB_004d6d4e;
    iVar2 = FUN_0055efc2();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    dVar4 = ceil((double)(fVar1 / 5.0));
    fVar3 = (float10)dVar4 * (float10)0.25;
  }
  else {
    fVar3 = (float10)5.0;
  }
  local_8 = (float)fVar3;
LAB_004d6d4e:
  return (float10)local_8;
}

