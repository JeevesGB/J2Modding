// FUN_00561ea5 at 00561ea5

undefined1 * __thiscall FUN_00561ea5(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *param_1 = 0;
  return param_1;
}

