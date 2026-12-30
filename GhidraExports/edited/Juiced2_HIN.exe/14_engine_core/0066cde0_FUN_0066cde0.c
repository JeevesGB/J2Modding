// FUN_0066cde0 at 0066cde0

void FUN_0066cde0(void)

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
      FUN_005a0220();
    }
  }
  return;
}

