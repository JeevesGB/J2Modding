// FUN_00508629 at 00508629

undefined4
FUN_00508629(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80004005;
  if ((param_1 < 0x44) && (((param_2 < 4 || (param_2 == 0xff)) && (param_3 < 4)))) {
    if (DAT_00a6eaa0 == 0) {
      iVar1 = FUN_00508150();
      if (iVar1 != 0) {
        uVar2 = FUN_0050858e(param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

