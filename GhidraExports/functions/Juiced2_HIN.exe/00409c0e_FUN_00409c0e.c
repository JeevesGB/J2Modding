// FUN_00409c0e at 00409c0e

void FUN_00409c0e(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c8);
  if (iVar1 != 0) {
    FUN_0041670f();
    FUN_0056e3b0(iVar1);
    *(int *)(param_1 + 0x3c8) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x3cc);
  if (iVar1 != 0) {
    FUN_0041670f();
    FUN_0056e3b0(iVar1);
    *(int *)(param_1 + 0x3cc) = 0;
  }
  return;
}

