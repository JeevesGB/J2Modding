// FUN_0055a8e4 at 0055a8e4

void FUN_0055a8e4(undefined4 *param_1,uint param_2)

{
  *(undefined2 *)(param_1 + 1) = 0x77fe;
  *(undefined2 *)((int)param_1 + 6) = 0x1000;
  *param_1 = 0x66acd000;
  *(undefined1 *)(param_1 + 2) = 0x91;
  *(undefined1 *)((int)param_1 + 9) = 0x15;
  *(undefined1 *)((int)param_1 + 10) = 0xd8;
  *(undefined1 *)((int)param_1 + 0xb) = 4;
  param_1[3] = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
               param_2 << 0x18;
  return;
}

