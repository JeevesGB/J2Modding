// FUN_004c85dd at 004c85dd

int FUN_004c85dd(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (piVar1 == DAT_007a92a4) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[0x24];
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return iVar2;
}

