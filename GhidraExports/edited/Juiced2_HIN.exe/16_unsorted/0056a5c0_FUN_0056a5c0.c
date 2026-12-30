// FUN_0056a5c0 at 0056a5c0

void FUN_0056a5c0(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  undefined4 uStack_4;
  
  FUN_00694c90(&local_10);
  if ((local_10 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar4 = local_10,
     iVar2 == 0)) {
    iVar4 = 0;
  }
  local_c = in_EAX + 0xec;
  local_8 = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  iVar4 = param_1;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4) + param_1;
    if ((*(uint *)(iVar2 + 8) & 0x40000000) == 0) {
      LOCK();
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x8000000;
      UNLOCK();
    }
    else {
      uVar3 = InterlockedDecrement((LONG *)(iVar2 + 8));
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar2 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      iVar4 = 0;
    }
  }
  uStack_4 = 1;
  param_1 = iVar4;
  FUN_00626f50(&param_1);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056c7d0((int)&local_c);
  return;
}

