// FUN_0056e4d0 at 0056e4d0

void FUN_0056e4d0(LONG *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1);
  if (LVar1 == 0) {
    FUN_0056e3b0((int)param_1);
  }
  return;
}

