// FUN_0076c9e1 at 0076c9e1

uint __fastcall FUN_0076c9e1(int param_1)

{
  uint uVar1;
  uint uStack_8;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (((uVar1 & 2) != 0) && ((*(byte *)(param_1 + 0x2c) & 4) == 0)) {
    return 0;
  }
  if ((uVar1 & 1) != 0) {
    return (uVar1 & 0xff) >> 4 & 1;
  }
  if (((byte)uVar1 & 0x60) == 0x60) {
    uStack_8 = 3;
  }
  else if ((uVar1 & 2) == 0) {
    if ((uVar1 & 8) == 0) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x34) & 7) == 0) {
      return 0;
    }
    uStack_8 = 5;
  }
  else {
    uStack_8 = 4;
  }
  return uStack_8;
}

