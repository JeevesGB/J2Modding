// FUN_00543190 at 00543190

void FUN_00543190(void)

{
  int in_EAX;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(in_EAX + 0x18) = in_XMM0_Da;
  if (*(float *)(in_EAX + 0x14) < *(float *)(in_EAX + 0x20) ||
      *(float *)(in_EAX + 0x14) == *(float *)(in_EAX + 0x20)) {
    *(undefined4 *)(in_EAX + 0x1cc) = 1;
    *(undefined4 *)(in_EAX + 0x34) = 1;
    *(undefined4 *)(in_EAX + 0x20) = 0;
    *(undefined4 *)(in_EAX + 0x1c) = 0;
    if (*(int *)(in_EAX + 0xc) != 0) {
      FUN_00548490(*(int *)(in_EAX + 0xc),(int *)(*(int *)(in_EAX + 0x10) + 0x130));
    }
  }
  return;
}

