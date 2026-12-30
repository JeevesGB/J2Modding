// FUN_0062a450 at 0062a450

void FUN_0062a450(int param_1,int param_2,int param_3,undefined *param_4)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = in_EAX;
  while( true ) {
    iVar2 = iVar5;
    iVar5 = iVar2 * 2 + 2;
    if (param_2 <= iVar5) break;
    iVar3 = *(int *)(param_1 + -4 + iVar5 * 4);
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar3 + 8));
    }
    iVar3 = *(int *)(param_1 + iVar5 * 4);
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar3 + 8));
    }
    iVar3 = (*(code *)param_4)(iVar3);
    if (iVar3 != 0) {
      iVar5 = iVar2 * 2 + 1;
    }
    iVar3 = *(int *)(param_1 + iVar5 * 4);
    if (iVar3 != *(int *)(param_1 + iVar2 * 4)) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar3 + 8));
      }
      iVar3 = *(int *)(param_1 + iVar2 * 4);
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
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
  if ((iVar5 == param_2) &&
     (iVar3 = *(int *)(param_1 + -4 + iVar5 * 4), iVar3 != *(int *)(param_1 + iVar2 * 4))) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar3 + 8));
    }
    iVar3 = *(int *)(param_1 + iVar2 * 4);
    *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + -4 + iVar5 * 4);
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
  iVar5 = param_3;
  if (param_3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
  }
  FUN_0062a610(param_1,in_EAX,iVar5,param_4);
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

