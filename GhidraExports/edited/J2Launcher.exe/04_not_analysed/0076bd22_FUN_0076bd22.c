// FUN_0076bd22 at 0076bd22

void FUN_0076bd22(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      if (*param_1 != 0) {
        FUN_0076374b(*param_1);
      }
      if (param_1[1] != 0) {
        FUN_0076374b(param_1[1]);
      }
      param_1[1] = 0;
      *param_1 = 0;
    }
    if ((*(byte *)(param_1 + 5) & 8) != 0) {
      if (param_1[4] != 0) {
        FUN_0076374b(param_1[4]);
      }
      param_1[4] = 0;
      param_1[3] = 0;
    }
    if ((*(byte *)(param_1 + 5) & 1) != 0) {
      FUN_0076374b(param_1);
    }
  }
  return;
}

