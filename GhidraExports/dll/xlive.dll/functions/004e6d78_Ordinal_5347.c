// Ordinal_5347 at 004e6d78

int Ordinal_5347(int param_1,undefined4 param_2,short *param_3,uint param_4,int param_5)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_4;
                    /* 0xe6d78  5347   */
  psVar1 = param_3;
  if (param_3 == (short *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else if (*param_3 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else if ((((param_4 & 8) == 0) && ((param_4 & 0x40) == 0)) && (param_5 != 0)) {
    if (param_1 == 0) {
      iVar3 = FUN_004eec19(param_3,param_5,param_4);
    }
    else {
      iVar3 = FUN_004e6bce(param_1,&param_3,&param_1);
      if (-1 < iVar3) {
        iVar3 = FUN_004e89ca(psVar1,uVar2,param_5);
        FUN_004fe720(param_3);
      }
    }
  }
  else {
    iVar3 = -0x7ff8ffa9;
  }
  return iVar3;
}

