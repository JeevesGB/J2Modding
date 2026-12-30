// FUN_004dd1e6 at 004dd1e6

void FUN_004dd1e6(void)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_00a6d3a8);
  if ((LVar1 == 0) && (DAT_00a6d3a4 != 0)) {
    FUN_004dd1c5(1);
    DAT_00a6d3a4 = 0;
  }
  return;
}

