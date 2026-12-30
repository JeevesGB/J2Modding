// FUN_009ba7b7 at 009ba7b7

int FUN_009ba7b7(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 2;
  if (0xff < param_2) {
    iVar1 = 3;
  }
  if (param_4 != 0) {
    iVar1 = iVar1 + 2;
  }
  if (param_1 != 0x80) {
    iVar1 = iVar1 + 1;
  }
  if (param_3 < 0x4000) {
    if (param_3 < 0x80) {
      if (0xf < param_3) {
        iVar1 = iVar1 + 1;
      }
    }
    else {
      iVar1 = iVar1 + 2;
    }
  }
  else {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}

