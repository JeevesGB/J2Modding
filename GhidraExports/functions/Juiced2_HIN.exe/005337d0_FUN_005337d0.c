// FUN_005337d0 at 005337d0

void FUN_005337d0(void)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  *unaff_ESI = CJETSndDShowStreamMgr::vftable;
  if (bVar2) {
    EnterCriticalSection(DAT_007abec0);
  }
  (**(code **)(*(int *)unaff_ESI[3] + 0x24))((int *)unaff_ESI[3]);
  piVar1 = (int *)unaff_ESI[5];
  unaff_ESI[0x4a] = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    unaff_ESI[5] = 0;
  }
  piVar1 = (int *)unaff_ESI[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    unaff_ESI[2] = 0;
  }
  piVar1 = (int *)unaff_ESI[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    unaff_ESI[3] = 0;
  }
  piVar1 = (int *)unaff_ESI[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    unaff_ESI[4] = 0;
  }
  piVar1 = (int *)unaff_ESI[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    unaff_ESI[1] = 0;
  }
  FUN_005338a0((int *)&stack0xfffffff0);
  if (bVar2) {
    LeaveCriticalSection(DAT_007abec0);
  }
  *unaff_ESI = IJETSndStreamMgr::vftable;
  return;
}

