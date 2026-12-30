// FUN_0084a68c at 0084a68c

void __fastcall FUN_0084a68c(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x11);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}

