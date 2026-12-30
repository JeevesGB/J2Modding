// FUN_006d14d1 at 006d14d1

char FUN_006d14d1(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  
  FUN_006d19b9();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_006d19c5();
  cVar1 = FUN_006d13b0((int)param_1,(int)param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  return '\x01' - (cVar1 != '\0');
}

