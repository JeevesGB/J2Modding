// FUN_00548d10 at 00548d10

undefined4 FUN_00548d10(void)

{
  int in_EAX;
  
  if (*(byte *)(in_EAX + 0x140) == 0xff) {
    return 0;
  }
  return *(undefined4 *)(DAT_007abf90 + (uint)*(byte *)(in_EAX + 0x140) * 4);
}

