// FUN_00871266 at 00871266

uint FUN_00871266(byte param_1)

{
  uint uVar1;
  
  uVar1 = (uint)((param_1 & 1) != 0);
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  return uVar1;
}

