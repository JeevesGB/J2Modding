// FUN_00550d20 at 00550d20

undefined4 FUN_00550d20(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xb8) != 0) {
    return *(undefined4 *)(in_EAX + 0x170);
  }
  return 0;
}

