// FUN_0063e090 at 0063e090

void __fastcall FUN_0063e090(int *param_1)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x1c) != 0) {
    if (*(int *)(unaff_ESI + 0x2c) != 0) {
      FUN_0056f0d0();
      *(undefined4 *)(unaff_ESI + 0x2c) = 0;
    }
    iVar1 = FUN_00647c50();
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x14))();
      (**(code **)(**(int **)(unaff_ESI + 8) + 4))(param_1);
      *(int **)(unaff_ESI + 0x2c) = param_1;
      *(undefined4 *)(unaff_ESI + 0x24) = 1;
    }
  }
  if (*(int *)(unaff_ESI + 0x20) != 0) {
    iVar1 = FUN_00647c50();
    if (iVar1 != 0) {
      *(int **)(unaff_ESI + 0x2c) = param_1;
    }
    *(undefined4 *)(unaff_ESI + 0x24) = 1;
  }
  return;
}

