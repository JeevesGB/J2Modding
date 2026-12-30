// FUN_004182dd at 004182dd

void FUN_004182dd(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar2 = *in_EAX;
  if (iVar2 != 0) {
    iVar1 = FUN_0056f040(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    if (iVar1 != 0) goto LAB_004182fa;
  }
  iVar2 = 0;
LAB_004182fa:
  *unaff_EDI = iVar2;
  return;
}

