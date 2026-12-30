// FUN_0040ce35 at 0040ce35

void FUN_0040ce35(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = *(int *)(in_EAX + 0xc);
  if (iVar1 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (iVar1 != 0);
    return;
  }
  for (iVar1 = *(int *)(in_EAX + 4); in_EAX == *(int *)(iVar1 + 0xc); iVar1 = *(int *)(iVar1 + 4)) {
    in_EAX = iVar1;
  }
  return;
}

