// FUN_004c5f4c at 004c5f4c

undefined1 * FUN_004c5f4c(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  piVar1 = FUN_004c3aef(param_1);
  if (((piVar1 == DAT_007a92a4) || (piVar1 = (int *)piVar1[0x9de], piVar1 == (int *)0x0)) ||
     (*piVar1 == 0)) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    puVar2 = &DAT_007d4818;
  }
  else {
    puVar2 = (undefined1 *)piVar1[0x951];
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = &DAT_00715997;
    }
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return puVar2;
}

