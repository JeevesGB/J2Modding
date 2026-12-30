// FUN_00913fbe at 00913fbe

void __thiscall FUN_00913fbe(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uVar1 = FUN_0055efa6();
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = FUN_0055efa6();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  FUN_009134be(param_2);
  return;
}

