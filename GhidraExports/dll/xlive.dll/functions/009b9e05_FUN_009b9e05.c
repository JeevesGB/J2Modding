// FUN_009b9e05 at 009b9e05

void __fastcall FUN_009b9e05(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  *(int **)(param_1 + 8) = piVar1 + iVar2 * 2;
  if (piVar1 == piVar1 + iVar2 * 2) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

