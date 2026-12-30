// FUN_00639880 at 00639880

undefined4 * FUN_00639880(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (DAT_007b5a70 != (int *)0x0) {
    return &DAT_007b5a70;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0xc,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_00639940();
    if (piVar1 == (int *)0x0) goto LAB_006398d6;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_006398d6;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_006398d6:
  if (piVar1 != DAT_007b5a70) {
    if (piVar1 != (int *)0x0) {
      InterlockedExchangeAdd(piVar1 + 1,0x4000);
    }
    bVar4 = DAT_007b5a70 != (int *)0x0;
    DAT_007b5a70 = piVar1;
    if (bVar4) {
      FUN_0056f130();
    }
  }
  if ((piVar1 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return &DAT_007b5a70;
}

