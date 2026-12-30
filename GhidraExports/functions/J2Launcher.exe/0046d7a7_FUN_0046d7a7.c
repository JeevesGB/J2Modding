// FUN_0046d7a7 at 0046d7a7

void __thiscall
FUN_0046d7a7(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  *(undefined1 *)(param_1 + 4) = param_6;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}

