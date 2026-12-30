// FUN_005fe530 at 005fe530

int * FUN_005fe530(int *param_1)

{
  int iVar1;
  int *in_EAX;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  if (iVar1 != *in_EAX) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = *in_EAX;
    *in_EAX = *unaff_EDI;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  iVar1 = *in_EAX;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return param_1;
}

