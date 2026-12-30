// FUN_0060c7d0 at 0060c7d0

void FUN_0060c7d0(void)

{
  char *pcVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  pcVar1 = (char *)*in_EAX;
  if ((*pcVar1 == '\0') && (*(char **)(*(int *)(pcVar1 + 4) + 4) == pcVar1)) {
    *in_EAX = *(int *)(pcVar1 + 0xc);
    return;
  }
  iVar3 = *(int *)(pcVar1 + 8);
  if (iVar3 != 0) {
    for (iVar2 = *(int *)(iVar3 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar3 = iVar2;
    }
    *in_EAX = iVar3;
    return;
  }
  iVar3 = *(int *)(pcVar1 + 4);
  iVar2 = iVar3;
  if (pcVar1 == *(char **)(iVar3 + 8)) {
    do {
      iVar3 = *(int *)(iVar2 + 4);
      bVar4 = iVar2 == *(int *)(iVar3 + 8);
      iVar2 = iVar3;
    } while (bVar4);
  }
  *in_EAX = iVar3;
  return;
}

