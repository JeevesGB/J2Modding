// FUN_00918313 at 00918313

undefined4 FUN_00918313(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((**(int **)(param_1 + 0x10) == 1) &&
      (iVar1 = FUN_0091778e(*(int **)(param_1 + 0x10) + 5), iVar1 != 0)) &&
     (iVar1 = FUN_009167e3(), iVar1 != 0)) {
    uVar2 = FUN_009167e3();
    iVar1 = FUN_009178c3(uVar2);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  return 0;
}

