// FUN_006adc88 at 006adc88

void __cdecl FUN_006adc88(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_006aa007(param_1);
  while (param_1[2] != 0) {
    puVar1 = (undefined4 *)FUN_006aa01b((int)param_1);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    FUN_006aa00d((int)param_1);
  }
  FUN_006aa08d(param_1);
  thunk_FUN_006aa08d(param_1);
  FUN_006a9f27((int)param_1);
  return;
}

