// FUN_00544ed7 at 00544ed7

void FUN_00544ed7(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + 4));
  DAT_00a6f8c8 = param_1;
  SetEvent(DAT_00a6f8a4);
  return;
}

