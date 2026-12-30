// FUN_007bd4cd at 007bd4cd

void FUN_007bd4cd(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
      uVar1 = FUN_007620f7(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
    FUN_00761ce4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

