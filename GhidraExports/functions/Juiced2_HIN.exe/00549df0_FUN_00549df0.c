// FUN_00549df0 at 00549df0

void FUN_00549df0(char *param_1)

{
  int iVar1;
  int unaff_EDI;
  int iVar2;
  int extraout_var;
  
  if (param_1 != (char *)0x0) {
    iVar1 = *(int *)(*(int *)(unaff_EDI + 0x3c) + 0xcc);
    iVar2 = *(int *)(iVar1 + 0xfc);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
    }
    FUN_0061a840(*(void **)(iVar1 + 0x100),(int *)&stack0xfffffff0,param_1,iVar2);
    FUN_00549cc0(unaff_EDI,extraout_var);
    return;
  }
  FUN_00549cc0(unaff_EDI,0);
  return;
}

