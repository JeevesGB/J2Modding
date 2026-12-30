// FUN_0041bbe0 at 0041bbe0

void FUN_0041bbe0(void)

{
  int in_EAX;
  
  FUN_0041bc15();
  if (*(int *)(in_EAX + 0x3c) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x3c));
  }
  if (*(int *)(in_EAX + 0x2c) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x2c));
  }
  if (*(int *)(in_EAX + 0x1c) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x1c));
    return;
  }
  return;
}

