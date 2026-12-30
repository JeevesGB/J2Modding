// FUN_0097a3a3 at 0097a3a3

undefined4 * __thiscall
FUN_0097a3a3(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_0097a382(param_5);
  *(undefined1 *)(param_1 + 0xc) = param_6;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return param_1;
}

