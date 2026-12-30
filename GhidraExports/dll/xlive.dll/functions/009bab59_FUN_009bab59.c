// FUN_009bab59 at 009bab59

void __thiscall FUN_009bab59(int param_1,undefined4 *param_2)

{
  *param_2 = 0x201;
  param_2[1] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0x10);
  param_2[2] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0xc);
  param_2[3] = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x8c);
  param_2[4] = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x90);
  param_2[5] = *(undefined4 *)(param_1 + 0x2c);
  param_2[6] = param_1 + 0x48;
  param_2[7] = *(undefined4 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x3c) != 0x80) {
    param_2[7] = param_2[7] + -1;
    param_2[6] = param_1 + 0x50;
  }
  return;
}

