// FUN_004335ed at 004335ed

void FUN_004335ed(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(in_EAX + 0x157) = (char)((uint)param_1 >> 0x18);
  *(char *)(in_EAX + 0x156) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x155) = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x154) = (char)param_1;
  return;
}

