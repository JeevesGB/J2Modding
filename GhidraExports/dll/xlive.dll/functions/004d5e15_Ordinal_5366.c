// Ordinal_5366 at 004d5e15

undefined4
Ordinal_5366(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd5e15  5366   */
  iVar1 = FUN_005388b3(2);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (((iVar1 == 0) || (((param_2 != 1000 && (param_2 != 0x3e9)) || (param_3 == 0)))) ||
       (((param_4 == 0 || (0x14 < param_4)) || (param_5 == 0)))) {
      uVar2 = 0x57;
    }
    else {
      iVar1 = FUN_0053bf9c(param_1);
      if (iVar1 == 2) {
        uVar2 = FUN_0053a9b8(param_1,param_2,param_3,param_4,0,param_5,param_6,0);
      }
      else {
        uVar2 = 0x4dd;
      }
    }
  }
  return uVar2;
}

