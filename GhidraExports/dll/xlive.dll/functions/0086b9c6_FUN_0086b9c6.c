// FUN_0086b9c6 at 0086b9c6

char FUN_0086b9c6(void)

{
  uint uVar1;
  
  FUN_008e9ab2();
  uVar1 = FUN_00973d45();
  uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  if (uVar1 == 0x50415254) {
    return '\x03';
  }
  if (uVar1 != 0x50524f44) {
    return (uVar1 == 0x53545254) + '\x01';
  }
  return '\0';
}

