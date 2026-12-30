// Ordinal_5031 at 004d6fba

int Ordinal_5031(uint param_1,uint *param_2)

{
  int iVar1;
  
                    /* 0xd6fba  5031   */
  if (param_1 < 5) {
    if (param_2 != (uint *)0x0) {
      *param_2 = DAT_00a5c228;
    }
    if (param_1 == 4) {
      iVar1 = FUN_004d6f2c("XLiveTraceDebugLevel",&param_1);
      if (-1 < iVar1) {
        DAT_00a5c228 = param_1;
        return iVar1;
      }
      DAT_00a5c228 = 2;
    }
    else {
      DAT_00a5c228 = param_1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}

