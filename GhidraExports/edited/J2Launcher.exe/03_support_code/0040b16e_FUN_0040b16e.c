// FUN_0040b16e at 0040b16e

int FUN_0040b16e(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = func_0x0040b1b0(0);
    return iVar1;
  }
  iVar1 = FUN_0040b10c(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __fileno(param_1);
    iVar1 = func_0x0040b9e9(iVar1);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

