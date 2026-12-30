// Ordinal_5039 at 004eed42

undefined4 Ordinal_5039(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* 0xeed42  5039   */
  uVar1 = FUN_00547cbe();
  if (uVar1 < 0x20000000) {
    if (param_1 == 0) {
      uVar2 = 0x80004003;
    }
    else {
      if (DAT_00a6e1fc != 0) {
        uVar2 = FUN_004eecd4();
        return uVar2;
      }
      uVar2 = 0x80070015;
    }
  }
  else {
    uVar2 = 0x80070032;
  }
  return uVar2;
}

