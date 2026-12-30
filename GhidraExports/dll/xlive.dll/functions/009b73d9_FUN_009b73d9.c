// FUN_009b73d9 at 009b73d9

undefined4 FUN_009b73d9(undefined2 *param_1,uint param_2,uint param_3)

{
  *param_1 = 9;
  *(uint *)((int)param_1 + 3) =
       (param_2 & 0xff0000 | param_2 >> 0x10) >> 8 | (param_2 & 0xff00 | param_2 << 0x10) << 8;
  *(uint *)((int)param_1 + 7) =
       (param_3 & 0xff00 | param_3 << 0x10) << 8 | (param_3 & 0xff0000 | param_3 >> 0x10) >> 8;
  *(undefined1 *)(param_1 + 1) = 3;
  return 0xb;
}

