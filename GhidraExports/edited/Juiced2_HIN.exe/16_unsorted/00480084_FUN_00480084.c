// FUN_00480084 at 00480084

void FUN_00480084(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_00480084(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    FUN_0040c61c((int *)(param_1 + 0x14));
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

