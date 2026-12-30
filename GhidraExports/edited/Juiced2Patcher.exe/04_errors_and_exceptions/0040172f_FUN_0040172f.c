// FUN_0040172f at 0040172f

int __cdecl FUN_0040172f(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_0040a010)[uVar1 * 2]) {
      return *(int *)(uVar1 * 8 + 0x40a014);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13U < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbcU) & 0xe) + 8;
}

