// FUN_00418b4b at 00418b4b

void FUN_00418b4b(void)

{
  int in_EAX;
  
  FUN_0042a213();
  if (*(int *)(in_EAX + 4) != 0) {
    FUN_0056f0d0();
    *(int *)(in_EAX + 4) = 0;
  }
  return;
}

