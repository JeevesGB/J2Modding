// FUN_0062d620 at 0062d620

void FUN_0062d620(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  int local_c;
  int *local_8;
  int local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x44;
  if (local_4 == 0) {
    param_1[1] = *param_1;
    return;
  }
  local_c = 0;
  do {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + local_c + 0x20);
    if (iVar2 != 0) {
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar2 == 0) {
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      else {
        bVar5 = DAT_007a0b9c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&local_8,iVar2);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_8 + 0x30))(iVar2);
        local_8 = (int *)0x0;
        FUN_00574ba0();
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
    }
    FUN_0062d4c0((int *)(iVar1 + local_c + 0xc));
    local_c = local_c + 0x44;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[1] = *param_1;
  return;
}

