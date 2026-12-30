// FUN_005cf820 at 005cf820

void FUN_005cf820(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *unaff_EDI;
  
  iVar2 = *in_EAX;
  if ((iVar2 != 0) && (iVar1 = iVar2 + 0xa14, iVar1 != 0)) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar2 + 0xa18) + 4) + 4 + iVar1);
    if (iVar2 != 0) {
      *unaff_EDI = iVar1;
      return;
    }
  }
  *unaff_EDI = 0;
  return;
}

