// FUN_00552420 at 00552420

void FUN_00552420(int param_1,char *param_2)

{
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1;
  iVar4 = 0;
  piVar2 = FUN_0061b510();
  iVar5 = *piVar2;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    iVar4 = *piVar2;
  }
  piVar2 = FUN_0061b510();
  iVar5 = *(int *)(iVar1 + 0xfc);
  if (iVar5 != *piVar2) {
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    iVar5 = *piVar2;
    *piVar2 = *(int *)(iVar1 + 0xfc);
    if (iVar5 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  this = *(void **)(iVar1 + 0x100);
  piVar2 = FUN_0061b510();
  iVar5 = *piVar2;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
  }
  FUN_0061a840(this,&param_1,param_2,iVar5);
  iVar5 = param_1;
  if (param_1 == 0) {
    piVar2 = FUN_0061b510();
    if (iVar4 == *piVar2) goto LAB_00552606;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar5 = *piVar2;
    *piVar2 = iVar4;
    if (iVar5 == 0) goto LAB_00552606;
    piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
  }
  else {
    piVar2 = FUN_0061b510();
    if (iVar4 != *piVar2) {
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      }
      iVar1 = *piVar2;
      *piVar2 = iVar4;
      if (iVar1 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar3 = InterlockedDecrement(piVar2 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
          iVar5 = param_1;
        }
      }
    }
    FUN_0056c4a0(&param_1);
    piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 8 + iVar5);
  }
  uVar3 = InterlockedDecrement(piVar2 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
LAB_00552606:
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
  return;
}

