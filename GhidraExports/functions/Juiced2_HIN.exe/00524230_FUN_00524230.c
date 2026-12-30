// FUN_00524230 at 00524230

void FUN_00524230(void)

{
  int *piVar1;
  int unaff_EDI;
  
  for (piVar1 = *(int **)(unaff_EDI + 0xc); piVar1 < *(int **)(unaff_EDI + 0x10);
      piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 8))(1);
    }
  }
  *(undefined4 *)(unaff_EDI + 0x10) = *(undefined4 *)(unaff_EDI + 0xc);
  *(undefined4 *)(unaff_EDI + 8) = 0;
  return;
}

