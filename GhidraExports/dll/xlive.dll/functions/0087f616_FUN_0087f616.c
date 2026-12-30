// FUN_0087f616 at 0087f616

undefined4 __thiscall FUN_0087f616(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    *param_3 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0093865a(*(int *)(param_1 + 0x10),param_2);
    *param_3 = 1;
  }
  return uVar1;
}

