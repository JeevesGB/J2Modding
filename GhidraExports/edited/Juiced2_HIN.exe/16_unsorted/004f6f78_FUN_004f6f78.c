// FUN_004f6f78 at 004f6f78

void FUN_004f6f78(void)

{
  undefined1 *in_EAX;
  
  *(undefined4 *)(in_EAX + 4) = 0xbf800000;
  *(undefined4 *)(in_EAX + 8) = 0xbf800000;
  *(undefined4 *)(in_EAX + 0xc) = 0xbf800000;
  *in_EAX = 0;
  *(undefined2 *)(in_EAX + 2) = 1;
  *(undefined4 *)(in_EAX + 0x10) = 999;
  return;
}

