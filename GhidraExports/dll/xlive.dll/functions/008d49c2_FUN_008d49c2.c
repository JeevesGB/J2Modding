// FUN_008d49c2 at 008d49c2

void __fastcall FUN_008d49c2(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)*piVar1)();
    (**(code **)(*piVar1 + 0x20))();
    piVar1 = piVar2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

