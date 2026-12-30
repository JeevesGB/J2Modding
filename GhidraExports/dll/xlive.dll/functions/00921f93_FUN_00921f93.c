// FUN_00921f93 at 00921f93

void __thiscall FUN_00921f93(int param_1,int param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  if (*(int *)(param_2 + 8) == 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - *(int *)(param_2 + 0x38);
    if (*(int *)(param_2 + 0x34) != 0) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
    }
    FUN_00921f50(param_2);
    FUN_00921e09(1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return;
}

