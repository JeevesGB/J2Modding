// FUN_008606d5 at 008606d5

void __fastcall FUN_008606d5(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0xd);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x30))(1);
  }
  return;
}

