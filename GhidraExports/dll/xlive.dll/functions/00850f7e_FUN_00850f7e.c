// FUN_00850f7e at 00850f7e

void __fastcall FUN_00850f7e(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x3a);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}

