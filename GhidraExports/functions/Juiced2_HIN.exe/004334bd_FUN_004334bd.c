// FUN_004334bd at 004334bd

void FUN_004334bd(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(in_EAX + 0x1d7) = (char)((uint)param_1 >> 0x18);
  *(char *)(in_EAX + 0x1d6) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x1d5) = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x1d4) = (char)param_1;
  return;
}

