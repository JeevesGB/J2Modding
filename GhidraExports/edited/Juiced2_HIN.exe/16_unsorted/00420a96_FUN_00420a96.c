// FUN_00420a96 at 00420a96

void __fastcall FUN_00420a96(int *param_1)

{
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x32] = 1;
  param_1[0x4e69] = 1;
  param_1[0x4e68] = 1;
  param_1[5] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x33] = 0;
  param_1[0x3b] = 0;
  param_1[0xf7] = -0x40800000;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
                    /* WARNING: Could not recover jumptable at 0x00420b07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))();
  return;
}

