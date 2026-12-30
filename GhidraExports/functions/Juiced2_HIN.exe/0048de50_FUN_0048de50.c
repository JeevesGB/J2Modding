// FUN_0048de50 at 0048de50

void FUN_0048de50(int param_1)

{
  int *piVar1;
  int unaff_EDI;
  
  for (piVar1 = *(int **)(unaff_EDI + 0x48); piVar1 != *(int **)(unaff_EDI + 0x4c);
      piVar1 = piVar1 + 1) {
    FUN_0048f065((int *)(*piVar1 + 0x268),param_1);
  }
  if (param_1 == 3) {
    *(undefined4 *)(unaff_EDI + 0x18) = 0;
  }
  return;
}

