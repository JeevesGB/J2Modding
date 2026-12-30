// FUN_004c37c8 at 004c37c8

void FUN_004c37c8(void)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)in_EAX[0x17] = in_EAX[0x16];
  *(undefined4 *)(in_EAX[0x17] + 4) = in_EAX[0x18];
  FUN_004c2682(4,*in_EAX,in_EAX[0x18] + 8,1);
  return;
}

