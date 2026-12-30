// FUN_0052c3ac at 0052c3ac

int FUN_0052c3ac(void)

{
  char in_AL;
  
  if ((byte)(in_AL - 0x30U) < 10) {
    return in_AL + -0x30;
  }
  if ((byte)(in_AL + 0x9fU) < 6) {
    return in_AL + -0x57;
  }
  if ((byte)(in_AL + 0xbfU) < 6) {
    return in_AL + -0x37;
  }
  return 0xffff;
}

