// FUN_009cfbe5 at 009cfbe5

undefined4 FUN_009cfbe5(int param_1,ushort param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (8 < param_2)) {
    uVar1 = 0x80070057;
  }
  else if (*(ushort *)(param_1 + 6) == param_2) {
    if (*(short *)(param_1 + 4) == 0) {
      uVar1 = 0x800700e8;
    }
  }
  else {
    uVar1 = 0x8007065d;
  }
  return uVar1;
}

