// FUN_00543040 at 00543040

void FUN_00543040(void)

{
  int iVar1;
  int in_EAX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 100);
  *unaff_ESI = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  return;
}

