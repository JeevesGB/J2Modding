// FUN_00851f79 at 00851f79

void __fastcall FUN_00851f79(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0xc);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x2c))(1);
  }
  return;
}

