// FUN_008f0c98 at 008f0c98

undefined1 FUN_008f0c98(int *param_1)

{
  if (*param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    if (*param_1 != 0) {
      param_1[2] = param_1[2] | 1;
      SetEvent((HANDLE)param_1[3]);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  }
  return 1;
}

