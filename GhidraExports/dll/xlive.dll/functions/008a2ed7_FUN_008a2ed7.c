// FUN_008a2ed7 at 008a2ed7

void __fastcall FUN_008a2ed7(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] != 0) {
      (**(code **)*puVar1)(3);
      return;
    }
    FUN_005431b5(puVar1 + -1);
  }
  return;
}

