// FUN_009b72d1 at 009b72d1

void FUN_009b72d1(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x11) =
       (param_2 & 0xff00 | param_2 << 0x10) << 8 | (param_2 & 0xff0000 | param_2 >> 0x10) >> 8;
  return;
}

