// FUN_0056e6a0 at 0056e6a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0056e6a0(void)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  
  if ((_DAT_007dea74 & 1) == 0) {
    _DAT_007dea74 = _DAT_007dea74 | 1;
    DAT_007dea70 = (int *)0x0;
    _atexit((_func_4879 *)&DAT_006dc6a0);
  }
  if (DAT_007dea70 != (int *)0x0) {
    return &DAT_007dea70;
  }
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_00401063(0x100038,0x10,0,0,piVar1);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0056ea40(piVar1,DAT_0079a334);
    if (piVar1 == (int *)0x0) goto LAB_0056e729;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_0056e729;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_0056e729:
  if (piVar1 != DAT_007dea70) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    bVar3 = DAT_007dea70 != (int *)0x0;
    DAT_007dea70 = piVar1;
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
  if ((_DAT_007dea74 & 2) == 0) {
    _DAT_007dea74 = _DAT_007dea74 | 2;
    DAT_007dea6c = DAT_007dea70;
    if (DAT_007dea70 != (int *)0x0) {
      InterlockedIncrement(DAT_007dea70 + 1);
    }
    _atexit((_func_4879 *)&LAB_006dc650);
  }
  return &DAT_007dea70;
}

