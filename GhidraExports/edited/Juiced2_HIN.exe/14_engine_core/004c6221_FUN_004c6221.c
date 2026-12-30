// FUN_004c6221 at 004c6221

int * FUN_004c6221(int param_1)

{
  int *piVar1;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c418e(param_1);
  if (piVar1 == DAT_007a92fc) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = piVar1 + 4;
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return piVar1;
}

