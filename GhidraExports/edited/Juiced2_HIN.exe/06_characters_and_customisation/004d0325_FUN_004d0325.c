// FUN_004d0325 at 004d0325

void FUN_004d0325(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(in_EAX + 0x13b) = (char)((uint)param_1 >> 0x18);
  *(char *)(in_EAX + 0x13a) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x139) = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x138) = (char)param_1;
  return;
}

