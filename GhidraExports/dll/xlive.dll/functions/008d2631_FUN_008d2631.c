// FUN_008d2631 at 008d2631

void FUN_008d2631(uint *param_1)

{
  memset(param_1,0,0x2d44);
  param_1[1] = 0;
  *param_1 = *param_1 & 0xfffffffa | 2;
  param_1[9] = 0;
  param_1[0xb] = 0x100;
  param_1[0xc] = 0x100;
  return;
}

