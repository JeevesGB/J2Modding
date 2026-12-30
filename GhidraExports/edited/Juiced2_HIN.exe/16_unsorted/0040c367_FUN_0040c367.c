// FUN_0040c367 at 0040c367

void FUN_0040c367(void)

{
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  if (iVar1 != *unaff_ESI) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = *unaff_EDI;
    if (iVar1 != 0) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
    }
  }
  return;
}

