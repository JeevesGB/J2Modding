// Ordinal_5231 at 004e4108

int Ordinal_5231(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined *local_8;
  
                    /* 0xe4108  5231   */
  iVar1 = FUN_005388b3(1);
  if (-1 < iVar1) {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uVar2 = FUN_00547cbe();
      if (uVar2 < 0x20000000) {
        local_8 = &DAT_00a6d428;
        iVar1 = FUN_005386f9(0xfb,0xb0058,param_2,&local_8,4);
        if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
          if (param_2 == 0) {
            iVar1 = Ordinal_1082(0);
          }
          else {
            iVar1 = -0x7ff8fc1b;
          }
        }
      }
      else {
        iVar1 = -0x7fffbfff;
      }
    }
  }
  return iVar1;
}

