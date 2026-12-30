// FUN_009aacfd at 009aacfd

void FUN_009aacfd(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + param_2 * 8);
  while ((param_2 != 0 && (piVar1[-2] == 0 && piVar1[-1] == 0))) {
    param_2 = param_2 + -1;
    piVar1 = piVar1 + -2;
  }
  return;
}

