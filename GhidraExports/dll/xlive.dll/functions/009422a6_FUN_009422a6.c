// FUN_009422a6 at 009422a6

int FUN_009422a6(short *param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  if (iVar3 < 4) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    iVar4 = FUN_0093ebe7(param_2,param_1);
    if (-1 < iVar4) {
      *(undefined2 *)(*param_2 + -2 + iVar3 * 2) = 0x73;
      *(undefined2 *)(*param_2 + -4 + iVar3 * 2) = 0x75;
      *(undefined2 *)(*param_2 + -6 + iVar3 * 2) = 0x78;
      iVar4 = 0;
    }
  }
  return iVar4;
}

