// FUN_009ba3b6 at 009ba3b6

byte * FUN_009ba3b6(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_1;
  if ((bVar1 & 0xc0) == 0xc0) {
    uVar2 = (((bVar1 & 0x3f) << 8 | (uint)param_1[1]) << 8 | (uint)param_1[2]) << 8 |
            (uint)param_1[3];
    param_1 = param_1 + 4;
  }
  else {
    uVar2 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      uVar2 = (uVar2 & 0x3f) << 8 | (uint)param_1[1];
      param_1 = param_1 + 2;
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  *param_2 = uVar2;
  return param_1;
}

