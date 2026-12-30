// FUN_0048c402 at 0048c402

void FUN_0048c402(void)

{
  int *piVar1;
  int unaff_EDI;
  
  for (piVar1 = *(int **)(unaff_EDI + 4); piVar1 != *(int **)(unaff_EDI + 8); piVar1 = piVar1 + 1) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
  }
  *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(unaff_EDI + 4);
  return;
}

