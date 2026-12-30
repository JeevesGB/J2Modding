// FUN_00908878 at 00908878

int FUN_00908878(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = (int *)(param_1 + -4 + param_2 * 4);
    do {
      if (*piVar1 != 0) {
        return param_2;
      }
      param_2 = param_2 + -1;
      piVar1 = piVar1 + -1;
    } while (param_2 != 0);
  }
  return 1;
}

