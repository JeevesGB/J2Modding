// FUN_004a50c3 at 004a50c3

undefined4 * FUN_004a50c3(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  if (DAT_007a7e60 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x28,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0x4001;
      *puVar2 = CRaceLabGridMgr::vftable;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[5] = 0;
      puVar2[8] = 0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      if ((puVar2[1] & 0x40000000) != 0) {
        FUN_0056f0d0();
        puVar2 = (undefined4 *)0x0;
      }
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        puVar2[1] = puVar2[1] | 0x8000000;
        UNLOCK();
      }
    }
    if (puVar2 != DAT_007a7e60) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0056f0c0();
      }
      bVar3 = DAT_007a7e60 != (undefined4 *)0x0;
      DAT_007a7e60 = puVar2;
      if (bVar3) {
        FUN_0056f0d0();
      }
    }
    bVar3 = DAT_007a7e60 != (undefined4 *)0x0;
    *param_1 = DAT_007a7e60;
    if (bVar3) {
      FUN_0056f0c0();
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
  }
  else {
    bVar3 = DAT_007a7e60 != (undefined4 *)0x0;
    *param_1 = DAT_007a7e60;
    if (bVar3) {
      FUN_0056f0c0();
    }
  }
  return param_1;
}

