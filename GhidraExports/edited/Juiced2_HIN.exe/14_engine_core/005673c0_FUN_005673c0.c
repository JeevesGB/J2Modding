// FUN_005673c0 at 005673c0

void FUN_005673c0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int *local_8;
  int local_4;
  
  iVar5 = param_1 + 0xb0;
  local_4 = 1;
  do {
    iVar2 = *(int *)(iVar5 + -0x10);
    iVar5 = iVar5 + -0x10;
    if (iVar2 != 0) {
      bVar6 = DAT_007a0b9c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar2 != 0) {
        bVar7 = DAT_007a0b9c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&local_8,iVar2);
        if (bVar7) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_8 + 0x30))(iVar2);
        local_8 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  iVar5 = *(int *)(param_1 + 100);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}

