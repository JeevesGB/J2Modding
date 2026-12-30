// FUN_009cf0e7 at 009cf0e7

undefined4 FUN_009cf0e7(int param_1)

{
  undefined4 uStack_8;
  
  if (param_1 < 0) {
LAB_009cf102:
    uStack_8 = 0;
  }
  else {
    if (1 < param_1) {
      if (param_1 == 2) {
        return 4;
      }
      if (param_1 != 3) goto LAB_009cf102;
    }
    uStack_8 = 3;
  }
  return uStack_8;
}

