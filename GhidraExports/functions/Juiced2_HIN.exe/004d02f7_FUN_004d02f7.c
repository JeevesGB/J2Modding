// FUN_004d02f7 at 004d02f7

void FUN_004d02f7(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(in_EAX + 0x133) = (char)((uint)param_1 >> 0x18);
  *(char *)(in_EAX + 0x132) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x131) = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x130) = (char)param_1;
  return;
}

