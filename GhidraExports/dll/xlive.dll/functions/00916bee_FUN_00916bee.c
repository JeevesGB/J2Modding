// FUN_00916bee at 00916bee

undefined4 __thiscall FUN_00916bee(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    *param_2 = 1;
  }
  param_2[1] = *(undefined4 *)(param_1 + 0x14);
  param_2[2] = *(undefined4 *)(param_1 + 0x18);
  param_2[3] = *(undefined4 *)(param_1 + 0x20);
  param_2[4] = *(undefined4 *)(param_1 + 0x1c);
  return 0;
}

