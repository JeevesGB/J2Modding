// FUN_005896f0 at 005896f0

int FUN_005896f0(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *unaff_EDI;
  
  iVar1 = *in_EAX;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(ushort *)(iVar2 + 0x10) < *unaff_EDI) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 != iVar1) && (*(ushort *)(iVar4 + 0x10) <= *unaff_EDI)) {
    iVar1 = iVar4;
  }
  return iVar1;
}

