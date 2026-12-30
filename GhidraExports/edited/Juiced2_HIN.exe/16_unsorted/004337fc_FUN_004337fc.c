// FUN_004337fc at 004337fc

void FUN_004337fc(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x58) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(in_EAX + 0x58) = 0;
  }
  FUN_00499328();
  return;
}

