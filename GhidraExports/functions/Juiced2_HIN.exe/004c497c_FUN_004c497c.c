// FUN_004c497c at 004c497c

undefined4 FUN_004c497c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  uVar2 = 0;
  if (DAT_00798810 != 0) {
    piVar3 = &DAT_00798814;
    do {
      if (*piVar3 == param_1) {
        uVar1 = (&DAT_00798824)[uVar2 * 5];
        if (local_c == 0) {
          return uVar1;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
        return uVar1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (uVar2 < DAT_00798810);
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return 0;
}

