// FUN_007c3ba5 at 007c3ba5

void FUN_007c3ba5(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar1 + 0x370) != 0) {
    FUN_0076b8c7(*(undefined4 *)(iVar1 + 0x370),*(undefined4 *)(iVar1 + 0x36c));
    FUN_0076374b(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x370));
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x370) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x36c) = 0;
  return;
}

