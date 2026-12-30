// Ordinal_5279 at 004d6b93

undefined4
Ordinal_5279(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd6b93  5279   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) || (param_4 == 0)) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_004d6b5e(0,param_2,param_3,0,param_1,param_4,param_5,param_6,param_7);
    }
  }
  return uVar2;
}

