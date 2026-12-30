// FUN_0062ce40 at 0062ce40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062ce40(void)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int local_4;
  
  iVar3 = DAT_007d472c;
  if (DAT_007b428c != 0) {
    return;
  }
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_0062ce79;
    InterlockedDecrement(lpAddend);
  }
  iVar3 = 0;
LAB_0062ce79:
  piVar2 = FUN_0060f4b0(*(int **)(iVar3 + 0x14),&local_4,(int *)0xb6);
  iVar1 = *piVar2;
  if (iVar1 != DAT_007b428c) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    bVar4 = DAT_007b428c != 0;
    DAT_007b428c = *piVar2;
    if (bVar4) {
      FUN_005a0220();
    }
  }
  FUN_00572350(&local_4);
  InterlockedDecrement((LONG *)(iVar3 + 4));
  _DAT_007a0f54 = FUN_0067e330();
  return;
}

