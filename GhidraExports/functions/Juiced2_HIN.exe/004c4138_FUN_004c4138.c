// FUN_004c4138 at 004c4138

undefined4 FUN_004c4138(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 8) != 0) {
    return *(undefined4 *)(*(int *)(in_EAX + 8) + 0x2c);
  }
  return 0;
}

