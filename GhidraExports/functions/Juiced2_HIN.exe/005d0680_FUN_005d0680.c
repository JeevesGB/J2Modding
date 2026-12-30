// FUN_005d0680 at 005d0680

int * FUN_005d0680(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar2 = FUN_00401063(0x234,0x10,0,0,puVar1);
  if (iVar2 == 0) {
LAB_005d0726:
    *param_1 = 0;
    return param_1;
  }
  iVar2 = FUN_005d0550();
  if (iVar2 != 0) {
    iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4) + iVar2;
    if ((*(uint *)(iVar4 + 8) & 0x40000000) != 0) {
      uVar3 = InterlockedDecrement((LONG *)(iVar4 + 8));
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar4 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_005d0726;
    }
    LOCK();
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x8000000;
    UNLOCK();
  }
  *param_1 = iVar2;
  return param_1;
}

