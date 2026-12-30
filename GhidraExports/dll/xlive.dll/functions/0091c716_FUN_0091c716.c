// FUN_0091c716 at 0091c716

int FUN_0091c716(short *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined1 local_1c [8];
  undefined4 local_14;
  int local_10;
  short *local_c;
  short *local_8;
  
  if (((param_1 == (short *)0x0) || (param_6 == (int *)0x0)) || (param_7 == (int *)0x0)) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    *param_6 = 0;
    *param_7 = 0;
    if (((param_4 != 0) && (0 < param_3)) && (param_5 != 0)) {
      iVar3 = 0;
      iVar4 = 0;
      local_c = (short *)0x0;
      local_14 = 0;
      local_10 = 0;
      if (param_4 < 0) {
        param_4 = 0x7fffffff;
      }
      if (param_5 < 0) {
        param_5 = 0x7fffffff;
      }
      if ((param_2 & 0x20) != 0) {
        param_4 = 1;
      }
      psVar2 = param_1;
      if (0 < param_4) {
        do {
          if (((psVar2 == (short *)0x0) || (*psVar2 == 0)) ||
             (iVar1 = param_5 - ((int)psVar2 - (int)param_1 >> 1), iVar1 < 1)) break;
          local_8 = psVar2;
          iVar1 = FUN_0091c109(&local_8,param_2,iVar1,param_3,&local_14,&local_10,&local_c,local_1c)
          ;
          if (iVar1 < 0) {
            return iVar1;
          }
          psVar2 = local_c;
          if (local_8 == local_c) {
            psVar2 = local_8 + 1;
          }
          if (iVar4 < local_10) {
            iVar4 = local_10;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_4);
      }
      *param_6 = iVar3;
      *param_7 = iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}

