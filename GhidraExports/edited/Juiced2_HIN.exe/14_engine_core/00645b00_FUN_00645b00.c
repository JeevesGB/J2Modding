// FUN_00645b00 at 00645b00

int FUN_00645b00(int *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EAX;
  int extraout_EAX_00;
  undefined4 *puVar3;
  int extraout_EAX_01;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int *local_8;
  int local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x14;
  if (local_4 == 0) {
    param_1[1] = *param_1;
    return 0;
  }
  iVar4 = 0;
  do {
    iVar1 = *(int *)(*param_1 + iVar4);
    iVar2 = *param_1 + iVar4;
    if (iVar1 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
        iVar2 = extraout_EAX;
      }
      if (iVar1 == 0) {
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
          iVar2 = extraout_EAX_00;
        }
      }
      else {
        bVar6 = DAT_007a0b9c != 0;
        if (bVar6) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&local_8,iVar1);
        if (bVar6) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_8 + 0x30))(iVar1);
        local_8 = (int *)0x0;
        iVar2 = FUN_00574ba0();
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
          iVar2 = extraout_EAX_01;
        }
      }
    }
    iVar4 = iVar4 + 0x14;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[1] = *param_1;
  return iVar2;
}

