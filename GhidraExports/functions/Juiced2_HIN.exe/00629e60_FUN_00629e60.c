// FUN_00629e60 at 00629e60

void FUN_00629e60(int *param_1,int *param_2,undefined *param_3)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  undefined *puVar3;
  
  piVar1 = param_1;
  if (7 < (int)((int)param_1 - (int)in_EAX & 0xfffffffcU)) {
    FUN_0062a400(param_3);
  }
  for (; piVar1 < param_2; piVar1 = piVar1 + 1) {
    iVar2 = *in_EAX;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    iVar2 = (*(code *)param_3)(iVar2);
    if (iVar2 != 0) {
      iVar2 = *piVar1;
      puVar3 = param_3;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      FUN_0062a060(in_EAX,(int)param_1,iVar2,puVar3);
    }
  }
  FUN_0062a140(in_EAX,param_3);
  return;
}

