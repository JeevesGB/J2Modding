// FUN_00953498 at 00953498

undefined4 __thiscall FUN_00953498(undefined4 *param_1,undefined4 param_2)

{
  if (param_1[9] != 0) {
    if ((param_1[0x12] & 2) != 0) {
      return 1;
    }
    param_1[10] = param_1[7];
    param_1[0xb] = param_2;
    param_1[0x12] = param_1[0x12] | 2;
    FUN_0094a43a(*param_1,0xaabbccdd,param_1[9]);
  }
  return 0;
}

