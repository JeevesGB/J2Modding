// FUN_0058d210 at 0058d210

void FUN_0058d210(void)

{
  int in_EAX;
  
  if (in_EAX != -4) {
    *(undefined4 *)(in_EAX + 0x48) = 0;
    *(undefined4 *)(in_EAX + 0x40) = 0;
    *(undefined2 *)(in_EAX + 0x4c) = 0;
  }
  *(undefined4 *)(in_EAX + 0x7c) = 0;
  *(undefined4 *)(in_EAX + 0x78) = 0;
  *(undefined4 *)(in_EAX + 0x80) = 0;
  *(undefined4 *)(in_EAX + 0x8c) = 0;
  *(undefined4 *)(in_EAX + 0x88) = 0;
  *(undefined4 *)(in_EAX + 0x90) = 0;
  *(undefined4 *)(in_EAX + 0x98) = 0;
  if (in_EAX != -0x13c) {
    *(undefined4 *)(in_EAX + 0x180) = 0;
    *(undefined4 *)(in_EAX + 0x178) = 0;
    *(undefined2 *)(in_EAX + 0x184) = 0;
  }
  return;
}

