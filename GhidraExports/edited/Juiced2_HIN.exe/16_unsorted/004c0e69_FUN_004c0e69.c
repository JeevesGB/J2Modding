// FUN_004c0e69 at 004c0e69

undefined4 * FUN_004c0e69(undefined4 *param_1,int param_2)

{
  FUN_0040c924(param_1);
  FUN_0040c924(param_1 + 4);
  FUN_004c1004();
  param_1[0xc] = *(undefined4 *)(param_2 + 0x30);
  param_1[0xd] = *(undefined4 *)(param_2 + 0x34);
  return param_1;
}

