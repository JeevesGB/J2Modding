// FUN_008b1d11 at 008b1d11

void FUN_008b1d11(void)

{
  while (DAT_00a6e2dc != 0) {
    DAT_00a6e2dc = DAT_00a6e2dc + -1;
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_00a79ad0 + DAT_00a6e2dc * 0x18));
  }
  if (DAT_00a6d328 != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00a66050);
  }
  DAT_00a6d328 = 0;
  return;
}

