// FUN_008bb7e8 at 008bb7e8

undefined4 __thiscall FUN_008bb7e8(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x80);
  param_2[1] = *(undefined4 *)(param_1 + 0x84);
  return 0;
}

