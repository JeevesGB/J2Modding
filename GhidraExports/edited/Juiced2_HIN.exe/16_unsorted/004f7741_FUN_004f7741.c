// FUN_004f7741 at 004f7741

int FUN_004f7741(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *unaff_EDI;
  
  iVar2 = DAT_007992b4;
  iVar1 = FUN_004f63b3((int)*unaff_EDI);
  if (*(int *)(DAT_007992a8 + 0x14) == 1) {
    iVar2 = FUN_004f1feb((int)unaff_EDI);
    iVar2 = FUN_004f6d2f(iVar2);
    return iVar2;
  }
  iVar3 = 0;
  pcVar4 = (char *)(iVar2 + 0x144);
  while ((*(int *)(pcVar4 + -4) == 0 || ((int)*pcVar4 != *(int *)(iVar1 + 4)))) {
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 0x24;
    if (7 < iVar3) {
      return -1;
    }
  }
  return iVar3;
}

