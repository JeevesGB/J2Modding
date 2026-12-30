// FUN_008b3574 at 008b3574

undefined4 __thiscall FUN_008b3574(int *param_1,int param_2,int param_3)

{
  if (-1 < param_2) {
    if ((param_2 + param_3 <= param_1[1]) && (-1 < param_3)) {
      memmove((void *)(*param_1 + param_2 * 4),(void *)(*param_1 + (param_2 + param_3) * 4),
              ((param_1[1] - param_2) - param_3) * 4);
      param_1[1] = param_1[1] - param_3;
      return 1;
    }
  }
  return 0;
}

