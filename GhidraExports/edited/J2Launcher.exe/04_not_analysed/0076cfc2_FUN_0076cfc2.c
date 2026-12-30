// FUN_0076cfc2 at 0076cfc2

int FUN_0076cfc2(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 + 1;
  if (0x1e < param_3) {
    for (; 0 < param_3; param_3 = param_3 >> 7) {
      iVar1 = iVar1 + 1;
    }
  }
  if (param_1 != 2) {
    iVar1 = iVar1 + 1;
    if (0x7f < param_2) {
      for (; 0 < param_2; param_2 = param_2 >> 8) {
        iVar1 = iVar1 + 1;
      }
    }
    return iVar1;
  }
  return iVar1 + 3;
}

