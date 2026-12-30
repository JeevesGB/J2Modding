// Ordinal_5284 at 004d69ef

int Ordinal_5284(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  
                    /* 0xd69ef  5284   */
  iVar1 = FUN_00542fb7(param_1);
  iVar2 = FUN_005388b3(1);
  if (iVar2 < 0) {
    iVar1 = 0x15;
  }
  else if (iVar1 == 0) {
    if (((((param_2 == 0) || (param_3 == 0)) || (100 < param_3)) ||
        ((param_4 == 0 || (0x40 < param_4)))) ||
       ((param_5 == 0 || ((param_6 == 0 || (param_7 == 0)))))) {
      iVar1 = 0x57;
    }
    else {
      iVar1 = FUN_005426e6(param_1,1,param_2,0,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return iVar1;
}

