// FUN_00500409 at 00500409

undefined4 FUN_00500409(int param_1)

{
  undefined4 uVar1;
  
  FUN_004fe988();
  uVar1 = FUN_0050024a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  FUN_004fe9a0();
  FUN_005431b5(param_1);
  return uVar1;
}

