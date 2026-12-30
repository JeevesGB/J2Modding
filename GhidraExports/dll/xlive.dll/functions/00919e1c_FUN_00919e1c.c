// FUN_00919e1c at 00919e1c

undefined4 * __thiscall FUN_00919e1c(undefined4 *param_1,int *param_2)

{
  param_1[8] = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0x10] = 0;
  memset(param_1 + 0x13,0,0x80);
  param_1[0xd] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[9] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  param_1[0xf] = param_2;
  return param_1;
}

