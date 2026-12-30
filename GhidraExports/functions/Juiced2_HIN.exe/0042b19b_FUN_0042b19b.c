// FUN_0042b19b at 0042b19b

void FUN_0042b19b(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_0042b19b(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    FUN_0042a200((int *)(param_1 + 0x14));
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

