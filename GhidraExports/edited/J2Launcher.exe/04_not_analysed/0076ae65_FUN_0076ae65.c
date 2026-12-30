// FUN_0076ae65 at 0076ae65

void FUN_0076ae65(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && ((*(byte *)(param_1 + 4) & 2) == 0)) {
      FUN_0076374b(*param_1);
    }
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      FUN_0076374b(param_1);
      return;
    }
    *param_1 = 0;
  }
  return;
}

