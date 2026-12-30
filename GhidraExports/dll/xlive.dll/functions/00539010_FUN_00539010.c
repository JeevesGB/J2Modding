// FUN_00539010 at 00539010

void FUN_00539010(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0x4000;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 2) = 0x80;
  param_1[3] = param_3 >> 0x18 | (param_3 & 0xff0000) >> 8 | (param_3 & 0xff00) << 8 |
               param_3 << 0x18;
  return;
}

