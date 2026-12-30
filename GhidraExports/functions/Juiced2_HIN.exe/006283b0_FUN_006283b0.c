// FUN_006283b0 at 006283b0

void FUN_006283b0(void)

{
  int *piVar1;
  int unaff_EDI;
  
  piVar1 = *(int **)(unaff_EDI + 0x98);
  if (piVar1 != *(int **)(unaff_EDI + 0x9c)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(unaff_EDI + 0x9c));
  }
  *(undefined4 *)(unaff_EDI + 0x9c) = *(undefined4 *)(unaff_EDI + 0x98);
  return;
}

