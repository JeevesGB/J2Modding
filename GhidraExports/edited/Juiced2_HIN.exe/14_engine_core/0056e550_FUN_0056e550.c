// FUN_0056e550 at 0056e550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0056e550(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int local_4;
  
  bVar5 = false;
  local_4 = 0;
  if ((_DAT_007dea80 & 1) == 0) {
    _DAT_007dea80 = _DAT_007dea80 | 1;
    DAT_007dea7c = (int *)0x0;
    _atexit((_func_4879 *)&DAT_006dc640);
  }
  if (DAT_007dea7c != (int *)0x0) {
    return &DAT_007dea7c;
  }
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_00401063(0x100038,0x10,0,0,piVar1);
  if (piVar1 != (int *)0x0) {
    bVar5 = true;
    piVar2 = FUN_0056c100(&local_4);
    iVar3 = (**(code **)(*(int *)*piVar2 + 0x68))();
    piVar1 = FUN_0056ea40(piVar1,iVar3);
    if (piVar1 == (int *)0x0) goto LAB_0056e5ed;
    if ((piVar1[1] & 0x40000000U) == 0) {
      LOCK();
      piVar1[1] = piVar1[1] | 0x8000000;
      UNLOCK();
      goto LAB_0056e5ed;
    }
    FUN_005a0220();
  }
  piVar1 = (int *)0x0;
LAB_0056e5ed:
  if (piVar1 != DAT_007dea7c) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    bVar6 = DAT_007dea7c != (int *)0x0;
    DAT_007dea7c = piVar1;
    if (bVar6) {
      FUN_005a0220();
    }
  }
  if ((piVar1 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar1 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((bVar5) && (local_4 != 0)) {
    InterlockedDecrement((LONG *)(local_4 + 4));
  }
  if ((_DAT_007dea80 & 2) == 0) {
    _DAT_007dea80 = _DAT_007dea80 | 2;
    DAT_007dea78 = DAT_007dea7c;
    if (DAT_007dea7c != (int *)0x0) {
      InterlockedIncrement(DAT_007dea7c + 1);
    }
    _atexit((_func_4879 *)&LAB_006dc5f0);
  }
  return &DAT_007dea7c;
}

