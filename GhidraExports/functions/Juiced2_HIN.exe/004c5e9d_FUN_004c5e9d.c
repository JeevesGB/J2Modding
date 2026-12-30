// FUN_004c5e9d at 004c5e9d

int * FUN_004c5e9d(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if ((piVar1 == DAT_007a92a4) || (iVar2 = FUN_004c26a6(2,param_1), iVar2 == 0)) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    piVar1 = (int *)&DAT_007d4818;
  }
  else {
    piVar1 = piVar1 + 5;
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return piVar1;
}

