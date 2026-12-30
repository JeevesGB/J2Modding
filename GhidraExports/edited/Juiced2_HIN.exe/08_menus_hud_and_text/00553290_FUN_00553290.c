// FUN_00553290 at 00553290

bool FUN_00553290(void)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00694c90(&local_10);
  iVar5 = local_10;
  if (local_10 != 0) {
    iVar3 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10);
    if (iVar3 != 0) goto LAB_005532c3;
  }
  iVar5 = 0;
LAB_005532c3:
  piVar1 = (int *)(in_EAX + 0x10);
  local_c = piVar1;
  local_8 = iVar5;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar2 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  local_4 = 1;
  if (1 < (uint)(*(int *)(in_EAX + 0x14) - *piVar1 >> 2)) {
    iVar5 = *(int *)(*(int *)(in_EAX + 0x14) + -8);
    local_4 = 1;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    iVar3 = *(int *)(iVar5 + 0x138);
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    FUN_0056c660((int)&local_c);
    return iVar3 == 0;
  }
  FUN_0056c660((int)&local_c);
  return false;
}

