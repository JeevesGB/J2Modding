// FUN_0047fd6e at 0047fd6e

void FUN_0047fd6e(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_0047fd6e(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    FUN_00480384();
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

