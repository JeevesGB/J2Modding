// Ordinal_5339 at 004e331c

int Ordinal_5339(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                int param_6,int *param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  
                    /* 0xe331c  5339   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_2,0,0);
    if (((((iVar1 == 0) || (param_3 == 0)) || (0xf < param_3)) || ((param_4 == 0 || (param_5 == 0)))
        ) || (param_6 == 0)) {
      iVar1 = 0x57;
    }
    else if ((param_7 == (int *)0x0) || ((*param_7 != 0 && (param_8 == 0)))) {
      iVar1 = 0x57;
    }
    else {
      iVar1 = FUN_00542fb7(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_00548659(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                            );
      }
    }
  }
  return iVar1;
}

