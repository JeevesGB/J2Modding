// FUN_009b1830 at 009b1830

void __fastcall FUN_009b1830(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  FUN_009b1596();
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  FUN_009b1596();
  return;
}

