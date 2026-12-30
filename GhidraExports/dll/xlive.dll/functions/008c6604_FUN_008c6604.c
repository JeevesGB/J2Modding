// FUN_008c6604 at 008c6604

undefined4 * __fastcall FUN_008c6604(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044def4;
  param_1[600] = 0;
  param_1[0x259] = 0;
  param_1[0x25b] = 0;
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x25f] = 0;
  memset(param_1 + 0x264,0,0xc80);
  memset(param_1 + 0x10,0,0x540);
  memset(param_1 + 0x160,0,0x3e0);
  FUN_0086cd14(param_1 + 0x10);
  FUN_0086cd31(param_1 + 0x160);
  return param_1;
}

