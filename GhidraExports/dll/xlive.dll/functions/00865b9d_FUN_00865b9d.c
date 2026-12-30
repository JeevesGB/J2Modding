// FUN_00865b9d at 00865b9d

void __fastcall FUN_00865b9d(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 8));
  if (LVar1 == 0) {
    FUN_00865acc(param_1);
  }
  return;
}

