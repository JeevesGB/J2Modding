// FUN_0057c460 at 0057c460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0057c460(void)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  
  if ((_DAT_007d657c & 1) == 0) {
    _DAT_007d657c = _DAT_007d657c | 1;
    FUN_00571980((undefined4 *)&DAT_007d5ef8,1);
    _DAT_007d5ef8 = jet::CHeapAllocator::vftable;
    _atexit((_func_4879 *)&LAB_006dca30);
  }
  if ((_DAT_007d657c & 2) == 0) {
    _DAT_007d657c = _DAT_007d657c | 2;
    DAT_007d49f4 = (int *)0x0;
    _atexit((_func_4879 *)&LAB_006dc9e0);
  }
  if (DAT_007d49f4 == (int *)0x0) {
    piVar2 = (int *)&DAT_007d5ef8;
    if ((DAT_007d5efc & 0x40000000) == 0) {
      LOCK();
      DAT_007d5efc = DAT_007d5efc | 0x8000000;
      UNLOCK();
    }
    else {
      FUN_005a0220();
      piVar2 = (int *)0x0;
    }
    if (piVar2 != DAT_007d49f4) {
      if (piVar2 != (int *)0x0) {
        InterlockedIncrement(piVar2 + 1);
      }
      bVar3 = DAT_007d49f4 != (int *)0x0;
      DAT_007d49f4 = piVar2;
      if (bVar3) {
        FUN_005a0220();
      }
    }
    if (piVar2 != (int *)0x0) {
      uVar1 = InterlockedDecrement(piVar2 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    InterlockedIncrement(DAT_007d49f4 + 1);
  }
  DAT_007a0c60 = 1;
  return &DAT_007d49f4;
}

