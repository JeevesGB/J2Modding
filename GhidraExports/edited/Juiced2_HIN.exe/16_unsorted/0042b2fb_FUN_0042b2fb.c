// FUN_0042b2fb at 0042b2fb

void FUN_0042b2fb(void)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != *(int *)(unaff_EDI + 4)) {
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    iVar2 = *(int *)(unaff_EDI + 4);
    *(int *)(unaff_EDI + 4) = iVar1;
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

