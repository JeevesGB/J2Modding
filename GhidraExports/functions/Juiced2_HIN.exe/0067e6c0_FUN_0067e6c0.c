// FUN_0067e6c0 at 0067e6c0

undefined4 * FUN_0067e6c0(void)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int local_4;
  
  iVar3 = DAT_007d472c;
  if (DAT_007c8c24 != 0) {
    return &DAT_007c8c24;
  }
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_0067e6f5;
    InterlockedDecrement(lpAddend);
  }
  iVar3 = 0;
LAB_0067e6f5:
  piVar2 = FUN_0060efb0(*(int **)(iVar3 + 0x14),&local_4,(uint *)&DAT_007967b4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_007c8c24) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    bVar4 = DAT_007c8c24 != 0;
    DAT_007c8c24 = *piVar2;
    if (bVar4) {
      FUN_005a0220();
    }
  }
  FUN_00572350(&local_4);
  InterlockedDecrement((LONG *)(iVar3 + 4));
  return &DAT_007c8c24;
}

