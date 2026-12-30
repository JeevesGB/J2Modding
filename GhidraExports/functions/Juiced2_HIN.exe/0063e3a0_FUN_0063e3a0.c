// FUN_0063e3a0 at 0063e3a0

void FUN_0063e3a0(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  if ((*(int *)(unaff_EDI + 0x48) != 0) && (*(int *)(unaff_ESI + 0x2c) != 0)) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 4))(*(int *)(unaff_ESI + 0x2c));
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_EDI + 100) = 1;
      *(undefined4 *)(unaff_EDI + 0x48) = 0;
      FUN_0056f0d0();
      *(undefined4 *)(unaff_ESI + 0x2c) = 0;
      FUN_00644290(*(undefined4 **)(unaff_ESI + 8));
      return;
    }
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
  }
  return;
}

