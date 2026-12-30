// FUN_00524b1a at 00524b1a

void FUN_00524b1a(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_00524b1a(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

