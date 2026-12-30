// FUN_004096a7 at 004096a7

void FUN_004096a7(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    thunk_FUN_00e1a003(param_1 + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}

