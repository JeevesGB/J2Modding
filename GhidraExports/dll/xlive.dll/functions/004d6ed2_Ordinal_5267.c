// Ordinal_5267 at 004d6ed2

undefined4 Ordinal_5267(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd6ed2  5267   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((((iVar1 == 0) || ((param_2 & 0xfffffff8) != 0)) || (((byte)param_2 & 3) == 3)) ||
       (param_3 == 0)) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_0053d554(param_1,param_2,param_3);
      uVar2 = FUN_004d5115(uVar2);
    }
  }
  return uVar2;
}

