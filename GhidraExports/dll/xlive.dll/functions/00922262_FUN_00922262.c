// FUN_00922262 at 00922262

int FUN_00922262(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00ab60c0 == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar2 = FUN_00936e15(0x3c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0091dcfb();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00922052(DAT_00ab60c0,param_1,param_2,param_3);
      if (iVar1 < 0) {
        FUN_009218ab(1);
      }
      else {
        *param_4 = iVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

