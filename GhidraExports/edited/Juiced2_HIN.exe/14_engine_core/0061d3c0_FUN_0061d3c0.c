// FUN_0061d3c0 at 0061d3c0

void FUN_0061d3c0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if (*(int *)(in_EAX + 0x1a8) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(in_EAX + 0x1a8) + 4));
    *(undefined4 *)(in_EAX + 0x1a8) = 0;
  }
  iVar1 = in_EAX + 0x1a0;
  iVar2 = 7;
  do {
    iVar1 = iVar1 + -0x34;
    FUN_0061d410(iVar1);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

