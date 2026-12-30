// FUN_005915a0 at 005915a0

undefined4 FUN_005915a0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 4) == 0 && *(int *)(in_EAX + 8) == 0) {
    return 0;
  }
  return 1;
}

