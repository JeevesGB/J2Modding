// FUN_0040c693 at 0040c693

void FUN_0040c693(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 4) != *(int *)(unaff_ESI + 4)) {
    if (*(int *)(unaff_EDI + 4) != 0) {
      FUN_0056f0c0();
    }
    iVar1 = *(int *)(unaff_ESI + 4);
    *(undefined4 *)(unaff_ESI + 4) = *(undefined4 *)(unaff_EDI + 4);
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

