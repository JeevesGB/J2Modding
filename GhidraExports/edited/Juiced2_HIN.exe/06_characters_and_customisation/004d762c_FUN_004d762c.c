// FUN_004d762c at 004d762c

void FUN_004d762c(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 8) - *(int *)(in_EAX + 4) >> 4 != 0) {
    do {
      FUN_004d038b();
      *(undefined4 *)(*(int *)(in_EAX + 0x18) + 0x160) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 8) - *(int *)(in_EAX + 4) >> 4));
  }
  FUN_004d038b();
  if (*(int *)(in_EAX + 0x18) == 0) {
    FUN_004320d2();
  }
  *(undefined4 *)(*(int *)(in_EAX + 0x18) + 0x160) = 1;
  return;
}

