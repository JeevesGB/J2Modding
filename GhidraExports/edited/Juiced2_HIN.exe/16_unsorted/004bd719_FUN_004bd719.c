// FUN_004bd719 at 004bd719

void FUN_004bd719(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x400) != 0) {
    FUN_0041bca0();
    *(int *)(in_EAX + 0x400) = 0;
  }
  return;
}

