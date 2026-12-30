// FUN_00552650 at 00552650

void FUN_00552650(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int *local_4;
  
  piVar3 = *(int **)(param_1 + 0x250);
  if (piVar3 != *(int **)(param_1 + 0x254)) {
    do {
      bVar4 = DAT_007a0b9c != 0;
      iVar1 = *piVar3;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar5 = DAT_007a0b9c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_4 + 0x30))(iVar1);
        local_4 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x254));
  }
  piVar3 = *(int **)(param_1 + 0x260);
  if (piVar3 != *(int **)(param_1 + 0x264)) {
    do {
      bVar4 = DAT_007a0b9c != 0;
      iVar1 = *piVar3;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar5 = DAT_007a0b9c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_4 + 0x30))(iVar1);
        local_4 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x264));
  }
  piVar3 = *(int **)(param_1 + 0x270);
  if (piVar3 != *(int **)(param_1 + 0x274)) {
    do {
      bVar4 = DAT_007a0b9c != 0;
      iVar1 = *piVar3;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar5 = DAT_007a0b9c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_4 + 0x30))(iVar1);
        local_4 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x274));
  }
  iVar1 = *(int *)(param_1 + 0x250);
  *(int *)(param_1 + 0x254) = iVar1;
  if (iVar1 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 == 0) {
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar1);
      FUN_00574ba0();
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  iVar1 = *(int *)(param_1 + 0x260);
  *(int *)(param_1 + 0x264) = iVar1;
  if (iVar1 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar1);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  iVar1 = *(int *)(param_1 + 0x270);
  *(int *)(param_1 + 0x274) = iVar1;
  if (iVar1 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar1);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar1);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  return;
}

