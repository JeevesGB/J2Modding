// Ordinal_5238 at 004e41f6

uint Ordinal_5238(byte *param_1,int param_2)

{
  uint uVar1;
  
                    /* 0xe41f6  5238   */
  uVar1 = FUN_005388b3(1);
  if (-1 < (int)uVar1) {
    if ((param_1 == (byte *)0x0) || (param_2 == 0)) {
      uVar1 = 0x80070057;
    }
    else {
      uVar1 = FUN_00547cbe();
      if (uVar1 < 0x20000000) {
        uVar1 = FUN_004d3adb(param_1,param_2);
        if (uVar1 == 0) {
          *param_1 = *param_1 & 0xf | 0x80;
          uVar1 = 0;
        }
        else if (0 < (int)uVar1) {
          uVar1 = uVar1 & 0xffff | 0x80070000;
        }
      }
      else {
        uVar1 = 0x80004001;
      }
    }
  }
  return uVar1;
}

