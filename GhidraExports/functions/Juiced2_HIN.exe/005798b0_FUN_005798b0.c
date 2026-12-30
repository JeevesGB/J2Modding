// FUN_005798b0 at 005798b0

void FUN_005798b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int *local_14;
  int *local_c [2];
  
  piVar3 = (int *)param_1[3];
  *param_1 = jet::public_interface::ITweakParser::vftable;
  if (piVar3 != (int *)param_1[4]) {
    do {
      bVar4 = DAT_007a0b9c != 0;
      iVar1 = *piVar3;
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
        FUN_00571cb0((void *)*puVar2,(int *)local_c,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_c[0] + 0x30))(iVar1);
        local_c[0] = (int *)0x0;
        FUN_00574ba0();
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)param_1[4]);
  }
  local_14 = *(int **)param_1[2];
  if (local_14 != (int *)param_1[2]) {
    do {
      bVar4 = DAT_007a0b9c != 0;
      iVar1 = local_14[2];
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar5 = DAT_007a0b9c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)local_c,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_c[0] + 0x30))(iVar1);
        local_c[0] = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      local_14 = (int *)*local_14;
    } while (local_14 != (int *)param_1[2]);
  }
  iVar1 = param_1[3];
  param_1[4] = iVar1;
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
      FUN_00571cb0((void *)*puVar2,(int *)local_c,iVar1);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar1);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  FUN_0052fff0(param_1 + 2);
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    *param_1 = jet::public_interface::IInterface::vftable;
    return;
  }
  if (DAT_007a0b9c == 0) {
    bVar4 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar4 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
      goto LAB_00579b4b;
    }
  }
  bVar5 = false;
LAB_00579b4b:
  puVar2 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar2,(int *)local_c,iVar1);
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_c[0] + 0x30))(iVar1);
  FUN_00574ba0();
  if (!bVar4) {
    *param_1 = jet::public_interface::IInterface::vftable;
    return;
  }
  LeaveCriticalSection(DAT_007abfa0);
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

