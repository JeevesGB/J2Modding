// Ordinal_5018 at 004f6c39

undefined4 Ordinal_5018(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
                    /* 0xf6c39  5018   */
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar1 = 0x80004003;
  }
  else if (DAT_00a6e1f8 == 0) {
    uVar1 = 0x80070015;
  }
  else if (param_2 < param_2 + 4) {
    uVar1 = FUN_004f67fd(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

