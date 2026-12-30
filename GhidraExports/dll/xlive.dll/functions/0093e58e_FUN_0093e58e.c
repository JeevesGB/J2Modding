// FUN_0093e58e at 0093e58e

undefined4 FUN_0093e58e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    uVar1 = 0;
  }
  return uVar1;
}

