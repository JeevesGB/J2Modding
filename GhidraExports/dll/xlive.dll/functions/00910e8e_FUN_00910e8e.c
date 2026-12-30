// FUN_00910e8e at 00910e8e

undefined4 __fastcall FUN_00910e8e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return uVar1;
}

