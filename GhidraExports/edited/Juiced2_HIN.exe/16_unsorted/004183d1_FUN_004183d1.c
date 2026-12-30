// FUN_004183d1 at 004183d1

void FUN_004183d1(void)

{
  int *in_EAX;
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
    if (*(LONG *)(iVar1 + 4) == -1) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
      iVar1 = 0;
    }
  }
  *unaff_EDI = iVar1;
  return;
}

