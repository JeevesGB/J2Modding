// FUN_005cebf0 at 005cebf0

void FUN_005cebf0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int *local_10;
  int *local_c [2];
  
  iVar1 = *param_1;
  local_c[0] = (int *)0x0;
  if (param_1[1] - iVar1 >> 2 != 0) {
    do {
      bVar3 = DAT_007a0b9c != 0;
      iVar1 = *(int *)(iVar1 + (int)local_c[0] * 4);
      if (bVar3) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar4 = DAT_007a0b9c != 0;
        if (bVar4) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_10,iVar1);
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_10 + 0x30))(iVar1);
        local_10 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      iVar1 = *param_1;
      local_c[0] = (int *)((int)local_c[0] + 1);
    } while (local_c[0] < (int *)(param_1[1] - iVar1 >> 2));
  }
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    bVar3 = DAT_007a0b9c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 != 0) {
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)local_c,iVar1);
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar1);
      FUN_00574ba0();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    bVar3 = DAT_007a0b9c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 == 0) {
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)local_c,iVar1);
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar1);
      FUN_00574ba0();
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

