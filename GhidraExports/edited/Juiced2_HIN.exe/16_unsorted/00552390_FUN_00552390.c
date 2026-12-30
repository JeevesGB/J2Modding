// FUN_00552390 at 00552390

void FUN_00552390(char *param_1)

{
  int unaff_ESI;
  int *unaff_EDI;
  int iVar1;
  
  iVar1 = *(int *)(unaff_ESI + 0xfc);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + iVar1 + 8));
  }
  FUN_0061a840(*(void **)(unaff_ESI + 0x100),unaff_EDI,param_1,iVar1);
  return;
}

