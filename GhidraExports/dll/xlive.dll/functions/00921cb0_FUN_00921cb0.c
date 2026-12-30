// FUN_00921cb0 at 00921cb0

undefined4 __thiscall FUN_00921cb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return uVar1;
}

