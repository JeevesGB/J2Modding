// FUN_00574e80 at 00574e80

int * FUN_00574e80(int *param_1)

{
  LONG *lpAddend;
  int iVar1;
  
  iVar1 = DAT_007d4814;
  if (DAT_007d4814 == 0) {
    *param_1 = 0;
    return param_1;
  }
  lpAddend = (LONG *)(DAT_007d4814 + 4);
  InterlockedIncrement(lpAddend);
  if (*lpAddend == -1) {
    InterlockedDecrement(lpAddend);
    iVar1 = 0;
  }
  *param_1 = iVar1;
  return param_1;
}

