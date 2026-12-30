// FUN_004e9235 at 004e9235

undefined4 __fastcall FUN_004e9235(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0056a1a0("NUM_ITEMS",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("PRICE",0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_00565b70();
  uVar1 = FUN_0056a1a0("ITEMS",0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return 1;
}

