// FUN_0054c0f0 at 0054c0f0

void FUN_0054c0f0(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(in_EAX + 0x5f) = (char)((uint)param_1 >> 0x18);
  *(char *)(in_EAX + 0x5e) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x5c) = (char)param_1;
  *(char *)(in_EAX + 0x5d) = (char)((uint)param_1 >> 8);
  *(undefined1 *)(in_EAX + 99) = *(undefined1 *)(in_EAX + 0x5f);
  *(byte *)(in_EAX + 0x62) = *(byte *)(in_EAX + 0x5e) >> 1;
  *(byte *)(in_EAX + 0x61) = *(byte *)(in_EAX + 0x5d) >> 1;
  *(byte *)(in_EAX + 0x60) = *(byte *)(in_EAX + 0x5c) >> 1;
  return;
}

