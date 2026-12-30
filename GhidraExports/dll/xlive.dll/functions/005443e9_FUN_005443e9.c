// FUN_005443e9 at 005443e9

int FUN_005443e9(uint param_1)

{
  int iVar1;
  
  param_1 = param_1 & 0x700000;
  if (param_1 == 0x100000) {
    iVar1 = 2;
  }
  else if (param_1 == 0x200000) {
    iVar1 = 1;
  }
  else {
    iVar1 = (param_1 == 0x400000) - 1;
  }
  return iVar1;
}

