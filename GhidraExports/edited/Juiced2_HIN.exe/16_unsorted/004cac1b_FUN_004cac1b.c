// FUN_004cac1b at 004cac1b

float10 FUN_004cac1b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = FUN_004cabf4(*(uint *)(DAT_007992a8 + 0x5c));
  iVar1 = DAT_007992b4;
  iVar3 = FUN_004f7790(DAT_007992b4);
  iVar1 = *(int *)(iVar2 + 0x2c +
                  (iVar3 + (*(int *)(DAT_007992a4 + 4) - (int)*(char *)(iVar1 + 0x18))) * 4);
  fVar4 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar4 = fVar4 + (float10)4.2949673e+09;
  }
  return fVar4;
}

