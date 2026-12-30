// Ordinal_5286 at 004d6a69

int Ordinal_5286(undefined4 param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  
                    /* 0xd6a69  5286   */
  iVar1 = FUN_00542fb7(param_1);
  iVar2 = FUN_005388b3(1);
  if (iVar2 < 0) {
    iVar1 = 0x15;
  }
  else if (iVar1 == 0) {
    if (((((param_2 == 0 && param_3 == 0) || (param_4 == 0)) || (100 < param_4)) ||
        ((param_5 == 0 || (0x40 < param_5)))) ||
       ((param_6 == 0 || ((param_7 == 0 || (param_8 == 0)))))) {
      iVar1 = 0x57;
    }
    else {
      iVar1 = FUN_005426e6(param_1,0,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return iVar1;
}

