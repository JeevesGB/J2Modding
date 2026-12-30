// FUN_0099c2ac at 0099c2ac

int FUN_0099c2ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (param_3 * 0x34 + 0x14) * param_1 + 8;
  if (param_1 != 0) {
    piVar2 = (int *)(param_2 + 4);
    do {
      iVar1 = iVar1 + *piVar2 * param_3 * 0xb;
      piVar2 = piVar2 + 0x22;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return iVar1;
}

