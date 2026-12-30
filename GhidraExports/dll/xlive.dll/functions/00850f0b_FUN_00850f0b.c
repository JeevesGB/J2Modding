// FUN_00850f0b at 00850f0b

void __fastcall FUN_00850f0b(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x55);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x2c))(1);
  }
  return;
}

