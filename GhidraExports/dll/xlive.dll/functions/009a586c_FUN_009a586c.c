// FUN_009a586c at 009a586c

undefined4 FUN_009a586c(int *param_1,int *param_2)

{
  if (*param_1 == 0x8003) {
    FUN_00908657(param_1 + 2);
    param_1[1] = 0x10;
  }
  else {
    if (*param_1 != 0x8004) {
      return 0xc0000428;
    }
    FUN_009083ed(param_1 + 2);
    param_1[1] = 0x14;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = param_1[1];
  }
  return 0;
}

