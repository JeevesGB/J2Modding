// FUN_0096f06c at 0096f06c

int FUN_0096f06c(int *param_1,int *param_2)

{
  if (*param_1 == 0x1500f0) {
    *param_2 = param_1[0x1e];
    param_1[0x1e] = 0;
  }
  else {
    *param_2 = 0;
  }
  return *param_1;
}

