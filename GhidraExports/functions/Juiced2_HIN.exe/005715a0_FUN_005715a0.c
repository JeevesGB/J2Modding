// FUN_005715a0 at 005715a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005715a0(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if ((_DAT_007dea9c & 1) == 0) {
    _DAT_007dea9c = _DAT_007dea9c | 1;
    DAT_007d4e04 = 0;
    _atexit((_func_4879 *)&LAB_006dc770);
  }
  if (DAT_007d4820 == 0) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x3c,0x10,0,0,uVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00571180();
    }
    DAT_007d4820 = 1;
    _DAT_007d624c = iVar2;
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x2c) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_00641760();
        iVar2 = 0;
      }
    }
    if (iVar2 != DAT_007d4e04) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + 0x2c));
      }
      bVar4 = DAT_007d4e04 != 0;
      DAT_007d4e04 = iVar2;
      if (bVar4) {
        FUN_00641760();
      }
    }
    if (iVar2 != 0) {
      uVar3 = InterlockedDecrement((LONG *)(iVar2 + 0x2c));
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return &DAT_007d4e04;
}

