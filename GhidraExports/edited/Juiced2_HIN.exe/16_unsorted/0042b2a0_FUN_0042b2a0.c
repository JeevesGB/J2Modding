// FUN_0042b2a0 at 0042b2a0

void FUN_0042b2a0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != 0) {
    iVar1 = FUN_0056f040(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    if (iVar1 != 0) goto LAB_0042b2be;
  }
  iVar2 = 0;
LAB_0042b2be:
  *(int *)(unaff_EDI + 4) = iVar2;
  return;
}

