// FUN_0042062a at 0042062a

undefined4 * FUN_0042062a(undefined4 *param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  puVar1 = param_1;
  param_1[1] = 0x4001;
  *param_1 = CReplayMgr::vftable;
  param_1[4] = 0x30;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x23] = 0x3dcccccd;
  param_1[0x34] = 1;
  param_1[0x39] = 1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0x3f800000;
  param_1[0x2c0] = 2;
  param_1[0x2c1] = 0;
  param_1[0x2c2] = 0;
  param_1[0x2c4] = 0;
  param_1[0x2c3] = 0;
  param_1[0x2c6] = 0;
  param_1 = param_1 + 0x2c7;
  local_8 = 7;
  do {
    FUN_0046a417(param_1);
    param_1 = param_1 + 0x972;
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  puVar1[0x4e57] = 0;
  puVar1[0x4e68] = 0;
  puVar1[0x4e69] = 0;
  _memset(puVar1 + 0x2a7,0,100);
  FUN_0063f410(&param_1,0x4000,1);
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_00499865(6);
  puVar1[0x2c] = 0;
  puVar1[0x3d] = 0;
  puVar1[0x38] = 0x3e19999a;
  puVar1[0x37] = 0x3dcccccd;
  puVar1[0x36] = 0x3f800000;
  *(undefined1 *)(puVar1 + 0x4e58) = 0;
  puVar1[0x4e6a] = 0x41a00000;
  return puVar1;
}

