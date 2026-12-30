// FUN_0053bdeb at 0053bdeb

int FUN_0053bdeb(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053bd87(param_1);
  if (iVar1 < 0) {
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
    param_2 = *(uint *)(&DAT_00a6f070 + param_1 * 0x1a0) & param_2;
    if (((param_2 & 2) == 0) && ((param_2 & 4) == 0)) {
      if ((param_2 & 1) == 0) {
        *param_3 = 0;
        param_3[1] = 0;
        return -0x7ff8fadb;
      }
      *param_3 = (&DAT_00a6f078)[param_1 * 0x68];
      uVar2 = (&DAT_00a6f07c)[param_1 * 0x68];
    }
    else {
      *param_3 = (&DAT_00a6f0ac)[param_1 * 0x68];
      uVar2 = (&DAT_00a6f0b0)[param_1 * 0x68];
    }
    param_3[1] = uVar2;
  }
  return iVar1;
}

