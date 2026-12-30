// FUN_0054dbd4 at 0054dbd4

uint FUN_0054dbd4(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 0x10000000) != 0) {
    uVar1 = 0x100;
  }
  if ((param_1 & 0x20000000) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000000) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  return uVar1;
}

