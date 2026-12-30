// Ordinal_5028 at 004eec7c

undefined4 Ordinal_5028(short *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* 0xeec7c  5028   */
  uVar1 = FUN_00547cbe();
  if (uVar1 < 0x20000000) {
    if (param_1 == (short *)0x0) {
      uVar2 = 0x80004003;
    }
    else if ((*param_1 == 0) || (param_2 == 0)) {
      uVar2 = 0x80070057;
    }
    else if (DAT_00a6e1fc == 0) {
      uVar2 = 0x80070015;
    }
    else {
      uVar2 = FUN_004eec19(param_1,param_2,param_3);
    }
  }
  else {
    uVar2 = 0x80070032;
  }
  return uVar2;
}

