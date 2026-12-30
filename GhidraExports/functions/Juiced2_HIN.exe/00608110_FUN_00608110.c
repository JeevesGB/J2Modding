// FUN_00608110 at 00608110

undefined4 FUN_00608110(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x1c) != 0) && (*(int *)(*(int *)(in_EAX + 0x1c) + 0x18) != 0)) {
    return 1;
  }
  return 0;
}

