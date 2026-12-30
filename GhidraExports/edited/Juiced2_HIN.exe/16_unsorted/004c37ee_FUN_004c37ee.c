// FUN_004c37ee at 004c37ee

void FUN_004c37ee(void)

{
  undefined4 *in_EAX;
  
  if (in_EAX[0x19] != 0) {
    *(undefined4 *)in_EAX[0x19] = in_EAX[0x16];
    *(undefined4 *)(in_EAX[0x19] + 4) = in_EAX[0x1a];
    FUN_004c2682(6,*in_EAX,in_EAX[0x1a] + 8,1);
  }
  return;
}

