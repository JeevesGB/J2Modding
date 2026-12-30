// FUN_00600c10 at 00600c10

undefined4 * FUN_00600c10(void)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  
  if (DAT_007afdd8 != (int *)0x0) {
    return &DAT_007afdd8;
  }
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_0056e300(0x34ca0,0x10,0,0,piVar1);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_005feb40(piVar1);
    if (piVar1 == (int *)0x0) goto LAB_00600c72;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_00600c72;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_00600c72:
  if (piVar1 != DAT_007afdd8) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    bVar3 = DAT_007afdd8 != (int *)0x0;
    DAT_007afdd8 = piVar1;
    if (bVar3) {
      FUN_005a0220();
    }
  }
  if ((piVar1 != (int *)0x0) && (uVar2 = InterlockedDecrement(piVar1 + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return &DAT_007afdd8;
}

