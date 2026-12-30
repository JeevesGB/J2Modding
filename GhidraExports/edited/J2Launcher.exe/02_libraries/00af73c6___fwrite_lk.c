// __fwrite_lk at 00af73c6

/* Library Function - Single Match
    __fwrite_lk
   
   Library: Visual Studio 2003 Release */

uint __fwrite_lk(char *param_1,uint param_2,uint param_3,FILE *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  uVar6 = param_2 * param_3;
  if (uVar6 == 0) {
    param_3 = 0;
  }
  else {
    uVar5 = uVar6;
    if ((param_4->_flag & 0x10c) == 0) {
      local_8 = 0x1000;
    }
    else {
      local_8 = param_4->_bufsiz;
    }
    do {
      uVar4 = param_4->_flag & 0x108;
      if ((uVar4 == 0) || (uVar1 = param_4->_cnt, uVar1 == 0)) {
        if (local_8 <= uVar5) {
          if ((uVar4 != 0) && (iVar2 = __flush(param_4), iVar2 != 0)) {
LAB_00af74bb:
            return (uVar6 - uVar5) / param_2;
          }
          uVar4 = uVar5;
          if (local_8 != 0) {
            uVar4 = uVar5 - uVar5 % local_8;
          }
          uVar3 = __write(param_4->_file,param_1,uVar4);
          if ((uVar3 == 0xffffffff) || (uVar5 = uVar5 - uVar3, uVar3 < uVar4)) {
            param_4->_flag = param_4->_flag | 0x20;
            goto LAB_00af74bb;
          }
          goto LAB_00af747b;
        }
        iVar2 = __flsbuf((int)*param_1,param_4);
        if (iVar2 == -1) goto LAB_00af74bb;
        param_1 = param_1 + 1;
        local_8 = param_4->_bufsiz;
        uVar5 = uVar5 - 1;
        if ((int)local_8 < 1) {
          local_8 = 1;
        }
      }
      else {
        uVar3 = uVar5;
        if (uVar1 <= uVar5) {
          uVar3 = uVar1;
        }
        FUN_00af6c64(param_4->_ptr,param_1,uVar3);
        param_4->_cnt = param_4->_cnt - uVar3;
        param_4->_ptr = param_4->_ptr + uVar3;
        uVar5 = uVar5 - uVar3;
LAB_00af747b:
        param_1 = param_1 + uVar3;
      }
    } while (uVar5 != 0);
  }
  return param_3;
}

