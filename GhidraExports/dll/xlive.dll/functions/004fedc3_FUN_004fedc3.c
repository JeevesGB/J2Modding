// FUN_004fedc3 at 004fedc3

void FUN_004fedc3(void)

{
  FUN_004fe988();
  DAT_00a6e9b8 = 0;
  for (; DAT_00a6e96c != 0; DAT_00a6e96c = DAT_00a6e96c + -1) {
    InterlockedDecrement((LONG *)&DAT_00a6e8cc);
  }
  FUN_004fe9a0();
  InterlockedIncrement((LONG *)&DAT_00a6e8dc);
  return;
}

