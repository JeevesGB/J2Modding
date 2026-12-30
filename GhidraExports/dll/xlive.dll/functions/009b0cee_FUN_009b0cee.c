// FUN_009b0cee at 009b0cee

undefined4 FUN_009b0cee(int param_1)

{
  if (*(int *)(param_1 + 0xc) == *(int *)(*(int *)(param_1 + 8) + 0x44)) {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_009afb94();
    }
    else {
      FUN_009b0966();
    }
  }
  FUN_009aeea3(param_1);
  return 0;
}

