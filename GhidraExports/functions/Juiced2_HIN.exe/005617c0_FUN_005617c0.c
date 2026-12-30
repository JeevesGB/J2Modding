// FUN_005617c0 at 005617c0

void FUN_005617c0(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  
  iVar3 = param_1;
  iVar2 = *(int *)(in_EAX + 0x84);
  iVar5 = *(int *)(iVar2 + 0xfc);
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
  }
  FUN_0061a840(*(void **)(iVar2 + 0x100),&param_1,param_2,iVar5);
  iVar2 = param_1;
  if (param_1 != *(int *)(in_EAX + 0x5c + iVar3 * 4)) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + 0xc + param_1));
    }
    iVar5 = *(int *)(in_EAX + 0x5c + iVar3 * 4);
    *(int *)(in_EAX + 0x5c + iVar3 * 4) = iVar2;
    if (iVar5 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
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

