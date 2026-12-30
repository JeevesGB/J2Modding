// FUN_005a6610 at 005a6610

void FUN_005a6610(void)

{
  int iVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  if (iVar1 != *unaff_ESI) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *unaff_ESI;
    *unaff_ESI = *unaff_EDI;
    if (iVar1 != 0) {
      FUN_0056cd30();
    }
  }
  return;
}

