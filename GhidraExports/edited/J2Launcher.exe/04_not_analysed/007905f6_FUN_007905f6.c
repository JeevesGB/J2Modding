// FUN_007905f6 at 007905f6

undefined4 FUN_007905f6(undefined4 param_1,int param_2,short param_3)

{
  uint uVar1;
  
  if (param_2 == 0x10) {
    if (DAT_00a2fe38 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    if (param_2 == 0x110) {
      FUN_00790535(param_1);
      return 1;
    }
    if (param_2 != 0x111) {
      return 0;
    }
    if (param_3 == 1) {
      uVar1 = (DAT_00a2fe38 & 1) << 1;
    }
    else {
      if (param_3 != 2) {
        if (param_3 != 0x3fc) {
          return 0;
        }
        DAT_00a2fe38 = DAT_00a2fe38 == 0;
        return 1;
      }
      uVar1 = (DAT_00a2fe38 & 1) << 1 | 1;
    }
  }
  (*DAT_00cc782a)(param_1,uVar1);
  return 1;
}

