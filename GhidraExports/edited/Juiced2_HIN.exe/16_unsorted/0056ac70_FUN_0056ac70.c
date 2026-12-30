// FUN_0056ac70 at 0056ac70

void FUN_0056ac70(void)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x148) = 0;
  *(undefined4 *)(in_EAX + 0x150) = 0;
  *(undefined4 *)(in_EAX + 0x14c) = 0;
  *(undefined4 *)(in_EAX + 0x154) = 0;
  if (*(int *)(*(int *)(in_EAX + 0xcc) + 0x124) != 2) {
    *(undefined4 *)(in_EAX + 0x148) = *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0x180);
    *(undefined4 *)(in_EAX + 0x150) = *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0x184);
    *(undefined4 *)(in_EAX + 0x158) = *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0x1a4);
    *(undefined4 *)(in_EAX + 0x14c) = *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0x1a8);
    *(undefined4 *)(in_EAX + 0x154) = *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0x1ac);
    *(undefined4 *)(in_EAX + 0x15c) = *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0x1cc);
  }
  return;
}

