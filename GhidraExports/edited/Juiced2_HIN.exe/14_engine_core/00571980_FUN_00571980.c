// FUN_00571980 at 00571980

undefined4 * FUN_00571980(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  
  puVar1 = param_1;
  param_1[1] = 0x4001;
  *param_1 = jet::CAllocator::vftable;
  piVar2 = param_1 + 2;
  *piVar2 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_2 != 0) {
    bVar3 = DAT_007a0b9c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (DAT_007a0c60 == 0) {
      param_1 = (undefined4 *)0x0;
      FUN_00572060((int *)&param_1);
      param_1 = (undefined4 *)0x0;
      FUN_00572060((int *)&param_1);
    }
    else {
      FUN_00571db0();
      FUN_00572390(piVar2);
      FUN_00572060((int *)(*piVar2 + 0xc));
      piVar2 = FUN_005723d0((int *)&param_1);
      FUN_00572060(piVar2);
      if (param_1 != (undefined4 *)0x0) {
        FUN_0056f130();
      }
    }
    param_1 = (undefined4 *)0x0;
    FUN_00572060((int *)&param_1);
    if (bVar3) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return puVar1;
}

