// FUN_004ddd3f at 004ddd3f

void FUN_004ddd3f(void)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_00a6d3cc);
  if ((LVar1 == 0) && (DAT_00a6d3c8 != 0)) {
    FUN_004ddd1e(1);
    DAT_00a6d3c8 = 0;
  }
  return;
}

