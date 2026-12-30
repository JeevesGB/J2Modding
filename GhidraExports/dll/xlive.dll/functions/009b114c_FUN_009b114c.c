// FUN_009b114c at 009b114c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009b114c(int param_1)

{
  undefined4 uVar1;
  
  _DAT_00abe8ec = param_1;
  if (param_1 == 0x2740) {
    uVar1 = 0x807a1004;
  }
  else if (param_1 == 0x2742) {
    uVar1 = 0x807a1003;
  }
  else {
    if (param_1 != 0x2746) {
      if (param_1 == 0x2747) {
        return 0x8007000e;
      }
      if (param_1 != 0x2751) {
        if (param_1 != 0x276b) {
          return 0x807a100a;
        }
        return 0x807a1002;
      }
    }
    uVar1 = 0x807a1014;
  }
  return uVar1;
}

