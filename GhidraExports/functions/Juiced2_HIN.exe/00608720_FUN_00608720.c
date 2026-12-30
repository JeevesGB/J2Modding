// FUN_00608720 at 00608720

void FUN_00608720(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < *(int *)(unaff_EDI + 0x18)) {
    do {
      FUN_00608ad0(*(int *)(*(int *)(unaff_EDI + 8) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_EDI + 0x18));
  }
  return;
}

