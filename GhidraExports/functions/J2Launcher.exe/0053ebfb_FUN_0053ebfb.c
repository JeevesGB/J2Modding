// FUN_0053ebfb at 0053ebfb

void FUN_0053ebfb(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 == -0x55443323)) {
    if (param_1[1] != 0) {
      (*(code *)param_1[10])(param_1[1]);
    }
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}

