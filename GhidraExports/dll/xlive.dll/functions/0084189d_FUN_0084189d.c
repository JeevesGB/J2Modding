// FUN_0084189d at 0084189d

void __fastcall FUN_0084189d(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x1f);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}

