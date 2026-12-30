// FUN_00467ada at 00467ada

void FUN_00467ada(void)

{
  int *piVar1;
  int unaff_EDI;
  
  for (piVar1 = *(int **)(unaff_EDI + 8); piVar1 != *(int **)(unaff_EDI + 0xc); piVar1 = piVar1 + 1)
  {
    FUN_0045d8fe(*piVar1);
  }
  return;
}

