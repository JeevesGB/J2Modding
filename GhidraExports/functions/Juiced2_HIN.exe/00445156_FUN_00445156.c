// FUN_00445156 at 00445156

void FUN_00445156(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    FUN_00445156(*(int *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0056f0d0();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    FUN_0056e3b0(param_1);
    param_1 = iVar1;
  }
  return;
}

