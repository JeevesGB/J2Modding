// FUN_004fec37 at 004fec37

void FUN_004fec37(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_00a6e8cc);
  if (LVar1 == 1) {
    FUN_00545136(DAT_00a6e8d0);
  }
  else if (param_1 == 0) {
    InterlockedIncrement((LONG *)&DAT_00a6e8dc);
  }
  return;
}

