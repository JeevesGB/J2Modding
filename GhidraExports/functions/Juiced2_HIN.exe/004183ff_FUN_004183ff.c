// FUN_004183ff at 004183ff

void FUN_004183ff(void)

{
  uint *puVar1;
  int in_EAX;
  int unaff_ESI;
  
  if (in_EAX != 0) {
    if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      in_EAX = 0;
    }
    if (in_EAX != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  *(int *)(unaff_ESI + 4) = in_EAX;
  return;
}

