// FUN_00606b20 at 00606b20

undefined4 * FUN_00606b20(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (DAT_007b1d80 != (int *)0x0) {
    return &DAT_007b1d80;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0xc,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_00606bf0();
    if (piVar1 == (int *)0x0) goto LAB_00606b76;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_00606b76;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_00606b76:
  if (piVar1 != DAT_007b1d80) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    bVar4 = DAT_007b1d80 != (int *)0x0;
    DAT_007b1d80 = piVar1;
    if (bVar4) {
      FUN_005a0220();
    }
  }
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  PTR_DAT_0076986c = (undefined *)&DAT_007b1d80;
  return &DAT_007b1d80;
}

