// FUN_0095acfb at 0095acfb

int __thiscall FUN_0095acfb(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) {
    param_2 = -1;
  }
  else {
    param_2 = param_2 + -1;
    if (param_2 < 0) {
      param_2 = *(int *)(param_1 + 8) + -1;
    }
  }
  return param_2;
}

