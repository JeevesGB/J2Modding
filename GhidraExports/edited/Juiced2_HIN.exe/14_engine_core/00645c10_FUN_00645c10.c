// FUN_00645c10 at 00645c10

void FUN_00645c10(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  iVar2 = *(int *)(iVar1 + 0xc);
  *in_EAX = iVar1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(iVar2 + 0xc)) {
      do {
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar1 + 4);
      } while (iVar1 == *(int *)(iVar2 + 0xc));
    }
    if (*(int *)(iVar1 + 0xc) == iVar2) {
      *unaff_ESI = iVar1;
      return;
    }
  }
  else {
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
      iVar2 = iVar1;
    }
  }
  *unaff_ESI = iVar2;
  return;
}

