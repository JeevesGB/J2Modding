// FUN_0067c9f0 at 0067c9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067c9f0(void)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int *local_4;
  
  FUN_0067e5b0();
  FUN_0067e5b0();
  FUN_0067e5b0();
  FUN_0067e5b0();
  FUN_0067e5b0();
  DAT_007a0fc8 = FUN_0067e330();
  _DAT_007a0fcc = FUN_0067e330();
  iVar4 = DAT_007d472c;
  if (DAT_007d472c == 0) {
    iVar4 = 0;
  }
  else {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      iVar4 = 0;
    }
  }
  piVar2 = FUN_0060efb0(*(int **)(iVar4 + 0x14),(int *)&local_4,(uint *)&DAT_00796794);
  iVar1 = *piVar2;
  if (iVar1 != DAT_007c8c48) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    bVar5 = DAT_007c8c48 != 0;
    DAT_007c8c48 = *piVar2;
    if (bVar5) {
      FUN_005a0220();
    }
  }
  if (local_4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*local_4 + 0xc))();
      }
      FUN_0056f130();
    }
    local_4 = (int *)0x0;
  }
  InterlockedDecrement((LONG *)(iVar4 + 4));
  return;
}

