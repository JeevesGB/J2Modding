// FUN_004d768d at 004d768d

void FUN_004d768d(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 8) - *(int *)(in_EAX + 4) >> 4 != 0) {
    do {
      FUN_004d038b();
      if (*(int *)(in_EAX + 0x18) != 0) {
        FUN_0047f22c(*(int *)(in_EAX + 0x18) + 0x5c);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 8) - *(int *)(in_EAX + 4) >> 4));
  }
  return;
}

