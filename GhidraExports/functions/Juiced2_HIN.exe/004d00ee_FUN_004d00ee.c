// FUN_004d00ee at 004d00ee

void FUN_004d00ee(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_004d00ee(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    FUN_004cfac5();
    FUN_0042a1e1(param_1 + 0x10);
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

