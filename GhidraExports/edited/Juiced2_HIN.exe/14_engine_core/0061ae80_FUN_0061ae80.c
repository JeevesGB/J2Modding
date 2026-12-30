// FUN_0061ae80 at 0061ae80

int * FUN_0061ae80(int *param_1,char *param_2)

{
  int *piVar1;
  void *unaff_EDI;
  int iVar2;
  
  piVar1 = FUN_0061b510();
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  FUN_0061a840(unaff_EDI,param_1,param_2,iVar2);
  return param_1;
}

