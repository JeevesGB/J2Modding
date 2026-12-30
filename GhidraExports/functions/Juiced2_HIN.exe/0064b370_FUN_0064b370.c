// FUN_0064b370 at 0064b370

void FUN_0064b370(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x2c) - *(int *)(in_EAX + 0x28) >> 2 != 0) {
    do {
      *(undefined1 *)(*(int *)(*(int *)(in_EAX + 0x28) + uVar1 * 4) + *(int *)(in_EAX + 0x24)) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x2c) - *(int *)(in_EAX + 0x28) >> 2));
  }
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(in_EAX + 0x28);
  return;
}

