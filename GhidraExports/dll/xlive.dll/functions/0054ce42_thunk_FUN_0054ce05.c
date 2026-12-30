// thunk_FUN_0054ce05 at 0054ce42

void thunk_FUN_0054ce05(void)

{
  undefined **ppuVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fca4);
  ppuVar1 = (undefined **)PTR_LOOP_00a62b20;
  while (ppuVar1 != &PTR_LOOP_00a62b20) {
    PTR_LOOP_00a62b28 = *ppuVar1;
    (*(code *)ppuVar1[-2])(ppuVar1 + -2);
    ppuVar1 = (undefined **)PTR_LOOP_00a62b28;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fca4);
  return;
}

