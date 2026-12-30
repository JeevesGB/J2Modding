// FUN_009b1596 at 009b1596

LONG __fastcall FUN_009b1596(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    (**(code **)*param_1)(0);
    (*(code *)PTR_FUN_00a6b190)(param_1);
  }
  return LVar1;
}

