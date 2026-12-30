// FUN_00595b90 at 00595b90

void FUN_00595b90(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int *local_4;
  
  if (*in_EAX != 0) {
    FUN_0056e3b0(*in_EAX);
  }
  if (in_EAX[1] != 0) {
    FUN_0056e3b0(in_EAX[1]);
  }
  if (in_EAX[6] != 0) {
    FUN_0056e3b0(in_EAX[6]);
  }
  uVar4 = 0;
  if (in_EAX[3] - in_EAX[2] >> 2 != 0) {
    do {
      piVar1 = *(int **)(in_EAX[2] + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0056e3b0(*piVar1);
        }
        if (piVar1[3] != 0) {
          FUN_0056e3b0(piVar1[3]);
        }
        if (piVar1[4] != 0) {
          FUN_0056e3b0(piVar1[4]);
        }
        FUN_0056e3b0((int)piVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(in_EAX[3] - in_EAX[2] >> 2));
  }
  iVar2 = in_EAX[2];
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
      FUN_00571cb0((void *)*puVar3,(int *)&local_4,iVar2);
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar2);
      FUN_00574ba0();
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

