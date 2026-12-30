// FUN_00586b20 at 00586b20

void FUN_00586b20(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  int local_10;
  int *local_c;
  int *local_8;
  int local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x1a0;
  if (local_4 == 0) {
    param_1[1] = *param_1;
    return;
  }
  local_10 = 0;
  do {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + local_10 + 0x88);
    if (iVar2 != 0) {
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar2 != 0) {
        bVar5 = DAT_007a0b9c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&local_c,iVar2);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_c + 0x30))(iVar2);
        local_c = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    iVar1 = *(int *)(iVar1 + local_10 + 0x78);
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
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&local_8,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_8 + 0x30))(iVar1);
        local_8 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    local_10 = local_10 + 0x1a0;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[1] = *param_1;
  return;
}

