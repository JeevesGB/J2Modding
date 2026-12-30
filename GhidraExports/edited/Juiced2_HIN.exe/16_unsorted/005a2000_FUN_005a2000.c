// FUN_005a2000 at 005a2000

void FUN_005a2000(void)

{
  int iVar1;
  int in_EAX;
  int unaff_EDI;
  
  iVar1 = *(int *)(in_EAX + 4);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  *(int *)(unaff_EDI + 4) = iVar1;
  return;
}

