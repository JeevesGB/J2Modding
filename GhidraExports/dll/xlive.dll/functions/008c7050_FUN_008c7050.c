// FUN_008c7050 at 008c7050

undefined4
FUN_008c7050(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 local_14 [16];
  
  FUN_008c6cf7(local_14);
  if ((param_2 == 4) || (param_2 == 0)) {
    param_6 = 0;
    param_5 = 0;
    param_4 = 0;
    param_1 = 0xff;
  }
  else {
    if (param_2 == 3) {
      uVar1 = FUN_008c701a();
      return uVar1;
    }
    if (param_2 != 1) {
      return 0x80004005;
    }
  }
  uVar1 = FUN_008c6fc1(param_1,param_4,param_5,param_6);
  return uVar1;
}

