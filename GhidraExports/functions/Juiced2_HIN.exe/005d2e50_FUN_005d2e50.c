// FUN_005d2e50 at 005d2e50

void __fastcall FUN_005d2e50(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int *piStack_4;
  
  piStack_4 = param_1;
  if (in_EAX[1] != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*in_EAX + uVar4 * 4) != 0) {
        piVar1 = *(int **)(*in_EAX + uVar4 * 4);
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)in_EAX[1]);
  }
  uVar4 = 0;
  if (in_EAX[4] != 0) {
    do {
      if (*(int *)(in_EAX[3] + uVar4 * 4) != 0) {
        piVar1 = *(int **)(in_EAX[3] + uVar4 * 4);
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)in_EAX[4]);
  }
  iVar2 = in_EAX[3];
  if (iVar2 != 0) {
    bVar5 = DAT_007a0b9c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 != 0) {
      bVar6 = DAT_007a0b9c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&piStack_4,iVar2);
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar2 = *in_EAX;
  if (iVar2 != 0) {
    bVar5 = DAT_007a0b9c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 == 0) {
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar6 = DAT_007a0b9c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&piStack_4,iVar2);
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar2);
      FUN_00574ba0();
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

