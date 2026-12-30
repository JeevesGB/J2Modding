// Ordinal_5255 at 004d524c

undefined4 Ordinal_5255(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
                    /* 0xd524c  5255   */
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    if (param_5 == 0) {
      if (param_4 != 0) {
LAB_004d5278:
        uVar1 = FUN_00538ebc(param_1,1,param_2,param_3,param_4,param_5);
        return uVar1;
      }
    }
    else if (param_4 == 0) goto LAB_004d5278;
  }
  return 0x57;
}

