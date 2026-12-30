// Ordinal_5236 at 004e4184

int Ordinal_5236(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
                    /* 0xe4184  5236   */
  iVar1 = FUN_005388b3(1);
  if (-1 < iVar1) {
    if (param_1 == 0) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uVar2 = FUN_00547cbe();
      if (uVar2 < 0x20000000) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0;
        }
        iVar1 = FUN_0083e070(param_1,param_2);
      }
      else {
        iVar1 = -0x7fffbfff;
      }
    }
  }
  return iVar1;
}

