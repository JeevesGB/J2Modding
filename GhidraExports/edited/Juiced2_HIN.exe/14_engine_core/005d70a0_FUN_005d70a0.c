// FUN_005d70a0 at 005d70a0

undefined4 * FUN_005d70a0(void)

{
  uint *puVar1;
  int *piVar2;
  
  if (DAT_007af28c == 0) {
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_0056e300(0x11c,0x10,0,0,piVar2);
    if ((piVar2 != (int *)0x0) && (piVar2 = FUN_005d7130(piVar2), piVar2 != (int *)0x0)) {
      puVar1 = (uint *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2);
      if ((*(uint *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0059cbb0();
      }
    }
    FUN_005d8d90();
    FUN_0059c9f0();
  }
  return &DAT_007af28c;
}

