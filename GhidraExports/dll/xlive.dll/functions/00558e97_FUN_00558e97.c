// FUN_00558e97 at 00558e97

void FUN_00558e97(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
  if (DAT_00a7139c != 0) {
    FUN_009203df(DAT_00a7139c);
    DAT_00a7139c = 0;
  }
  if (DAT_00a71398 != (int *)0x0) {
    (**(code **)(*DAT_00a71398 + 4))(DAT_00a71398);
    DAT_00a71398 = (int *)0x0;
  }
  FUN_00558e7a();
  FUN_00558c5d(DAT_00a71390);
  DAT_00a71390 = 0;
  FUN_00558c5d(DAT_00a71388);
  DAT_00a71388 = 0;
  DAT_00a71380 = 0;
  DAT_00a71384 = 0;
  FUN_005430c2(DAT_00a713a0);
  DAT_00a713a0 = 0;
  DAT_00a713a4 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a71358);
  return;
}

