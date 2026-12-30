// FUN_004f82c7 at 004f82c7

void FUN_004f82c7(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x5c) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x5c));
  }
  FUN_004ff611();
  if (*(int *)(in_EAX + 0x50) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x50));
    return;
  }
  return;
}

