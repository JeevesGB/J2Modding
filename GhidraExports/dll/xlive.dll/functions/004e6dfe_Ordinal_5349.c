// Ordinal_5349 at 004e6dfe

int Ordinal_5349(int param_1,undefined4 param_2,short *param_3)

{
  short *psVar1;
  int iVar2;
  
                    /* 0xe6dfe  5349   */
  psVar1 = param_3;
  if (param_3 == (short *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else if (*param_3 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else if (param_1 == 0) {
    iVar2 = FUN_004eecd4(param_3);
  }
  else {
    iVar2 = FUN_004e6bce(param_1,&param_3,&param_1);
    if (-1 < iVar2) {
      iVar2 = FUN_004e8b51(psVar1);
      FUN_004fe720(param_3);
    }
  }
  return iVar2;
}

