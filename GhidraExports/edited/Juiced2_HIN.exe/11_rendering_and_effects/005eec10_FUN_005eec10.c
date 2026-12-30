// FUN_005eec10 at 005eec10

void FUN_005eec10(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(in_EAX + 0x13) = (char)((uint)param_1 >> 0x18);
  *(char *)(in_EAX + 0x12) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x11) = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x10) = (char)param_1;
  return;
}

