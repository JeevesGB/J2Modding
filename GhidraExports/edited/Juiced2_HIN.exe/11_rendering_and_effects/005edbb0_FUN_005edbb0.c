// FUN_005edbb0 at 005edbb0

void FUN_005edbb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_8;
  int *local_4;
  
  iVar2 = param_1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005ef040();
  }
  local_4 = (int *)(iVar2 + 0x28);
  if (*local_4 != 0) {
    FUN_005ef040();
  }
  FUN_00694c90(&local_8);
  bVar5 = DAT_007af91c == local_8;
  if (local_8 != 0) {
    FUN_0056f130();
  }
  if (bVar5) {
    FUN_005ef040();
  }
  iVar3 = DAT_007af91c;
  if (*(float *)(iVar2 + 0x20) == -12345.0) {
    param_1 = 0;
    FUN_005ef040();
    param_1 = 0;
    FUN_005ef040();
    return;
  }
  iVar2 = 0;
  if (DAT_007af91c != 0) {
    local_8 = DAT_007af91c;
    InterlockedExchangeAdd
              ((LONG *)(*(int *)(*(int *)(DAT_007af91c + 4) + 4) + 8 + DAT_007af91c),0x4000);
    do {
      if (*(float *)(param_1 + 0x20) < *(float *)(iVar3 + 0x20) ||
          *(float *)(param_1 + 0x20) == *(float *)(iVar3 + 0x20)) break;
      if ((iVar3 != iVar2) &&
         (InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3),0x4000),
         bVar5 = iVar2 != 0, iVar2 = iVar3, bVar5)) {
        FUN_0056f130();
      }
      iVar1 = *(int *)(iVar3 + 0x24);
      if (iVar1 != iVar3) {
        if (iVar1 != 0) {
          InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
        }
        bVar5 = iVar3 != 0;
        iVar3 = *(int *)(iVar3 + 0x24);
        if (bVar5) {
          FUN_0056f130();
        }
      }
    } while (iVar3 != 0);
  }
  piVar4 = (int *)(param_1 + 0x28);
  local_8 = iVar3;
  FUN_005ef040();
  FUN_005ef040();
  if (*piVar4 != 0) {
    FUN_00694c90(&local_8);
    FUN_005ef040();
    if (local_8 != 0) {
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00694c90(&local_8);
    FUN_005ef040();
    if (local_8 != 0) {
      FUN_0056f130();
    }
  }
  if (iVar2 == 0) {
    FUN_00694c90(&param_1);
    FUN_005ef040();
    if (param_1 != 0) {
      FUN_0056f130();
    }
  }
  if (iVar3 != 0) {
    FUN_0056f130();
  }
  if (iVar2 != 0) {
    FUN_0056f130();
  }
  return;
}

