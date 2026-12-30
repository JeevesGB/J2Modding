// FUN_009908e2 at 009908e2

undefined4 * __thiscall
FUN_009908e2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = 0;
  *param_1 = 0;
  FUN_00878fa7();
  memset(param_1 + 2,0,0x3c);
  param_1[0x16] = param_4;
  param_1[0x18] = param_3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = param_2;
  FUN_0098fdeb(param_1);
  param_1[0x29] = 0xffffffff;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  param_1[0x2a] = 0;
  param_1[0x1d] = 1;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 0;
  return param_1;
}

