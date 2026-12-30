// FUN_0062a060 at 0062a060

void FUN_0062a060(int *param_1,int param_2,int param_3,undefined *param_4)

{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != *in_EAX) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar3 + 8));
    }
    iVar3 = *in_EAX;
    *in_EAX = *param_1;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar3 = param_3;
  if (param_3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
  }
  FUN_0062a450((int)param_1,param_2 - (int)param_1 >> 2,iVar3,param_4);
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

