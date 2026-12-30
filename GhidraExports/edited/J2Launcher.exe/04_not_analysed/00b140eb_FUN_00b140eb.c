// FUN_00b140eb at 00b140eb

int FUN_00b140eb(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_00b17e3a(param_1->_file);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

