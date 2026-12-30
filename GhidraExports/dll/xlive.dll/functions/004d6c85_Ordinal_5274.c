// Ordinal_5274 at 004d6c85

undefined4 Ordinal_5274(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd6c85  5274   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) || (param_3 != 0)) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_00542dd2(param_1,0,param_2 | 0x20000,param_2 | 0x10000,1,param_4);
    }
  }
  return uVar2;
}

