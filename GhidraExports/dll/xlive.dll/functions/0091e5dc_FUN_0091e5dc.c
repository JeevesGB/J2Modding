// FUN_0091e5dc at 0091e5dc

undefined4 __thiscall FUN_0091e5dc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xa8);
    uVar1 = 0;
  }
  return uVar1;
}

