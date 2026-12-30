// FUN_009ce342 at 009ce342

undefined4 __thiscall FUN_009ce342(int *param_1,uint param_2)

{
  if ((uint)(param_1[1] - param_1[2]) < 4) {
    FUN_0088c238(0);
  }
  *(uint *)(param_1[2] + *param_1) =
       param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  param_1[2] = param_1[2] + 4;
  return 0;
}

