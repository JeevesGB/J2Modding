// FUN_00638e00 at 00638e00

void FUN_00638e00(void)

{
  int iVar1;
  int *in_EAX;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  *unaff_EDI = iVar1;
  return;
}

