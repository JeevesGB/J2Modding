// FUN_006d1519 at 006d1519

char FUN_006d1519(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  
  FUN_006d19b9();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_006d19c5();
  cVar1 = FUN_006d140c((int)param_1,(int)param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  return '\x01' - (cVar1 != '\0');
}

