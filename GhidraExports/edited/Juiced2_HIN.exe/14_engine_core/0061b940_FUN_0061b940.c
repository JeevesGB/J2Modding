// FUN_0061b940 at 0061b940

void FUN_0061b940(void)

{
  int iVar1;
  int *in_EAX;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  *unaff_EDI = iVar1;
  return;
}

