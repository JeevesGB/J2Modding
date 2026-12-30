// FUN_00910e86 at 00910e86

undefined4 __fastcall FUN_00910e86(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return uVar1;
}

