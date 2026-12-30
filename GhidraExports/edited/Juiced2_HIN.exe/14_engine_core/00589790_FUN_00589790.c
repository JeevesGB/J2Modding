// FUN_00589790 at 00589790

int FUN_00589790(int *param_1)

{
  int iVar1;
  int extraout_EAX;
  int extraout_EAX_00;
  undefined4 *puVar2;
  int iVar3;
  int extraout_EAX_01;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int *local_8;
  int local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x58;
  if (local_4 == 0) {
    param_1[1] = *param_1;
    return 0;
  }
  iVar4 = 0;
  do {
    iVar1 = *(int *)(*param_1 + 0x1c + iVar4);
    iVar3 = *param_1 + 0x1c + iVar4;
    if (iVar1 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
        iVar3 = extraout_EAX;
      }
      if (iVar1 == 0) {
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
          iVar3 = extraout_EAX_00;
        }
      }
      else {
        bVar6 = DAT_007a0b9c != 0;
        if (bVar6) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_8,iVar1);
        if (bVar6) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_8 + 0x30))(iVar1);
        local_8 = (int *)0x0;
        iVar3 = FUN_00574ba0();
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
          iVar3 = extraout_EAX_01;
        }
      }
    }
    iVar4 = iVar4 + 0x58;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[1] = *param_1;
  return iVar3;
}

