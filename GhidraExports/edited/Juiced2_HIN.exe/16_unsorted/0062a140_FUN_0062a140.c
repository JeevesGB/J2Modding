// FUN_0062a140 at 0062a140

void FUN_0062a140(int *param_1,undefined *param_2)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  if (4 < (int)(in_EAX - (int)param_1 & 0xfffffffcU)) {
    piVar1 = (int *)(in_EAX + -4);
    do {
      iVar2 = *piVar1;
      puVar3 = param_2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      FUN_0062a060(param_1,(int)piVar1,iVar2,puVar3);
      piVar1 = piVar1 + -1;
    } while (4 < (int)((4 - (int)param_1) + (int)piVar1 & 0xfffffffcU));
  }
  return;
}

