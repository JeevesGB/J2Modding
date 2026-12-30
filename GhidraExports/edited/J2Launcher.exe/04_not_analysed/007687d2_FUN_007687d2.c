// FUN_007687d2 at 007687d2

void FUN_007687d2(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_007713a4(*param_1);
    }
    if (param_1[1] != 0) {
      FUN_0076602c(param_1[1],FUN_007713a4);
    }
    FUN_0076374b(param_1);
  }
  return;
}

