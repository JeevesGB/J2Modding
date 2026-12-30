// FUN_007789ac at 007789ac

void FUN_007789ac(int *param_1)

{
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    FUN_0076374b(param_1[1]);
    if (*param_1 == 3) {
      FUN_0076374b(param_1[4]);
      FUN_0076374b(param_1[5]);
      FUN_0076374b(param_1[6]);
    }
  }
  FUN_0076374b(param_1);
  return;
}

