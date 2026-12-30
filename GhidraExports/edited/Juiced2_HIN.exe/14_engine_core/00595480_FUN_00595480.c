// FUN_00595480 at 00595480

void __fastcall FUN_00595480(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int *local_18;
  int *local_14 [2];
  uint local_c;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  local_c = (uint)bVar4;
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4);
      if (iVar1 != 0) {
        FUN_00594c10();
        FUN_0056e3b0(iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2));
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_14[0] = (int *)0x0;
  if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x20) + (int)local_14[0] * 4);
      if (iVar1 != 0) {
        FUN_00594c10();
        if (DAT_007a0b9c == 0) {
          bVar4 = false;
LAB_00595564:
          bVar5 = false;
        }
        else {
          EnterCriticalSection(DAT_007abfa0);
          bVar4 = true;
          if (DAT_007a0b9c == 0) goto LAB_00595564;
          EnterCriticalSection(DAT_007abfa0);
          bVar5 = true;
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_18,iVar1);
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_18 + 0x30))(iVar1);
        local_18 = (int *)0x0;
        FUN_00574ba0();
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      local_14[0] = (int *)((int)local_14[0] + 1);
    } while (local_14[0] < (int *)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2));
  }
  iVar1 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x24) = iVar1;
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
      FUN_00571cb0((void *)*puVar2,(int *)local_14,iVar1);
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14[0] + 0x30))(iVar1);
      FUN_00574ba0();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (local_c != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  return;
}

