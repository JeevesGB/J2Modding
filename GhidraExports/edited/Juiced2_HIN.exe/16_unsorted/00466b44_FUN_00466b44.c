// FUN_00466b44 at 00466b44

void FUN_00466b44(void)

{
  int in_EAX;
  
  while ((*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) & 0xfffffffcU) != 0) {
    FUN_00466ab8(*(void **)(*(int *)(*(int *)(in_EAX + 0xc) + -4) + 0x2a8));
  }
  *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(in_EAX + 8);
  return;
}

