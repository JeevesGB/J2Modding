// FUN_00524d88 at 00524d88

void FUN_00524d88(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = 0xffffffff;
  in_EAX[1] = 0;
  *(undefined1 *)(in_EAX + 2) = 0xff;
  *(undefined1 *)((int)in_EAX + 9) = 0xff;
  *(undefined1 *)((int)in_EAX + 10) = 0xff;
  in_EAX[3] = 0;
  *(undefined1 *)(in_EAX + 4) = 0xff;
  *(undefined1 *)((int)in_EAX + 0x11) = 1;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 999;
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  return;
}

