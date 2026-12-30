// FUN_00687ef0 at 00687ef0

void FUN_00687ef0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int *local_4;
  
  *param_1 = crowdSkinMgr::vftable;
  iVar2 = 0x1f;
  do {
    iVar3 = iVar2;
    FUN_006835e0();
    iVar2 = iVar3 + -1;
  } while (iVar3 + -1 != 0);
  param_1[0x32] = 0;
  FUN_00688550();
  iVar2 = param_1[0xa29];
  if (iVar2 != 0) {
    if (DAT_007a0b9c == 0) {
      iVar3 = 0;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 != 0) {
      bVar4 = DAT_007a0b9c != 0;
      if (bVar4) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar1 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar1,(int *)&local_4,iVar2);
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (iVar3 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar2 = param_1[0xa25];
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
      puVar1 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar1,(int *)&local_4,iVar2);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  puVar1 = param_1 + 0xa24;
  iVar2 = 0x1e;
  do {
    puVar1 = puVar1 + -0x52;
    FUN_00683510((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00684a80();
  FUN_006212a0();
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

