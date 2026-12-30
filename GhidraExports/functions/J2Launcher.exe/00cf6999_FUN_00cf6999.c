// FUN_00cf6999 at 00cf6999

void FUN_00cf6999(void)

{
  int *piVar1;
  FILE *_File;
  int unaff_EBP;
  
  _File = *(FILE **)(unaff_EBP + 0xc);
  if ((_File->_flag & 0x40) == 0) {
    __fileno(_File);
    return;
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (-1 < *piVar1) {
    *(short *)_File->_ptr = (short)*(undefined4 *)(unaff_EBP + 8);
    _File->_ptr = _File->_ptr + 2;
    FUN_00403596();
    return;
  }
  FUN_0040b293(*(undefined2 *)(unaff_EBP + 8),_File);
  return;
}

