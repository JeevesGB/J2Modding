// FUN_00566d40 at 00566d40

undefined4 FUN_00566d40(void)

{
  int in_EAX;
  
  if (*(float *)(in_EAX + 0x20) <= 1.0 && *(float *)(in_EAX + 0x20) != 1.0) {
    return 0;
  }
  return 1;
}

