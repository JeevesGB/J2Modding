// FUN_00853835 at 00853835

void __fastcall FUN_00853835(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 8);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x18))(1);
  }
  return;
}

