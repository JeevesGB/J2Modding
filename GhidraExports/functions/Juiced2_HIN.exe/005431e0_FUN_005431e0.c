// FUN_005431e0 at 005431e0

void FUN_005431e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar4 = *(int *)(in_EAX + 4);
  if (*(int *)(iVar4 + 0x114) == 0) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      iVar1 = *(int *)(*(int *)(iVar4 + 4) + 4) + iVar4;
      if ((*(uint *)(iVar1 + 8) & 0x40000000) == 0) {
        LOCK();
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
        UNLOCK();
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      }
      else {
        uVar3 = InterlockedDecrement((LONG *)(iVar1 + 8));
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        iVar4 = 0;
      }
    }
    local_4 = iVar4;
    (**(code **)*param_1)(&local_8);
    if (local_8 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      local_8 = 0;
    }
    if (iVar4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

