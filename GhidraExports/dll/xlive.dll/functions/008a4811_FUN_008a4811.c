// FUN_008a4811 at 008a4811

undefined4 FUN_008a4811(int param_1,undefined4 *param_2,void *param_3)

{
  undefined4 uVar1;
  
  memset(param_2,0,0x278);
  memset(param_3,0,0x1f8);
  *param_2 = *(undefined4 *)(param_1 + 0x2c);
  uVar1 = FUN_008a212e(*(undefined4 *)(param_1 + 0x7c),param_1 + 0x14);
  param_2[1] = uVar1;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_004f71c2(param_2 + 4,0);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x30);
  param_2[0xd] = *(undefined4 *)(param_1 + 4);
  param_2[0xe] = *(undefined4 *)(param_1 + 8);
  param_2[0xf] = *(undefined4 *)(param_1 + 0xc);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x10);
  param_2[0x15] = *(undefined4 *)(param_1 + 0x14);
  param_2[0x16] = *(undefined4 *)(param_1 + 0x18);
  param_2[0x17] = *(undefined4 *)(param_1 + 0x1c);
  param_2[0x18] = *(undefined4 *)(param_1 + 0x20);
  FID_conflict__StringCchCopyW_12(param_2 + 0x19,0x80,*(undefined4 *)(param_1 + 0x74));
  return 0;
}

