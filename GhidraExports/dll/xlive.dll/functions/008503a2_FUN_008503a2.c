// FUN_008503a2 at 008503a2

void __fastcall FUN_008503a2(int *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 0xb);
  if ((LVar1 == 0) && (param_1 != (int *)0x0)) {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}

