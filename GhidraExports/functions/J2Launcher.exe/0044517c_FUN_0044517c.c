// FUN_0044517c at 0044517c

void __thiscall
FUN_0044517c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = *param_5;
  param_1[5] = param_5[1];
  param_1[6] = param_5[2];
  param_1[7] = param_5[3];
  *(undefined1 *)(param_1 + 8) = param_6;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  return;
}

