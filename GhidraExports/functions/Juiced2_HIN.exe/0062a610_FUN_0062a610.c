// FUN_0062a610 at 0062a610

void FUN_0062a610(int param_1,int param_2,int param_3,undefined *param_4)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  while (iVar2 = in_EAX, param_2 < iVar2) {
    in_EAX = (iVar2 + -1) / 2;
    iVar3 = param_3;
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + param_3 + 8));
    }
    iVar5 = *(int *)(param_1 + in_EAX * 4);
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    iVar3 = (*(code *)param_4)(iVar5,iVar3);
    if (iVar3 == 0) break;
    iVar3 = *(int *)(param_1 + in_EAX * 4);
    if (iVar3 != *(int *)(param_1 + iVar2 * 4)) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
      }
      iVar3 = *(int *)(param_1 + iVar2 * 4);
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + in_EAX * 4);
      if (iVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
        uVar4 = InterlockedDecrement(piVar1 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
  }
  if (param_3 != *(int *)(param_1 + iVar2 * 4)) {
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
    }
    iVar3 = *(int *)(param_1 + iVar2 * 4);
    *(int *)(param_1 + iVar2 * 4) = param_3;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

