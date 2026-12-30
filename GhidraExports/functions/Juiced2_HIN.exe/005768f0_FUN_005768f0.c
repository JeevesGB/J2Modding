// FUN_005768f0 at 005768f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005768f0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if ((_DAT_007deb94 & 1) == 0) {
    _DAT_007deb94 = _DAT_007deb94 | 1;
    DAT_007d4e00 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_006dc8e0);
  }
  if (DAT_007d4e00 != (int *)0x0) {
    return &DAT_007d4e00;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x18,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_00576700();
    if (piVar1 == (int *)0x0) goto LAB_00576970;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_00576970;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_00576970:
  if (piVar1 != DAT_007d4e00) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    bVar4 = DAT_007d4e00 != (int *)0x0;
    DAT_007d4e00 = piVar1;
    if (bVar4) {
      FUN_005a0220();
    }
  }
  if ((piVar1 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return &DAT_007d4e00;
}

