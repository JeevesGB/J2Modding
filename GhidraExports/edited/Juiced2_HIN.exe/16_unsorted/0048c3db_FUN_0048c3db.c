// FUN_0048c3db at 0048c3db

void FUN_0048c3db(void)

{
  int in_EAX;
  
  FUN_0048c402();
  if (*(int *)(in_EAX + 0x34) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x34));
  }
  if (*(int *)(in_EAX + 4) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 4));
    return;
  }
  return;
}

