// FUN_0053bd45 at 0053bd45

void FUN_0053bd45(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f714);
  DAT_00a6f700 = param_1;
  DAT_00a6f704 = param_2;
  DAT_00a6f708 = param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f714);
  return;
}

