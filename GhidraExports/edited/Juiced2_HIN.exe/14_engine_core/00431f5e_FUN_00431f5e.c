// FUN_00431f5e at 00431f5e

void FUN_00431f5e(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != *(int *)(unaff_EDI + 4)) {
    if ((iVar2 == 0) ||
       (iVar1 = FUN_0056f040(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2), iVar1 == 0)) {
      iVar2 = 0;
    }
    iVar1 = *(int *)(unaff_EDI + 4);
    *(int *)(unaff_EDI + 4) = iVar2;
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
    return;
  }
  return;
}

