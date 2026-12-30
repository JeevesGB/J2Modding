// FUN_00840bb7 at 00840bb7

void __fastcall FUN_00840bb7(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0xc6);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0xb0))(1);
  }
  return;
}

