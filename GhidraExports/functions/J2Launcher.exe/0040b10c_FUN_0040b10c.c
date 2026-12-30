// FUN_0040b10c at 0040b10c

undefined4 FUN_0040b10c(FILE *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  uVar3 = 0;
  if ((((byte)param_1->_flag & 3) == 2) && ((param_1->_flag & 0x108U) != 0)) {
    pcVar5 = param_1->_base;
    iVar4 = (int)param_1->_ptr - (int)pcVar5;
    if (0 < iVar4) {
      iVar2 = iVar4;
      iVar1 = __fileno(param_1);
      iVar2 = FUN_004093d1(iVar1,pcVar5,iVar2);
      if (iVar2 == iVar4) {
        if ((char)param_1->_flag < '\0') {
          param_1->_flag = param_1->_flag & 0xfffffffd;
        }
      }
      else {
        param_1->_flag = param_1->_flag | 0x20;
        uVar3 = 0xffffffff;
      }
    }
  }
  param_1->_cnt = 0;
  param_1->_ptr = param_1->_base;
  return uVar3;
}

