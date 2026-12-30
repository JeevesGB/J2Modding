// FUN_004a9ebb at 004a9ebb

void FUN_004a9ebb(void)

{
  int *piVar1;
  int unaff_EDI;
  
  piVar1 = *(int **)(unaff_EDI + 0x68);
  while (piVar1 != *(int **)(unaff_EDI + 0x6c)) {
    if ((*(byte *)(*piVar1 + 0x2c) & 1) != 0) {
      FUN_0041bcb5();
    }
    piVar1 = (int *)FUN_004c09d0((int)(unaff_EDI + 0x68));
  }
  return;
}

