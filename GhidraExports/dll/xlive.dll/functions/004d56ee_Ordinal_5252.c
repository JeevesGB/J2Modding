// Ordinal_5252 at 004d56ee

undefined4 Ordinal_5252(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd56ee  5252   */
  iVar1 = FUN_005388b3(2);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      uVar2 = 0x57;
    }
    else {
      iVar1 = FUN_0053bf9c(param_1);
      if (iVar1 == 0) {
        uVar2 = 0x525;
      }
      else {
        uVar2 = FUN_0053a63a(param_1,param_2,param_3,0);
      }
    }
  }
  return uVar2;
}

