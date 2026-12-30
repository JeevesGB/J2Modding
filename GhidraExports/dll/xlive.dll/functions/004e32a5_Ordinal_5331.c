// Ordinal_5331 at 004e32a5

int Ordinal_5331(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                int param_6,undefined4 param_7)

{
  int iVar1;
  
                    /* 0xe32a5  5331   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_2,0,0);
    if (((iVar1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
      iVar1 = 0x57;
    }
    else if ((param_5 == (int *)0x0) || ((*param_5 != 0 && (param_6 == 0)))) {
      iVar1 = 0x57;
    }
    else {
      iVar1 = FUN_00542fb7(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_00548659(param_1,param_2,0,0,param_3,param_4,param_5,param_6,param_7);
      }
    }
  }
  return iVar1;
}

