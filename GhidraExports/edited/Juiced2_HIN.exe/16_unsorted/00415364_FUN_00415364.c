// FUN_00415364 at 00415364

void FUN_00415364(float param_1)

{
  int in_EAX;
  float *pfVar1;
  int iVar2;
  
  if (*(int *)(in_EAX + 0x658) != 0) {
    pfVar1 = (float *)(in_EAX + 0x66c);
    iVar2 = 5;
    do {
      if (*pfVar1 != 0.0) {
        FUN_00410a78(*pfVar1,param_1);
      }
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

