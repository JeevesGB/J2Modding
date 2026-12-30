// FUN_00953989 at 00953989

undefined4 __thiscall FUN_00953989(int *param_1,int param_2)

{
  do {
    if (*param_1 == param_2) {
      return 1;
    }
    param_1 = (int *)param_1[10];
  } while (param_1 != (int *)0x0);
  return 0;
}

