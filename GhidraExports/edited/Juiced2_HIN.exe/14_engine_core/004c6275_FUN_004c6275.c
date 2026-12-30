// FUN_004c6275 at 004c6275

int FUN_004c6275(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c418e(param_1);
  if (piVar1 == DAT_007a92fc) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[0x2b];
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return iVar2;
}

