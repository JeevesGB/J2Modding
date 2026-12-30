// FUN_009754dd at 009754dd

int FUN_009754dd(short *param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (((2 < param_2) && (*param_1 == 0x30)) && ((param_1[1] == 0x78 || (param_1[1] == 0x58)))) {
    param_1 = param_1 + 2;
  }
  iVar1 = FUN_004e7aef(param_4,param_5,param_1,&param_2,0,0);
  if (-1 < iVar1) {
    if ((((int)(param_2 - param_4) >> 1) + 1 == param_3) &&
       (iVar2 = FUN_00974faf(param_4,param_3), iVar2 != 0)) {
      return iVar1;
    }
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

