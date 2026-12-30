// FUN_0098c18c at 0098c18c

void __fastcall FUN_0098c18c(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0099aa63();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_0098bc2f();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

