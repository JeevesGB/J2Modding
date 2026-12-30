// FUN_0046b28c at 0046b28c

int FUN_0046b28c(void)

{
  int *in_EAX;
  float *extraout_EDX;
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *(float *)(*in_EAX + 0x7c) / *(float *)(*in_EAX + 0x80);
  iVar2 = 0;
  pfVar1 = (float *)(*(int *)(DAT_007a08e8 + 0x84) + 4);
  while ((fVar3 = *pfVar1, fVar3 <= fVar4 || (FUN_00468472(), pfVar1 = extraout_EDX, fVar4 <= fVar3)
         )) {
    iVar2 = iVar2 + 1;
    pfVar1 = pfVar1 + 9;
    if (9 < iVar2) {
      return 9;
    }
  }
  return iVar2;
}

