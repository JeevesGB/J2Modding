// FUN_006532d0 at 006532d0

undefined4 * FUN_006532d0(void)

{
  uint in_EAX;
  
  if (DAT_007a0f78 <= in_EAX) {
    return (undefined4 *)0x0;
  }
  return &DAT_007c26b8 + in_EAX * 0x33;
}

