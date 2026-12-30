// FUN_006900a0 at 006900a0

void __fastcall FUN_006900a0(int *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int *local_4;
  
  iVar3 = 0;
  local_4 = param_1;
  if (0 < (int)(*(int *)(in_EAX + 0x90) - *(int *)(in_EAX + 0x8c) & 0xfffffffcU)) {
    do {
      if (*(int *)(*(int *)(in_EAX + 0x8c) + iVar3 * 4) != 0) {
        iVar1 = *(int *)(*(int *)(in_EAX + 0x8c) + iVar3 * 4);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0x1c) != 0) {
            FUN_0056e3b0(*(int *)(iVar1 + 0x1c));
            *(undefined4 *)(iVar1 + 0x1c) = 0;
          }
          FUN_0056e3b0(iVar1);
        }
        *(undefined4 *)(*(int *)(in_EAX + 0x8c) + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_EAX + 0x90) - *(int *)(in_EAX + 0x8c) >> 2);
  }
  iVar3 = *(int *)(in_EAX + 0x8c);
  *(int *)(in_EAX + 0x90) = iVar3;
  if (iVar3 != 0) {
    bVar4 = DAT_007a0b9c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar3 == 0) {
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
      FUN_00571cb0((void *)*puVar2,(int *)&local_4,iVar3);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar3);
      FUN_00574ba0();
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

