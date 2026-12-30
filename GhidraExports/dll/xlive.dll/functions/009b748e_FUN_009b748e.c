// FUN_009b748e at 009b748e

undefined4 FUN_009b748e(undefined2 *param_1,uint param_2)

{
  *param_1 = 5;
  *(undefined1 *)(param_1 + 1) = 5;
  *(uint *)((int)param_1 + 3) =
       (param_2 & 0xff00 | param_2 << 0x10) << 8 | (param_2 & 0xff0000 | param_2 >> 0x10) >> 8;
  return 7;
}

