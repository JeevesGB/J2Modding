// FUN_006b3633 at 006b3633

void __cdecl FUN_006b3633(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_006b3451();
  }
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  param_1[6] = 0xc3d2e1f0;
  return;
}

