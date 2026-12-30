// FUN_0090cd2b at 0090cd2b

undefined4 __thiscall FUN_0090cd2b(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((-1 < param_2) && (*(int *)(*(int *)(param_1 + 0x170) + 0x4c) != 0)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x170) + 0x48);
    FUN_0090c91e(6,*puVar1);
    FUN_0090c94f(7,puVar1 + 10);
    FUN_0090c31f();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x170);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x170) = 0;
  return 0;
}

