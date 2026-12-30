// FUN_009ce30c at 009ce30c

undefined4 __thiscall FUN_009ce30c(int *param_1,undefined2 param_2)

{
  if ((uint)(param_1[1] - param_1[2]) < 2) {
    FUN_0088c238(0);
  }
  *(ushort *)(*param_1 + param_1[2]) = CONCAT11((char)param_2,(char)((ushort)param_2 >> 8));
  param_1[2] = param_1[2] + 2;
  return 0;
}

