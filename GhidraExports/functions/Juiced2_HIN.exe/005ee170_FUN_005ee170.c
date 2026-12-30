// FUN_005ee170 at 005ee170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005ee170(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  if ((_DAT_007dea90 & 1) == 0) {
    _DAT_007dea90 = _DAT_007dea90 | 1;
    DAT_007dea8c = (int *)0x0;
    _atexit((_func_4879 *)&LAB_006dd760);
  }
  if (DAT_007dea8c != (int *)0x0) {
    return &DAT_007dea8c;
  }
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_0056e300(8,0x10,0,0,piVar2);
  if (piVar2 != (int *)0x0) {
    puVar1 = (uint *)(piVar2 + 1);
    *puVar1 = 0x4001;
    *piVar2 = (int)IViewportDependencyPreRenderer::vftable;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      goto LAB_005ee1f9;
    }
    FUN_005a0220();
  }
  piVar2 = (int *)0x0;
LAB_005ee1f9:
  if (piVar2 != DAT_007dea8c) {
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    bVar4 = DAT_007dea8c != (int *)0x0;
    DAT_007dea8c = piVar2;
    if (bVar4) {
      FUN_005a0220();
    }
  }
  if ((piVar2 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar2 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  return &DAT_007dea8c;
}

