// Ordinal_5021 at 004f6d0c

undefined4 Ordinal_5021(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0xf6d0c  5021   */
  if (param_1 == 0) {
    uVar1 = 0x80004003;
  }
  else if (DAT_00a6e1f8 == 0) {
    uVar1 = 0x80070015;
  }
  else if (param_2 < param_2 + 4) {
    uVar1 = FUN_004f68fa(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

