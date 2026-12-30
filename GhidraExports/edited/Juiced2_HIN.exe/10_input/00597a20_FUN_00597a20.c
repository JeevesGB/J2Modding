// FUN_00597a20 at 00597a20

void FUN_00597a20(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *in_EAX;
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(iVar2 + 0xc)) {
      do {
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar1 + 4);
      } while (iVar1 == *(int *)(iVar2 + 0xc));
    }
    if (*(int *)(iVar1 + 0xc) == iVar2) {
      *in_EAX = iVar1;
      return;
    }
  }
  else {
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
      iVar2 = iVar1;
    }
  }
  *in_EAX = iVar2;
  return;
}

