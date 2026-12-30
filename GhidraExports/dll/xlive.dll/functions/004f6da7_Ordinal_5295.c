// Ordinal_5295 at 004f6da7

undefined4 Ordinal_5295(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
                    /* 0xf6da7  5295   */
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar1 = 0x80004003;
  }
  else {
    if (param_4 != 0) {
      if (DAT_00a6e1f8 == 0) {
        return 0x80070015;
      }
      if (param_2 < param_2 + 4) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(param_1,param_2,param_3,param_4);
      }
    }
    uVar1 = 0x80070057;
  }
  return uVar1;
}

