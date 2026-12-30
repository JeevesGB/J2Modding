// FUN_00453954 at 00453954

void FUN_00453954(void)

{
  int in_EAX;
  int *unaff_ESI;
  
  if (in_EAX != 0) {
    if ((*(uint *)(in_EAX + 4) & 0x40000000) != 0) {
      FUN_0056f0d0();
      in_EAX = 0;
    }
    if (in_EAX != 0) {
      LOCK();
      *(uint *)(in_EAX + 4) = *(uint *)(in_EAX + 4) | 0x8000000;
      UNLOCK();
    }
  }
  *unaff_ESI = in_EAX;
  return;
}

