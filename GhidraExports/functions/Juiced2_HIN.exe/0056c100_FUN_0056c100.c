// FUN_0056c100 at 0056c100

int * FUN_0056c100(int *param_1)

{
  LONG *lpAddend;
  int iVar1;
  
  iVar1 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    *param_1 = 0;
    return param_1;
  }
  lpAddend = (LONG *)(DAT_007d472c + 4);
  InterlockedIncrement(lpAddend);
  if (*lpAddend == -1) {
    InterlockedDecrement(lpAddend);
    iVar1 = 0;
  }
  *param_1 = iVar1;
  return param_1;
}

