// FUN_009c99b5 at 009c99b5

int FUN_009c99b5(byte param_1)

{
  int iVar1;
  
  if ((byte)(param_1 + 0xbf) < 0x1a) {
    iVar1 = param_1 - 0x41;
  }
  else if ((byte)(param_1 + 0x9f) < 0x1a) {
    iVar1 = param_1 - 0x47;
  }
  else if ((byte)(param_1 - 0x30) < 10) {
    iVar1 = param_1 + 4;
  }
  else if (param_1 == 0x2b) {
    iVar1 = 0x3e;
  }
  else {
    iVar1 = ((param_1 != 0x2f) - 1 & 0x40) - 1;
  }
  return iVar1;
}

