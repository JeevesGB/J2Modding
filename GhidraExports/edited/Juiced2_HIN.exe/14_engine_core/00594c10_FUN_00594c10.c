// FUN_00594c10 at 00594c10

void FUN_00594c10(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int *piStack_4;
  
  if (*in_EAX != 0) {
    FUN_0056e3b0(*in_EAX);
  }
  uVar3 = 0;
  if (in_EAX[2] - in_EAX[1] >> 2 != 0) {
    do {
      puVar2 = *(undefined4 **)(in_EAX[1] + uVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(in_EAX[2] - in_EAX[1] >> 2));
  }
  iVar1 = in_EAX[1];
  in_EAX[2] = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  in_EAX[2] = 0;
  in_EAX[1] = 0;
  in_EAX[3] = 0;
  iVar1 = in_EAX[1];
  if (iVar1 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 == 0) {
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar2 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar2,(int *)&piStack_4,iVar1);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar1);
      FUN_00574ba0();
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

