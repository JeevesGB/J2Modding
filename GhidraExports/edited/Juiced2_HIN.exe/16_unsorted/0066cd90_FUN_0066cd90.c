// FUN_0066cd90 at 0066cd90

void FUN_0066cd90(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_EAX;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  bool bVar5;
  
  pcVar2 = (char *)*unaff_ESI;
  cVar1 = *pcVar2;
  *in_EAX = pcVar2;
  if ((cVar1 == '\0') && (*(char **)(*(int *)(pcVar2 + 4) + 4) == pcVar2)) {
    *unaff_ESI = *(int *)(pcVar2 + 0xc);
    return;
  }
  iVar4 = *(int *)(pcVar2 + 8);
  if (iVar4 == 0) {
    iVar4 = *(int *)(pcVar2 + 4);
    iVar3 = iVar4;
    if (pcVar2 == *(char **)(iVar4 + 8)) {
      do {
        iVar4 = *(int *)(iVar3 + 4);
        bVar5 = iVar3 == *(int *)(iVar4 + 8);
        iVar3 = iVar4;
      } while (bVar5);
    }
  }
  else {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0xc) != 0) {
      do {
        iVar4 = iVar3;
        iVar3 = *(int *)(iVar4 + 0xc);
      } while (iVar3 != 0);
      *unaff_ESI = iVar4;
      return;
    }
  }
  *unaff_ESI = iVar4;
  return;
}

