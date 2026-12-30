// FUN_00840f8a at 00840f8a

void FUN_00840f8a(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00a63f48;
  DAT_00a63f48 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(&DAT_00a63f4c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(&DAT_00a63f4c);
  }
  return;
}

