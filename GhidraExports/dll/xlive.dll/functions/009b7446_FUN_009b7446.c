// FUN_009b7446 at 009b7446

undefined4 FUN_009b7446(short *param_1,uint param_2,short param_3)

{
  *param_1 = param_3 + 5;
  *(undefined1 *)(param_1 + 1) = 4;
  *(uint *)((int)param_1 + 3) =
       (param_2 & 0xff0000 | param_2 >> 0x10) >> 8 | (param_2 & 0xff00 | param_2 << 0x10) << 8;
  return 7;
}

