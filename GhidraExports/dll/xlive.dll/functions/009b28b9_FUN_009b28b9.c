// FUN_009b28b9 at 009b28b9

uint FUN_009b28b9(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (7 < param_1) {
    if (param_1 < 0x10) {
      uVar1 = ((int)(uVar1 - 8) >> 3) + 8;
    }
    else {
      uVar1 = ((int)(uVar1 - 0x48) >> 5) + 0x10;
    }
  }
  return uVar1 & 0xffff;
}

