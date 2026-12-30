// FUN_009abbe8 at 009abbe8

void FUN_009abbe8(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + -4);
  }
  (**(code **)*puVar1)();
  return;
}

