// FUN_00690b30 at 00690b30

void FUN_00690b30(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = 0;
  if ((uint)*(ushort *)(in_EAX + 0x26) != (uint)*(ushort *)(in_EAX + 0x24) &&
      -1 < (int)((uint)*(ushort *)(in_EAX + 0x26) - (uint)*(ushort *)(in_EAX + 0x24))) {
    do {
      if (*(short *)(*(int *)(in_EAX + 0x1c) + iVar1 * 2) < 0) {
        *(undefined2 *)(*(int *)(in_EAX + 0x1c) + iVar1 * 2) = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)((uint)*(ushort *)(in_EAX + 0x26) - (uint)*(ushort *)(in_EAX + 0x24)));
  }
  return;
}

