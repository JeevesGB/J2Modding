// FUN_00688550 at 00688550

void FUN_00688550(void)

{
  int iVar1;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 8) != 0) {
    *(undefined4 *)(unaff_EDI + 8) = 0;
    *(undefined4 *)(unaff_EDI + 0x28a8) = *(undefined4 *)(unaff_EDI + 0x28a4);
    iVar1 = 0x1f;
    do {
      FUN_006835e0();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_00621660((int *)(unaff_EDI + 0x20));
    FUN_006212a0();
    iVar1 = *(int *)(unaff_EDI + 0x2894);
    *(int *)(unaff_EDI + 0x2898) = iVar1;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
    *(undefined4 *)(unaff_EDI + 0x2898) = 0;
    *(undefined4 *)(unaff_EDI + 0x2894) = 0;
    *(undefined4 *)(unaff_EDI + 0x289c) = 0;
  }
  return;
}

