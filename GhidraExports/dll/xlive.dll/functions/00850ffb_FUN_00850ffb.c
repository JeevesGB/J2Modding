// FUN_00850ffb at 00850ffb

void __fastcall FUN_00850ffb(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0x1b);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x18))(1);
  }
  return;
}

