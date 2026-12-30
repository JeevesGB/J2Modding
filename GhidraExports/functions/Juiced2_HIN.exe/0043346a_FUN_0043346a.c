// FUN_0043346a at 0043346a

void FUN_0043346a(undefined4 param_1)

{
  int in_EAX;
  undefined1 uVar1;
  
  *(char *)(in_EAX + 0x1ce) = (char)((uint)param_1 >> 0x10);
  *(char *)(in_EAX + 0x1cc) = (char)param_1;
  uVar1 = (undefined1)((uint)param_1 >> 0x18);
  *(undefined1 *)(in_EAX + 0x1cf) = uVar1;
  *(undefined1 *)(in_EAX + 0x1cd) = (char)((uint)param_1 >> 8);
  *(undefined1 *)(in_EAX + 0x1f7) = uVar1;
  *(undefined1 *)(in_EAX + 0x1f6) = *(undefined1 *)(in_EAX + 0x1ce);
  *(undefined1 *)(in_EAX + 0x1f5) = *(undefined1 *)(in_EAX + 0x1cd);
  *(undefined1 *)(in_EAX + 500) = *(undefined1 *)(in_EAX + 0x1cc);
  return;
}

