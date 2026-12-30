// FUN_009ba6ab at 009ba6ab

int FUN_009ba6ab(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0x50;
  if ((param_3 & 0x80) == 0) {
    if (param_2 != 0) {
      piVar2 = (int *)(param_1 + 4);
      do {
        iVar1 = iVar1 + *piVar2;
        piVar2 = piVar2 + 2;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  else {
    iVar1 = param_2 * 8 + 0x48;
  }
  return iVar1;
}

