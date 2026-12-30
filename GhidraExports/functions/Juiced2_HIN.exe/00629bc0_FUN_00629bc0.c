// FUN_00629bc0 at 00629bc0

undefined * FUN_00629bc0(undefined *param_1,undefined *param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  code *unaff_EBX;
  int *unaff_EDI;
  
  iVar2 = *unaff_EDI;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
  }
  iVar2 = *(int *)param_1;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
  }
  iVar1 = (*(code *)param_3)();
  iVar2 = *(int *)param_2;
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = *(int *)param_1;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = (*(code *)param_1)();
    if (iVar2 != 0) {
      return param_1;
    }
    iVar2 = *(int *)param_2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = *unaff_EDI;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = (*unaff_EBX)(iVar2);
    if (iVar2 != 0) {
      return param_2;
    }
  }
  else {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = *unaff_EDI;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = (*(code *)param_1)();
    if (iVar2 == 0) {
      iVar2 = *(int *)param_2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
      }
      iVar2 = *(int *)param_1;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = (*unaff_EBX)(iVar2);
      if (iVar2 == 0) {
        return param_1;
      }
      return param_2;
    }
  }
  return (undefined *)unaff_EDI;
}

