// Ordinal_5023 at 005034c2

uint Ordinal_5023(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
                    /* 0x1034c2  5023   */
  uVar1 = FUN_005388b3(1);
  if (-1 < (int)uVar1) {
    if (param_2 == (undefined4 *)0x0) {
      uVar1 = 0x80070057;
    }
    else {
      if (param_1 == 0) {
        *param_2 = 0;
      }
      uVar1 = FUN_004d3bd2(0x1771,param_1,param_2);
      if ((uVar1 != 0) && (0 < (int)uVar1)) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
    }
  }
  return uVar1;
}

