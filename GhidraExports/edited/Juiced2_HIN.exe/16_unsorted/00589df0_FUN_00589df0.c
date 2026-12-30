// FUN_00589df0 at 00589df0

void FUN_00589df0(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    *(undefined4 *)(in_EAX + 0x44) = 0;
    *(undefined4 *)(in_EAX + 0x3c) = 0;
    *(undefined2 *)(in_EAX + 0x48) = 0;
  }
  return;
}

