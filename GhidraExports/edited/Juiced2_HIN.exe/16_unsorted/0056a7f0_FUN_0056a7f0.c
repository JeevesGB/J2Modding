// FUN_0056a7f0 at 0056a7f0

undefined4 FUN_0056a7f0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  FUN_00694c90(&local_10);
  if ((local_10 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar6 = local_10,
     iVar3 == 0)) {
    iVar6 = 0;
  }
  piVar1 = (int *)(in_EAX + 0xec);
  local_c = piVar1;
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  piVar5 = (int *)*piVar1;
  if (piVar5 != *(int **)(in_EAX + 0xf0)) {
    do {
      uStack_4 = 1;
      iVar6 = *piVar5;
      if (iVar6 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
      }
      if (iVar6 == *param_1) {
        uStack_4 = 1;
        FUN_0056ca20((int)piVar1,piVar5,piVar5 + 1);
        if (iVar6 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        FUN_0056c7d0((int)&local_c);
        return 1;
      }
      if (iVar6 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(in_EAX + 0xf0));
  }
  uStack_4 = 1;
  FUN_0056c7d0((int)&local_c);
  return 1;
}

