// FUN_004f49fe at 004f49fe

int * FUN_004f49fe(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *DAT_007992a0) {
    piVar2 = DAT_007992a0 + 3;
    do {
      if (*piVar2 == param_1) {
        return DAT_007992a0 + iVar1 * 9 + 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 9;
    } while (iVar1 < *DAT_007992a0);
  }
  return (int *)0x0;
}

