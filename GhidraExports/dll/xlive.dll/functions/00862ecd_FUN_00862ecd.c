// FUN_00862ecd at 00862ecd

void __fastcall FUN_00862ecd(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x10e);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x18))(1);
  }
  return;
}

