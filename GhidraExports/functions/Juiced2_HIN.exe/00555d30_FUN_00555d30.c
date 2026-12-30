// FUN_00555d30 at 00555d30

undefined4 FUN_00555d30(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) & 0xfffffffcU) != 0) {
    if (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 <= *(int *)(in_EAX + 0x1c4)) {
      *(undefined4 *)(in_EAX + 0x1c4) = 0;
    }
    return *(undefined4 *)(*(int *)(in_EAX + 400) + *(int *)(in_EAX + 0x1c4) * 4);
  }
  return 0;
}

