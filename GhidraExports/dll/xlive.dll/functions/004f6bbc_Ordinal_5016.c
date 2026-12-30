// Ordinal_5016 at 004f6bbc

undefined4 Ordinal_5016(uint param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* 0xf6bbc  5016   */
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else if (param_2 == 0) {
    uVar1 = 0x80004003;
  }
  else if (DAT_00a6e1f8 == 0) {
    uVar1 = 0x80070015;
  }
  else {
    if (param_1 <= param_1 + 4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(param_1,param_2);
    }
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

