// FUN_00860088 at 00860088

void __fastcall FUN_00860088(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x8186);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}

