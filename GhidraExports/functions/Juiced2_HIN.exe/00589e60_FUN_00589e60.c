// FUN_00589e60 at 00589e60

undefined4 FUN_00589e60(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x3c) == 0) && (*(int *)(in_EAX + 0x44) == 0)) {
    return 0;
  }
  return 1;
}

