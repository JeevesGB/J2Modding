// FUN_00925b8b at 00925b8b

void FUN_00925b8b(int param_1,undefined4 *param_2)

{
  memset(param_2,0,0x2c);
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = 0x1c;
  param_2[7] = 2;
  param_2[8] = 8;
  param_2[9] = 0x10000;
  return;
}

