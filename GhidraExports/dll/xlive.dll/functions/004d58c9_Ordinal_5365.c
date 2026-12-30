// Ordinal_5365 at 004d58c9

undefined4 Ordinal_5365(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd58c9  5365   */
  iVar1 = FUN_005388b3(2);
  if (iVar1 < 0) {
    return 0x15;
  }
  iVar1 = FUN_00538809(param_1,0,0);
  if (iVar1 == 0) {
    return 0x57;
  }
  if ((param_2 == 1) || (param_2 == 5)) {
    if (param_3 != 0 || param_4 != 0) goto LAB_004d5911;
  }
  else if (((param_2 == 0) || (param_2 == 4)) && (param_3 == 0 && param_4 == 0)) {
LAB_004d5911:
    iVar1 = FUN_0053bf9c(param_1);
    if (iVar1 != 2) {
      return 0x4dd;
    }
    uVar2 = FUN_0053adba(param_1,param_2,param_3,param_4,0xffffffff,param_5,0);
    return uVar2;
  }
  return 0x57;
}

