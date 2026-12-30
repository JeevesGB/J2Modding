// FUN_009afb94 at 009afb94

void __fastcall FUN_009afb94(LONG *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1);
  if (LVar1 == 0) {
    (*(code *)PTR_FUN_00a6b190)(param_1);
  }
  return;
}

