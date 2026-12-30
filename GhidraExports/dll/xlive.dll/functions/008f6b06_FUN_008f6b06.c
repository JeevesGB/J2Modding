// FUN_008f6b06 at 008f6b06

undefined4 FUN_008f6b06(byte *param_1,undefined4 param_2)

{
  FUN_004f77d6(param_1,8);
  FUN_004f77d6(param_2,0x10);
  *param_1 = *param_1 & 0xf | 0x40;
  return 0;
}

