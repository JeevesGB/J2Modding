// FUN_005dee60 at 005dee60

void FUN_005dee60(void)

{
  int in_EAX;
  int *unaff_ESI;
  
  if (in_EAX != 0) {
    if ((*(uint *)(in_EAX + 4) & 0x40000000) != 0) {
      FUN_005a0220();
      *unaff_ESI = 0;
      return;
    }
    LOCK();
    *(uint *)(in_EAX + 4) = *(uint *)(in_EAX + 4) | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = in_EAX;
  return;
}

