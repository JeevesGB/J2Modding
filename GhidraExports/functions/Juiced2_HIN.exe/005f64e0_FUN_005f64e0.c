// FUN_005f64e0 at 005f64e0

undefined4 * FUN_005f64e0(void)

{
  LONG *lpAddend;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  int *local_4;
  
  DAT_007d5ee0 = (int *)0x0;
  piVar3 = (int *)FUN_005706a0(&local_4);
  piVar1 = (int *)*piVar3;
  piVar2 = DAT_007d5ee0;
  if (piVar1 != DAT_007d5ee0) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    piVar1 = DAT_007d5ee0;
    piVar2 = (int *)*piVar3;
    if (DAT_007d5ee0 != (int *)0x0) {
      lpAddend = DAT_007d5ee0 + 1;
      DAT_007d5ee0 = (int *)*piVar3;
      uVar4 = InterlockedDecrement(lpAddend);
      piVar2 = DAT_007d5ee0;
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        piVar2 = DAT_007d5ee0;
      }
    }
  }
  DAT_007d5ee0 = piVar2;
  if (local_4 != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_4 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  (**(code **)(*DAT_007d5ee0 + 0x18))();
  uVar5 = (**(code **)(*DAT_007d5ee0 + 0x28))();
  DAT_007d5eec = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_007d5ee8 = (undefined4)uVar5;
  uVar5 = (**(code **)(*DAT_007d5ee0 + 0x24))();
  DAT_007d5ef0 = (int)uVar5;
  DAT_007d5ef4 = (int)((ulonglong)uVar5 >> 0x20);
  return &DAT_007d5ee0;
}

