// FUN_009b0966 at 009b0966

void __fastcall FUN_009b0966(LONG *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1);
  if (LVar1 == 0) {
    FUN_009b0952(param_1);
  }
  return;
}

