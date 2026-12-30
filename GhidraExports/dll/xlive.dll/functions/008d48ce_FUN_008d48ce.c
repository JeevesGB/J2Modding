// FUN_008d48ce at 008d48ce

void __fastcall FUN_008d48ce(undefined4 *param_1)

{
  int *piVar1;
  
  for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)(**(code **)*piVar1)()) {
    (**(code **)(*piVar1 + 0x1c))();
  }
  return;
}

