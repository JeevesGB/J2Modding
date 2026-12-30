// FUN_0063e100 at 0063e100

void FUN_0063e100(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if ((*(int *)(unaff_EDI + 0x48) != 0) && (*(int *)(unaff_ESI + 0x2c) != 0)) {
    iVar2 = (**(code **)(**(int **)(unaff_ESI + 8) + 8))(*(int *)(unaff_ESI + 0x2c));
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_EDI + 100) = 1;
      *(undefined4 *)(unaff_EDI + 0x48) = 0;
      FUN_0056f0d0();
      puVar1 = DAT_0079e770;
      *(undefined4 *)(unaff_ESI + 0x2c) = 0;
      FUN_00644290(puVar1);
      return;
    }
    *(undefined4 *)(unaff_EDI + 0x48) = 1;
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
  }
  return;
}

