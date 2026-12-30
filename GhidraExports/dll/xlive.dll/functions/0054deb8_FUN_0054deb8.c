// FUN_0054deb8 at 0054deb8

int FUN_0054deb8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == -1) {
    iVar1 = 0;
    if ((param_2 == 0) || (param_2 == -1)) {
      iVar1 = -0x7ff8fa90;
    }
  }
  else if (param_2 == param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((param_2 != 0xb0000) - 1 & 0xfffffbbb) + 0x80070570;
  }
  return iVar1;
}

