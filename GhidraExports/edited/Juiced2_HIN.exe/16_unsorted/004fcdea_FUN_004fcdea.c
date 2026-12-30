// FUN_004fcdea at 004fcdea

undefined4 FUN_004fcdea(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x5c) + *(int *)(in_EAX + 0x6c) * 4);
  iVar2 = *(int *)(DAT_007a08e8 + 0x84);
  *(int *)(in_EAX + 0x70) = *(int *)(in_EAX + 0x70) + 1;
  if (*(int *)(in_EAX + 0x70) == *(int *)(iVar1 * 0x24 + iVar2 + 8)) {
    *(undefined4 *)(in_EAX + 0x70) = 0;
    iVar1 = *(int *)(in_EAX + 0x6c) + 1;
    *(int *)(in_EAX + 0x6c) = iVar1;
    if (iVar1 == *(int *)(in_EAX + 0x60) - *(int *)(in_EAX + 0x5c) >> 2) {
      *(undefined4 *)(in_EAX + 0x6c) = 0;
      return 0;
    }
  }
  return 1;
}

