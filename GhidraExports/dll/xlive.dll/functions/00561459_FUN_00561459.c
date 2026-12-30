// FUN_00561459 at 00561459

undefined4 __thiscall
FUN_00561459(undefined4 *param_1,undefined4 param_2,undefined1 param_3,void *param_4,int param_5)

{
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 1) = param_3;
  memcpy(param_1 + 0x15,param_4,param_5 << 2);
  param_1[0x25] = param_5;
  *(undefined1 *)(param_1 + 0x26) = 1;
  return 0;
}

