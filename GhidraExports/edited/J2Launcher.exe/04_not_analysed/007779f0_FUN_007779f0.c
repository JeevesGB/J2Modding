// FUN_007779f0 at 007779f0

void FUN_007779f0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      FUN_0076374b(param_1[1]);
    }
    if (param_1[2] != 0) {
      FUN_0076374b(param_1[2]);
    }
    if (*param_1 != 0) {
      FUN_0076374b(*param_1);
    }
    FUN_0076374b(param_1);
  }
  return;
}

