// FUN_006a39e0 at 006a39e0

void FUN_006a39e0(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    if (iVar2 != 0) {
      *unaff_EDI = iVar1;
      return;
    }
  }
  *unaff_EDI = 0;
  return;
}

