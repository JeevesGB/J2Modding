// FUN_008b5b9e at 008b5b9e

uint FUN_008b5b9e(void)

{
  uint uVar1;
  
  uVar1 = FUN_0055d16b();
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

