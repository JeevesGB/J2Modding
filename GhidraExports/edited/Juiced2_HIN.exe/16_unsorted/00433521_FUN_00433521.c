// FUN_00433521 at 00433521

undefined4 FUN_00433521(void)

{
  int in_EAX;
  
  if (*(int *)((uint)(*(uint *)(in_EAX + 0x30) < *(uint *)(in_EAX + 0x34)) * 0x10 + 0x10 + in_EAX)
      != 0) {
    return *(undefined4 *)
            ((uint)(*(uint *)(in_EAX + 0x30) < *(uint *)(in_EAX + 0x34)) * 0x10 + 0x10 + in_EAX);
  }
  return 0;
}

