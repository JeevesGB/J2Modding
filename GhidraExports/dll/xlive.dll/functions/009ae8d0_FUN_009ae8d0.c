// FUN_009ae8d0 at 009ae8d0

int FUN_009ae8d0(short *param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,uint *param_6,undefined4 *param_7)

{
  int iVar1;
  short *psVar2;
  
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
    param_7[1] = 0;
    param_7[2] = 0;
    param_7[3] = 0;
    param_7[4] = 0;
  }
  while( true ) {
    iVar1 = 0;
    psVar2 = param_1;
    while( true ) {
      if (param_2 < 2) {
        if (iVar1 + param_2 == 0) {
          *param_5 = 0;
          *param_6 = 0;
        }
        else {
          *param_5 = param_1;
          *param_6 = iVar1 + param_2;
        }
        *param_4 = 0;
        return 0;
      }
      if (*psVar2 == 0xa0d) break;
      param_2 = param_2 - 1;
      iVar1 = iVar1 + 1;
      psVar2 = (short *)((int)psVar2 + 1);
    }
    param_2 = param_2 - 2;
    if (iVar1 == 0) break;
    iVar1 = FUN_009ae712(param_1,iVar1,param_3,param_7);
    param_1 = psVar2 + 1;
    if (iVar1 != 0) {
      *(undefined1 *)psVar2 = 0;
      return iVar1;
    }
  }
  if (param_2 == 0) {
    *param_5 = 0;
    *param_6 = 0;
  }
  else {
    *param_5 = psVar2 + 1;
    *param_6 = param_2;
  }
  *param_4 = 1;
  return 0;
}

