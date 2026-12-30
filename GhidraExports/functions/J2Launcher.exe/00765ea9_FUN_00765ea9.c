// FUN_00765ea9 at 00765ea9

undefined4 FUN_00765ea9(int *param_1,int param_2,undefined4 param_3)

{
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
    return param_3;
  }
  return 0;
}

