// FUN_0083ca7c at 0083ca7c

void __fastcall FUN_0083ca7c(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 4);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0xbc))(1);
  }
  return;
}

