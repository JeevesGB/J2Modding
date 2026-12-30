// FUN_008caa3f at 008caa3f

int FUN_008caa3f(int param_1,int *param_2,int param_3)

{
  if ((param_2 != (int *)0x0) && (*param_2 == 0)) {
    if (param_3 == 0) {
      param_3 = 0x10000000;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = 0x10;
    param_2[2] = param_3;
    param_2[1] = param_1;
  }
  return param_1;
}

