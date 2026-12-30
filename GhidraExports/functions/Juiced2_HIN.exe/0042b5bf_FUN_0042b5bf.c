// FUN_0042b5bf at 0042b5bf

void FUN_0042b5bf(void)

{
  uint *puVar1;
  int in_EAX;
  int *unaff_ESI;
  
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
  *unaff_ESI = in_EAX;
  return;
}

