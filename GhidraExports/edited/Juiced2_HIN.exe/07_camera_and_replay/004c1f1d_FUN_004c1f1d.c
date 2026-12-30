// FUN_004c1f1d at 004c1f1d

void FUN_004c1f1d(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_0042a213();
  DAT_00799088 = 1;
  if (DAT_00799094 != (undefined4 *)0x0) {
    (**(code **)*DAT_00799094)(1);
    DAT_00799094 = (undefined4 *)0x0;
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0xe8,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    iVar4 = FUN_0058a880();
  }
  if (iVar4 != 0) {
    if ((*(uint *)(iVar4 + 4) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      LOCK();
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x8000000;
      UNLOCK();
    }
  }
  FUN_0042a213();
  if (iVar4 != 0) {
    FUN_0056f0d0();
  }
  DAT_00799098 = 0;
  DAT_00799088 = 0;
  piVar1 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x28,0x10,0,0,piVar1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0056e0a0("Game Network");
    *puVar3 = Net::ProcessThread::vftable;
  }
  DAT_0079908c = 0;
  DAT_00799090 = 0;
  DAT_00799094 = puVar3;
  ResumeThread(*(HANDLE *)puVar3[1]);
  FUN_0056e270();
  return;
}

